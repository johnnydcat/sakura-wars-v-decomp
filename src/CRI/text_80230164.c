/* Functions from 0x80230104 to 0x80232460, a part of text_80229948.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8022CFE0.h"
#include "cls/Obj803DFC78.h"
#include "cls/S8026EC24.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80230164: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80230164_MEMBERS \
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
typedef struct S_criProcess8026E334_80230164 { S_criProcess8026E334_80230164_MEMBERS } S_criProcess8026E334_80230164;
/* S802305E0: first parameter of fn_80230618, ADXT_GetOutVol, ADXT_SetSvrFreq, ADXT_GetErrCode, ADXT_GetStatPause, ADXT_TermSupply, ADXT_SetTimeOfst, ADXT_GetDecNumSmpl, fn_80232418 (merged) */
#define S802305E0_MEMBERS \
    u8 f0; \
    u8 p1[0x1]; \
    u8 f2; \
    s8 f3; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    u8 p18[0x8]; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s16 f3C; \
    s16 f3E; \
    s16 f40; \
    u8 p42[0x6]; \
    s32 f48; \
    u8 p4C[0x8]; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s16 f60; \
    u8 p62[0x2]; \
    s32 f64; \
    s16 f68; \
    s16 f6A; \
    s8 f6C; \
    s8 f6D; \
    u8 p6E[0x4]; \
    s8 f72; \
    u8 p73[0x1]; \
    void *f74; \
    u8 p78[0x10]; \
    s32 f88; \
    u8 p8C[0x8]; \
    s32 f94; \
    s8 f98; \
    u8 p99[0x10]; \
    s8 fA9; \
    u8 pAA[0x2]; \
    s32 fAC;
typedef struct S802305E0 { S802305E0_MEMBERS } S802305E0;
/* S80230D1C: first parameter of ADXT_GetStat, ADXT_GetNumSmpl, ADXT_GetSfreq (merged) */
#define S80230D1C_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    u8 p2[0x2]; \
    void *f4;
typedef struct S80230D1C { S80230D1C_MEMBERS } S80230D1C;
/* S80230D78: first parameter of adxt_get_smpl_time, adxt_GetTime, ADXT_DiscardSmpl, adxt_InsertSilence (merged) */
#define S80230D78_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 p2[0x2]; \
    void *f4; \
    void *f8; \
    void *fC; \
    u8 p10[0x4]; \
    struct S80230D78_f14 *f14; \
    struct S80230D78_f14 *f18; \
    u8 p1C[0x22]; \
    s16 f3E; \
    u8 p40[0x8]; \
    s32 f48; \
    u8 p4C[0x26]; \
    s8 f72; \
    u8 f73; \
    u8 p74[0x14]; \
    s32 f88; \
    u8 p8C[0x10]; \
    s32 f9C; \
    s32 fA0; \
    s32 fA4;
typedef struct S80230D78 { S80230D78_MEMBERS } S80230D78;
/* S8023137C: first parameter of adxt_SetOutPan */
#define S8023137C_MEMBERS \
    u8 p0[0x3]; \
    u8 f3; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC; \
    u8 p10[0x99]; \
    u8 fA9;
typedef struct S8023137C { S8023137C_MEMBERS } S8023137C;
/* S802318B8: first parameter of fn_802318B8 */
#define S802318B8_MEMBERS \
    u8 p0[0x6D]; \
    u8 f6D;
typedef struct S802318B8 { S802318B8_MEMBERS } S802318B8;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S8022CFE0_f14 S8022CFE0_f14;
typedef struct S80230D78_f14 S80230D78_f14;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct S8022CFE0_f14_f0 S8022CFE0_f14_f0;
typedef struct S80230D78_f14_f0 S80230D78_f14_f0;
typedef struct T_fn_80230164_p T_fn_80230164_p;
typedef struct T_fn_80230BE0_arg0 T_fn_80230BE0_arg0;
typedef struct T_fn_80230618_arg0 T_fn_80230618_arg0;
#define S8022CFE0_f14_MEMBERS \
    struct S8022CFE0_f14_f0 *f0;
struct S8022CFE0_f14 { S8022CFE0_f14_MEMBERS };
#define S80230D78_f14_MEMBERS \
    struct S80230D78_f14_f0 *f0;
struct S80230D78_f14 { S80230D78_f14_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define S8022CFE0_f14_f0_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
struct S8022CFE0_f14_f0 { S8022CFE0_f14_f0_MEMBERS };
#define S80230D78_f14_f0_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
struct S80230D78_f14_f0 { S80230D78_f14_f0_MEMBERS };
#define T_fn_80230164_p_MEMBERS \
    u8 p0[0x94]; \
    void *f94;
struct T_fn_80230164_p { T_fn_80230164_p_MEMBERS };
#define T_fn_80230BE0_arg0_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2;
struct T_fn_80230BE0_arg0 { T_fn_80230BE0_arg0_MEMBERS };
#define T_fn_80230618_arg0_MEMBERS \
    u8 p0[0x18]; \
    void **f18; \
    u8 p1C[0x5C]; \
    void **f78; \
    u8 p7C[0x4]; \
    void **f80;
struct T_fn_80230618_arg0 { T_fn_80230618_arg0_MEMBERS };

/* ---- moved from CRI/text_8022FF4C.c ---- */

s32 adxt_Create(s32 arg0, s32 arg1, s32 arg2);
void ADXCRS_Enter(void);
void ADXCRS_Leave(void);
s32 ADXT_Create(s32 arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 adxt_Create(s32, s32, s32);
    s32 temp_r31;

    ADXCRS_Enter();
    temp_r31 = adxt_Create(arg0, arg1, arg2);
    ADXCRS_Leave();
    return temp_r31;
}
/* ---- end of moved functions ---- */

typedef union CriIntFloat80231BE4 { f64 d; u32 words[2]; } CriIntFloat80231BE4;

extern __declspec(section ".data") u32 lbl_8040C3FC;

s32 SJRBF_Create(s32, s32, s32);

s32 fn_8027E748(s32, s32);

extern s32 lbl_80450E1C;

typedef struct CriUpdateState {
    void (*begin)(s32); s32 begin_arg;
    void (*end)(s32); s32 end_arg;
    void (*before_update)(s32); s32 before_arg;
    void (*after_update)(s32); s32 after_arg;
    s32 unk20, state;
} CriUpdateState;

extern CriUpdateState lbl_80453638;
extern s32 lbl_80453658[];
/* .bss of this file (0x80453660-0x804536B8; lbl_80453638/lbl_80453658 stay in auto_data/bss_80453638.c), in ROM order */
s32 lbl_80453660[1] = {0};
s32 lbl_80453664[1] = {0};
void (*lbl_80453668[1])(void *) = {0};
void (*lbl_8045366C[1])(void *) = {0};
s32 lbl_80453670[0x12] = {0};
extern u8 lbl_80450E30[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct TReleaseSlot_8026FE60_e {
    u8 p0[0xC];
    void (*fC)(void *);
    u8 p10[0x14];
    s32 (*f24)(void *,s32);
} TReleaseSlot_8026FE60_e;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_e *)(*(void **)obj))->fC(obj);
*slot=0;
}
}
}

