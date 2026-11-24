#ifndef CLS_OBJ803EC328_H
#define CLS_OBJ803EC328_H
#include "cls/IzBase.h"
/* GnuGro3: vtable GnuGro3_vtbl (auto/text_800AF588.cpp); ctor/dtor GnuGro3_ctor, GnuGro3_dtor; alloc size 0x7C/0xB9C; base IzBase
   (the base members are spelled out); the resource arrays are filled from the G3MD / G3MT / G3MO / G3TX / G3ER / G3EN chunks
   (GnuGro3_SetupContainer) and GnkNewArray'd: each count bounds the arrays after it */
#define GnuGro3_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    u32 modelCount;   /* 0x14 */ \
    struct HyModel **models;   /* modelCount HyModel_ctor objects */ \
    s32 *f1C; \
    s32 *f20; \
    u32 motionCount;   /* 0x24 */ \
    struct HyMotion **motions;   /* motionCount HyMotion_ctor objects */ \
    s32 *f2C; \
    s32 *f30; \
    u32 morphMotionCount;   /* 0x34 */ \
    struct HyMorphMotion **morphMotions;   /* morphMotionCount HyMorphMotion_ctor objects */ \
    s32 *f3C; \
    s32 *f40; \
    u32 textureCount;   /* 0x44 */ \
    struct HyTexture **textures;   /* textureCount HyTexture_ctor objects */ \
    s32 *f4C; \
    u32 *f50;   /* textureCount words (bit 0 passed to HyTexture_ctor) */ \
    u32 g3erCount;   /* 0x54: entries of the G3ER chunk */ \
    void **f58;   /* g3erCount G3ER entries */ \
    void **f5C;   /* the same g3erCount pointers */ \
    s32 *f60; \
    s32 *f64; \
    u32 g3enCount;   /* 0x68: entries of the G3EN chunk */ \
    void **f6C;   /* g3enCount G3EN entries */ \
    void **f70;   /* the same g3enCount pointers */ \
    s32 *f74; \
    s32 *f78; \
    s32 f7C;
typedef struct GnuGro3 { GnuGro3_MEMBERS } GnuGro3;
#endif
