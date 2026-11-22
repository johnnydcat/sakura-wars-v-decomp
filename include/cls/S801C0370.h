#ifndef CLS_S801C0370_H
#define CLS_S801C0370_H
/* S801C0370: first parameter of fn_801C0370 */
#define S801C0370_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x3C]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u32 fB0; \
    u32 fB4; \
    u8 pB8[0xF0]; \
    s32 f1A8; \
    u8 p1AC[0x1C]; \
    f32 f1C8; \
    u8 p1CC[0x4]; \
    f32 f1D0; \
    u8 p1D4[0x280]; \
    u32 f454;
typedef struct S801C0370 { S801C0370_MEMBERS } S801C0370;
#endif
