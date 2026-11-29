# The `pc-port` branch

The branch `pc-port` carries the source changes a native PC port (Linux / Windows, 32-bit x86, clang) needs.
The port itself is a separate repository; it holds the platform layers (graphics, sound, CRI and SDK
replacements), the build system and its own documentation, and compiles the game code of this repository
(`src/auto`, `src/auto_data`, `src/Izumi`) as it is on this branch. It expects this repository checked out
next to it (as `../sakura-wars-so-long-my-love-sakens`); another location is given with its CMake cache
variable `SWV_DECOMP_DIR`. The port also reads the nine texture includes that a Wii build of this repository
extracts to `build/SAKENS/include/assets`, so run `ninja` here once before building the port.

`main` is the matching decompilation only. `pc-port` is `main` plus the PC changes, and it is still a
matching decompilation: see the rule below.

## The rule: the Wii build stays byte-identical

Every PC change is guarded by `TARGET_PC`, either directly (`#ifdef TARGET_PC ... #else <original> #endif`)
or through one of the macros below, which expand to the original text when `TARGET_PC` is not defined.
The CodeWarrior build never defines `TARGET_PC`; the port defines it for every game file (its force-included
`platform/compat/pc_compat.h`).

So `ninja` on this branch must still end with `build/SAKENS/main.dol: OK`, i.e. produce a `main.dol` with
SHA-1 `bcac2ab28662d7cb7460a520d5e90cf8e5d4aa60` (`config/SAKENS/build.sha1`). Run it before every commit
to this branch. A PC change that alters the Wii bytes is wrong, however small.

What the PC changes are about: the game code assumes a big-endian PowerPC with CodeWarrior's ABI and
object model, while the disc data is little-endian (PS2 heritage) and is byte-reversed by the Wii code as
it is read. On the PC the data is already native, so those reversals are switched off; the other changes
replace what depends on the PowerPC calling convention, on mwcc's C++ object layout, on direct hardware
access, or on stack layout.

## Helper macros

Defined in `include/common.h` for both builds unless noted. "Wii" is what mwcc sees.

| Macro | Wii | PC | Used for |
|---|---|---|---|
| `SWV_SWAP32(x, expr)`, `SWV_SWAP16(x, expr)` | `expr` | `(x)` | an open-coded byte swap `expr` of `x` (shifts and masks) applied to file data: identity on the PC |
| `SWV_FOURCC(c)` | `c` | `c` byte-reversed (`__builtin_bswap32`) | a multi-character constant (`'ARMS'`) compared with a word loaded from data; stays a constant expression, so it works in `case` labels |
| `SWV_U16PAIR(x)` | `x` | the two 16-bit halves exchanged | a `u32` initialiser that the code reads as two `u16` halves {high, low} |
| `SWV_U64_HALVES(hi, lo)` | `hi; u32 lo` | `lo; u32 hi` | declares the two `u32` halves of a 64-bit value in a struct view, in the host's order |
| `SWV_U64_LO(lv)`, `SWV_U64_HI(lv)` | `lv` | the `u32` 4 bytes before / after `lv` | an access to one half of a 64-bit value through a field that sits at the big-endian position of that half (e.g. pad button masks) |
| `SWV_W64HI`, `SWV_W64LO` | `0`, `1` | `1`, `0` | index of the high / low word in a `u32[2]` view of a 64-bit value |
| `SWV_DATA_CONST` | `const` | nothing | `const` objects that mwcc placed in `.data` and the game writes at run time; clang would drop stores to a `const` object |
| `PC_CAST(T)` | nothing | `(T)` | a conversion C++ requires where mwcc converted implicitly (`void *` to `T *`, `int` to an enum); files with mixed C/C++ content are compiled as C++ on the PC |
| `SWV_VFN(vptr, offset, type)` | not defined (PC only, C++) | the function pointer at `offset` in the game's vtable array | virtual calls: on the PC the game's classes have no C++ `virtual`; an explicit `void *swv_vt_<Class>` member sits where mwcc puts the vptr and each virtual is an inline member calling through it |
| `SWV_VDELETE(p)` | `delete (p)` | calls the deleting-destructor slot with flag 1 | `delete` of a class with a virtual destructor |
| `swv_ptmf`, `swv_pmf<R(A...)>::call` | not defined (PC only, C++) | mwcc's 12-byte pointer to member function and its call | pointers to member functions, which keep mwcc's layout on the PC |
| `SWV_WGP_U8/S8/U16/S16/U32/F32(v)`, `SWV_WGP_U32_MEM(v)` | not defined (PC only; `include/revolution/gx_wgpipe.h`) | hand the value to the port's GX layer | stores to the GX write-gather pipe at `0xCC008000`; `_MEM` is for a word loaded from memory, which is byte-reversed first |
| `SWV_CSYM("name")`, `SWV_PLACE(p)` | not defined (PC only; from the port's `pc_compat.h`) | assembler-level symbol name; placement `new` | used inside `TARGET_PC` blocks only |

Other conventions that appear in `TARGET_PC` code:

- A parameter named `swv_r4` (or similar) is a placeholder for an argument that the caller passes and the
  original definition did not declare. On the PowerPC a float argument still arrived in `f1`; on x86 every
  argument has a stack slot, so declaration and call must agree.
- Bitfields are declared in reverse order on the PC where the code depends on their bit positions (mwcc
  allocates from the most significant bit, clang on x86 from the least).
- The CodeWarrior intrinsics and keywords (`__lwbrx`, `__cntlzw`, `__fabs`, `__declspec(section ...)`, ...)
  are not changed in the source; the port's `pc_compat.h` maps them.

## Working on the branch

- Keep the original line in the `#else` part exactly as it was; do not "clean up" matched code on this
  branch.
- `ninja` here (SHA-1 check), then build and run the port.
- The port's repository has the scan tools that found most classes of these problems (`tools/` there) and a
  running log of every fix with its root cause (`docs/bringup.md`, `docs/compat_notes.md` there).
