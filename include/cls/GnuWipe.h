#ifndef CLS_OBJ803EC888_H
#define CLS_OBJ803EC888_H
#include "cls/Obj803DFE00.h"
/* GnuWipe: vtable GnuWipe_vtbl (auto/text_800BF080.cpp); ctor/dtor GnuWipe_ctor, GnuWipe_dtor; alloc size 0x74; base Obj803DFE00 */
#define GnuWipe_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct GnuWipe { GnuWipe_MEMBERS } GnuWipe;
/* GnuWipeTexture: vtable GnuWipeTexture_vtbl (auto/text_800BE6E0.cpp); ctor/dtor GnuWipeTexture_ctor, GnuWipeTexture_dtor; alloc size 0x694; base GnuWipe */
#define GnuWipeTexture_MEMBERS \
    GnuWipe_MEMBERS \
    u8 p74[0x200]; \
    s32 f274[1]; \
    u8 p278[0x3FC]; \
    f32 f674; \
    f32 f678; \
    f32 f67C; \
    struct HyTexture *f680; /* HyTexture_ctor object (alloc 0x48) */ \
    struct HyPalette *f684; /* HyPalette_ctor object (alloc 0x40) */ \
    struct HyTexture *f688; \
    s32 f68C; \
    s32 f690;
typedef struct GnuWipeTexture { GnuWipeTexture_MEMBERS } GnuWipeTexture;
/* GnuWipeCircle: vtable GnuWipeCircle_vtbl (auto/text_800BF600.c); ctor/dtor GnuWipeCircle_ctor, GnuWipeCircle_dtor; alloc size 0x94; base GnuWipe */
#define GnuWipeCircle_MEMBERS \
    GnuWipe_MEMBERS \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    u8 *f8C; \
    f32 f90;
typedef struct GnuWipeCircle { GnuWipeCircle_MEMBERS } GnuWipeCircle;
/* Obj803EC918: vtable lbl_803EC918 (auto/text_800BFEDC.c); ctor/dtor fn_800BFEDC; alloc size 0x84/0x1000; base GnuWipe */
#define Obj803EC918_MEMBERS \
    GnuWipe_MEMBERS \
    u32 f74; \
    u32 f78; \
    f32 f7C; \
    f32 f80;
typedef struct Obj803EC918 { Obj803EC918_MEMBERS } Obj803EC918;
/* GnuWipeLine: vtable GnuWipeLine_vtbl (auto/text_800C0510.c); ctor/dtor GnuWipeLine_ctor, GnuWipeLine_dtor; alloc size 0x90; base GnuWipe */
#define GnuWipeLine_MEMBERS \
    GnuWipe_MEMBERS \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    u8 *f80; \
    f32 f84; \
    f32 f88; \
    u32 f8C;
typedef struct GnuWipeLine { GnuWipeLine_MEMBERS } GnuWipeLine;
#endif
