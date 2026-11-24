#ifndef CLS_S80233FB0_H
#define CLS_S80233FB0_H
typedef struct S80233FB0_f8 S80233FB0_f8;
#define S80233FB0_f8_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xC]; \
    s16 *f20; \
    s16 *f24;
struct S80233FB0_f8 { S80233FB0_f8_MEMBERS };
/* S80233FB0: first parameter of ADXB_ExecOneAiff16, ADXB_ExecOneAiff8, ADXB_ExecOneAiff, ADXB_EvokeDecode, fn_80235CA8, ADXB_ExecOneAdx ... */
#define S80233FB0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct S80233FB0_f8 *f8; \
    u8 pC[0x2]; \
    s8 fE; \
    u8 pF[0x5]; \
    s32 f14; \
    u8 p18[0x28]; \
    s32 f40; \
    s32 f44; \
    union { u8 *f48; u16 *f48_h; /* the input samples: bytes, or 16-bit samples (ADXB_ExecOneWav16, ADXB_ExecOneSpsd) */ }; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u16 *f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x4]; \
    void *f78; \
    s32 f7C; \
    void *f80; \
    s32 f84; \
    u8 p88[0x8]; \
    s32 f90; \
    s32 f94; \
    s16 f98; \
    s16 f9A; \
    s16 f9C; \
    u8 p9E[0x42]; \
    s32 fE0; \
    u8 pE4[0xC]; \
    s32 fF0; \
    u8 pF4[0x4]; \
    void (*fF8)(s32,s32,s32); \
    s32 fFC;
typedef struct S80233FB0 { S80233FB0_MEMBERS } S80233FB0;
#endif
