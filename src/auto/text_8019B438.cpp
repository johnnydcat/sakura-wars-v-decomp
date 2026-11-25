/* Functions from 0x8019B438 to 0x8019D048, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnit.h"
#include "cls/S8019C7D0.h"
#include "cls/S80362BB0.h"
#include "cls/SlgMapSys.h"
#include "cls/SlgUnitSys.h"
#include "cpp/GnkTask.hpp"
#include "cpp/SlgUnit.hpp"
#include "cls/GnkTask.h"
#include "cls/SlgFile.h"
#include "cls/SlgMain.h"
typedef struct StrPool_803C25B8 { char s0[25]; char s19[21]; char s2E[12]; char s3A[59]; char s75[59]; } StrPool_803C25B8;

extern "C" {
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF94 T_lbl_8056FF94;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8019B858_obj T_fn_8019B858_obj;
#define T_lbl_8056FF94_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4]; \
    s32 fC;
struct T_lbl_8056FF94 { T_lbl_8056FF94_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
/* w: the same object as a word table (f8 + 0xB0 indexes the current entry) */
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8019B858_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x6C]; \
    s32 f78;
struct T_fn_8019B858_obj { T_fn_8019B858_obj_MEMBERS };

void fn_801C319C(void *);
void fn_801C4808(void *);
void SlgUnitSys_SetActive(void *, s32, s32);
void SlgUnitCursor_SetEnable(void *, s32);
s32 SlgMain_LoadSuspend(SlgMain *, s32 *);
s32 SysNowLoading_GetState(void);
void SysNowLoading_End(void);

/* first declared in a C region of the file this was cut from: keeps C linkage */

void SlgMapSys_Release(s32);

void *SlgFile_ctor(void *, void *, const char *, s32);
s32 GnkGetBufferHeap(void);
void SlgFile_Read(void *, s32, s32);

extern Obj80405F50_f48 *gSlgWork;

extern const StrPool_803C25B8 SlgMainStrings;

M2C_UNK fn_801C2A04(s32);
M2C_UNK SlgCollision_ReleaseModel(s32);
void fn_801C2DEC(s32);
void SlgMem_ChangePattern(s32);
s32 SlgUnitSys_MappingUnit(void *);

extern T_lbl_8056FF68 *gSlgFlag;
extern SlgMain *gSlgMain;

s32 GnuGro3_IsReady(s32);

void *GnkTask_New(s32);

M2C_UNK HyEnv_CommitAttr(void *);

void fn_801CDF04(s32, f32);

extern s32 gHyCurrentEnv;


static inline f32 Lerp(f32 from, f32 to, f32 t) {
    return t * (to - from) + from;
}

struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

M2C_UNK GnkMsLoadSoundHeap(s32);

