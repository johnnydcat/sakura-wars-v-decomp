/* Functions from 0x8001595C to 0x80016094, a part of text_800147A0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/S80015350.h"
#include "cls/IzPadClient.h"
struct Pool_lbl_803B72F0 {
    char s0[32];
    char s20[36];
    char s44[29];
    char s61[22];
    char s77[20];
    char s8B[36];
    char sAF[41];
};

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80015954: first parameter of GnkPermanence_GetState */
#define S80015954_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S80015954 { S80015954_MEMBERS } S80015954;
/* S80016094: first parameter of GnkRootTask_RequestChange */
#define S80016094_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    void *f44;
typedef struct S80016094 { S80016094_MEMBERS } S80016094;
/* GnkPermanence: vtable GnkPermanence_vtbl (auto/text_800147A0.c); ctor/dtor GnkPermanence_ctor, GnkPermanence_dtor; base GnkTask */
#define Obj803DFCF0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    void *f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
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
    struct VTask * f40; \
    struct VTask * f44;
typedef struct GnkRootTask { Obj803DFD28_MEMBERS } GnkRootTask;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80015F04_entry T_fn_80015F04_entry;
#define T_fn_80015F04_entry_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    s32 *f10; \
    u8 p14[0x8];
struct T_fn_80015F04_entry { T_fn_80015F04_entry_MEMBERS };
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

extern const char lbl_803B7268[];

typedef struct Unk80015350Entry { s32 unk0, unk4; u64 unk8, unk10; } Unk80015350Entry;
extern const Unk80015350Entry lbl_803B7148[];
f32 IzPadClient_GetAxisF(void *);

extern const f32 lbl_80570E98[];

void *memset(void *, int, unsigned long);

