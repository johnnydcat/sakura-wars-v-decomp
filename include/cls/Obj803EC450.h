#ifndef CLS_OBJ803EC450_H
#define CLS_OBJ803EC450_H
#include "cls/Obj803DF4E0.h"
/* Obj803EC450: vtable lbl_803EC450 (auto/text_800B6370.cpp); ctor/dtor fn_800B694C, fn_800B6A00; alloc size 0x110/0x114; base Obj803DF4E0 */
#define Obj803EC450_MEMBERS \
    /* Obj803DF4E0 (cls) members, with a union as this class uses them */ \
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
    union { f32 fA0; struct Obj80403420 *fA0_p; /* Obj80403420: the next sibling */ }; \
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
    struct Obj803EC450 *f10C; /* the hash chain link of Obj803EC470.f44[16] */
typedef struct Obj803EC450 { Obj803EC450_MEMBERS } Obj803EC450;
/* Obj803EC1D8_f110: object pointed to by Obj803EC1D8.f110 (moved here from text_800AC25C.c) */
typedef struct Obj803EC1D8_f110 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x30];
    void *f38;
    u8 p3C[0x4];
    struct Obj803EC1F8 *f40;
    f32 f44;
    f32 f48;
} Obj803EC1D8_f110;
/* Obj803EC1D8: vtable lbl_803EC1D8 (auto/text_800AC25C.c); ctor/dtor fn_800AC524, fn_800AC5A0; alloc size 0x128; base Obj803EC450 */
#define Obj803EC1D8_MEMBERS \
    Obj803EC450_MEMBERS \
    struct Obj803EC1D8_f110 *f110; \
    void *f114; \
    s32 f118; \
    s32 f11C; \
    u8 f120; \
    u8 p121[0x3]; \
    s32 f124;
typedef struct Obj803EC1D8 { Obj803EC1D8_MEMBERS } Obj803EC1D8;
/* Obj803EC290: vtable lbl_803EC290 (auto/text_800ADEE0.cpp); ctor/dtor fn_800ADEE0, fn_800ADF8C; alloc size 0x128; base Obj803EC450 */
#define Obj803EC290_MEMBERS \
    Obj803EC450_MEMBERS \
    void *f110; \
    f32 f114; \
    f32 f118; \
    u16 f11C; \
    u8 p11E[0x2]; \
    void *f120; \
    s32 f124;
typedef struct Obj803EC290 { Obj803EC290_MEMBERS } Obj803EC290;
/* Obj803EC4D8: vtable lbl_803EC4D8 (auto/text_800B8218.cpp); ctor/dtor fn_800B8988, fn_800B8A14; alloc size 0x134; base Obj803EC450 */
#define Obj803EC4D8_MEMBERS \
    Obj803EC450_MEMBERS \
    struct Obj803EC4F8 *f110; \
    s32 f114; \
    f32 f118; \
    f32 f11C; \
    f32 f120; \
    f32 f124; \
    u16 f128; \
    u8 p12A[0x2]; \
    s32 f12C; \
    struct Obj803EC4D8 *f130;
typedef struct Obj803EC4D8 { Obj803EC4D8_MEMBERS } Obj803EC4D8;
/* Obj803EC730: vtable lbl_803EC730 (auto/text_800B8F94.c); ctor/dtor fn_800BBE38; alloc size 0x114; base Obj803EC450 */
#define Obj803EC730_MEMBERS \
    Obj803EC450_MEMBERS \
    s32 f110;
typedef struct Obj803EC730 { Obj803EC730_MEMBERS } Obj803EC730;
/* Obj80403420: vtable lbl_80403420 (auto/text_801645E4.cpp); ctor/dtor fn_801645E4, fn_80164720; alloc size 0x200; base Obj803EC4D8 */
#define Obj80403420_MEMBERS \
    Obj803EC4D8_MEMBERS \
    struct Obj80403420 *f134; \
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
    s32 f160; \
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
    struct Obj80403420 *f1CC; \
    s32 f1D0; \
    struct Obj80403420 *f1D4; \
    s32 f1D8; \
    struct Obj80403420 *f1DC; \
    s32 f1E0; \
    s32 f1E4; \
    f32 f1E8; \
    f32 f1EC; \
    f32 f1F0; \
    f32 f1F4; \
    f32 f1F8; \
    f32 f1FC;
typedef struct Obj80403420 { Obj80403420_MEMBERS } Obj80403420;
#endif