extern s32 lbl_8040C3F8;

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

void * ADXSJD_Create(s32 arg0,s32 count,void **values);

void ADXSJD_Destroy(void *arg0);

M2C_UNK ADXSJD_GetStat(s32 arg0);

void ADXSJD_SetInSj(void *arg0, s32 arg1);

void fn_8022D614(void *arg0, s32 arg1);

void ADXSJD_TermSupply(void *arg0);

void ADXSJD_Start(void *arg0);

void ADXSJD_Stop(void *arg0);

void ADXSJD_ExecServer(void);

s32 ADXSJD_GetDecDtLen(void *arg0);

s32 ADXSJD_GetDecNumSmpl(void *arg0);

void ADXSJD_SetLnkSw(void *arg0, s32 arg1);

void fn_8022E5FC(void *arg0, s32 arg1);

void fn_8022E604(void *arg0, s32 arg1, s32 arg2);

s32 ADXSJD_GetSfreq(void *arg0);

s32 ADXSJD_GetNumChan(void *arg0);

s32 ADXSJD_GetOutBps(void *arg0);

s32 ADXSJD_GetBlkSmpl(void *arg0);

s32 ADXSJD_GetTotalNumSmpl(void *arg0);

s32 ADXSJD_GetNumLoop(void *arg0);

s32 ADXSJD_GetLpStartOfst(void *arg0);

s32 fn_8022E698(void *arg0);

s16 ADXSJD_GetDefOutVol(void *arg0);

s16 ADXSJD_GetDefPan(void *arg0, s32 arg1);

s32 ADXSTM_Create(s32 arg0, s32 arg1);
s32 ADXSTM_Destroy();

