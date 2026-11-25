/* Functions from 0x80015480 to 0x8001595C, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/S80015350.h"
#include "cls/IzPadClient.h"

extern "C" {
typedef struct Str803B7268 { char s0[0x15]; char s15[0x1A]; char s2F[0x20]; char s4F[0x1B]; char s6A[0x1C]; char s86[0x2]; } Str803B7268; /* lbl_803B7268: string pool, one object */
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* S80015954: first parameter of GnkPermanence_GetState */
#define S80015954_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80015954 { S80015954_MEMBERS } S80015954;
/* S80016094: first parameter of GnkRootTask_RequestChange */
#define S80016094_MEMBERS \
    u8 p0[0x44]; \
    void *f44;
typedef struct S80016094 { S80016094_MEMBERS } S80016094;
/* GnkPermanence: vtable GnkPermanence_vtbl (auto/text_800147A0.c); ctor/dtor GnkPermanence_ctor, GnkPermanence_dtor; base GnkTask */
#define Obj803DFCF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    struct Entry80015574 *f40; \
    s32 f44; \
    void **f48; /* the f44 tasks created from the table */ \
    u32 *f4C; /* their ids */ \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    u32 f5C; \
    s32 f60; \
    s32 f64;
typedef struct GnkPermanence { Obj803DFCF0_MEMBERS } GnkPermanence;
/* GnkRootTask: vtable GnkRootTask_vtbl (auto/text_800147A0.c); ctor/dtor GnkRootTask_ctor, GnkRootTask_dtor; alloc size 0x48; base GnkTask */
#define Obj803DFD28_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    void *f44;
typedef struct GnkRootTask { Obj803DFD28_MEMBERS } GnkRootTask;
/* pointee structs (pointer analysis, s58) */
typedef struct T_80015480_0 T_80015480_0;
#define T_80015480_0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    u32 f14;
struct T_80015480_0 { T_80015480_0_MEMBERS };
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkPermanence_vtbl[14];
extern void *GnkRootTask_vtbl[14];

f32 IzVec_Dot(void*,void*);

s32 GnkNew(s32);

extern s32 gAbkWorkHeap;

extern const s32 lbl_803B7130[6];

extern const Str803B7268 lbl_803B7268;
typedef struct Entry80015574 { const char *name; void *(*create)(void *); } Entry80015574;

typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
f32 IzPadClient_GetAxisF(void *);

extern const f32 lbl_80570E98[];

void *memset(void *, int, unsigned long);

struct VTask {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VTask; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VTask, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VTask, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VTask, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VTask, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VTask, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VTask, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VTask, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VTask, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VTask, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VTask, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VTask, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VTask, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VTask, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VTask, 0x3C, void (*)(void *))((void *)this); }
    void v14(void *a0) { return SWV_VFN(swv_vt_VTask, 0x40, void (*)(void *, void *))((void *)this, a0); }
    void v15() { return SWV_VFN(swv_vt_VTask, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_VTask, 0x48, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
#endif
};

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void *GnkTask_New(s32);

f32 GnkGetDefaultFrameRate(void);

s32 GnkNewArray(s32 arg0);

s32 GnkDelete(void *arg0);

void GnkDeleteArray(s32 arg0);

void GnkBatchUpdate(void);

void GnkApplyClearColor(void);

void fn_8000E998(void);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkIsPerfMeter(void);

s32 GnkEnvGet(s32 arg0);

s32 GnkEnvGetCount(void);

s32 GnkEnvIsEnabled(s32 arg0);

s32 GnkEnvGetDrawArg(s32 arg0);

s32 GnkEnvIsLastOnly(void);

void GnkFileUpdate(void);

void GnkAdxUpdate(void);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);

typedef struct ListNode214 {
    u8 pad[0x210];
    struct ListNode214 *prev;
    struct ListNode214 *next;
} ListNode214;

M2C_UNK GnkPadUpdate();

void * GnkPadClient_ctor(GnkPadClient *arg0, s32 arg1);

void * GnkPadClient_ctor2(GnkPadClient *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0);

void GnkPadClient_Init(void *arg0,void *arg1);
void GnkPadClient_Init(void *arg0,void *arg1);

ListNode214 * GnkPadClient_dtor(ListNode214 *arg0, s32 arg1);

