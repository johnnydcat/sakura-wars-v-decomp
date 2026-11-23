/* Functions from 0x80232460 to 0x80233404, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8022CFE0.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80232500: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80232500_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_80232500 { S_criProcess8026E334_80232500_MEMBERS } S_criProcess8026E334_80232500;
/* S80232680: first parameter of adxt_eos_entry */
#define S80232680_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 p3[0x1]; \
    void *f4; \
    s32 f8; \
    u8 pC[0x60]; \
    s8 f6C; \
    u8 p6D[0x53]; \
    s32 fC0;
typedef struct S80232680 { S80232680_MEMBERS } S80232680;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_80232460_self T_fn_80232460_self;
typedef struct T_fn_80232500_self T_fn_80232500_self;
typedef struct T_fn_80232AA0_p T_fn_80232AA0_p;
typedef struct T_fn_8023317C_obj T_fn_8023317C_obj;
typedef struct T_fn_8023317C_obj_f0 T_fn_8023317C_obj_f0;
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_80232460_self_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x88]; \
    s32 f90;
struct T_fn_80232460_self { T_fn_80232460_self_MEMBERS };
#define T_fn_80232500_self_MEMBERS \
    u8 p0[0x2]; \
    u8 f2; \
    u8 p3[0x1]; \
    void *f4; \
    u8 p8[0xC]; \
    void **f14; \
    u8 p18[0x34]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0x18]; \
    s8 f6C; \
    u8 p6D[0x23]; \
    s32 f90;
struct T_fn_80232500_self { T_fn_80232500_self_MEMBERS };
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
void ADXSJD_SetDecPos(void *arg0, s32 arg1);
void ADXSJD_EntryTrapFunc(void *arg0, s32 arg1, s32 arg2);
void ADXSJD_SetTrapNumSmpl(void *arg0, s32 arg1);
void ADXSJD_SetTrapCnt(void *arg0, s32 arg1);
void ADXSJD_SetTrapDtLen(void *arg0, s32 arg1);
s32 ADXSJD_GetLpStartPos(void *arg0);
s32 ADXSJD_GetLpStartOfst(void *arg0);
s32 ADXSJD_GetLpEndPos(void *arg0);
void ADXSJD_TakeSnapshot(void *arg0);

void adxt_trap_entry(void *arg0);
void fn_80232460(void *arg0) {
    extern void adxt_trap_entry(void *);
    s32 temp_r31;
    s32 self;
    void *temp_r29;
    s32 temp_r28;
    s32 temp_r27;

    self = (s32) arg0;
    temp_r29 = ((T_fn_80232460_self *)self)->f4;
    temp_r28 = ADXSJD_GetLpStartPos(temp_r29);
    temp_r27 = ADXSJD_GetLpStartOfst(temp_r29);
    temp_r31 = ADXSJD_GetLpEndPos(temp_r29);
    ADXSJD_TakeSnapshot(temp_r29);
    ADXSJD_SetTrapCnt(temp_r29, 0);
    temp_r31 -= temp_r28;
    ((T_fn_80232460_self *)self)->f90 = temp_r31;
    ADXSJD_SetTrapNumSmpl(temp_r29, temp_r31);
    ADXSJD_SetTrapDtLen(temp_r29, temp_r27);
    ADXSJD_SetDecPos(temp_r29, temp_r28);
    ADXSJD_EntryTrapFunc(temp_r29, (s32) adxt_trap_entry, self);
}
/* ---- end of moved functions ---- */

extern u8 lbl_803CBC18[];
s32 fn_8027E748(s32, s32);

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

M2C_UNK ADXSJD_GetStat(s32 arg0);

void fn_8022D614(void *arg0, s32 arg1);

void ADXSJD_TermSupply(void *arg0);

void ADXSJD_Start(void *arg0);

void ADXSJD_Stop(void *arg0);

void ADXSJD_ExecHndl(void *arg0);

s32 ADXSJD_GetDecDtLen(void *arg0);

