#ifndef CLS_S800F4BA8_H
#define CLS_S800F4BA8_H
/* S800F4BA8: first parameter of SlgUnitEnt_ResetPose, SlgUnit_ClearResRemap, fn_801B2E58 */
#define S800F4BA8_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0xCC]; \
    void *f180; \
    void *f184; \
    u8 p188[0x64]; \
    void *f1EC;
typedef struct S800F4BA8 { S800F4BA8_MEMBERS } S800F4BA8;
#endif
