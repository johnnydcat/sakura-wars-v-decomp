#ifndef CLS_S803A31D4_H
#define CLS_S803A31D4_H
/* S803A7A7C: the 0x38-byte sub-object at S803A31D4.f2C (fn_803A7A7C initialises it; fn_803A3230/fn_803A326C/fn_803A3290 read it) */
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
    u8 p24[0x8]; \
    S803A7A7C f2C; \
    u8 p64[0x168]; /* two 0xB4-byte records */ \
    void *f1CC; \
    u32 f1D0; \
    u32 f1D4; \
    s32 f1D8;
typedef struct S803A31D4 { S803A31D4_MEMBERS } S803A31D4;
#endif
