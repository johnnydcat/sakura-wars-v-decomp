#ifndef CLS_OBJ803EC888_H
#define CLS_OBJ803EC888_H
#include "cls/Obj803DFE00.h"
/* Obj803EC888: vtable lbl_803EC888 (auto/text_800BF080.cpp); ctor/dtor fn_800BF080, fn_800BF1D8; alloc size 0x74; base Obj803DFE00 */
#define Obj803EC888_MEMBERS \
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
typedef struct Obj803EC888 { Obj803EC888_MEMBERS } Obj803EC888;
/* Obj803EC840: vtable lbl_803EC840 (auto/text_800BE6E0.cpp); ctor/dtor fn_800BE6E0, fn_800BE734; alloc size 0x694; base Obj803EC888 */
#define Obj803EC840_MEMBERS \
    Obj803EC888_MEMBERS \
    u8 p74[0x200]; \
    s32 f274[1]; \
    u8 p278[0x3FC]; \
    f32 f674; \
    f32 f678; \
    f32 f67C; \
    struct Obj80439350 *f680; /* fn_80370FFC object (alloc 0x48) */ \
    struct Obj80439270 *f684; /* fn_8036C860 object (alloc 0x40) */ \
    struct Obj80439350 *f688; \
    s32 f68C; \
    s32 f690;
typedef struct Obj803EC840 { Obj803EC840_MEMBERS } Obj803EC840;
/* Obj803EC8D0: vtable lbl_803EC8D0 (auto/text_800BF600.c); ctor/dtor fn_800BF600, fn_800BF6A0; alloc size 0x94; base Obj803EC888 */
#define Obj803EC8D0_MEMBERS \
    Obj803EC888_MEMBERS \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    s32 f80; \
    s32 f84; \
    s32 f88; \
    u8 *f8C; \
    f32 f90;
typedef struct Obj803EC8D0 { Obj803EC8D0_MEMBERS } Obj803EC8D0;
/* Obj803EC918: vtable lbl_803EC918 (auto/text_800BFEDC.c); ctor/dtor fn_800BFEDC; alloc size 0x84/0x1000; base Obj803EC888 */
#define Obj803EC918_MEMBERS \
    Obj803EC888_MEMBERS \
    u32 f74; \
    u32 f78; \
    f32 f7C; \
    f32 f80;
typedef struct Obj803EC918 { Obj803EC918_MEMBERS } Obj803EC918;
/* Obj803EC9A8: vtable lbl_803EC9A8 (auto/text_800C0510.c); ctor/dtor fn_800C0510, fn_800C0554; alloc size 0x90; base Obj803EC888 */
#define Obj803EC9A8_MEMBERS \
    Obj803EC888_MEMBERS \
    s32 f74; \
    f32 f78; \
    s32 f7C; \
    u8 *f80; \
    f32 f84; \
    f32 f88; \
    u32 f8C;
typedef struct Obj803EC9A8 { Obj803EC9A8_MEMBERS } Obj803EC9A8;
#endif