void ADXSTM_BindFileNw(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

M2C_UNK ADXSTM_ReleaseFileNw(s32 arg0);

s32 ADXSTM_Seek(void *arg0, s32 arg1);

s32 ADXSTM_Tell(void *arg0);

s32 ADXSTM_Start(void *arg0);

M2C_UNK ADXSTM_StopNw(void *arg0);

void ADXSTM_EntryEosFunc(void *arg0, s32 arg1, s32 arg2);

M2C_UNK ADXSTM_SetEos(s32 arg0, s32 arg1);

s32 ADXSTM_SetBufSize(void *arg0, s32 arg1, s32 arg2);

s32 fn_8022FDA0(void *arg0);

s32 adxt_Create(s32 arg0, s32 arg1, s32 arg2) {
    typedef struct { u8 pad[0x42]; s16 vol[1]; } VolTbl;
    typedef struct { u8 pad[0x18]; s32 buf[1]; } BufTbl;
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void fn_80230618(s32);
    void ADXRNA_Create(void);
    s32 fn_80240154(s32);
    void LSC_SetStmHndl(void *, s32);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const u8 lbl_803CB488[];
    CriIntFloat80231BE4 u;
    u8 *p;
    s32 i;
    s32 base;
    s32 rest;
    s32 work;
    const f64 *bias;
    const f32 *factor;

    base = (arg1 + 0x3F) & ~0x3F;
    rest = arg2 - (base - arg1);
    if (arg0 < 0 || arg1 == 0 || arg2 < 0) {
        ADXERR_CallErrFunc1((s32) lbl_803CB488);
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (*(s8 *) (lbl_80450E30 + i * 0xC4) == 0) {
            break;
        }
    }
    if (i == 16) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x27));
        return 0;
    }
    p = lbl_80450E30 + i * 0xC4;
    memset(p, 0, 0xC4);
    ((S802305E0 *)p)->f3 = arg0;
    work = (arg0 * 0x3060) << 1;
    ((S802305E0 *)p)->f20 = base + work;
    ((S802305E0 *)p)->f24 = (rest - work - 0x124) / 2048 * 2048;
    if (((S802305E0 *)p)->f24 < 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x50));
        return 0;
    }
    ((S802305E0 *)p)->f28 = 0x24;
    ((S802305E0 *)p)->fAC = ((S802305E0 *)p)->f20 + ((S802305E0 *)p)->f24 + 0x24;
    ((S802305E0 *)p)->f2C = base;
    ((S802305E0 *)p)->f30 = 0x2000;
    ((S802305E0 *)p)->f34 = 0x2060;
    ((S802305E0 *)p)->f14 = 0;
    ((S802305E0 *)p)->f10 = SJRBF_Create(((S802305E0 *)p)->f20, ((S802305E0 *)p)->f24, 0x24);
    if (((S802305E0 *)p)->f10 == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    ((S802305E0 *)p)->f8 = ((s32 (*)(s32, s32)) ADXSTM_Create)(((S802305E0 *)p)->f10, 0);
    if (((S802305E0 *)p)->f8 == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    for (i = 0; i < arg0; i++) {
        ((BufTbl *) p)->buf[i] = SJRBF_Create(((S802305E0 *)p)->f2C + ((S802305E0 *)p)->f34 * i * 2,
            ((S802305E0 *)p)->f30 * 2, (((S802305E0 *)p)->f34 - ((S802305E0 *)p)->f30) * 2);
        if (((BufTbl *) p)->buf[i] == 0) {
            fn_80230618((s32) p);
            return 0;
        }
    }
    ((S802305E0 *)p)->f4 = ADXSJD_Create(((S802305E0 *)p)->f10, arg0, (void **) (p + 0x18));
    if (((S802305E0 *)p)->f4 == NULL) {
        fn_80230618((s32) p);
        return 0;
    }
    ((S802305E0 *)p)->fC = ((s32 (*)(void *, s32, s32)) ADXRNA_Create)(p + 0x18, arg0, base + arg0 * 0x40C0);
    if (((S802305E0 *)p)->fC == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    ((S802305E0 *)p)->f94 = fn_80240154(((S802305E0 *)p)->f10);
    if (((S802305E0 *)p)->f94 == 0) {
        fn_80230618((s32) p);
        return 0;
    }
    LSC_SetStmHndl(((T_fn_80230164_p *)p)->f94, ((S802305E0 *)p)->f8);
    ADXCRS_Lock();
    ((S802305E0 *)p)->f38 = lbl_80453660[0];
    ((S802305E0 *)p)->f3C = ((S802305E0 *)p)->f24 / 2048;
    ((S802305E0 *)p)->f3E = 0.85f * (f32) ((S802305E0 *)p)->f3C;
    ((S802305E0 *)p)->f40 = 0;
    for (i = 0; i < arg0; i++) {
        ((VolTbl *) p)->vol[i] = -0x80;
    }
    ((VolTbl *) p)->vol[2] = 0;
    ((S802305E0 *)p)->f6C = 1;
    ((S802305E0 *)p)->f54 = 0;
    ((S802305E0 *)p)->f58 = 0;
    ((S802305E0 *)p)->f5C = 0;
    ((S802305E0 *)p)->f60 = 0;
    ((S802305E0 *)p)->f64 = 0;
    ((S802305E0 *)p)->f68 = 0;
    ((S802305E0 *)p)->f6A = 0;
    ((S802305E0 *)p)->f6D = 1;
    ((S802305E0 *)p)->f72 = 0;
    ((S802305E0 *)p)->f88 = 0;
    ((S802305E0 *)p)->f98 = 0;
    if (((S802305E0 *)p)->f4 != NULL) {
        ADXSJD_SetLnkSw(((S802305E0 *)p)->f4, 0);
    }
    ((S802305E0 *)p)->fA9 = 1;
    ((S802305E0 *)p)->f0 = 1;
    ADXCRS_Unlock();
    return (s32) p;
}

M2C_UNK ADXT_Destroy(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void fn_80230618(s32);

    ADXCRS_Enter();
    fn_80230618(arg0);
    ADXCRS_Leave();
}

void fn_80230618(s32 arg0);
typedef struct T80230618_e {
    u8 p0[0xC];
    void (*fC)(void*);
    u8 p10[0x4];
    void (*f14)(void*);
} T80230618_e;
void fn_80230618(s32 arg0) {
M2C_UNK ADXERR_CallErrFunc1(s32);
M2C_UNK LSC_Stop(s32);
M2C_UNK ADXSTM_Destroy();
void ADXRNA_Destroy(s32);
M2C_UNK LSC_Destroy(u8*);
void fn_802337EC(void*);
void adxt_StopWithoutLsc(s32);
void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);
extern const u8 lbl_803CB488[];
void **obj;
u8 *p;
s32 i;
if(!arg0) {ADXERR_CallErrFunc1((s32)(lbl_803CB488+0x7F));return;}
if(lbl_80453668[0]) lbl_80453668[0]((void*)arg0);
if(lbl_8045366C[0]) lbl_8045366C[0]((void*)arg0);
if((s32)((S802305E0 *)arg0)->f0==1) {
if(!arg0) ADXERR_CallErrFunc1((s32)(lbl_803CB488+0xA7));
else {
if(((S802305E0 *)arg0)->f8) ADXSTM_ReleaseFileNw(((S802305E0 *)arg0)->f8);
ADXCRS_Lock();
if((s32)((S802305E0 *)arg0)->f2==4) {
LSC_Stop(((S802305E0 *)arg0)->f94);
obj=(void **)((S802305E0 *)arg0)->f14;
if(obj) ((T80230618_e *)(*obj))->f14(obj);
}
adxt_StopWithoutLsc(arg0);
ADXCRS_Unlock();
}
}
p=(void *)((S802305E0 *)arg0)->fC;if(p){((S802305E0 *)arg0)->fC=0;ADXRNA_Destroy((s32)p);}
p=((S802305E0 *)arg0)->f4;if(p){((S802305E0 *)arg0)->f4=0;ADXSJD_Destroy(p);}
p=(void *)((S802305E0 *)arg0)->f8;if(p){((S802305E0 *)arg0)->f8=0;ADXSTM_EntryEosFunc(p,0,0);ADXSTM_Destroy(p);}
p=(void *)((S802305E0 *)arg0)->f94;if(p){((S802305E0 *)arg0)->f94=0;LSC_Destroy(p);}
ADXCRS_Lock();
obj=(void **)((S802305E0 *)arg0)->f10;if(obj){((S802305E0 *)arg0)->f10=0;((T80230618_e *)(*obj))->fC(obj);}
p=(u8*)arg0;
for(i=0;i<((S802305E0 *)arg0)->f3;p+=4,i++) {
obj=((T_fn_80230618_arg0 *)p)->f18;if(obj){((T_fn_80230618_arg0 *)p)->f18=0;((T80230618_e *)(*obj))->fC(obj);}
obj=((T_fn_80230618_arg0 *)p)->f78;if(obj){((T_fn_80230618_arg0 *)p)->f78=0;((T80230618_e *)(*obj))->fC(obj);}
obj=((T_fn_80230618_arg0 *)p)->f80;if(obj){((T_fn_80230618_arg0 *)p)->f80=0;((T80230618_e *)(*obj))->fC(obj);}
}
p=((S802305E0 *)arg0)->f74;if(p){((S802305E0 *)arg0)->f74=0;fn_802337EC(p);}
memset((void*)arg0,0,0xC4);((S802305E0 *)arg0)->f0=0;ADXCRS_Unlock();
}

void ADXT_DestroyAll(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void fn_80230618(s32);
   s32 var_r31;
    u8 *var_r30;

    ADXCRS_Enter();
    var_r31 = 0;
    var_r30 = lbl_80450E30;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80230618((s32) var_r30);
        }
        var_r31 += 1;
        var_r30 += 0xC4;
    } while (var_r31 < 0x10);
    ADXCRS_Leave();
}

