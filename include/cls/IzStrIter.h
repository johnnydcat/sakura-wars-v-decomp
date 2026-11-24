#ifndef CLS_OBJ80439F84_H
#define CLS_OBJ80439F84_H
/* IzStrIter: vtable IzStrIter_vtbl (auto/text_803AA360.c); ctor/dtor IzStrIter_ctor; size 0x2DC (stack contexts of HyModelData_Compile / HyBspData_Compile / IzVu_CompilePrimBlock) */
/* IzStrIter_f64: one 0xB4-byte per-mesh slot of the compile context (HyModelData_Compile / HyBspData_Compile set
   f4 and fB0 of slot m from the mesh's material; HyModelData_CompileMesh resets fC..f14 and copies slot 0 out) */
typedef struct IzStrIter_f64 {
    u8 p0[0x4];
    s16 f4;
    u8 p6[0x6];
    s32 fC;
    s32 f10;
    s32 f14;
    u8 p18[0x98];
    u8 fB0;
    u8 pB1[0x3];
} IzStrIter_f64;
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
    union { u8 p64[0x174]; IzStrIter_f64 f64[2]; }; /* per-mesh slots: 2 is the real capacity (IzVu_IsValidContext accepts slot 0..1; S803A7A7C keeps per-slot f8[2] / f10[2]; IzVu_ResetPrimState initialises 2 records = S803A31D4.f64[2], followed by the f1CC writer). HyModelData_Compile / HyBspData_Compile index it by mesh (m < f60) without a bound, as the original does */ \
    s32 f1D8; \
    u8 p1DC[0x100]; /* 0x2DC bytes: the context IzVu_InitContext builds on the stack (HyModelData_Compile, HyBspData_Compile, IzVu_CompilePrimBlock) */
typedef struct IzStrIter { Obj80439F84_MEMBERS } IzStrIter;
#endif
