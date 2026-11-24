#ifndef CLS_OBJ803EC450_H
#define CLS_OBJ803EC450_H
#include "cls/IzBase.h"
/* GnuParts: vtable GnuParts_vtbl (auto/text_800B6370.cpp); ctor/dtor GnuParts_ctor, GnuParts_dtor; alloc size 0x110/0x114; base IzBase */
#define GnuParts_MEMBERS \
    /* IzBase (cls) members, with a union as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    union { s32 f34; f32 f34_1; }; \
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
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    u32 f84; \
    u32 f88; \
    u32 f8C; \
    u32 f90; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    union { f32 fA0; struct SlgArmsSprite *fA0_p; /* SlgArmsSprite: the next sibling */ }; \
    union { f32 fA4; u32 fA4_u; }; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    u32 fF0; \
    s32 fF4; \
    s32 fF8; \
    void *fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    struct GnuParts *f10C; /* the hash chain link of GnuPartsManager.f44[16] */
typedef struct GnuParts { GnuParts_MEMBERS } GnuParts;
/* DivCg_f110: object pointed to by DivCg.f110 (moved here from text_800AC25C.c) */
typedef struct DivCg_f110 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    void *f38;
    u8 p3C[0x4];
    struct DivCgData *f40;
    f32 f44;
    f32 f48;
} DivCg_f110;
/* DivCg: vtable DivCg_vtbl (auto/text_800AC25C.c); ctor/dtor DivCg_ctor, DivCg_dtor; alloc size 0x128; base GnuParts */
#define DivCg_MEMBERS \
    GnuParts_MEMBERS \
    struct DivCg_f110 *f110; \
    void *f114; \
    s32 f118; \
    s32 f11C; \
    u8 f120; \
    u8 p121[0x3]; \
    s32 f124;
typedef struct DivCg { DivCg_MEMBERS } DivCg;
/* GnuEffectParts: vtable GnuEffectParts_vtbl (auto/text_800ADEE0.cpp); ctor/dtor GnuEffectParts_ctor, GnuEffectParts_dtor; alloc size 0x128; base GnuParts */
#define GnuEffectParts_MEMBERS \
    GnuParts_MEMBERS \
    void *f110; \
    f32 f114; \
    f32 f118; \
    u16 f11C; \
    u8 p11E[0x2]; \
    void *f120; \
    s32 f124;
typedef struct GnuEffectParts { GnuEffectParts_MEMBERS } GnuEffectParts;
/* GnuSpriteParts: vtable GnuSpriteParts_vtbl (auto/text_800B8218.cpp); ctor/dtor GnuSpriteParts_ctor, GnuSpriteParts_dtor; alloc size 0x134; base GnuParts */
#define GnuSpriteParts_MEMBERS \
    GnuParts_MEMBERS \
    struct GnuSprite *f110; \
    s32 f114; \
    f32 f118; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    u16 f128; \
    u8 p12A[0x2]; \
    s32 f12C; \
    struct GnuSpriteParts *f130;
typedef struct GnuSpriteParts { GnuSpriteParts_MEMBERS } GnuSpriteParts;
/* GnuTextParts: vtable GnuTextParts_vtbl (auto/text_800B8F94.c); ctor/dtor GnuTextParts_ctor; alloc size 0x114; base GnuParts */
#define GnuTextParts_MEMBERS \
    GnuParts_MEMBERS \
    s32 f110;
typedef struct GnuTextParts { GnuTextParts_MEMBERS } GnuTextParts;
/* SlgArmsSprite: vtable SlgArmsSprite_vtbl (auto/text_801645E4.cpp); ctor/dtor SlgArmsSprite_ctor, SlgArmsSprite_dtor; alloc size 0x200; base GnuSpriteParts */
#define Obj80403420_MEMBERS \
    GnuSpriteParts_MEMBERS \
    struct SlgArmsSprite *f134; \
    s32 f138; \
    u32 f13C; \
    s32 f140; \
    s32 f144; \
    s32 f148; \
    f32 f14C; \
    f32 f150; \
    s32 f154; \
    s32 f158; \
    s32 f15C; \
    union { s32 f160; s32 *f160_p; /* GnkNewArray(f164 * 4): the SlgArmsSprite_SetAction ids, f168 the current index */ }; \
    s32 f164; \
    u32 f168; \
    s32 f16C; \
    f32 f170; \
    f32 f174; \
    f32 f178; \
    f32 f17C; \
    f32 f180; \
    s32 f184; \
    f32 f188; \
    f32 f18C; \
    f32 f190; \
    f32 f194; \
    f32 f198; \
    s32 f19C; \
    f32 f1A0; \
    f32 f1A4; \
    f32 f1A8; \
    s32 f1AC; \
    s32 f1B0; \
    s32 f1B4; \
    f32 f1B8; \
    f32 f1BC; \
    f32 f1C0; \
    s32 f1C4; \
    u8 p1C8[0x4]; \
    struct SlgArmsSprite *f1CC; \
    s32 f1D0; \
    struct SlgArmsSprite *f1D4; \
    s32 f1D8; \
    struct SlgArmsSprite *f1DC; \
    s32 f1E0; \
    s32 f1E4; \
    f32 f1E8; \
    f32 f1EC; \
    f32 f1F0; \
    f32 f1F4; \
    f32 f1F8; \
    f32 f1FC;
typedef struct SlgArmsSprite { Obj80403420_MEMBERS } SlgArmsSprite;
#endif