void adxt_start_sj(void *arg0, s32 arg1) {
    extern s32 lbl_80450E24[];
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void fn_80231A88(S8022CFE0 *, s32);
    void ADXAMP_Start(void *);
    u8 *p;
    s32 i;
    void **obj;

    i = 0;
    p = arg0;
    for (; i < ((S8022CFE0 *)arg0)->f3; i++) {
        obj = ((S8022CFE0 *)p)->f18;
        (*(void (**)(void *))((u8 *)*obj + 0x14))(obj);
        p += 4;
    }
    ADXSJD_SetInSj(((S8022CFE0 *)arg0)->f4, arg1);
    ((S8022CFE0 *)arg0)->f14 = (void *)arg1;
    ADXSJD_Start(((S8022CFE0 *)arg0)->f4);
    ((S8022CFE0 *)arg0)->f1 = 1;
    ((S8022CFE0 *)arg0)->f4C = 0;
    ((S8022CFE0 *)arg0)->f71 = 0;
    ((S8022CFE0 *)arg0)->f8C = 0x7FFFFFFF;
    ((S8022CFE0 *)arg0)->f90 = -1;
    ((S8022CFE0 *)arg0)->f9C = 0;
    ((S8022CFE0 *)arg0)->fA4 = 0;
    ((S8022CFE0 *)arg0)->fA0 = lbl_80450E24[0];
    ((S8022CFE0 *)arg0)->fC0 = 0;
    if (((s8)((S8022CFE0 *)arg0)->f2) == 4) {
        ADXCRS_Enter();
        fn_80231A88(arg0, 0);
        ADXCRS_Leave();
    }
    if (((S8022CFE0 *)arg0)->f74 != 0) {
        ADXAMP_Start(((S8022CFE0 *)arg0)->f74);
    }
}

void adxt_start_stm(S8022CFE0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
ADXSTM_SetBufSize(arg0->f8, arg0->f3E << 11, arg0->f3C << 11);
ADXSTM_SetEos((s32)arg0->f8, lbl_8040C3F8);
ADXSTM_EntryEosFunc(arg0->f8, 0, 0);
ADXSTM_Seek(arg0->f8, 0);
ADXSTM_StopNw(arg0->f8);
ADXSTM_ReleaseFileNw((s32)arg0->f8);
ADXSTM_BindFileNw(arg0->f8, arg1, arg2, arg3, (s64)arg4 << 11);
ADXSTM_Start(arg0->f8);
adxt_start_sj(arg0, arg0->f10);
}

typedef struct T80230AA8_e {
    u8 p0[0x14];
    void (*f14)(void *);
} T80230AA8_e;
M2C_UNK ADXT_StartSj(S8022CFE0 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK LSC_Stop(s32);
    void adxt_StopWithoutLsc(s32);
    extern const u8 lbl_803CB488[];
    void **temp_r3;

    ADXCRS_Enter();
    if (arg0 == NULL || arg1 == 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0xCC));
    } else {
        if (arg0 == NULL) {
            ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0xA7));
        } else {
            if (((s32)arg0->f8) != 0) {
                ADXSTM_ReleaseFileNw((s32)arg0->f8);
            }
            ADXCRS_Lock();
            if ((s32) arg0->f2 == 4) {
                LSC_Stop(arg0->f94);
                temp_r3 = (void **)arg0->f14;
                if (temp_r3 != NULL) {
                    ((T80230AA8_e *)(*temp_r3))->f14(temp_r3);
                }
            }
            adxt_StopWithoutLsc((s32) arg0);
            ADXCRS_Unlock();
        }
        ADXCRS_Lock();
        arg0->f2 = 3;
        adxt_start_sj(arg0, arg1);
        arg0->f98 = 1;
        if (arg0->f4 != NULL) {
            ADXSJD_SetLnkSw(arg0->f4, 1);
        }
        ADXCRS_Unlock();
    }
    ADXCRS_Leave();
}

M2C_UNK ADXT_StopWithoutLsc(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_StopWithoutLsc(s32);

    ADXCRS_Enter();
    adxt_StopWithoutLsc(arg0);
    ADXCRS_Leave();
}

void adxt_StopWithoutLsc(s32 arg0);
void adxt_StopWithoutLsc(s32 arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXRNA_SetTransSw();
    void ADXRNA_SetPlaySw();
    void ADXSJD_Stop(void *);
    void ADXAMP_Stop(void *);
    void *obj;
    void *temp;

    ADXCRS_Lock();
    ADXRNA_SetTransSw((s32)((Obj803DFC78 *)arg0)->fC, 0);
    ADXRNA_SetPlaySw((s32)((Obj803DFC78 *)arg0)->fC, 0);
    ADXSJD_Stop((void *)((Obj803DFC78 *)arg0)->f4);
    if ((s32) ((T_fn_80230BE0_arg0 *)arg0)->f2 == 2) {
        obj = (void *)((Obj803DFC78 *)arg0)->f14;
        if (obj != NULL) {
            ((Obj803DFC78 *)arg0)->f14 = 0;
            ((TReleaseSlot_8026FE60_e *)(*(void **)obj))->fC(obj);
        }
    }
    temp = (void *)((Obj803DFC78 *)arg0)->f74;
    if (temp != NULL) {
        ADXAMP_Stop(temp);
    }
    ((Obj803DFC78 *)arg0)->f14 = 0;
    ((T_fn_80230BE0_arg0 *)arg0)->f1 = 0;
    ((Obj803DFC78 *)arg0)->fA8 = 0;
    ADXCRS_Unlock();
}

typedef struct Obj803DFC78_80230164 {
    u8 p0[0x2];
    u8 f2;
} Obj803DFC78_80230164;
M2C_UNK ADXT_Stop(Obj803DFC78 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    M2C_UNK LSC_Stop(s32);
    void adxt_StopWithoutLsc(s32);
    extern const u8 lbl_803CB488[];
    void **temp_r3;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0xA7));
    } else {
        if (arg0->f8 != 0) {
            ADXSTM_ReleaseFileNw(arg0->f8);
        }
        ADXCRS_Lock();
        if ((s32) ((Obj803DFC78_80230164 *)arg0)->f2 == 4) {
            LSC_Stop(arg0->f94);
            temp_r3 = (void **)arg0->f14;
            if (temp_r3 != NULL) {
                ((T80230AA8_e *)(*temp_r3))->f14(temp_r3);
            }
        }
        adxt_StopWithoutLsc((s32) arg0);
        ADXCRS_Unlock();
    }
    ADXCRS_Leave();
}

