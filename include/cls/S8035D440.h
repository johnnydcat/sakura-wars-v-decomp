#ifndef CLS_S8035D440_H
#define CLS_S8035D440_H
/* S8035D440: first parameter of __AXSetPBDefault */
#define S8035D440_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x4]; \
    s32 f1C; \
    u8 p20[0x18]; \
    s16 f38; \
    u8 p3A[0x32]; \
    s16 f6C; \
    u8 p6E[0x74]; \
    s16 fE2; \
    u8 pE4[0x6]; \
    s16 fEA; \
    u8 pEC[0x12]; \
    s16 fFE; \
    u8 p100[0x32]; \
    s16 f132; \
    s16 f134; \
    s16 f136; \
    s16 f138; \
    s16 f13A; \
    s16 f13C;
typedef struct S8035D440 { S8035D440_MEMBERS } S8035D440;
#endif
