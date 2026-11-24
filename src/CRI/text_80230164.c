/* Functions from 0x80230104 to 0x80232460, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/adx.h"
#include "cri/sj.h"
#include "cri/svm.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80230164: first parameter of criProcess8026E334 */
/* ADXT_OBJ: first parameter of adxt_Destroy, ADXT_GetOutVol, ADXT_SetSvrFreq, ADXT_GetErrCode, ADXT_GetStatPause, ADXT_TermSupply, ADXT_SetTimeOfst, ADXT_GetDecNumSmpl, fn_80232418 (merged) */
/* ADXT_OBJ: first parameter of ADXT_GetStat, ADXT_GetNumSmpl, ADXT_GetSfreq (merged) */
/* ADXT_OBJ: first parameter of adxt_get_smpl_time, adxt_GetTime, ADXT_DiscardSmpl, adxt_InsertSilence (merged) */
/* ADXT_OBJ: first parameter of adxt_SetOutPan */
/* ADXT_OBJ: first parameter of fn_802318B8 */
/* pointee structs (pointer analysis, s58) */

/* ---- moved from CRI/text_8022FF4C.c ---- */

ADXT_OBJ *adxt_Create(s32 arg0, s32 arg1, s32 arg2);
void ADXCRS_Enter(void);
void ADXCRS_Leave(void);
ADXT_OBJ *ADXT_Create(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    ADXT_OBJ *adxt_Create(s32, s32, s32);
    ADXT_OBJ *temp_r31;

    ADXCRS_Enter();
    temp_r31 = adxt_Create(arg0, arg1, arg2);
    ADXCRS_Leave();
    return temp_r31;
}
/* ---- end of moved functions ---- */

typedef union CriIntFloat80231BE4 { f64 d; u32 words[2]; } CriIntFloat80231BE4;

extern __declspec(section ".data") u32 adxt_time_adjust_sw;

SJ SJRBF_Create(u8 *, s32, s32);

extern s32 adxt_output_mono_flag;

typedef struct CriUpdateState {
    void (*begin)(s32); s32 begin_arg;
    void (*end)(s32); s32 end_arg;
    void (*before_update)(s32); s32 before_arg;
    void (*after_update)(s32); s32 after_arg;
    s32 unk20, state;
    u8 pad28[0x10];
    s32 time_unit;   /* 0x38 time units per second */
    s32 nsvr;        /* 0x3C server passes */
    f32 time_err;    /* 0x40 last time correction */
} CriUpdateState;

extern CriUpdateState lbl_80453638;
extern s32 lbl_80453658[];
/* .bss of this file (0x80453660-0x804536B8; lbl_80453638/lbl_80453658 stay in auto_data/bss_80453638.c), in ROM order */
s32 lbl_80453660[1] = {0};
s32 lbl_80453664[1] = {0};
void (*lbl_80453668[1])(void *) = {0};
void (*lbl_8045366C[1])(void *) = {0};
s32 lbl_80453670[0x12] = {0};
extern ADXT_OBJ adxt_obj[];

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

extern s32 adxstm_seteos_sct;


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

ADXSJD ADXSJD_Create(SJ sji,s32 count,SJ *sjo);

void ADXSJD_Destroy(ADXSJD arg0);

M2C_UNK ADXSJD_GetStat(ADXSJD arg0);

void ADXSJD_SetInSj(ADXSJD arg0, SJ arg1);

void ADXSJD_SetMaxDecSmpl(void *arg0, s32 arg1);

void ADXSJD_TermSupply(ADXSJD arg0);

void ADXSJD_Start(ADXSJD arg0);

void ADXSJD_Stop(ADXSJD arg0);

void ADXSJD_ExecServer(void);

s32 ADXSJD_GetDecDtLen(ADXSJD arg0);

s32 ADXSJD_GetDecNumSmpl(ADXSJD arg0);

void ADXSJD_SetLnkSw(ADXSJD arg0, s32 arg1);

void fn_8022E5FC(void *arg0, s32 arg1);

void fn_8022E604(void *arg0, s32 arg1, s32 arg2);

s32 ADXSJD_GetSfreq(ADXSJD arg0);

s32 ADXSJD_GetNumChan(ADXSJD arg0);

s32 ADXSJD_GetOutBps(ADXSJD arg0);

s32 ADXSJD_GetBlkSmpl(ADXSJD arg0);

s32 ADXSJD_GetTotalNumSmpl(ADXSJD arg0);

s32 ADXSJD_GetNumLoop(ADXSJD arg0);

s32 ADXSJD_GetLpStartOfst(ADXSJD arg0);

s32 ADXSJD_GetLpEndOfst(void *arg0);

s16 ADXSJD_GetDefOutVol(ADXSJD arg0);

s16 ADXSJD_GetDefPan(ADXSJD arg0, s32 arg1);

ADXSTM ADXSTM_Create(SJ arg0, s32 arg1);
s32 ADXSTM_Destroy();

