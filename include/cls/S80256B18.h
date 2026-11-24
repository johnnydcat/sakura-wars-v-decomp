#ifndef CLS_S80256B18_H
#define CLS_S80256B18_H
#include "cri/sj.h"
/* S80256B18: first parameter of MPVDEC_ResetDc, MPVERR_SetCode, fn_8025975C, fn_8026B0B4, MPVSL_DecSliceOne */
#define S80256B18_MEMBERS \
    u8 p0[0xB14]; \
    s32 fB14; \
    u8 pB18[0x38]; \
    s32 fB50; \
    u8 pB54[0x10]; \
    s32 fB64; \
    u8 pB68[0x78]; \
    s32 fBE0; \
    s32 fBE4; \
    s32 fBE8; \
    s32 fBEC; \
    u8 pBF0[0x40]; \
    s16 fC30; \
    u8 pC32[0x2E]; \
    void (*fC60)(void *, SJ); /* called with the stream joint after a chunk (MPVSL_DecSliceOne) */ \
    u8 pC64[0x28]; \
    u32 fC8C; \
    u8 fC90[0x24]; /* two 0x24-byte sub-objects (MPVDEC_ResetMv) */ \
    u8 fCB4[0x24]; \
    s32 fCD8; \
    s32 fCDC; \
    s32 fCE0; \
    s32 fCE4; \
    u8 pCE8[0x8]; \
    s32 fCF0; \
    s32 fCF4; \
    s32 fCF8; \
    u8 pCFC[0x28]; \
    s32 fD24; \
    s32 fD28; \
    union { SJCK fD2C_ck; /* the current chunk */ struct { u32 fD2C; s32 fD30; }; }; \
    s32 fD34; \
    u8 pD38[0x10]; \
    s32 fD48; \
    u8 pD4C[0x58]; \
    s32 fDA4; \
    s32 fDA8;
typedef struct S80256B18 { S80256B18_MEMBERS } S80256B18;
#endif
