/* Functions from 0x80255230 to 0x802554A0, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
#include "cri/mwsfd.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80255230: first parameter of criProcess8026E334 */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */

M2C_UNK MWSFSVM_Error(s32, ...);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXT_Create(s32 arg0, s32 arg1, s32 arg2);

M2C_UNK ADXT_Destroy(s32 arg0);

M2C_UNK ADXT_StartSj(void *arg0, s32 arg1);

M2C_UNK ADXT_Stop(void *arg0);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetOutVol(u8 *arg0, s32 arg1);

s32 ADXT_GetOutVol(s32 arg0);

M2C_UNK ADXT_Pause(s32 arg0, s32 arg1);

M2C_UNK ADXT_TermSupply(void *arg0);

void ADXT_SetLnkSw(void *arg0, s32 arg1);

s32 fn_80238474(s32 arg0, s32 arg1, s32 arg2);

void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2);

void fn_8024A800(s32 arg0, s32 arg1, s32 arg2, void *arg3);

void fn_8024AADC(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024AED8(void *arg0,u32 arg1,u32 arg2,u32 arg3);

void fn_8024B6EC(void *arg0, void *arg1, const s32 *arg2);

void fn_8024B788(s32 arg0);

void fn_8024F338(void *arg0,s32 arg1,s32 arg2,s32 arg3);

void fn_802517D4(void);

M2C_UNK fn_802517D8(s32 arg0);

s32 fn_80255230(s32 arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    M2C_UNK fn_80238474(s32, s32, s32);
    
    s32 temp_r3 = ADXT_Create(2, arg0, arg1 - 0x2000);

    if (temp_r3 == 0) {
        MWSFSVM_Error((s32) "E2009051802: Fatal error MWAHX_CreateCoreHn.");
        return 0;
    }
    fn_80238474(temp_r3, arg1 + arg0 - 0x2000, 0x2000);
    return temp_r3;
}

void fn_802552B4(void) {
    M2C_UNK ADXT_Destroy();
    ADXT_Destroy();
}

void fn_802552B8(void) {
    M2C_UNK ADXT_StartSj();
    ADXT_StartSj();
}

void fn_802552BC(void) {
    M2C_UNK ADXT_Stop();
    ADXT_Stop();
}

s32 fn_802552C0(void) {
    s32 ADXT_GetStat();

    switch (ADXT_GetStat()) {
    case 0:
        return 0;
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
        return 2;
    case 5:
        return 3;
    default:
        return 4;
    }
}

void fn_80255330(void) {
    M2C_UNK ADXT_Pause();
    ADXT_Pause();
}

void ADXT_SetOutVol();

void fn_80255334(void) {
    ADXT_SetOutVol();
}

void fn_80255338(void) {
    M2C_UNK ADXT_GetOutVol();
    ADXT_GetOutVol();
}

void fn_8025533C(void) {
    void ADXT_SetLnkSw();
    ADXT_SetLnkSw();
}

void fn_80255340(void) {
    M2C_UNK ADXT_TermSupply();
    ADXT_TermSupply();
}

void fn_80255344(MWPLY_OBJ *arg0, s32 arg1, s32 arg2) {
    void SFX_SetCopyAlphaCbFunc(void *, s32);
    void SFX_SetMakeLumiTableCbFunc(void *, s32);
    void SFX_SetMakeAlp3TableCbFunc(void *, s32);
    void SFX_SetMakeAlp3110TableCbFunc(void *, s32);
    void fn_80287000(void *, s32);
    void fn_80287618(void *, s32);
    void fn_8024F338(void *, s32, s32, s32);
    void fn_8024B6EC();
    void fn_8024A800();
    void fn_8024AED8();
    void fn_8024AADC();
    void *temp_r31 = arg0->sfx;

    fn_80287618(temp_r31, 4);
    SFX_SetCopyAlphaCbFunc(temp_r31, (s32) fn_8024B6EC);
    SFX_SetMakeLumiTableCbFunc(temp_r31, (s32) fn_8024A800);
    SFX_SetMakeAlp3TableCbFunc(temp_r31, (s32) fn_8024AED8);
    SFX_SetMakeAlp3110TableCbFunc(temp_r31, (s32) fn_8024AADC);
    fn_80287000(temp_r31, (s32) fn_8024B788);
    fn_8024F338(arg0, arg1, arg2, (s32) fn_80249E5C);
}

void fn_80255404(MWPLY_OBJ *arg0) {
    M2C_UNK fn_802517D8(s32);
    s32 *slot;
    s32 i;
    s32 value;

    for (i = 0; i < 0x20; i++) {
        slot = (s32 *) ((u8 *) arg0 + (0x1F - i) * 4);
        value = slot[0x558 / 4];
        if (value != 0) {
            if (arg0->cwk_buf != 0) {
                ((void (*)(void *, s32)) fn_802517D4)(arg0, value);
            } else {
                fn_802517D8(value);
            }
            arg0->cwk_cnt -= 1;
            slot[0x558 / 4] = 0;
        }
    }
}

void SFX_SetCopyAlphaCbFunc(void *arg0, s32 arg1);

void SFX_SetMakeLumiTableCbFunc(void *arg0, s32 arg1);

void SFX_SetMakeAlp3TableCbFunc(void *arg0, s32 arg1);

void SFX_SetMakeAlp3110TableCbFunc(void *arg0, s32 arg1);

void fn_80287000(void *arg0, s32 arg1);

void fn_80287618(void *arg0, s32 arg1);

