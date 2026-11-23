#ifndef CLS_OBJ803ECCA0_H
#define CLS_OBJ803ECCA0_H
#include "cls/Obj803DFE00.h"
/* Obj803ECCA0_flags: the Obj803DFE00 f4 task flags as bits (b0 = 0x80000000) */
typedef struct Obj803ECCA0_flags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} Obj803ECCA0_flags;
/* Obj803ECCA0_BASE_MEMBERS: the Obj803DFE00 members, with f4 also as bits (shared by SysContinue and Obj803ECCA0) */
#define Obj803ECCA0_BASE_MEMBERS \
    s32 f0; \
    union { u32 f4; Obj803ECCA0_flags f4_b; }; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8];
/* Obj803ECC30_f60: the object SysDiamantePlayer_ctor makes for SysContinue.f60 (f4 flags, f64 result) */
typedef struct Obj803ECC30_f60 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x5C];
    s32 f64;
} Obj803ECC30_f60;
/* SysContinue: vtable SysContinue_vtbl (auto/text_800CA060.cpp); ctor/dtor SysContinue_ctor, SysContinue_dtor; alloc size 0x7C; base Obj803DFE00 */
#define Obj803ECC30_MEMBERS \
    Obj803ECCA0_BASE_MEMBERS \
    s32 f34; /* f34..f3C: the state (a pointer to member function) */ \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    f32 f44; /* timer */ \
    s32 f48; \
    s32 f4C; /* sub-state */ \
    s32 f50; \
    struct Obj803DFCB0 *f54; \
    s32 f58; \
    struct Obj803ECB10 *f5C; \
    struct Obj803ECC30_f60 *f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78;
typedef struct SysContinue { Obj803ECC30_MEMBERS } SysContinue;
/* Obj803ECCA0: vtable SysCoop_vtbl (auto/text_800CA060.cpp); ctor/dtor SysCoop_ctor, SysCoop_dtor; alloc size 0xC4; base Obj803DFE00 */
#define Obj803ECCA0_MEMBERS \
    Obj803ECCA0_BASE_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    struct Obj803DFCB0 *f40; \
    s32 f44; /* id */ \
    s32 f48; \
    struct IzFile *f4C; /* made by SysDiamantePlayer_ctor */ \
    s32 f50; \
    union { s32 f54; struct VMotion *f54_m; }; /* the motion object (SysDiamantePlayer_CreatePlayer; C++ class VMotion of auto/text_800CA060.cpp) */ \
    s32 f58; \
    void *f5C; \
    void *f60; \
    s32 f64; \
    s32 f68; \
    union { struct { s32 f6C; s32 f70; s32 f74; s32 f78; s32 f7C; }; s32 f6C_a[5]; }; /* per-slot handle (slot i: fn_800078C4(i + 2)) */ \
    s32 f80[5]; /* per-slot id (fn_800CB008(.., 1, i + 2) + 1) */ \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0;
typedef struct Obj803ECCA0 { Obj803ECCA0_MEMBERS } Obj803ECCA0;
#endif
