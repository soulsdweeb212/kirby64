# Kirby64 (decompilation)

A matching decompilation of Kirby64 for the Nintendo 64, started with [decompdecomp](https://github.com/n-delic/decompdecomp).
3752 of 6558 functions (43.7% of the code) are C that compiles to exactly the original code; the rest are still assembly.
`build.py` rebuilds the game from this tree and checks it against your original, byte for byte.

## Build

1. Put your own copy of the game here as `baserom.z64` (it is in `.gitignore`; never commit it).
2. `python3 build.py` (it uses decompdecomp's period compiler and assembler, so decompdecomp must be installed).

## Layout

| Path | What it is |
| :-- | :-- |
| `src/<segment>/<function>.c` | Decompiled functions, one per file, each matching the original. `<segment>` is `main` or `ovl0`..`ovl19`. |
| `asm/nonmatchings/` | Assembly of every function (the target for the decompiled ones). |
| `asm/data/`, `asm/*.s`, `assets/` | Data, start-up code and binary parts, still as assembly or binary. |
| `include/common.h` | Types, structs and prototypes worked out so far. |
| `game.ld` | Places every function and data block at its original address. |
| `build.json`, `build.py` | How each file is built, and the build. |
| `splat.yaml`, `tools/make_map.py` | The ROM map, and the script that rebuilds `symbol_addrs.txt`, `build.json` and `objdiff.json` from it. |
| `objdiff.json` | Per-function units for [objdiff](https://github.com/encounter/objdiff) (`python3 build.py targets` makes their targets). |

Keep going with any tool: write a function in C under `src/`, add it to `build.json` (see the existing entries),
run `build.py`. When it says *identical*, the function matches. This is the base for ports and mods: once
everything is C, the game can be rebuilt, changed and moved to other platforms.

## The ROM map

Besides main, the game has 20 overlays: code it loads into memory when needed, several of them at the same
address. Its own table of them is at ROM 0x066820 (20 entries: ROM start and end, load address, and where the code,
data and bss end), and `splat.yaml` follows it. Overlays 0 and 1 stay loaded after main; the others share four load
addresses (0x80151100, 0x801D0C60, 0x801DB1E0, 0x8021DF20). Functions are named after their address; where two
overlays share an address, one of them keeps the plain `func_<address>` name and the others' functions end in
`_ovl<N>` (the list is `PLAIN` in `tools/make_map.py`). After changing `splat.yaml` or `tools/forced_functions.txt`,
run `python3 tools/make_map.py`, then `python3 build.py`.

The game's code and data belong to their rights holder: keep this tree to yourself unless you have the right to
share it.

## Notes
- `func_80023300`: kept as assembly, no longer matches
- `func_8002AD90`: kept as assembly, no longer matches
- `func_8002CE20`: kept as assembly, no longer matches
- `func_8002F988`: kept as assembly, no longer matches
- `func_80030590`: kept as assembly, no longer matches
- `func_80033EE0`: kept as assembly, no longer matches
- `func_80033FE0`: kept as assembly, no longer matches
- `osEPiRawStartDma`: kept as assembly, no longer matches
- `func_80034470`: kept as assembly, no longer matches
- `func_800376C0`: kept as assembly, no longer matches
