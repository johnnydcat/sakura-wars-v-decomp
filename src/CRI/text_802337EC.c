/* Functions from 0x802337EC to 0x80233AD4, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/adx.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_802337EC: first parameter of criProcess8026E334 */
/* ADXAMP_OBJ: first parameter of ADXAMP_Start */
/* ADXAMP_OBJ: first parameter of ADXAMP_Stop */
/* ADXAMP_OBJ: first parameter of ADXAMP_SetSfreq */
/* ADXB_OBJ: first parameter of ADXB_SetAhxInSj; merged: S80233AB4 */
/* ADXB_OBJ: first parameter of ADXB_SetAhxDecSmpl */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80453A90-0x80453AA0), in ROM order */

void (*lbl_80453A90[1])(void *, s32) = {0};
void (*lbl_80453A94[1])(void *, s32) = {0};
void (*lbl_80453A98[1])(void *) = {0};
void (*lbl_80453A9C[1])(s32) = {0};

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

void fn_802337EC(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);

    if (arg0 != NULL) {
        ADXCRS_Lock();
        memset(arg0, 0, 0x30);
        ADXCRS_Unlock();
    }
}

typedef struct V_fn_80233834_obj {
    u8 p0[0x14];
    void (*f14)(void *);
    void (*f18)(void *,s32,s32,s32 *);
    void (*f1C)(void *,s32,s32 *);
    u8 p20[0x4];
    s32 (*f24)(void *,s32);
} V_fn_80233834_obj;
void ADXAMP_Start(ADXAMP_OBJ *arg0) {
 M2C_UNK memset();
 s32 buf[2]; ADXAMP_OBJ *p; s32 i,n; struct SJ_OBJ *obj;
 for(p=arg0,i=0;i<arg0->nch;p = (ADXAMP_OBJ *)((u8 *)p + 4),i++) p->nsmpl[0]=0;
 arg0->total=0;
 for(p=arg0,i=0;i<arg0->nch;p = (ADXAMP_OBJ *)((u8 *)p + 4),i++) {
 obj=p->sji[0];
 SJ_Reset(obj);
 n=SJ_GetNumData(obj, 0);
 ((V_fn_80233834_obj *)*(void**)obj)->f18(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 ((V_fn_80233834_obj *)*(void**)obj)->f1C(obj,0,buf);
 }
 for(p=arg0,i=0;i<arg0->nch;p = (ADXAMP_OBJ *)((u8 *)p + 4),i++) {
 obj=p->sjo[0];
 SJ_Reset(obj);
 n=SJ_GetNumData(obj, 0);
 ((V_fn_80233834_obj *)*(void**)obj)->f18(obj,0,n,buf);
 memset((void*)buf[0],0,buf[1]);
 ((V_fn_80233834_obj *)*(void**)obj)->f1C(obj,0,buf);
 }
 arg0->stat=2;
}

void ADXAMP_Stop(ADXAMP_OBJ *arg0) {
    arg0->stat = 0;
}

void ADXAMP_SetSfreq(ADXAMP_OBJ *arg0, s32 arg1) {
    arg0->sfreq = arg1;
}

void ADXB_SetAhxInSj(ADXB_OBJ *arg0, s32 arg1) {
    void *temp = arg0->ahx;

    if (temp != 0) {
        lbl_80453A90[0](temp, arg1);
    }
}

void ADXB_SetAhxDecSmpl(ADXB_OBJ *arg0, s32 arg1) {
    void *temp = arg0->ahx;

    if (temp != 0) {
        lbl_80453A94[0](temp, arg1);
    }
    arg0->nsmpl96 = arg1;
    arg0->xC0 = arg1 / 96;
    if (arg0->xC0 <= 0) {
        arg0->xC0 = 1;
    }
}

void ADXB_ExecOneAhx(s32 arg0) {

    lbl_80453A9C[0](arg0);
}

void ADXB_AhxTermSupply(ADXB_OBJ *arg0) {
    void *temp = arg0->ahx;

    if (temp != 0) {
        lbl_80453A98[0](temp);
    }
}

