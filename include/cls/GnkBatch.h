#ifndef CLS_OBJ803DF4D0_H
#define CLS_OBJ803DF4D0_H
#include "cls/IzBase.h"
/* GnkBatch: vtable GnkBatch_vtbl (auto/text_8000B5C4.c); ctor/dtor GnkBatch_ctor, GnkBatch_dtor; base IzBase */
#define Obj803DF4D0_MEMBERS \
    /* IzBase (cls) members, with f18, a union as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    struct Obj803DF4C4_f18 *f18; \
    union { s32 f1C; s16 f1C_1; }; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct GnkBatch { Obj803DF4D0_MEMBERS } GnkBatch;
/* GnkBatchDecrypt: vtable GnkBatchDecrypt_vtbl (auto/text_8000B5C4.c); ctor/dtor GnkBatchDecrypt_Create; alloc size 0x30; base GnkBatch */
#define Obj803DFAF0_MEMBERS \
    /* GnkBatch (cls) members, with a union as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    struct Obj803DF4C4_f18 *f18; \
    union { s32 f1C; s16 f1C_1; }; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    union { void *f2C; s8 f2C_1; u8 f2C_2; }; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct GnkBatchDecrypt { Obj803DFAF0_MEMBERS } GnkBatchDecrypt;
/* GnkBatchEncrypt: vtable GnkBatchEncrypt_vtbl (auto/text_8000B5C4.c); ctor/dtor GnkBatchEncrypt_Create; alloc size 0x30; base GnkBatch */
#define Obj803DFB00_MEMBERS \
    /* GnkBatch (cls) members, with a union as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    struct Obj803DF4C4_f18 *f18; \
    union { s32 f1C; s16 f1C_1; }; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    union { void *f2C; s8 f2C_1; u8 f2C_2; }; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct GnkBatchEncrypt { Obj803DFB00_MEMBERS } GnkBatchEncrypt;
/* GnuLzDecoder: vtable GnuLzDecoder_vtbl (auto/text_800AA45C.cpp); ctor/dtor GnuLzDecoder_ctor; alloc size 0x2038; base GnkBatch (the base members from 0x34 are this class's window) */
#define GnuLzDecoder_MEMBERS \
    /* GnkBatch (cls) members, with a union as this class uses them */ \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    union { s32 f20; u8 *f20_1; }; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    u8 f34[0x2000]; /* the decoder's 8 KB sliding window */ \
    u8 f2034; \
    u8 f2035;
typedef struct GnuLzDecoder { GnuLzDecoder_MEMBERS } GnuLzDecoder;
/* GnuMemCopyTask: vtable GnuMemCopyTask_vtbl (auto/text_800B3900.c); ctor/dtor GnuMemCopyTask_ctor; alloc size 0x2C; base GnkBatch */
#define GnuMemCopyTask_MEMBERS \
    Obj803DF4D0_MEMBERS
typedef struct GnuMemCopyTask { GnuMemCopyTask_MEMBERS } GnuMemCopyTask;
#endif
