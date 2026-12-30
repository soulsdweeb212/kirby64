# Kirby64 (decompilation)

A matching decompilation of Kirby64 for the Nintendo 64, started with [decompdecomp](https://github.com/n-delic/decompdecomp).
6344 of 6558 functions (88.7% of the code) are C that compiles to exactly the original code; the rest are still assembly.
`build.py` rebuilds the game from this tree and checks it against your original, byte for byte.

## Build

1. Put your own copy of the game here as `baserom.z64` (it is in `.gitignore`; never commit it).
2. `python3 build.py` (it uses decompdecomp's period compiler and assembler, so decompdecomp must be installed).

A build from a fresh clone takes about 30–40 minutes, and most of that is the link step (about 20 minutes):
- **Everything is rebuilt from scratch.** The assembly and data are extracted from your ROM again, every C file is
  compiled with the original IDO compiler, and the remaining assembly is assembled.
- **The link is big.** Every function is its own object placed at its original address, so `game.ld` lists
  thousands of entries, defines about 6,800 symbols and places each function's data separately. GNU ld is slow with
  a script that size.
- **The result is compared byte for byte** against your ROM.

Rebuilding in a tree that has already been built reuses the compiled objects, but the link still runs in full.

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

## How the matching is done

The functions were translated to C by Claude (Anthropic's AI model), working through a set of tools, and
`build.py` checks every one. The approaches, roughly from cheapest to most expensive:
- **First drafts:** m2c's machine translation of each function's assembly, then hand-fixed C. Constant values
  are read from the ROM, `switch` case labels from its jump tables, and types and prototypes from functions that
  already match.
- **Agent waves:** batches of about ten functions, each given to one agent with the assembly, the earlier
  attempts and similar functions that already match. Each agent works until `notes/tools/agentdiff.py` reports
  EXACT or it stops making progress. Lately about 6 in 10 of the largest functions (700–1,400 instructions) come
  back exact.
- **The permuter:** functions that are only a few instructions off go to `notes/tools/permute.py`, which tries
  random rewrites of the C that keep its meaning until the compiler's output matches exactly.
- **Compiler habits:** most of what's left after a first draft is IDO 7.1's register allocation and instruction
  scheduling. A small set of rewrites fix a lot of it:
  - chained assignments (`a = b = 0;`);
  - a different spelling of a float constant (`0.0f`, `0.00f`, `0`), since IDO treats each spelling as a separate
    constant;
  - declaring locals in stack order;
  - ternaries in place of if/else;
  - the real symbol name for an address instead of an offset from another symbol.

  A local sweep tries these on every near miss automatically.
- **Checks before install:** agentdiff checks the code and symbols. `build.py verify` checks each function's
  data, and a full build must come out identical before anything is committed.

Progress is tracked in `notes/` (outside git): the near misses, what was tried and why some functions are still
assembly. A few of those functions can never be C: they were hand-written in assembly, or they are padding.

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