void ADXSTM_BindFileNw(ADXSTM arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

M2C_UNK ADXSTM_ReleaseFileNw(ADXSTM arg0);

s32 ADXSTM_Seek(ADXSTM arg0, s32 arg1);

s32 ADXSTM_Tell(ADXSTM arg0);

s32 ADXSTM_Start(ADXSTM arg0);

M2C_UNK ADXSTM_StopNw(ADXSTM arg0);

void ADXSTM_EntryEosFunc(ADXSTM arg0, s32 arg1, s32 arg2);

M2C_UNK ADXSTM_SetEos(ADXSTM arg0, s32 arg1);

s32 ADXSTM_SetBufSize(ADXSTM arg0, s32 arg1, s32 arg2);

s32 ADXSTM_GetFileSct(void *arg0);

typedef struct Str803CB488 {
    /* 0x000 */ char s0[0x27]; /* "E02080804 adxt_Create: parameter error" */
    /* 0x027 */ char s27[0x29]; /* "E03100801 adxt_Create: Too many handles." */
    /* 0x050 */ char s50[0x2F]; /* "E06022201 adxt_Create: Work size is too short." */
    /* 0x07F */ char s7F[0x28]; /* "E02080805 adxt_Destroy: parameter error" */
    /* 0x0A7 */ char sA7[0x25]; /* "E02080813 adxt_Stop: parameter error" */
    /* 0x0CC */ char sCC[0x28]; /* "E02080812 adxt_StartSj: parameter error" */
    /* 0x0F4 */ char sF4[0x28]; /* "E02080814 adxt_GetStat: parameter error" */
    /* 0x11C */ char s11C[0x2F]; /* "E02080837 adxt_GetNumSmplObuf: parameter error" */
    /* 0x14B */ char s14B[0x28]; /* "E02080815 adxt_GetTime: parameter error" */
    /* 0x173 */ char s173[0x2B]; /* "E02080817 adxt_GetNumSmpl: parameter error" */
    /* 0x19E */ char s19E[0x29]; /* "E02080819 adxt_GetSfreq: parameter error" */
    /* 0x1C7 */ char s1C7[0x2B]; /* "E02080820 adxt_GetNumChan: parameter error" */
    /* 0x1F2 */ char s1F2[0x2A]; /* "E02080822 adxt_GetHdrLen: parameter error" */
    /* 0x21C */ char s21C[0x2A]; /* "E02080821 adxt_GetFmtBps: parameter error" */
    /* 0x246 */ char s246[0x31]; /* "E02080825 adxt_SetOutPan: Null pointer is passed" */
    /* 0x277 */ char s277[0x2A]; /* "E07041801 adxt_SetOutPan: parameter error" */
    /* 0x2A1 */ char s2A1[0x29]; /* "E8101208 adxt_SetOutPan: parameter error" */
    /* 0x2CA */ char s2CA[0x2A]; /* "E02080826 adxt_GetOutPan: parameter error" */
    /* 0x2F4 */ char s2F4[0x2E]; /* "E02080870 adxt_SetOutBalance: parameter error" */
    /* 0x322 */ char s322[0x2E]; /* "E02080871 adxt_GetOutBalance: parameter error" */
    /* 0x350 */ char s350[0x2A]; /* "E02080823 adxt_SetOutVol: parameter error" */
    /* 0x37A */ char s37A[0x2A]; /* "E02080824 adxt_GetOutVol: parameter error" */
    /* 0x3A4 */ char s3A4[0x2B]; /* "E02080840 adxt_SetSvrFreq: parameter error" */
    /* 0x3CF */ char s3CF[0x2E]; /* "E02080838 adxt_SetReloadTime: parameter error" */
    /* 0x3FD */ char s3FD[0x30]; /* "E03111501 adxt_ResetReloadTime: parameter error" */
    /* 0x42D */ char s42D[0x2D]; /* "E02080839 adxt_SetReloadSct: parameter error" */
    /* 0x45A */ char s45A[0x2E]; /* "E02080834 adxt_GetNumSctIbuf: parameter error" */
    /* 0x488 */ char s488[0x32]; /* "E02080835 adxt_GetIbufRemainTime: parameter error" */
    /* 0x4BA */ char s4BA[0x2D]; /* "E02080836 ADXT_IsIbufSafety: parameter error" */
    /* 0x4E7 */ char s4E7[0x2C]; /* "E02080802 adxt_IsCompleted: parameter error" */
    /* 0x513 */ char s513[0x2B]; /* "E02080843 adxt_GetErrCode: parameter error" */
    /* 0x53E */ char s53E[0x2D]; /* "E02080844 adxt_ClearErrCode: parameter error" */
    /* 0x56B */ char s56B[0x29]; /* "E02080829 adxt_GetLpCnt: parameter error" */
    /* 0x594 */ char s594[0x29]; /* "E02080828 adxt_SetLpFlg: parameter error" */
    /* 0x5BD */ char s5BD[0x2B]; /* "E02080833 adxt_GetInputSj: parameter error" */
    /* 0x5E8 */ char s5E8[0x31]; /* "E02080830 adxt_SetWaitPlayStart: parameter error" */
    /* 0x619 */ char s619[0x31]; /* "E02080831 adxt_IsReadyPlayStart: parameter error" */
    /* 0x64A */ char s64A[0x26]; /* "E02080846 adxt_Pause: parameter error" */
    /* 0x670 */ char s670[0x2D]; /* "E02080847 adxt_GetStatPause: parameter error" */
    /* 0x69D */ char s69D[0x26]; /* "E2005111601 : NULL pointer is passed." */
    /* 0x6C3 */ char s6C3[0x1D]; /* "E2006110200: Invalid values." */
    /* 0x6E0 */ char s6E0[0x2E]; /* "E02080818 adxt_GetDecNumSmpl: parameter error" */
    /* 0x70E */ char s70E[0x2C]; /* "E04041901 adxt_GetDecDtLen: parameter error" */
    /* 0x73A */ char s73A[0x29]; /* "E04041902 ADXT_SetCbDec: parameter error" */
    /* 0x763 */ char s763[0x2D]; /* "E02080860 adxt_SetKeyString: parameter error" */
} Str803CB488;
ADXT_OBJ *adxt_Create(s32 arg0, s32 arg1, s32 arg2) {
            M2C_UNK ADXERR_CallErrFunc1(s32);
    void adxt_Destroy(ADXT_OBJ *);
    void *ADXRNA_Create(SJ *, s32, s32);
    void *fn_80240154(SJ);
    void LSC_SetStmHndl(void *, ADXSTM);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const Str803CB488 lbl_803CB488;
    CriIntFloat80231BE4 u;
    ADXT_OBJ *p;
    s32 i;
    s32 base;
    s32 rest;
    s32 work;
    const f64 *bias;
    const f32 *factor;

    base = (arg1 + 0x3F) & ~0x3F;
    rest = arg2 - (base - arg1);
    if (arg0 < 0 || arg1 == 0 || arg2 < 0) {
        ADXERR_CallErrFunc1((s32) lbl_803CB488.s0);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (adxt_obj[i].used == 0) {
            break;
        }
    }
    if (i == 16) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s27));
        return 0;
    }
    p = &adxt_obj[i];
    memset(p, 0, 0xC4);
    p->maxnch = arg0;
    work = (arg0 * 0x3060) << 1;
    p->ibuf = (u8 *)(base + work);
    p->ibufsize = (rest - work - 0x124) / 2048 * 2048;
    if (p->ibufsize < 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s50));
        return 0;
    }
    p->ibufxsize = 0x24;
    p->wkend = p->ibuf + p->ibufsize + 0x24;
    p->obuf = (u8 *)base;
    p->obufsize = 0x2000;
    p->obufstride = 0x2060;
    p->sji = 0;
    p->sjf = SJRBF_Create(p->ibuf, p->ibufsize, 0x24);
    if (p->sjf == 0) {
        adxt_Destroy(p);
        return 0;
    }
    p->stm = ADXSTM_Create(p->sjf, 0);
    if (p->stm == 0) {
        adxt_Destroy(p);
        return 0;
    }
    for (i = 0; i < arg0; i++) {
        p->sjo[i] = SJRBF_Create(p->obuf + p->obufstride * i * 2,
            p->obufsize * 2, (p->obufstride - p->obufsize) * 2);
        if (p->sjo[i] == 0) {
            adxt_Destroy(p);
            return 0;
        }
    }
    p->sjd = ADXSJD_Create(p->sjf, arg0, p->sjo);
    if (p->sjd == NULL) {
        adxt_Destroy(p);
        return 0;
    }
    p->rna = ADXRNA_Create(p->sjo, arg0, base + arg0 * 0x40C0);
    if (p->rna == 0) {
        adxt_Destroy(p);
        return 0;
    }
    p->lsc = fn_80240154(p->sjf);
    if (p->lsc == 0) {
        adxt_Destroy(p);
        return 0;
    }
    LSC_SetStmHndl(*(void *volatile *)&p->lsc, p->stm); /* reloaded (the original reads it through another view) */
    ADXCRS_Lock();
    p->svrfreq = lbl_80453660[0];
    p->ibuf_nsct = p->ibufsize / 2048;
    p->reload_nsct = 0.85f * (f32) p->ibuf_nsct;
    p->outvol = 0;
    for (i = 0; i < arg0; i++) {
        p->outpan[i] = -0x80;
    }
    p->outbal = 0;

    p->lpsw = 1;
    p->x54 = 0;
    p->x58 = 0;
    p->x5c = 0;
    p->errcode = 0;
    p->x64 = 0;
    p->x68 = 0;
    p->x6a = 0;
    p->autorcvr = 1;
    p->x72 = 0;
    p->timeofst = 0;
    p->lnksw = 0;
    if (p->sjd != NULL) {
        ADXSJD_SetLnkSw(p->sjd, 0);
    }
    p->xa9 = 1;
    p->used = 1;
    ADXCRS_Unlock();
    return p;
}

