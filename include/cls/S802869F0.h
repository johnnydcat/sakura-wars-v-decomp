#ifndef CLS_S802869F0_H
#define CLS_S802869F0_H
/* S802869F0: first parameter of SFX_GetCnvBottomUp, sfxcnv_MakeTable, sfxcnv_ChkCompoByCbFunc, sfxcnv_ExecCnvByCbFunc, sfxcnv_ExecCopyAlphaByCbFunc */
#define S802869F0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x10]; \
    void *f24; \
    u8 p28[0x8]; \
    void *f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x14]; \
    s32 f50; \
    u8 p54[0x10]; \
    s32 f64; \
    void (*f68)(void *, void *, void *); \
    void (*f6C)(void *, void *, void *); \
    void (*f70)(s32); \
    s32 f74;
typedef struct S802869F0 { S802869F0_MEMBERS } S802869F0;
#endif