s32 ADXSJD_GetDecNumSmpl(void *arg0);

s32 ADXSJD_GetFormat(void *arg0);

s32 ADXSJD_GetSfreq(void *arg0);

s32 ADXSJD_GetNumChan(void *arg0);

s32 ADXSJD_GetOutBps(void *arg0);

s32 ADXSJD_GetBlkSmpl(void *arg0);

s32 fn_8022E698(void *arg0);

s32 ADXSJD_GetSpsdInfo(s32 arg0);

void ADXSJD_RestoreSnapshot(void *arg0);

s32 ADXSTM_GetStat(void *arg0);

s32 ADXSTM_Seek(void *arg0, s32 arg1);

s32 ADXSTM_Tell(void *arg0);

void ADXSTM_EntryEosFunc(void *arg0, s32 arg1, s32 arg2);

M2C_UNK ADXSTM_SetEos(s32 arg0, s32 arg1);

s32 fn_8022FDA0(void *arg0);

void adxt_start_stm(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK ADXT_Stop(void *arg0);

s32 ADXT_GetStat(void *arg0);

s32 ADXT_GetNumChan(void *arg0);

M2C_UNK ADXT_SetOutPan(void *arg0, s32 arg1, s32 arg2);

void ADXT_SetOutVol(u8 *arg0, s32 arg1);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);
s32 adxt_GetNumSctIbuf(void *arg0);

s32 adxt_GetNumSmplObuf(void *arg0, s32 arg1);

void ADXT_SetTranspose(s32 arg0, s32 arg1, s32 arg2);

void ADXT_GetTranspose(void *arg0, s32 *arg1, s32 *arg2);

void ADXT_SetLnkSw(void *arg0, s32 arg1);

void adxt_trap_entry(void *arg0) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    s32 temp_r27;
    void *temp_r31;
    void **temp_r30;
    s32 temp_r26;
    s32 temp_r29;
    T_fn_80232500_self *self;
    struct { void *data; s32 size; } buf;

    self = arg0;
    temp_r31 = self->f4;
    temp_r30 = self->f14;
    temp_r26 = ADXSJD_GetLpStartPos(temp_r31);
    temp_r29 = ADXSJD_GetLpStartOfst(temp_r31);
    temp_r27 = ADXSJD_GetLpEndPos(temp_r31);
    if ((u8)(self->f2 - 2) <= 1 && self->f6C == 0) {
        ADXSJD_SetTrapNumSmpl(self->f4, -1);
        return;
    }
    (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, self->f50, &buf);
    if (buf.size < self->f50) {
        ADXERR_CallErrFunc1((s32)lbl_803CBC18);
    }
    (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    ADXSJD_SetTrapCnt(temp_r31, 0);
    temp_r27 -= temp_r26;
    self->f90 = temp_r27;
    ADXSJD_SetTrapNumSmpl(temp_r31, temp_r27);
    ADXSJD_SetTrapDtLen(temp_r31, temp_r29);
    ADXSJD_SetDecPos(temp_r31, temp_r26);
    if ((s32)self->f2 == 2) {
        (*(void (**)(void *))((u8 *)*temp_r30 + 0x14))(temp_r30);
        (*(void (**)(void *, s32, s32, void *))((u8 *)*temp_r30 + 0x18))(temp_r30, 1, temp_r29, &buf);
        (*(void (**)(void *, s32, void *))((u8 *)*temp_r30 + 0x20))(temp_r30, 0, &buf);
    }
    ADXSJD_RestoreSnapshot(temp_r31);
    self->f4C += 1;
}