M2C_UNK ADXT_Destroy(ADXT_OBJ *adxt) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_Destroy(ADXT_OBJ *);

    ADXCRS_Enter();
    adxt_Destroy(adxt);
    ADXCRS_Leave();
}

void adxt_Destroy(ADXT_OBJ *arg0) {
M2C_UNK ADXERR_CallErrFunc1(s32);
M2C_UNK LSC_Stop(void *);
M2C_UNK ADXSTM_Destroy(ADXSTM);
void ADXRNA_Destroy(void *);
M2C_UNK LSC_Destroy(void *);
void ADXAMP_Destroy(ADXAMP);
void adxt_StopWithoutLsc(ADXT_OBJ *);
void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);
extern const Str803CB488 lbl_803CB488;
SJ obj;
void *p;
s32 i;
if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CB488.s7F));return;}
if(lbl_80453668[0]) lbl_80453668[0](arg0);
if(lbl_8045366C[0]) lbl_8045366C[0](arg0);
if((s32)arg0->used==1) {
if(!arg0) ADXERR_CallErrFunc1((s32)(lbl_803CB488.sA7));
else {
if(arg0->stm) ADXSTM_ReleaseFileNw(arg0->stm);
ADXCRS_Lock();
if((s32)arg0->mode==4) {
LSC_Stop(arg0->lsc);
obj=arg0->sji;
if(obj) SJ_Reset(obj);
}
adxt_StopWithoutLsc(arg0);
ADXCRS_Unlock();
}
}
p=arg0->rna;if(p){arg0->rna=0;ADXRNA_Destroy(p);}
p=arg0->sjd;if(p){arg0->sjd=0;ADXSJD_Destroy(p);}
p=arg0->stm;if(p){arg0->stm=0;ADXSTM_EntryEosFunc(p,0,0);ADXSTM_Destroy(p);}
p=arg0->lsc;if(p){arg0->lsc=0;LSC_Destroy(p);}
ADXCRS_Lock();
obj=arg0->sjf;if(obj){arg0->sjf=0;SJ_Destroy(obj);}
for(i=0;i<arg0->maxnch;i++) {
obj=arg0->sjo[i];if(obj){arg0->sjo[i]=0;SJ_Destroy(obj);}
obj=arg0->sjx[i];if(obj){arg0->sjx[i]=0;SJ_Destroy(obj);}
obj=arg0->sjy[i];if(obj){arg0->sjy[i]=0;SJ_Destroy(obj);}
}
p=arg0->amp;if(p){arg0->amp=0;ADXAMP_Destroy(p);}
memset(arg0,0,0xC4);arg0->used=0;ADXCRS_Unlock();
}

void ADXT_DestroyAll(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_Destroy(ADXT_OBJ *);
   s32 var_r31;
    ADXT_OBJ *var_r30;

    ADXCRS_Enter();
    var_r31 = 0;
    var_r30 = adxt_obj;
    do {
        if ((s32) (u8)var_r30->used == 1) {
            adxt_Destroy(var_r30);
        }
        var_r31 += 1;
        var_r30++;
    } while (var_r31 < 0x10);
    ADXCRS_Leave();
}

