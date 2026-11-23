#ifndef CLS_OBJ80439F84_H
#define CLS_OBJ80439F84_H
/* Obj80439F84: vtable lbl_80439F84 (auto/text_803AA360.c); ctor/dtor fn_803AD000; size 0x2DC (stack contexts of fn_803AA9CC / fn_803AAD04 / fn_803AB03C) */
#define Obj80439F84_MEMBERS \
    union { void *f0; s32 f0_1; }; \
    s32 f4; \
    s32 f8; \
    union { struct { u8 fC; s8 fD; u8 pE[0x2]; }; s32 fC_w; }; /* fn_803AB03C / fn_803AA9CC store a word */ \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20[3]; \
    u8 f2C[0x34]; \
    s32 f60; \
    u8 p64[0x174]; \
    s32 f1D8; \
    u8 p1DC[0x100]; /* 0x2DC bytes: the context fn_803A7E00 builds on the stack (fn_803AA9CC, fn_803AAD04, fn_803AB03C) */
typedef struct Obj80439F84 { Obj80439F84_MEMBERS } Obj80439F84;
#endif
