#ifndef CLS_OBJ804395E4_H
#define CLS_OBJ804395E4_H
#include "cls/Obj803DF4E0.h"
typedef struct Obj804393A0_f8C Obj804393A0_f8C;
#define Obj804393A0_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x8]; \
    s32 f28;
struct Obj804393A0_f8C { Obj804393A0_f8C_MEMBERS };
/* IzFileBase: vtable IzFileBase_vtbl (auto/text_8037A490.c); ctor/dtor IzFileBase_ctor, IzFileBase_dtor; base Obj803DF4E0
   (the Obj803DF4E0 members, with the half word at 0x16) */
#define Obj804395E4_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    union { void *f14; struct { s16 f14_h; s16 f16; }; /* f16: the file is open (IzAdxFile_Close and the loaders) */ }; \
    void *f18; \
    union { s32 f1C; f32 f1C_f; }; \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    union { s32 f30; f32 f30_f; }; \
    union { s32 f34; f32 f34_f; }; \
    union { s32 f38; f32 f38_f; }; \
    union { s32 f3C; f32 f3C_f; }; \
    union { s32 f40; f32 f40_f; }; \
    union { s32 f44; f32 f44_f; }; \
    union { s32 f48; f32 f48_f; }; \
    union { s32 f4C; f32 f4C_f; }; \
    union { s32 f50; f32 f50_f; }; \
    union { s32 f54; f32 f54_f; }; \
    union { s32 f58; f32 f58_f; }; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    union { s32 f6C; f32 f6C_f; }; \
    union { s32 f70; f32 f70_f; }; \
    union { s32 f74; f32 f74_f; }; \
    union { s32 f78; f32 f78_f; }; \
    union { s32 f7C; f32 f7C_f; };
typedef struct IzFileBase { Obj804395E4_MEMBERS } IzFileBase;
/* IzAdxFile: vtable IzAdxFile_vtbl (auto/text_803750B8.cpp); ctor/dtor IzAdxFile_ctor, IzAdxFile_ctor2, IzAdxFile_dtor; alloc size 0x9C/0xC4; base IzFileBase */
#define Obj804393A0_MEMBERS \
    /* the IzFileBase (= Obj803DF4E0) members, with the half word at 0x16 */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    union { void *f14; struct { s16 f14_h; s16 f16; }; /* f16: set by IzAdxFile_Close and the loaders */ }; \
    void *f18; \
    union { s32 f1C; f32 f1C_f; }; \
    union { s32 f20; f32 f20_f; }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    union { s32 f30; f32 f30_f; }; \
    union { s32 f34; f32 f34_f; }; \
    union { s32 f38; f32 f38_f; }; \
    union { s32 f3C; f32 f3C_f; }; \
    union { s32 f40; f32 f40_f; }; \
    union { s32 f44; f32 f44_f; }; \
    union { s32 f48; f32 f48_f; }; \
    union { s32 f4C; f32 f4C_f; }; \
    union { s32 f50; f32 f50_f; }; \
    union { s32 f54; f32 f54_f; }; \
    union { s32 f58; f32 f58_f; }; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    union { s32 f70; f32 f70_f; }; \
    union { s32 f74; f32 f74_f; }; \
    union { s32 f78; f32 f78_f; }; \
    union { s32 f7C; f32 f7C_f; }; \
    u8 p80[0x4]; \
    s32 f84; \
    s32 f88; \
    struct Obj804393A0_f8C *f8C; \
    s32 f90; \
    s32 f94; \
    s32 f98;
typedef struct IzAdxFile { Obj804393A0_MEMBERS } IzAdxFile;
/* IzfsFile: vtable IzfsFile_vtbl (auto/text_803815AC.cpp); ctor/dtor IzfsFile_ctor, IzfsFile_dtor; base IzFileBase */
#define Obj804396D0_MEMBERS \
    Obj804395E4_MEMBERS \
    u8 p80[0x4]; \
    union { u8 f84[0x3C]; struct { u8 p84[0x34]; s32 fB8; }; }; /* a DVDFileInfo (DVDOpen / DVDClose / DVDReadAsyncPrio); fB8 = its size */ \
    s32 fC0;
typedef struct IzfsFile { Obj804396D0_MEMBERS } IzfsFile;
#endif