struct VtStageUnit {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VtStageUnit; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VtStageUnit, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VtStageUnit, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VtStageUnit, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VtStageUnit, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VtStageUnit, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VtStageUnit, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VtStageUnit, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_VtStageUnit, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VtStageUnit, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VtStageUnit, 0x2C, void (*)(void *))((void *)this); }
    void v0A() { return SWV_VFN(swv_vt_VtStageUnit, 0x30, void (*)(void *))((void *)this); }
    void v0B() { return SWV_VFN(swv_vt_VtStageUnit, 0x34, void (*)(void *))((void *)this); }
    void v0C() { return SWV_VFN(swv_vt_VtStageUnit, 0x38, void (*)(void *))((void *)this); }
    void v0D() { return SWV_VFN(swv_vt_VtStageUnit, 0x3C, void (*)(void *))((void *)this); }
    void v0E() { return SWV_VFN(swv_vt_VtStageUnit, 0x40, void (*)(void *))((void *)this); }
    void v0F() { return SWV_VFN(swv_vt_VtStageUnit, 0x44, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VtStageUnit, 0x48, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VtStageUnit, 0x4C, void (*)(void *))((void *)this); }
    void v12(s32 a0) { return SWV_VFN(swv_vt_VtStageUnit, 0x50, void (*)(void *, s32))((void *)this, a0); }
    void v13() { return SWV_VFN(swv_vt_VtStageUnit, 0x54, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_VtStageUnit, 0x58, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_VtStageUnit, 0x5C, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_VtStageUnit, 0x60, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_VtStageUnit, 0x64, void (*)(void *))((void *)this); }
    void v18() { return SWV_VFN(swv_vt_VtStageUnit, 0x68, void (*)(void *))((void *)this); }
    void v19() { return SWV_VFN(swv_vt_VtStageUnit, 0x6C, void (*)(void *))((void *)this); }
    void v1A() { return SWV_VFN(swv_vt_VtStageUnit, 0x70, void (*)(void *))((void *)this); }
    void v1B() { return SWV_VFN(swv_vt_VtStageUnit, 0x74, void (*)(void *))((void *)this); }
    void v1C() { return SWV_VFN(swv_vt_VtStageUnit, 0x78, void (*)(void *))((void *)this); }
    void v1D() { return SWV_VFN(swv_vt_VtStageUnit, 0x7C, void (*)(void *))((void *)this); }
    void v1E() { return SWV_VFN(swv_vt_VtStageUnit, 0x80, void (*)(void *))((void *)this); }
    void v1F() { return SWV_VFN(swv_vt_VtStageUnit, 0x84, void (*)(void *))((void *)this); }
    s32 v20(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VtStageUnit, 0x88, s32 (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v21() { return SWV_VFN(swv_vt_VtStageUnit, 0x8C, void (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_VtStageUnit, 0x90, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_VtStageUnit, 0x94, void (*)(void *))((void *)this); }
    void v24() { return SWV_VFN(swv_vt_VtStageUnit, 0x98, void (*)(void *))((void *)this); }
    void v25() { return SWV_VFN(swv_vt_VtStageUnit, 0x9C, void (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_VtStageUnit, 0xA0, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_VtStageUnit, 0xA4, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_VtStageUnit, 0xA8, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_VtStageUnit, 0xAC, void (*)(void *))((void *)this); }
    void v2A() { return SWV_VFN(swv_vt_VtStageUnit, 0xB0, void (*)(void *))((void *)this); }
    void v2B() { return SWV_VFN(swv_vt_VtStageUnit, 0xB4, void (*)(void *))((void *)this); }
    void v2C(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_VtStageUnit, 0xB8, void (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void v2D(s32 a0) { return SWV_VFN(swv_vt_VtStageUnit, 0xBC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11();
    virtual void v12(s32 arg0);
    virtual void v13();
    virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1A(); virtual void v1B();
    virtual void v1C(); virtual void v1D(); virtual void v1E(); virtual void v1F();
    virtual s32 v20(s32 arg0, s32 arg1);
    virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2A(); virtual void v2B();
    virtual void v2C(s32 arg0, s32 arg1, s32 arg2);
    virtual void v2D(s32 arg0);
#endif
};

struct VtState0 { 
#ifdef TARGET_PC
    void *swv_vt_VtState0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VtState0, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VtState0, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02() { return SWV_VFN(swv_vt_VtState0, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VtState0, 0x14, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03();
#endif
     };

#include "cls/Variant.h"
static inline s32 VariantToInt801A(const Variant *v) {
    if (v->type == 0) return v->value.i;
    if (v->type == 1) return (s32)v->value.f;
    return 0;
}

void * SlgEvent_ctor(void *arg0, s32 arg1, void *arg2);

void SlgEvent_SuspendScript(void *arg0);

void * SlgMapSys_ctor(void *arg0, s32 arg1, s32 arg2);

s32 SlgMapSys_LoadResident(void *arg0, s32 arg1);

s32 fn_80185F50(void *arg0);

s32 SlgMapSys_LoadNonResident(void *arg0, s32 arg1);

void fn_801863A4(void *arg0, u32 arg1);

s32 SlgMapSys_SaveSuspend(void *arg0, s32 *arg1);

s32 SlgMapSys_LoadSuspend(void *arg0, s32 *arg1);

static void fn_80197728(SlgMain *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void * Obj80405E40_ctor(void *arg0, s32 arg1, s32 arg2);

void fn_8019AEC4(void);

void * SlgLight_ctor(void *arg0, s32 arg1, s32 arg2);

void SlgLight_Push(void);

void SlgLight_Pop(void);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

extern void *SlgMain_vtbl[20];

void *SlgMain_ctor(SlgMain *arg0,void *arg1,void *arg2) {
M2C_UNK GnkTask_ctor2(void*,s32); M2C_UNK SlgMsgNode_ctor(s32,s32);
void *SlgBs1_ctor(void*,s32,s32);void *SlgCollision_ctor(void*,s32,s32);void *SlgCameraSys_ctor(void*,s32,s32);void *SlgArmsSystem_ctor(void*,s32,s32);
M2C_UNK GnkPrintf(const char*,...);
extern Obj80405F50_f48 *gSlgWork;
void *SlgLight_ctor(void*,s32,s32);
void *Obj80405E40_ctor(void*,s32,s32);
void *SlgMapSys_ctor(void*,s32,s32);
void *SlgMesWin_ctor(void*,s32,s32);
void *SlgSoundMan_ctor(void*,s32,s32);
void *SlgFade_ctor(void*,s32);
void *SlgVibration_ctor(void*,s32);
void *SlgUnitSys_ctor(void*,s32,void*);
void *SlgVoiceMan_ctor(void *arg0);
s32 parent;
f32 zero;
Obj80405F50_f7C *p0; void *p1, *p2, *p3; Obj80405F50_f94 *p4; void *p5, *p6; SlgUnitSys *p7; void *p8; SlgMapSys *p9; Obj80405F50_f9C *p10; void *p11, *p12, *p13, *p14;
GnkTask_ctor2(arg0,(s32)arg1);SlgMsgNode_ctor((s32)&arg0->f34,(s32)arg2);
arg0->f10=SlgMain_vtbl;
arg0->f34=SlgMain_vtbl + 14;
arg0->f0=0x49414d53;
gSlgMain=arg0;
arg0->f48=gSlgWork;
arg0->f4C=0;
arg0->f54=0;
arg0->f58=0;
arg0->f60=0;
arg0->f64=0;
arg0->f7C=0;
arg0->f80=0;
arg0->f88=0;
arg0->f8C=0;
arg0->f94=0;
arg0->f90=0;
arg0->f50=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA8=0;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
zero=1.0f;
arg0->f70=0.0f;arg0->f68=-1;
arg0->f74=zero;arg0->f78=zero;arg0->f6C=zero;
arg0->f48->f40=zero;
arg0->f48->f0=0;
arg0->f48->f4=0;
arg0->f48->f8=0;
arg0->f48->fC=0;
arg0->f48->f10=0;
arg0->f48->f14=0;
arg0->f48->f3C=-1;
arg0->f48->f44=0;
arg0->f48->f48=0;
arg0->f48->f4C=0;
arg0->fB8=0;
{ p0=(Obj80405F50_f7C *)GnkTask_New(80);if(p0) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p0=(Obj80405F50_f7C *)SlgBs1_ctor(p0,(s32)arg0,parent);} arg0->f7C=p0; }
{ p1=GnkTask_New(72);if(p1) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p1=(void*)SlgLight_ctor(p1,(s32)arg0,parent);} arg0->fA0=p1; }
{ p2=GnkTask_New(72);if(p2) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p2=(void*)Obj80405E40_ctor(p2,(s32)arg0,parent);} arg0->fA4=p2; }
{ p3=GnkTask_New(164);if(p3) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p3=(void*)SlgEvent_ctor(p3,(s32)arg0,(void*)parent);} arg0->f98=p3; }
{ p4=(Obj80405F50_f94 *)GnkTask_New(292);if(p4) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p4=(Obj80405F50_f94 *)SlgCollision_ctor(p4,(s32)arg0,parent);} arg0->f94=p4; }
{ p5=GnkTask_New(308);if(p5) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p5=(void*)SlgCameraSys_ctor(p5,(s32)arg0,parent);} arg0->f8C=p5; }
{ p6=GnkTask_New(52);if(p6) {p6=(void*)GnkTask_ctor2(p6,(s32)arg0);} arg0->f84=p6; }
{ p7=(SlgUnitSys *)GnkTask_New(180);if(p7) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p7=(SlgUnitSys *)SlgUnitSys_ctor(p7,((s32)arg0->f84),(void*)parent);} arg0->f88=p7; }
{ p8=GnkTask_New(184);if(p8) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p8=(void*)SlgArmsSystem_ctor(p8,(s32)arg0,parent);} arg0->f90=p8; }
{ p9=(SlgMapSys *)GnkTask_New(244);if(p9) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p9=(SlgMapSys *)SlgMapSys_ctor(p9,(s32)arg0,parent);} arg0->f80=p9; }
{ p10=(Obj80405F50_f9C *)GnkTask_New(92);if(p10) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p10=(Obj80405F50_f9C *)SlgSoundMan_ctor(p10,(s32)arg0,parent);} arg0->f9C=p10; }
{ p11=GnkTask_New(60);if(p11) {p11=(void*)((void * (*)(void *, s32))SlgVoiceMan_ctor)(p11,(s32)arg0);} arg0->fA8=p11; }
{ p12=GnkTask_New(132);if(p12) {p12=(void*)SlgFade_ctor(p12,(s32)arg0);} arg0->fAC=p12; }
{ p13=GnkTask_New(120);if(p13) {parent=(s32)arg0;if(arg0)parent=(s32)&arg0->f34;p13=(void*)SlgMesWin_ctor(p13,(s32)arg0,parent);} arg0->fB0=p13; }
{ p14=GnkTask_New(64);if(p14) {p14=(void*)SlgVibration_ctor(p14,(s32)arg0);} arg0->fB4=p14; }
GnkPrintf(SlgMainStrings.s0);return arg0;
}
#pragma global_optimizer reset

