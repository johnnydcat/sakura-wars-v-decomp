#ifndef CLS_OBJ803ECB00_H
#define CLS_OBJ803ECB00_H
#include "cls/Obj803DF4E0.h"
/* Obj803ECB00_item: an entry of the Obj803ECB00.f74_e table (fn_800C6EC8) */
typedef struct Obj803ECB00_item { u8 p0[0x4]; u32 f4; u8 p8[0x14]; void *f1C; } Obj803ECB00_item;
/* Obj803ECB00: vtable AbsManager_vtbl (auto/text_800C3114.cpp); ctor/dtor AbsManager_ctor, AbsManager_dtor; alloc size 0x84; base Obj803DF4E0.
 * Own member list (the Obj803DF4E0 members typed as this class uses them). */
#define Obj803ECB00_MEMBERS \
    s32 f0; \
    union { u32 f4; const u32 f4_1; volatile u32 f4_2; }; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    union { struct Vfn_800C685C_root *f14; s32 f14_1; }; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    f32 f60; \
    union { u32 f64; s32 f64_1; }; \
    f32 f68; \
    struct S800C52C8_next *f6C; \
    union { struct S800C58A4_p *f70; struct S800C58A4_p *f70_1; }; \
    union { s32 f74; void *f74_1; void **f74_2; struct Obj803ECB00_item **f74_e; }; \
    s32 f78; \
    union { struct Obj803ECAB0 *f7C; void *f7C_1; }; /* its scene (AbsFile_ctor) */ \
    s32 f80;
typedef struct Obj803ECB00 { Obj803ECB00_MEMBERS } Obj803ECB00;
#endif
