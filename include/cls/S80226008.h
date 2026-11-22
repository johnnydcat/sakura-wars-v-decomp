#ifndef CLS_S80226008_H
#define CLS_S80226008_H
/* S80226008: first parameter of fn_80226794, fn_80226900, fn_80226928, fn_802271DC, fn_80227410, fn_80227620 ... */
#define S80226008_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    u8 f10; \
    u8 p11[0x1]; \
    u16 f12; \
    u8 f14; \
    u8 p15[0x3]; \
    u16 f18; \
    u8 p1A[0x2]; \
    u32 f1C; \
    u32 f20;
typedef struct S80226008 { S80226008_MEMBERS } S80226008;
#endif
