#ifndef CLS_S801CBC9C_H
#define CLS_S801CBC9C_H
/* S801CBC9C: first parameter of fn_801CBC9C */
#define S801CBC9C_MEMBERS \
    u8 p0[0x54]; \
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
    u8 pEC[0x4]; \
    s32 fF0; \
    u8 pF4[0x368]; \
    s32 f45C;
typedef struct S801CBC9C { S801CBC9C_MEMBERS } S801CBC9C;
#endif
