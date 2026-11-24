#ifndef CLS_S8027E92C_H
#define CLS_S8027E92C_H
/* S8027E92C: first parameter of SFTIM_InitHn */
#define S8027E92C_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x8A8]; \
    s32 f91C; \
    s32 f920; \
    s32 f924; \
    s32 f928; \
    s32 f92C; \
    s32 f930; \
    s32 f934; \
    s32 f938; \
    s32 f93C; \
    s32 f940; \
    s32 f944; \
    s32 f948; \
    u8 p94C[0x440]; \
    s32 fD8C; \
    u8 pD90[0x8]; \
    void *fD98; \
    void *fD9C; \
    s32 fDA0; \
    void *fDA4; \
    void *fDA8; \
    void *fDAC; \
    u8 pDB0[0x19B0]; \
    s32 f2760; \
    s32 f2764; \
    s32 f2768; \
    s32 f276C; \
    s32 f2770; \
    s32 f2774; \
    s32 f2778; \
    f32 f277C;
typedef struct S8027E92C { S8027E92C_MEMBERS } S8027E92C;
#endif
