#ifndef CLS_S801B3630_H
#define CLS_S801B3630_H
/* S801B3630: first parameter of SlgUnitAbk_SetCallback */
#define S801B3630_MEMBERS \
    u8 p0[0x14]; \
    u8 f14[0x98]; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0x34]; \
    s32 fE8; \
    u8 pEC[0x1C]; \
    s32 f108; \
    u8 p10C[0x8]; \
    u8 f114[0x30];   /* a 3x4 matrix (IzMtx_Copy copies one into it) */
typedef struct S801B3630 { S801B3630_MEMBERS } S801B3630;
#endif
