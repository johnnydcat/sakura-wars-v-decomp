/* Basic types for this decompilation (CodeWarrior conventions). Agents add structs and prototypes here or in
 * new headers next to it. */
#ifndef COMMON_H
#define COMMON_H

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed long s32;
typedef unsigned long u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int BOOL;
typedef struct { u32 value; } U32Value;
typedef struct { f32 value; } F32Value;
#ifdef TARGET_PC
/* PC port (clang, i686): an explicit conversion that C++ requires where mwcc converted implicitly
   (void * to T *, int to enum, ...). Expands to nothing for mwcc, so the matching build is unchanged. */
#define PC_CAST(T) (T)
#else
#define PC_CAST(T)
#endif
/* PC port: byte order. The disc data is little-endian (PS2 heritage) and the Wii code byte-reverses it; on the
   little-endian PC host the data is already native.
   SWV_SWAP32(x, expr): an open-coded 32-bit byte swap `expr` of `x` (tools/swap_rewrite.py wraps them). mwcc sees
     exactly `expr`; the PC sees `(x)`. SWV_SWAP16 is the same for the 16-bit `(x >> 8) | (x << 8)` idiom.
   SWV_FOURCC(c): a multi-character constant compared with a word loaded natively from the data. The Wii's native
     (big-endian) load equals the constant as written; the PC's little-endian load equals it byte-reversed. Stays an
     integer constant expression (usable in `case`). */
#ifdef TARGET_PC
#define SWV_SWAP32(x, expr) (x)
#define SWV_SWAP16(x, expr) (x)
#define SWV_FOURCC(c) ((u32)__builtin_bswap32((u32)(c)))
/* a u32 initializer that the code reads as two u16 halves {hi, lo}: swap the halves on LE */
#define SWV_U16PAIR(x) ((u32)(((u32)(x) >> 16) | ((u32)(x) << 16)))
/* `const` objects that mwcc placed in .data and the game writes at run time (SInit tables): not const on the PC,
   where clang would drop the stores to a const object */
#define SWV_DATA_CONST
/* the low / high u32 of a u64 that a struct view declares as two u32 halves {hi, lo} (BE order): on LE the low
   word comes first. SWV_U64_LO(field at +4) reads the low word; SWV_U64_HALVES(hi, lo) declares the pair. */
#define SWV_U64_LO(lv) (*(__typeof__(lv) *)((u8 *)&(lv) - 4))
#define SWV_U64_HI(lv) (*(__typeof__(lv) *)((u8 *)&(lv) + 4))
#define SWV_U64_HALVES(hi, lo) lo; u32 hi
#define SWV_W64LO 0 /* index of the low word in a u32[2] view of a u64 */
#define SWV_W64HI 1
#else
#define SWV_SWAP32(x, expr) expr
#define SWV_SWAP16(x, expr) expr
#define SWV_FOURCC(c) c
#define SWV_U16PAIR(x) x
#define SWV_DATA_CONST const
#define SWV_U64_LO(lv) lv
#define SWV_U64_HI(lv) lv
#define SWV_U64_HALVES(hi, lo) hi; u32 lo
#define SWV_W64LO 1
#define SWV_W64HI 0
#endif
/* PC port: C++ classes in mwcc's object model (PORT/tools/cxx_vconvert.py; PORT/docs/compat_notes.md, "C++ ABI").
   On the PC the game's classes have no C++ `virtual`: an explicit `void *swv_vt_<Class>` member sits where mwcc puts
   the vptr, and each virtual is an inline member that calls through the game's vtable array ({0, 0, slot0, ...}):
   SWV_VFN(vptr, byte offset, function pointer type). SWV_VDELETE(p) is `delete p` of a class with a virtual
   destructor: mwcc calls the deleting destructor slot with flag 1 (`delete (p)` for mwcc, same code). */
#ifdef TARGET_PC
#ifdef __cplusplus
extern "C++" {
template<class T> using swv_id = T;
template<class T> inline void swv_vdelete_(T *p) { if (p) p->swv_vdtor(1); }
/* mwcc's pointer to member function (the runtime's PTMF, 12 bytes; Itanium's is 8): {this_delta, vtbl_offset (-1: not
   virtual), function (or, if virtual, the vptr offset)}. Every PMF type is swv_ptmf on the PC;
   (obj->*pmf)(args) is swv_pmf<R(A...)>::call(obj, pmf, args), as the runtime's __ptmf_scall. */
struct swv_ptmf {
    s32 this_delta;
    s32 vtbl_offset;
    void *func;
    explicit operator bool() const { return this_delta || vtbl_offset || func; } /* __ptmf_test */
    bool operator==(const swv_ptmf &o) const { return this_delta == o.this_delta && vtbl_offset == o.vtbl_offset && func == o.func; }
    bool operator!=(const swv_ptmf &o) const { return !(*this == o); }                /* __ptmf_cmpr */
};
template<class F> struct swv_pmf;
template<class R, class... A> struct swv_pmf<R(A...)> {
    static R call(const volatile void *obj, const swv_ptmf &m, A... a) {
        char *self = (char *)obj + m.this_delta;
        void *f = m.func;
        if (m.vtbl_offset >= 0)
            f = *(void **)(*(char **)(self + (s32)m.func) + m.vtbl_offset);
        return ((R (*)(void *, A...))f)(self, a...);
    }
};
}
#define SWV_VFN(vp, off, ...) (*(swv_id<__VA_ARGS__> *)((char *)(vp) + (off)))
#define SWV_VDELETE(p) swv_vdelete_(p)
#endif
#else
#define SWV_VDELETE(p) delete (p)
#endif
#define TRUE 1
#define FALSE 0
#ifndef NULL
#if defined(TARGET_PC) && defined(__cplusplus)
#define NULL 0 /* PC: files mwcc compiled as C are compiled as C++ by clang; (void*)0 does not convert to T* */
#else
#define NULL ((void*)0)
#endif
#endif


/* What machine drafts (m2c) use for what they can't tell yet: autopilot tries them as they are. */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

#endif
