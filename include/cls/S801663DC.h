#ifndef CLS_S801663DC_H
#define CLS_S801663DC_H
/* S801663DC: first parameter of ArmsSysSetScreenCenterTypeCoop */
#define S801663DC_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x58]; \
    s32 fF0; \
    u8 pF4[0x340]; \
    u8 f434[0x20]; \
    s32 f454;
typedef struct S801663DC { S801663DC_MEMBERS } S801663DC;
#endif
