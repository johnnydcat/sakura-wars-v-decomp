#ifndef CLS_OBJ80406768_H
#define CLS_OBJ80406768_H
#include "cls/Obj803DFE00.h"
/* Obj80406768_fBC: what Obj80406768::fBC points to */
typedef struct Obj80406768_fBC {
    u8 p0[0x18];
    f32 f18;
    u32 f1C;
} Obj80406768_fBC;
/* Obj80406768: vtable lbl_80406768 (auto/text_801AB1EC.cpp); ctor/dtor fn_801AB1EC; base Obj803DFE00 */
#define Obj80406768_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    u8 p78[0x4]; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    u8 p8C[0x18]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    struct Obj80406768_fBC *fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    void *fD0; \
    u32 fD4; \
    s32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4;
typedef struct Obj80406768 { Obj80406768_MEMBERS } Obj80406768;
/* Obj804068F0: vtable lbl_804068F0 (auto/text_801AE04C.c); ctor/dtor fn_801AEE0C; base Obj80406768 */
#define Obj804068F0_MEMBERS \
    Obj80406768_MEMBERS
typedef struct Obj804068F0 { Obj804068F0_MEMBERS } Obj804068F0;
/* Obj80406990: vtable lbl_80406990 (auto/text_801AE04C.c); ctor/dtor fn_801AE838; base Obj80406768 */
#define Obj80406990_MEMBERS \
    Obj80406768_MEMBERS
typedef struct Obj80406990 { Obj80406990_MEMBERS } Obj80406990;
/* Obj80406A30: vtable lbl_80406A30 (auto/text_801AE04C.c); ctor/dtor fn_801AE04C; base Obj80406768 */
#define Obj80406A30_MEMBERS \
    Obj80406768_MEMBERS \
    f32 fE8;
typedef struct Obj80406A30 { Obj80406A30_MEMBERS } Obj80406A30;
#endif
