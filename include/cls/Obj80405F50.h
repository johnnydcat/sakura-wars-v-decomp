#ifndef CLS_OBJ80405F50_H
#define CLS_OBJ80405F50_H
#include "cls/Obj803DFE00.h"
/* Obj80405F50_f48_f64: what Obj80405F50_f48.f64 points to (moved here from auto/text_8019B438.cpp) */
typedef struct Obj80405F50_f48_f64 { u8 p0[0x1C]; s32 f1C; u8 p20[0x54]; s32 f74; } Obj80405F50_f48_f64;
typedef struct Obj80405F50_f48 Obj80405F50_f48;
#define Obj80405F50_f48_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x24]; \
    s32 f3C; \
    f32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    s32 f54; \
    u8 p58[0xC]; \
    struct Obj80405F50_f48_f64 *f64; \
    struct Obj80407188 *f68;
struct Obj80405F50_f48 { Obj80405F50_f48_MEMBERS };
typedef struct Obj80405F50_f94 Obj80405F50_f94;
#define Obj80405F50_f94_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj80405F50_f94 { Obj80405F50_f94_MEMBERS };
typedef struct Obj80405F50_f7C Obj80405F50_f7C;
#define Obj80405F50_f7C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct Obj80405F50_f7C { Obj80405F50_f7C_MEMBERS };
typedef struct Obj80405F50_f9C Obj80405F50_f9C;
#define Obj80405F50_f9C_MEMBERS \
    u8 p0[0x48]; \
    void *f48;
struct Obj80405F50_f9C { Obj80405F50_f9C_MEMBERS };
/* Obj80405F50: vtable lbl_80405F50 (auto/text_8019B438.cpp); ctor/dtor fn_8019B438; alloc size 0xBC; base Obj803DFE00 */
#define Obj80405F50_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    struct Obj80405F50_f48 *f48; \
    s32 f4C; \
    struct Obj80407188 *f50; \
    u32 f54; \
    s32 f58; \
    u8 p5C[0x4]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    struct Obj80405F50_f7C *f7C; \
    struct Obj804050C8 *f80; \
    void *f84; \
    struct Obj80406FD8 *f88; \
    void *f8C; \
    void *f90; \
    struct Obj80405F50_f94 *f94; \
    void *f98; \
    struct Obj80405F50_f9C *f9C; \
    void *fA0; \
    void *fA4; \
    void *fA8; \
    void *fAC; \
    void *fB0; \
    void *fB4; \
    s32 fB8;
typedef struct Obj80405F50 { Obj80405F50_MEMBERS } Obj80405F50;
#endif
