#ifndef CLS_S802581E4_H
#define CLS_S802581E4_H
/* S80259DFC: an embedded block of the decoder object (fn_80259DFC sets its defaults) */
#define S80259DFC_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s16 f50; \
    s16 f52; \
    s8 f54; \
    s8 f55; \
    s8 f56; \
    s8 f57; \
    s8 f58; \
    s8 f59; \
    s8 f5A; \
    s8 f5B; \
    s8 f5C; \
    u8 f5D; \
    s8 f5E; \
    s8 f5F; \
    s8 f60; \
    s8 f61; \
    u8 f62; \
    u8 f63; \
    u8 f64; \
    u8 p65[0x3]; \
    s32 f68;
typedef struct S80259DFC { S80259DFC_MEMBERS } S80259DFC;
/* S802581E4: the CRI MPV decoder object (0xDAC bytes; pooled in 0xDC0-byte slots); first parameter of MPV_SetPicUsrBuf, mpvlib_InitHn */
#define S802581E4_MEMBERS \
    u8 f0[0x80]; /* the work planes mpvlib_InitHn points fD1C, fD20, fD0C..fD18 and fA98 / fA9C at */ \
    u8 f80[0x80]; \
    u8 f100[0x80]; \
    u8 f180[0x80]; \
    u8 f200[0x80]; \
    u8 f280[0x100]; \
    u8 f380[0x180]; \
    u8 f500[0x490]; \
    s32 f990; \
    s32 f994; \
    s32 f998; \
    s32 f99C; \
    s32 f9A0; \
    s32 f9A4; \
    s32 f9A8; \
    u8 p9AC[0x4]; \
    s32 f9B0; \
    u8 p9B4[0x4]; \
    s32 f9B8; \
    s32 f9BC; \
    s32 f9C0; \
    u8 p9C4[0xCC]; \
    s32 fA90; \
    u8 *fA94; \
    u8 *fA98; \
    u8 *fA9C; \
    u8 pAA0[0x68]; \
    s32 fB08; \
    s32 fB0C; \
    s32 fB10[16]; /* the decoder's parameter table (copied from lbl_80471F20; MPV_SetCond / MPV_GetCond set / get one) */ \
    s32 fB50; \
    s32 fB54; \
    s32 fB58; \
    struct S80259DFC fB5C; \
    u8 pBC8[0x14]; \
    s32 fBDC[5]; /* MPVERR_InitErrInf clears it, fn_80257B40 stores its first two words */ \
    u8 pBF0[0x10C]; \
    s32 fCFC; \
    s32 fD00; \
    s32 fD04; \
    s32 fD08; \
    u8 *fD0C; \
    u8 *fD10; \
    u8 *fD14; \
    u8 *fD18; \
    u8 *fD1C; \
    u8 *fD20; \
    s32 fD24; \
    s32 fD28; \
    u8 pD2C[0xC]; \
    s32 fD38; \
    u8 pD3C[0x18]; \
    s32 fD54; \
    u8 pD58[0x34]; \
    s32 fD8C; \
    s32 fD90; \
    s32 fD94; \
    u8 pD98[0x10]; \
    s32 fDA8;
typedef struct S802581E4 { S802581E4_MEMBERS } S802581E4;
#endif
