/* Functions from 0x8035C780 to 0x8035CBC0, the SDK's AXSPB.c (studio parameter block) */
#include "common.h"
#include "cls/S8035CA60.h"

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif

volatile u32 __IPCRegs[8] : 0xCD000000;
volatile u32 __SIRegs[64] : 0xCD006400;

M2C_UNK DCFlushRange(void *addr, s32 size);

void (*OSSetErrorHandler(u16 error, void (*handler)(u16,void*,...)))(u16,void*,...);

#ifndef GXCOLOR_DEFINED
#define GXCOLOR_DEFINED

#endif

/* SI transfer compilation settings. */

void *__AXGetStudio(void) {
    extern u8 lbl_804FB680[0x80];

    return &lbl_804FB680;
}

void __AXDepopFadeMain(s32 *arg0, s32 *arg1, s16 *arg2) {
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

void __AXDepopFadeRmt(s32 *arg0, s32 *arg1, s16 *arg2) {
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

extern s32 __AXSpbAL;
extern s32 __AXSpbAR;
extern s32 __AXSpbAS;
extern s32 __AXSpbAAL;
extern s32 __AXSpbAAR;
extern s32 __AXSpbAAS;
extern s32 __AXSpbABL;
extern s32 __AXSpbABR;
extern s32 __AXSpbABS;
extern s32 __AXSpbACL;
extern s32 __AXSpbACR;
extern s32 __AXSpbACS;
extern s32 __AXSpbMain0;
extern s32 __AXSpbMain1;
extern s32 __AXSpbMain2;
extern s32 __AXSpbMain3;
extern s32 __AXSpbAux0;
extern s32 __AXSpbAux1;
extern s32 __AXSpbAux2;
extern s32 __AXSpbAux3;

void __AXPrintStudio(void) {
    extern u8 lbl_804FB680[0x80];
    M2C_UNK DCFlushRange(void *, s32);
    __AXDepopFadeMain(&__AXSpbAL, (s32*)(lbl_804FB680 + 0), (s16*)(lbl_804FB680 + 4));
    __AXDepopFadeMain(&__AXSpbAR, (s32*)(lbl_804FB680 + 6), (s16*)(lbl_804FB680 + 0xA));
    __AXDepopFadeMain(&__AXSpbAS, (s32*)(lbl_804FB680 + 0xC), (s16*)(lbl_804FB680 + 0x10));
    __AXDepopFadeMain(&__AXSpbAAL, (s32*)(lbl_804FB680 + 0x12), (s16*)(lbl_804FB680 + 0x16));
    __AXDepopFadeMain(&__AXSpbAAR, (s32*)(lbl_804FB680 + 0x18), (s16*)(lbl_804FB680 + 0x1C));
    __AXDepopFadeMain(&__AXSpbAAS, (s32*)(lbl_804FB680 + 0x1E), (s16*)(lbl_804FB680 + 0x22));
    __AXDepopFadeMain(&__AXSpbABL, (s32*)(lbl_804FB680 + 0x24), (s16*)(lbl_804FB680 + 0x28));
    __AXDepopFadeMain(&__AXSpbABR, (s32*)(lbl_804FB680 + 0x2A), (s16*)(lbl_804FB680 + 0x2E));
    __AXDepopFadeMain(&__AXSpbABS, (s32*)(lbl_804FB680 + 0x30), (s16*)(lbl_804FB680 + 0x34));
    __AXDepopFadeMain(&__AXSpbACL, (s32*)(lbl_804FB680 + 0x36), (s16*)(lbl_804FB680 + 0x3A));
    __AXDepopFadeMain(&__AXSpbACR, (s32*)(lbl_804FB680 + 0x3C), (s16*)(lbl_804FB680 + 0x40));
    __AXDepopFadeMain(&__AXSpbACS, (s32*)(lbl_804FB680 + 0x42), (s16*)(lbl_804FB680 + 0x46));
    __AXDepopFadeRmt(&__AXSpbMain0, (s32*)(lbl_804FB680 + 0x48), (s16*)(lbl_804FB680 + 0x4C));
    __AXDepopFadeRmt(&__AXSpbMain1, (s32*)(lbl_804FB680 + 0x54), (s16*)(lbl_804FB680 + 0x58));
    __AXDepopFadeRmt(&__AXSpbMain2, (s32*)(lbl_804FB680 + 0x60), (s16*)(lbl_804FB680 + 0x64));
    __AXDepopFadeRmt(&__AXSpbMain3, (s32*)(lbl_804FB680 + 0x6C), (s16*)(lbl_804FB680 + 0x70));
    __AXDepopFadeRmt(&__AXSpbAux0, (s32*)(lbl_804FB680 + 0x4E), (s16*)(lbl_804FB680 + 0x52));
    __AXDepopFadeRmt(&__AXSpbAux1, (s32*)(lbl_804FB680 + 0x5A), (s16*)(lbl_804FB680 + 0x5E));
    __AXDepopFadeRmt(&__AXSpbAux2, (s32*)(lbl_804FB680 + 0x66), (s16*)(lbl_804FB680 + 0x6A));
    __AXDepopFadeRmt(&__AXSpbAux3, (s32*)(lbl_804FB680 + 0x72), (s16*)(lbl_804FB680 + 0x76));
    DCFlushRange(lbl_804FB680, 0x78);
}

void __AXSPBInit(void) {
    extern s32 __AXSpbAux3;
    extern s32 __AXSpbAux2;
    extern s32 __AXSpbAux1;
    extern s32 __AXSpbAux0;
    extern s32 __AXSpbMain3;
    extern s32 __AXSpbMain2;
    extern s32 __AXSpbMain1;
    extern s32 __AXSpbMain0;
    extern s32 __AXSpbACS;
    extern s32 __AXSpbACR;
    extern s32 __AXSpbACL;
    extern s32 __AXSpbABS;
    extern s32 __AXSpbABR;
    extern s32 __AXSpbABL;
    extern s32 __AXSpbAAS;
    extern s32 __AXSpbAAR;
    extern s32 __AXSpbAAL;
    extern s32 __AXSpbAS;
    extern s32 __AXSpbAR;
    extern s32 __AXSpbAL;
    __AXSpbAux3 = 0;
    __AXSpbAux2 = 0;
    __AXSpbAux1 = 0;
    __AXSpbAux0 = 0;
    __AXSpbMain3 = 0;
    __AXSpbMain2 = 0;
    __AXSpbMain1 = 0;
    __AXSpbMain0 = 0;
    __AXSpbACS = 0;
    __AXSpbACR = 0;
    __AXSpbACL = 0;
    __AXSpbABS = 0;
    __AXSpbABR = 0;
    __AXSpbABL = 0;
    __AXSpbAAS = 0;
    __AXSpbAAR = 0;
    __AXSpbAAL = 0;
    __AXSpbAS = 0;
    __AXSpbAR = 0;
    __AXSpbAL = 0;
}

void __AXSPBQuit(void) {

}

void __AXDepopVoice(S8035CA60 *arg0) {
    extern s32 __AXSpbAL;
    extern s32 __AXSpbAAL;
    extern s32 __AXSpbABL;
    extern s32 __AXSpbACL;
    extern s32 __AXSpbAR;
    extern s32 __AXSpbAAR;
    extern s32 __AXSpbABR;
    extern s32 __AXSpbACR;
    extern s32 __AXSpbAS;
    extern s32 __AXSpbAAS;
    extern s32 __AXSpbABS;
    extern s32 __AXSpbACS;
    extern s32 __AXSpbMain0;
    extern s32 __AXSpbMain1;
    extern s32 __AXSpbMain2;
    extern s32 __AXSpbMain3;
    extern s32 __AXSpbAux0;
    extern s32 __AXSpbAux1;
    extern s32 __AXSpbAux2;
    extern s32 __AXSpbAux3;
    __AXSpbAL += arg0->f52;
    __AXSpbAAL += arg0->f54;
    __AXSpbABL += arg0->f56;
    __AXSpbACL += arg0->f58;
    __AXSpbAR += arg0->f5A;
    __AXSpbAAR += arg0->f5C;
    __AXSpbABR += arg0->f5E;
    __AXSpbACR += arg0->f60;
    __AXSpbAS += arg0->f62;
    __AXSpbAAS += arg0->f64;
    __AXSpbABS += arg0->f66;
    __AXSpbACS += arg0->f68;
    __AXSpbMain0 += arg0->fFA;
    __AXSpbMain1 += arg0->fFC;
    __AXSpbMain2 += arg0->fFE;
    __AXSpbMain3 += arg0->f100;
    __AXSpbAux0 += arg0->f102;
    __AXSpbAux1 += arg0->f104;
    __AXSpbAux2 += arg0->f106;
    __AXSpbAux3 += arg0->f108;
}

#pragma force_active on
u8 lbl_804FB680[0x80] = {0};  /* 0x804FB680 */

s32 __AXSpbAux3 = 0;  /* 0x805708F8 */
s32 __AXSpbAux2 = 0;  /* 0x805708FC */
s32 __AXSpbAux1 = 0;  /* 0x80570900 */
s32 __AXSpbAux0 = 0;  /* 0x80570904 */
s32 __AXSpbMain3 = 0;  /* 0x80570908 */
s32 __AXSpbMain2 = 0;  /* 0x8057090C */
s32 __AXSpbMain1 = 0;  /* 0x80570910 */
s32 __AXSpbMain0 = 0;  /* 0x80570914 */
s32 __AXSpbACS = 0;  /* 0x80570918 */
s32 __AXSpbACR = 0;  /* 0x8057091C */
s32 __AXSpbACL = 0;  /* 0x80570920 */
s32 __AXSpbABS = 0;  /* 0x80570924 */
s32 __AXSpbABR = 0;  /* 0x80570928 */
s32 __AXSpbABL = 0;  /* 0x8057092C */
s32 __AXSpbAAS = 0;  /* 0x80570930 */
s32 __AXSpbAAR = 0;  /* 0x80570934 */
s32 __AXSpbAAL = 0;  /* 0x80570938 */
s32 __AXSpbAS = 0;  /* 0x8057093C */
s32 __AXSpbAR = 0;  /* 0x80570940 */
s32 __AXSpbAL = 0;  /* 0x80570944 */
