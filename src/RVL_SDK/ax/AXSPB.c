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
/* the SDK's studio parameter block (revolution/AX/AXSPB.h), 0x78 bytes; the buffer is padded to 0x80 */
#pragma pack(push, 1)
typedef struct _AXSTUDIO {
    s32 L;
    s16 dL;
    s32 R;
    s16 dR;
    s32 S;
    s16 dS;
    s32 AuxAL;
    s16 dAuxAL;
    s32 AuxAR;
    s16 dAuxAR;
    s32 AuxAS;
    s16 dAuxAS;
    s32 AuxBL;
    s16 dAuxBL;
    s32 AuxBR;
    s16 dAuxBR;
    s32 AuxBS;
    s16 dAuxBS;
    s32 AuxCL;
    s16 dAuxCL;
    s32 AuxCR;
    s16 dAuxCR;
    s32 AuxCS;
    s16 dAuxCS;
    s32 Main0;
    s16 dMain0;
    s32 Aux0;
    s16 dAux0;
    s32 Main1;
    s16 dMain1;
    s32 Aux1;
    s16 dAux1;
    s32 Main2;
    s16 dMain2;
    s32 Aux2;
    s16 dAux2;
    s32 Main3;
    s16 dMain3;
    s32 Aux3;
    s16 dAux3;
} AXSTUDIO;
#pragma pack(pop)
typedef struct AXStudioBuf {
    AXSTUDIO studio;
    u8 pad78[0x8];
} AXStudioBuf;

void *__AXGetStudio(void) {
    extern AXStudioBuf lbl_804FB680;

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
    extern AXStudioBuf lbl_804FB680;
    M2C_UNK DCFlushRange(void *, s32);
    __AXDepopFadeMain(&__AXSpbAL, &lbl_804FB680.studio.L, &lbl_804FB680.studio.dL);
    __AXDepopFadeMain(&__AXSpbAR, &lbl_804FB680.studio.R, &lbl_804FB680.studio.dR);
    __AXDepopFadeMain(&__AXSpbAS, &lbl_804FB680.studio.S, &lbl_804FB680.studio.dS);
    __AXDepopFadeMain(&__AXSpbAAL, &lbl_804FB680.studio.AuxAL, &lbl_804FB680.studio.dAuxAL);
    __AXDepopFadeMain(&__AXSpbAAR, &lbl_804FB680.studio.AuxAR, &lbl_804FB680.studio.dAuxAR);
    __AXDepopFadeMain(&__AXSpbAAS, &lbl_804FB680.studio.AuxAS, &lbl_804FB680.studio.dAuxAS);
    __AXDepopFadeMain(&__AXSpbABL, &lbl_804FB680.studio.AuxBL, &lbl_804FB680.studio.dAuxBL);
    __AXDepopFadeMain(&__AXSpbABR, &lbl_804FB680.studio.AuxBR, &lbl_804FB680.studio.dAuxBR);
    __AXDepopFadeMain(&__AXSpbABS, &lbl_804FB680.studio.AuxBS, &lbl_804FB680.studio.dAuxBS);
    __AXDepopFadeMain(&__AXSpbACL, &lbl_804FB680.studio.AuxCL, &lbl_804FB680.studio.dAuxCL);
    __AXDepopFadeMain(&__AXSpbACR, &lbl_804FB680.studio.AuxCR, &lbl_804FB680.studio.dAuxCR);
    __AXDepopFadeMain(&__AXSpbACS, &lbl_804FB680.studio.AuxCS, &lbl_804FB680.studio.dAuxCS);
    __AXDepopFadeRmt(&__AXSpbMain0, &lbl_804FB680.studio.Main0, &lbl_804FB680.studio.dMain0);
    __AXDepopFadeRmt(&__AXSpbMain1, &lbl_804FB680.studio.Main1, &lbl_804FB680.studio.dMain1);
    __AXDepopFadeRmt(&__AXSpbMain2, &lbl_804FB680.studio.Main2, &lbl_804FB680.studio.dMain2);
    __AXDepopFadeRmt(&__AXSpbMain3, &lbl_804FB680.studio.Main3, &lbl_804FB680.studio.dMain3);
    __AXDepopFadeRmt(&__AXSpbAux0, &lbl_804FB680.studio.Aux0, &lbl_804FB680.studio.dAux0);
    __AXDepopFadeRmt(&__AXSpbAux1, &lbl_804FB680.studio.Aux1, &lbl_804FB680.studio.dAux1);
    __AXDepopFadeRmt(&__AXSpbAux2, &lbl_804FB680.studio.Aux2, &lbl_804FB680.studio.dAux2);
    __AXDepopFadeRmt(&__AXSpbAux3, &lbl_804FB680.studio.Aux3, &lbl_804FB680.studio.dAux3);
    DCFlushRange(&lbl_804FB680, sizeof(AXSTUDIO));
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
AXStudioBuf lbl_804FB680 = {0};  /* 0x804FB680 */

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