struct DelObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
};
struct VTask {
    u8 p0[0x4];
    u32 f4; /* flags */
    u8 p8[0x8];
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
struct VObjTask {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VObjTask; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VObjTask, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VObjTask, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(s32 arg);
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

void * GnkPermanence_ctor(GnkPermanence *arg0);

void * GnkPermanence_dtor(GnkPermanence *arg0, s32 arg1);

void fn_80015570(void);
void fn_80015570(void);

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern void *GnkPadClient_vtbl[6];

void GnkPermanence_Phase2Pre(GnkPermanence *arg0);

s32 GnkPermanence_SetTable(GnkPermanence *arg0, s32 arg1, s32 *arg2);

s32 GnkPermanence_GetState(S80015954 *arg0);

void GnkChangeSequence(void) {
    void GnkRootTask_RequestChange(S80016094 *);
    extern s32 gGnkRootTask;

    if (gGnkRootTask != 0) {
        GnkRootTask_RequestChange((S80016094 *)gGnkRootTask);
    }
}

s32 GnkRootInit(s32 a,s32 b) {
s32 IzTaskSystem_ctor(s32);
void *GnkTask_New(s32);
void *GnkRootTask_ctor(GnkRootTask *,s32,s32,s32);
extern f32 gGnkFrameRate;
extern s32 lbl_8056EC64;
extern s32 gGnkTaskSystem;
extern s32 gGnkRootTask;
extern s32 lbl_8056FD18;
extern s32 lbl_8056FD1C;
extern s32 lbl_8056FD20;
extern s32 lbl_8056FD24;
extern s32 lbl_8056FD28;
extern s32 lbl_8056FD2C;
extern struct Pool_lbl_803B72F0 lbl_803B72F0;
s32 p; void *q;
gGnkTaskSystem=0;gGnkRootTask=0;
gGnkFrameRate=GnkGetDefaultFrameRate();lbl_8056EC64=a;
p=GnkNew(0x24);if(p) p=IzTaskSystem_ctor(p);
gGnkTaskSystem=p;
if(p) {
q=GnkTask_New(0x48);if(q) q=GnkRootTask_ctor((GnkRootTask *)q, gGnkTaskSystem, a, b);
gGnkRootTask=(s32)q;
if(q) {
lbl_8056FD1C=0;lbl_8056FD18=0;lbl_8056FD24=0;lbl_8056FD20=0;lbl_8056FD28=0;lbl_8056FD2C=0;
GnkPrintf(lbl_803B72F0.s0);return 1;
}}
GnkErrorf(lbl_803B72F0.s20);return 0;
}

void GnkBeginFrame(void) {
    void fn_8000E998();
    M2C_UNK GnkPadUpdate();
    M2C_UNK HyPerfMeter_Begin();
    M2C_UNK HyPerfMeter_Disable();
    M2C_UNK HyPerfMeter_Enable();
    M2C_UNK HySystem_BeginFrame();

    fn_8000E998();
    HySystem_BeginFrame();
    if (GnkIsPerfMeter() != 0) {
        HyPerfMeter_Enable();
        HyPerfMeter_Begin();
    } else {
        HyPerfMeter_Disable();
    }
    GnkPadUpdate();
    GnkFileUpdate();
}

void MlSfdSystem_Exec(void);
void IzTaskSystem_RunPhase1(s32);
void IzTaskSystem_RunPhase2(s32);
void GnuText_BeginFrame(void);
void HyPerfMeter_Mark(u32);
s32 GnkRootTask_Frame(void) {
    void GnkApplyClearColor(void);
    void IzTaskSystem_RunPhase3(s32);
    void GnuText_EndFrame(void);
    void fn_8038C2B0(void);
    void fn_8038C740(void);
    void IzTaskSystem_RunPhase4(s32);
    s32 IzTaskSystem_GetRootTask(s32);
    void IzTaskSystem_RunCleanup(s32);
    void fn_803819B0(void);
    extern s32 gGnkTaskSystem;
    extern s32 gGnkRootTask;
    extern s32 lbl_8056FD28;
    extern s32 lbl_8056FD2C;
    s32 result = 1;
    u32 i;
    VObjTask *obj;
    struct VTask *task;

    if (gGnkTaskSystem != 0) {
        GnkApplyClearColor();
        MlSfdSystem_Exec();
        IzTaskSystem_RunPhase1(gGnkTaskSystem);
        IzTaskSystem_RunPhase2(gGnkTaskSystem);
        GnuText_BeginFrame();
        if (GnkIsPerfMeter() != 0) {
            HyPerfMeter_Mark(0xFFFF0000);
        }
        IzTaskSystem_RunPhase3(gGnkTaskSystem);
        GnuText_EndFrame();
        if (GnkIsPerfMeter() != 0) {
            HyPerfMeter_Mark(0xFF00FF00);
        }
        fn_8038C2B0();
        fn_8038C740();
        if (GnkEnvIsLastOnly() != 0) {
            i = GnkEnvGetCount() - 1;
            obj = (VObjTask *)(void *) GnkEnvGet(i);
            if (obj != 0) {
                obj->v01(GnkEnvGetDrawArg(i));
            }
        } else {
            for (i = 0; i < (u32) GnkEnvGetCount(); i++) {
                if (GnkEnvIsEnabled(i) != 0) {
                    obj = (VObjTask *)(void *) GnkEnvGet(i);
                    if (obj != 0) {
                        obj->v01(GnkEnvGetDrawArg(i));
                    }
                }
            }
        }
        if (GnkIsPerfMeter() != 0) {
            HyPerfMeter_Mark(0xFF0000FF);
        }
        IzTaskSystem_RunPhase4(gGnkTaskSystem);
        task = (struct VTask *) gGnkRootTask;
        if (task != 0 && !(task->f4 & 0x80000000)) {
            lbl_8056FD28 = 1;
        }
        if (lbl_8056FD28 != 0) {
            switch (*(u32 *) &lbl_8056FD2C) {
            case 0:
                task->v11();
                gGnkRootTask = 0;
                lbl_8056FD2C = 1;
                /* fallthrough */
            case 1:
                if (IzTaskSystem_GetRootTask(gGnkTaskSystem) == 0) {
                    lbl_8056FD2C = 2;
                }
                break;
            case 2:
            case 3:
            case 4:
            case 5:
                lbl_8056FD2C = lbl_8056FD2C + 1;
                break;
            case 6:
                lbl_8056FD2C = lbl_8056FD2C + 1;
                break;
            case 7:
                result = 0;
                break;
            }
        }
        IzTaskSystem_RunCleanup(gGnkTaskSystem);
        if (GnkIsPerfMeter() != 0) {
            HyPerfMeter_Mark(0xFFFFFFFF);
        }
        GnkBatchUpdate();
        fn_803819B0();
    }
    return result;
}

void GnkEndFrame(void) {
    M2C_UNK HyPerfMeter_Draw();
    M2C_UNK HySystem_EndFrame();
    HyPerfMeter_Draw();
    GnkAdxUpdate();
    HySystem_EndFrame();
}

extern s32 gGnkRootTask;
extern s32 gGnkTaskSystem;
extern struct Pool_lbl_803B72F0 lbl_803B72F0;

s32 GnkRootRelease(void) {
    VTask *task = (VTask *) gGnkRootTask;
    DelObj10 *obj = (DelObj10 *) gGnkTaskSystem;

    if (task != NULL) {
        task->v11();
        gGnkRootTask = 0;
    }
    obj = (DelObj10 *) gGnkTaskSystem;
    if (obj != NULL) {
        SWV_VDELETE(obj);
        gGnkTaskSystem = 0;
    }
    GnkPrintf(lbl_803B72F0.s44);
    return 1;
}

void fn_80015D90(void) {
    extern s32 lbl_8056FD18;
    extern s32 lbl_8056FD1C;
    extern s32 lbl_8056FD20;
    extern s32 lbl_8056FD24;
    lbl_8056FD1C = 0;
    lbl_8056FD18 = 0;
    lbl_8056FD24 = 0;
    lbl_8056FD20 = 0;
}

void *GnkRootTask_ctor(GnkRootTask *arg0, s32 arg1, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    void *GnkTask_ctor(void *, void *);
#else
    void *GnkTask_ctor(void *);
#endif
    M2C_UNK GnkPrintf(const void *, ...);
    
    extern struct Pool_lbl_803B72F0 lbl_803B72F0;

#ifdef TARGET_PC
    GnkTask_ctor(arg0, (void *) arg1); /* PC: r4 = arg1 passed through */
#else
    GnkTask_ctor(arg0);
#endif
    arg0->f10 = GnkRootTask_vtbl;
    arg0->f34 = 0;
    arg0->f38 = arg2;
    arg0->f3C = arg3;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f4 = ((s32)arg0->f44) | 0x80000000;
    arg0->f0 = 0x544F5247;
    GnkPrintf(lbl_803B72F0.s61);
    return arg0;
}

void *GnkRootTask_dtor(GnkRootTask *arg0, s32 arg1) {
    
    VTask *obj;

    if (arg0 != NULL) {
        obj = arg0->f44;
        arg0->f10 = GnkRootTask_vtbl;
        if (obj != NULL) {
            obj->v11();
            arg0->f44 = 0;
        }
        obj = arg0->f40;
        if (obj != NULL) {
            obj->v11();
            arg0->f40 = 0;
        }
        GnkPrintf(lbl_803B72F0.s77);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_80015F04_fn_80017BB0 {
    u8 p0[0x8];
    void* f8;
} V_fn_80015F04_fn_80017BB0;
void GnkRootTask_Phase2Pre(GnkRootTask *arg0) {
void *GnkTask_New(s32);
V_fn_80015F04_fn_80017BB0 *GnkGetSystemParam(void);
void GnkSequenceLockHold(void);
void GnkSequenceUnlock(void);
void GnkSetNextSequence(s32);
void *GnkAssistPermanence_ctor(void *,s32,s32);
s32 GnkAssistPermanence_StartSequence(void *);
s32 fn_800169EC(void *);
extern struct Pool_lbl_803B72F0 lbl_803B72F0;
VTask *p;
T_fn_80015F04_entry *entry;
u32 state=((u32)arg0->f34);
switch(state) {
case 0:
p=(VTask *)GnkTask_New(0x68);
if(p) p=(VTask *)(((void *(*)(void*,void*))GnkPermanence_ctor)(p,arg0));
arg0->f40=p;
if(!p) {
arg0->f4|=0x40000000;
arg0->f34=5;
GnkErrorf((char*)lbl_803B72F0.s8B);return;
}
GnkSequenceLockHold();
entry=(T_fn_80015F04_entry *)(GnkGetSystemParam()->f8);
while(entry->f0!=-1) {
if(entry->f0==arg0->f38)break;
entry++;
}
GnkPermanence_SetTable((GnkPermanence *)arg0->f40, (s32)arg0, entry->f10);
arg0->f34=1;
case 1:
if(!GnkPermanence_GetState((S80015954 *)arg0->f40))return;
arg0->f34=2;
case 2:
arg0->f34=3;
GnkSetNextSequence(arg0->f38);
GnkSequenceUnlock();
p=(VTask *)GnkTask_New(0x84);
if(p)p=(VTask *)GnkAssistPermanence_ctor(p,(s32)arg0,arg0->f3C);
arg0->f44=p;
if(!p){
arg0->f4|=0x40000000;
arg0->f34=5;
GnkErrorf((char*)lbl_803B72F0.sAF);return;
}
GnkAssistPermanence_StartSequence(p);return;
case 3:
if(fn_800169EC(arg0->f44)) {
u32 flags=arg0->f4;
arg0->f34=4;
arg0->f4=flags&0x7FFFFFFF;
}
}
}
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

V_fn_80015F04_fn_80017BB0 *GnkGetSystemParam(void);

s32 GnkAssistPermanence_StartSequence(void *arg0);

void GnkAssistPermanence_RequestChange(void *arg0);

s32 fn_800169EC(void *arg0);

extern T_lbl_8043B210 gGnkSequenceParam;

void GnkSequenceUnlock(void);

void GnkSequenceLock(void);

void GnkSequenceLockHold(void);

#ifdef TARGET_PC
void * GnkTask_ctor(void *arg0, void *arg1);
#else
void * GnkTask_ctor(void *arg0);
#endif

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803DFCC8-0x803DFD60 */
extern void *GnkPermanence_vtbl[14];
void *GnkRootTask_vtbl[14] = {
    0, 0, &GnkRootTask_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnkRootTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

f32 gGnkFrameRate = 60.0f;
s32 lbl_8056EC64 = -1;

/* .sbss of this file */
s32 gGnkTaskSystem = 0;
s32 gGnkRootTask = 0;
s32 lbl_8056FD18 = 0;
s32 lbl_8056FD1C = 0;
s32 lbl_8056FD20 = 0;
s32 lbl_8056FD24 = 0;
s32 lbl_8056FD28 = 0;
s32 lbl_8056FD2C = 0;

extern const u8 lbl_803B70A0[144];
extern const s32 lbl_803B7130[6];
extern const Unk80015350Entry lbl_803B7148[12];
extern const char lbl_803B7268[136];
__declspec(section ".rodata") struct Pool_lbl_803B72F0 lbl_803B72F0 = {
    "[Gnk]Root sequence initialized.",
    "[Gnk][Err]Root sequence init error.",
    "[Gnk]Root sequence released.",
    "[Gnk]Root task start.",
    "[Gnk]Root task end.",
    "[Gnk][Err]Permanence Create Error.\012",
    "[Gnk][Err]Sequence Create Error.\012\0\0\0\0\0\0\0"
};

} /* extern "C" */
