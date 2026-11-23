#ifndef CLS_OBJ804026CC_H
#define CLS_OBJ804026CC_H
/* SlgArmsInfoCoop: vtable SlgArmsInfoCoop_vtbl (auto/text_801558B4.cpp); ctor/dtor SlgArmsInfoCoop_ctor; alloc size 0x1EC */
#define Obj804026CC_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    union { /* world matrix (IzMtx_Concat / IzMtx_Copy target) */ \
        f32 f14[3][4]; \
        struct { u8 p14[0x4]; u32 f18; u8 p1C[0x18]; void *f34; u8 p38[0xC]; }; \
    }; \
    union { /* local matrix */ \
        f32 f44[3][4]; \
        struct { u8 p44[0x8]; s32 f4C; u8 p50[0x4]; f32 f54; u8 p58[0x8]; void **f60; s32 f64; u8 p68[0xC]; }; \
    }; \
    f32 f74[4]; \
    union { \
        f32 f84[4]; /* copy of f74 */ \
        struct { u8 p84[0x8]; void *f8C; s32 f90; }; \
    }; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    u8 pA4[0x38]; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    u32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    u8 p100[0x4]; \
    s32 f104; \
    u8 p108[0x34]; \
    s32 f13C; \
    u8 p140[0x54]; \
    s32 f194; \
    s32 f198; \
    s32 f19C; \
    s32 f1A0; \
    s32 f1A4; \
    s32 f1A8; \
    s32 f1AC; \
    s32 f1B0; \
    s32 f1B4; \
    s32 f1B8; \
    s32 f1BC; \
    s32 f1C0; \
    s32 f1C4; \
    s32 f1C8; \
    s32 f1CC; \
    u32 f1D0; \
    void *f1D4; \
    s32 f1D8; \
    s32 f1DC; \
    s32 f1E0; \
    s32 f1E4; \
    void *f1E8; \
    u8 p1EC[0x4]; \
    f32 f1F0; \
    f32 f1F4;
typedef struct SlgArmsInfoCoop { Obj804026CC_MEMBERS } SlgArmsInfoCoop;
#endif