void fn_80014B64(void);
void fn_80014B64(void);

s32 GnkPadClient_SetupHistory(GnkPadClient *arg0, s32 arg1, f32 farg0);
s32 GnkPadClient_SetupHistory(GnkPadClient *arg0, s32 arg1, f32 farg0);
M2C_UNK GnkPadClient_FreeHistory(GnkPadClient *arg0);
M2C_UNK GnkPadClient_FreeHistory(GnkPadClient *arg0);

#pragma push
#pragma global_optimizer off
extern const f32 lbl_80570E98[1];

void GnkPadClient_RecordFrame(GnkPadClient *arg0);
#pragma pop
s32 GnkPadClient_PlaybackFrame(void *ptr);
s32 GnkPadClient_PlaybackFrame(void *ptr);

void GnkPadClient_PostUpdate(void *arg0);
void GnkPadClient_PostUpdate(void *arg0);

void GnkPadClient_Update(GnkPadClient *arg0);

u64 GnkPadClient_GetButtons(void *arg0);

s32 GnkPadClient_GetAxis(void *arg0, s32 arg1);

#pragma push
#pragma opt_propagation off
f32 GnkPadClient_GetButtonAxis(S80015350 *arg0, s32 arg1);
#pragma pop

#ifdef TARGET_PC
void *GnkPermanence_ctor(GnkPermanence *arg0, void *arg1) {
#else
void *GnkPermanence_ctor(GnkPermanence *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1);
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = GnkPermanence_vtbl;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f0 = 0x52455053;
    arg0->f34 = 1;
    return arg0;
}

