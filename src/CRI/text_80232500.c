/* Functions from 0x80232460 to 0x80233404, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/adx.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80232500: first parameter of criProcess8026E334 */
/* ADXT_OBJ: first parameter of adxt_eos_entry */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80232AA0_p T_fn_80232AA0_p;
typedef struct T_fn_8023317C_obj T_fn_8023317C_obj;
typedef struct T_fn_8023317C_obj_f0 T_fn_8023317C_obj_f0;
#define T_fn_80232AA0_p_MEMBERS \
    void *f0;
struct T_fn_80232AA0_p { T_fn_80232AA0_p_MEMBERS };
#define T_fn_8023317C_obj_MEMBERS \
    struct T_fn_8023317C_obj_f0 *f0;
struct T_fn_8023317C_obj { T_fn_8023317C_obj_MEMBERS };
#define T_fn_8023317C_obj_f0_MEMBERS \
    u8 unused;
struct T_fn_8023317C_obj_f0 { T_fn_8023317C_obj_f0_MEMBERS };
/* .bss of this file (0x804536B8-0x804536C8), in ROM order */
void (*lbl_804536B8)(void*,s32,s32,s32) = 0;
s32 lbl_804536BC[1] = {0};
s32 lbl_804536C0[1] = {0};
s32 lbl_804536C4[1] = {0};

/* ---- moved from CRI/text_80230164.c ---- */
void ADXSJD_SetDecPos(ADXSJD arg0, s32 arg1);
void ADXSJD_EntryTrapFunc(ADXSJD arg0, s32 arg1, s32 arg2);
void ADXSJD_SetTrapNumSmpl(ADXSJD arg0, s32 arg1);
void ADXSJD_SetTrapCnt(ADXSJD arg0, s32 arg1);
void ADXSJD_SetTrapDtLen(ADXSJD arg0, s32 arg1);
s32 ADXSJD_GetLpStartPos(ADXSJD arg0);
s32 ADXSJD_GetLpStartOfst(ADXSJD arg0);
s32 ADXSJD_GetLpEndPos(ADXSJD arg0);
void ADXSJD_TakeSnapshot(ADXSJD arg0);

void adxt_trap_entry(ADXT_OBJ * arg0);
void fn_80232460(void *arg0) {
    extern void adxt_trap_entry(ADXT_OBJ *);
    s32 temp_r31;
    s32 self;
    void *temp_r29;
    s32 temp_r28;
    s32 temp_r27;

    self = (s32) arg0;
    temp_r29 = ((ADXT_OBJ *)self)->sjd;
    temp_r28 = ADXSJD_GetLpStartPos(temp_r29);
    temp_r27 = ADXSJD_GetLpStartOfst(temp_r29);
    temp_r31 = ADXSJD_GetLpEndPos(temp_r29);
    ADXSJD_TakeSnapshot(temp_r29);
    ADXSJD_SetTrapCnt(temp_r29, 0);
    temp_r31 -= temp_r28;
    ((ADXT_OBJ *)self)->trapnsmpl = temp_r31;
    ADXSJD_SetTrapNumSmpl(temp_r29, temp_r31);
    ADXSJD_SetTrapDtLen(temp_r29, temp_r27);
    ADXSJD_SetDecPos(temp_r29, temp_r28);
    ADXSJD_EntryTrapFunc(temp_r29, (s32) adxt_trap_entry, self);
}
/* ---- end of moved functions ---- */

extern u8 lbl_803CBC18[];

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

M2C_UNK ADXSJD_GetStat(ADXSJD arg0);

void fn_8022D614(void *arg0, s32 arg1);

void ADXSJD_TermSupply(ADXSJD arg0);

void ADXSJD_Start(ADXSJD arg0);

void ADXSJD_Stop(ADXSJD arg0);

void ADXSJD_ExecHndl(ADXSJD arg0);

s32 ADXSJD_GetDecDtLen(ADXSJD arg0);

s32 ADXSJD_GetDecNumSmpl(ADXSJD arg0);

s32 ADXSJD_GetFormat(ADXSJD arg0);

s32 ADXSJD_GetSfreq(ADXSJD arg0);

s32 ADXSJD_GetNumChan(ADXSJD arg0);

s32 ADXSJD_GetOutBps(ADXSJD arg0);

s32 ADXSJD_GetBlkSmpl(ADXSJD arg0);

s32 fn_8022E698(void *arg0);

s32 ADXSJD_GetSpsdInfo(ADXSJD arg0);

