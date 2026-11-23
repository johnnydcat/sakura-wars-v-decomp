#ifndef CLS_S801C0370_H
#define CLS_S801C0370_H
typedef struct S801C0370_f1A8 S801C0370_f1A8;
#define S801C0370_f1A8_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct S801C0370_f1A8 { S801C0370_f1A8_MEMBERS };
typedef struct S801C0370_f8C S801C0370_f8C;
#define S801C0370_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct S801C0370_f8C { S801C0370_f8C_MEMBERS };
/* S801C0370: first parameter of SlgUnit_ResetMotionFrame */
#define S801C0370_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x34]; \
    struct S801C0370_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u32 fB0; \
    u32 fB4; \
    u8 pB8[0xF0]; \
    struct S801C0370_f1A8 *f1A8; \
    u8 p1AC[0x8]; \
    s32 f1B4; \
    u8 p1B8[0x10]; \
    f32 f1C8; \
    u8 p1CC[0x4]; \
    f32 f1D0; \
    u8 p1D4[0x280]; \
    u32 f454;
typedef struct S801C0370 { S801C0370_MEMBERS } S801C0370;
#endif
