#ifndef CLS_OBJ80402D58_H
#define CLS_OBJ80402D58_H
#include "cls/IzBase.h"
/* SlgArmsPrimitiveRect: vtable SlgArmsPrimitiveRect_vtbl (auto/text_8015C634.cpp); ctor/dtor SlgArmsPrimitiveRect_ctor; alloc size 0x9C */
#define Obj80402D64_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    s32 f14; \
    f32 f18; \
    f32 f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    u32 f38; \
    u32 f3C; \
    u32 f40; \
    u32 f44; \
    u32 f48; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    u8 p64[0x4]; \
    s32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    s32 f78; \
    u8 p7C[0x4]; \
    s32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98;
typedef struct SlgArmsPrimitiveRect { Obj80402D64_MEMBERS } SlgArmsPrimitiveRect;
/* SlgArmsPrimitiveGauge: vtable SlgArmsPrimitiveGauge_vtbl (auto/text_8015C634.cpp); ctor/dtor SlgArmsPrimitiveGauge_ctor, SlgArmsPrimitiveGauge_dtor; alloc size 0x6C; base IzBase
 * Own member list from 0x30 (the IzBase tail typed as this class uses it). */
#define Obj80402D58_MEMBERS \
    Obj803DF4E0_HEAD20_MEMBERS \
    Obj803DF4E0_MID20_MEMBERS \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    union { s32 f50; struct SlgArmsPrimitiveRect **f50_a; /* f54 rects (SlgArmsPrimitiveGauge_createRect) */ }; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    f32 f60; \
    f32 f64; \
    s32 f68; /* SlgArmsPrimitiveGauge_SetupHp arg2 (callers pass SlgUnits_FindById results) */
typedef struct SlgArmsPrimitiveGauge { Obj80402D58_MEMBERS } SlgArmsPrimitiveGauge;
#endif