s32 ADXT_GetStat(void *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0xF4));
        var_r31 = -1;
    } else {
        var_r31 = ((S80230D1C *)arg0)->f1;
    }
    ADXCRS_Leave();
    return var_r31;
}

void adxt_get_smpl_time(S80230D78 *arg0,s32 *arg1,s32 *arg2) {
M2C_UNK ADXERR_CallErrFunc1(s32);
void ADXRNA_GetNumData(void);
extern const u8 lbl_803CB488[];
s32 count,half;
u8 mode=arg0->f1;
if((u8)(mode-3)<=1U) {
*arg2=ADXSJD_GetSfreq(arg0->f4);
count=ADXSJD_GetDecNumSmpl(arg0->f4);
if(!arg0) {
ADXERR_CallErrFunc1((s32)(lbl_803CB488+0x11C));
half=-1;
} else {
void *obj=arg0->f18;
if(obj) half=((TReleaseSlot_8026FE60_e *)(*(void **)obj))->f24(obj,1)/2;
else half=0;
}
{ s32 used=((s32 (*)(s32))ADXRNA_GetNumData)((s32)arg0->fC);
used+=half;
count-=used;
*arg1=arg0->fA4+count; }
} else if((s8)mode==5) {
*arg1=ADXSJD_GetTotalNumSmpl(arg0->f4);
*arg2=ADXSJD_GetSfreq(arg0->f4);
*arg1=*arg1*(16/((s32 (*)(void *))ADXSJD_GetOutBps)(arg0->f4));
*arg1+=arg0->fA4;
} else {
*arg1=0;
*arg2=1;
}
*arg1+=arg0->f88;
if(*arg1<0) *arg1=0;
}

void ADXT_GetTime(void *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_GetTime(S80230D78 *, s32 *, s32 *);

    ADXCRS_Enter();
    adxt_GetTime(arg0, (s32 *)arg1, (s32 *)arg2);
    ADXCRS_Leave();
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void adxt_GetTime(S80230D78 *arg0, s32 *arg1, s32 *arg2);
typedef struct T80230F34_e {
    u8 p0[0x38];
    s32 f38;
    s32 f3C;
    f32 f40;
} T80230F34_e;
void adxt_GetTime(S80230D78 *arg0, s32 *arg1, s32 *arg2) {
 s32 __cvt_fp2unsigned(f64);
 M2C_UNK ADXERR_CallErrFunc1(s32);
 extern const u8 lbl_803CB488[];
 extern s32 lbl_80450E24[];
 struct { CriUpdateState *p; } state;
 s32 spC, sp8;
 f32 diff;
 s32 saved, updates, scaled;
 u8 mode;
 state.p=&lbl_80453638;
 if (!arg0 || !arg1 || !arg2) { ADXERR_CallErrFunc1((s32)(lbl_803CB488+0x14B)); return; }
 if (!state.p->unk20) { adxt_get_smpl_time(arg0,arg1,arg2); return; }
 ((T80230F34_e *)state.p)->f40=0.0f;
 mode=arg0->f1;
 if ((u8)(mode-3)<=1U) {
 if (!arg0->f72) *arg1=arg0->f9C+(lbl_80450E24[0]-arg0->fA0)*100;
 else *arg1=arg0->f9C;
 adxt_get_smpl_time(arg0,&spC,&sp8);
 diff=1000.0f*((f32)spC/(f32)sp8-(f32)*arg1/(f32)((T80230F34_e *)state.p)->f38);
 ((T80230F34_e *)state.p)->f40=diff;
 if(diff>60.0f||diff<-60.0f){
 if(lbl_8040C3FC==1U){saved=state.p->unk20;state.p->unk20=0;adxt_GetTime(arg0,&spC,&sp8);updates=((T80230F34_e *)state.p)->f3C;state.p->unk20=saved;((T80230F34_e *)state.p)->f3C=updates+1;}
 arg0->f9C=__cvt_fp2unsigned((f32)((T80230F34_e *)state.p)->f38*((f32)spC/(f32)sp8));
 arg0->fA0=lbl_80450E24[0];
 }
 }else if((s8)mode==5){
 spC=ADXSJD_GetTotalNumSmpl(arg0->f4);
 sp8=ADXSJD_GetSfreq(arg0->f4);
 scaled=spC*(16/((s32(*)(void*))ADXSJD_GetOutBps)(arg0->f4));
 *arg1=(s32)((f32)((T80230F34_e *)state.p)->f38*((f32)(spC=scaled)/(f32)sp8));
 *arg1+=arg0->f9C+1;
 }else *arg1=0;
 *arg1+=arg0->f88;
 *arg2=((T80230F34_e *)state.p)->f38;
}
#pragma global_optimizer reset

s32 ADXT_GetNumSmpl(S80230D1C *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x173));
        var_r31 = -1;
    } else {
        var_r31 = arg0->f1 >= 2 ? ADXSJD_GetTotalNumSmpl(arg0->f4) : 0;
    }
    ADXCRS_Leave();
    return var_r31;
}

s32 ADXT_GetSfreq(S80230D1C *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x19E));
        var_r31 = -1;
    } else {
        var_r31 = arg0->f1 >= 2 ? ADXSJD_GetSfreq(arg0->f4) : 0;
    }
    ADXCRS_Leave();
    return var_r31;
}

s32 ADXT_GetNumChan(S8022CFE0 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x1C7));
        var_r31 = -1;
    } else {
        var_r31 = ((s8)arg0->f1) >= 2 ? ADXSJD_GetNumChan(arg0->f4) : 0;
    }
    ADXCRS_Leave();
    return var_r31;
}

M2C_UNK ADXT_SetOutPan(void *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_SetOutPan(S8023137C *, s32, s32);

    ADXCRS_Enter();
    adxt_SetOutPan(arg0, arg1, arg2);
    ADXCRS_Leave();
}