void adxt_start_sj(ADXT_OBJ *arg0, SJ arg1) {
    extern s32 adxt_vsync_cnt[];
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void fn_80231A88(ADXT_OBJ *, s32);
    void ADXAMP_Start(ADXAMP);
    ADXT_OBJ *p;
    s32 i;
    SJ obj;

    i = 0;
    p = arg0;
    for (; i < arg0->maxnch; i++) {
        obj = p->sjo[0];
        SJ_Reset(obj);
        p = (ADXT_OBJ *)((u8 *)&p->sjd);
    }
    ADXSJD_SetInSj(arg0->sjd, arg1);
    arg0->sji = arg1;
    ADXSJD_Start(arg0->sjd);
    arg0->stat = 1;
    arg0->lpcnt = 0;
    arg0->x71 = 0;
    arg0->lpendsct = 0x7FFFFFFF;
    arg0->trapnsmpl = -1;
    arg0->x9c = 0;
    arg0->decsmpl = 0;
    arg0->startvsync = adxt_vsync_cnt[0];
    arg0->xc0 = 0;
    if (((s8)arg0->mode) == 4) {
        ADXCRS_Enter();
        fn_80231A88(arg0, 0);
        ADXCRS_Leave();
    }
    if (arg0->amp != 0) {
        ADXAMP_Start(arg0->amp);
    }
}

void adxt_start_stm(ADXT_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
ADXSTM_SetBufSize(arg0->stm, arg0->reload_nsct << 11, arg0->ibuf_nsct << 11);
ADXSTM_SetEos(arg0->stm, adxstm_seteos_sct);
ADXSTM_EntryEosFunc(arg0->stm, 0, 0);
ADXSTM_Seek(arg0->stm, 0);
ADXSTM_StopNw(arg0->stm);
ADXSTM_ReleaseFileNw(arg0->stm);
ADXSTM_BindFileNw(arg0->stm, arg1, arg2, arg3, (s64)arg4 << 11);
ADXSTM_Start(arg0->stm);
adxt_start_sj(arg0, arg0->sjf);
}

M2C_UNK ADXT_StartSj(ADXT_OBJ *arg0, SJ arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK LSC_Stop(void *);
    void adxt_StopWithoutLsc(ADXT_OBJ *);
    extern const Str803CB488 lbl_803CB488;
    SJ temp_r3;

    ADXCRS_Enter();
    if (arg0 == NULL || arg1 == 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.sCC));
    } else {
        if (arg0 == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CB488.sA7));
        } else {
            if (((s32)arg0->stm) != 0) {
                ADXSTM_ReleaseFileNw(arg0->stm);
            }
            ADXCRS_Lock();
            if ((s32) arg0->mode == 4) {
                LSC_Stop(arg0->lsc);
                temp_r3 = arg0->sji;
                if (temp_r3 != NULL) {
                    SJ_Reset(temp_r3);
                }
            }
            adxt_StopWithoutLsc(arg0);
            ADXCRS_Unlock();
        }
        ADXCRS_Lock();
        arg0->mode = 3;
        adxt_start_sj(arg0, arg1);
        arg0->lnksw = 1;
        if (arg0->sjd != NULL) {
            ADXSJD_SetLnkSw(arg0->sjd, 1);
        }
        ADXCRS_Unlock();
    }
    ADXCRS_Leave();
}

M2C_UNK ADXT_StopWithoutLsc(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_StopWithoutLsc(ADXT_OBJ *);

    ADXCRS_Enter();
    adxt_StopWithoutLsc(arg0);
    ADXCRS_Leave();
}

void adxt_StopWithoutLsc(ADXT_OBJ * arg0);
void adxt_StopWithoutLsc(ADXT_OBJ *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXRNA_SetTransSw();
    void ADXRNA_SetPlaySw();
    void ADXSJD_Stop(ADXSJD);
    void ADXAMP_Stop(ADXAMP);
    struct SJ_OBJ *obj;
    void *temp;

    ADXCRS_Lock();
    ADXRNA_SetTransSw((s32)arg0->rna, 0);
    ADXRNA_SetPlaySw((s32)arg0->rna, 0);
    ADXSJD_Stop(arg0->sjd);
    if ((s32) arg0->mode == 2) {
        obj = (void *)arg0->sji;
        if (obj != NULL) {
            arg0->sji = 0;
            SJ_Destroy(obj);
        }
    }
    temp = (void *)arg0->amp;
    if (temp != NULL) {
        ADXAMP_Stop(temp);
    }
    arg0->sji = 0;
    arg0->stat = 0;
    arg0->stmstart = 0;
    ADXCRS_Unlock();
}

M2C_UNK ADXT_Stop(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK LSC_Stop(void *);
    void adxt_StopWithoutLsc(ADXT_OBJ *);
    extern const Str803CB488 lbl_803CB488;
    SJ temp_r3;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.sA7));
    } else {
        if (arg0->stm != 0) {
            ADXSTM_ReleaseFileNw(arg0->stm);
        }
        ADXCRS_Lock();
        if ((s32) arg0->mode == 4) {
            LSC_Stop(arg0->lsc);
            temp_r3 = arg0->sji;
            if (temp_r3 != NULL) {
                SJ_Reset(temp_r3);
            }
        }
        adxt_StopWithoutLsc(arg0);
        ADXCRS_Unlock();
    }
    ADXCRS_Leave();
}

s32 ADXT_GetStat(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.sF4));
        var_r31 = -1;
    } else {
        var_r31 = arg0->stat;
    }
    ADXCRS_Leave();
    return var_r31;
}

void adxt_get_smpl_time(ADXT_OBJ *arg0,s32 *arg1,s32 *arg2) {
M2C_UNK ADXERR_CallErrFunc1(s32);
void ADXRNA_GetNumData(void);
extern const Str803CB488 lbl_803CB488;
s32 count,half;
u8 mode=arg0->stat;
if((u8)(mode-3)<=1U) {
*arg2=ADXSJD_GetSfreq(arg0->sjd);
count=ADXSJD_GetDecNumSmpl(arg0->sjd);
if(!arg0) {
ADXERR_CallErrFunc1((s32)(lbl_803CB488.s11C));
half=-1;
} else {
struct SJ_OBJ *obj=arg0->sjo[0];
if(obj) half=SJ_GetNumData(obj, 1)/2;
else half=0;
}
{ s32 used=((s32 (*)(s32))ADXRNA_GetNumData)((s32)arg0->rna);
used+=half;
count-=used;
*arg1=arg0->decsmpl+count; }
} else if((s8)mode==5) {
*arg1=ADXSJD_GetTotalNumSmpl(arg0->sjd);
*arg2=ADXSJD_GetSfreq(arg0->sjd);
*arg1=*arg1*(16/((s32 (*)(void *))ADXSJD_GetOutBps)(arg0->sjd));
*arg1+=arg0->decsmpl;
} else {
*arg1=0;
*arg2=1;
}
*arg1+=arg0->timeofst;
if(*arg1<0) *arg1=0;
}

