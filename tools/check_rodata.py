"""Checks that each C function's own data (jump tables, float and double constants, tables in .data) is what the ROM has.

    cd source
    python3 tools/check_rodata.py          (after a full build: it reads build/src/**/*.o and build/game.elf)

Why it is needed: build.py places a C function's own data (its "own" entry in build.json) without writing it into the
ROM. The ROM's bytes are kept there, so a wrong constant, or a jump table that sends a case to the wrong body, still
builds an identical ROM. This script works out the bytes each object would put there, applying its relocations (a
jump-table entry is an offset into the function's code, so it adds the function's address), and compares them with the
ROM at the address `own` gives.

What it compares: from the first byte the function's own code points to (a copy of a neighbour kept in front of it, for
the assembler's layout, may have data of its own before that) to the end of the last word that isn't zero (zero words at
the end are alignment padding).

Reading the result: DIFFERS lists each word that isn't the ROM's. In a jump table, the word is the address a case value
goes to: relabel the cases so each value reaches the body the ROM's word names. Anything else is usually a constant: use
the ROM's value. CAN'T CHECK means a relocation this script doesn't resolve.

Where things are: own data is at the address the original code loads it from, which is the module's real address.
build.py places code at splat's address for its segment (splat.yaml), and for a few segments that address is wrong;
their calls still match through the fixed-address names in build.json. REAL_VRAM gives those segments' real address
(found from their jump tables, which hold real code addresses). A segment's data comes after its code in the ROM, in the
"raw" blob splat leaves after it, at the same distance from its address."""
import json, struct, sys
from pathlib import Path

from elftools.elf.elffile import ELFFile
from elftools.elf.relocation import RelocationSection

root = Path(__file__).resolve().parent.parent
B = json.loads((root / "build.json").read_text())
rom = (root / B["image"]).read_bytes()
R_MIPS_32, R_MIPS_HI16, R_MIPS_LO16 = 2, 5, 6
OWN = (".rodata", ".data", ".sdata", ".rdata", ".lit4", ".lit8")
REAL_VRAM = {  # segment -> its real address, where splat's is wrong
    "code_801290DC": 0x8015110C,  # (func_80129E64's jump table); the same address as code_8015110C: an overlay
    "code_802963E8": 0x8021DF28,  # (func_8029EF68's jump table)
    "code_8018D248": 0x80151108,  # (func_8018EFE8's jump table); 4 bytes from code_8015110C's address: an overlay there
    # code_80198880's addresses in data, pointers and jump tables are 8 bytes above the map's: its 19 fixed-address
    # function names are each a function's start + 8, and 49 of 52 table entries are 8 bytes into a case body. Only
    # its calls (jal) use the map's addresses.
    "code_80198880": 0x80198888,
}
# Segments whose real address isn't known yet, so their data can't be found in the ROM: they aren't checked. Their
# calls (jal) don't reach their own functions at the map's address; they point to about 0x801C25F8 and 0x801DB1EC,
# but the data their code loads falls inside the code there, so each is probably several overlays.
UNKNOWN_VRAM = {"code_80250658", "code_8023D85C"}
SEGS = {s["name"]: s for s in B["segments"]}
FNS = {f["name"]: f for f in B["functions"]}


def delta(fn: dict) -> int:
    """Real address minus ROM offset, for fn's segment."""
    seg = SEGS[fn["seg"]]
    return REAL_VRAM.get(seg["name"], seg["vram"]) - seg["start"]

with open(root / "build" / "game.elf", "rb") as fh:
    linked = {s.name: s["st_value"] for s in ELFFile(fh).get_section_by_name(".symtab").iter_symbols()
              if s.name and s["st_shndx"] != "SHN_UNDEF" and s["st_info"]["bind"] in ("STB_GLOBAL", "STB_WEAK")}


def rom_offset(fn: dict, addr: int, n: int) -> int | None:
    """Where fn's own data at `addr` is in the ROM."""
    at = addr - delta(fn)
    return at if 0 <= at and at + n <= len(rom) else None


def sext16(v: int) -> int:
    return v - 0x10000 if v & 0x8000 else v