void adxt_eos_entry(S80232680 *arg0) {
    M2C_UNK ADXSTM_SetEos(s32, s32);
    s32 temp_r31;
    void *temp_r3;
    s32 var;

    temp_r31 = arg0->f8;
    temp_r3 = arg0->f4;
    if (!(temp_r31 != 0 && temp_r3 != NULL)) {
        return;
    }
    var = ADXSJD_GetLpStartOfst(temp_r3);
    if ((s32) arg0->f2 == 4) {
        ADXSTM_SetEos(arg0->f8, 0x7FFFFFFF);
        return;
    }
    if (arg0->f6C == 0) {
        if (ADXSJD_GetDecDtLen(arg0->f4) >= arg0->fC0) {
            ADXSJD_SetTrapNumSmpl(arg0->f4, -1);
        }
        ADXSTM_SetEos(arg0->f8, 0x7FFFFFFF);
        return;
    }
    ADXSTM_Seek((void *) temp_r31, var / 2048);
}

typedef struct T80232740_vt {
    u8 p0[0x18];
    void (*f18)(void *, s32, s32, BufRange *);
    void (*f1C)(void *, s32, BufRange *);
    void (*f20)(void *, s32, BufRange *);
} T80232740_vt;
void adxt_nlp_trap_entry(u8 *arg0) {
    void ADXCRS_Lock(void); void ADXCRS_Unlock(void);
    s32 ADX_DecodeFooter(u16 *, s32, s16 *);
    s32 fn_802370E0(u8 *, s32, s16 *); s32 ADX_ScanInfoCode(u8 *, s32, s16 *);
    void ADXT_SetLnkSw(void *, s32);
    void SJ_SplitChunk(BufRange *, s32, BufRange *, BufRange *);
    BufRange a, c, b, d;
    s16 hdrA, hdrB;
    void *self=arg0;
    s32 n;
    s32 okA;
    s32 okB;
    s32 m;
    void *stream;
    void *sj;

    stream = ((S8022CFE0 *)self)->f4;
    sj = ((S8022CFE0 *)self)->f14;
    if (((S8022CFE0 *)self)->f98 == 0) return;
    hdrB = 0;
    hdrA = 0;
    ADXCRS_Lock();
    ((T80232740_vt *)(*(void **)sj))->f18(sj, 1, 0x7FFFFFFF, &a);
    ((T80232740_vt *)(*(void **)sj))->f18(sj, 1, 0x7FFFFFFF, &b);
    if (((s32 (*)(void *))ADXSJD_GetFormat)(stream) == 0 && ADX_DecodeFooter((u16 *)a.start, a.size, &hdrA) != 0) {
        ADXT_SetLnkSw(self, 0);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &b);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &a);
        ADXCRS_Unlock();
        return;
    }
    n = hdrA;
    if (((s32 (*)(void *))ADXSJD_GetFormat)(stream) == 1) {
        okA = fn_802370E0((u8 *)a.start + n, a.size - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = fn_802370E0((u8 *)b.start, b.size, &hdrB);
    } else {
        okA = ADX_ScanInfoCode((u8 *)a.start + n, a.size - n, &hdrA);
        if (okA == 0) okB = -1;
        else okB = ADX_ScanInfoCode((u8 *)b.start, b.size, &hdrB);
    }
    n += hdrA;
    m = hdrB;
    if (okA != 0 && okB != 0) {
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &b);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &a);
        ADXT_SetLnkSw(self, 0);
        ADXCRS_Unlock();
        return;
    }
    if (okA == 0) {
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &b);
        SJ_SplitChunk(&a, n, &a, &c);
        ((T80232740_vt *)(*(void **)sj))->f20(sj, 0, &a);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &c);
    } else {
        ((T80232740_vt *)(*(void **)sj))->f20(sj, 0, &a);
        SJ_SplitChunk(&b, m, &b, &d);
        ((T80232740_vt *)(*(void **)sj))->f20(sj, 0, &b);
        ((T80232740_vt *)(*(void **)sj))->f1C(sj, 1, &d);
    }
    ADXCRS_Unlock();
    ((S8022CFE0 *)self)->fA4 += ADXSJD_GetDecNumSmpl(stream);
    ADXSJD_Stop(stream);
    ADXSJD_Start(stream);
    ADXSJD_ExecHndl(stream);
    if ((s32)ADXSJD_GetStat((s32)stream) != 2) {
        ADXT_SetLnkSw(self, 0);
        return;
    }
    fn_8022D614(stream, ((S8022CFE0 *)self)->f48);
    ADXSJD_SetTrapNumSmpl(stream, ADXSJD_GetTotalNumSmpl(stream));
    ADXSJD_SetTrapDtLen(stream, 0);
    ADXSJD_SetTrapCnt(stream, 0);
}
#pragma opt_common_subs off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

