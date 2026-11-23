#ifndef CLS_OBJ804050C8_H
#define CLS_OBJ804050C8_H
#include "cls/Obj803DFE00.h"
#include "cls/Obj80406178.h"
/* Obj804050C8_f48: what Obj804050C8::f48 points to */
typedef struct Obj804050C8_f48 {
    struct Obj803EC328 *f0;   /* the resource set (vtable lbl_803EC328, ctor fn_800AF588) */
    u8 p4[0x4];
    f32 f8;
} Obj804050C8_f48;
/* Obj804050C8: vtable lbl_804050C8 (auto/text_8018507C.cpp); ctor/dtor fn_8018507C; alloc size 0xF4; base Obj803DFE00 */
#define Obj804050C8_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct Obj80405DD8 f34; \
    struct Obj804050C8_f48 *f48; \
    s32 f4C; \
    u32 f50; \
    s32 *f54; \
    u32 *f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    struct Obj80405118 *f6C; \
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
    void * *fD4; \
    struct Obj80405118 *fD8; \
    u32 fDC; \
    void * *fE0; \
    struct Obj803EC830 *fE4; \
    s32 fE8; \
    u32 fEC; \
    void * *fF0;
typedef struct Obj804050C8 { Obj804050C8_MEMBERS } Obj804050C8;
#endif
