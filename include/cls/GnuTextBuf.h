#ifndef CLS_OBJ803EC724_H
#define CLS_OBJ803EC724_H
#include "cls/IzBase.h"
/* GnuTextBuf_cell: one character cell of the text grid GnuTextBuf.f14 ((f1C + 1) * f20 cells, row-major) */
typedef struct GnuTextBuf_cell {
    u8 f0;      /* the character byte (0x0A ends the line) */
    s8 f1;      /* the glyph cache entry (GnuText), -1 when none */
} GnuTextBuf_cell;
/* GnuTextBuf_line: a text line (GnuTextBuf.f18 is an array of f20 of them) */
typedef struct GnuTextBuf_line {
    union { u8 *f0; struct GnuTextBuf_cell *f0_c; }; /* the line's cells in f14 (2 bytes per cell; the text code walks them as bytes) */
    f32 f4;
    f32 f8;
    u16 fC;     /* vertical alignment: 0 top, 1 centre, 2 bottom */
    u16 fE;
    u16 f10;
    u16 f12;
    u16 f14;
    u8 p16[0x2];
} GnuTextBuf_line;
/* GnuTextBuf: vtable GnuTextBuf_vtbl (auto/text_800B8F94.c); ctor/dtor GnuTextBuf_ctor, GnuTextBuf_dtor; alloc size 0xA0/0xD0/0x390; base IzBase
   (the base members are spelled out, typed as this class uses them; f64 links the instances) */
#define GnuTextBuf_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    struct GnuTextBuf_cell *f14; \
    struct GnuTextBuf_line *f18; \
    s32 f1C; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    s32 f40; \
    s32 f44; \
    u8 f48; \
    u8 f49; \
    s16 f4A; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    struct GnuTextBuf *f58; \
    struct GnuTextBuf *f5C; \
    s32 f60; \
    struct GnuTextBuf *f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    s32 f84; \
    s32 f88; \
    u32 f8C; \
    s32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C;
typedef struct GnuTextBuf { GnuTextBuf_MEMBERS } GnuTextBuf;
/* SlgArmsText: vtable SlgArmsText_vtbl (auto/text_801682DC.cpp); ctor/dtor SlgArmsText_ctor; alloc size 0xE0; base GnuTextBuf */
#define Obj80403520_MEMBERS \
    GnuTextBuf_MEMBERS \
    struct SlgArmsText *fA0;   /* the next text of the chain */ \
    u32 fA4;   /* flags */ \
    f32 fA8; \
    f32 fAC; \
    s32 fB0; \
    u32 fB4; \
    u32 fB8; \
    struct GnuSpriteParts *fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    u32 fD0; \
    u32 fD4; \
    s32 fD8; \
    s32 fDC;
typedef struct SlgArmsText { Obj80403520_MEMBERS } SlgArmsText;
#endif
