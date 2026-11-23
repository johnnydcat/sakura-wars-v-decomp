#ifndef CLS_OBJ80439F84_H
#define CLS_OBJ80439F84_H
/* IzStrIter: vtable IzStrIter_vtbl (auto/text_803AA360.c); ctor/dtor IzStrIter_ctor; size 0x2DC (stack contexts of HyModelData_Compile / HyBspData_Compile / IzVu_CompilePrimBlock) */
#define Obj80439F84_MEMBERS \
    union { void *f0; s32 f0_1; }; \
    s32 f4; \
    s32 f8; \
    union { struct { u8 fC; s8 fD; u8 pE[0x2]; }; s32 fC_w; }; /* IzVu_CompilePrimBlock / HyModelData_Compile store a word */ \
    s32 f10; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    s32 f20[3]; \
    u8 f2C[0x34]; \
    s32 f60; \
    u8 p64[0x174]; \
    s32 f1D8; \
    u8 p1DC[0x100]; /* 0x2DC bytes: the context IzVu_InitContext builds on the stack (HyModelData_Compile, HyBspData_Compile, IzVu_CompilePrimBlock) */
typedef struct IzStrIter { Obj80439F84_MEMBERS } IzStrIter;
#endif
