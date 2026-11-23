#ifndef CLS_S801A54EC_H
#define CLS_S801A54EC_H
/* S801A54EC: first parameter of fn_801BC0DC, SlgUnit_CreateStatusGauge, SlgUnit_DeleteStatusGauge */
#define S801A54EC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    s32 f48; \
    u8 p4C[0x20]; \
    s16 f6C; \
    s16 f6E; \
    u8 p70[0x20]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    u8 pB0[0x188]; \
    union { void *f238; struct S801A67E0_f238 *f238_p; /* the unit's parameter block (cls/S801A67E0.h) */ }; \
    u8 p23C[0x19C]; \
    f32 f3D8; \
    f32 f3DC; \
    u8 p3E0[0x18]; \
    s32 f3F8; \
    u8 p3FC[0x58]; \
    u32 f454; \
    u8 p458[0xC]; \
    void *f464;
typedef struct S801A54EC { S801A54EC_MEMBERS } S801A54EC;
#endif
