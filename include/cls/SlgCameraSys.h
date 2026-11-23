#ifndef CLS_OBJ804037E8_H
#define CLS_OBJ804037E8_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* Obj804037E8_cam: one 0x2C-byte per-actor-kind limit record of an Obj804037E8_f54 (SlgCameraSys::f58 points to one) */
typedef struct Obj804037E8_cam {
    f32 yawRate;      /* degrees per unit of frame time: SlgCameraSys.f70 (the yaw, which otherwise follows the target's facing) += yawRate * dt * stick */
    f32 f4;           /* scales the stick axis added to SlgCameraSys.f7C (clamped 0..1, the parameter of the eye-offset curves f54->f24/f30) */
    f32 yawLimit;     /* degrees: SlgCameraSys.f70 = yawLimit * stick, clamped to +-yawLimit */
    f32 fC;           /* degrees: SlgCameraSys.f6C = fC * stick for stick >= 0; f6C is clamped to >= -fC */
    f32 f10;          /* degrees: SlgCameraSys.f6C = f10 * stick for stick < 0; f6C is clamped to <= f10 */
    s32 hOffsetOn;    /* enables hOffset */
    s32 vOffsetOnNeg; /* enables vOffsetNeg */
    s32 vOffsetOnPos; /* enables vOffsetPos */
    f32 hOffset;      /* moved along the target position's x in proportion to f70 / yawLimit */
    f32 vOffsetPos;   /* moved along the target position's y in proportion to f6C / f10 (f6C >= 0) */
    f32 vOffsetNeg;   /* moved along the target position's y in proportion to -f6C / fC (f6C < 0) */
} Obj804037E8_cam;
/* Obj804037E8_f54: an entry of the table SlgCameraSys::f54 points to (a scene camera setting) */
typedef struct Obj804037E8_f54 {
    f32 f0;
    s32 f4;
    s32 f8;
    u8 pC[0x10];
    f32 f1C;
    s32 f20;
    f32 f24; /* f24..f2C, f30..f38: two 3-key tables interpolated by IzBezier2 */
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C[3];
    f32 f48[3];
    struct Obj804037E8_cam f54[1]; /* indexed by the target actor's kind (SlgUnitTn2::f45C) */
} Obj804037E8_f54;
/* Obj804037E8_v4: four words copied as one block (f6C..f78 -> f118..f124) */
typedef struct Obj804037E8_v4 {
    s32 v[4];
} Obj804037E8_v4;
/* SlgCameraSys: vtable SlgCameraSys_vtbl (auto/text_801746AC.cpp); ctor/dtor SlgCameraSys_ctor; alloc size 0x134; base GnkTask */
#define Obj804037E8_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct SlgMsgNode f34; \
    void *f48; \
    s32 f4C; \
    struct GnuCameraCtrl *f50; \
    struct Obj804037E8_f54 *f54; \
    struct Obj804037E8_cam *f58; \
    f32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    union { struct { s32 f6C; s32 f70; s32 f74; s32 f78; }; Obj804037E8_v4 f6C_v; }; \
    f32 f7C; \
    s32 f80; \
    s32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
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
    s32 fC0; \
    s32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC; \
    s32 fF0; \
    s32 fF4; \
    f32 fF8; \
    f32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    f32 f10C; \
    f32 f110; \
    f32 f114; \
    union { struct { s32 f118; s32 f11C; s32 f120; s32 f124; }; Obj804037E8_v4 f118_v; }; \
    s32 f128; \
    s32 f12C; \
    f32 f130;
typedef struct SlgCameraSys { Obj804037E8_MEMBERS } SlgCameraSys;
#endif