void SlgMain_Kill(SlgMain *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    void SlgMain_KillChildren(void *);
    M2C_UNK GnkMsLoadSoundHeap(s32);
    extern const StrPool_803C25B8 SlgMainStrings;
    extern SlgMain *gSlgMain;

    SlgMain_KillChildren(arg0);
    if (arg0->f68 > 0) {
        GnkMsLoadSoundHeap(arg0->f68);
    }
    gSlgMain = (SlgMain *)(NULL);
    GnkPrintf(SlgMainStrings.s19);
    arg0->f18 |= 0x80000000;
}

void SlgMain_Phase1Pre(SlgMain *arg0) {
    void fn_8019D298(void *arg0);
    if (!(((s32)arg0->f4) & 0x20000000)) {
        return;
    }
    fn_8019D298(arg0);
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgMain_Phase2Pre(SlgMain *arg0) {
    void SysNowLoading_Start(void);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, s32);
    s32 GnkGetSequenceId(void);
    s32 GnkMsPlayBGM(s32, s32, s32, s32);
    void *SlgFile_ctor(void *, void *, const char *, s32);
    void SlgFile_Read(void *, s32, s32);
    s32 GnkGetBufferHeap(void);
    char *SlgMakeBs1Path(s32);
    char *SlgMakeStageDir(s32);
    char *SlgMakeMapPath(s32, s32, s32);
    char *SlgMakeGardenPath(s32, s32, s32);
    M2C_UNK SlgBs1_Load(void *, void *);
    s32 GnuGro3_IsReady(s32);
    void SlgMem_ChangePattern(s32);
    s32 SlgMapSys_LoadResident(void *, s32);
    s32 fn_80185F50(void *);
    s32 SlgMapSys_LoadNonResident(void *, s32);
    M2C_UNK SlgCollision_LoadModel(void *, s32);
    s32 SlgSoundMan_LoadSound(s32, s32, s32);
    s32 SlgSound_IsLoaded(void *);
    s32 GnkMsSaveSoundHeap(void);
    s32 fn_801C2730(void *, s32);
    s32 fn_801C55D4(void *);
    s32 fn_801C29B0(void *, s32, s32);
    M2C_UNK SlgArmsSystem_CreateResourceInGarden(void *, s32);
    s32 SlgArmsSystem_IsResourceReady(void *);
    void fn_801C2AEC(void *, const void *);
    s32 SysSuspendWork_GetSlgWork(void);
    s32 SysSuspendWork_GetSlgWorkSize(void);
    M2C_UNK GnkErrorf(char *, ...);
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK AbkPlayer_Calc(void *, f32);
    extern s32 lbl_8056FF6C;
    extern s32 lbl_8056FF70;
    extern s32 *gSlgMemFixArea;
    extern T_lbl_8056FF94 *gSlgMemPattern;
    extern SlgMain *gSlgMain;
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    extern T_lbl_8056FF68 *gSlgFlag;
    extern Obj80405F50_f48 *gSlgWork;
    Variant a, b, c, d;
    VariantObj *obj;
    s32 g;
    SlgFile *p;
    s32 value;
    s32 n;
    s32 idx;
    u32 size;
    f32 f;

    switch (arg0->f4C) {
    case -1:
        arg0->f4C = -1;
        break;
    case 0:
        SysNowLoading_Start();
        ScrReadFlag(&a, 1, 5);
        value = VariantToInt801A(&a);
        if (&a.obj != NULL) { obj = a.obj_r; if (obj && --obj->f8 == 0) IzFree(obj, 0); }
        if (value == 0) {
            n = GnkGetSequenceId() - 0x7D1;
            if (lbl_8056FF6C == 0) gSlgFlag->f0 = n;
        } else if (gSlgFlag->f2C >= 0) {
            gSlgWork->f3C = GnkMsPlayBGM(gSlgFlag->f2C, 0, 0, 0);
        }
        arg0->f4C++;
    case 1:
        arg0->f18 |= 0x200000;
        arg0->f4C++;
    case 2:
        arg0->f4 &= ~0x20000000;
        if (arg0->f58) { arg0->f58--; break; }
        arg0->f4C++;
    case 3:
        if (!(arg0->f54 & 1) && gSlgMemFixArea[3]) {
            arg0->f4C = 3;
            p = (SlgFile *)GnkTask_New(0x58);
            if (p) { g = gSlgFlag->f0; p = (SlgFile *)SlgFile_ctor(p, arg0, SlgMakeStageDir(g), (s32)SlgMakeBs1Path(g)); }
            arg0->f50 = p;
            SlgFile_Read(arg0->f50, GnkGetBufferHeap(), 0);
            arg0->f4C++;
    case 4:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            SlgBs1_Load(arg0->f7C, p->f3C_p);
            if (!GnuGro3_IsReady(arg0->f7C->f4C)) break;
            p = arg0->f50;
            if (p) {
                ((GnkTaskV *)p)->m800074F8();
                arg0->f50 = 0;
            }
            SlgMem_ChangePattern(gSlgFlag->f4);
            arg0->f54 |= 1;
            arg0->f4C++;
            break;
        }
    case 5:
        if (arg0->f80 && !(arg0->f54 & 2) && gSlgMemPattern->f4) {
            arg0->f4C = 5;
            arg0->f80->f18 |= 0x0EF08000;
            if (arg0->f94) arg0->f94->f18 |= 0x0EF08000;
            p = (SlgFile *)GnkTask_New(0x58);
            if (p) { idx = gSlgFlag->f8 + 0xB0; g = gSlgFlag->f0; p = (SlgFile *)SlgFile_ctor(p, arg0, SlgMakeStageDir(g), (s32)SlgMakeMapPath(g, gSlgFlag->uw[idx] & 0xF, 0)); }
            arg0->f50 = p;
            SlgFile_Read(arg0->f50, GnkGetBufferHeap(), 0);
            arg0->f4C++;
    case 6:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            SlgMapSys_LoadResident(arg0->f80, p->f3C);
            if (!fn_80185F50(arg0->f80)) break;
            p = arg0->f50;
            if (p) {
                ((GnkTaskV *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f4C++;
            break;
    case 7:
            p = (SlgFile *)GnkTask_New(0x58);
            if (p) { idx = gSlgFlag->f8 + 0xB0; g = gSlgFlag->f0; p = (SlgFile *)SlgFile_ctor(p, arg0, SlgMakeStageDir(g), (s32)SlgMakeMapPath(g, gSlgFlag->uw[idx] & 0xF, 1)); }
            arg0->f50 = p;
            SlgFile_Read(arg0->f50, GnkGetBufferHeap(), 0);
            arg0->f4C++;
    case 8:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            SlgMapSys_LoadNonResident(arg0->f80, p->f3C);
            if ((arg0->f80->f4 & 0x20000000) && arg0->f94) {
                SlgCollision_LoadModel(arg0->f94, gSlgWork->f54);
            }
            if (SlgSoundMan_LoadSound(((s32)arg0->f9C), 0, (s32)(SlgMainStrings.s2E))) arg0->f4 |= 2;
            else arg0->f4 &= ~2;
            arg0->f4C++;
            break;
    case 9:
            if ((arg0->f4 & 2) && !SlgSound_IsLoaded(arg0->f9C->f48)) break;
            if (!fn_80185F50(arg0->f80)) break;
            if (arg0->f4 & 2) arg0->f68 = GnkMsSaveSoundHeap();
            p = arg0->f50;
            if (p) {
                ((GnkTaskV *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f54 |= 2;
            arg0->f4C++;
            break;
        }
    case 10:
        if (arg0->f88 && !(arg0->f54 & 4) && gSlgMemPattern->fC) {
            arg0->f4C = 10;
            arg0->f88->f18 |= 0x0EF08000;
            p = (SlgFile *)GnkTask_New(0x58);
            if (p) { g = gSlgFlag->f0; p = (SlgFile *)SlgFile_ctor(p, arg0, SlgMakeStageDir(g), (s32)SlgMakeGardenPath(g, gSlgFlag->f208, 0)); }
            arg0->f50 = p;
            SlgFile_Read(arg0->f50, GnkGetBufferHeap(), 0);
            arg0->f4C++;
    case 11:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            if (arg0->fB8 == 0) {
                fn_801C2730(arg0->f88, p->f3C);
                arg0->fB8 = 1;
            }
            if (!fn_801C55D4(arg0->f88)) break;
            arg0->fB8 = 0;
            p = arg0->f50;
            if (p) {
                ((GnkTaskV *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f4C++;
            break;
    case 12:
            p = (SlgFile *)GnkTask_New(0x58);
            if (p) { g = gSlgFlag->f0; p = (SlgFile *)SlgFile_ctor(p, arg0, SlgMakeStageDir(g), (s32)SlgMakeGardenPath(g, gSlgFlag->f208, 1)); }
            arg0->f50 = p;
            SlgFile_Read(arg0->f50, GnkGetBufferHeap(), 0);
            arg0->f4C++;
    case 13:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            if (arg0->fB8 == 0) {
                fn_801C29B0(arg0->f88, p->f3C, 0);
                arg0->fB8 = 1;
            }
            if (!fn_801C55D4(arg0->f88)) break;
            arg0->fB8 = 0;
            {
            T_fn_8019B858_obj *res = (T_fn_8019B858_obj *)(*((void **)arg0->f88->f48));
            SlgArmsSystem_CreateResourceInGarden(arg0->f90, res ? res->f78 : 0);
            }
            arg0->f4C++;
            break;
    case 14:
            if (!SlgArmsSystem_IsResourceReady(arg0->f90)) break;
            fn_801C2AEC(arg0->f88, arg0->f90);
            p = arg0->f50;
            if (p) {
                ((GnkTaskV *)p)->m800074F8();
                arg0->f50 = 0;
            }
            if (gSlgWork->f64->f1C) {

 arg0->f4C++;
    case 15:
            p = (SlgFile *)GnkTask_New(0x58);
            if (p) { g = gSlgFlag->f0; p = (SlgFile *)SlgFile_ctor(p, arg0, SlgMakeStageDir(g), (s32)SlgMakeGardenPath(g, gSlgFlag->f208, 2)); }
            arg0->f50 = p;
            SlgFile_Read(arg0->f50, GnkGetBufferHeap(), 0);
            arg0->f4C++;
    case 16:
            p = arg0->f50;
            if (p && (p->f4 & 0x80000000)) break;
            if (arg0->fB8 == 0) {
                fn_801C29B0(arg0->f88, p->f3C, 1);
                arg0->fB8 = 1;
            }
            if (!fn_801C55D4(arg0->f88)) break;
            arg0->fB8 = 0;
            p = arg0->f50;
            if (p) {
                ((GnkTaskV *)p)->m800074F8();
                arg0->f50 = 0;
            }
            arg0->f4C++;
        }
    case 17:
            arg0->f4C = 0x11;
            Obj80405F50_f48_f64 *vObj80405F50_f48_f64 = gSlgWork->f64;
            SlgUnitCursor_SetEnable((void *)((s32)arg0->f88->f54), vObj80405F50_f48_f64->f74);
            SlgUnitSys_MappingUnit(arg0->f88);
            arg0->f54 |= 4;
            arg0->f4C++;
        }
    case 18:
            arg0->f4C = 0x12;
            if (SysNowLoading_GetState() == 8) SysNowLoading_End();
            if (SysNowLoading_GetState() != 5) break;
            ((VtState0 *)(&arg0->f34))->v01(0xB);
            ((VtState0 *)(&arg0->f34))->v01(0x13);
            arg0->f4 |= 0x20000000;
            ScrReadFlag(&b, 1, 5);
            value = VariantToInt801A(&b);
            if (&b.obj != NULL) { obj = b.obj_r; if (obj && --obj->f8 == 0) IzFree(obj, 0); }
            if (value == 1) { arg0->f4C = 0x15; break; }
            ScrReadFlag(&c, 1, 5);
            value = VariantToInt801A(&c);
            if (&c.obj != NULL) { obj = c.obj_r; if (obj && --obj->f8 == 0) IzFree(obj, 0); }
            if (value == 2) { arg0->f4C = 0x18; break; }
            arg0->f4C++;
    case 19:
            if (arg0->f48->f4C == 0) break;
            if (arg0->f80) arg0->f80->f18 &= 0xF10F7FFF;
            if (arg0->f94) arg0->f94->f18 &= 0xF10F7FFF;
            if (arg0->f88) arg0->f88->f18 &= 0xF10F7FFF;
            arg0->f18 &= ~0x200000;
            arg0->f4C++;
            break;
    case 21:
            size = SlgMain_LoadSuspend(arg0, (s32 *)(SysSuspendWork_GetSlgWork() + 0x980)) + 0x980;
            if (size > (u32)SysSuspendWork_GetSlgWorkSize()) {
                GnkErrorf((char *)(SlgMainStrings.s3A), size, SysSuspendWork_GetSlgWorkSize());
                break;
            }
            GnkPrintf(SlgMainStrings.s75, size, SysSuspendWork_GetSlgWorkSize());
            ((VtState0 *)(&arg0->f34))->v01(0);
            fn_801C319C((void *)((s32)arg0->f88));
            SlgUnitSys_SetActive((void *)((s32)arg0->f88), gSlgFlag->f1C, 0);
            if (arg0->f80) arg0->f80->f18 &= 0xF10F7FFF;
            if (arg0->f94) arg0->f94->f18 &= 0xF10F7FFF;
            if (arg0->f88) arg0->f88->f18 &= 0xF10F7FFF;
            arg0->f18 &= ~0x200000;
            arg0->f4C++;
    case 22:
            ScrReadFlag(&d, 1, 5);
            value = VariantToInt801A(&d);
            if (&d.obj != NULL) { obj = d.obj_r; if (obj && --obj->f8 == 0) IzFree(obj, 0); }
            if (value != 0) break;
            SlgEvent_SuspendScript((void *)((s32)arg0->f98));
            lbl_8056FF6C = 0;
            p = gSlgWork->f68;
            if (p) ((VtStageUnit *)p)->v16();
            arg0->f4C++;
    case 23:
            if (arg0->f48->f4C) arg0->f4C = 0x13;
            break;
    case 24:
            SlgEvent_SuspendScript((void *)((s32)arg0->f98));
            arg0->f4C++;
    case 25:
            if (arg0->f48->f4C == 0) break;
            ((VtState0 *)(&arg0->f34))->v01(0);
            fn_801C4808((void *)(gSlgMain ? ((s32)gSlgMain->f88) : 0));
            ((VtState0 *)(&arg0->f34))->v01(0x1B);
            arg0->f4C = 0x13;
            break;
    case 20:
        goto done;
    default:
        break;
    }
done:
    f = (gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
    if (lbl_8056FF70 != 0) AbkPlayer_Calc((void *)lbl_8056FF70, f);
}
#pragma pop

void SlgMain_Phase2Post(SlgMain *arg0) {
    void fn_8019D2FC(void *);
    if (!(((s32)arg0->f4) & 0x20000000)) {
        return;
    }
    fn_8019D2FC(arg0);
}

void SlgMain_Phase3Pre(SlgMain *arg0) {
    M2C_UNK HyEnv_PushAttr(s32);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyAttr_SetFlags(s32, s32, s32);
    void SlgLight_Push(void);
    void fn_8019AEC4(void);
    extern Obj80405F50_f48 *gSlgWork;
    extern s32 gHyCurrentEnv;
    S80362BB0 *temp_r31;

    temp_r31 = (S80362BB0 *)gHyCurrentEnv;
    HyEnv_PushAttr(((s32)temp_r31));
    HyEnv_CommitAttr((void *)temp_r31);
    HyAttr_SetFlags(((s32)temp_r31->f120), 0, 0);
    if (gSlgWork->fC == 0) {
        SlgLight_Push();
        fn_801CDF04(((s32)temp_r31), arg0->f48->f40);
    }
    fn_8019AEC4();
    HyEnv_CommitAttr((void *)temp_r31);
    HyAttr_SetFlags(((s32)temp_r31->f120), -1, 0x400000);
}

void SlgMain_Phase3Post(void) {
    void SlgLight_Pop(void);
    M2C_UNK HyEnv_PopAttr(s32);
    extern Obj80405F50_f48 *gSlgWork;
    extern s32 gHyCurrentEnv;

    if (gSlgWork->fC == 0) {
        SlgLight_Pop();
    }
    HyEnv_PopAttr(gHyCurrentEnv);
}

void SlgMain_Phase4Pre(SlgMain *arg0) {
    M2C_UNK AbkPlayer_Update(s32);
    extern s32 lbl_8056FF70;
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 v;
    T_lbl_8056FFC8 *p;

    if (lbl_8056FF70 != 0) {
        AbkPlayer_Update(lbl_8056FF70);
    }
    v = 0.0f;
    if (v != arg0->f70) {
        p = gSlgRoot;
        v = (p->f5C->f18 & 0x0ED00000) == 0x0ED00000 ? v : p->f50;
        arg0->f6C = arg0->f70 * v + arg0->f6C;
        if (arg0->f6C > 1.0f) {
            arg0->f6C = 1.0f;
            arg0->f70 = 0.0f;
        }
        arg0->f48->f40 = Lerp(arg0->f74, arg0->f78, arg0->f6C);
    }
}

void SlgMain_ChangeField(SlgMain *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SlgMain_Swap(SlgMain *, s32, s32, s32, s32, s32, s32, s32);
    extern T_lbl_8056FF68 *gSlgFlag;

    if (arg0->f4 & 0x20000000) {
        SlgMain_Swap(arg0, gSlgFlag->f4, arg1, -1, -1, -1, -1, arg2);
    }
}

s32 SlgMain_Swap(SlgMain *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
extern s32 lbl_8056FF6C;
s32 changed, reload; StateHolder *obj = (StateHolder *)arg0;
if(!(arg0->f4&0x20000000))return 0;
changed=0;
if(arg2<0)arg2=gSlgFlag->f8;
else if(arg2!=gSlgFlag->f8){
(arg0->f48)->f14=gSlgFlag->f8;
if(!lbl_8056FF6C)gSlgFlag->f8=arg2;
obj->state.SetState(10);
}
reload=0;
if(arg7 || (arg1!=-1 && arg1!=gSlgFlag->f4))reload=1;
if(arg3<0)arg3=gSlgFlag->uw[(u32)(arg2+0xB0)]&15;
if(arg4<0)arg4=(gSlgFlag->uw[(u32)(arg2+0xB0)]>>4)&15;
if(arg5<0)arg5=gSlgFlag->f208;
if(arg6<0)arg6=gSlgFlag->f20C;
if(((s32)arg0->f88)){
if(arg7 || reload || (arg5>=0 && arg5!=gSlgFlag->f208)){
arg0->f54&=~4;
fn_801C2A04(((s32)arg0->f88));
if(!lbl_8056FF6C)gSlgFlag->f208=arg5;
changed=1;
}
if(arg7 || (arg6>=0 && arg6!=gSlgFlag->f20C)){
fn_801C2DEC(((s32)arg0->f88));
if(!lbl_8056FF6C)gSlgFlag->f20C=arg6;
SlgUnitSys_MappingUnit(arg0->f88);
}}
if(((s32)arg0->f80)){
if(arg7 || reload || (arg3>=0 && arg3!=gSlgFlag->f200)){
arg0->f54&=~2;
if(((s32)arg0->f94))SlgCollision_ReleaseModel(((s32)arg0->f94));
SlgMapSys_Release(((s32)arg0->f80));
if(!lbl_8056FF6C)gSlgFlag->f200=arg3;
if(!lbl_8056FF6C){
s32 idx; T_lbl_8056FF68 *base;
base=gSlgFlag; idx=base->f8;
if(!lbl_8056FF6C){
u32 v; u32 off=(idx+0xB0)*4; v=base->uw[off/4];
if(!lbl_8056FF6C)base->uw[off/4]=(v&~15)|(arg3&15);
}}
changed=1;
}
if(arg7 || (arg4>=0 && arg4!=gSlgFlag->f204))fn_801863A4(arg0->f80,arg4);
}
if(reload)SlgMem_ChangePattern(arg1);
if(changed){
obj->state.SetState(18);
arg0->f58=2;
arg0->f4&=~0x20000000;
arg0->f4C=2;
}else{
obj->state.SetState(11);
}
return changed;
}

void SlgMain_Procedure(SlgMain *arg0,s32 arg1) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK ScrWriteFlag(s32,s32,void *);
M2C_UNK IzFree(void *,s32);
s32 fn_80169FF8(void *); s32 fn_8016A01C(void *);
void SlgMain_OnMsg16(void); void SlgMain_OnMsg17(void);
void SlgMain_SaveScrFlags(void *); void SlgMain_RestoreScrFlags(void *);
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
Variant a,b; s32 value; VariantObj *obj;
switch(arg1){
case 0:
arg0->f48->f0=1;
gSlgWork->f10=0;
ScrReadFlag(&a,1,5);
if(a.type==0)value=a.value.i;else if(a.type==1)value=(s32)a.value.f;else value=0;
if(&a.obj!=0){obj=a.obj_r;if(obj && --obj->f8==0)IzFree(obj,0);}
if(value!=1){
value=fn_80169FF8(gSlgWork->f50);
if(!lbl_8056FF6C)gSlgFlag->f28=value;
value=fn_8016A01C(gSlgWork->f50);
if(!lbl_8056FF6C)gSlgFlag->f294=value;
if(!lbl_8056FF6C)gSlgFlag->f298=0;
if(!lbl_8056FF6C)gSlgFlag->f34=0;
if(!lbl_8056FF6C)gSlgFlag->f20=0;
if(!lbl_8056FF6C)gSlgFlag->f3C=0;
if(!lbl_8056FF6C)gSlgFlag->f10=0;
if(!lbl_8056FF6C)gSlgFlag->f14=0;
}break;
case 1:
arg0->f48->f0=0;
gSlgWork->f10=0;break;
case 12:gSlgWork->f10=1;break;
case 13:gSlgWork->f10=0;break;
case 14:gSlgWork->f10=2;break;
case 16:SlgMain_OnMsg16();break;
case 17:SlgMain_OnMsg17();break;
case 18:SlgMain_SaveScrFlags(arg0);break;
case 19:SlgMain_RestoreScrFlags(arg0);break;
case 85:arg0->f48->f48=1;break;
case 26:case 27:
b.obj=NULL;b.value.i=0;b.type=0;
ScrWriteFlag(1,5,&b);
if(&b.obj!=0){obj=b.obj_r;if(obj && --obj->f8==0)IzFree(obj,0);}
break;
}
}

void SlgMain_SwitchMemoryPattern(SlgMain *arg0, s32 arg1) {
    M2C_UNK SlgCollision_ReleaseModel(s32);
    void SlgMem_ChangePattern(s32);
    M2C_UNK fn_801C2A04(s32);
    extern T_lbl_8056FF68 *gSlgFlag;

    if ((((s32)arg0->f4) & 0x20000000) && arg1 != gSlgFlag->f4) {
        if (((s32)arg0->f88) != 0) {
            arg0->f54 &= ~4;
            fn_801C2A04(((s32)arg0->f88));
        }
        if (((s32)arg0->f80) != 0) {
            if (((s32)arg0->f94) != 0) {
                SlgCollision_ReleaseModel(((s32)arg0->f94));
            }
            SlgMapSys_Release(((s32)arg0->f80));
            arg0->f54 &= ~2;
        }
        arg0->f4 &= ~0x20000000;
        SlgMem_ChangePattern(arg1);
        arg0->f4C = 2;
        arg0->f58 = 2;
    }
}

void SlgMain_StartFade(SlgMain *arg0, f32 farg0, f32 farg1) {

    if (farg1 <= 0.001f) {
        arg0->f6C = 1.0f;
        arg0->f70 = 0.0f;
        arg0->f74 = farg0;
        arg0->f78 = farg0;
        arg0->f48->f40 = farg0;
        return;
    }
    arg0->f74 = arg0->f48->f40;
    arg0->f78 = farg0;
    arg0->f6C = 0.0f;
    arg0->f70 = 1.0f / farg1;
}

s32 SlgMain_SaveSuspend(SlgMain *arg0, s32 *arg1) {
    s32 SlgMapSys_SaveSuspend(void *, s32 *);
#ifdef TARGET_PC
    s32 fn_801C42F8(void *, u8 *);
#else
    s32 fn_801C42F8(s32, void *);
#endif
    s32 size;

    *arg1 = arg0->f48->f14;
    size = ((SlgMapSys_SaveSuspend(arg0->f80, arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C42F8(PC_CAST(void *)((s32)arg0->f88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

s32 SlgMain_LoadSuspend(SlgMain *arg0, s32 *arg1) {
    s32 SlgMapSys_LoadSuspend(void *, s32 *);
    s32 fn_801C43D8(s32, void *);
    s32 size;

    arg0->f48->f14 = *arg1;
    size = ((SlgMapSys_LoadSuspend(arg0->f80, arg1 + 4) + 0xF) & ~0xF) + 0x10;
    return size + ((fn_801C43D8(((s32)arg0->f88), (u8 *)arg1 + size) + 0xF) & ~0xF);
}

SlgUnit *SlgMain_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgMain_dtor_thunk(s32 arg0, s32 arg1) {
    SlgUnit *SlgMain_dtor(SlgUnit *, s32);
    SlgMain_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgMain_Procedure_thunk(s32 arg0, s32 arg1) {
    void SlgMain_Procedure(SlgMain *arg0,s32 arg1);
    SlgMain_Procedure((SlgMain *)(arg0 - offsetof(SlgMain, f34)), arg1);
}

void SlgMain_KillChildren(void *arg0);

void fn_8019D298(void *arg0);

void fn_8019D2FC(void *arg0);

s32 GnkMsSaveSoundHeap();

s32 SlgSound_IsLoaded(void *arg0);

s32 SlgSoundMan_LoadSound(s32 arg0, s32 arg1, s32 arg2);

void * SlgVoiceMan_ctor(void *arg0);

M2C_UNK GnkErrorf(char *, ...);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

void * SlgUnitSys_ctor(void *arg0,s32 arg1,void *arg2);

s32 fn_801C2730(void *arg0,s32 arg1);

s32 fn_801C29B0(void *arg0, s32 arg1, s32 arg2);

void fn_801C2AEC(void *arg0, const void *arg1);

M2C_UNK ScrReadFlag(void *,s32,s32);

s32 fn_801C42F8(void *arg0, u8 *arg1);

s32 fn_801C43D8(s32 arg0, void *data);

s32 fn_801C55D4(void *arg0);

char * SlgMakeStageDir(s32 arg0);

char * SlgMakeBs1Path(s32 arg0);

char * SlgMakeMapPath(s32 arg0, s32 arg1, s32 arg2);

char * SlgMakeGardenPath(s32 arg0, s32 arg1, s32 arg2);

extern void IzTask_Phase1Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgMain_vtbl[20] = {
    0, 0, &SlgMain_dtor, &SlgMain_Phase1Pre,
    &IzTask_Phase1Post, &SlgMain_Phase2Pre, &SlgMain_Phase2Post, &SlgMain_Phase3Pre,
    &SlgMain_Phase3Post, &SlgMain_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgMain_Kill, 0, 0,
    &SlgMain_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMain_Procedure_thunk, &SlgMain_Procedure
};  /* 0x80405F50 size 0x50 */

extern const StrPool_803C25B8 SlgMainStrings = { "[SLG][Main] Initialized.", "[SLG][Main] Release.", "s2bm1_1.sdb", "[Error][SLG][Load] Failed load. size: 0x%08X limit: 0x%08X", "[SLG][Load] Success load. size: 0x%08X limit: 0x%08X\000\000\000\000\000\000" };

SlgMain *gSlgMain = 0;

} /* extern "C" */
