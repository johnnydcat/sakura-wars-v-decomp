#ifndef CLS_S8033B3E0_H
#define CLS_S8033B3E0_H
/* S8033B3E0: first parameter of HBMSEQSetState */
#define S8033B3E0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u16 f8; \
    u8 pA[0x2]; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x2E08]; \
    u8 f2E1C; \
    u8 p2E1D[0x3]; \
    void *f2E20; \
    void *f2E24; \
    s32 f2E28;
typedef struct S8033B3E0 { S8033B3E0_MEMBERS } S8033B3E0;
#endif
