#ifndef CLS_OBJ80406FD8_H
#define CLS_OBJ80406FD8_H
#include "cls/Obj803DFE00.h"
#include "cls/S801AF724.h"
typedef struct Obj80406FD8_f78 Obj80406FD8_f78;
#define Obj80406FD8_f78_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj80406FD8_f78 { Obj80406FD8_f78_MEMBERS };
typedef struct Obj80406FD8_f60_f4 Obj80406FD8_f60_f4;
#define Obj80406FD8_f60_f4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
struct Obj80406FD8_f60_f4 { Obj80406FD8_f60_f4_MEMBERS };
typedef struct Obj80406FD8_f60 Obj80406FD8_f60;
#define Obj80406FD8_f60_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80406FD8_f60_f4 *f4; \
    s32 f8; \
    u8 pC[0x30]; \
    void *f3C; \
    u8 p40[0x14]; \
    u32 f54; \
    u8 p58[0x2F04]; \
    s32 f2F5C; \
    s32 f2F60;
struct Obj80406FD8_f60 { Obj80406FD8_f60_MEMBERS };
/* SlgUnitSys: vtable SlgUnitSys_vtbl (auto/text_801C1D1C.c); ctor/dtor SlgUnitSys_ctor; alloc size 0xB4; base Obj803DFE00 */
#define Obj80406FD8_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x8]; \
    f32 f40; \
    f32 f44; \
    union { struct S8019F284 *f48; struct Obj80406E20 *f48_actor; void *f48_v; struct Obj80406FD8_f60 *f48_r; }; \
    s32 f4C; \
    void *f50; \
    struct Obj80406FD8_f78 *f54; \
    s32 f58; \
    f32 f5C; \
    struct Obj80406FD8_f60 *f60; \
    f32 f64; \
    s32 f68; \
    u8 p6C[0x4]; \
    s32 f70; \
    s32 f74; \
    struct Obj80406FD8_f78 *f78; \
    s32 f7C; \
    void *f80; \
    void *f84; \
    struct S801AF724_f88 *f88; \
    void *f8C; \
    void *f90; \
    s32 f94; \
    void *f98; \
    s32 f9C; \
    s32 fA0; \
    union { f32 fA4; u32 fA4_u; }; \
    f32 fA8; \
    union { f32 fAC; u32 fAC_u; }; \
    union { f32 fB0; u32 fB0_u; }; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x378]; \
    f32 f474; \
    f32 f478; \
    f32 f47C; \
    f32 f480; \
    s32 f484; \
    s32 f488; \
    s32 f48C; \
    s32 f490;
typedef struct SlgUnitSys { Obj80406FD8_MEMBERS } SlgUnitSys;
#endif
