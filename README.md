# Sakura Wars: So Long, My Love (SAKENS) decompilation

A complete, matching decompilation of the Wii game's executable, `main.dol`.
Every function is compiled from C/C++ source in `src/` with the original
CodeWarrior compilers, every object is linked, and the result is checked to be
**byte-for-byte identical** to the retail `main.dol`
(SHA-1 `bcac2ab28662d7cb7460a520d5e90cf8e5d4aa60`).

Started with [decompdecomp](https://github.com/n-delic/decompdecomp) on
[dtk-template](https://github.com/encounter/dtk-template), the layout most
GameCube and Wii decompilations use.

| | |
|---|---|
| Functions | 16,498 / 16,498 matching (100 %) |
| Code | 3,845,624 bytes, 100 % compiled from source and linked; no assembly-only objects |
| Data | all initialised data is defined in source; the only bytes taken from the original DOL are 9 embedded TPL textures, extracted at build time |
| Source units | 1,135 translation units (390 C++, 745 C), each built with its original compiler and flags |

objdiff's progress summary shows data at about 84 %: it pairs data
symbol by symbol, and most of the gap is zero-filled `.bss` and alignment
padding, which have no bytes to compare. The linked `main.dol` is identical
to the retail one, which is what the build checks.

## What you need

- **Your own copy of the game.** Nothing copyrighted is in this repository:
  no executable, no textures, no audio, no video. You need the game's
  `main.dol`, taken from your disc (see step 1).
- **Python 3.8+** and **[ninja](https://github.com/ninja-build/ninja/releases)**
  (`pip install ninja` works).
- **Linux or macOS:** nothing else; [wibo](https://github.com/decompals/wibo)
  (a small wrapper that runs the 32-bit Windows compilers) is downloaded
  automatically. Windows: use native Python and ninja (see
  [docs/dependencies.md](docs/dependencies.md)).

Everything else is downloaded by `configure.py` on the first build into
`build/tools` and `build/compilers`:

| Tool | Used for |
|---|---|
| CodeWarrior compilers (`files.decomp.dev/compilers_20251118.zip`) | compiling (`mwcceppc.exe`) and linking (`mwldeppc.exe`) |
| [decomp-toolkit](https://github.com/encounter/decomp-toolkit) (dtk) v1.8.3 | reading the original DOL, linker script, ELF to DOL, SHA-1 check |
| [gc-wii-binutils](https://github.com/encounter/gc-wii-binutils) 2.42-2 | assembler (only for tooling; no game code is assembly) |
| [objdiff](https://github.com/encounter/objdiff) v3.8.2 | per-function match report (optional) |

You can point the build at copies you already have:
`python configure.py --compilers DIR --dtk PATH --binutils DIR --wrapper PATH`
(run `python configure.py --help` for all options).

### Compilers used

The game was built with several CodeWarrior for PowerPC versions; each object
in `configure.py` names the one it needs (`mw_version`).

| Version | What it compiles |
|---|---|
| `Wii/1.0` | the linker (`config.linker_version`) and the default for everything else: most game code, NW4R, CRI, Izumi, Runtime, MetroTRK, most of the Revolution SDK |
| `Wii/1.0a` | the Home Button Menu (HBM) and 41 game units |
| `Wii/1.1` | MSL_C (53 objects) |
| `GC/3.0a3` | 57 Revolution SDK (`RVL_SDK`) objects |
| `GC/3.0a5.2` | one RVL_SDK object and one game unit |

Per-unit options (optimisation level, inlining, string pooling, small-data
thresholds) are in each unit's `Object(...)` line as `extra_cflags`; the base
flags are `cflags_base` in `configure.py`.

## Building

1. **Put the original executable in place.**
   Extract the system files of your disc image (ISO, WBFS, ...), e.g. with
   Dolphin (right-click the game → *Properties* → *Filesystem* → right-click the
   disc → *Extract System Data*) or with
   [Wiimms ISO Tools](https://wit.wiimm.de/) (`wit extract GAME.wbfs extracted`).
   Copy `sys/main.dol` to:

   ```
   orig/SAKENS/sys/main.dol
   ```

   Its SHA-1 must be `bcac2ab28662d7cb7460a520d5e90cf8e5d4aa60`
   (`sha1sum orig/SAKENS/sys/main.dol`). `orig/` is ignored by git; never
   commit it.

2. **Configure and build.**

   ```sh
   python configure.py
   ninja
   ```

   The first run downloads the tools and compilers. `ninja` then:

   1. runs `dtk dol split` on your `main.dol` (configured by
      `config/SAKENS/config.yml`, `symbols.txt`, `splits.txt`). With the code
      fully decompiled this step only produces the linker script
      (`build/SAKENS/ldscript.lcf`, from `config/SAKENS/ldscript.tpl`) and
      extracts the 9 embedded TPL textures listed under `extract:` in
      `config.yml` to `build/SAKENS/include/assets/*.inc` - the only bytes that
      come from your DOL;
   2. compiles all 1,135 units in `src/` (including `src/auto_data/`) with `mwcceppc.exe` into
      `build/SAKENS/src/**.o` (the textures are `#include`d where the game
      defines them);
   3. links them with `mwldeppc.exe` into `build/SAKENS/main.elf`;
   4. converts the ELF to `build/SAKENS/main.dol` with `dtk elf2dol`;
   5. checks the result against `config/SAKENS/build.sha1` and writes
      `build/SAKENS/ok`; with objdiff it also writes the match report
      `build/SAKENS/report.json` and prints the progress summary.

   A successful build prints `build/SAKENS/main.dol: OK` and then the
   progress summary (`100.00% matched, 100.00% linked (1135 / 1135 files)`).
   To compare by hand:

   ```sh
   cmp build/SAKENS/main.dol orig/SAKENS/sys/main.dol && echo identical
   ```

3. **Run it.** `build/SAKENS/main.dol` is a drop-in replacement for the
   original. To play it, put it back into your extracted disc and rebuild the
   image, e.g. with Wiimms ISO Tools:

   ```sh
   wit extract GAME.wbfs extracted          # if not done in step 1
   cp build/SAKENS/main.dol extracted/DATA/sys/main.dol
   wit copy extracted SAKENS-rebuilt.wbfs   # or .iso
   ```

   (the `DATA/` prefix depends on how the image was extracted). Dolphin can
   also boot an extracted game directly: open the `sys/main.dol` inside the
   extracted folder.

## Modifying the code

- Editing a source file and running `ninja` rebuilds just that unit and
  relinks. The SHA-1 check will fail as soon as the bytes change; that is
  expected for a mod. Build with `python configure.py --non-matching` for
  equivalent-but-not-identical objects.
- `objdiff` (open `objdiff.json` in the objdiff GUI) diffs every function
  against the original while you edit.

## Layout

| Path | Contents |
|---|---|
| `src/auto/` | game code, one file per original translation unit (names are placeholders: `text_<start address>.c/.cpp`) |
| `src/CRI/`, `src/HBM/`, `src/Izumi/` | middleware: CRI Sofdec/ADX, Home Button Menu, Izumi engine |
| `src/RVL_SDK/`, `src/MSL_C/`, `src/MetroTRK/`, `src/Runtime.PPCEABI.H/`, `src/nw4r/` | Nintendo SDK, Metrowerks runtime and libraries, NW4R |
| `src/auto_data/` | three data-only objects whose owning file cannot hold them (reasons in each file) |
| `include/cls/` | struct layouts of the game's classes, one header per class hierarchy |
| `include/cpp/` | C++ class declarations (virtual methods) shared by the `.cpp` units |
| `include/revolution/`, `include/nw4r/`, `include/MetroTRK/`, `include/hbm/`, `include/homebutton/`, `include/cri/` | library structures (SDK, NW4R, MetroTRK, Home Button Menu, CRI) used by the library code |
| `config/SAKENS/` | `config.yml`, `symbols.txt` (every symbol with address/size), `splits.txt` (address ranges of each file), linker script template, `build.sha1` |
| `configure.py` | the list of objects with their compiler and flags |

Library code (Revolution SDK, Bluetooth stack, NW4R, MSL / runtime, MetroTRK, Home Button Menu, most of
CRI's ADX / stream / file layers) carries its real function, data and file names, taken from the CC0
decompilations and from other games' debug symbols. Game code keeps generated names (`fn_<address>`,
`lbl_<address>`, struct fields `f<offset>`); names don't affect the build.

## PC port (branch `pc-port`)

The branch `pc-port` is this decompilation plus the source changes that a native PC port (a separate
repository, which compiles the game code from here) needs. Every one of them is guarded by `TARGET_PC`,
which the CodeWarrior build never defines, so the branch still builds a `main.dol` identical to the retail
one (SHA-1 `bcac2ab28662d7cb7460a520d5e90cf8e5d4aa60`); `ninja` checks that as on `main`. The convention,
the helper macros (`SWV_FOURCC`, `SWV_SWAP32`, `SWV_U64_LO`, ...) and where the port expects this
checkout are described in [docs/pc_port.md](docs/pc_port.md).

## Documentation

See [docs/](docs/) for the dtk-template background: [getting started](docs/getting_started.md),
[splits](docs/splits.md), [symbols](docs/symbols.md), [.comment section](docs/comment_section.md),
[common BSS](docs/common_bss.md).
The PC port branch: [docs/pc_port.md](docs/pc_port.md).
