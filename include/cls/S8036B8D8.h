#ifndef CLS_S8036B8D8_H
#define CLS_S8036B8D8_H
/* S8036B8D8: first parameter of HyObject_GetF50 */
#define S8036B8D8_MEMBERS \
    u8 p0[0x20]; \
    void *f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    u8 p30[0x4]; \
    void *f34; \
    u32 f38; \
    u8 p3C[0x8]; \
    void *f44; \
    u8 p48[0x5]; \
    u8 f4D; \
    u8 p4E[0x2]; \
    s32 f50;
typedef struct S8036B8D8 { S8036B8D8_MEMBERS } S8036B8D8;
#endif
