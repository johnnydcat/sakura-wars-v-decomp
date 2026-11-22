#ifndef CLS_S803A31D4_H
#define CLS_S803A31D4_H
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
    u8 p24[0x1A8]; \
    void *f1CC; \
    u32 f1D0; \
    u32 f1D4; \
    s32 f1D8;
typedef struct S803A31D4 { S803A31D4_MEMBERS } S803A31D4;
#endif