void ADXT_GetTime(void *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_GetTime(ADXT_OBJ *, s32 *, s32 *);

    ADXCRS_Enter();
    adxt_GetTime(arg0, (s32 *)arg1, (s32 *)arg2);
    ADXCRS_Leave();
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void adxt_GetTime(ADXT_OBJ *arg0, s32 *arg1, s32 *arg2);
void adxt_GetTime(ADXT_OBJ *arg0, s32 *arg1, s32 *arg2) {
 s32 __cvt_fp2unsigned(f64);
 M2C_UNK ADXERR_CallErrFunc1(s32);
 extern const Str803CB488 lbl_803CB488;
 extern s32 adxt_vsync_cnt[];
 struct { CriUpdateState *p; } state;
 s32 spC, sp8;
 f32 diff;
 s32 saved, updates, scaled;
 u8 mode;
 state.p=&lbl_80453638;
 if (!arg0 || !arg1 || !arg2) { ADXERR_CallErrFunc1((s32)(lbl_803CB488.s14B)); return; }
 if (!state.p->unk20) { adxt_get_smpl_time(arg0,arg1,arg2); return; }
 state.p->time_err=0.0f;
 mode=arg0->stat;
 if ((u8)(mode-3)<=1U) {
 if (!arg0->x72) *arg1=arg0->x9c+(adxt_vsync_cnt[0]-arg0->startvsync)*100;
 else *arg1=arg0->x9c;
 adxt_get_smpl_time(arg0,&spC,&sp8);
 diff=1000.0f*((f32)spC/(f32)sp8-(f32)*arg1/(f32)state.p->time_unit);
 state.p->time_err=diff;
 if(diff>60.0f||diff<-60.0f){
 if(adxt_time_adjust_sw==1U){saved=state.p->unk20;state.p->unk20=0;adxt_GetTime(arg0,&spC,&sp8);updates=state.p->nsvr;state.p->unk20=saved;state.p->nsvr=updates+1;}
 arg0->x9c=__cvt_fp2unsigned((f32)state.p->time_unit*((f32)spC/(f32)sp8));
 arg0->startvsync=adxt_vsync_cnt[0];
 }
 }else if((s8)mode==5){
 spC=ADXSJD_GetTotalNumSmpl(arg0->sjd);
 sp8=ADXSJD_GetSfreq(arg0->sjd);
 scaled=spC*(16/((s32(*)(void*))ADXSJD_GetOutBps)(arg0->sjd));
 *arg1=(s32)((f32)state.p->time_unit*((f32)(spC=scaled)/(f32)sp8));
 *arg1+=arg0->x9c+1;
 }else *arg1=0;
 *arg1+=arg0->timeofst;
 *arg2=state.p->time_unit;
}
#pragma global_optimizer reset

s32 ADXT_GetNumSmpl(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s173));
        var_r31 = -1;
    } else {
        var_r31 = arg0->stat >= 2 ? ADXSJD_GetTotalNumSmpl(arg0->sjd) : 0;
    }
    ADXCRS_Leave();
    return var_r31;
}

s32 ADXT_GetSfreq(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s19E));
        var_r31 = -1;
    } else {
        var_r31 = arg0->stat >= 2 ? ADXSJD_GetSfreq(arg0->sjd) : 0;
    }
    ADXCRS_Leave();
    return var_r31;
}

s32 ADXT_GetNumChan(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s1C7));
        var_r31 = -1;
    } else {
        var_r31 = ((s8)arg0->stat) >= 2 ? ADXSJD_GetNumChan(arg0->sjd) : 0;
    }
    ADXCRS_Leave();
    return var_r31;
}

M2C_UNK ADXT_SetOutPan(void *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_SetOutPan(ADXT_OBJ *, s32, s32);

    ADXCRS_Enter();
    adxt_SetOutPan(arg0, arg1, arg2);
    ADXCRS_Leave();
}

void adxt_SetOutPan(ADXT_OBJ *arg0, s32 arg1, s32 arg2);
void adxt_SetOutPan(ADXT_OBJ *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void ADXRNA_SetOutPan();
    s16 ADXSJD_GetDefPan(ADXSJD, s32);
    s32 ADXSJD_GetNumChan(ADXSJD);
    extern const Str803CB488 lbl_803CB488;
    s32 val;
    s32 var;
    s32 amount;

    var = arg2;
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s246));
        return;
    }
    if (arg1 != 0 && arg1 != 1) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s277));
        return;
    }
    if (arg2 != -0x80) {
        if (arg2 < -0xF) {
            var = -0xF;
        } else if (arg2 > 0xF) {
            var = 0xF;
        }
    }
    if ((s32) arg0->xa9 == 1) {
        val = ADXSJD_GetDefPan(arg0->sjd, arg1);
        if (val == -0x80) {
            val = 0;
        }
    } else {
        val = 0;
    }
    if (adxt_output_mono_flag == 0) {
        if (var == -0x80) {
            if (ADXSJD_GetNumChan(arg0->sjd) == 2) {
                amount = 0xF;
                if (arg1 == 0) {
                    amount = -0xF;
                }
            } else {
                amount = 0;
            }
            amount += val;
        } else {
            amount = var + val;
        }
    } else {
        amount = 0;
    }
    arg0->outpan[arg1] = var;
    if (arg1 < (s8) arg0->maxnch) {
        ADXRNA_SetOutPan(arg0->rna, arg1, amount);
    } else {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s2A1));
    }
}

typedef struct S_ADXT_GetOutPan_arg0 {
    u8 p0[0x42];
    s16 f42;
} S_ADXT_GetOutPan_arg0;
s32 ADXT_GetOutPan(S_ADXT_GetOutPan_arg0 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s2CA));
        var_r31 = 0;
    } else {
        var_r31 = (&arg0->f42)[arg1];
    }
    ADXCRS_Leave();
    return var_r31;
}

