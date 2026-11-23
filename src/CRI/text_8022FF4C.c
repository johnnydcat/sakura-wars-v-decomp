/* Functions from 0x8022FF4C to 0x80230104, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803CB330 { char s0[41]; char s29[36]; char s4D[227]; } StrPool_803CB330;
#include "cri/sj.h"
#include "cls/S8022CFE0.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022FF4C: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 ADXF_GetFnameRangeEx(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void adxt_StartAfs(S8022CFE0 *arg0, s32 arg1, s32 arg2) {
 M2C_UNK ADXT_Stop();
 M2C_UNK ADXERR_CallErrFunc1(s32);
 M2C_UNK ADXERR_CallErrFunc2(s32,s32);
 void ADXERR_ItoA2(s32,s32,s8*,s32);
 void ADXT_SetLnkSw(void*,s32);
 extern const StrPool_803CB330 lbl_803CB330;
 s8 buf[16];
 s32 b,c,a;
 if(!arg0) {ADXERR_CallErrFunc1((s32)lbl_803CB330.s0);return;}
 ADXT_Stop(arg0);
 if(ADXF_GetFnameRangeEx(arg1,arg2,(s32)arg0->fAC,(s32)&a,(s32)&b,(s32)&c)==0) {
 if(((s32)arg0->f8)==0) {
 ADXERR_ItoA2(arg1,arg2,buf,16);
 ADXERR_CallErrFunc2((s32)(lbl_803CB330.s29),(s32)buf);
 arg0->f60=-1;
 arg0->f1=6;
 return;
 }
 arg0->fB0=(s32)arg0->fAC;
 arg0->fB4=a;
 arg0->fB8=b;
 arg0->fBC=c;
 arg0->f1=1;
 arg0->fA8=1;
 arg0->f2=1;
 ADXT_SetLnkSw(arg0,0);
 }
}

void ADXT_StartFnameRange(S8022CFE0 *arg0, void *arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK ADXT_Stop();
    void fn_80249918(void *, s32, void *);
    void ADXT_SetLnkSw(void *, s32);
    extern const StrPool_803CB330 lbl_803CB330;

    ADXCRS_Enter();
    if (arg0 == NULL || arg1 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB330.s4D));
    } else {
        ADXT_Stop(arg0);
        fn_80249918(arg0->fAC, 0x100, arg1);
        arg0->fB0 = (s32)arg0->fAC;
        arg0->fB4 = 0;
        arg0->fB8 = 0;
        arg0->fBC = 0xFFFFF;
        arg0->f1 = 1;
        arg0->fA8 = 1;
        arg0->f2 = 0;
        ADXT_SetLnkSw(arg0, 0);
    }
    ADXCRS_Leave();
}

M2C_UNK ADXT_Stop(void *arg0);

void ADXT_SetLnkSw(void *arg0, s32 arg1);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

void ADXERR_ItoA2(s32 arg0, s32 arg1, s8 *arg2, s32 arg3);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

const StrPool_803CB330 lbl_803CB330 = { "E02080811 adxt_StartAfs: parameter error", "E8101202 adxt_StartAfs: can't open ", "E02080807 adxt_StartFnameRange: parameter error\000E02080809 adxt_StartMem2: parameter error\000E8101207: can't create sj (adxt_StartMem)\000E02080810 adxt_StartMemIdx: parameter error\000E8101207: can't create sj (adxt_StartMemIdx)\000\000\000\000\000\000" };
