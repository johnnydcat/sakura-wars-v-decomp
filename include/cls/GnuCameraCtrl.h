#ifndef CLS_OBJ803EC338_H
#define CLS_OBJ803EC338_H
#include "cls/IzBase.h"
/* Obj803EC338_tbl: the relocated table GnuCameraCtrl.f4 points to: a count, then the entries (GnuGtpa_Init, GnuGtpa_GetEntry) */
typedef struct Obj803EC338_tbl { u32 count; s32 entries[1]; } Obj803EC338_tbl;
/* GnuCameraCtrl: vtable GnuCameraCtrl_vtbl (auto/text_800B065C.cpp); ctor/dtor GnuCameraCtrl_ctor, GnuCameraCtrl_dtor; alloc size 0x148; base IzBase */
#define GnuCameraCtrl_MEMBERS \
    /* the IzBase members, with 0x1C..0x7C as the floats this class keeps there (0x34..0x58 are read as words by units that pass other resources as this type) */ \
    s32 f0; \
    union { u32 f4; u32 *f4_p; struct Obj803EC338_tbl *f4_t; /* GnuGtpa_Init: the relocated table (count, entries) */ }; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    f32 f1C; \
    f32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    f32 f30; \
    union { f32 f34; s32 f34_s; }; \
    union { f32 f38; s32 f38_s; }; \
    union { f32 f3C; s32 f3C_s; }; \
    union { f32 f40; s32 f40_s; }; \
    union { f32 f44; s32 f44_s; }; \
    union { f32 f48; s32 f48_s; }; \
    union { f32 f4C; s32 f4C_s; }; \
    union { f32 f50; s32 f50_s; }; \
    union { f32 f54; s32 f54_s; }; \
    union { f32 f58; s32 f58_s; }; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    s32 fA0; \
    f32 fA4; \
    f32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    f32 fC0; \
    f32 fC4; \
    s32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    f32 fDC; \
    f32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    s32 fF0; \
    f32 fF4; \
    f32 fF8; \
    s32 fFC; \
    f32 f100; \
    f32 f104; \
    f32 f108; \
    f32 f10C; \
    f32 f110; \
    f32 f114; \
    f32 f118; \
    f32 f11C; \
    s32 f120; \
    s32 f124; \
    f32 f128; \
    f32 f12C; \
    f32 f130; \
    f32 f134; \
    s32 f138; \
    s32 f13C; \
    s32 f140;
typedef struct GnuCameraCtrl { GnuCameraCtrl_MEMBERS } GnuCameraCtrl;
#endif
