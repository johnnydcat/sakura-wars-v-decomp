#ifndef CLS_S8027AD7C_H
#define CLS_S8027AD7C_H
/* T_S8027AD7C_2670: what S8027AD7C.f2670 points to (struct conversion, step 5) */
#define T_S8027AD7C_2670_MEMBERS \
    u8 p0[0xDB8]; \
    s32 fDB8; \
    s32 fDBC;
typedef struct T_S8027AD7C_2670 { T_S8027AD7C_2670_MEMBERS } T_S8027AD7C_2670;
/* S8027AD7C: first parameter of fn_8027AD7C, fn_8027B220, fn_8027B6A0, sfply_AdjustEtrg, sfply_IsBpaOn, sfply_IsBpaOff ... */
#define S8027AD7C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    u8 p68[0x8]; \
    s32 f70; \
    u8 p74[0x8BC]; \
    s32 f930; \
    u8 p934[0x44]; \
    s32 f978; \
    u8 p97C[0x4]; \
    s32 f980; \
    s32 f984; \
    s32 f988; \
    u8 p98C[0xA4]; \
    s32 fA30; \
    s32 fA34; \
    u8 pA38[0x1C]; \
    s32 fA54; \
    s32 fA58; \
    u8 pA5C[0x10]; \
    s32 fA6C; \
    s32 fA70; \
    u8 pA74[0x5C]; \
    s32 fAD0; \
    u8 pAD4[0x300]; \
    s32 fDD4; \
    u8 pDD8[0x24]; \
    s32 fDFC; \
    u8 pE00[0xDC]; \
    s32 fEDC; \
    s32 fEE0; \
    u8 pEE4[0x13C]; \
    s32 f1020; \
    s32 f1024; \
    s32 f1028; \
    s32 f102C; \
    u8 p1030[0x14]; \
    s32 f1044; \
    u8 p1048[0x8]; \
    s32 f1050; \
    u8 p1054[0x18]; \
    s32 f106C; \
    s32 f1070; \
    u8 p1074[0x8]; \
    s32 f107C; \
    u8 p1080[0x4]; \
    s32 f1084; \
    s32 f1088; \
    u8 p108C[0x4]; \
    s32 f1090; \
    u8 p1094[0x2FC]; \
    s32 f1390; \
    u8 p1394[0xC58]; \
    s32 f1FEC; \
    u8 p1FF0[0x80]; \
    s32 f2070; \
    u8 p2074[0x40]; \
    s32 f20B4; \
    u8 p20B8[0x5B8]; \
    struct T_S8027AD7C_2670 *f2670; \
    s32 f2674; \
    u8 p2678[0xC8]; \
    u8 f2740; \
    u8 p2741[0x1F]; \
    s64 f2760; \
    u32 f2768; \
    u32 f276C; \
    u64 f2770; \
    s32 f2778; \
    f32 f277C;
typedef struct S8027AD7C { S8027AD7C_MEMBERS } S8027AD7C;
#endif