def compare(fn: dict, obj: Path) -> list[dict]:
    """fn's own data, one entry per section: `ours` (the object's bytes with its relocations applied), `rom` (the ROM's
    bytes there, or None), `start` (the first offset compared), `tables` (the offsets of jump-table entries), `code`
    (the function's real address) and `problems` (what couldn't be resolved)."""
    out = []
    with open(obj, "rb") as fh:
        e = ELFFile(fh)
        symtab = e.get_section_by_name(".symtab")
        names = [s.name for s in e.iter_sections()]
        text_i = names.index(".text")
        text = e.get_section(text_i).data()
        rels = [r for r in e.iter_sections() if isinstance(r, RelocationSection)]

        def section_base(i: int) -> int | None:
            if i == text_i:
                return fn["rom"] + delta(fn)  # (build.py cut any code in front of the function: .text starts at it)
            return (fn.get("own") or {}).get(names[i])

        for s in e.iter_sections():  # (data the build doesn't place: the code would point at 0xF0000000)
            if s.name.startswith(OWN) and s["sh_size"] and s.name not in fn["own"]:
                out.append({"sec": s.name, "base": 0, "start": 0, "ours": b"", "tables": set(), "rom": None, "at": None,
                            "code": fn["rom"] + delta(fn),
                            "problems": [f"NOT PLACED: the object has {s.name}, which build.json doesn't place"]})
        for sec, base in fn["own"].items():
            if sec not in names:
                out.append({"sec": sec, "base": base, "start": 0, "ours": b"", "tables": set(), "rom": None, "at": None,
                            "code": fn["rom"] + delta(fn),
                            "problems": [f"NOT PLACED: build.json places {sec}, but the object has none"]})
                continue
            si = names.index(sec)
            data = bytearray(e.get_section(si).data())
            problems = []
            # where the function's code points into this section
            refs = []
            for rs in rels:
                if rs["sh_info"] != text_i:
                    continue
                hi = 0
                for r in rs.iter_relocations():
                    t, sym = r["r_info_type"], symtab.get_symbol(r["r_info_sym"])
                    word = struct.unpack(">I", text[r["r_offset"]:r["r_offset"] + 4])[0]
                    if t == R_MIPS_HI16:
                        hi = (word & 0xFFFF) << 16
                    elif t == R_MIPS_LO16 and sym["st_shndx"] == si:
                        refs.append(sym["st_value"] + hi + sext16(word & 0xFFFF))
            start = min((o for o in refs if 0 <= o < len(data)), default=0)
            # apply the section's own relocations
            tables = set()  # offsets of jump-table entries
            for rs in rels:
                if rs["sh_info"] != si:
                    continue
                for r in rs.iter_relocations():
                    t, sym, at = r["r_info_type"], symtab.get_symbol(r["r_info_sym"]), r["r_offset"]
                    if at < start:
                        continue
                    if t != R_MIPS_32:
                        problems.append(f"CAN'T CHECK: {sec}+{at:#x}: relocation type {t}")
                        continue
                    shndx = sym["st_shndx"]
                    if shndx == "SHN_UNDEF" and sym.name in FNS:
                        value = FNS[sym.name]["rom"] + delta(FNS[sym.name])
                    elif shndx == "SHN_UNDEF":
                        value = linked.get(sym.name)
                    elif shndx == "SHN_ABS":
                        value = sym["st_value"]
                    else:
                        value = section_base(shndx)
                        value = None if value is None else value + sym["st_value"]
                    if value is None:
                        problems.append(f"CAN'T CHECK: {sec}+{at:#x} points to {sym.name or names[shndx]}, which has no address")
                        continue
                    if shndx == text_i:
                        tables.add(at)
                    word = struct.unpack(">I", data[at:at + 4])[0]
                    data[at:at + 4] = struct.pack(">I", (word + value) & 0xFFFFFFFF)
            n = min((len(bytes(data).rstrip(b"\0")) + 3) & ~3, len(data))  # (whole words: a last word may end in zeros)
            at = rom_offset(fn, base + start, max(n - start, 0))
            out.append({"sec": sec, "base": base, "start": start, "ours": bytes(data[:n]), "tables": tables,
                        "rom": None if at is None else rom[at - start:at - start + n], "at": at,
                        "code": fn["rom"] + delta(fn), "problems": problems})
    return out


def check(fn: dict, obj: Path) -> list[str]:
    """The problems of fn's own data; an empty list when it matches."""
    problems = []
    for d in compare(fn, obj):
        sec, base, start, at, tables, code = d["sec"], d["base"], d["start"], d["at"], d["tables"], d["code"]
        problems += d["problems"]
        core = d["ours"][start:]
        if not core:
            continue
        if at is None:
            problems.append(f"CAN'T CHECK: {sec} at {base + start:#010x} is not in the ROM")
            continue
        want = d["rom"][start:]
        if want != core:
            words = [(i, core[i:i + 4], want[i:i + 4]) for i in range(0, len(core), 4) if core[i:i + 4] != want[i:i + 4]]
            problems.append(f"DIFFERS: {sec} at {base + start:#010x} (ROM {at:#x}): {len(words)} of {(len(core) + 3) // 4} words")
            for i, ours, theirs in words:
                a, b = struct.unpack(">I", ours.ljust(4, b"\0"))[0], struct.unpack(">I", theirs.ljust(4, b"\0"))[0]
                if (start + i) in tables:  # (a jump-table entry: say where in the function each one goes)
                    problems.append(f"    +{start + i:#05x}: ours goes to +{a - code:#x}, the ROM's to +{b - code:#x}")
                else:
                    problems.append(f"    +{start + i:#05x}: ours {a:08X} ({struct.unpack('>f', ours.ljust(4, b'\0'))[0]:.7g}), ROM {b:08X} ({struct.unpack('>f', theirs.ljust(4, b'\0'))[0]:.7g})")
    return problems


def main() -> None:
    ok, bad, unplaced, unknown = 0, [], [], []
    for fn in B["functions"]:
        c = fn.get("c") or f"src/{fn['seg']}/{fn['name']}.c"
        if not (root / c).exists():
            continue
        obj = root / "build" / Path(c).with_suffix(".o")
        if not obj.exists():
            sys.exit(f"{obj.relative_to(root)} is missing: run a full build first")
        if not fn.get("own"):
            with open(obj, "rb") as fh:
                secs = [s.name for s in ELFFile(fh).iter_sections() if s.name.startswith(OWN) and s["sh_size"]]
            if secs:
                unplaced.append(f"{fn['name']} ({', '.join(secs)})")
            continue
        if fn["seg"] in UNKNOWN_VRAM:
            unknown.append(fn["name"])
            continue
        problems = check(fn, obj)
        if problems:
            bad.append((fn["name"], problems))
        else:
            ok += 1
    print(f"{ok} of {ok + len(bad)} functions' own data matches the ROM")
    for name, problems in bad:
        print(f"  {name}:")
        for p in problems:
            print(f"    {p}")
    if unknown:
        print(f"{len(unknown)} functions not checked: their segment's real address is unknown (UNKNOWN_VRAM)")
    if unplaced:
        print(f"{len(unplaced)} functions have data the build doesn't place (their code doesn't use it):")
        for u in unplaced:
            print(f"  {u}")


if __name__ == "__main__":
    main()
