#ifndef CLS_S80163DF0_H
#define CLS_S80163DF0_H
/* S80163DF0: first parameter of SlgArmsSmallNCCreateInst */
#define S80163DF0_MEMBERS \
    u8 p0[0x74]; \
    s16 f74; \
    u8 p76[0x1A]; \
    u32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    s32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    u8 pB0[0x188]; \
    struct S801A67E0_f238 *f238; /* the unit's parameter block (cls/S801A67E0.h) */ \
    u8 p23C[0x218]; \
    u32 f454;
typedef struct S80163DF0 { S80163DF0_MEMBERS } S80163DF0;
#endif
