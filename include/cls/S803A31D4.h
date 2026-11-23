#ifndef CLS_S803A31D4_H
#define CLS_S803A31D4_H
/* S803A7A7C: the 0x38-byte sub-object at S803A31D4.f2C (IzVu_ResetPrimState initialises it; fn_803A3230/fn_803A326C/fn_803A3290 read it) */
#define S803A7A7C_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    u8 f1C; \
    u8 p1D[0x3]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34;
typedef struct S803A7A7C { S803A7A7C_MEMBERS } S803A7A7C;
/* S803A31D4_rec: one of the two 0xB4-byte records at S803A31D4.f64 (IzVu_ResetPrimState initialises them with the S803A7A7C before them) */
typedef struct S803A31D4_rec {
    u16 f0;
    u16 f2;
    u16 f4;
    u8 p6[0x6];
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    f32 f40;
    f32 f44;
    f32 f48;
    f32 f4C;
    f32 f50;
    f32 f54;
    f32 f58;
    f32 f5C;
    f32 f60;
    f32 f64;
    f32 f68;
    f32 f6C;
    u8 p70[0x4];
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    s32 f84;
    s32 f88;
    f32 f8C;
    f32 f90;
    f32 f94;
    f32 f98;
    s32 f9C;
    u8 pA0[0x4];
    s32 fA4;
    s32 fA8;
    f32 fAC;
    u8 fB0;
    u8 pB1[0x3];
} S803A31D4_rec;
/* S803A31D4: first parameter of fn_803A31D4, fn_803A4AD4, fn_803A4AE8, fn_803A4BB0, fn_803A4F18, fn_803A4FF4 ... */
#define S803A31D4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u16 *fC; \
    s32 f10; \
    u8 p14[0x8]; \
    s32 *f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    S803A7A7C f2C; \
    S803A31D4_rec f64[2]; \
    void *f1CC; \
    u32 f1D0; \
    u32 f1D4; \
    s32 f1D8;
typedef struct S803A31D4 { S803A31D4_MEMBERS } S803A31D4;
#endif