void ADXT_SetOutVol(u8 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void ADXRNA_SetOutVol(s32, s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r4;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s350));
    } else {
        *(s16 *) (arg0 + 0x40) = arg1;
        var_r4 = (s32) arg0[0xA9] == 1 ? ADXSJD_GetDefOutVol(*(void **) (arg0 + 0x4)) : 0;
        ADXRNA_SetOutVol(*(s32 *) (arg0 + 0xC), *(s16 *) (arg0 + 0x40) + var_r4);
    }
    ADXCRS_Leave();
}

s32 ADXT_GetOutVol(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s37A));
        var_r31 = 0;
    } else {
        var_r31 = arg0->outvol;
    }
    ADXCRS_Leave();
    return var_r31;
}

void ADXT_SetDefSvrFreq(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    lbl_80453660[0] = arg0;
    lbl_80453664[0] = arg0;
    ADXCRS_Leave();
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void ADXT_SetSvrFreq(ADXT_OBJ *arg0,s32 arg1) {
void ADXCRS_Enter(void);
void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32);
extern const Str803CB488 lbl_803CB488;
void *stream;
s32 size;
s32 block;
ADXCRS_Enter();
if(!arg0) ADXERR_CallErrFunc1((s32)(lbl_803CB488.s3A4));
else {
arg0->svrfreq=arg1;
lbl_80453664[0]=arg1;
stream=arg0->sjd;
if(ADXSJD_GetStat(stream)==2) {
size=ADXSJD_GetSfreq(stream);
if(ADXSJD_GetNumLoop(stream)>0) arg0->maxdecsmpl=(size/arg0->svrfreq)*3;
else arg0->maxdecsmpl=((size/arg0->svrfreq)*3)/2;
block=ADXSJD_GetBlkSmpl(stream)*2;
arg0->maxdecsmpl=block*((arg0->maxdecsmpl+block)/block);
ADXSJD_SetMaxDecSmpl(stream,arg0->maxdecsmpl);
}
}
ADXCRS_Leave();
}
#pragma global_optimizer reset

s32 adxt_GetNumSctIbuf(ADXT_OBJ *arg0) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    SJ obj;

    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s45A));
        return -1;
    }
    obj = arg0->sji;
    if (obj != NULL) {
        return SJ_GetNumData(obj, 1) / 2048;
    }
    return 0;
}

typedef struct S_adxt_GetNumSmplObuf_arg0 {
    u8 p0[0x18];
    u8 f18[0x4];
} S_adxt_GetNumSmplObuf_arg0;
s32 adxt_GetNumSmplObuf(S_adxt_GetNumSmplObuf_arg0 *arg0, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    struct SJ_OBJ *obj;

    if (arg0 == NULL || arg1 < 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s11C));
        return -1;
    }
    obj = ((void **) (arg0->f18))[arg1];
    if (obj != NULL) {
        return SJ_GetNumData(obj, 1) / 2;
    }
    return 0;
}

void fn_802318B8(ADXT_OBJ *arg0, u8 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->autorcvr = arg1;
    ADXCRS_Leave();
}

M2C_UNK ADXT_ExecServer(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_ExecServer(void);

    ADXCRS_Enter();
    adxt_ExecServer();
    ADXCRS_Leave();
}

void adxt_ExecServer(void);
void adxt_ExecServer(void) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXSJD_ExecServer(void);
    M2C_UNK ADXT_ExecHndl(ADXT_OBJ *);
    void ADXRNA_ExecServer(void);
    CriUpdateState *state=&lbl_80453638;
    ADXT_OBJ *entry;
    s32 i;
    ADXCRS_Lock();
    if(state->state) { ADXCRS_Unlock(); return; }
    state->state=1;
    ADXCRS_Unlock();
    if(state->begin) state->begin(state->begin_arg);
    ADXSJD_ExecServer();
    state->state=2;
    entry=adxt_obj;
    i=0;
    do {
        if((s32)(u8)entry->used==1) ADXT_ExecHndl(entry);
        i++;
        entry++;
    } while(i<16);
    state->state=3;
    if(state->before_update) state->before_update(state->before_arg);
    ADXRNA_ExecServer();
    if(state->after_update) state->after_update(state->after_arg);
    state->state=0;
    if(state->end) state->end(state->end_arg);
}

s32 ADXT_GetErrCode(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s513));
        var_r31 = -1;
    } else {
        var_r31 = arg0->errcode;
    }
    ADXCRS_Leave();
    return var_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_80231A88(ADXT_OBJ *arg0,s32 arg1);
void fn_80231A88(ADXT_OBJ *arg0,s32 arg1) {
    s32 ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 start,current,position,length;
    SJ obj;
    if(!arg0) {
        ADXERR_CallErrFunc1((s32)(lbl_803CB488.s594));
        return;
    }
    obj=arg0->sji;
    if(!obj) current=0;
    else current=SJ_GetNumData(obj, 1);
    if((s32)arg0->mode!=4 && (s32)arg0->lpsw==1 && arg1==0) {
        position=current+ADXSJD_GetDecDtLen(arg0->sjd);
        start=((ADXSJD_GetLpStartOfst(arg0->sjd)+2047)/2048)<<11;
        length=(((ADXSJD_GetLpEndOfst(arg0->sjd)+2047)/2048)<<11)-start;
        if(length<=0) arg0->xc0=0;
        else arg0->xc0=start+length*((position-start)/length);
    }
    arg0->lpsw=arg1;
}
#pragma global_optimizer reset

M2C_UNK ADXT_Pause(s32 arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_Pause(s32, s32);

    ADXCRS_Enter();
    adxt_Pause(arg0, arg1);
    ADXCRS_Leave();
}

