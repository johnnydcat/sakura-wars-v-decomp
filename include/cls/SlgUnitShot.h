#ifndef CLS_OBJ803FD3A0_H
#define CLS_OBJ803FD3A0_H
#include "cls/GnkTask.h"
typedef struct Obj803FD3A0_f48 Obj803FD3A0_f48;
#define Obj803FD3A0_f48_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x58]; \
    s32 fF0; \
    u8 pF4[0x5C]; \
    f32 f150[3][4]; /* the owner's matrix */ \
    u8 p180[0xB8]; \
    struct Obj803FD3A0_f48_f238 *f238;
struct Obj803FD3A0_f48 { Obj803FD3A0_f48_MEMBERS };
typedef struct Obj803FD3A0_f10C Obj803FD3A0_f10C;
#define Obj803FD3A0_f10C_MEMBERS \
    union { s32 f0; struct S8011A8CC_obj *f0_p; }; \
    union { s32 f4; void *f4_p; }; \
    f32 f8; \
    f32 fC; \
    s32 f10; \
    f32 f14; \
    s32 f18;
struct Obj803FD3A0_f10C { Obj803FD3A0_f10C_MEMBERS }; /* 0x1C-byte record of the f10C array (f120 points at one) */
typedef struct Obj803FD3A0_f21C Obj803FD3A0_f21C;
#define Obj803FD3A0_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FD3A0_f21C_f18 *f18; \
    u8 *f1C;
struct Obj803FD3A0_f21C { Obj803FD3A0_f21C_MEMBERS };
/* SlgUnitShot: vtable SlgUnitShot_vtbl (auto/text_8011A4D4.cpp); ctor/dtor SlgUnitShot_ctor; alloc size 0x124; base GnkTask */
#define Obj803FD3A0_MEMBERS \
    Obj803DFE00_MEMBERS \
    u8 *f34; \
    u8 p38[0x10]; \
    struct Obj803FD3A0_f48 *f48; \
    struct SlgUnitDoukokuI *f4C; \
    u32 f50; \
    f32 f54[3][4]; /* matrix */ \
    s32 f84; \
    f32 f88; \
    f32 f8C; \
    union { f32 f90; s32 f90_1; }; \
    f32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    union { f32 fA4; u32 fA4_1; }; \
    f32 fA8; \
    f32 fAC; \
    union { s32 fB0; u32 fB0_1; }; \
    s32 fB4; \
    s32 fB8; \
    union { s32 fBC; f32 fBC_1; }; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    union { f32 fE8; s32 fE8_1; }; \
    union { f32 fEC; s32 fEC_1; }; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    union { s32 fFC; f32 fFC_f; }; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    struct Obj803FD3A0_f10C *f10C; \
    struct HyObject *f110; /* HyObject_ctor object (alloc 0x150) */ \
    s32 f114; \
    s32 f118; \
    s32 f11C; \
    struct Obj803FD3A0_f10C *f120; \
    u8 p124[0x20]; \
    s32 f144; \
    u8 p148[0xD4]; \
    struct Obj803FD3A0_f21C *f21C;
typedef struct SlgUnitShot { Obj803FD3A0_MEMBERS } SlgUnitShot;
#endif
