#ifndef CLS_S801C0EEC_H
#define CLS_S801C0EEC_H
/* S801C0EEC: first parameter of fn_801C0EEC */
#define S801C0EEC_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u8 pB0[0x16C]; \
    struct GnuMdlInfo *f21C;
typedef struct S801C0EEC { S801C0EEC_MEMBERS } S801C0EEC;
#endif