void *GnkPermanence_dtor(GnkPermanence *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void fn_80015570(GnkPermanence *, void *);

    if (arg0 != 0) {
        arg0->f10 = GnkPermanence_vtbl;
        fn_80015570(arg0, GnkPermanence_vtbl);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void fn_80015570(GnkPermanence *unused0, void * unused1) {

}

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern void *GnkPadClient_vtbl[6];

void GnkPermanence_Phase2Pre(GnkPermanence *arg0) {
void GnkSequenceLock(void);
void GnkSequenceUnlock(void);
M2C_UNK GnkPrintf(const void *, ...);
void GnkMainHeapFree(s32,s32);
void *IzTask_Find(void *, u32, void *);

 u32 index;
 if (arg0->f34==0 && arg0->f38==0) return;
 if (!((void *)arg0->f40)) return;
 if (arg0->f54==2) return;
 index=arg0->f5C;
 switch(arg0->f50) {
 case 0: GnkSequenceLock(); arg0->f50=1;
 case 1:
 if(arg0->f40[index].name)
 GnkPrintf(lbl_803B7268.s0,arg0->f40[index].name);
 else GnkPrintf(lbl_803B7268.s15);
 if(arg0->f40[index].create) {
 arg0->f48[index]=arg0->f40[index].create(arg0->f3C);
 T_80015480_0 *vT_80015480_0 = (T_80015480_0 *)arg0->f48[index];
 arg0->f4C[index]=vT_80015480_0->f14;
 } else { GnkPrintf(lbl_803B7268.s2F); arg0->f50=3; break; }
 arg0->f50=2;
 case 2:
#ifdef TARGET_PC
 T_80015480_0 *vT_80015480_02; vT_80015480_02 = (T_80015480_0 *)arg0->f48[index]; if(vT_80015480_02->f4&0x20000000) {
#else
 T_80015480_0 *vT_80015480_02 = (T_80015480_0 *)arg0->f48[index]; if(vT_80015480_02->f4&0x20000000) {
#endif
 GnkPrintf(lbl_803B7268.s4F); arg0->f50=3;
 } break;
 case 3:
 if((arg0->f5C=index+1)>=((u32)arg0->f44)) {
 arg0->f54=1; GnkSequenceUnlock(); arg0->f50=4;
 } else arg0->f50=1;
 break;
 case 5:
 if(!((u32)arg0->f44)) {arg0->f50=8; break;}
 arg0->f64=((u32)arg0->f44)-1;
 arg0->f50=6;
 case 6:
 ((VTask *)arg0->f48[arg0->f64])->v11();
 if(arg0->f40[arg0->f64].name)
 GnkPrintf(lbl_803B7268.s0,arg0->f40[arg0->f64].name);
 else GnkPrintf(lbl_803B7268.s15);
 arg0->f50=7;
 case 7:
 if(IzTask_Find(arg0->f3C,arg0->f4C[arg0->f64],arg0->f3C)) break;
 GnkPrintf(lbl_803B7268.s6A);
 if(--arg0->f64>=0) {arg0->f50=6; break;}
 if(arg0->f48) GnkMainHeapFree((s32)arg0->f48,0);
 arg0->f48=0;
 if(arg0->f4C) GnkMainHeapFree((s32)arg0->f4C,0);
 arg0->f4C=0;
 arg0->f50=8;
 case 8:
 ((VTask *)arg0)->v11();
 arg0->f50=9; break;
 }
}

s32 GnkPermanence_SetTable(GnkPermanence *arg0, s32 arg1, s32 *arg2) {
if (arg0->f34 && arg2 && arg1 && !arg0->f38) {
arg0->f3C= (void *)(arg1);
arg0->f40= (Entry80015574 *)(s32)(arg2);
while(*arg2) {
arg2+=2;
arg0->f44++;
}
if(arg0->f44) {
arg0->f48=(void **)GnkMainHeapAlloc(arg0->f44*4,0);
memset(arg0->f48,0,arg0->f44*4);
arg0->f4C=(u32 *)GnkMainHeapAlloc(arg0->f44*4,0);
memset(arg0->f4C,0,arg0->f44*4);
} else {
arg0->f48=0;
arg0->f4C=0;
}
arg0->f38=1;
return 1;
}
return 0;
}

s32 GnkPermanence_GetState(S80015954 *arg0) {
    return arg0->f54;
}

void GnkChangeSequence(void);

s32 GnkRootInit(s32 a,s32 b);

void GnkBeginFrame(void);

void MlSfdSystem_Exec(void);
void IzTaskSystem_RunPhase1(s32);
void IzTaskSystem_RunPhase2(s32);
void GnuText_BeginFrame(void);
void HyPerfMeter_Mark(u32);
s32 GnkRootTask_Frame(void);

void GnkEndFrame(void);

void fn_80015D90(void);

void * GnkRootTask_ctor(GnkRootTask *arg0, s32 arg1, s32 arg2, s32 arg3);
void * GnkRootTask_ctor(GnkRootTask *arg0, s32 arg1, s32 arg2, s32 arg3);

void GnkRootTask_Phase2Pre(GnkRootTask *arg0);
void GnkRootTask_RequestChange(S80016094 *arg0);
void GnkRootTask_RequestChange(S80016094 *arg0);

void GnkSetNextSequence(s32 arg0);
void GnkSetNextSequence(s32 arg0);

s32 GnkGetNextSequence(void);

void GnkSetPrevSequenceId(s32 arg0);

s32 GnkGetPrevSequenceId(void);

s32 GnkGetSequenceId(void);

void fn_800160D0(s32 arg0);

void * GnkAssistPermanence_ctor(void *arg0, s32 arg1, s32 arg2);

s32 GnkGetSystemParam(void);

s32 GnkAssistPermanence_StartSequence(void *arg0);

void GnkAssistPermanence_RequestChange(void *arg0);

s32 fn_800169EC(void *arg0);

extern T_lbl_8043B210 gGnkSequenceParam;

void GnkSequenceUnlock(void);

void GnkSequenceLock(void);

void GnkSequenceLockHold(void);

#ifdef TARGET_PC
M2C_UNK GnkTask_ctor2(void *arg0, void *arg1);
#else
M2C_UNK GnkTask_ctor2(void *arg0);
#endif

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803DFCC8-0x803DFD60 */
void *GnkPermanence_vtbl[14] = {
    0, 0, &GnkPermanence_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkPermanence_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
extern void *GnkRootTask_vtbl[14];

extern f32 gGnkFrameRate;
extern s32 lbl_8056EC64;

extern const u8 lbl_803B70A0[144];
extern const s32 lbl_803B7130[6];
extern const Unk80015350Entry lbl_803B7148[12];
extern const Str803B7268 lbl_803B7268 = { "[Gnk]Permanence : %s", "[Gnk]Permanence : unknown", "[Gnk]No startup function, skip.", "[Gnk]Permanence...Started.", "[Gnk]Permanence...Finished.", "" };

} /* extern "C" */