typedef struct T80232AA0_e {
    u8 p0[0x14];
    void (*f14)(void*);
} T80232AA0_e;
void adxt_stat_decinfo(void *arg0) {
void ADXERR_ItoA2(s32,s32,s8*,s32);
M2C_UNK ADXERR_CallErrFunc2(s32,s32);
void ADXAMP_SetSfreq(void*,s32);
void ADXRNA_SetBitPerSmpl();void ADXRNA_SetSfreq();void ADXRNA_SetNumChan();void ADXRNA_SetTotalNumSmpl();s32 ADXRNA_SetStmHdInfo();void ADXRNA_SetTransSw();
s32 a,b;
s8 message[32];
void *stream=((S8022CFE0 *)arg0)->f4;
T_fn_80232AA0_p *p;
s32 rate,mode,block,n,status,channels,samples,limit,padding,sectors,first;
a=0;b=0;
if(((S8022CFE0 *)arg0)->f2<=1 && (s32)((S8022CFE0 *)arg0)->fA8==1){
if(ADXSTM_GetStat(((S8022CFE0 *)arg0)->f8)==2)return;
p=(void *)((S8022CFE0 *)arg0)->f10;
if(p)((T80232AA0_e *)p->f0)->f14(p);
adxt_start_stm(arg0,((S8022CFE0 *)arg0)->fB0,((S8022CFE0 *)arg0)->fB4,((S8022CFE0 *)arg0)->fB8,((S8022CFE0 *)arg0)->fBC);
((S8022CFE0 *)arg0)->fA8=0;
}
status=ADXSJD_GetStat((s32)stream);
if(status==2){
channels=ADXSJD_GetNumChan(stream);
{u8 channelByte=(u8)((S8022CFE0 *)arg0)->f3;limit=(s8)channelByte;}
if(channels>limit){
ADXERR_ItoA2(channels,limit,message,16);
ADXERR_CallErrFunc2((s32)lbl_803CBC18+0x2A,(s32)message);
ADXT_Stop(arg0);return;
}
rate=ADXSJD_GetSfreq(stream);
mode=ADXSJD_GetNumLoop(stream);
if(ADXSJD_GetFormat(stream)==10){
((S8022CFE0 *)arg0)->f48=rate/((S8022CFE0 *)arg0)->f38;
block=ADXSJD_GetBlkSmpl(stream);
}else{
if(mode>0)((S8022CFE0 *)arg0)->f48=(rate/((S8022CFE0 *)arg0)->f38)*3;
else ((S8022CFE0 *)arg0)->f48=((rate/((S8022CFE0 *)arg0)->f38)*3)/2;
block=ADXSJD_GetBlkSmpl(stream)*2;
}
((S8022CFE0 *)arg0)->f48=block*((((S8022CFE0 *)arg0)->f48+block)/block);
fn_8022D614(stream,((S8022CFE0 *)arg0)->f48);
if(mode>0){
if((s32)((S8022CFE0 *)arg0)->f2==2)((S8022CFE0 *)arg0)->f50=0;
else{
n=fn_8022E698(stream);
((S8022CFE0 *)arg0)->f50=(2048-n%2048)%2048;
sectors=(n+2047)/2048;
((S8022CFE0 *)arg0)->f8C=sectors;
ADXSTM_SetEos((s32)((S8022CFE0 *)arg0)->f8,sectors);
ADXSTM_EntryEosFunc(((S8022CFE0 *)arg0)->f8,(s32)adxt_eos_entry,(s32)arg0);
}
ADXSJD_GetLpEndPos(stream);
n=ADXSJD_GetLpStartPos(stream);((S8022CFE0 *)arg0)->f90=n;
ADXSJD_SetTrapNumSmpl(stream,n);ADXSJD_SetTrapDtLen(stream,0);ADXSJD_SetTrapCnt(stream,0);
ADXSJD_EntryTrapFunc(stream,(s32)fn_80232460,(s32)arg0);
}else{
if(((S8022CFE0 *)arg0)->f8)ADXSTM_SetEos((s32)((S8022CFE0 *)arg0)->f8,0x7FFFFFFF);
ADXSJD_SetTrapNumSmpl(stream,ADXSJD_GetTotalNumSmpl(stream));
ADXSJD_SetTrapDtLen(stream,0);ADXSJD_SetTrapCnt(stream,0);ADXSJD_EntryTrapFunc(stream,(s32)adxt_nlp_trap_entry,(s32)arg0);
}
rate=ADXSJD_GetSfreq(stream);channels=ADXSJD_GetNumChan(stream);samples=ADXSJD_GetTotalNumSmpl(stream);
ADXRNA_SetBitPerSmpl(((S8022CFE0 *)arg0)->fC,ADXSJD_GetOutBps(stream));
ADXRNA_SetSfreq(((S8022CFE0 *)arg0)->fC,rate);
ADXRNA_SetNumChan(((S8022CFE0 *)arg0)->fC,channels);
ADXRNA_SetTotalNumSmpl(((S8022CFE0 *)arg0)->fC,samples);
ADXT_SetOutVol(arg0,((S8022CFE0 *)arg0)->f40);
ADXT_GetTranspose(arg0,&a,&b);
first=a;if(first || b)ADXT_SetTranspose((s32)arg0,first,b);
if(ADXSJD_GetNumChan(((S8022CFE0 *)arg0)->f4)==1)ADXT_SetOutPan(arg0,0,((S8022CFE0 *)arg0)->f42);
else {ADXT_SetOutPan(arg0,0,((S8022CFE0 *)arg0)->f42);ADXT_SetOutPan(arg0,1,((S8022CFE0 *)arg0)->f44);}
if(((S8022CFE0 *)arg0)->f74)ADXAMP_SetSfreq(((S8022CFE0 *)arg0)->f74,rate);
if(ADXSJD_GetFormat(stream)==2)ADXRNA_SetStmHdInfo(((S8022CFE0 *)arg0)->fC,ADXSJD_GetSpsdInfo((s32)stream));
ADXRNA_SetTransSw(((S8022CFE0 *)arg0)->fC,1);
if(lbl_804536B8)lbl_804536B8(arg0,rate,channels,samples);
((S8022CFE0 *)arg0)->f1=2;
}else if(status==4)((S8022CFE0 *)arg0)->f1=6;
}
#pragma opt_common_subs reset

