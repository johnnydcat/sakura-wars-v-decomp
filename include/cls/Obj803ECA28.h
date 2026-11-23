#ifndef CLS_OBJ803ECA28_H
#define CLS_OBJ803ECA28_H
#include "cls/Obj803DF4E0.h"
/* Obj803ECA28_f18_f14: what Obj803ECA28_f18.f14 points to */
typedef struct Obj803ECA28_f18_f14 {
    u8 p0[0x10];
    u32 f10; /* index into the resource list (fn_800C1374) */
    s32 f14;
    s32 f18; /* bit 0: restart when done (fn_800C152C) */
} Obj803ECA28_f18_f14;
/* Obj803ECA28_f18: the object behind Obj803ECA28.f18 (third argument of fn_800C1374) */
typedef struct Obj803ECA28_f18 {
    u32 f0; /* 0x40000000: off */
    void *f4;
    u32 f8;
    u8 pC[0x8];
    Obj803ECA28_f18_f14 *f14;
} Obj803ECA28_f18;
/* Obj803ECA28: vtable lbl_803ECA28 (auto/text_800C1374.cpp); ctor/dtor fn_800C1374, fn_800C140C; alloc size 0x24; base Obj803DF4E0.
 * Own member list (the Obj803DF4E0 members with f14 / f18 typed; AbsAttachResourceO .. AbsDetachResource also take this type and use f2C). */
#define Obj803ECA28_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    struct Obj803ECAB0 *f14; /* the resource */ \
    Obj803ECA28_f18 *f18; \
    union { s32 f1C; f32 f1C_f; s32 *f1C_p; }; /* the C++ child (fn_800C1374), or handle pairs [i * 2], [i * 2 + 1] (AbsAttachResourceO ..) */ \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    s32 *f2C; /* resource id pairs [i * 2], [i * 2 + 1] */ \
    union { s32 f30; f32 f30_f; }; \
    union { s32 f34; f32 f34_f; }; \
    union { s32 f38; f32 f38_f; }; \
    union { s32 f3C; f32 f3C_f; }; \
    union { s32 f40; f32 f40_f; }; \
    union { s32 f44; f32 f44_f; }; \
    union { s32 f48; f32 f48_f; }; \
    union { s32 f4C; f32 f4C_f; }; \
    union { s32 f50; f32 f50_f; }; \
    union { s32 f54; f32 f54_f; }; \
    union { s32 f58; f32 f58_f; }; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    union { s32 f70; f32 f70_f; }; \
    union { s32 f74; f32 f74_f; }; \
    union { s32 f78; f32 f78_f; }; \
    union { s32 f7C; f32 f7C_f; };
typedef struct Obj803ECA28 { Obj803ECA28_MEMBERS } Obj803ECA28;
#endif