void adxt_SetOutPan(S8023137C *arg0, s32 arg1, s32 arg2);
typedef struct T802313D4_a {
    u8 p0[0x42];
    s16 f42[1];
} T802313D4_a;
void adxt_SetOutPan(S8023137C *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void ADXRNA_SetOutPan();
    s16 ADXSJD_GetDefPan(void *, s32);
    s32 ADXSJD_GetNumChan(void *);
    extern const u8 lbl_803CB488[];
    s32 val;
    s32 var;
    s32 amount;

    var = arg2;
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x246));
        return;
    }
    if (arg1 != 0 && arg1 != 1) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x277));
        return;
    }
    if (arg2 != -0x80) {
        if (arg2 < -0xF) {
            var = -0xF;
        } else if (arg2 > 0xF) {
            var = 0xF;
        }
    }
    if ((s32) arg0->fA9 == 1) {
        val = ADXSJD_GetDefPan((void *) arg0->f4, arg1);
        if (val == -0x80) {
            val = 0;
        }
    } else {
        val = 0;
    }
    if (lbl_80450E1C == 0) {
        if (var == -0x80) {
            if (ADXSJD_GetNumChan((void *) arg0->f4) == 2) {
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
    ((T802313D4_a *)arg0)->f42[arg1] = var;
    if (arg1 < (s8) arg0->f3) {
        ADXRNA_SetOutPan(arg0->fC, arg1, amount);
    } else {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x2A1));
    }
}

s32 ADXT_GetOutPan(void *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x2CA));
        var_r31 = 0;
    } else {
        var_r31 = ((s16 *) ((u8 *) arg0 + 0x42))[arg1];
    }
    ADXCRS_Leave();
    return var_r31;
}

void ADXT_SetOutVol(u8 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void ADXRNA_SetOutVol(s32, s32);
    extern const u8 lbl_803CB488[];
    s32 var_r4;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x350));
    } else {
        *(s16 *) (arg0 + 0x40) = arg1;
        var_r4 = (s32) arg0[0xA9] == 1 ? ADXSJD_GetDefOutVol(*(void **) (arg0 + 0x4)) : 0;
        ADXRNA_SetOutVol(*(s32 *) (arg0 + 0xC), *(s16 *) (arg0 + 0x40) + var_r4);
    }
    ADXCRS_Leave();
}

s32 ADXT_GetOutVol(S802305E0 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x37A));
        var_r31 = 0;
    } else {
        var_r31 = arg0->f40;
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

void ADXT_SetSvrFreq(void *arg0,s32 arg1) {
void ADXCRS_Enter(void);
void ADXCRS_Leave(void);
M2C_UNK ADXERR_CallErrFunc1(s32);
extern const u8 lbl_803CB488[];
void *stream;
s32 size;
s32 block;
ADXCRS_Enter();
if(!arg0) ADXERR_CallErrFunc1((s32)(lbl_803CB488+0x3A4));
else {
((S802305E0 *)arg0)->f38=arg1;
lbl_80453664[0]=arg1;
stream=((S802305E0 *)arg0)->f4;
if(ADXSJD_GetStat((s32)stream)==2) {
size=ADXSJD_GetSfreq(stream);
if(ADXSJD_GetNumLoop(stream)>0) ((S802305E0 *)arg0)->f48=(size/((S802305E0 *)arg0)->f38)*3;
else ((S802305E0 *)arg0)->f48=((size/((S802305E0 *)arg0)->f38)*3)/2;
block=ADXSJD_GetBlkSmpl(stream)*2;
((S802305E0 *)arg0)->f48=block*((((S802305E0 *)arg0)->f48+block)/block);
fn_8022D614(stream,((S802305E0 *)arg0)->f48);
}
}
ADXCRS_Leave();
}
#pragma global_optimizer reset

s32 adxt_GetNumSctIbuf(S8022CFE0 *arg0) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    S8022CFE0_f14 *obj;

    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x45A));
        return -1;
    }
    obj = arg0->f14;
    if (obj != NULL) {
        return ((s32 (*)(void *, s32)) obj->f0->f24)(obj, 1) / 2048;
    }
    return 0;
}

typedef struct T80231838_e {
    u8 p0[0x24];
    s32 (*f24)(void *, s32);
} T80231838_e;
s32 adxt_GetNumSmplObuf(void *arg0, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    void *obj;

    if (arg0 == NULL || arg1 < 0) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x11C));
        return -1;
    }
    obj = ((void **) ((u8 *) arg0 + 0x18))[arg1];
    if (obj != NULL) {
        return ((T80231838_e *)(*(void **) obj))->f24(obj, 1) / 2;
    }
    return 0;
}

void fn_802318B8(S802318B8 *arg0, u8 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->f6D = arg1;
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
    M2C_UNK ADXT_ExecHndl(s32);
    void ADXRNA_ExecServer(void);
    CriUpdateState *state=&lbl_80453638;
    u8 *entry;
    s32 i;
    ADXCRS_Lock();
    if(state->state) { ADXCRS_Unlock(); return; }
    state->state=1;
    ADXCRS_Unlock();
    if(state->begin) state->begin(state->begin_arg);
    ADXSJD_ExecServer();
    state->state=2;
    entry=lbl_80450E30;
    i=0;
    do {
        if((s32)*entry==1) ADXT_ExecHndl((s32)entry);
        i++;
        entry+=0xC4;
    } while(i<16);
    state->state=3;
    if(state->before_update) state->before_update(state->before_arg);
    ADXRNA_ExecServer();
    if(state->after_update) state->after_update(state->after_arg);
    state->state=0;
    if(state->end) state->end(state->end_arg);
}

s32 ADXT_GetErrCode(S802305E0 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x513));
        var_r31 = -1;
    } else {
        var_r31 = arg0->f60;
    }
    ADXCRS_Leave();
    return var_r31;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_80231A88(S8022CFE0 *arg0,s32 arg1);
