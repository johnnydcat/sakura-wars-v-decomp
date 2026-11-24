#ifndef CLS_OBJ80401BA0_H
#define CLS_OBJ80401BA0_H
/* Obj80401BA0_f194: (moved here from auto/text_801499A8.cpp, was Obj80401BA0_f194) */
typedef struct Obj80401BA0_f194 {
    u8 p0[0x454];
    s32 f454;
} Obj80401BA0_f194;
/* SlgArmsAreaView: vtable SlgArmsAreaView_vtbl (auto/text_801499A8.cpp); ctor/dtor SlgArmsAreaView_ctor; alloc size 0x19C */
#define Obj80401BA0_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x4]; \
    f32 f54; \
    union { void **f58; struct SlgArmsText **f58_a; /* the SlgArmsText objects (SlgArmsBase_CreateText) */ }; \
    u8 p5C[0x4]; \
    struct SlgArmsSprite **f60; \
    u8 p64[0xFC]; \
    s32 f160; \
    u8 p164[0x4]; \
    s32 f168; \
    u8 p16C[0x1C]; \
    s32 f188; \
    u8 p18C[0x8]; \
    struct Obj80401BA0_f194 *f194; \
    f32 f198;
typedef struct SlgArmsAreaView { Obj80401BA0_MEMBERS } SlgArmsAreaView;
#endif