void ADXSJD_RestoreSnapshot(ADXSJD arg0);

s32 ADXSTM_GetStat(ADXSTM arg0);

s32 ADXSTM_Seek(ADXSTM arg0, s32 arg1);

s32 ADXSTM_Tell(ADXSTM arg0);

void ADXSTM_EntryEosFunc(ADXSTM arg0, s32 arg1, s32 arg2);

M2C_UNK ADXSTM_SetEos(ADXSTM arg0, s32 arg1);

s32 fn_8022FDA0(void *arg0);

void adxt_start_stm(ADXT_OBJ * arg0, void *arg1, void *arg2, s32 arg3, s32 arg4);

M2C_UNK ADXT_Stop(ADXT_OBJ * arg0);

s32 ADXT_GetStat(ADXT_OBJ * arg0);

s32 ADXT_GetNumChan(ADXT_OBJ * arg0);

M2C_UNK ADXT_SetOutPan(ADXT_OBJ * arg0, s32 arg1, s32 arg2);

void ADXT_SetOutVol(ADXT_OBJ * arg0, s32 arg1);

s32 adxt_GetNumSctIbuf(ADXT_OBJ * arg0);

s32 adxt_GetNumSmplObuf(ADXT_OBJ * arg0, s32 arg1);

void ADXT_SetTranspose(ADXT_OBJ * arg0, s32 arg1, s32 arg2);

void ADXT_GetTranspose(ADXT_OBJ * arg0, s32 *arg1, s32 *arg2);

void ADXT_SetLnkSw(ADXT_OBJ * arg0, s32 arg1);

void adxt_trap_entry(ADXT_OBJ * arg0) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 temp_r27;
    void *temp_r31;
    SJ temp_r30;
    s32 temp_r26;
    s32 temp_r29;
    ADXT_OBJ *self;
    SJCK buf;

    self = arg0;
    temp_r31 = self->sjd;
    temp_r30 = self->sji;
    temp_r26 = ADXSJD_GetLpStartPos(temp_r31);
    temp_r29 = ADXSJD_GetLpStartOfst(temp_r31);
    temp_r27 = ADXSJD_GetLpEndPos(temp_r31);
    if ((u8)(self->mode - 2) <= 1 && self->lpsw == 0) {
        ADXSJD_SetTrapNumSmpl(self->sjd, -1);
        return;
    }
    SJ_GetChunk(temp_r30, 1, self->lpendmod, &buf);
    if (buf.len < self->lpendmod) {
        ADXERR_CallErrFunc1((s32)lbl_803CBC18);
    }
    SJ_PutChunk(temp_r30, 0, &buf);
    ADXSJD_SetTrapCnt(temp_r31, 0);
    temp_r27 -= temp_r26;
    self->trapnsmpl = temp_r27;
    ADXSJD_SetTrapNumSmpl(temp_r31, temp_r27);
    ADXSJD_SetTrapDtLen(temp_r31, temp_r29);
    ADXSJD_SetDecPos(temp_r31, temp_r26);
    if ((s32)self->mode == 2) {
        SJ_Reset(temp_r30);
        SJ_GetChunk(temp_r30, 1, temp_r29, &buf);
        SJ_PutChunk(temp_r30, 0, &buf);
    }
    ADXSJD_RestoreSnapshot(temp_r31);
    self->lpcnt += 1;
}

void adxt_eos_entry(ADXT_OBJ * arg0) {
    M2C_UNK ADXSTM_SetEos(ADXSTM, s32);
    ADXSTM temp_r31;
    void *temp_r3;
    s32 var;

    temp_r31 = arg0->stm;
    temp_r3 = arg0->sjd;
    if (!(temp_r31 != 0 && temp_r3 != NULL)) {
        return;
    }
    var = ADXSJD_GetLpStartOfst(temp_r3);
    if ((s32) arg0->mode == 4) {
        ADXSTM_SetEos(arg0->stm, 0x7FFFFFFF);
        return;
    }
    if (arg0->lpsw == 0) {
        if (ADXSJD_GetDecDtLen(arg0->sjd) >= arg0->xc0) {
            ADXSJD_SetTrapNumSmpl(arg0->sjd, -1);
        }
        ADXSTM_SetEos(arg0->stm, 0x7FFFFFFF);
        return;
    }
    ADXSTM_Seek(temp_r31, var / 2048);
}

