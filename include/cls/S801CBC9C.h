#ifndef CLS_S801CBC9C_H
#define CLS_S801CBC9C_H
/* S801CBC9C: first parameter of fn_801CBC9C */
#define S801CBC9C_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0x8]; /* embedded C++ sub-object (its vptr at +4: the V6 view of auto/text_80111190.cpp calls v06 on it) */ \
    u8 p1C[0x38]; \
    u32 f54; \
    u8 p58[0x3C]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    u8 pC0[0x4]; \
    f32 fC4; \
    u8 pC8[0x20]; \
    u32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x10]; \
    s32 f10C; /* the effect actors SlgUnit_CreateAbkFromDesc returns: 2 (auto/text_80189FE0.c) */ \
    u8 p110[0x4]; \
    f32 f114[3][4]; /* matrix */ \
    u8 p144[0x158]; \
    f32 f29C[4]; \
    u8 p2AC[0x188]; \
    f32 f434[4]; /* position */ \
    u8 p444[0x18]; \
    s32 f45C;
typedef struct S801CBC9C { S801CBC9C_MEMBERS } S801CBC9C;
#endif