void adxt_Pause(s32 arg, s32 arg1);
void adxt_Pause(s32 arg, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    s32 ADXSJD_GetBlkSmpl(ADXSJD);
    void adxt_GetTime(ADXT_OBJ *, s32 *, s32 *);
    s32 __cvt_fp2unsigned(f64);
    void ADXRNA_SetPlaySw(void);
    void ADXRNA_GetNumData(void);
    void ADXRNA_GetNumRoom(void);
    extern const Str803CB488 lbl_803CB488;
    extern s32 adxt_vsync_cnt[];
    s32 state;
    s32 n;
    s32 m;
    s32 lim;
    s32 saved;
    s32 a;
    s32 b;
    s32 v;
    SJ obj;
    void *r28;
    void *r27;
    void *r30;
    ADXT_OBJ *arg0= (void *)arg;

    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32)(lbl_803CB488.s64A));
        return;
    }
    state = arg0->stat;
    if (arg1 == arg0->x72) return;
    ADXCRS_Lock();
    arg0->x72 = arg1;
    if ((u32)(state - 3) <= 1) {
        if (arg1 == 1) {
            ((void (*)(void *, s32))ADXRNA_SetPlaySw)(arg0->rna, 0);
        } else if ((s32)arg0->x73 == 1) {
            r30 = arg0->stm;
            r28 = arg0->rna;
            r27 = arg0->sjd;
            n = ADXSTM_GetFileSct(r30);
            n = n - ADXSTM_Tell(r30);
            if (arg0->reload_nsct < n) n = arg0->reload_nsct;
            if (arg0 == NULL) {
                ADXERR_CallErrFunc1((s32)(lbl_803CB488.s45A));
                v = -1;
            } else {
                obj = arg0->sji;
                if (obj != NULL) {
                    v = SJ_GetNumData(obj, 1) / 2048;
                } else {
                    v = 0;
                }
            }
            if (v > n) {
                if (arg0 == NULL) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CB488.s11C));
                    v = -1;
                } else {
                    obj = arg0->sjo[0];
                    if (obj != NULL) {
                        v = SJ_GetNumData(obj, 1) / 2;
                    } else {
                        v = 0;
                    }
                }
                if (v > 0) {
                    n = ((s32 (*)(void *))ADXRNA_GetNumData)(r28);
                    m = ((s32 (*)(void *))ADXRNA_GetNumRoom)(r28);
                    lim = arg0->maxdecsmpl < 0x2000 ? arg0->maxdecsmpl : 0x2000;
                    if ((n >= lim || m <= ADXSJD_GetBlkSmpl(r27) || ADXSJD_GetStat(r27) == 3) && arg0->x72 == 0) {
                        ((void (*)(void *, s32))ADXRNA_SetPlaySw)(r28, 1);
                        arg0->x73 = 0;
                        arg0->startvsync = adxt_vsync_cnt[0];
                    }
                }
            }
        } else {
            ((void (*)(void *, s32))ADXRNA_SetPlaySw)(arg0->rna, 1);
            arg0->startvsync = adxt_vsync_cnt[0];
        }
        saved = lbl_80453658[0];
        lbl_80453658[0] = 0;
        adxt_GetTime(arg0, &a, &b);
        lbl_80453658[0] = saved;
        arg0->x9c = __cvt_fp2unsigned((f32) lbl_80453670[0] * ((f32) a / (f32) b));
    }
    ADXCRS_Unlock();
}

s32 ADXT_GetStatPause(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const Str803CB488 lbl_803CB488;
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488.s670));
        var_r31 = 0;
    } else {
        var_r31 = arg0->x72;
    }
    ADXCRS_Leave();
    return var_r31;
}

void ADXT_SetTranspose(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Leave();
}

void ADXT_GetTranspose(void *arg0, s32 *arg1, s32 *arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Leave();
}

M2C_UNK ADXT_TermSupply(ADXT_OBJ *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXSJD_TermSupply(arg0->sjd);
    ADXCRS_Leave();
}

s32 ADXT_DiscardSmpl(ADXT_OBJ *arg0, s32 arg1) {
    void ADXCRS_Enter();
    void ADXCRS_Leave();
    void adxt_ExecServer();
    s32 ADXRNA_DiscardData(s32, s32);
    void adxt_GetTime(ADXT_OBJ *, s32 *, s32 *);
    s32 __cvt_fp2unsigned(f64);
    extern s32 adxt_vsync_cnt[];
    s32 spC;
    s32 sp8;
    s32 temp_r29;
    s32 var_r28;
    ADXCRS_Enter();
    if (arg0->x72 == 0) {
        var_r28 = 0;
    } else {
        var_r28 = ADXRNA_DiscardData((s32)arg0->rna, arg1);
        ADXCRS_Enter();
        adxt_ExecServer();
        ADXCRS_Leave();
        temp_r29 = lbl_80453658[0];
        lbl_80453658[0] = 0;
        adxt_GetTime(arg0, &sp8, &spC);
        lbl_80453658[0] = temp_r29;
        arg0->x9c = __cvt_fp2unsigned((f32) lbl_80453670[0] * ((f32) sp8 / (f32) spC));
        arg0->startvsync = adxt_vsync_cnt[0];
    }
    ADXCRS_Leave();
    return var_r28;
}

void ADXT_SetTimeOfst(ADXT_OBJ *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->timeofst = arg1;
    ADXCRS_Leave();
}

void ADXT_SetLnkSw(ADXT_OBJ *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->lnksw = arg1;
    if (arg0->sjd != NULL) {
        ADXSJD_SetLnkSw(arg0->sjd, arg1);
    }
    ADXCRS_Leave();
}

void ADXT_GetDecNumSmpl(ADXT_OBJ *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    fn_8022E604(arg0->sjd, arg1, arg2);
    ADXCRS_Leave();
}

s32 ADXT_IsHeader(u16 *arg0, s32 arg1, s32 *arg2) {
    s32 ADX_DecodeInfo(u16 *, s32, s16 *, u8 *, u8 *, u8 *, u8 *, s32 *, s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s16 sp14;
    u8 sp13;
    u8 sp12;
    u8 sp11;
    u8 sp10;

    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8000) {
        return 0;
    }
    if (ADX_DecodeInfo(arg0, arg1, &sp14, &sp13, &sp12, &sp11, &sp10, &sp20, &sp1C, &sp18) < 0) {
        return 0;
    }
    *arg2 = sp14;
    return 1;
}

s32 ADXT_IsEndcode(u16 *arg0, s32 arg1, s32 *arg2) {
    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8001) {
        return 0;
    }
    *arg2 = arg1;
    return 1;
}

