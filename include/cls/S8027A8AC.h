#ifndef CLS_S8027A8AC_H
#define CLS_S8027A8AC_H
/* S8027A8AC: first parameter of SFD_IsNextFrmReady, SFTIM_IsGetFrmTimeTunit */
#define S8027A8AC_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x9FC]; \
    s32 fA54; \
    u8 pA58[0x74]; \
    s32 fACC;
typedef struct S8027A8AC { S8027A8AC_MEMBERS } S8027A8AC;
#endif
