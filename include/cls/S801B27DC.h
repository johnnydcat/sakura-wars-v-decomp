#ifndef CLS_S801B27DC_H
#define CLS_S801B27DC_H
/* T_S801B27DC_1A8: what S801B27DC.f1A8 points to (struct conversion, step 5) */
#define T_S801B27DC_1A8_MEMBERS \
    u8 p0[0x48]; \
    u32 f48;
typedef struct T_S801B27DC_1A8 { T_S801B27DC_1A8_MEMBERS } T_S801B27DC_1A8;
/* S801B27DC: first parameter of SlgUnit_SetMotion */
#define S801B27DC_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    s32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC; \
    f32 fD0; \
    f32 fD4; \
    f32 fD8; \
    u8 pDC[0x10]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x58]; \
    f32 f150[3][4]; /* matrix */ \
    u8 p180[0x28]; \
    struct T_S801B27DC_1A8 *f1A8; \
    u8 p1AC[0x1C]; \
    f32 f1C8; \
    u8 p1CC[0x4]; \
    f32 f1D0; \
    u8 p1D4[0x4]; \
    f32 f1D8; \
    u8 p1DC[0x4]; \
    s32 f1E0; \
    u8 p1E4[0x4]; \
    s32 f1E8; \
    u8 p1EC[0x30]; \
    struct GnuMdlInfo *f21C; /* motion resource table */ \
    u8 p220[0x18]; \
    struct S801A67E0_f238 *f238; /* the unit's parameter block (cls/S801A67E0.h) */ \
    u8 p23C[0x290]; \
    s32 f4CC;
typedef struct S801B27DC { S801B27DC_MEMBERS } S801B27DC;
#endif
