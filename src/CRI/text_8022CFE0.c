/* Functions from 0x8022CFE0 to 0x8022D148, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cls/S8022CFE0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022CFE0: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
typedef struct S8022CFE0_f14 S8022CFE0_f14;
#define S8022CFE0_f14_MEMBERS \
    void *f0;
struct S8022CFE0_f14 { S8022CFE0_f14_MEMBERS };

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

void adxt_start_sj(void *, s32);

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

typedef struct T8022CFE0_vt {
    u8 p0[0x14];
    void (*f14)(void *, void *);
} T8022CFE0_vt;
typedef struct Str803CB0A0 {
    /* 0x000 */ char s0[0x30]; /* "E02080848 adxt_EntryFnameRange: parameter error" */
    /* 0x030 */ char s30[0x1B]; /* "E4063001:Can't entry file " */
    /* 0x04B */ char s4B[0x29]; /* "E02080855 adxt_EntryAfs: parameter error" */
    /* 0x074 */ char s74[0x25]; /* "E0071301 adxt_EntryAfs: can't entry " */
    /* 0x099 */ char s99[0x2E]; /* "E02080850 adxt_StartSeamless: parameter error" */
    /* 0x0C7 */ char sC7[0x2E]; /* "E02080851 adxt_SetSeamlessLp: parameter error" */
    /* 0x0F5 */ char sF5[0x32]; /* "E02080852 adxt_StartFnameRangeLp: parameter error" */
    /* 0x127 */ char s127[0x2A]; /* "E0405100 adxt_StartAfsLp: parameter error" */
    /* 0x151 */ char s151[0x2C]; /* "E02080854 adxt_GetNumFiles: parameter error" */
    /* 0x17D */ char s17D[0x2B]; /* "E02080849 adxt_ResetEntry: parameter error" */
} Str803CB0A0;
void ADXT_StartFnameRangeLp(S8022CFE0 *arg0, void *arg1) {
    void adxt_start_sj(void *, s32);
    M2C_UNK ADXT_StopWithoutLsc(s32);
    void ADXT_SetLnkSw(void *, s32);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK ADXERR_CallErrFunc2(s32, s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void LSC_Start(s32);
    M2C_UNK LSC_Stop(s32);
    M2C_UNK LSC_SetFlowLimit(void *, s32);
    void LSC_SetLpFlg(u8 *, s32);
    void fn_80249918(void *, s32, void *);
    extern const Str803CB0A0 lbl_803CB0A0;
    s32 h94;
    s32 b0;
    s32 p94;
    s32 c94;
    S8022CFE0_f14 *obj;
    T8022CFE0_vt *vt;

    ADXCRS_Enter();
    if (arg0 == NULL || arg1 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB0A0.sF5));
    } else {
        fn_80249918(arg0->fAC, 0x100, arg1);
        arg0->fB0 = (s32)arg0->fAC;
        h94 = arg0->f94;
        LSC_Stop(h94);
        b0 = arg0->fB0;
        p94 = arg0->f94;
        if (arg0 == NULL) {
            ADXERR_CallErrFunc1((s32) lbl_803CB0A0.s0);
        } else if (fn_802404C0(p94, b0, 0, 0, 0xFFFFF) < 0) {
            ADXERR_CallErrFunc2((s32) (lbl_803CB0A0.s30), b0);
        }
        LSC_SetLpFlg((u8 *) h94, 1);
        c94 = arg0->f94;
        if (arg0 == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CB0A0.s99));
        } else {
            ADXT_StopWithoutLsc((s32) arg0);
            ADXCRS_Lock();
            arg0->f2 = 4;
            adxt_start_sj(arg0, arg0->f10);
            obj = arg0->f14;
            vt = obj->f0;
            vt->f14(obj, vt);
            LSC_SetFlowLimit((void *) c94, arg0->f3E << 11);
            LSC_Start(c94);
            ADXT_SetLnkSw(arg0, 1);
            ADXCRS_Unlock();
        }
    }
    ADXCRS_Leave();
}

M2C_UNK ADXT_StopWithoutLsc(s32 arg0);

void ADXT_SetLnkSw(void *arg0, s32 arg1);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

s32 fn_802404C0(s32,s32,s32,s32,s32);

void LSC_Start(s32 arg);

M2C_UNK LSC_Stop(s32 arg0);

M2C_UNK LSC_SetFlowLimit(void *arg0, s32 arg1);

void LSC_SetLpFlg(u8 *arg0, s32 arg1);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

const Str803CB0A0 lbl_803CB0A0 = {
    "E02080848 adxt_EntryFnameRange: parameter error",
    "E4063001:Can't entry file ",
    "E02080855 adxt_EntryAfs: parameter error",
    "E0071301 adxt_EntryAfs: can't entry ",
    "E02080850 adxt_StartSeamless: parameter error",
    "E02080851 adxt_SetSeamlessLp: parameter error",
    "E02080852 adxt_StartFnameRangeLp: parameter error",
    "E0405100 adxt_StartAfsLp: parameter error",
    "E02080854 adxt_GetNumFiles: parameter error",
    "E02080849 adxt_ResetEntry: parameter error"
};