typedef struct T80231A88_e {
    u8 p0[0x24];
    s32 (*f24)(void *,s32);
} T80231A88_e;
void fn_80231A88(S8022CFE0 *arg0,s32 arg1) {
    s32 ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 start,current,position,length;
    S8022CFE0_f14 *obj;
    if(!arg0) {
        ADXERR_CallErrFunc1((s32)(lbl_803CB488+0x594));
        return;
    }
    obj=arg0->f14;
    if(!obj) current=0;
    else current=((T80231A88_e *)obj->f0)->f24(obj,1);
    if((s32)arg0->f2!=4 && (s32)arg0->f6C==1 && arg1==0) {
        position=current+ADXSJD_GetDecDtLen(arg0->f4);
        start=((ADXSJD_GetLpStartOfst(arg0->f4)+2047)/2048)<<11;
        length=(((fn_8022E698(arg0->f4)+2047)/2048)<<11)-start;
        if(length<=0) arg0->fC0=0;
        else arg0->fC0=start+length*((position-start)/length);
    }
    arg0->f6C=arg1;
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
typedef struct S80230D78_80230164 {
    u8 p0[0x1];
    s8 f1;
} S80230D78_80230164;
void adxt_Pause(s32 arg, s32 arg1) {
    M2C_UNK ADXERR_CallErrFunc1(s32);
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    s32 ADXSJD_GetBlkSmpl(void *);
    void adxt_GetTime(S80230D78 *, s32 *, s32 *);
    s32 __cvt_fp2unsigned(f64);
    void ADXRNA_SetPlaySw(void);
    void ADXRNA_GetNumData(void);
    void ADXRNA_GetNumRoom(void);
    extern const u8 lbl_803CB488[];
    extern s32 lbl_80450E24[];
    s32 state;
    s32 n;
    s32 m;
    s32 lim;
    s32 saved;
    s32 a;
    s32 b;
    s32 v;
    void *obj;
    void *r28;
    void *r27;
    void *r30;
    S80230D78 *arg0 = (void *)arg;

    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32)(lbl_803CB488 + 0x64A));
        return;
    }
    state = ((S80230D78_80230164 *)arg0)->f1;
    if (arg1 == arg0->f72) return;
    ADXCRS_Lock();
    arg0->f72 = arg1;
    if ((u32)(state - 3) <= 1) {
        if (arg1 == 1) {
            ((void (*)(void *, s32))ADXRNA_SetPlaySw)(arg0->fC, 0);
        } else if ((s32)arg0->f73 == 1) {
            r30 = arg0->f8;
            r28 = arg0->fC;
            r27 = arg0->f4;
            n = fn_8022FDA0(r30);
            n = n - ADXSTM_Tell(r30);
            if (arg0->f3E < n) n = arg0->f3E;
            if (arg0 == NULL) {
                ADXERR_CallErrFunc1((s32)(lbl_803CB488 + 0x45A));
                v = -1;
            } else {
                obj = arg0->f14;
                if (obj != NULL) {
                    v = ((s32 (*)(void *, s32)) ((S80230D78_f14 *)obj)->f0->f24)(obj, 1) / 2048;
                } else {
                    v = 0;
                }
            }
            if (v > n) {
                if (arg0 == NULL) {
                    ADXERR_CallErrFunc1((s32)(lbl_803CB488 + 0x11C));
                    v = -1;
                } else {
                    obj = arg0->f18;
                    if (obj != NULL) {
                        v = ((T80231838_e *)(*(void **) obj))->f24(obj, 1) / 2;
                    } else {
                        v = 0;
                    }
                }
                if (v > 0) {
                    n = ((s32 (*)(void *))ADXRNA_GetNumData)(r28);
                    m = ((s32 (*)(void *))ADXRNA_GetNumRoom)(r28);
                    lim = arg0->f48 < 0x2000 ? arg0->f48 : 0x2000;
                    if ((n >= lim || m <= ADXSJD_GetBlkSmpl(r27) || ADXSJD_GetStat((s32)r27) == 3) && arg0->f72 == 0) {
                        ((void (*)(void *, s32))ADXRNA_SetPlaySw)(r28, 1);
                        arg0->f73 = 0;
                        arg0->fA0 = lbl_80450E24[0];
                    }
                }
            }
        } else {
            ((void (*)(void *, s32))ADXRNA_SetPlaySw)(arg0->fC, 1);
            arg0->fA0 = lbl_80450E24[0];
        }
        saved = lbl_80453658[0];
        lbl_80453658[0] = 0;
        adxt_GetTime(arg0, &a, &b);
        lbl_80453658[0] = saved;
        arg0->f9C = __cvt_fp2unsigned((f32) lbl_80453670[0] * ((f32) a / (f32) b));
    }
    ADXCRS_Unlock();
}

