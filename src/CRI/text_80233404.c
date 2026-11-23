/* Functions from 0x80233404 to 0x802337EC, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/adx.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80233404: first parameter of criProcess8026E334 */
/* ADXPD_OBJ: first parameter of ADXPD_SetDly, ADXPD_GetDly */
/* ADXPD_OBJ: first parameter of ADXPD_SetExtPrm, ADXPD_GetExtPrm */
/* ADXPD_OBJ: first parameter of ADXPD_GetStat; merged: S802336C0, S802336D8 */
/* ADXPD_OBJ: first parameter of ADXPD_EntryMono, ADXPD_EntrySte, ADXPD_EntryPl2 */
/* ADXPD_OBJ: first parameter of ADXPD_Start */
/* ADXPD_OBJ: first parameter of ADXPD_GetNumBlk */
/* ADXPD_OBJ: first parameter of ADXPD_ExecHndl */
/* ADXPD_OBJ: pointer type inferred from use (tinf): ADXPD_Create:result */
/* S80233568_p1: first parameter of pointer type inferred from use (tinf): ADXPD_SetDly:arg1, pointer type inferred from use (tinf): ADXPD_SetDly:arg2, pointer type inferred from use (tinf): ADXPD_GetDly:arg1, pointer type inferred from use (tinf): ADXPD_GetDly:arg2 */
#define S80233568_p1_MEMBERS \
    s16 f0; \
    s16 f2;
typedef struct S80233568_p1 { S80233568_p1_MEMBERS } S80233568_p1;
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x804536C8-0x80453A90), in ROM order */

ADXPD_OBJ lbl_804536C8[16] = {0};
s32 lbl_80453A88[2] = {0};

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

void ADXPD_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(lbl_804536C8, 0, 0x3C0);
}

ADXPD_OBJ *ADXPD_Create(void) {
    M2C_UNK ADX_GetCoefficient(s32, s32, s16 *, s16 *);
    s32 count;
    ADXPD_OBJ *result;
    ADXPD_OBJ *p;
    s32 i, j;

    p = lbl_804536C8;
    count = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 8; j++) {
            if (p->used == 0) goto done;
            p++;
            count++;
        }
    }
done:
    if (count == 0x10) {
        return NULL;
    }
    result = &lbl_804536C8[count];
    memset(result, 0, 0x3C);
    result->used = 1;
    result->id = count;
    result->x08 = 0;
    result->stat = 0;
    ADX_GetCoefficient(0x1F4, 0xAC44, &result->k1, &result->k2);
    memset(result->dly, 0, 8);
    return result;
}

void ADXPD_SetCoef(ADXPD_OBJ *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ADX_GetCoefficient(s32, s32, s16 *, s16 *);

    ADX_GetCoefficient(arg2, arg1, &arg0->k1, &arg0->k2);
}

void ADXPD_SetDly(ADXPD_OBJ *arg0, S80233568_p1 *arg1, S80233568_p1 *arg2) {
    arg0->dly[0][0] = (s16) arg1->f0;
    arg0->dly[0][1] = (s16) arg2->f0;
    arg0->dly[1][0] = (s16) arg1->f2;
    arg0->dly[1][1] = (s16) arg2->f2;
}

void ADXPD_GetDly(ADXPD_OBJ *arg0, S80233568_p1 *arg1, S80233568_p1 *arg2) {
    arg1->f0 = (s16) arg0->dly[0][0];
    arg2->f0 = (s16) arg0->dly[0][1];
    arg1->f2 = (s16) arg0->dly[1][0];
    arg2->f2 = (s16) arg0->dly[1][1];
}

void ADXPD_SetExtPrm(ADXPD_OBJ *arg0, s16 arg1, s16 arg2, s16 arg3) {
    arg0->ext1 = arg1;
    arg0->ext2 = arg2;
    arg0->ext3 = arg3;
}

void ADXPD_GetExtPrm(ADXPD_OBJ *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    *arg1 = arg0->ext1;
    *arg2 = arg0->ext2;
    *arg3 = arg0->ext3;
}

void ADXPD_Destroy(s32 *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    *arg0 = 0;
    memset(arg0, 0, 0x3C);
}

s32 ADXPD_GetStat(ADXPD_OBJ *arg0) {
    return arg0->stat;
}

s32 ADXPD_EntryMono(ADXPD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) arg0->stat == 0) {
        arg0->mode = 1;
        arg0->in = arg1;
        arg0->nblk_in = arg2;
        arg0->out0 = arg3;
        arg0->out1 = arg4;
        return 1;
    }
    return 0;
}

s32 ADXPD_EntrySte(ADXPD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) arg0->stat == 0) {
        arg0->mode = 2;
        arg0->in = arg1;
        arg0->nblk_in = arg2;
        arg0->out0 = arg3;
        arg0->out1 = arg4;
        return 1;
    }
    return 0;
}

s32 ADXPD_EntryPl2(ADXPD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) arg0->stat == 0) {
        arg0->mode = 1;
        arg0->in = arg1;
        arg0->nblk_in = arg2;
        arg0->out0 = arg3;
        arg0->out1 = arg4;
        return 1;
    }
    return 0;
}

void ADXPD_Start(ADXPD_OBJ *arg0) {
    if ((s32) arg0->stat == 0) {
        arg0->nblk = 0;
        arg0->stat = 1;
    }
}

void ADXPD_Stop(ADXPD_OBJ *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    arg0->stat = 0;
    memset((u8 *)&arg0->dly[0][0], 0, 8);
}

void ADXPD_Reset(ADXPD_OBJ *arg0) {
    if ((s32) arg0->stat == 3) {
        arg0->stat = 0;
    }
}

s32 ADXPD_GetNumBlk(ADXPD_OBJ *arg0) {
    return arg0->nblk;
}

void ADXPD_ExecHndl(ADXPD_OBJ *p) {
 s32 fn_802371EC(s32,s32,s32,void *,s16,s16,void *,s16,s16);
 void fn_80237848(s32,s32,s32,s32,s32,s32,s32,s32,s32,s16,s16);
 s32 result;
 if(p->stat==1) p->stat=2;
 if(p->stat==2) {
 if(p->mode==1) {
 p->nblk=fn_802371EC(p->in,p->nblk_in,p->out0,p->dly[0],p->k1,p->k2,&p->ext1,p->ext2,p->ext3);
 } else {
 result=((s32 (*)(s32,s32,s32,void *,s32,void *,s16,s16,void *,s16,s16))fn_80237848)(p->in,p->nblk_in,p->out0,p->dly[0],p->out1,p->dly[1],p->k1,p->k2,&p->ext1,p->ext2,p->ext3);
 p->nblk=result;
 if(result%2==1) lbl_80453A88[0]=1;
 }
 p->stat=3;
 }
}

s32 fn_802371EC(s32 arg0, s32 arg1, s32 arg2, void *arg3, s16 arg4, s16 arg5, void *arg6, s16 arg7, s16 arg_sp8);

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10);

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

s32 ADX_GetCoefficient(s32 arg0,s32 arg1,s16 *arg2,s16 *arg3);

