#ifndef CLS_OBJ803EC888_H
#define CLS_OBJ803EC888_H
#include "cls/GnkTask.h"
/* QuadVertex: one textured vertex as the wipes hand it to HyPrim_AddTexVerts (position, texture coordinate, colour) */
typedef struct QuadVertex { f32 x, y, z, u, v; u32 color; } QuadVertex;
/* GnuWipe: vtable GnuWipe_vtbl (auto/text_800BF080.cpp); ctor/dtor GnuWipe_ctor, GnuWipe_dtor; alloc size 0x74; base GnkTask */
#define GnuWipe_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 step;    /* sub-state of the current phase (the Phase switch; ++ per step) */ \
    f32 x0;      /* screen quad (GnuWipe_Phase3Pre: QuadVertex x, y, z, u, v) */ \
    f32 y0; \
    f32 x1; \
    f32 y1; \
    f32 z; \
    f32 u0; \
    f32 v0; \
    f32 u1; \
    f32 v1; \
    f32 speed;   /* scales the frame time (GnuWipeManager_SetSpeed sets it) */ \
    s32 phase;   /* 0 idle, 1 opening, 2 open, 3/4 closing, 5 closed (GnuWipe_Start, GnuWipe_StartOut, GnuWipe_NextState) */ \
    s32 visible; /* draw the quad (GnuWipe_SetVisible) */ \
    s32 f6C; \
    s32 f70;
typedef struct GnuWipe { GnuWipe_MEMBERS } GnuWipe;
/* GnuWipeTexture: vtable GnuWipeTexture_vtbl (auto/text_800BE6E0.cpp); ctor/dtor GnuWipeTexture_ctor, GnuWipeTexture_dtor; alloc size 0x694; base GnuWipe */
#define GnuWipeTexture_MEMBERS \
    GnuWipe_MEMBERS \
    u8 f74[0x100]; \
    u8 f174[0x100]; \
    s32 f274[0x100]; \
    f32 f674; \
    f32 f678; \
    f32 f67C; \
    struct HyTexture *f680; /* HyTexture_ctor object (alloc 0x48) */ \
    struct HyPalette *f684; /* HyPalette_ctor object (alloc 0x40) */ \
    struct HyTexture *f688; \
    struct S803AF2B4_f8 *f68C; /* reference-counted strings (IzStringRep_Create; characters at +0xC), GnuFile_ctor's 2nd / 3rd strings */ \
    struct S803AF2B4_f8 *f690;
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
    struct GnuWipeCircleRing *f8C;   /* f88 rings (GnkNewArray(f88 * 0x5B0)) */ \
    f32 f90;
typedef struct GnuWipeCircle { GnuWipeCircle_MEMBERS } GnuWipeCircle;
/* GnuWipeCircleRing: one ring of GnuWipeCircle.f8C: a 60-vertex strip (inner/outer vertex pairs) and the alphas of its two
   edges (f5A0/f5A4 the new ones, f5A8/f5AC the drawn ones) */
typedef struct GnuWipeCircleRing {
    QuadVertex f0[60];
    s32 f5A0;
    s32 f5A4;
    s32 f5A8;
    s32 f5AC;
} GnuWipeCircleRing;
/* GnuWipeFade: vtable GnuWipeFade_vtbl (auto/text_800BFEDC.c); ctor/dtor GnuWipeFade_ctor; alloc size 0x84/0x1000; base GnuWipe */
#define GnuWipeFade_MEMBERS \
    GnuWipe_MEMBERS \
    u32 f74; \
    u32 f78; \
    f32 f7C; \
    f32 f80;
typedef struct GnuWipeFade { GnuWipeFade_MEMBERS } GnuWipeFade;
/* GnuWipeLine: vtable GnuWipeLine_vtbl (auto/text_800C0510.c); ctor/dtor GnuWipeLine_ctor, GnuWipeLine_dtor; alloc size 0x90; base GnuWipe */
#define GnuWipeLine_MEMBERS \
    GnuWipe_MEMBERS \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    struct GnuWipeLineQuad *f80;   /* f7C quads (GnkNewArray(f7C * 0x70)) */ \
    f32 f84; \
    f32 f88; \
    u32 f8C;
typedef struct GnuWipeLine { GnuWipeLine_MEMBERS } GnuWipeLine;
/* GnuWipeLineQuad: one band of GnuWipeLine.f80: its 4 vertices and the alphas of its two edges (f60/f64 the new ones,
   f68/f6C the drawn ones) */
typedef struct GnuWipeLineQuad {
    QuadVertex f0[4];
    s32 f60;
    s32 f64;
    s32 f68;
    s32 f6C;
} GnuWipeLineQuad;
#endif
