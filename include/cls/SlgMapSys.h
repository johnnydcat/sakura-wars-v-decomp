#ifndef CLS_OBJ804050C8_H
#define CLS_OBJ804050C8_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* Obj804050C8_f48: what SlgMapSys::f48 points to */
typedef struct Obj804050C8_f48 {
    struct GnuGro3 *f0;   /* the resource set (vtable GnuGro3_vtbl, ctor GnuGro3_ctor) */
    u8 p4[0x4];
    f32 f8;
} Obj804050C8_f48;
/* SlgMapSys: vtable SlgMapSys_vtbl (auto/text_8018507C.cpp); ctor/dtor SlgMapSys_ctor; alloc size 0xF4; base GnkTask */
#define Obj804050C8_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct SlgMsgNode f34; \
    struct Obj804050C8_f48 *f48; \
    s32 f4C; \
    u32 f50; \
    s32 *f54; \
    u32 *f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    struct SlgMapCollision *f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    u32 f80; \
    void * *f84; \
    s32 f88; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x4]; \
    union { \
        s32 f9C[13];   /* slots indexed by the tag of the item stored there (fn_80185F64) */ \
        struct { \
            u8 p9C[0x4]; \
            s32 fA0; \
            u32 fA4; \
            void *fA8; \
            u8 pAC[0x4]; \
            u32 fB0; \
            void *fB4; \
            s32 fB8; \
            f32 fBC; \
            f32 fC0; \
            s32 fC4; \
            s32 fC8; \
            s32 fCC; \
        }; \
    }; \
    u32 fD0; \
    struct HyModel **fD4;   /* the stage models (HyModel_ctor results, fD0 of them) */ \
    struct SlgMapCollision *fD8; \
    u32 fDC; \
    void * *fE0; \
    struct Obj803EC830 *fE4; \
    s32 fE8; \
    u32 fEC; \
    void * *fF0;
typedef struct SlgMapSys { Obj804050C8_MEMBERS } SlgMapSys;
#endif