void fn_80232ED0(void *arg0) {
    void ADXRNA_SetPlaySw(void);
    void ADXRNA_GetNumData(void);
    void ADXRNA_GetNumRoom(void);
    s32 ADXSJD_GetBlkSmpl(void *);
    M2C_UNK ADXSJD_GetStat(s32);
    s32 ADXT_GetNumChan(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80450E24[];
    struct { void *data; s32 size; } buf;
    s32 n, m, lim;
    void *stream;
    void *objp;
    s32 i;
    s32 size;
    u8 *p;
    void **obj;

    stream = (void *)((S8022CFE0 *)arg0)->fC;
    objp = ((S8022CFE0 *)arg0)->f4;
    n = ((s32 (*)(void *))ADXRNA_GetNumData)(stream);
    m = ((s32 (*)(void *))ADXRNA_GetNumRoom)(stream);
    lim = ((S8022CFE0 *)arg0)->f48 < 0x2000 ? ((S8022CFE0 *)arg0)->f48 : 0x2000;
    if (n >= lim || m <= ADXSJD_GetBlkSmpl(objp) || ADXSJD_GetStat((s32)((S8022CFE0 *)arg0)->f4) == 3) {
        if (((S8022CFE0 *)arg0)->f70 == 0) {
            if (((S8022CFE0 *)arg0)->f72 == 0) {
                ((void (*)(void *, s32))ADXRNA_SetPlaySw)(stream, 1);
                ((S8022CFE0 *)arg0)->f9C = 0;
                ((S8022CFE0 *)arg0)->fA0 = lbl_80450E24[0];
            }
            ((S8022CFE0 *)arg0)->f1 = 3;
        }
        ((S8022CFE0 *)arg0)->f71 = 1;
    }
    if (ADXSJD_GetStat((s32)((S8022CFE0 *)arg0)->f4) == 3) {
        n = ADXT_GetNumChan(arg0);
        p = arg0;
        size = ((S8022CFE0 *)arg0)->f48 * n * 2;
        for (i = 0; i < n; i++) {
            obj = ((S8022CFE0 *)p)->f18;
            (*(void (**)(void *, s32, s32, void *))((u8 *)*obj + 0x18))(obj, 0, size, &buf);
            memset(buf.data, 0, buf.size);
            (*(void (**)(void *, s32, void *))((u8 *)*obj + 0x20))(obj, 1, &buf);
            p += 4;
        }
    }
    ((S8022CFE0 *)arg0)->f73 = 0;
}

void ADXRNA_SetPlaySw(void);
void ADXRNA_GetNumData(void);
void ADXRNA_GetNumRoom(void);

void fn_80233038(S8022CFE0 *arg0) {
    void *r28;
    void *r27;
    s32 n;
    void *r30;
    s32 lim;
    s32 m;

    r28 = (void *)arg0->fC;
    r27 = arg0->f4;
    r30 = arg0->f8;
    if (((s8)arg0->f1) != 3) return;
    if (arg0->f73 == 0) {
        if (adxt_GetNumSctIbuf(arg0) <= 1 && adxt_GetNumSmplObuf(arg0, 0) < 0x10) {
            ((void (*)(void *, s32))ADXRNA_SetPlaySw)(r28, 0);
            arg0->f73 = 1;
        }
    } else {
        n = fn_8022FDA0(r30);
        n = n - ADXSTM_Tell(r30);
        if (arg0->f3E < n) n = arg0->f3E;
        if (adxt_GetNumSctIbuf(arg0) > n && adxt_GetNumSmplObuf(arg0, 0) > 0) {
            n = ((s32 (*)(void *))ADXRNA_GetNumData)(r28);
            m = ((s32 (*)(void *))ADXRNA_GetNumRoom)(r28);
            lim = arg0->f48 < 0x2000 ? arg0->f48 : 0x2000;
            if ((n >= lim || m <= ADXSJD_GetBlkSmpl(r27) || ADXSJD_GetStat((s32)r27) == 3) && arg0->f72 == 0) {
                ((void (*)(void *, s32))ADXRNA_SetPlaySw)(r28, 1);
                arg0->f73 = 0;
            }
        }
    }
}

typedef s32 (*Fn)(void *, s32);
typedef struct T8023317C_e {
    u8 p0[0x24];
    Fn f24;
} T8023317C_e;
void fn_8023317C(void *arg0) {
    void fn_80233038(S8022CFE0 *);
    void ADXRNA_SetTransSw();
    s32 n;
    u8 *p;
    s32 i;
    T_fn_8023317C_obj *obj;

    if (((s8)((S8022CFE0 *)arg0)->f6C) == 0 && ((S8022CFE0 *)arg0)->fC0 != 0 &&
        ADXSJD_GetDecDtLen(((S8022CFE0 *)arg0)->f4) >= ((S8022CFE0 *)arg0)->fC0) {
        ADXSJD_SetTrapNumSmpl(((S8022CFE0 *)arg0)->f4, -1);
    }
    if (ADXSJD_GetStat((s32)((S8022CFE0 *)arg0)->f4) == 3) {
        n = ADXSJD_GetNumChan(((S8022CFE0 *)arg0)->f4);
        lbl_804536BC[0] = n;
        p = arg0;
        for (i = 0; i < n; i++) {
            obj = (void *)((S8022CFE0 *)p)->f18;
            lbl_804536C0[0] = ((T8023317C_e *)obj->f0)->f24(obj, 1);
            if (lbl_804536C0[0] >= 0x40) {
                break;
            }
            p += 4;
        }
        if (i == n) {
            ADXRNA_SetTransSw(((S8022CFE0 *)arg0)->fC, 0);
            ((S8022CFE0 *)arg0)->f1 = 4;
        }
    }
    fn_80233038(arg0);
}

M2C_UNK ADXT_ExecHndl(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_ExecHndl(S8022CFE0 *);

    ADXCRS_Enter();
    adxt_ExecHndl((void *)arg0);
    ADXCRS_Leave();
}

void adxt_ExecHndl(S8022CFE0 *arg0);
typedef struct S8022CFE0_80232500 {
    u8 p0[0x2];
    s8 f2;
} S8022CFE0_80232500;
void adxt_ExecHndl(S8022CFE0 *arg0) {
 M2C_UNK ADXERR_CallErrFunc1(s32);
 void adxt_stat_decinfo(void *);
 void fn_80232ED0(void *);
 s32 LSC_GetStat(void *);
 s32 state;
 if(arg0==0) {ADXERR_CallErrFunc1((s32)(lbl_803CBC18+0x69));return;}
 state=(s8)arg0->f1;
 if(state==3) fn_8023317C(arg0);
 else if(state==1) adxt_stat_decinfo(arg0);
 else if(state==2) fn_80232ED0(arg0);
 else if(state==4) {
 lbl_804536C4[0]=((s32 (*)(void*))ADXRNA_GetNumData)((void *)arg0->fC);
 if(((s32 (*)(void*))ADXRNA_GetNumData)((void *)arg0->fC)<=0) {
 ((void (*)(void*,s32))ADXRNA_SetPlaySw)((void *)arg0->fC,0);
 arg0->f1=5;
 }
 }
 if(arg0->f8!=0 && ADXT_GetStat(arg0)!=0) {
 switch(((S8022CFE0_80232500 *)arg0)->f2) {
 case 0:case 1:
 if(ADXSTM_GetStat(arg0->f8)==3) ADXSJD_TermSupply(arg0->f4);
 break;
 case 2:ADXSJD_TermSupply(arg0->f4);break;
 }
 }
 if(arg0->f8!=0 && ADXSTM_GetStat(arg0->f8)==4) {
 arg0->f60=-1;arg0->f1=6;
 }
 if(((void *)arg0->f94)!=0 && LSC_GetStat((void *)arg0->f94)==3) {
 arg0->f60=-1;arg0->f1=6;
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

s32 LSC_GetStat(void *arg0);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

void ADXRNA_SetTransSw(void);

void ADXRNA_SetNumChan(void);

void ADXRNA_SetSfreq(void);

void ADXRNA_SetBitPerSmpl(void);

void ADXRNA_SetTotalNumSmpl(void);

s32 ADXRNA_SetStmHdInfo(void);

typedef struct TcriProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} TcriProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80232500 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80232500 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80232500 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80232500 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80232500 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80232500 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80232500 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80232500 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80232500 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
   return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next =  ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S8026EC24 *)arg0)->f20AC;
    h = ((Obj803D1C28_f20AC *)vt)->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (((Obj803D1C28_f20AC *)vt)->f44 != r) {
        ((Obj803D1C28_f20AC *)vt)->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CBC18-0x803CBCB0), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") u8 lbl_803CBC18[0x98] = "E8101201 adxt_trap_entry: not enough data\0E9081001 adxt_stat_decinfo: can't play this number of channels\0E02080842 adxt_ExecHndl: parameter error\0\0\0\0\0\0";