s32 ADXT_InsertSilence(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 adxt_InsertSilence(s32, s32, s32);
    s32 temp_r31;

    ADXCRS_Enter();
    temp_r31 = adxt_InsertSilence(arg0, arg1, arg2);
    ADXCRS_Leave();
    return temp_r31;
}

s32 adxt_InsertSilence(s32 arg0, s32 arg1, s32 arg2);
s32 adxt_InsertSilence(s32 arg0, s32 arg1, s32 arg2) {
    ADXT_OBJ *self = (ADXT_OBJ *)arg0;
    void SJ_SplitChunk(SJCK *, s32, SJCK *, SJCK *);
    s32 block;
    struct SJ_OBJ *obj;
    s32 pos;
    s32 second;
    s32 first;
    SJCK range, rest;

    obj = self->sji;
    if (obj == NULL) {
        return 0;
    }
    block = arg1 * 0x12;
    pos = (arg2 / 32) * block;
    SJ_GetChunk(obj, 0, pos, &range);
    first = block * (range.len / block);
    memset((void *)range.data, 0, first);
    SJ_SplitChunk(&range, first, &range, &rest);
    SJ_PutChunk(obj, 1, &range);
    SJ_UngetChunk(obj, 0, &rest);
    SJ_GetChunk(obj, 0, pos - first, &range);
    second = block * (range.len / block);
    memset((void *)range.data, 0, second);
    SJ_SplitChunk(&range, second, &range, &rest);
    SJ_PutChunk(obj, 1, &range);
    SJ_UngetChunk(obj, 0, &rest);
    return ((first + second) / block) << 5;
}

void fn_80232418(ADXT_OBJ *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    fn_8022E5FC(arg0->sjd, arg1);
    ADXCRS_Leave();
}

void ADXRNA_SetPlaySw(void);
void ADXRNA_GetNumData(void);
void ADXRNA_GetNumRoom(void);

M2C_UNK ADXT_ExecHndl(ADXT_OBJ * arg0);

void ADXAMP_Destroy(ADXAMP arg0);

void ADXAMP_Start(ADXAMP arg0);

void ADXAMP_Stop(ADXAMP arg0);

s32 ADX_DecodeInfo(u16 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

void *fn_80240154(SJ arg0);

M2C_UNK LSC_Destroy(void * arg0);

void LSC_SetStmHndl(void * arg0, ADXSTM arg1);

M2C_UNK LSC_Stop(void * arg0);

void SJ_SplitChunk(SJCK *src, s32 max, SJCK *out, SJCK *rest);

void *ADXRNA_Create(SJ *, s32, s32);

void ADXRNA_Destroy(void * arg0);

void ADXRNA_SetTransSw(void);

void ADXRNA_ExecServer(void);

void ADXRNA_SetOutVol(s32 arg0, s32 arg1);

void ADXRNA_SetOutPan(void);

s32 ADXRNA_DiscardData(s32 arg0, s32 arg1);

/* literals of a function the linker dead-stripped; keeps the file's .rodata as in the ROM */
f32 poolfill_80230164_1(f32 x) { f32 a = 100.0f * x; return a + -1.0f; }

/* .rodata of this file (0x803CB488-0x803CBC18), in ROM order; after the code so that the functions see only their extern declarations */
const Str803CB488 lbl_803CB488 = {
    "E02080804 adxt_Create: parameter error",
    "E03100801 adxt_Create: Too many handles.",
    "E06022201 adxt_Create: Work size is too short.",
    "E02080805 adxt_Destroy: parameter error",
    "E02080813 adxt_Stop: parameter error",
    "E02080812 adxt_StartSj: parameter error",
    "E02080814 adxt_GetStat: parameter error",
    "E02080837 adxt_GetNumSmplObuf: parameter error",
    "E02080815 adxt_GetTime: parameter error",
    "E02080817 adxt_GetNumSmpl: parameter error",
    "E02080819 adxt_GetSfreq: parameter error",
    "E02080820 adxt_GetNumChan: parameter error",
    "E02080822 adxt_GetHdrLen: parameter error",
    "E02080821 adxt_GetFmtBps: parameter error",
    "E02080825 adxt_SetOutPan: Null pointer is passed",
    "E07041801 adxt_SetOutPan: parameter error",
    "E8101208 adxt_SetOutPan: parameter error",
    "E02080826 adxt_GetOutPan: parameter error",
    "E02080870 adxt_SetOutBalance: parameter error",
    "E02080871 adxt_GetOutBalance: parameter error",
    "E02080823 adxt_SetOutVol: parameter error",
    "E02080824 adxt_GetOutVol: parameter error",
    "E02080840 adxt_SetSvrFreq: parameter error",
    "E02080838 adxt_SetReloadTime: parameter error",
    "E03111501 adxt_ResetReloadTime: parameter error",
    "E02080839 adxt_SetReloadSct: parameter error",
    "E02080834 adxt_GetNumSctIbuf: parameter error",
    "E02080835 adxt_GetIbufRemainTime: parameter error",
    "E02080836 ADXT_IsIbufSafety: parameter error",
    "E02080802 adxt_IsCompleted: parameter error",
    "E02080843 adxt_GetErrCode: parameter error",
    "E02080844 adxt_ClearErrCode: parameter error",
    "E02080829 adxt_GetLpCnt: parameter error",
    "E02080828 adxt_SetLpFlg: parameter error",
    "E02080833 adxt_GetInputSj: parameter error",
    "E02080830 adxt_SetWaitPlayStart: parameter error",
    "E02080831 adxt_IsReadyPlayStart: parameter error",
    "E02080846 adxt_Pause: parameter error",
    "E02080847 adxt_GetStatPause: parameter error",
    "E2005111601 : NULL pointer is passed.",
    "E2006110200: Invalid values.",
    "E02080818 adxt_GetDecNumSmpl: parameter error",
    "E04041901 adxt_GetDecDtLen: parameter error",
    "E04041902 ADXT_SetCbDec: parameter error",
    "E02080860 adxt_SetKeyString: parameter error"
};

__declspec(section ".data") s32 adxstm_seteos_sct = 25;
u32 adxt_time_adjust_sw = 1;  /* 0x8040C3FC */  /* no declaration in owner */