void adxt_nlp_trap_entry(ADXT_OBJ * arg0) {
    void ADXCRS_Lock(void); void ADXCRS_Unlock(void);
    s32 ADX_DecodeFooter(u16 *, s32, s16 *);
    s32 fn_802370E0(u8 *, s32, s16 *); s32 ADX_ScanInfoCode(u8 *, s32, s16 *);
    void ADXT_SetLnkSw(ADXT_OBJ *, s32);
    void SJ_SplitChunk(SJCK *, s32, SJCK *, SJCK *);
    SJCK a, c, b, d;
    s16 hdrA, hdrB;
    void *self=arg0;
    s32 n;
    s32 okA;
    s32 okB;
    s32 m;
    void *stream;
    struct SJ_OBJ *sj;

    stream = ((ADXT_OBJ *)self)->sjd;
    sj = ((ADXT_OBJ *)self)->sji;
    if (((ADXT_OBJ *)self)->lnksw == 0) return;
    hdrB = 0;
    hdrA = 0;
    ADXCRS_Lock();
    SJ_GetChunk(sj, 1, 0x7FFFFFFF, &a);
    SJ_GetChunk(sj, 1, 0x7FFFFFFF, &b);
    if (((s32 (*)(void *))ADXSJD_GetFormat)(stream) == 0 && ADX_DecodeFooter((u16 *)a.data, a.len, &hdrA) != 0) {
        ADXT_SetLnkSw(self, 0);
        SJ_UngetChunk(sj, 1, &b);
        SJ_UngetChunk(sj, 1, &a);
        ADXCRS_Unlock();
        return;
    }
    n = hdrA;
    if (((s32 (*)(void *))ADXSJD_GetFormat)(stream) == 1) {
        okA = fn_802370E0((u8 *)a.data + n, a.len - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = fn_802370E0((u8 *)b.data, b.len, &hdrB);
    } else {
        okA = ADX_ScanInfoCode((u8 *)a.data + n, a.len - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = ADX_ScanInfoCode((u8 *)b.data, b.len, &hdrB);
    }
    n += hdrA;
    m = hdrB;
    if (okA != 0 && okB != 0) {
        SJ_UngetChunk(sj, 1, &b);
        SJ_UngetChunk(sj, 1, &a);
        ADXT_SetLnkSw(self, 0);
        ADXCRS_Unlock();
        return;
    }
    if (okA == 0) {
        SJ_UngetChunk(sj, 1, &b);
        SJ_SplitChunk(&a, n, &a, &c);
        SJ_PutChunk(sj, 0, &a);
        SJ_UngetChunk(sj, 1, &c);
    } else {
        SJ_PutChunk(sj, 0, &a);
        SJ_SplitChunk(&b, m, &b, &d);
        SJ_PutChunk(sj, 0, &b);
        SJ_UngetChunk(sj, 1, &d);
    }
    ADXCRS_Unlock();
    ((ADXT_OBJ *)self)->decsmpl += ADXSJD_GetDecNumSmpl(stream);
    ADXSJD_Stop(stream);
    ADXSJD_Start(stream);
    ADXSJD_ExecHndl(stream);
    if ((s32)ADXSJD_GetStat(stream) != 2) {
        ADXT_SetLnkSw(self, 0);
        return;
    }
    fn_8022D614(stream, ((ADXT_OBJ *)self)->maxdecsmpl);
    ADXSJD_SetTrapNumSmpl(stream, ADXSJD_GetTotalNumSmpl(stream));
    ADXSJD_SetTrapDtLen(stream, 0);
    ADXSJD_SetTrapCnt(stream, 0);
}
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

void adxt_stat_decinfo(ADXT_OBJ *arg0) {
void ADXERR_ItoA2(s32,s32,s8*,s32);
M2C_UNK ADXERR_CallErrFunc2(s32,s32);
void ADXAMP_SetSfreq(void*,s32);
void ADXRNA_SetBitPerSmpl();void ADXRNA_SetSfreq();void ADXRNA_SetNumChan();void ADXRNA_SetTotalNumSmpl();s32 ADXRNA_SetStmHdInfo();void ADXRNA_SetTransSw();
s32 a,b;
s8 message[32];
void *stream=arg0->sjd;
T_fn_80232AA0_p *p;
s32 rate,mode,block,n,status,channels,samples,limit,padding,sectors,first;
a=0;b=0;
if((u8)arg0->mode<=1 && (s32)arg0->stmstart==1){
if(ADXSTM_GetStat(arg0->stm)==2)return;
p=(void *)arg0->sjf;
if(p)SJ_Reset((SJ)p);
adxt_start_stm(arg0,arg0->stm_fname,arg0->stm_dir,arg0->stm_ofst,arg0->stm_nsct);
arg0->stmstart=0;
}
status=ADXSJD_GetStat(stream);
if(status==2){
channels=ADXSJD_GetNumChan(stream);
{u8 channelByte=(u8)arg0->maxnch;limit=(s8)channelByte;}
if(channels>limit){
ADXERR_ItoA2(channels,limit,message,16);
ADXERR_CallErrFunc2((s32)lbl_803CBC18+0x2A,(s32)message);
ADXT_Stop(arg0);return;
}
rate=ADXSJD_GetSfreq(stream);
mode=ADXSJD_GetNumLoop(stream);
if(ADXSJD_GetFormat(stream)==10){
arg0->maxdecsmpl=rate/arg0->svrfreq;
block=ADXSJD_GetBlkSmpl(stream);
}else{
if(mode>0)arg0->maxdecsmpl=(rate/arg0->svrfreq)*3;
else arg0->maxdecsmpl=((rate/arg0->svrfreq)*3)/2;
block=ADXSJD_GetBlkSmpl(stream)*2;
}
arg0->maxdecsmpl=block*((arg0->maxdecsmpl+block)/block);
fn_8022D614(stream,arg0->maxdecsmpl);
if(mode>0){
if((s32)arg0->mode==2)arg0->lpendmod=0;
else{
n=fn_8022E698(stream);
arg0->lpendmod=(2048-n%2048)%2048;
sectors=(n+2047)/2048;
arg0->lpendsct=sectors;
ADXSTM_SetEos(arg0->stm,sectors);
ADXSTM_EntryEosFunc(arg0->stm,(s32)adxt_eos_entry,(s32)arg0);
}
ADXSJD_GetLpEndPos(stream);
n=ADXSJD_GetLpStartPos(stream);arg0->trapnsmpl=n;
ADXSJD_SetTrapNumSmpl(stream,n);ADXSJD_SetTrapDtLen(stream,0);ADXSJD_SetTrapCnt(stream,0);
ADXSJD_EntryTrapFunc(stream,(s32)fn_80232460,(s32)arg0);
}else{
if(arg0->stm)ADXSTM_SetEos(arg0->stm,0x7FFFFFFF);
ADXSJD_SetTrapNumSmpl(stream,ADXSJD_GetTotalNumSmpl(stream));
ADXSJD_SetTrapDtLen(stream,0);ADXSJD_SetTrapCnt(stream,0);ADXSJD_EntryTrapFunc(stream,(s32)adxt_nlp_trap_entry,(s32)arg0);
}
rate=ADXSJD_GetSfreq(stream);channels=ADXSJD_GetNumChan(stream);samples=ADXSJD_GetTotalNumSmpl(stream);
ADXRNA_SetBitPerSmpl(arg0->rna,ADXSJD_GetOutBps(stream));
ADXRNA_SetSfreq(arg0->rna,rate);
ADXRNA_SetNumChan(arg0->rna,channels);
ADXRNA_SetTotalNumSmpl(arg0->rna,samples);
ADXT_SetOutVol(arg0,arg0->outvol);
ADXT_GetTranspose(arg0,&a,&b);
first=a;if(first || b)ADXT_SetTranspose(arg0,first,b);
if(ADXSJD_GetNumChan(arg0->sjd)==1)ADXT_SetOutPan(arg0,0,arg0->outpan[0]);
else {ADXT_SetOutPan(arg0,0,arg0->outpan[0]);ADXT_SetOutPan(arg0,1,arg0->outpan[1]);}
if(arg0->amp)ADXAMP_SetSfreq(arg0->amp,rate);
if(ADXSJD_GetFormat(stream)==2)ADXRNA_SetStmHdInfo(arg0->rna,ADXSJD_GetSpsdInfo(stream));
ADXRNA_SetTransSw(arg0->rna,1);
if(lbl_804536B8)lbl_804536B8(arg0,rate,channels,samples);
arg0->stat=2;
}else if(status==4)arg0->stat=6;
}
#pragma opt_common_subs reset

void fn_80232ED0(ADXT_OBJ *arg0) {
    void ADXRNA_SetPlaySw(void);
    void ADXRNA_GetNumData(void);
    void ADXRNA_GetNumRoom(void);
    s32 ADXSJD_GetBlkSmpl(ADXSJD);
    M2C_UNK ADXSJD_GetStat(ADXSJD);
    s32 ADXT_GetNumChan(ADXT_OBJ *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80450E24[];
    SJCK buf;
    s32 n, m, lim;
    void *stream;
    void *objp;
    s32 i;
    s32 size;
    ADXT_OBJ *p; /* sjo[i] read through the handle shifted by i words */
    SJ obj;

    stream = (void *)arg0->rna;
    objp = arg0->sjd;
    n = ((s32 (*)(void *))ADXRNA_GetNumData)(stream);
    m = ((s32 (*)(void *))ADXRNA_GetNumRoom)(stream);
    lim = arg0->maxdecsmpl < 0x2000 ? arg0->maxdecsmpl : 0x2000;
    if (n >= lim || m <= ADXSJD_GetBlkSmpl(objp) || ADXSJD_GetStat(arg0->sjd) == 3) {
        if (arg0->pausesw == 0) {
            if (arg0->x72 == 0) {
                ((void (*)(void *, s32))ADXRNA_SetPlaySw)(stream, 1);
                arg0->x9c = 0;
                arg0->startvsync = lbl_80450E24[0];
            }
            arg0->stat = 3;
        }
        arg0->x71 = 1;
    }
    if (ADXSJD_GetStat(arg0->sjd) == 3) {
        n = ADXT_GetNumChan(arg0);
        p = arg0;
        size = arg0->maxdecsmpl * n * 2;
        for (i = 0; i < n; i++) {
            obj = p->sjo[0];
            SJ_GetChunk(obj, 0, size, &buf);
            memset(buf.data, 0, buf.len);
            SJ_PutChunk(obj, 1, &buf);
            p = (ADXT_OBJ *)((u8 *)p + 4);
        }
    }
    arg0->x73 = 0;
}

void ADXRNA_SetPlaySw(void);
void ADXRNA_GetNumData(void);
void ADXRNA_GetNumRoom(void);

void fn_80233038(ADXT_OBJ *arg0) {
    void *r28;
    void *r27;
    s32 n;
    void *r30;
    s32 lim;
    s32 m;

    r28 = (void *)arg0->rna;
    r27 = arg0->sjd;
    r30 = arg0->stm;
    if (((s8)arg0->stat) != 3) return;
    if (arg0->x73 == 0) {
        if (adxt_GetNumSctIbuf(arg0) <= 1 && adxt_GetNumSmplObuf(arg0, 0) < 0x10) {
            ((void (*)(void *, s32))ADXRNA_SetPlaySw)(r28, 0);
            arg0->x73 = 1;
        }
    } else {
        n = fn_8022FDA0(r30);
        n = n - ADXSTM_Tell(r30);
        if (arg0->reload_nsct < n) n = arg0->reload_nsct;
        if (adxt_GetNumSctIbuf(arg0) > n && adxt_GetNumSmplObuf(arg0, 0) > 0) {
            n = ((s32 (*)(void *))ADXRNA_GetNumData)(r28);
            m = ((s32 (*)(void *))ADXRNA_GetNumRoom)(r28);
            lim = arg0->maxdecsmpl < 0x2000 ? arg0->maxdecsmpl : 0x2000;
            if ((n >= lim || m <= ADXSJD_GetBlkSmpl(r27) || ADXSJD_GetStat(r27) == 3) && arg0->x72 == 0) {
                ((void (*)(void *, s32))ADXRNA_SetPlaySw)(r28, 1);
                arg0->x73 = 0;
            }
        }
    }
}

typedef s32 (*Fn)(void *, s32);
typedef struct T8023317C_e {
    u8 p0[0x24];
    Fn f24;
} T8023317C_e;
void fn_8023317C(ADXT_OBJ *arg0) {
    void fn_80233038(ADXT_OBJ *);
    void ADXRNA_SetTransSw();
    s32 n;
    ADXT_OBJ *p; /* sjo[i] read through the handle shifted by i words */
    s32 i;
    T_fn_8023317C_obj *obj;

    if (((s8)arg0->lpsw) == 0 && arg0->xc0 != 0 &&
        ADXSJD_GetDecDtLen(arg0->sjd) >= arg0->xc0) {
        ADXSJD_SetTrapNumSmpl(arg0->sjd, -1);
    }
    if (ADXSJD_GetStat(arg0->sjd) == 3) {
        n = ADXSJD_GetNumChan(arg0->sjd);
        lbl_804536BC[0] = n;
        p = arg0;
        for (i = 0; i < n; i++) {
            obj = (void *)p->sjo[0];
            lbl_804536C0[0] = ((T8023317C_e *)obj->f0)->f24(obj, 1);
            if (lbl_804536C0[0] >= 0x40) {
                break;
            }
            p = (ADXT_OBJ *)((u8 *)p + 4);
        }
        if (i == n) {
            ADXRNA_SetTransSw(arg0->rna, 0);
            arg0->stat = 4;
        }
    }
    fn_80233038(arg0);
}

M2C_UNK ADXT_ExecHndl(ADXT_OBJ * arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_ExecHndl(ADXT_OBJ *);

    ADXCRS_Enter();
    adxt_ExecHndl((void *)arg0);
    ADXCRS_Leave();
}

<<<<<<< /home/user/.claude/jobs/5dbcdf8a/tmp/tmp_head
void adxt_ExecHndl(S8022CFE0 *arg0);
void adxt_ExecHndl(S8022CFE0 *arg0) {
=======
void adxt_ExecHndl(ADXT_OBJ * arg0);
void adxt_ExecHndl(ADXT_OBJ * arg0) {
>>>>>>> /home/user/.claude/jobs/5dbcdf8a/tmp/agents/lc/copy/src/CRI/text_80232500.c
 M2C_UNK ADXERR_CallErrFunc1(s32);
 void adxt_stat_decinfo(ADXT_OBJ *);
 void fn_80232ED0(ADXT_OBJ *);
 s32 LSC_GetStat(void *);
 s32 state;
 if(arg0==0) {ADXERR_CallErrFunc1((s32)(lbl_803CBC18+0x69));return;}
 state=(s8)arg0->stat;
 if(state==3) fn_8023317C(arg0);
 else if(state==1) adxt_stat_decinfo(arg0);
 else if(state==2) fn_80232ED0(arg0);
 else if(state==4) {
 lbl_804536C4[0]=((s32 (*)(void*))ADXRNA_GetNumData)((void *)arg0->rna);
 if(((s32 (*)(void*))ADXRNA_GetNumData)((void *)arg0->rna)<=0) {
 ((void (*)(void*,s32))ADXRNA_SetPlaySw)((void *)arg0->rna,0);
 arg0->stat=5;
 }
 }
<<<<<<< /home/user/.claude/jobs/5dbcdf8a/tmp/tmp_head
 if(arg0->f8!=0 && ADXT_GetStat(arg0)!=0) {
 switch(arg0->f2_s) {
=======
 if(arg0->stm!=0 && ADXT_GetStat(arg0)!=0) {
 switch(arg0->mode) {
>>>>>>> /home/user/.claude/jobs/5dbcdf8a/tmp/agents/lc/copy/src/CRI/text_80232500.c
 case 0:case 1:
 if(ADXSTM_GetStat(arg0->stm)==3) ADXSJD_TermSupply(arg0->sjd);
 break;
 case 2:ADXSJD_TermSupply(arg0->sjd);break;
 }
 }
 if(arg0->stm!=0 && ADXSTM_GetStat(arg0->stm)==4) {
 arg0->errcode=-1;arg0->stat=6;
 }
 if(((void *)arg0->lsc)!=0 && LSC_GetStat(arg0->lsc)==3) {
 arg0->errcode=-1;arg0->stat=6;
 }
}

void ADXAMP_SetSfreq(void *arg0, s32 arg1);

s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

s32 ADX_ScanInfoCode(u8 *arg0, s32 arg1, s16 *arg2);

s32 ADX_DecodeFooter(u16 *arg0, s32 arg1, s16 *arg2);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

void ADXERR_ItoA2(s32 arg0, s32 arg1, s8 *arg2, s32 arg3);

s32 LSC_GetStat(void * arg0);

void SJ_SplitChunk(SJCK *src, s32 max, SJCK *out, SJCK *rest);

void ADXRNA_SetTransSw(void);

void ADXRNA_SetNumChan(void);

void ADXRNA_SetSfreq(void);

void ADXRNA_SetBitPerSmpl(void);

void ADXRNA_SetTotalNumSmpl(void);

s32 ADXRNA_SetStmHdInfo(void);

/* .rodata of this file (0x803CBC18-0x803CBCB0), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CBC18[0x98] = "E8101201 adxt_trap_entry: not enough data\0E9081001 adxt_stat_decinfo: can't play this number of channels\0E02080842 adxt_ExecHndl: parameter error\0\0\0\0\0\0";

