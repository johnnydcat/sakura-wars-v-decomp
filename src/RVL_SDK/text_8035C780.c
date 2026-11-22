/* Functions from 0x8035C780 to 0x8035CBBC, the SDK's AXSPB.c (studio parameter block) */
#include "common.h"

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif

#include "stdarg.h"

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

#pragma cplusplus on

extern "C" s32 Si_80435820[];
extern "C" const char *__SIVersion;
#pragma cplusplus reset

M2C_UNK DCFlushRange(void *addr, s32 size);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif

/* SI transfer compilation settings. */

void *fn_8035C780(void) {
    extern u8 lbl_804FB680[0x80];

    return &lbl_804FB680;
}

void fn_8035C790(s32 *arg0, s32 *arg1, s16 *arg2) {
    s32 var_r0;

    var_r0 = *arg0 / 96;
    if (var_r0 != 0) {
        if (var_r0 > 0x14) {
            var_r0 = 0x14;
        }
        if (var_r0 < -0x14) {
            var_r0 = -0x14;
        }
        *arg1 = *arg0;
        *arg0 -= var_r0 * 0x60;
        *arg2 = -var_r0;
        return;
    }
    *arg0 = 0;
    *arg1 = 0;
    *arg2 = 0;
}

void fn_8035C800(s32 *arg0, s32 *arg1, s16 *arg2) {
    s32 var_r0;

    var_r0 = *arg0 / 18;
    if (var_r0 != 0) {
        if (var_r0 > 0x14) {
            var_r0 = 0x14;
        }
        if (var_r0 < -0x14) {
            var_r0 = -0x14;
        }
        *arg1 = *arg0;
        *arg0 -= var_r0 * 0x12;
        *arg2 = -var_r0;
        return;
    }
    *arg0 = 0;
    *arg1 = 0;
    *arg2 = 0;
}

extern s32 lbl_80570944, lbl_80570940, lbl_8057093C, lbl_80570938, lbl_80570934, lbl_80570930, lbl_8057092C, lbl_80570928, lbl_80570924, lbl_80570920, lbl_8057091C, lbl_80570918, lbl_80570914, lbl_80570910, lbl_8057090C, lbl_80570908, lbl_80570904, lbl_80570900, lbl_805708FC, lbl_805708F8;

void fn_8035C870(void) {
#pragma dont_inline on
    extern u8 lbl_804FB680[0x80];
    M2C_UNK DCFlushRange(void *, s32);
    fn_8035C790(&lbl_80570944, (s32*)(lbl_804FB680 + 0), (s16*)(lbl_804FB680 + 4));
    fn_8035C790(&lbl_80570940, (s32*)(lbl_804FB680 + 6), (s16*)(lbl_804FB680 + 0xA));
    fn_8035C790(&lbl_8057093C, (s32*)(lbl_804FB680 + 0xC), (s16*)(lbl_804FB680 + 0x10));
    fn_8035C790(&lbl_80570938, (s32*)(lbl_804FB680 + 0x12), (s16*)(lbl_804FB680 + 0x16));
    fn_8035C790(&lbl_80570934, (s32*)(lbl_804FB680 + 0x18), (s16*)(lbl_804FB680 + 0x1C));
    fn_8035C790(&lbl_80570930, (s32*)(lbl_804FB680 + 0x1E), (s16*)(lbl_804FB680 + 0x22));
    fn_8035C790(&lbl_8057092C, (s32*)(lbl_804FB680 + 0x24), (s16*)(lbl_804FB680 + 0x28));
    fn_8035C790(&lbl_80570928, (s32*)(lbl_804FB680 + 0x2A), (s16*)(lbl_804FB680 + 0x2E));
    fn_8035C790(&lbl_80570924, (s32*)(lbl_804FB680 + 0x30), (s16*)(lbl_804FB680 + 0x34));
    fn_8035C790(&lbl_80570920, (s32*)(lbl_804FB680 + 0x36), (s16*)(lbl_804FB680 + 0x3A));
    fn_8035C790(&lbl_8057091C, (s32*)(lbl_804FB680 + 0x3C), (s16*)(lbl_804FB680 + 0x40));
    fn_8035C790(&lbl_80570918, (s32*)(lbl_804FB680 + 0x42), (s16*)(lbl_804FB680 + 0x46));
    fn_8035C800(&lbl_80570914, (s32*)(lbl_804FB680 + 0x48), (s16*)(lbl_804FB680 + 0x4C));
    fn_8035C800(&lbl_80570910, (s32*)(lbl_804FB680 + 0x54), (s16*)(lbl_804FB680 + 0x58));
    fn_8035C800(&lbl_8057090C, (s32*)(lbl_804FB680 + 0x60), (s16*)(lbl_804FB680 + 0x64));
    fn_8035C800(&lbl_80570908, (s32*)(lbl_804FB680 + 0x6C), (s16*)(lbl_804FB680 + 0x70));
    fn_8035C800(&lbl_80570904, (s32*)(lbl_804FB680 + 0x4E), (s16*)(lbl_804FB680 + 0x52));
    fn_8035C800(&lbl_80570900, (s32*)(lbl_804FB680 + 0x5A), (s16*)(lbl_804FB680 + 0x5E));
    fn_8035C800(&lbl_805708FC, (s32*)(lbl_804FB680 + 0x66), (s16*)(lbl_804FB680 + 0x6A));
    fn_8035C800(&lbl_805708F8, (s32*)(lbl_804FB680 + 0x72), (s16*)(lbl_804FB680 + 0x76));
    DCFlushRange(lbl_804FB680, 0x78);
}

