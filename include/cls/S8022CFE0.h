#ifndef CLS_S8022CFE0_H
#define CLS_S8022CFE0_H
/* S8022CFE0: first parameter of ADXT_StartFnameRangeLp, adxt_StartAfs, ADXT_StartFnameRange, adxt_start_sj, adxt_start_stm, ADXT_StartSj ... */
#define S8022CFE0_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    union { u8 f2; s8 f2_s; }; \
    s8 f3; \
    void *f4; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    void *f14; \
    void **f18; \
    u8 p1C[0x1C]; \
    s32 f38; \
    s16 f3C; \
    s16 f3E; \
    s16 f40; \
    s16 f42; \
    s16 f44; \
    u8 p46[0x2]; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0xC]; \
    s16 f60; \
    u8 p62[0xA]; \
    u8 f6C; \
    u8 p6D[0x3]; \
    s8 f70; \
    u8 f71; \
    s8 f72; \
    s8 f73; \
    void *f74; \
    u8 p78[0x14]; \
    s32 f8C; \
    s32 f90; \
    s32 f94; \
    s8 f98; \
    u8 p99[0x3]; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4; \
    u8 fA8; \
    u8 pA9[0x3]; \
    void *fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8; \
    s32 fBC; \
    s32 fC0;
typedef struct S8022CFE0 { S8022CFE0_MEMBERS } S8022CFE0;
#endif