s32 ADXT_GetStatPause(S802305E0 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXERR_CallErrFunc1(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    ADXCRS_Enter();
    if (arg0 == NULL) {
        ADXERR_CallErrFunc1((s32) (lbl_803CB488 + 0x670));
        var_r31 = 0;
    } else {
        var_r31 = arg0->f72;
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

M2C_UNK ADXT_TermSupply(S802305E0 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXSJD_TermSupply(arg0->f4);
    ADXCRS_Leave();
}

s32 ADXT_DiscardSmpl(S80230D78 *arg0, s32 arg1) {
    void ADXCRS_Enter();
    void ADXCRS_Leave();
    void adxt_ExecServer();
    s32 ADXRNA_DiscardData(s32, s32);
    void adxt_GetTime(S80230D78 *, s32 *, s32 *);
    s32 __cvt_fp2unsigned(f64);
    extern s32 lbl_80450E24[];
    s32 spC;
    s32 sp8;
    s32 temp_r29;
    s32 var_r28;
    ADXCRS_Enter();
    if (arg0->f72 == 0) {
        var_r28 = 0;
    } else {
        var_r28 = ADXRNA_DiscardData((s32)arg0->fC, arg1);
        ADXCRS_Enter();
        adxt_ExecServer();
        ADXCRS_Leave();
        temp_r29 = lbl_80453658[0];
        lbl_80453658[0] = 0;
        adxt_GetTime(arg0, &sp8, &spC);
        lbl_80453658[0] = temp_r29;
        arg0->f9C = __cvt_fp2unsigned((f32) lbl_80453670[0] * ((f32) sp8 / (f32) spC));
        arg0->fA0 = lbl_80450E24[0];
    }
    ADXCRS_Leave();
    return var_r28;
}

void ADXT_SetTimeOfst(S802305E0 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->f88 = arg1;
    ADXCRS_Leave();
}

void ADXT_SetLnkSw(S8022CFE0 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->f98 = arg1;
    if (arg0->f4 != NULL) {
        ADXSJD_SetLnkSw(arg0->f4, arg1);
    }
    ADXCRS_Leave();
}

void ADXT_GetDecNumSmpl(S802305E0 *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    fn_8022E604(arg0->f4, arg1, arg2);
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
typedef struct T8023229C_vt {
    u8 p0[0x18];
    void (*f18)(void *, s32, s32, BufRange *);
    void (*f1C)(void *, s32, BufRange *);
    void (*f20)(void *, s32, BufRange *);
} T8023229C_vt;
s32 adxt_InsertSilence(s32 arg0, s32 arg1, s32 arg2) {
    void SJ_SplitChunk(BufRange *, s32, BufRange *, BufRange *);
    s32 block;
    void *obj;
    s32 pos;
    s32 second;
    s32 first;
    BufRange range, rest;

    obj = ((S80230D78 *)arg0)->f14;
    if (obj == NULL) {
        return 0;
    }
    block = arg1 * 0x12;
    pos = (arg2 / 32) * block;
    ((T8023229C_vt *)(*(void **)obj))->f18(obj, 0, pos, &range);
    first = block * (range.size / block);
    memset((void *)range.start, 0, first);
    SJ_SplitChunk(&range, first, &range, &rest);
    ((T8023229C_vt *)(*(void **)obj))->f20(obj, 1, &range);
    ((T8023229C_vt *)(*(void **)obj))->f1C(obj, 0, &rest);
    ((T8023229C_vt *)(*(void **)obj))->f18(obj, 0, pos - first, &range);
    second = block * (range.size / block);
    memset((void *)range.start, 0, second);
    SJ_SplitChunk(&range, second, &range, &rest);
    ((T8023229C_vt *)(*(void **)obj))->f20(obj, 1, &range);
    ((T8023229C_vt *)(*(void **)obj))->f1C(obj, 0, &rest);
    return ((first + second) / block) << 5;
}

void fn_80232418(S802305E0 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    fn_8022E5FC(arg0->f4, arg1);
    ADXCRS_Leave();
}

void ADXRNA_SetPlaySw(void);
void ADXRNA_GetNumData(void);
void ADXRNA_GetNumRoom(void);

M2C_UNK ADXT_ExecHndl(s32 arg0);

void fn_802337EC(void *arg0);

void ADXAMP_Start(void *arg0);

void ADXAMP_Stop(void *arg0);

s32 ADX_DecodeInfo(u16 *arg0, s32 arg1, s16 *arg2, u8 *arg3, u8 *arg4, u8 *arg5, u8 *arg6, s32 *arg7, s32 *arg8, s32 *arg9);

M2C_UNK ADXERR_CallErrFunc1(s32 arg0);

s32 fn_80240154(s32 arg0);

M2C_UNK LSC_Destroy(u8 *arg0);

void LSC_SetStmHndl(void *arg0, s32 arg1);

M2C_UNK LSC_Stop(s32 arg0);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

void ADXRNA_Create(void);

void ADXRNA_Destroy(s32 arg0);

void ADXRNA_SetTransSw(void);

void ADXRNA_ExecServer(void);

void ADXRNA_SetOutVol(s32 arg0, s32 arg1);

void ADXRNA_SetOutPan(void);

s32 ADXRNA_DiscardData(s32 arg0, s32 arg1);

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
    vt = ((S_criProcess8026E334_80230164 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80230164 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((TcriProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80230164 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_80230164 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80230164 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80230164 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80230164 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_80230164 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80230164 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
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
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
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

/* literals of a function the linker dead-stripped; keeps the file's .rodata as in the ROM */
f32 poolfill_80230164_1(f32 x) { f32 a = 100.0f * x; return a + -1.0f; }

/* .rodata of this file (0x803CB488-0x803CBC18), in ROM order; after the code so that the functions see only their extern declarations */
const u8 lbl_803CB488[0x790] = "E02080804 adxt_Create: parameter error\0E03100801 adxt_Create: Too many handles.\0E06022201 adxt_Create: Work size is too short.\0E02080805 adxt_Destroy: parameter error\0E02080813 adxt_Stop: parameter error\0E02080812 adxt_StartSj: parameter error\0E02080814 adxt_GetStat: parameter error\0E02080837 adxt_GetNumSmplObuf: parameter error\0E02080815 adxt_GetTime: parameter error\0E02080817 adxt_GetNumSmpl: parameter error\0E02080819 adxt_GetSfreq: parameter error\0E02080820 adxt_GetNumChan: parameter error\0E02080822 adxt_GetHdrLen: parameter error\0E02080821 adxt_GetFmtBps: parameter error\0E02080825 adxt_SetOutPan: Null pointer is passed\0E07041801 adxt_SetOutPan: parameter error\0E8101208 adxt_SetOutPan: parameter error\0E02080826 adxt_GetOutPan: parameter error\0E02080870 adxt_SetOutBalance: parameter error\0E02080871 adxt_GetOutBalance: parameter error\0E02080823 adxt_SetOutVol: parameter error\0E02080824 adxt_GetOutVol: parameter error\0E02080840 adxt_SetSvrFreq: parameter error\0E02080838 adxt_SetReloadTime: parameter error\0E03111501 adxt_ResetReloadTime: parameter error\0E02080839 adxt_SetReloadSct: parameter error\0E02080834 adxt_GetNumSctIbuf: parameter error\0E02080835 adxt_GetIbufRemainTime: parameter error\0E02080836 ADXT_IsIbufSafety: parameter error\0E02080802 adxt_IsCompleted: parameter error\0E02080843 adxt_GetErrCode: parameter error\0E02080844 adxt_ClearErrCode: parameter error\0E02080829 adxt_GetLpCnt: parameter error\0E02080828 adxt_SetLpFlg: parameter error\0E02080833 adxt_GetInputSj: parameter error\0E02080830 adxt_SetWaitPlayStart: parameter error\0E02080831 adxt_IsReadyPlayStart: parameter error\0E02080846 adxt_Pause: parameter error\0E02080847 adxt_GetStatPause: parameter error\0E2005111601 : NULL pointer is passed.\0E2006110200: Invalid values.\0E02080818 adxt_GetDecNumSmpl: parameter error\0E04041901 adxt_GetDecDtLen: parameter error\0E04041902 ADXT_SetCbDec: parameter error\0E02080860 adxt_SetKeyString: parameter error";

__declspec(section ".data") s32 lbl_8040C3F8 = 25;
u32 lbl_8040C3FC = 1;  /* 0x8040C3FC */  /* no declaration in owner */
