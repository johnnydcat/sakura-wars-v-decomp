#ifndef CLS_OBJ80406768_H
#define CLS_OBJ80406768_H
#include "cls/GnkTask.h"
#include "cls/SlgWorkRef.h"
/* Obj80406768_fBC: what SlgUnitCursorBase::fBC points to (a 0x20-byte entry of the table lbl_803C3208); the arrays
   are indexed by the scene's mode word (fn_801AC52C) */
typedef struct Obj80406768_fBC {
    s32 f0;
    s32 f4[2];
    s32 fC[2];
    f32 f14[2];
    u32 f1C;
} Obj80406768_fBC;
/* SlgUnitCursorBase: vtable SlgUnitCursorBase_vtbl (auto/text_801AB1EC.cpp); ctor/dtor SlgUnitCursorBase_ctor; base GnkTask */
#define Obj80406768_MEMBERS \
    Obj803DFE00_MEMBERS \
    struct SlgMsgNode f34; \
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
    f32 mtx[3][4];   /* 3x4 matrix (IzMtx_*): identity, translate f4C, rotate ZYX f6C/f70/f74, scale f7C; copied to fD0 + 0x10 */ \
    struct Obj80406768_fBC *fBC; \
    s32 fC0; \
    s32 fC4; \
    s32 fC8; \
    s32 fCC; \
    struct AbkPlayer *fD0; /* new 0xD0 + AbkPlayer_ctor (cls/AbkBase.h); drawn with mtx */ \
    u32 fD4; \
    s32 fD8; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4;
typedef struct SlgUnitCursorBase { Obj80406768_MEMBERS } SlgUnitCursorBase;
/* Obj804068F0: vtable Obj804068F0_vtbl (auto/text_801AE04C.c); ctor/dtor Obj804068F0_ctor; base SlgUnitCursorBase */
#define Obj804068F0_MEMBERS \
    Obj80406768_MEMBERS
typedef struct Obj804068F0 { Obj804068F0_MEMBERS } Obj804068F0;
/* SlgCursorCoop: vtable SlgCursorCoop_vtbl (auto/text_801AE04C.c); ctor/dtor SlgCursorCoop_ctor; base SlgUnitCursorBase */
#define Obj80406990_MEMBERS \
    Obj80406768_MEMBERS
typedef struct SlgCursorCoop { Obj80406990_MEMBERS } SlgCursorCoop;
/* Obj80406A30: vtable Obj80406A30_vtbl (auto/text_801AE04C.c); ctor/dtor Obj80406A30_ctor; base SlgUnitCursorBase */
#define Obj80406A30_MEMBERS \
    Obj80406768_MEMBERS \
    f32 fE8;
typedef struct Obj80406A30 { Obj80406A30_MEMBERS } Obj80406A30;
#endif