void fn_8035C9F0(void) {
    extern s32 lbl_805708F8;
    extern s32 lbl_805708FC;
    extern s32 lbl_80570900;
    extern s32 lbl_80570904;
    extern s32 lbl_80570908;
    extern s32 lbl_8057090C;
    extern s32 lbl_80570910;
    extern s32 lbl_80570914;
    extern s32 lbl_80570918;
    extern s32 lbl_8057091C;
    extern s32 lbl_80570920;
    extern s32 lbl_80570924;
    extern s32 lbl_80570928;
    extern s32 lbl_8057092C;
    extern s32 lbl_80570930;
    extern s32 lbl_80570934;
    extern s32 lbl_80570938;
    extern s32 lbl_8057093C;
    extern s32 lbl_80570940;
    extern s32 lbl_80570944;
    lbl_805708F8 = 0;
    lbl_805708FC = 0;
    lbl_80570900 = 0;
    lbl_80570904 = 0;
    lbl_80570908 = 0;
    lbl_8057090C = 0;
    lbl_80570910 = 0;
    lbl_80570914 = 0;
    lbl_80570918 = 0;
    lbl_8057091C = 0;
    lbl_80570920 = 0;
    lbl_80570924 = 0;
    lbl_80570928 = 0;
    lbl_8057092C = 0;
    lbl_80570930 = 0;
    lbl_80570934 = 0;
    lbl_80570938 = 0;
    lbl_8057093C = 0;
    lbl_80570940 = 0;
    lbl_80570944 = 0;
}

void fn_8035CA50(void) {

}

void fn_8035CA60(void *arg0) {
    extern s32 lbl_80570944;
    extern s32 lbl_80570938;
    extern s32 lbl_8057092C;
    extern s32 lbl_80570920;
    extern s32 lbl_80570940;
    extern s32 lbl_80570934;
    extern s32 lbl_80570928;
    extern s32 lbl_8057091C;
    extern s32 lbl_8057093C;
    extern s32 lbl_80570930;
    extern s32 lbl_80570924;
    extern s32 lbl_80570918;
    extern s32 lbl_80570914;
    extern s32 lbl_80570910;
    extern s32 lbl_8057090C;
    extern s32 lbl_80570908;
    extern s32 lbl_80570904;
    extern s32 lbl_80570900;
    extern s32 lbl_805708FC;
    extern s32 lbl_805708F8;
    lbl_80570944 += M2C_FIELD(arg0,s16 *,0x52);
    lbl_80570938 += M2C_FIELD(arg0,s16 *,0x54);
    lbl_8057092C += M2C_FIELD(arg0,s16 *,0x56);
    lbl_80570920 += M2C_FIELD(arg0,s16 *,0x58);
    lbl_80570940 += M2C_FIELD(arg0,s16 *,0x5a);
    lbl_80570934 += M2C_FIELD(arg0,s16 *,0x5c);
    lbl_80570928 += M2C_FIELD(arg0,s16 *,0x5e);
    lbl_8057091C += M2C_FIELD(arg0,s16 *,0x60);
    lbl_8057093C += M2C_FIELD(arg0,s16 *,0x62);
    lbl_80570930 += M2C_FIELD(arg0,s16 *,0x64);
    lbl_80570924 += M2C_FIELD(arg0,s16 *,0x66);
    lbl_80570918 += M2C_FIELD(arg0,s16 *,0x68);
    lbl_80570914 += M2C_FIELD(arg0,s16 *,0xfa);
    lbl_80570910 += M2C_FIELD(arg0,s16 *,0xfc);
    lbl_8057090C += M2C_FIELD(arg0,s16 *,0xfe);
    lbl_80570908 += M2C_FIELD(arg0,s16 *,0x100);
    lbl_80570904 += M2C_FIELD(arg0,s16 *,0x102);
    lbl_80570900 += M2C_FIELD(arg0,s16 *,0x104);
    lbl_805708FC += M2C_FIELD(arg0,s16 *,0x106);
    lbl_805708F8 += M2C_FIELD(arg0,s16 *,0x108);
}

#pragma force_active on
u8 lbl_804FB680[0x80] = {0};  /* 0x804FB680 */
  /* 0x804FB700 */
  /* 0x80502F00 */
  /* 0x80504700 */

s32 lbl_805708F8 = 0;  /* 0x805708F8 */
s32 lbl_805708FC = 0;  /* 0x805708FC */
s32 lbl_80570900 = 0;  /* 0x80570900 */
s32 lbl_80570904 = 0;  /* 0x80570904 */
s32 lbl_80570908 = 0;  /* 0x80570908 */
s32 lbl_8057090C = 0;  /* 0x8057090C */
s32 lbl_80570910 = 0;  /* 0x80570910 */
s32 lbl_80570914 = 0;  /* 0x80570914 */
s32 lbl_80570918 = 0;  /* 0x80570918 */
s32 lbl_8057091C = 0;  /* 0x8057091C */
s32 lbl_80570920 = 0;  /* 0x80570920 */
s32 lbl_80570924 = 0;  /* 0x80570924 */
s32 lbl_80570928 = 0;  /* 0x80570928 */
s32 lbl_8057092C = 0;  /* 0x8057092C */
s32 lbl_80570930 = 0;  /* 0x80570930 */
s32 lbl_80570934 = 0;  /* 0x80570934 */
s32 lbl_80570938 = 0;  /* 0x80570938 */
s32 lbl_8057093C = 0;  /* 0x8057093C */
s32 lbl_80570940 = 0;  /* 0x80570940 */
s32 lbl_80570944 = 0;  /* 0x80570944 */
  /* 0x80570948 */
  /* 0x8057094C */
  /* 0x80570950 */
  /* 0x80570954 */
  /* 0x80570958 */
  /* 0x8057095C  /* 0x80570960 */
  /* 0x80570968 */
  /* 0x8057096C */
  /* 0x80570970 */
  /* 0x80570974 */
