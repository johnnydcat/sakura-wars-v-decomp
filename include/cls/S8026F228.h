#ifndef CLS_S8026F228_H
#define CLS_S8026F228_H
/* S8026F228: first parameter of sfadxt_GetTime, SFTIM_ChkRegularTime (the SFD handle SFD_OBJ, include/cri/sfd.h) */
#define S8026F228_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0x1040]; \
    u8 f1098[0x1D0]; /* the playback synchronisation (SFD_OBJ.sync, SFD_SYNC; SFTST_Create / fn_802816C0 / fn_80281624) */ \
    u8 p1268[0xE44]; \
    void *f20AC;
typedef struct S8026F228 { S8026F228_MEMBERS } S8026F228;
#endif
