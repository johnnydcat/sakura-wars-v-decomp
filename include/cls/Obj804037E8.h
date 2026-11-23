#ifndef CLS_OBJ804037E8_H
#define CLS_OBJ804037E8_H
#include "cls/Obj803DFE00.h"
#include "cls/Obj80406178.h"
/* Obj804037E8_f54: an entry of the table Obj804037E8::f54 points to */
typedef struct Obj804037E8_f54 {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    u8 pC[0x10];
    f32 f1C;
    s32 f20;
} Obj804037E8_f54;
/* Obj804037E8_v4: four words copied as one block (f6C..f78 -> f118..f124) */
typedef struct Obj804037E8_v4 {
    s32 v[4];
} Obj804037E8_v4;
/* Obj804037E8: vtable lbl_804037E8 (auto/text_801746AC.cpp); ctor/dtor fn_8016F164; alloc size 0x134; base Obj803DFE00 */
#define Obj804037E8_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct Obj80405DD8 f34; \
    void *f48; \
    s32 f4C; \
    struct Obj803EC338 *f50; \
    struct Obj804037E8_f54 *f54; \
    void *f58; \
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
typedef struct Obj804037E8 { Obj804037E8_MEMBERS } Obj804037E8;
#endif
