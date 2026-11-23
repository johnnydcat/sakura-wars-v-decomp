#ifndef CLS_S800F4EEC_H
#define CLS_S800F4EEC_H
/* S800F4EEC: first parameter of SlgUnitEntAx_StartArmMotion */
#define S800F4EEC_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xB8]; \
    u8 f150[0x30];   /* the actor's world matrix */ \
    u8 p180[0x9C]; \
    struct GnuMdlInfo *f21C; /* the resource table (cls/GnuMdlInfo.h) */ \
    u8 p220[0x18]; \
    u8 *f238; \
    u8 p23C[0x230]; \
    struct SlgUnit *f46C; /* the actor this one is attached to (SlgUnitEntAx_StartArmMotion: its matrix f150, SlgUnit_SetMotion) */
typedef struct S800F4EEC { S800F4EEC_MEMBERS } S800F4EEC;
#endif
