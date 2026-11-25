/* Functions from 0x801E4380 to 0x801ED068 (incl. its static initialiser AmvConductor_SInit, was text_801ED024.c), a part of text_801E4214.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cls/SysTaskBase.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T801E61C4_type: object behind fn_801E61C4:type, AmvConductor_RunModule:arg1, AmvConductor_SetModuleName:value, AmvConductor_CheckPlaceEvent:temp_r3 (+12 more) (inferred from its accesses, s51) */
#define T801E61C4_type_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct T801E61C4_type { T801E61C4_type_MEMBERS } T801E61C4_type;
/* T_AmvConductor_GetHostPos_arg1: object behind AmvConductor_GetHostPos:arg1, AmvConductor_SetModuleName:pos, AmvConductor_GetNearestEventPuppetPos:pos, AmvConductor_GetNearEventPuppetPlace:sp8 (+1 more) (inferred from its accesses, s51) */
#define T_AmvConductor_GetHostPos_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct T_AmvConductor_GetHostPos_arg1 { T_AmvConductor_GetHostPos_arg1_MEMBERS } T_AmvConductor_GetHostPos_arg1;
/* T_AmvConductor_SetupLight_arg1: object behind AmvConductor_SetupLight:arg1 (inferred from its accesses, s51) */
#define T_AmvConductor_SetupLight_arg1_MEMBERS \
    u8 p0[0x120]; \
    struct T_801E4380_18 *f120; \
    u8 p124[0x5C]; \
    s32 f180;
typedef struct T_AmvConductor_SetupLight_arg1 { T_AmvConductor_SetupLight_arg1_MEMBERS } T_AmvConductor_SetupLight_arg1;
/* T_AmvConductor_SaveHsl_node: object behind AmvConductor_SaveHsl:node, AmvConductor_SaveHsl:root (inferred from its accesses, s51) */
#define T_AmvConductor_SaveHsl_node_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    T801E61C4_type *f8; \
    union { s32 fC; f32 fCf; }; \
    s32 f10;
typedef struct T_AmvConductor_SaveHsl_node { T_AmvConductor_SaveHsl_node_MEMBERS } T_AmvConductor_SaveHsl_node;
/* T_AmvConductor_SuspendTasks_p: object behind AmvConductor_SuspendTasks:p (inferred from its accesses, s51) */
#define T_AmvConductor_SuspendTasks_p_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
typedef struct T_AmvConductor_SuspendTasks_p { T_AmvConductor_SuspendTasks_p_MEMBERS } T_AmvConductor_SuspendTasks_p;
/* S801E99AC_pos: pointer type inferred from use (tinf): AmvConductor_SetupLight:pos */
#define S801E99AC_pos_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S801E99AC_pos { S801E99AC_pos_MEMBERS } S801E99AC_pos;
/* AmvConductor as this unit uses it ('OCMA'; include/cls/MrsUnit.h has the arrays as scalars / padding):
 * fA0: the three slots, fFC: 54 message entries, f48C: the three slots' records */
/* a message window of the table at fFC (GnuTextBuf_ctor) and the file info AmvFile_GetIniFile returns */
typedef struct Text801E4380 {
    u8 p0[0x1C];
    s32 f1C;
    s32 f20;
} Text801E4380;
typedef struct Info801E4380 {
    u8 p0[0x48];
    s32 f48;
} Info801E4380;
typedef struct Msg801E4380 {
    Text801E4380 *f0;
    void *f4;
    s32 f8;
    s32 fC;
} Msg801E4380;
typedef struct Rec801E4380 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u32 f10;
    f32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
} Rec801E4380;
/* the scene objects at f98 / f9C (AmvMap_TestFlag & co.): f1B4 is the scene type */
/* the three puppets (fn_801F4xxx objects) */
typedef struct Puppet801E4380 {
    u8 p0[0x5C];
    s32 f5C;
} Puppet801E4380;
typedef struct Scene801E4380 {
    u8 p0[0x1B4];
    s32 f1B4;
} Scene801E4380;
/* a reference-counted string; the text starts at fC */
typedef struct Str801E4380 {
    s32 f0;
    s32 f4;
    s32 f8;
    char fC[4];
} Str801E4380;
typedef struct Obj80408900_801E4380 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    struct ScriptPairEA510 *f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    u32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
    s32 f58;
    s32 f5C;
    struct MrsUnit_f60 *f60;
    u8 *f64;
    void *f68;
    void *f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    void *f7C;
    s32 f80;
    u16 f84;
    u8 p86[0xA];
    u8 f90;
    u8 p91[0x3];
    struct MrsUnit *f94;
    Scene801E4380 *f98;
    Scene801E4380 *f9C;
    Puppet801E4380 *fA0[3];
    struct MrsUnit *fAC;
    struct VChild *fB0;
    void *fB4;
    void *fB8;
    struct T_AmvConductor_UpdateEvent_manager *fBC;
    s32 fC0;
    void *fC4;
    struct MrsUnit *fC8;
    s32 fCC;
    struct MrsUnit *fD0;
    s32 fD4;
    struct VChild *fD8[3];
    VChild *fE4;
    VChild *fE8;
    void *fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    Msg801E4380 fFC[54];
    s32 f45C;
    s32 f460;
    s32 f464;
    s32 f468;
    s32 f46C;
    s32 f470;
    s32 f474;
    s32 f478;
    s32 f47C;
    s32 f480;
    s32 f484;
    s32 f488;
    Rec801E4380 f48C[3];
    Str801E4380 *f4F8;
    Str801E4380 *f4FC;
    s32 f500;
    s32 f504;
    s32 f508;
    s32 f50C;
    s32 f510;
    s32 f514;
    s32 f518;
    s32 f51C;
    s32 f520;
    s32 f524;
    s32 f528;
    s32 f52C;
    u8 p530[0x4];
    s32 f534;
    s32 f538;
    s32 f53C[4];
    s32 f54C;
    s32 f550;
    f32 f554;
    s32 f558;
    s32 f55C;
    void *f560;
} Obj80408900_801E4380;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80408900_fB0 Obj80408900_fB0;
typedef struct T_AmvConductor_dtor_sub T_AmvConductor_dtor_sub;
typedef struct T_AmvConductor_UpdateEvent_manager T_AmvConductor_UpdateEvent_manager;
typedef struct T_801E4380_18 T_801E4380_18;
#define Obj80408900_fB0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj80408900_fB0 { Obj80408900_fB0_MEMBERS };
typedef struct T_AmvConductor_dtor_sub {
    u8 p0[0x9C];
    VChild *f9C;
    VChild *fA0;
} T_AmvConductor_dtor_sub;
#define T_AmvConductor_UpdateEvent_manager_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_AmvConductor_UpdateEvent_manager { T_AmvConductor_UpdateEvent_manager_MEMBERS };
#define T_801E4380_18_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C;
struct T_801E4380_18 { T_801E4380_18_MEMBERS };
/* pointee structs (pointer analysis, s58) */

typedef union ScriptWordEA510 { u64 v; struct { s32 hi,lo; } i; struct { f32 hi,lo; } f; } ScriptWordEA510;
typedef struct ScriptPairEA510 { s32 hi,lo; } ScriptPairEA510;

typedef struct Block6648 { s32 a,b,c,d; } Block6648;

typedef struct String6010 { s32 length; s32 capacity; s32 refs; } String6010;

#include "cls/Variant.h"

M2C_UNK IzFree(void *, s32);

struct VChild {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_VChild, 0x8, void (*)(void *))((void *)this); }
    void v1() { return SWV_VFN(swv_vt_VChild, 0xC, void (*)(void *))((void *)this); }
    void v2() { return SWV_VFN(swv_vt_VChild, 0x10, void (*)(void *))((void *)this); }
    void v3() { return SWV_VFN(swv_vt_VChild, 0x14, void (*)(void *))((void *)this); }
    void v4() { return SWV_VFN(swv_vt_VChild, 0x18, void (*)(void *))((void *)this); }
    void v5() { return SWV_VFN(swv_vt_VChild, 0x1C, void (*)(void *))((void *)this); }
    void v6() { return SWV_VFN(swv_vt_VChild, 0x20, void (*)(void *))((void *)this); }
    void v7() { return SWV_VFN(swv_vt_VChild, 0x24, void (*)(void *))((void *)this); }
    void v8() { return SWV_VFN(swv_vt_VChild, 0x28, void (*)(void *))((void *)this); }
    void v9() { return SWV_VFN(swv_vt_VChild, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VChild, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VChild, 0x34, void (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
#endif
};

void AmvConductor_SetFlag(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);
void AmvConductor_ReleaseMap(Obj80408900_801E4380 *arg0);
M2C_UNK GnkDelete(void *);
s32 GnkEnvGetLastIndex();
s32 GnkTask_New(s32);
M2C_UNK GnuWipeCircle_ctor(s32, s32, s32, s32);
M2C_UNK GnuWipeCircle_SetParam(s32, s32, s32, f32, f32, f32);
s32 GnuWipeManager_Get();
s32 GnuWipeManager_IsBusy(void *);
s32 GnuWipeManager_StartOut(void *);
s32 GnuWipeManager_Start(void *);
s32 GnuWipeManager_SetWipe(void *, void *);
M2C_UNK GnuWipeManager_SetVisible(void *, s32);
void AmvMap_HideNode(void *, s32, s32);
M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
void AmvPuppet_SetPlace(void *, void *);
s32 AmvConductor_TestFlag(Obj80408900_801E4380 *, s32);

s32 fn_801EDA78(void *);
void AmvCTron_SetOpen(void *, s32);
void *AmvConductor_GetCTron(Obj80408900_801E4380 *);
void AmvConductor_SuspendTasks(Obj80408900_801E4380 *);


void AmvCTron_InitTime(void *arg0,s32 arg1,s32 arg2);

s32 AmvCTron_GetTime(void *arg0);

void AmvCTron_SetTime(void *arg0,s32 arg1);

void AmvCTron_SetMode(void *arg0, s32 arg1);

s32 AmvCTron_GetMode(void *arg0);

void AmvCTron_SetState(void *arg0, s32 arg1);

s32 AmvCTron_GetState(void *arg0);

s32 AmvCTron_IsCreated(void *arg0);

void AmvCTron_SetVisible(void *arg0, s32 arg1);

void AmvCTron_SetInputEnable(void *arg0, s32 arg1);

void AmvCTron_Load(void *arg0);
void AmvCTron_Unload(void *arg0);

M2C_UNK AmvCTron_SetupParts(void *arg0);

void AmvCTron_CloseMenu(void *arg0);

s32 AmvCTron_IsBusy(void *arg0);

s32 AmvCTron_IsRadioLoading(void *arg0);

M2C_UNK GnkTagPrintf(void *, const char *, ...);

void * AmvCamera_ctor(void *arg0, s32 arg1);

M2C_UNK GnkMainHeapFree(void *, s32);

M2C_UNK GnkTask_Delete(void *);

void AmvCamera_SetType(void *arg0, s32 arg1);

void AmvCamera_CalcTypePos(void *arg0, s32 arg1, s32 arg2);

s32 fn_801E2A00(void *arg0);

void AmvCamera_SetLookAt(void *arg0, s32 arg1, s32 arg2);

/* .sdata2 objects of this file's command table AmvConductor_CmdTable ({3, "load", PTMF}, {0, "", PTMF}; still in the
   auto .data): they sit between the 100.0f and 12.0f literals of the pool, so they are defined here. */
#pragma push
#pragma force_active on
extern const char lbl_805741E8[5] = "load";
extern const u32 lbl_805741F0 = 0;
#pragma pop

/* command table: {id, name, pointer to member function (patched by the static initializer AmvConductor_SInit)} */
typedef struct Cmd801E4380 { s32 id; const char *name; s32 ptmf[3]; } Cmd801E4380;
Cmd801E4380 AmvConductor_CmdTable[2] = {
    { 3, lbl_805741E8, { 0, 0, 0 } },
    { 0, (const char *)&lbl_805741F0, { 0, 0, 0 } }
};  /* 0x80408858 size 0x28 */

extern void *AmvConductor_vtbl[16];

void *AmvConductor_ctor(Obj80408900_801E4380 *arg0,s32 arg1) {
M2C_UNK MrsUnit_ctor(void *,s32,s32);
void AmvConductor_InitWork(Obj80408900_801E4380 *); void AmvConductor_ResetPlaceFlags(Obj80408900_801E4380 *); void AmvConductor_InitFlags(Obj80408900_801E4380 *); void MrsUnit_AddCommandTable(void *,void *);

s32 i;
MrsUnit_ctor(arg0,arg1,0x1014);
arg0->f10=AmvConductor_vtbl;
arg0->f4F8=0;
arg0->f4FC=0;
arg0->f0=0x4F434D41;
arg0->fA0[0]=0;
arg0->fA0[1]=0;
arg0->fA0[2]=0;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fD4=0;
arg0->fE4=0;
arg0->fE8=0;
arg0->fF4=0;
arg0->fB8=0;
arg0->fC4=0;
arg0->f500=0;
arg0->f504=0;
arg0->f560=0;
arg0->f538=0;
arg0->f514=0;
arg0->fBC=0;
arg0->fC0=0;
arg0->fC8=0;
arg0->fCC=0;
arg0->fD0=0;
arg0->f524=0;
arg0->f528=0;
arg0->f518=-1; arg0->f52C=-1; arg0->f534=-1;
arg0->f51C=0; arg0->f558=0;
AmvConductor_InitWork(arg0);
arg0->fEC=0; arg0->fF0=0; arg0->fF8=-1;
AmvConductor_ResetPlaceFlags(arg0);
for(i=0;i<54;i++) { arg0->fFC[i].f0=0; arg0->fFC[i].f4=0; }
arg0->fD8[0]=0; arg0->fD8[1]=0; arg0->fD8[2]=0;
AmvConductor_InitFlags(arg0); MrsUnit_AddCommandTable(arg0,AmvConductor_CmdTable); return arg0;
}

void *AmvConductor_dtor(Obj80408900_801E4380 *arg0, s32 arg1) {

M2C_UNK GnkMainHeapFree(void*,s32);
M2C_UNK GnkTask_Delete(void*);
M2C_UNK MrsUnit_dtor(void*,s32);
s32 ScrSystem_Get(void);
s32 ScrSystem_FindProcess(s32,s32);
M2C_UNK ScrSystem_DeleteProcess(s32,s32);
void AmvConductor_ReleaseAll(Obj80408900_801E4380 *);
void AmvConductor_ReleaseGlareWork(Obj80408900_801E4380 *);
s32 handle;
VChild *p;
T_AmvConductor_dtor_sub *sub;
if(arg0) {
arg0->f10=AmvConductor_vtbl;
arg0->f488=0;
p=(VChild *)(AmvConductor_GetCTron(arg0));
if(p) AmvCTron_Unload(p);
handle=arg0->f464;
if(handle) { if(ScrSystem_FindProcess(ScrSystem_Get(),handle)) ScrSystem_DeleteProcess(ScrSystem_Get(),arg0->f464); }
AmvConductor_ReleaseAll(arg0);
if(arg0->fF4) {GnkMainHeapFree(((void *)arg0->fF4),0); arg0->fF4=0;}
AmvConductor_ReleaseGlareWork(arg0);
p=(VChild *)arg0->fB8; if(p) {
p->destroy();
arg0->fB8=NULL;
}
p=(VChild *)arg0->fF0; if(p) {
p->v3();
arg0->fF0=(s32)NULL;
}
p=(VChild *)arg0->fEC; if(p) {
p->v3();
arg0->fEC=NULL;
}
p=(VChild *)arg0->fD4; if(p) {
p->v3();
arg0->fD4=(s32)NULL;
}
p=(VChild *)arg0->f9C; if(p) {
p->destroy();
arg0->f9C=0;
}
p=(VChild *)arg0->f560; if(p) {
p->destroy();
arg0->f560=NULL;
}
p=(VChild *)arg0->fC8; if(p) {
p->destroy();
arg0->fC8=0;
}
p=(VChild *)arg0->fD0; if(p) {
p->destroy();
arg0->fD0=0;
}
p=(VChild *)arg0->fB4; if(p) {
p->destroy();
arg0->fB4=NULL;
}
p=arg0->fB0; if(p) {
p->destroy();
arg0->fB0=PC_CAST(VChild *) (s32)NULL;
}
p=(VChild *)arg0->fAC; if(p) {
p->destroy();
arg0->fAC=0;
}
sub=(T_AmvConductor_dtor_sub *)&arg0->f45C;
if(sub) {
if(&sub->fA0) {p=sub->fA0; if(p) {AmvCTron *vObj804087E0 = (AmvCTron *)p; s32 count=vObj804087E0->f8-1;AmvCTron *vObj804087E02 = (AmvCTron *)p; vObj804087E02->f8=count;if(count==0)IzFree(p,0);}}
if(&sub->f9C) {p=sub->f9C; if(p) {AmvCTron *vObj804087E03 = (AmvCTron *)p; s32 count=vObj804087E03->f8-1;vObj804087E03->f8=count;if(count==0)IzFree(p,0);}}
}
MrsUnit_dtor(arg0,0);
if(arg1>0)GnkTask_Delete(arg0);
}
return arg0;
}

extern const Block6648 lbl_803C6300;
extern const Block6648 lbl_803C6310;

void AmvConductor_UpdateFrameRate(Obj80408900_801E4380 *);
void AmvConductor_UpdateLock(Obj80408900_801E4380 *);
void *AmvDebug_ctor(void *, void *);
void *AmvFile_ctor(void *, void *);

void *HyLight_ctor(void *);
void *GnkNew(s32);
M2C_UNK GnkTagErrorf(void *, const char *, ...);

s32 AmvEventGetWatch(s32);
s32 AmvEventGetFinish(s32);
s32 AmvEventGetBegin(void*);
s32 AmvEventGetAreaFlag(void*);
u32 AmvEventGetVersion(void*);
void AmvFile_LoadIni(void*);
void AmvConductor_SetupEvent(Obj80408900_801E4380 *);
void AmvConductor_ResumeTasks(Obj80408900_801E4380 *);

s32 AmvFile_IsIniLoaded(void*);
s32 AmvConductor_CreateTags(Obj80408900_801E4380 *);
void AmvFile_LoadPuppet(void*,s32,s32);
s32 AmvFile_IsPuppetLoaded(void*);
#ifdef TARGET_PC
void *AmvConductor_CreatePuppets(Obj80408900_801E4380 *);
#else
void AmvConductor_CreatePuppets(Obj80408900_801E4380 *);
#endif
s32 AmvPuppet_TestFlag(void*,s32);
void AmvFile_ReleasePuppets(void*);
s32 AmvConductor_ChangeArea(Obj80408900_801E4380 *,s32,s32);
void AmvConductor_ResetPlaceFlags(Obj80408900_801E4380 *);
void fn_801EC6F0(Obj80408900_801E4380 *);
M2C_UNK AmvFile_LoadMap(s32, s32);
s32 AmvFile_IsMapLoaded(void*);
void AmvConductor_StartWipe(Obj80408900_801E4380 *);
#ifdef TARGET_PC
void *AmvConductor_CreateMap(Obj80408900_801E4380 *);
#else
void AmvConductor_CreateMap(Obj80408900_801E4380 *);
#endif
s32 MrsGetUnit(s32);
M2C_UNK MrsUnit_PostCommand1(s32,s32,s32*);
void fn_801FB8AC(void*);
void AmvWorld_SetFlag(void*,s32,s32);
s32 AmvMap_TestFlag(void*,s32);
void fn_801ECFD0(Obj80408900_801E4380 *);
s32 AmvConductor_CreateGlareWork(Obj80408900_801E4380 *);
void fn_801E7A54(Obj80408900_801E4380 *);
s32 AmvWorld_IsAnimEnd(void*);
s32 AmvEvent_GetLobbyShopFlags(void*,s32);
void AmvMap_ShowNode(s32,s32,s32);
void fn_801EB3C4(Obj80408900_801E4380 *);

s32 AmvPuppet_GetMotion(void*);
void AmvConductor_UpdateLeave(Obj80408900_801E4380 *);
void AmvConductor_UpdateEnter(Obj80408900_801E4380 *);
void fn_801ECC68(void);
s32 MrsIsScriptRunning(void);
void AmvConductor_UpdateEvent(Obj80408900_801E4380 *);
s32 fn_802065C0(void*);
s32 SysStartMenu_IsOpen(void);
void MrsUnit_PostCommandWait0(void*,void*,s32);
M2C_UNK MrsUnit_PostCommand0(s32,s32);
void *LdBromideViewer_ctor(void*,void*);
void *GnuWipeFade_ctor(void*,s32,s32,s32);
void GnuWipeFade_SetParam(void*,f32);
s32 SysIsLongestDaySequence(void);
s32 GnkGetBufferHeap(void);
void *SysStartMenu_ctor(void*,void*,s32,s32,s32);
s32 SysStartMenu_IsReady(void*);
void AmvConductor_ReleaseAll(Obj80408900_801E4380 *);

/* AmvConductor_Phase2Pre: the callee-saved registers follow the variables' webs: the per-case loop counters / temporaries are
   block-local (declared in case order, so they are numbered below the function-level slot/rec/i/p), case 1 reads
   through `obj`, case 3 keeps the EEC38 result in `p` and case 29 its flag in `p` with the object in `obj`
   (clone webs of p colour before those of obj). */
/* the conductor viewed at a byte cursor stepped through it (cursor + k*4: fA0[k] at fA0[0]; cursor + k*0x24: f48C[k] at f48C[0]) */
static inline Obj80408900_801E4380 *ConductorAt801E4380(u8 *p) { union { u8 *b; Obj80408900_801E4380 *o; } u; u.b = p; return u.o; }
/* the CTron unit (MrsGetUnit(0x1003)) */
static inline AmvCTron *CTronUnit_801E4380(void) { return (AmvCTron *)MrsGetUnit(0x1003); }
void AmvConductor_Phase2Pre(Obj80408900_801E4380 *arg0) {

    AmvCTron *ctx;
    LdBromideViewer *p;
    Obj803ED5F8 *obj;
    u8 *slot;
    u8 *rec;
    s32 n;
    s32 i;

    if (arg0->f500 >= 0xE) AmvConductor_UpdateFrameRate(arg0);
    AmvConductor_UpdateLock(arg0);
    switch (arg0->f500) {
    default: arg0->f4|=0x40000000;break;
    case 0:
        p = (LdBromideViewer *)((void *)GnkTask_New(0x50));
        if (p) p = (LdBromideViewer *)(AmvDebug_ctor(p, arg0));
        arg0->f560 = p;
        p = (LdBromideViewer *)((void *)GnkTask_New(0x4C));
        if (p) p = (LdBromideViewer *)(AmvFile_ctor(p, arg0));
        arg0->fB4 = p;
        p = (LdBromideViewer *)((void *)GnkTask_New(0xA0));
        if (p) p = (LdBromideViewer *)(AmvCamera_ctor(p, (s32)arg0));
        arg0->fAC = (MrsUnit *)p;
        p = (LdBromideViewer *)(GnkNew(0x98));
        if (p) p = (LdBromideViewer *)(HyLight_ctor(p));
        arg0->fEC = p;
        p = (LdBromideViewer *)(GnkNew(0x98));
        if (p) p = (LdBromideViewer *)(HyLight_ctor(p));
        arg0->fF0 = (s32)p;
        if (!arg0->f560 || !arg0->fB4 || !arg0->fAC || !arg0->fEC || !p) {
            GnkTagErrorf(arg0, "[AMV] AMConductor Error (_PHASE_INIT)");
            goto failure;
        }
        arg0->f55C = 0;
        arg0->f500 = 1;
        break;
    case 1:
        if (AmvConductor_TestFlag(arg0, 0x19)) {
            arg0->f500 = 3;
            break;
        }
        obj = (Obj803ED5F8 *)(((void *)arg0->fB0));
        if (!obj || !(obj->f4 & 0x20000000)) break;
        AmvCTron_Load(AmvConductor_GetCTron(arg0));
        AmvConductor_SetFlag(arg0, 1, 1);
        arg0->f500 = 3;
    case 3:
        if (!(arg0->fAC->f4&0x20000000)) break;
        if(AmvConductor_TestFlag(arg0,7)) {
            void *ctx;
            ctx=AmvConductor_GetCTron(arg0);
            if(!AmvCTron_IsCreated(ctx)) break;
            AmvCTron_SetVisible(ctx,AmvEventGetWatch(((s32)arg0->fB0)));
            p=(LdBromideViewer *)((void*)AmvEventGetFinish(((s32)arg0->fB0)));
            AmvCTron_InitTime(ctx,AmvEventGetBegin(((void *)arg0->fB0)),(s32)p);
            arg0->f538=AmvEventGetAreaFlag(((void *)arg0->fB0));
            if(AmvEventGetVersion(((void *)arg0->fB0))==0x7A90F)
                GnkTagPrintf(arg0,"[AMV] EVE Version Agree. [%d]",0x7A90F);
            else GnkTagErrorf(arg0,"[AMV] EVE Version Disagree. K[%d] D[%d]",0x7A90F,AmvEventGetVersion(((void *)arg0->fB0)));
        }
        AmvFile_LoadIni(arg0->fB4);
        AmvConductor_SetupEvent(arg0);
        AmvConductor_ResumeTasks(arg0);
        arg0->f500=4;

case 4:
 if(!AmvFile_IsIniLoaded(arg0->fB4)) break;
 GnkTagPrintf(arg0,"[AMV] Init File Read.");
 if(!AmvConductor_CreateTags(arg0)) break;
 for(slot=(u8*)arg0,rec=(u8 *)arg0,i=0;i<3;i++,slot+=4,rec+=0x24) if(!ConductorAt801E4380(slot)->fA0[0]&&ConductorAt801E4380(rec)->f48C[0].f0!=-1) AmvFile_LoadPuppet(arg0->fB4,ConductorAt801E4380(rec)->f48C[0].f0,i);
 arg0->f500=5;
case 5:
 if(!AmvFile_IsPuppetLoaded(arg0->fB4)) break;
 AmvConductor_CreatePuppets(arg0); arg0->f500=6;
case 6: { u8 *slot; s32 i;
 for(slot=(u8*)arg0,i=0;i<3;i++,slot+=4) if(ConductorAt801E4380(slot)->fA0[0]&&!AmvPuppet_TestFlag(ConductorAt801E4380(slot)->fA0[0],0)) return;
 AmvFile_ReleasePuppets(arg0->fB4); AmvConductor_ChangeArea(arg0,arg0->f468,1); GnkTagPrintf(arg0,"[AMV] Default Puppet Ready."); break;
}
case 7: { s32 i;
 AmvConductor_ResetPlaceFlags(arg0); fn_801EC6F0(arg0);
 for(slot=(u8*)arg0,rec=(u8 *)arg0,i=0;i<3;i++,slot+=4,rec+=0x24) if(ConductorAt801E4380(slot)->fA0[0]&&ConductorAt801E4380(rec)->f48C[0].f0==-1) {p=(LdBromideViewer *)(ConductorAt801E4380(slot)->fA0[0]);if(p) {((VChild*)p)->destroy();ConductorAt801E4380(slot)->fA0[0]=0;}}
 if(AmvConductor_TestFlag(arg0,4)) {if(AmvConductor_TestFlag(arg0,17)) AmvConductor_SetFlag(arg0,17,0);break;}
 AmvConductor_SetFlag(arg0,0,0);
 if(AmvConductor_TestFlag(arg0,13)) {((void(*)(void*,s32))AmvFile_LoadMap)(arg0->fB4,arg0->f468);}
 arg0->f500=8;break; }
case 8:
 arg0->f500=8;
 if(!AmvFile_IsMapLoaded(arg0->fB4)) break;
 if(arg0->f468==6) {if(!AmvConductor_TestFlag(arg0,17)) AmvConductor_StartWipe(arg0);AmvConductor_ReleaseMap(arg0);}
 AmvConductor_CreateMap(arg0);
 if(arg0->f468!=6) {p=(LdBromideViewer *)((void*)MrsGetUnit(0x120));if(arg0->f518>=0&&p) {s32 a=arg0->f518;MrsUnit_PostCommand1((s32)p,0x1201000,&a);}}
 arg0->f500=9;
case 9: { s32 n;
 if(arg0->f468==6) {
 if(!(arg0->f94->f4&0x20000000)) break;
 p=(LdBromideViewer *)((void*)MrsGetUnit(0x120));if(arg0->f518>=0&&p) {s32 b=arg0->f518;MrsUnit_PostCommand1((s32)p,0x1201000,&b);}
 fn_801FB8AC(arg0->f94);arg0->f94->f18&=0xF10F7FFF;AmvWorld_SetFlag(arg0->f94,6,1);arg0->f500=13;break;
 }
 if(arg0->f9C) {if(!AmvMap_TestFlag(arg0->f9C,0)) break;if(AmvConductor_TestFlag(arg0,21)) break;fn_801ECFD0(arg0);}
 else if(!AmvMap_TestFlag(arg0->f98,0)) break;
 if(AmvConductor_CreateGlareWork(arg0)==1U) GnkTagPrintf(arg0,"[AMV] Create Glare Work.");else GnkTagErrorf(arg0,"[AMV] Create Glare Work Failed.");
 for(slot=(u8*)arg0,rec=(u8 *)arg0,n=0;n<3;n++,slot+=4,rec+=0x24) if(!ConductorAt801E4380(slot)->fA0[0]&&ConductorAt801E4380(rec)->f48C[0].f0!=-1) AmvFile_LoadPuppet(arg0->fB4,ConductorAt801E4380(rec)->f48C[0].f0,n);
 if(!arg0->f94) {if(AmvConductor_TestFlag(arg0,17)) fn_801E7A54(arg0);else AmvConductor_StartWipe(arg0);}
 arg0->f500=11;break; }
case 10:
 if(AmvConductor_TestFlag(arg0,21)) break;
 if(!arg0->f94) {if(!AmvConductor_TestFlag(arg0,17)) AmvConductor_StartWipe(arg0);else fn_801E7A54(arg0);}
 arg0->f500=11;break;
case 11:
 if(!AmvFile_IsPuppetLoaded(arg0->fB4)) break;
 if(AmvConductor_TestFlag(arg0,21)) break;
 if(arg0->f94) {
 if(arg0->f468!=6&&!AmvConductor_TestFlag(arg0,17)&&!AmvConductor_TestFlag(arg0,18)&&!AmvConductor_TestFlag(arg0,19)) {
 if(!AmvWorld_IsAnimEnd(arg0->f94)) break;
 }
 AmvConductor_SetFlag(arg0,19,0);
 if(!AmvConductor_TestFlag(arg0,17)&&!AmvConductor_TestFlag(arg0,18)) {AmvConductor_StartWipe(arg0);}
 }
 AmvConductor_SuspendTasks(arg0);
 AmvConductor_ReleaseMap(arg0);
 if(arg0->f9C) {arg0->f98=arg0->f9C;arg0->f9C=0;}
 arg0->f51C=0;
 if(AmvConductor_TestFlag(arg0,7)&&arg0->f98->f1B4==4) {
 arg0->f51C=AmvEvent_GetLobbyShopFlags(((void *)arg0->fB0),AmvCTron_GetTime(AmvConductor_GetCTron(arg0)));
 if((arg0->f51C&1)||AmvConductor_TestFlag(arg0,26)) AmvMap_ShowNode(((s32)arg0->f98),0,0x3F2);else AmvMap_HideNode(arg0->f98,0,0x3F2);
 if((arg0->f51C&2)||AmvConductor_TestFlag(arg0,27)) AmvMap_ShowNode(((s32)arg0->f98),0,0x3F3);else AmvMap_HideNode(arg0->f98,0,0x3F3);
 }
 AmvConductor_CreatePuppets(arg0);arg0->f500=12;break;
case 12: { s32 n;
 for(slot=(u8*)arg0,n=0;n<3;n++,slot+=4) if(ConductorAt801E4380(slot)->fA0[0]&&!AmvPuppet_TestFlag(ConductorAt801E4380(slot)->fA0[0],0)) return;
 AmvFile_ReleasePuppets(arg0->fB4);arg0->f500=13;break; }
case 13:
 fn_801EB3C4(arg0);
 if(AmvConductor_TestFlag(arg0,17)&&arg0->f464) {
 if(arg0->f47C==6) {AmvConductor_ResumeTasks(arg0);AmvCTron_SetOpen(AmvConductor_GetCTron(arg0),0);} else AmvConductor_SuspendTasks(arg0);
 arg0->f500=18;
 } else {AmvConductor_ResumeTasks(arg0);arg0->f500=15;}
 AmvConductor_SetFlag(arg0,17,0);AmvConductor_SetFlag(arg0,18,0);AmvConductor_SetFlag(arg0,13,0);AmvConductor_SetFlag(arg0,0,1);
 GnkTagPrintf(arg0,"[AMV] AMConductor Ready.");break;
case 14: { s32 i; 
 for(rec=(u8 *)arg0,i=0;i<3;i++,rec+=4) if(ConductorAt801E4380(rec)->fA0[0]&&AmvPuppet_GetMotion(ConductorAt801E4380(rec)->fA0[0])==4) break;
 if(arg0->f468==6&&!AmvWorld_IsAnimEnd(arg0->f94)) break;
 if(i<3) break;
 AmvConductor_UpdateLeave(arg0);break;
}
case 15: AmvConductor_UpdateEnter(arg0);break;
case 16: goto end;
case 17: ((void(*)(void*))fn_801ECC68)(arg0);AmvConductor_SetFlag(arg0,0,1);break;
case 18: { void *p;
 if(!arg0->f55C||MrsIsScriptRunning()) {arg0->f55C=0;AmvConductor_UpdateEvent(arg0);}
 if(arg0->f47C!=6) break;
 p=(LdBromideViewer *)((void*)MrsGetUnit(0x1000));ctx=(AmvCTron *)((void*)MrsGetUnit(0x1003));
 if((p&&fn_802065C0(p))||(ctx&&(ctx->f4&0x1000))||SysStartMenu_IsOpen()) AmvConductor_SuspendTasks(arg0);
 else AmvConductor_ResumeTasks(arg0);
 break; }
case 19:
 MrsUnit_PostCommandWait0(arg0,(void*)MrsGetUnit(0x1003),0x10031000);
 AmvCTron_SetOpen(AmvConductor_GetCTron(arg0),1);arg0->f500=20;break;
case 20:
 MrsUnit_PostCommand0(MrsGetUnit(0x1003),2);arg0->f500=21;
case 21:
 if(!(CTronUnit_801E4380()->f4&0x1000)) break;
 AmvConductor_SuspendTasks(arg0);arg0->f500=22;break;
case 22:
 if(CTronUnit_801E4380()->f5C==2) break;
 AmvConductor_ResumeTasks(arg0);AmvCTron_SetOpen(AmvConductor_GetCTron(arg0),0);arg0->f500=arg0->f504;break;
case 23:
 AmvCTron_SetOpen(AmvConductor_GetCTron(arg0),1);
 p=(LdBromideViewer *)((void*)GnkTask_New(0x544));if(p) p=(LdBromideViewer *)(LdBromideViewer_ctor(p,arg0));arg0->fC4=p;
 {s32 c=1;MrsUnit_PostCommand1((s32)p,0x20001000,&c);}
 arg0->f500=24;break;
case 24: { s32 n;
 n=GnuWipeManager_Get();p=(LdBromideViewer *)((void*)GnkTask_New(0x84));if(p) p=(LdBromideViewer *)(GnuWipeFade_ctor(p,n,GnkEnvGetLastIndex(),0xFFFF));
 GnuWipeFade_SetParam(p,12.0f);GnuWipeManager_SetWipe((void*)n,p);GnuWipeManager_SetVisible((void*)n,1);GnuWipeManager_Start((void*)n);arg0->f500=25; }
case 25:
 if(GnuWipeManager_IsBusy((void*)GnuWipeManager_Get())) break;
 AmvConductor_SuspendTasks(arg0);MrsUnit_PostCommand0(((s32)arg0->fC4),0x20001001);arg0->f500=26;
case 26:
 p=(LdBromideViewer *)(arg0->fC4);if(p->f4&0x80000000) break;
 if(p) {((VChild*)p)->destroy();arg0->fC4=0;}
 arg0->f500=27;
case 27: { s32 n;
 AmvConductor_ResumeTasks(arg0);AmvCTron_SetOpen(AmvConductor_GetCTron(arg0),0);
 n=GnuWipeManager_Get();p=(LdBromideViewer *)((void*)GnkTask_New(0x84));if(p) p=(LdBromideViewer *)(GnuWipeFade_ctor(p,n,GnkEnvGetLastIndex(),0xFFFF));
 GnuWipeFade_SetParam(p,12.0f);GnuWipeManager_SetWipe((void*)n,p);GnuWipeManager_Start((void*)n);GnuWipeManager_StartOut((void*)n);arg0->f500=28;break; }
case 28:
 if(GnuWipeManager_IsBusy((void*)GnuWipeManager_Get())) break;
 arg0->f500=arg0->f504;break;
case 29:
 if(!arg0->fB8) {obj=(Obj803ED5F8 *)GnkTask_New(0xCC);if(obj) {p=(LdBromideViewer *)((void*)(SysIsLongestDaySequence()==0));obj=(Obj803ED5F8 *)SysStartMenu_ctor(obj,arg0,GnkGetBufferHeap(),1,(s32)p);}arg0->fB8=obj;}
 if(!arg0->fB8||!SysStartMenu_IsReady(arg0->fB8)) break;
 AmvConductor_SuspendTasks(arg0);arg0->f500=30;break;
case 30:
 p=(LdBromideViewer *)(arg0->fB8);if(!(p->f4&0x08000000)) break;
 ((VChild*)p)->destroy();arg0->fB8=0;
 AmvConductor_ResumeTasks(arg0);arg0->f500=arg0->f504;break;
case 31:
 AmvConductor_UpdateFrameRate(arg0);AmvConductor_ReleaseAll(arg0);fn_801ECFD0(arg0);arg0->f45C=-1;
 AmvConductor_SetFlag(arg0,1,0);AmvConductor_SetFlag(arg0,8,1);AmvCTron_Unload(AmvConductor_GetCTron(arg0));arg0->f500=1;break;
    }
return;
failure:
 arg0->f500=-1;arg0->f4|=0x40000000;
end:;
}

void *AmvEvent_ctor(void *, void *, s32);
void AmvConductor_Ready(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    VChild *child;
    VChild *obj;

    child = arg0->fB0;
    arg0->f460 = arg1;
    arg0->f45C = arg2;
    if (child != NULL) {
        child->destroy();
        arg0->fB0 = PC_CAST(VChild *) (s32)NULL;
    }
    obj = (VChild *)GnkTask_New(0x68);
    if (obj != NULL) {
        obj = (VChild *)AmvEvent_ctor(obj, arg0, arg0->f45C);
    }
    arg0->fB0 = obj;
    arg0->f18 &= 0xFF0FFFFF;
    AmvConductor_SetFlag(arg0, 0xD, 1);
    AmvConductor_SetFlag(arg0, 7, 1);
    AmvConductor_SetFlag(arg0, 8, 0);
    arg0->f500 = 1;
}

M2C_UNK AmvConductor_ClearPuppetInfo(Obj80408900_801E4380 *,s32);
void AmvConductor_ReadyMove(Obj80408900_801E4380 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5,s32 arg6,s32 arg7) {
u32 type;
if(arg0->fB0==0) {
arg0->f18&=0xFF0FFFFF;
AmvConductor_SetFlag(arg0,13,1);AmvConductor_SetFlag(arg0,7,0);AmvConductor_SetFlag(arg0,11,0);AmvConductor_SetFlag(arg0,8,0);
type=arg1/100-1;arg0->f468=type;
if(type>6) {arg0->f500=-1;return;}
arg0->f478=arg3;AmvConductor_ClearPuppetInfo(arg0,-1);
if(arg4!=-1) {
arg0->f48C[0].f0=arg4;
arg0->f48C[0].f4=4;
arg0->f48C[0].f8=arg1;
arg0->f48C[0].fC=arg2;
arg0->f48C[0].f10|=0x82;
if(arg7) arg0->f48C[0].f10|=0x400;
}
if(arg5!=-1) {
arg0->f48C[1].f0=arg5;
arg0->f48C[1].f4=2;
arg0->f48C[1].f8=arg1;
arg0->f48C[1].fC=0;
arg0->f48C[2].f10|=2;
}
if(arg6!=-1) {
arg0->f48C[2].f0=arg6;
arg0->f48C[2].f4=2;
arg0->f48C[2].f8=arg1;
arg0->f48C[2].fC=0;
arg0->f48C[2].f10|=2;
}
AmvConductor_SetFlag(arg0,4,1);AmvConductor_SetFlag(arg0,25,1);arg0->f500=3;
}}

void AmvConductor_Start(Obj80408900_801E4380 *arg0);

void AmvConductor_Start(Obj80408900_801E4380 *arg0) {
    
    M2C_UNK GnkTagPrintf(void *, const char *, ...);

    AmvConductor_SetFlag(arg0, 4, 0);
    GnkTagPrintf(arg0, "[AMV] MvStart() Called.");
}

void AmvConductor_SetExit(Obj80408900_801E4380 *arg0, s32 arg1);

void AmvConductor_SetExit(Obj80408900_801E4380 *arg0, s32 arg1) {
    AmvConductor_SetFlag(arg0, 8, arg1);
    if (arg1 != 0) {
        arg0->f500 = 0x1F;
    }
}

s32 AmvConductor_IsExit(Obj80408900_801E4380 *arg0);

s32 AmvConductor_IsExit(Obj80408900_801E4380 *arg0) {
    M2C_UNK AmvConductor_TestFlag(Obj80408900_801E4380 *, s32);
    return AmvConductor_TestFlag(arg0, 8);
}

s32 AmvConductor_IsArrival(Obj80408900_801E4380 *arg0);

s32 AmvConductor_IsArrival(Obj80408900_801E4380 *arg0) {
    M2C_UNK AmvConductor_TestFlag(Obj80408900_801E4380 *, s32);
    return AmvConductor_TestFlag(arg0, 0xB);
}

s32 AmvConductor_SetPuppet(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    s32 AmvConductor_FindFreePuppetSlot(Obj80408900_801E4380 *);
    s32 AmvGetCharName(s32);
    M2C_UNK AmvPuppet_SetFlag(void *, s32, s32);
    M2C_UNK AmvPuppet_SetMode(s32, s32, s32, s32);
    M2C_UNK fn_801F50E4(void *);
    s32 AmvPuppet_GetCharID(void *);
    s32 i;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg5 < 0) {
        for (i = 0; i < 3; i++) {
            if (arg1 == arg0->f48C[i].f0) {
                arg5 = i;
                if (arg7 < 0) {
                    arg7 = arg0->f48C[i].f10 & 0x80;
                }
                break;
            }
            if (i == 2) {
                arg5 = AmvConductor_FindFreePuppetSlot(arg0);
                if (arg5 < 0) {
                    GnkTagErrorf(arg0, "[AMV] Can't Get PuppetID");
                    return 0;
                }
                if (arg7 < 0) {
                    arg7 = 0;
                }
            }
        }
    }
    if (arg2 == 2 || arg2 == 3) {
        for (i = 0; i < 3; i++) {
            if (arg4 == arg0->f48C[i].f0) {
                arg4 = i;
                if (arg1 == arg0->f48C[i].f0) {
                    GnkTagErrorf(arg0, "[AMV] Can't Set Companion MySelf");
                    return 0;
                }
                break;
            }
            if (i == 2) {
                GnkTagErrorf(arg0, "[AMV] Can't Find %s", AmvGetCharName(arg4));
                arg0->f4 |= 0x40000000;
                return 0;
            }
        }
    }
    if (arg2 == 4 || arg2 == 5) {
        AmvConductor_SetFlag(arg0, 0xB, 0);
    }
    if (arg2 == 1) {
        if (arg7 == 0) {
            GnkTagErrorf(arg0, "[AMV] Host Puppet is Not Control Mode [0]");
            arg7 = 1;
        }
    } else if (arg7 != 0 && (arg2 == 6 || arg2 == 2 || arg2 == 3)) {
        GnkTagErrorf(arg0, "[AMV] Host Puppet is Not Control Mode [1]");
        arg7 = 0;
    }
    arg0->f48C[arg5].f0 = arg1;
    arg0->f48C[arg5].f4 = arg2;
    arg0->f48C[arg5].f8 = arg3;
    arg0->f48C[arg5].fC = arg4;
    arg0->f48C[arg5].f10 = 0;
    if (arg7 != 0) {
        arg0->f48C[arg5].f10 |= 0x80;
    } else {
        arg0->f48C[arg5].f10 &= ~0x80;
    }
    arg0->f48C[arg5].f10 &= ~2;
    if (arg6 != 0) {
        arg0->f48C[arg5].f10 |= 0x400;
    } else {
        arg0->f48C[arg5].f10 &= ~0x400;
    }
    if (arg0->fA0[arg5] == NULL) {
        return 1;
    }
    if (arg1 == AmvPuppet_GetCharID(arg0->fA0[arg5])) {
        AmvPuppet_SetMode((s32)arg0->fA0[arg5], arg2, arg4, 0);
        fn_801F50E4(arg0->fA0[arg5]);
        AmvPuppet_SetFlag(arg0->fA0[arg5], 7, arg0->f48C[arg5].f10 & 0x80);
        AmvPuppet_SetFlag(arg0->fA0[arg5], 1, arg0->f48C[arg5].f10 & 2);
        AmvPuppet_SetFlag(arg0->fA0[arg5], 0xA, arg0->f48C[arg5].f10 & 0x400);
        return 1;
    }
    if (arg0->fA0[arg5] != NULL) {
        ((VChild *)arg0->fA0[arg5])->destroy();
        arg0->fA0[arg5] = 0;
    }
    return 0;
}

void AmvConductor_DelPuppet(Obj80408900_801E4380 *arg0, s32 arg1) {
    arg0->f48C[arg1].f10 = 0;
    arg0->f48C[arg1].f0 = -1;
    if (arg0->fA0[arg1] != NULL) {
        ((VChild *)arg0->fA0[arg1])->destroy();
        arg0->fA0[arg1] = 0;
    }
}

void AmvConductor_EndEvent(Obj80408900_801E4380 *arg0) {
    VChild *child;

    if (arg0->f500 > 0xD) {
        AmvConductor_ReleaseMap(arg0);
        child = arg0->fB0;
        if (child != NULL) {
            child->destroy();
            arg0->fB0 = PC_CAST(VChild *) (s32)NULL;
        }
        arg0->f500 = 1;
        AmvConductor_SetFlag(arg0, 7, 0);
        AmvConductor_SetFlag(arg0, 0, 0);
    }
}

void AmvConductor_SetInstantModule(void *arg0, s8 *arg1) {
    M2C_UNK IzFree(void *, s32);
    void *IzStringRep_Create(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4F8];
        void *str;
    } *self = (Holder *)arg0;
    T801E61C4_type *obj;
    void *res;
    s32 len;

    obj = (T801E61C4_type *)self->str;
    if (obj != NULL) {
        if (--obj->f8 == 0) {
            IzFree(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = IzStringRep_Create(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

void AmvConductor_SetNextModule(void *arg0, s8 *arg1) {
    M2C_UNK IzFree(void *, s32);
    void *IzStringRep_Create(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    struct Holder {
        u8 pad[0x4FC];
        void *str;
    } *self = (Holder *)arg0;
    T801E61C4_type *obj;
    void *res;
    s32 len;

    obj = (T801E61C4_type *)self->str;
    if (obj != NULL) {
        if (--obj->f8 == 0) {
            IzFree(obj, 0);
        }
    }
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) {
            res = NULL;
        } else {
            res = IzStringRep_Create(&self->str, arg1, len, 0);
        }
        self->str = res;
    } else {
        self->str = NULL;
    }
}

s32 AmvConductor_GetModuleCount(Obj80408900_801E4380 *arg0, s8 *arg1) {
s32 AmvConductor_TestFlag(Obj80408900_801E4380 *, s32);
s32 AmvEvent_GetModuleCount(void *, void **);
M2C_UNK IzFree(void *, s32);
void *IzStringRep_Create(void *, s8 *, s32, s32);
s32 strlen(s8 *);
struct { void *ptr; } value;
void *copy;
String6010 *obj;
void *res;
s32 len, result, count;
value.ptr=NULL;
if(&value) { obj=(String6010*)value.ptr; if(obj) { count=obj->refs-1; obj->refs=count; if(count==0) IzFree(obj,0); } }
if(arg1 && *arg1){
len=strlen(arg1);
if(!arg1 || len<=0) res=NULL;
else res=IzStringRep_Create(&value.ptr,arg1,len,0);
value.ptr=res;
}else value.ptr=NULL;
if(AmvConductor_TestFlag(arg0,7)){
obj=(String6010*)value.ptr;
if(obj) ++obj->refs;
copy=obj;
result=AmvEvent_GetModuleCount((void *)arg0->fB0,&copy);
obj=(String6010*)copy;
if(obj && --obj->refs==0) IzFree(obj,0);
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) IzFree(obj,0);
return result;
}
obj=(String6010*)value.ptr;
if(obj && --obj->refs==0) IzFree(obj,0);
return -1;
}

s32 AmvConductor_GetModulePlace(Obj80408900_801E4380 *arg0) {
    return arg0->f48C[0].f8;
}

void AmvConductor_LoadMap(Obj80408900_801E4380 *arg0, s32 arg1) {
    M2C_UNK AmvFile_LoadMap(s32, s32);
    AmvFile_LoadMap((s32)arg0->fB4, arg1);
}

void AmvConductor_SetNextBGM(Obj80408900_801E4380 *arg0, s32 arg1) {
    arg0->f518 = arg1;
}

s32 AmvConductor_IsReady(Obj80408900_801E4380 *arg0) {
    M2C_UNK AmvConductor_TestFlag(Obj80408900_801E4380 *, s32);
    return AmvConductor_TestFlag(arg0, 0);
}

s32 AmvConductor_IsEventRunning(Obj80408900_801E4380 *arg0) {
    return (arg0->f500 - 0x12) == 0;
}
s32 fn_801E61AC(Obj80408900_801E4380 *arg0) {
    return arg0->f47C;
}

M2C_UNK fn_801E61B4(Obj80408900_801E4380 *arg0) {
    M2C_UNK AmvConductor_TestFlag(Obj80408900_801E4380 *, s32);
    return AmvConductor_TestFlag(arg0, 0xE);
}

void *AmvConductor_GetCTron(Obj80408900_801E4380 *arg0) {
    M2C_UNK MrsGetUnit(M2C_UNK);
    return (void *) MrsGetUnit(0x1013);
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_801E61C4(Obj80408900_801E4380 *arg0,S80362BB0 *arg1) {
s32 AmvConductor_CreateScreenTex(Obj80408900_801E4380 *);
s32 AmvConductor_GetMapType(Obj80408900_801E4380 *);
f32 fn_801EC7DC(Obj80408900_801E4380 *);
s32 fn_801EC908(Obj80408900_801E4380 *,f32*,s32);
s32 AmvPuppet_TestFlag(void*,s32);
M2C_UNK AmvPuppet_GetPos(s32,M2C_UNK*);
s32 AmvPuppet_GetAngle(void*);
M2C_UNK HyEnv_CommitAttr(void*);
void HyAttr_SetFlags(void*,s32,u32);
void fn_803632F4(void*,f32*,s32,s32,s32);
M2C_UNK HyEnv_PushMatrix(s32);
M2C_UNK HyEnv_PopMatrix(s32);
s32 HyEnv_GetMatrix(s32);
M2C_UNK IzMtx_CopyTranslate(s32,s32,s32*);
void IzMtx_CopyRotY(s32,s32,s32);
void HyObject_DrawFxDir(s32);
M2C_UNK IzVec_Copy(s32, s32);
extern s32 gHyCurrentEnv;

f32 color[4],out[4],pos[4];
s32 count,transform;
f32 *v;
Obj80408900_801E4380 *p; /* steps one slot (4 bytes) through the object */
s32 i,j,matrix,type;
f32 alpha;
if(!arg0->fD4)AmvConductor_CreateScreenTex(arg0);
if(arg0->f98) {
if(AmvConductor_GetMapType(arg0)==0) {
type=arg0->f98->f1B4;
if(type==0)goto color0; /* goto ladder: a switch compiles to a different compare sequence */
if(type==1)goto color1;
if(type==4)goto color4;
if(type==5)goto color5;
goto colorDefault;
{
color0:color[3]=0.600000024f;color[0]=0.150000006f;color[1]=0.150000006f;color[2]=0.159999996f;goto colorDone;
color1:color[3]=0.699999988f;color[0]=0.150000006f;color[1]=0.150000006f;color[2]=0.159999996f;goto colorDone;
color4:color[3]=0.800000012f;color[0]=0.0700000003f;color[1]=0.0700000003f;color[2]=0.0700000003f;goto colorDone;
color5:color[3]=0.699999988f;color[0]=0.0500000007f;color[1]=0.0500000007f;color[2]=0.0700000003f;goto colorDone;
colorDefault:color[3]=0.699999988f;color[0]=0.140000001f;color[1]=0.140000001f;color[2]=0.140000001f;goto colorDone;
}
} else if(AmvConductor_GetMapType(arg0)==1) {
alpha=fn_801EC7DC(arg0);
if(arg0->f98->f1B4==4) {
color[3]=0.829999983f;color[0]=0.0700000003f;color[1]=0.0700000003f;color[2]=0.0700000003f;
} else {color[3]=alpha;color[0]=0.0599999987f;color[1]=0.0799999982f;color[2]=0.100000001f;}
} else {color[3]=0.699999988f;color[0]=0.150000006f;color[1]=0.100000001f;color[2]=0.150000006f;} 
colorDone:
HyEnv_CommitAttr(arg1);arg1->f120->f42=0x82;
if(arg0->f468>=4) {HyEnv_CommitAttr(arg1);HyAttr_SetFlags(arg1->f120,-1,0x2000000);}
fn_803632F4(arg1,color,arg0->fD4,0,1);
p=arg0;i=0;
do {
if(p->fA0[0] && AmvPuppet_TestFlag(p->fA0[0],1)) {
AmvPuppet_GetPos((s32)p->fA0[0],(M2C_UNK*)pos);
count=fn_801EC908(arg0,out,(s32)pos);
HyEnv_PushMatrix(gHyCurrentEnv);
matrix=HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyTranslate(matrix,matrix,(s32*)pos);
transform=AmvPuppet_GetAngle(p->fA0[0]);
matrix=HyEnv_GetMatrix(gHyCurrentEnv);IzMtx_CopyRotY(matrix,matrix,transform);
v=out;for(j=0;j<count;j++) {
IzVec_Copy((s32)arg1->f2C,(s32)v);
HyObject_DrawFxDir(p->fA0[0]->f5C);
v+=4;
}
HyEnv_PopMatrix(gHyCurrentEnv);
}
i++;p=(Obj80408900_801E4380 *)&p->f4;
}while(i<3);
if(arg0->f468>=4){HyEnv_CommitAttr(arg1);HyAttr_SetFlags(arg1->f120,0xfdffffff,0);}
}
}
#pragma pop

void AmvConductor_StartWipeCircle(Obj80408900_801E4380 *arg0) {

    s32 GnkEnvGetLastIndex();
    s32 GnkTask_New(M2C_UNK);
    M2C_UNK GnuWipe_SetVisible(s32, M2C_UNK);
    M2C_UNK GnuWipe_Start(s32);
    s32 GnuWipeCircle_ctor(s32, s32, s32, M2C_UNK);
    M2C_UNK GnuWipeCircle_SetParam(s32, M2C_UNK, M2C_UNK, f32, f32, f32);
    s32 GnuWipeManager_Get();
    s32 temp_r31;
    MrsUnit *var_r30;

    if ((s32) arg0->fC8 != 0 || (s32) arg0->fD0 != 0) {
        return;
    }
    var_r30 = (MrsUnit *)(GnkTask_New(0x94));
    if (var_r30 != 0) {
        temp_r31 = GnkEnvGetLastIndex();
        var_r30 = (MrsUnit *)(GnuWipeCircle_ctor((s32)var_r30, GnuWipeManager_Get(), temp_r31, 0xFFFF));
    }
    arg0->fC8 = var_r30;
    GnuWipeCircle_SetParam((s32)var_r30, 3, 1, 320.0f, 240.0f, 14.0f);
    GnuWipe_SetVisible(((s32)arg0->fC8), 1);
    GnuWipe_Start(((s32)arg0->fC8));
    AmvConductor_SetFlag(arg0, 9, 1);
}

void AmvConductor_StartWipeLine(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 GnkEnvGetLastIndex();
    s32 GnkTask_New(M2C_UNK);
    M2C_UNK GnuWipe_SetVisible(s32, M2C_UNK);
    M2C_UNK GnuWipe_Start(s32);
    s32 GnuWipeLine_ctor(s32, s32, s32, M2C_UNK);
    M2C_UNK GnuWipeLine_SetParam(s32, s32, M2C_UNK, M2C_UNK);
    s32 GnuWipeManager_Get();
    s32 temp_r31;
    MrsUnit *var_r30;

    if ((s32) arg0->fD0 != 0 || (s32) arg0->fC8 != 0) {
        return;
    }
    var_r30 = (MrsUnit *)(GnkTask_New(0x90));
    if (var_r30 != 0) {
        temp_r31 = GnkEnvGetLastIndex();
        var_r30 = (MrsUnit *)(GnuWipeLine_ctor((s32)var_r30, GnuWipeManager_Get(), temp_r31, 0xFFFF));
    }
    arg0->fD0 = var_r30;
    GnuWipeLine_SetParam((s32)var_r30, arg1, 0xF, 8);
    GnuWipe_SetVisible(((s32)arg0->fD0), 1);
    GnuWipe_Start(((s32)arg0->fD0));
}

s32 AmvConductor_ChangeArea(Obj80408900_801E4380 *arg0,s32 arg1,s32 arg2) {
M2C_UNK AmvConductor_RequestArea(Obj80408900_801E4380 *,s32,s32);
s32 AmvConductor_GetHostPuppet(Obj80408900_801E4380 *);
s32 AmvConductor_TestFlag(Obj80408900_801E4380 *,s32);
s32 AmvPuppet_GetMode(s32);
M2C_UNK AmvPuppet_SetMode(s32,s32,s32,s32);
s32 obj;
if(arg2==0) {
if(arg1==arg0->f468) return 1;
if(arg0->f47C>0) {AmvConductor_RequestArea(arg0,arg1,0);return 0;}
}
AmvConductor_SetFlag(arg0,13,1);
arg0->f500=7;
arg0->f510=arg0->f468;
arg0->f468=arg1;
arg0->f50C=-1;
AmvConductor_SetFlag(arg0,0,0);
if(((AmvConductor_TestFlag(arg0,20)!=0 || arg0->f520==1) && arg0->f510==5 && arg0->f468==4) || (arg0->f510==4 && arg0->f468==5)) {
obj=AmvConductor_GetHostPuppet(arg0);
if(obj) {
if(AmvPuppet_GetMode(obj)==1) AmvPuppet_SetMode(obj,5,0,0);
if(arg0->f510==5) {
Block6648 a=lbl_803C6300;
Block6648 b=lbl_803C6310;
AmvCamera_SetLookAt(arg0->fAC,(s32)&a,(s32)&b);
AmvConductor_SetFlag(arg0,21,1);
}}}
return 1;
}
M2C_UNK AmvConductor_RequestArea(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);

M2C_UNK AmvConductor_RequestArea(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    void fn_801E9698(Obj80408900_801E4380 *, s32);
    Scene801E4380 *obj;

    obj = arg0->f98;
    if (obj == NULL || arg1 != obj->f1B4) {
        arg0->f50C = arg1;
        arg0->f558 = arg2;
        arg0->f47C = 3;
        fn_801E9698(arg0, 0);
    }
}

s32 AmvConductor_GetHostPuppet(Obj80408900_801E4380 *arg0);

s32 AmvConductor_GetHostPuppet(Obj80408900_801E4380 *arg0) {
    s32 AmvPuppet_TestFlag(void *, s32);
    s32 i;
    Obj80408900_801E4380 *self;

    self = arg0;
    for (i = 0; i < 3; i++) {
        if ((self->fA0[i] != 0) && (AmvPuppet_TestFlag(self->fA0[i], 7) != 0)) {
            return (s32) self->fA0[i];
        }
    }
    return 0;
}

void AmvConductor_GetHostPos(Obj80408900_801E4380 *arg0, T_AmvConductor_GetHostPos_arg1 *arg1) {
    s32 AmvConductor_GetHostPuppet(Obj80408900_801E4380 *);
    M2C_UNK AmvPuppet_GetPos(s32, M2C_UNK *);

    s32 temp;

    temp = AmvConductor_GetHostPuppet(arg0);
    if (temp != 0) {
        AmvPuppet_GetPos(temp, (long *)arg1);
        return;
    }
    arg1->f0 = 0.0f;
    arg1->f4 = 0.0f;
    arg1->f8 = 0.0f;
    arg1->fC = 1.0f;
}

#ifdef TARGET_PC
s32 AmvConductor_GetHostCharID(Obj80408900_801E4380 *arg0) { /* PC: r3 = this, passed through */
#else
s32 AmvConductor_GetHostCharID(void) {
#endif
    s32 AmvConductor_GetHostPuppet(Obj80408900_801E4380 *);
    s32 AmvPuppet_GetCharID(void *);
#ifdef TARGET_PC
    s32 puppet = AmvConductor_GetHostPuppet(arg0); /* PC: r3 = arg0 */
    if (puppet != 0) {
        return AmvPuppet_GetCharID((void *)puppet); /* PC: r3 = the puppet just returned, per asm */
    }
#else
    if (((s32 (*)(void))AmvConductor_GetHostPuppet)() != 0) {
        return ((s32 (*)(void))AmvPuppet_GetCharID)();
    }
#endif
    return -1;
}

s32 fn_801E692C(Obj80408900_801E4380 *arg0) {
    return (s32)arg0->fE4;
}

void *AmvConductor_GetTag(Obj80408900_801E4380 *arg0, s32 arg1) {
    if (arg1 < 0x36) {
        return &arg0->fFC[arg1];
    }
    return NULL;
}

s32 AmvConductor_GetPuppet(Obj80408900_801E4380 *arg0, s32 arg1);
s32 AmvConductor_GetPuppet(Obj80408900_801E4380 *arg0, s32 arg1);
s32 AmvConductor_GetPuppet(Obj80408900_801E4380 *arg0, s32 arg1) {
    return (s32)arg0->fA0[arg1];
}

s32 AmvConductor_FindPuppet(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 AmvPuppet_GetCharID(void *);
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((arg0->fA0[i] != 0) && (arg1 == AmvPuppet_GetCharID(arg0->fA0[i]))) {
            return (s32)arg0->fA0[i];
        }
    }
    return 0;
}

s32 AmvConductor_GetCamera(Obj80408900_801E4380 *arg0);
s32 AmvConductor_GetCamera(Obj80408900_801E4380 *arg0);
s32 AmvConductor_GetCamera(Obj80408900_801E4380 *arg0) {
    return (s32)arg0->fAC;
}

s32 AmvConductor_GetHostRoute(Obj80408900_801E4380 *arg0) {
    s32 AmvConductor_GetHostPuppet(Obj80408900_801E4380 *);
    s32 AmvPuppet_GetRoute(s32);
    s32 temp;

    temp = AmvConductor_GetHostPuppet(arg0);
    if (temp != 0) {
        return AmvPuppet_GetRoute(temp);
    }
    return 0;
}

void *AmvConductor_GetMap(Obj80408900_801E4380 *arg0, s32 arg1) {
    Scene801E4380 *temp;

    if (arg1 != 0) {
        temp = arg0->f98;
        if (temp != NULL) {
            return temp;
        }
    }
    temp = arg0->f9C;
    if (temp != NULL) {
        return temp;
    }
    temp = arg0->f98;
    if (temp != NULL) {
        return temp;
    }
    return NULL;
}

s32 fn_801E6A6C(Obj80408900_801E4380 *arg0) {
    return (s32)&arg0->f45C;
}

s32 AmvConductor_SetStartArea(Obj80408900_801E4380 *arg0) {
    s32 AmvEventGetStartPlace(void *);
    Obj80408900_fB0 *temp_r4;

    temp_r4 = (Obj80408900_fB0 *)arg0->fB0;
    if ((temp_r4 == NULL) || !(temp_r4->f4 & 0x20000000)) {
        return 0;
    }
    arg0->f468 = (s32) ((AmvEventGetStartPlace(temp_r4) / 100) - 1);
    return 1;
}

s32 fn_801E6AE8(Obj80408900_801E4380 *arg0) {
    return arg0->f51C;
}

extern const s32 lbl_803C5C98[6] = { 0x00000032, 0x0000003C, 0x0000001E, 0x0000012C, 0x00000000, 0x000000FA };
#ifdef TARGET_PC
extern const u8 lbl_803C5CB0[0x60] = { 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0xD8, 0xC1, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0xF0, 0xC1, 0x00, 0x00, 0xA0, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0xF0, 0xC1, 0x00, 0x00, 0xC8, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0xF0, 0xC1, 0x00, 0x00, 0xF0, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x70, 0x41, 0x00, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0x41, 0x00, 0x00, 0x0C, 0xC2, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803C5CB0[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xD8, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x0C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
#endif
#ifdef TARGET_PC
extern const u8 lbl_803C5D10[0x60] = { 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x58, 0xC2, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x70, 0xC2, 0x00, 0x00, 0xA0, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x70, 0xC2, 0x00, 0x00, 0xC8, 0x41, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x70, 0xC2, 0x00, 0x00, 0xF0, 0xC1, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x70, 0x41, 0x00, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xA0, 0x41, 0x00, 0x00, 0x8C, 0xC2, 0x00, 0x00, 0xA0, 0xC1, 0x00, 0x00, 0x00, 0x00 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
extern const u8 lbl_803C5D10[0x60] = { 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x58, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0x41, 0xC8, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0xC2, 0x70, 0x00, 0x00, 0xC1, 0xF0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0x70, 0x00, 0x00, 0xC2, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x41, 0xA0, 0x00, 0x00, 0xC2, 0x8C, 0x00, 0x00, 0xC1, 0xA0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
#endif
extern const f32 AmvAreaLightTable[18][12] = {
    { 1.0f, 0.62f, 0.7f, 0.75f, 1.0f, 0.45f, 0.55f, 0.6f, 1.0f, -1.85f, -1.45f, -0.35f },
    { 1.0f, 0.6f, 0.62f, 0.75f, 1.0f, 0.82f, 0.83f, 0.77f, 1.0f, -1.0f, -0.8f, 0.86f },
    { 0.8f, 0.5f, 0.6f, 0.55f, 1.0f, 0.85f, 0.65f, 0.65f, 1.0f, -1.0f, -0.75f, 0.2f },
    { 1.0f, 0.95f, 0.95f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, -0.2f, 0.15f, -0.15f },
    { 0.9f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.5f, -0.1f, 0.0f },
    { 0.9f, 0.75f, 0.8f, 0.9f, 1.0f, 0.95f, 0.75f, 0.6f, 1.0f, 0.7f, -0.3f, -0.7f },
    { 0.75f, 0.5f, 0.5f, 0.6f, 1.0f, 0.3f, 0.4f, 0.55f, 1.0f, -0.5f, -0.75f, -0.5f },
    { 0.8f, 0.5f, 0.5f, 0.8f, 1.0f, 0.3f, 0.4f, 0.55f, 1.0f, -0.5f, -0.75f, -0.5f },
    { 0.85f, 0.5f, 0.5f, 0.8f, 1.0f, 0.65f, 0.7f, 0.85f, 1.0f, -0.15f, -0.75f, -0.5f },
    { 0.85f, 0.5f, 0.5f, 0.8f, 1.0f, 0.65f, 0.7f, 0.85f, 1.0f, -0.15f, -0.75f, -0.5f },
    { 0.95f, 0.5f, 0.4f, 0.55f, 1.0f, 1.0f, 0.75f, 0.6f, 1.0f, 0.0f, -0.15f, -0.85f },
    { 1.0f, 0.5f, 0.62f, 0.65f, 1.0f, 0.4f, 0.65f, 0.7f, 1.0f, 0.0f, 1.0f, 1.0f },
    { 0.65f, 0.35f, 0.4f, 0.45f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.2f, -1.5f },
    { 0.65f, 0.45f, 0.4f, 0.55f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.2f, 1.5f },
    { 0.65f, 0.35f, 0.3f, 0.45f, 1.0f, 0.45f, 0.3f, 0.4f, 1.0f, -1.25f, -2.5f, 1.5f },
    { 0.7f, 0.4f, 0.4f, 0.55f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.3f, -1.0f },
    { 0.9f, 0.5f, 0.4f, 0.55f, 1.0f, 1.0f, 0.75f, 0.6f, 1.0f, 0.0f, -0.15f, -0.85f },
    { 0.65f, 0.45f, 0.4f, 0.55f, 1.0f, 0.35f, 0.15f, 0.4f, 1.0f, -1.25f, -2.5f, 1.5f }
};
extern const u32 lbl_803C60D0[4][4] = { 0xC2960000, 0x42700000, 0xC2960000, 0x00000000, 0xC2960000, 0x42700000, 0x428C0000, 0x00000000, 0x42C80000, 0x420C0000, 0xC22C0000, 0x00000000, 0x43250000, 0x420C0000, 0xC2480000, 0x00000000 };
extern const u32 lbl_803C6110[7][4] = { 0xC29A0000, 0x420C0000, 0x42280000, 0x00000000, 0xC1700000, 0x420C0000, 0xC28C0000, 0x00000000, 0x41600000, 0x42200000, 0x42F00000, 0x00000000, 0x428C0000, 0x42200000, 0x41900000, 0x00000000, 0x41600000, 0x42200000, 0xC3240000, 0x00000000, 0x428C0000, 0x42200000, 0xC39B0000, 0x00000000, 0xC0A00000, 0x420C0000, 0xC39B0000, 0x00000000 };
extern const u32 lbl_803C6180[6][4] = { 0xC3700000, 0x41F00000, 0xC2480000, 0x00000000, 0xC2300000, 0x41C80000, 0x42CC0000, 0x00000000, 0xC1F00000, 0x41F00000, 0x42280000, 0x00000000, 0x42FA0000, 0x41F00000, 0x42480000, 0x00000000, 0x43070000, 0x42340000, 0xC20C0000, 0x00000000, 0xC1F00000, 0x41F00000, 0xC38C0000, 0x00000000 };
extern const u32 lbl_803C61E0[11][4] = { 0x42FA0000, 0x420C0000, 0xC2280000, 0x00000000, 0xC28C0000, 0x42200000, 0xC1400000, 0x00000000, 0x420C0000, 0x42200000, 0xC30C0000, 0x00000000, 0xC1A00000, 0x420C0000, 0xC2C80000, 0x00000000, 0xC3480000, 0x42200000, 0xC1700000, 0x00000000, 0xC31D0000, 0x41F00000, 0x41400000, 0x00000000, 0xC3370000, 0x42200000, 0x42F00000, 0x00000000, 0x433D0000, 0x41A00000, 0x42A40000, 0x00000000, 0x42340000, 0x41A00000, 0x42A40000, 0x00000000, 0xC1800000, 0x41A00000, 0x42A40000, 0x00000000, 0xC2DC0000, 0x41A00000, 0x42A40000, 0x00000000 };
extern const u32 lbl_803C6290[4] = { 0x00000000, 0x42F00000, 0xC1F00000, 0x00000000 };
extern const u32 lbl_803C62A0[6][4] = { 0x43070000, 0x42200000, 0xC1C80000, 0x00000000, 0x42280000, 0x41F00000, 0xC1C80000, 0x00000000, 0x42480000, 0x41F00000, 0xC1D80000, 0x00000000, 0x00000000, 0x41F00000, 0xC2200000, 0x00000000, 0xC2280000, 0x41F00000, 0xC1C80000, 0x00000000, 0xC2A00000, 0x42200000, 0x42700000, 0x00000000 };

s32 fn_801E6AF0(Obj80408900_801E4380 *a0, const f32 *a1, f32 *a2, f32 *a3) {
    s32 AmvConductor_GetAreaID(Obj80408900_801E4380 *);
    void IzStdMemcpy(void *, const void *, s32);

    s32 r31;
    f32 f1;
    f32 x, y;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    r31 = 1;
    switch (AmvConductor_GetAreaID(a0)) {
    case 0:
        if (a1[0] < 0.0f && a1[2] < 10.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[0], 0x10);
            f1 = a1[0];
            if (f1 < a2[0]) {
                a2[0] = f1;
            }
            a0->f554 = 0.699999988f;
            if (a3 != NULL) {
                a3[0] = 55.0f;
            }
        } else if (a1[0] > -50.0f && a1[0] < 30.0f && a1[2] > 10.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 < 55.0f) {
                a2[2] = 55.0f;
            }
            a0->f554 = 0.600000024f;
            if (a3 != NULL) {
                a3[0] = 50.0f;
            }
        } else if (a1[0] > 20.0f && a1[0] < 130.0f && a1[2] > -30.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[2], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 70.0f) {
                a2[0] = 70.0f;
            }
            if (a2[0] > 110.0f) {
                a2[0] = 110.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 23.0f;
            }
        } else if (a1[0] >= 130.0f) {
            IzStdMemcpy(a2, lbl_803C60D0[3], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 160.0f) {
                a2[0] = 160.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 29.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 1:
        if (a1[0] < -40.0f && a1[2] < 20.0f && a1[2] > -50.0f) {
            IzStdMemcpy(a2, lbl_803C6180[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 > 90.0f) {
                a2[0] = 90.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else if (a1[0] < 50.0f && a1[2] > 70.0f) {
            IzStdMemcpy(a2, lbl_803C6180[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > 152.0f) {
                a2[2] = 152.0f;
            }
            if (a2[2] < 94.0f) {
                a2[2] = 94.0f;
            }
            x = 0.330000013f;
            y = a2[2];
            x = x * y - 80.0f;
            y = 0.300000012f * y - 8.0f;
            a2[0] = x;
            a2[1] = y;
            a0->f554 = 0.180000007f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else if (a1[0] < 50.0f && a1[2] <= 70.0f && a1[2] > -10.0f) {
            IzStdMemcpy(a2, lbl_803C6180[2], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 70.0f && a1[2] > 7.0f) {
            IzStdMemcpy(a2, lbl_803C6180[3], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 10.0f;
            }
        } else if (a1[0] > 70.0f && a1[2] <= 7.0f) {
            IzStdMemcpy(a2, lbl_803C6180[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 120.0f) {
                a2[0] = 120.0f;
            }
            if (a2[0] > 150.0f) {
                a2[0] = 150.0f;
            }
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[2] < -180.0f) {
            IzStdMemcpy(a2, lbl_803C6180[5], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -210.0f) {
                a2[2] = -210.0f;
            }
            if (a2[2] < -385.0f) {
                a2[2] = -385.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 45.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 2:
        f1 = a1[0];
        if (f1 < -40.0f) {
            IzStdMemcpy(a2, lbl_803C6110[0], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (f1 > 17.0f && f1 < 47.0f && a1[2] < 0.0f && a1[2] > -120.0f) {
            IzStdMemcpy(a2, lbl_803C6110[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -45.0f) {
                a2[2] = -45.0f;
            }
            if (a2[2] < -80.0f) {
                a2[2] = -80.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 35.0f;
            }
        } else if (a1[2] > 80.0f) {
            IzStdMemcpy(a2, lbl_803C6110[2], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 30.0f && a1[2] >= -20.0f && a1[2] <= 80.0f) {
            IzStdMemcpy(a2, lbl_803C6110[3], 0x10);
            a0->f554 = -0.0799999982f;
            if (a3 != NULL) {
                a3[0] = -3.0f;
            }
        } else if (a1[2] < -140.0f && a1[2] > -200.0f) {
            IzStdMemcpy(a2, lbl_803C6110[4], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 50.0f && a1[2] < -280.0f && a1[2] > -340.0f) {
            IzStdMemcpy(a2, lbl_803C6110[5], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[2] < -250.0f) {
            IzStdMemcpy(a2, lbl_803C6110[6], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -270.0f) {
                a2[2] = -270.0f;
            }
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 20.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 3:
        if (a1[0] > 20.0f && a1[2] < 40.0f && a1[2] > -40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[0], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < 80.0f) {
                a2[0] = 80.0f;
            }
            if (a2[0] > 193.0f) {
                a2[0] = 193.0f;
            }
            a0->f554 = 0.349999994f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] < -30.0f && a1[0] > -110.0f && a1[2] < 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[1], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -35.0f) {
                a2[2] = -35.0f;
            }
            if (a2[2] < -100.0f) {
                a2[2] = -100.0f;
            }
            a0->f554 = 0.210000008f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] > 15.0f && a1[2] < -100.0f && a1[2] > -180.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[2], 0x10);
            a0->f554 = 0.119999997f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[2] < -40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[3], 0x10);
            f1 = a1[2];
            a2[2] = f1;
            if (f1 > -100.0f) {
                a2[2] = -100.0f;
            }
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 15.0f;
            }
        } else if (a1[0] < -172.0f && a1[2] < 60.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[4], 0x10);
            f1 = a1[0];
            a2[0] = f1;
            if (f1 < -225.0f) {
                a2[0] = -225.0f;
            }
            if (a2[0] > -192.0f) {
                a2[0] = -192.0f;
            }
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -172.0f && a1[0] <= -110.0f && a1[2] < 60.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[5], 0x10);
            a0->f554 = 0.0500000007f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] < -145.0f && a1[2] > 90.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[6], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 5.0f;
            }
        } else if (a1[0] >= 145.0f && a1[0] <= 235.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[7], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= 15.0f && a1[0] <= 90.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[8], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -60.0f && a1[0] < 15.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[9], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else if (a1[0] >= -155.0f && a1[0] <= -65.0f && a1[2] > 40.0f) {
            IzStdMemcpy(a2, lbl_803C61E0[10], 0x10);
            a0->f554 = -0.100000001f;
            if (a3 != NULL) {
                a3[0] = -5.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    case 4:
        IzStdMemcpy(a2, lbl_803C6290, 0x10);
        break;
    case 5:
        f1 = a1[0];
        if (f1 > 100.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[0], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (f1 > 27.0f && f1 < 57.0f && a1[2] < 50.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[1], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] > 65.0f && a1[2] < 10.0f && a1[2] > -45.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[2], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] > -15.0f && a1[0] < 15.0f && a1[2] < 50.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[3], 0x10);
            a0->f554 = 0.200000003f;
            if (a3 != NULL) {
                a3[0] = 40.0f;
            }
        } else if (a1[0] > -57.0f && a1[0] < -27.0f && a1[2] < 30.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[4], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 25.0f;
            }
        } else if (a1[0] < -30.0f && a1[2] >= 30.0f) {
            IzStdMemcpy(a2, lbl_803C62A0[5], 0x10);
            a0->f554 = 0.150000006f;
            if (a3 != NULL) {
                a3[0] = 30.0f;
            }
        } else {
            r31 = 0;
            a2[2] = 0.0f;
            a2[1] = 0.0f;
            a2[0] = 0.0f;
            a2[3] = 1.0f;
        }
        break;
    default:
        a2[2] = 0.0f;
        a2[1] = 0.0f;
        a2[0] = 0.0f;
        a2[3] = 1.0f;
        break;
    }
    return r31;
}

s32 AmvConductor_IsFreeMove(Obj80408900_801E4380 *arg0) {
    return (arg0->f500 - 0x11) == 0;
}

s32 AmvConductor_IsLogWinOpen(Obj80408900_801E4380 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f500;
    if (0x13 <= temp_r0 && 0x16 >= temp_r0) {
        return 1;
    }
    return 0;
}

s32 AmvConductor_IsSuspendOpen(Obj80408900_801E4380 *arg0) {
    return (arg0->f500 - 0x1E) == 0;
}

s32 AmvConductor_IsBromideOpen(Obj80408900_801E4380 *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f500;
    if (0x17 <= temp_r0 && 0x1B >= temp_r0) {
        return 1;
    }
    return 0;
}

s32 fn_801E7A04(Obj80408900_801E4380 *arg0) {
    s32 AmvConductor_IsEventRunning(Obj80408900_801E4380 *);
    s32 fn_801E61AC(Obj80408900_801E4380 *);

    if ((AmvConductor_IsEventRunning(arg0) != 0) && (fn_801E61AC(arg0) == 6)) {
        return 1;
    }
    return 0;
}

void fn_801E7A54(Obj80408900_801E4380 *arg0) {
    void AmvMap_ShowNode(s32, s32, s32);
    s32 temp;

    temp = ((s32)arg0->f98);
    if (temp == 0) {
        return;
    }
    AmvMap_ShowNode(temp, 0, 0x64);
}

void AmvConductor_ReleaseMapFile(Obj80408900_801E4380 *arg0) {
    M2C_UNK AmvFile_ReleaseMap(s32);
    AmvFile_ReleaseMap((s32)arg0->fB4);
}

s32 AmvConductor_GetCollisionNo(Obj80408900_801E4380 *arg0) {
    return arg0->f514;
}

s32 AmvConductor_GetMapType(Obj80408900_801E4380 *arg0);

s32 AmvConductor_GetMapType(Obj80408900_801E4380 *arg0) {
    s32 AmvEventGetMapType(void *);
    void *temp = ((void *)arg0->fB0);

    if (temp != NULL) {
        return AmvEventGetMapType(temp);
    }
    return arg0->f478;
}

u32 AmvConductor_GetPlace(Obj80408900_801E4380 *arg0) {
    return arg0->f514 / 10;
}

s32 AmvConductor_GetAreaID(Obj80408900_801E4380 *arg0) {
    Scene801E4380 *temp_r4;

    temp_r4 = arg0->f98;
    if (temp_r4 != NULL) {
        return temp_r4->f1B4;
    }
    return arg0->f468;
}

s32 AmvConductor_FindFreePuppetSlot(Obj80408900_801E4380 *arg0);

s32 AmvConductor_FindFreePuppetSlot(Obj80408900_801E4380 *arg0) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (arg0->f48C[i].f0 == -1) {
            return i;
        }
    }
    return -1;
}

s32 AmvConductor_SetEventPuppet(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK AmvConductor_SetPuppet(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
    void AmvConductor_SetPlaceFlag(Obj80408900_801E4380 *, s32, s32);

    AmvConductor_SetPuppet(arg0, arg1, 6, arg2, 0, -1, 0, -1);
    AmvConductor_SetPlaceFlag(arg0, arg2, 0);
    return 1;
}

#ifdef TARGET_PC
s32 AmvConductor_GetMapCollisionNo(Obj80408900_801E4380 *arg0, void *arg1) { /* PC: r4 passed through (tail call) */
#else
s32 AmvConductor_GetMapCollisionNo(Obj80408900_801E4380 *arg0) {
#endif
    s32 AmvMap_GetCollisionNo(void *, void *);
    Scene801E4380 *temp = arg0->f98;

    if (temp != NULL) {
#ifdef TARGET_PC
        return AmvMap_GetCollisionNo(temp, arg1); /* PC: r4 = arg1 untouched per asm */
#else
        return ((s32 (*)(void *))AmvMap_GetCollisionNo)(temp);
#endif
    }
    return -1;
}

s32 AmvConductor_CheckMove(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
 s32 AmvConductor_GetHostPuppet(Obj80408900_801E4380 *);
 s32 AmvMap_GetCollisionNo(void *, void *);
 s32 AmvConductor_TestPlaceFlag(Obj80408900_801E4380 *,s32);
 s32 AmvConductor_GetPuppetMode(Obj80408900_801E4380 *,s32);
 s32 AmvPuppet_GetMode(s32);
 s32 AmvPuppet_GetCharID(void *);
 s32 AmvPuppet_TestFlag(void *,s32);
 M2C_UNK AmvPuppet_SetFlag(void *,s32,s32);
 M2C_UNK AmvPuppet_GetPos(s32,M2C_UNK *);
 M2C_UNK AmvPuppet_SetPos(s32,void *);
 f32 IzVecDistance(void *,s32);
 M2C_UNK IzVec_Normalize(void *,void *);
 M2C_UNK IzVec_Sub(void *,void *,void *);
 M2C_UNK IzVec_Add(void *,void *,void *);
 M2C_UNK IzVec_Scale(void *,void *,f32);
  
 f32 other[4], pos[4], delta[4];
 f32 dist, limit;
 s32 code, selected, result, i;
 f32 *point;
 Scene801E4380 *scene;
 point=(f32*)arg2; selected=-1;
 if(arg1==0) arg1=AmvConductor_GetHostPuppet(arg0);
 if(point==NULL) {AmvPuppet_GetPos(arg1,(M2C_UNK *)pos);point=pos;}
 result=AmvMap_GetCollisionNo(arg0->f98,point);
 if(AmvPuppet_GetMode(arg1)==4 || AmvPuppet_GetMode(arg1)==5 || AmvPuppet_GetMode(arg1)==2) {
 scene=arg0->f98;
 if(scene && scene->f1B4==4 && point[0]>108.0f && point[2]<-170.0f)result=0;
 }
 i=0;code=9000;
 do {
 if((s32)arg0->fA0[i]!=0 && AmvPuppet_TestFlag(arg0->fA0[i],1)!=0 && (u32)arg1!=(u32)arg0->fA0[i]){
 AmvPuppet_GetPos((s32)arg0->fA0[i],(M2C_UNK *)other);
 dist=IzVecDistance(point,(s32)other);
 IzVec_Sub(delta,other,point);
 if(AmvPuppet_TestFlag((void*)arg1,7)!=0 && AmvPuppet_GetMode(arg1)==1 && AmvPuppet_GetMode((s32)arg0->fA0[i])==6){
 limit=AmvConductor_TestFlag(arg0,16)!=0?35.0f:27.0f;
 if(dist<limit){selected=i;arg0->f514=code;}
 }
 limit=AmvPuppet_GetCharID((void*)arg1)==2?8.0f:4.0f;
 if(dist<limit){
 if(AmvPuppet_TestFlag((void*)arg1,7)!=0 && (AmvConductor_GetPuppetMode(arg0,i)==2 || AmvConductor_GetPuppetMode(arg0,i)==3)){
 IzVec_Normalize(delta,delta);
 IzVec_Scale(delta,delta,0.200000003f);
 IzVec_Add(delta,delta,other);
 if(AmvConductor_CheckMove(arg0,(s32)arg0->fA0[i],(s32)delta)>=0){
 AmvPuppet_SetPos((s32)arg0->fA0[i],delta);
 if(AmvPuppet_GetMode(arg1)==1)AmvPuppet_SetFlag((void*)arg1,9,1);
 }
 }
 result=-1;
 }
 if(AmvPuppet_TestFlag((void*)arg1,7)!=0){
 if(selected>-1)AmvConductor_SetFlag(arg0,16,1);
 else AmvConductor_SetFlag(arg0,16,0);
 }
 }
 i++;code+=10;
 }while(i<3);
 if(result!=-1 && selected==-1 && AmvPuppet_GetMode(arg1)==1){
 arg0->f514=result;
 if(AmvConductor_TestPlaceFlag(arg0,result/10)==0)arg0->f514=0;
 }
 if(AmvConductor_TestFlag(arg0,12)==0 && result==-1)result=1;
 return result;
}
s32 AmvConductor_IsPuppetNear(Obj80408900_801E4380 *arg0, s32 arg1, void *arg2) {
    s32 AmvPuppet_TestFlag(void *, s32);
    s32 AmvPuppet_GetCharID(void *);
    M2C_UNK AmvPuppet_GetPos(s32, M2C_UNK *);
    f32 IzVecDistance(void *, s32);

#ifdef TARGET_PC
    s32 sp8[4]; /* PC: AmvPuppet_GetPos copies a 4-word vector (the PPC frame had the slot after it free) */
#else
    s32 sp8[3];
#endif
    f32 limit;
    s32 i;

    if (arg2 == 0) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != 0 && AmvPuppet_TestFlag(arg0->fA0[i], 1) != 0 && i != arg1) {
            AmvPuppet_GetPos((s32) arg0->fA0[i], sp8);
            if (AmvPuppet_GetCharID(arg0->fA0[i]) == 2 || AmvPuppet_GetCharID(arg0->fA0[arg1]) == 2) {
                limit = 8.0f;
            } else {
                limit = 4.0f;
            }
            if (IzVecDistance(arg2, (s32) sp8) < limit) {
                return 1;
            }
        }
    }
    return 0;
}

s32 AmvConductor_TestPlaceFlag(Obj80408900_801E4380 *arg0, s32 arg1);
s32 AmvConductor_TestPlaceFlag(Obj80408900_801E4380 *arg0, s32 arg1);
s32 AmvConductor_TestPlaceFlag(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 bit;
    s32 idx;

    idx = arg1 / 100 - 1;
    bit = arg1 % 100;
    if (bit >= 0x5A) {
        return 1;
    }
    return (arg0->f53C[idx] & (1 << bit)) != 0;
}

void AmvConductor_SetPlaceFlag(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);

void AmvConductor_SetPlaceFlag(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    s32 idx;

    idx = arg1 / 100 - 1;
    if (arg2 != 0) {
        arg0->f53C[idx] |= 1 << (arg1 % 100);
    } else {
        arg0->f53C[idx] &= ~(1 << (arg1 % 100));
    }
}

void fn_801E80CC(Obj80408900_801E4380 *arg0) {
    M2C_UNK AmvPuppet_SetFlag(void *, s32, s32);
    s32 i;

    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != NULL) {
            AmvPuppet_SetFlag(arg0->fA0[i], 1, 1);
        }
    }
}

s32 AmvConductor_RunModule(Obj80408900_801E4380 *arg0, s32 arg1) {
 void AmvConductor_ResetPlaceFlags(Obj80408900_801E4380 *);
 u32 AmvConductor_GetPlace(Obj80408900_801E4380 *);
 s32 AmvEvent_ReadEvent(s32,void**,s32,s32);
 s32 ScrSystem_Get(void);
 s32 ScrSystem_CreateProcess(s32,s32,s32,s32,s32);
 M2C_UNK GnkTagPrintf(void *, const char *, ...);
 s32 AmvMap_TestFlag(void*,s32);
 void AmvEvent_AddModuleCount(s32,void**);
 void IzString_Right(void**,void**,s32);
 s32 strcmp(const void *, const void *);
 void AmvConductor_LogPlaceTag(Obj80408900_801E4380 *,s32);
 
 extern void *gIzEmptyString;
 Str801E4380 *sp10; Str801E4380 *spC; Str801E4380 *sp8;
 void *manager; void *str; s32 equal; s32 rem; s32 i;
 sp10=0;
 manager=AmvConductor_GetCTron(arg0);
 if(AmvConductor_TestFlag(arg0,2)||AmvConductor_TestFlag(arg0,3)){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 if(AmvCTron_IsRadioLoading(manager)){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 if(arg1==-1){
 arg1=AmvConductor_GetPlace(arg0);rem=arg1%100;
 if(rem==0||rem==50){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 if(arg0->f98&&!AmvMap_TestFlag(arg0->f98,7)){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 }
 if(arg1>=900){
 arg0->f47C=4;
 rem=arg1%100;arg0->f508=rem;
 arg1=arg0->f48C[rem].f8;
 AmvConductor_ResetPlaceFlags(arg0);
 }else arg0->f47C=1;
 if(AmvEvent_ReadEvent(((s32)arg0->fB0),(void **)&sp10,arg1,AmvCTron_GetTime(manager))<0){{Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 0;}
 {Str801E4380 *ref=sp10;if(ref)++ref->f8;spC=ref;}AmvEvent_AddModuleCount(((s32)arg0->fB0),(void **)&spC);{Str801E4380 *ref=spC;if(ref && --ref->f8==0)IzFree(ref,0);}
 str=sp10?sp10->fC:gIzEmptyString;
 arg0->f464=ScrSystem_CreateProcess(ScrSystem_Get(),arg0->f460,(s32)str,1,0);
 if(arg1==150)arg1=106;else if(arg1==250)arg1=206;else if(arg1==590)arg1=500;
 for(i=0;i<3;i++){
 if(arg0->f48C[i].f0!=-1&&(u32)(arg0->f48C[i].f4-1)<=4)arg0->f48C[i].f8=arg1;
 }
 IzString_Right((void **)&sp8,(void **)&sp10,2);
 str=(void *)"NW";
 equal=strcmp(sp8?sp8->fC:gIzEmptyString,str)==0;
 {Str801E4380 *ref=sp8;if(ref && --ref->f8==0)IzFree(ref,0);}
 if(equal){AmvConductor_SetFlag(arg0,20,1);arg0->f534=2;arg0->f500=18;}
 else{AmvConductor_SetFlag(arg0,20,0);if(arg0->f98)AmvConductor_LogPlaceTag(arg0,arg1);arg0->f500=14;}
 GnkTagPrintf(arg0,"[AMV] AMConductor : Run Module [%s]",sp10?sp10->fC:gIzEmptyString);
 {Str801E4380 *ref=sp10;if(ref && --ref->f8==0)IzFree(ref,0);}return 1;
}

extern s32 AmvMap_GetCollisionNo(void *, void *);
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void AmvConductor_SetModuleName(Obj80408900_801E4380 *arg0,void *arg1){
M2C_UNK GnkTagPrintf(void *, const char *, ...);
M2C_UNK IzString_Format(const void *,const void *,...);
void AmvEvent_AddModuleCount(s32,void**);
s32 strcmp(const void *, const void *);
s32 ScrSystem_Get(void);
s32 ScrSystem_CreateProcess(s32,s32,s32,s32,s32);

extern void *gIzEmptyString;
s32 pos[4];
Str801E4380 *text;
Str801E4380 *copy;
Str801E4380 *ref;
s32 length=0;
s32 value;
const char *name;
text=0;
IzString_Format(&text,arg1);
if(AmvConductor_TestFlag(arg0,2)){GnkTagPrintf(arg0,"[AMV] SetModuleName(%s) Failed.",arg1);{Str801E4380 *ref=text;if(ref && --ref->f8==0)IzFree(ref,0);}return;}
ref=text;
length=ref?ref->f4:0;
if(!length){GnkTagPrintf(arg0,"[AMV] Auto Move End.");{Str801E4380 *ref=text;if(ref && --ref->f8==0)IzFree(ref,0);}return;}
if((name="RadioShow", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))||(name="CameraTheater", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))||(name="CameraFinish", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))||((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),(arg0->f4F8?&arg0->f4F8->fC:gIzEmptyString)))>>5)){
if(((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),(arg0->f4F8?&arg0->f4F8->fC:gIzEmptyString)))>>5))IzString_Format((void**)&arg0->f4F8,"");
else{Str801E4380 *p=text;if(p)++p->f8;copy=p;AmvEvent_AddModuleCount(((s32)arg0->fB0),(void **)&copy);{Str801E4380 *ref=copy;if(ref && --ref->f8==0)IzFree(ref,0);}}
arg0->f47C=6;arg0->f500=18;
value=AmvConductor_GetPlace(arg0);{s32 i;for(i=0;i<3;i++){if(arg0->f48C[i].f0!=-1 && arg0->f48C[i].f4!=6)arg0->f48C[i].f8=value;}}
}else if((name="CameraTron", ((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),name))>>5))){
arg0->f47C=7;
AmvConductor_GetHostPos(arg0,(T_AmvConductor_GetHostPos_arg1 *)pos);
value=AmvMap_GetCollisionNo(arg0->f98,pos)/10;
{s32 i;for(i=0;i<3;i++){if(arg0->f48C[i].f0!=-1 && arg0->f48C[i].f4!=6)arg0->f48C[i].f8=value;}}
arg0->f500=14;
}else{
if(((u32)__cntlzw((u32)strcmp((ref?&ref->fC:gIzEmptyString),(arg0->f4FC?&arg0->f4FC->fC:gIzEmptyString)))>>5))IzString_Format((void**)&arg0->f4FC,"");
arg0->f47C=1;arg0->f500=14;
}
length=(s32)(text?text->fC:gIzEmptyString);
arg0->f464=ScrSystem_CreateProcess(ScrSystem_Get(),arg0->f460,length,1,0);
GnkTagPrintf(arg0,"[AMV] Run Module [%s]",(text?text->fC:gIzEmptyString));
{Str801E4380 *ref=text;if(ref && --ref->f8==0)IzFree(ref,0);}
}
#pragma opt_common_subs reset

s32 AmvConductor_GetPuppetInfo(Obj80408900_801E4380 *arg0, s32 arg1) {
    return (s32)&arg0->f48C[arg1];
}

s32 AmvConductor_GetPuppetMode(Obj80408900_801E4380 *arg0, s32 arg1);

s32 AmvConductor_GetPuppetMode(Obj80408900_801E4380 *arg0, s32 arg1) {
    return arg0->f48C[arg1].f4;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

u32 AmvConductor_CheckPlaceEvent(Obj80408900_801E4380 *arg0) {
M2C_UNK GnkTagErrorf(void *, const char *, ...);
M2C_UNK AmvConductor_RunModule(Obj80408900_801E4380 *,s32);
void AmvConductor_SetModuleName(Obj80408900_801E4380 *,void *);
s32 fn_801ECF74(Obj80408900_801E4380 *,s32);
s32 AmvEvent_ReadEvent(s32,void **,s32,s32);
s32 AmvEventGetTag(s32,void **);
s32 AmvPuppet_GetCharID(void *);
M2C_UNK AmvPuppet_SetMotion(void *,s32);
M2C_UNK IzFree(void *,s32);

extern void *gIzEmptyString;
    Str801E4380 *spC;
    Str801E4380 *sp8;
    Str801E4380 *obj;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    Obj80408900_801E4380 *var_r29_2;
    s32 var_r29;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_r28;
    s32 i;
    Str801E4380 *temp_r4;
    void *temp_r27;
    void *var_r4;

    var_r29 = 0;
    spC = 0;
    temp_r27 = AmvConductor_GetCTron(arg0);
    temp_r3 = AmvConductor_GetPlace(arg0);
    temp_r31 = temp_r3;
    if (arg0->f4 & 0x40000000) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0 = obj->f8 - 1;
            obj->f8 = temp_r0;
            if (temp_r0 == 0) {
                IzFree(obj,0);
            }
        }
        return -1;
    }
    temp_r4 = arg0->f4F8;
    if ((s32)temp_r4 != 0) {
        var_r29 = temp_r4->f4;
    }
    if (var_r29 != 0) {
        AmvConductor_SetModuleName(arg0, (s32)temp_r4 != 0 ? temp_r4->fC : gIzEmptyString);
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_2 = obj->f8 - 1;
            obj->f8 = temp_r0_2;
            if (temp_r0_2 == 0) {
                IzFree(obj,0);
            }
        }
        return 6;
    }
    if (((s32) arg0->fB0 == 0) || (temp_r28 = temp_r3 % 100, ((temp_r28 == 0) != 0))) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_3 = obj->f8 - 1;
            obj->f8 = temp_r0_3;
            if (temp_r0_3 == 0) {
                IzFree(obj,0);
            }
        }
        return -1;
    }
    if (temp_r3 >= 0x384) {
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_4 = obj->f8 - 1;
            obj->f8 = temp_r0_4;
            if (temp_r0_4 == 0) {
                IzFree(obj,0);
            }
        }
        return 2;
    }
    if ((s32) arg0->f500 != 0x11) {
        var_r29 = arg0->f528;
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_5 = obj->f8 - 1;
            obj->f8 = temp_r0_5;
            if (temp_r0_5 == 0) {
                IzFree(obj,0);
            }
        }
        return var_r29;
    }
    if (AmvEvent_ReadEvent(((s32)arg0->fB0), (void **)&spC, temp_r31, AmvCTron_GetTime(temp_r27)) < 0) {
        if (temp_r28 != 0x32) {
            temp_r27 = AmvConductor_GetCTron(arg0);
            GnkTagErrorf(arg0, "[AMV] Eve Error AT %d : TM = %d. ", temp_r31, AmvCTron_GetTime(temp_r27));
            arg0->f4 = (s32) (arg0->f4 | 0x40000000);
        }
        obj=spC;
        if ((s32)obj != 0) {
            temp_r0_6 = obj->f8 - 1;
            obj->f8 = temp_r0_6;
            if (temp_r0_6 == 0) {
                IzFree(obj,0);
            }
        }
        return -1;
    }
    if (fn_801ECF74(arg0, temp_r31) != 0) {
        arg0->f528 = 6;
    } else {
        temp_r4=spC;
        if ((s32)temp_r4 != 0) {
            temp_r4->f8 = (s32) (temp_r4->f8 + 1);
        }
        sp8 = temp_r4;
        arg0->f528 = AmvEventGetTag(((s32)arg0->fB0), (void **)&sp8);
        obj=sp8;
        if ((s32)obj != 0) {
            temp_r0_7 = obj->f8 - 1;
            obj->f8 = temp_r0_7;
            if (temp_r0_7 == 0) {
                IzFree(obj,0);
            }
        }
    }
    if ((s32) arg0->f528 >= 5) {
        var_r29_2 = arg0;
        i = 0;
        do {
            if (((s32) var_r29_2->fA0[0] != 0) && (AmvPuppet_GetCharID(var_r29_2->fA0[0]) >= 0) && (AmvPuppet_GetCharID(var_r29_2->fA0[0]) <= 2)) {
                AmvPuppet_SetMotion(var_r29_2->fA0[0], 4);
            }
            i += 1;
            var_r29_2 = (Obj80408900_801E4380 *)&var_r29_2->f4;
        } while (i < 3);
        AmvConductor_RunModule(arg0, temp_r31);
    }
    if ((temp_r28 >= 0x5A) && ((s32) arg0->f528 == 0)) {
        arg0->f528 = 3;
    }
    var_r29 = arg0->f528;
    obj=spC;
        if ((s32)obj != 0) {
        temp_r0_8 = obj->f8 - 1;
        obj->f8 = temp_r0_8;
        if (temp_r0_8 == 0) {
            IzFree(obj,0);
        }
    }
    return var_r29;
}
#pragma global_optimizer reset

s32 fn_801E8D98(Obj80408900_801E4380 *arg0) {
s32 fn_801ECF74(Obj80408900_801E4380 *,s32);
s32 AmvEvent_ReadEvent(s32,void**,s32,s32);
s32 AmvEventGetTag(s32,void**);
M2C_UNK IzFree(void*,s32);
void *value=0;
void *copy;
void *manager;
s32 id,result;
String6010 *obj;
manager=AmvConductor_GetCTron(arg0);
id=AmvConductor_GetPlace(arg0);
if(!arg0->fB0 || id%100==0) {
obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 0;
}
if(AmvEvent_ReadEvent(((s32)arg0->fB0),&value,id,AmvCTron_GetTime(manager))<0) {
obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 0;
}
if(fn_801ECF74(arg0,id)) result=6;
else {
obj=(String6010*)value; if(obj) ++obj->refs;
copy=obj;
result=AmvEventGetTag(((s32)arg0->fB0),&copy);
obj=(String6010*)copy; if(obj && --obj->refs==0) IzFree(obj,0);
}
if(result>=5) { obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 1; }
obj=(String6010*)value; if(obj && --obj->refs==0) IzFree(obj,0); return 0;
}

void AmvConductor_GetNearestEventPuppetPos(Obj80408900_801E4380 *arg0, f32 *arg1) {
    typedef struct {
        u8 pad0[0xA0];
        s32 unkA0[3];
    } Self;
    Self *arg0_s = (Self *)arg0;
    void AmvConductor_GetHostPos(Obj80408900_801E4380 *, T_AmvConductor_GetHostPos_arg1 *);
    s32 AmvPuppet_GetMode(s32);
    M2C_UNK AmvPuppet_GetPos(s32, M2C_UNK *);
    f32 IzVecDistance(void *, s32);
    M2C_UNK IzVec_Copy(s32, s32);

    M2C_UNK pos[4];
    M2C_UNK other[4];
    f32 best;
    f32 dist;
    s32 i;

    best = 10000.0f;
    AmvConductor_GetHostPos(arg0, (T_AmvConductor_GetHostPos_arg1 *)pos);
    arg1[2] = 0.0f;
    arg1[1] = 0.0f;
    arg1[0] = 0.0f;
    arg1[3] = 1.0f;
    for (i = 0; i < 3; i++) {
        if (arg0_s->unkA0[i] != 0 && AmvPuppet_GetMode(arg0_s->unkA0[i]) == 6) {
            AmvPuppet_GetPos(arg0_s->unkA0[i], other);
            dist = IzVecDistance(pos, (s32) other);
            if (dist < best) {
                best = dist;
                IzVec_Copy((s32)arg1, (s32)other);
            }
        }
    }
}

void AmvConductor_OpenLogWin(Obj80408900_801E4380 *arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,s32);
M2C_UNK SysRequestAdvSE(s32,s32,s32);
s32 AmvConductor_TestFlag(Obj80408900_801E4380 *,s32);
Variant v;
T801E61C4_type *obj;
s32 result;
s32 count;
ScrReadFlag(&v,2,7);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=(T801E61C4_type *)v.obj;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
if(result!=0) { SysRequestAdvSE(3,0,0); return; }
if(AmvConductor_IsFreeMove(arg0)==0) return;
if((u32)AmvConductor_IsLogWinOpen(arg0)==1 || (u32)AmvConductor_IsSuspendOpen(arg0)==1 || (u32)AmvConductor_IsBromideOpen(arg0)==1) return;
if(AmvConductor_TestFlag(arg0,2)!=0 || AmvConductor_TestFlag(arg0,3)!=0) return;
arg0->f504=arg0->f500;
arg0->f500=0x13;
}
M2C_UNK ScrReadFlag(void *,s32,s32);

M2C_UNK SysRequestAdvSE(s32,s32,s32);
void AmvConductor_OpenBromide(Obj80408900_801E4380 *arg0) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,s32);
M2C_UNK SysRequestAdvSE(s32,s32,s32);
s32 AmvConductor_TestFlag(Obj80408900_801E4380 *,s32);
Variant v;
T801E61C4_type *obj;
s32 result;
s32 count;
ScrReadFlag(&v,2,0x1C);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj != NULL) {
obj=(T801E61C4_type *)v.obj;
if(obj) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}
}
if(result!=0) { SysRequestAdvSE(3,0,0); return; }
if(AmvConductor_IsFreeMove(arg0)==0) return;
if((u32)AmvConductor_IsLogWinOpen(arg0)==1 || (u32)AmvConductor_IsSuspendOpen(arg0)==1 || (u32)AmvConductor_IsBromideOpen(arg0)==1) return;
if(AmvConductor_TestFlag(arg0,2)!=0 || AmvConductor_TestFlag(arg0,3)!=0) return;
arg0->f504=arg0->f500;
arg0->f500=0x17;
}
void AmvConductor_OpenSuspend(Obj80408900_801E4380 *arg0) {
    M2C_UNK IzFree(void *,M2C_UNK);
    M2C_UNK SysRequestAdvSE(s32,s32,s32);
    s32 MrsGetUnit(s32);
    M2C_UNK MrsUnit_PostCommand0(s32,s32);
    s32 AmvConductor_TestFlag(Obj80408900_801E4380 *,s32);
    Variant v;
    s32 result,count,handle;
    T801E61C4_type *obj;
    ScrReadFlag(&v,2,6);
    if(v.type==0) result=v.value.i;
    else if(v.type==1) result=(s32)v.value.f;
    else result=0;
    if(&v.obj != 0) {
        obj=(T801E61C4_type *)v.obj;
        if(obj != 0) {
            count=obj->f8-1;
            obj->f8=count;
            if(count==0) IzFree(obj,0);
        }
    }
    if(result != 0) {
        SysRequestAdvSE(3,0,0);
        return;
    }
    if(AmvConductor_IsFreeMove(arg0)==0) return;
    if((u32)AmvConductor_IsLogWinOpen(arg0)==1 || (u32)AmvConductor_IsSuspendOpen(arg0)==1 || (u32)AmvConductor_IsBromideOpen(arg0)==1) return;
    if(AmvConductor_TestFlag(arg0,2)!=0 || AmvConductor_TestFlag(arg0,3)!=0) return;
    handle=MrsGetUnit(0x100B);
    if(handle!=0) {
        MrsUnit_PostCommand0(handle,0x100B1000);
        arg0->f504=arg0->f500;
        arg0->f500=0x1D;
    }
}

void AmvConductor_SetFlag(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2);

void AmvConductor_SetFlag(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    if (arg2 != 0) {
        arg0->f488 = (s32) (arg0->f488 | (1 << arg1));
        return;
    }
    arg0->f488 = (s32) (arg0->f488 & ~(1 << arg1));
}

s32 AmvConductor_TestFlag(Obj80408900_801E4380 *arg0, s32 arg1) {
    return arg0->f488 & (1 << arg1);
}

s32 AmvConductor_IsControllable(Obj80408900_801E4380 *arg0) {
    M2C_UNK MrsGetUnit(M2C_UNK);
    s32 fn_801E8D98(Obj80408900_801E4380 *);
    s32 AmvConductor_TestFlag(Obj80408900_801E4380 *, s32);
    Puppet801E4380 *mgr;
    Str801E4380 *p;
    s32 state;
    s32 result;

    mgr = (Puppet801E4380 *)MrsGetUnit(0x1003);
    state = arg0->f500;
    if (state == 0x11 || state == 0xF) {
        result = 1;
    } else {
        result = 0;
    }
    if (mgr->f5C == 2 || fn_801E8D98(arg0) != 0 || AmvConductor_TestFlag(arg0, 3) != 0
        || arg0->f47C != 0
        || ((p = arg0->f4F8) != NULL ? p->f4 : 0) != 0) {
        result = 0;
    }
    return result;
}

s32 AmvConductor_GetNearEventPuppetPlace(Obj80408900_801E4380 *arg0) {
    s32 AmvPuppet_GetMode(s32);
    s32 AmvPuppet_GetPosPtr(s32);
    f32 IzVecDistance(void *, s32);
    
    s32 sp8[6];
    f32 limit;
    s32 i;

    AmvConductor_GetHostPos(arg0, (T_AmvConductor_GetHostPos_arg1 *)sp8);
    limit = 35.0f;
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != 0 && AmvPuppet_GetMode((s32)arg0->fA0[i]) == 6 &&
            IzVecDistance(sp8, AmvPuppet_GetPosPtr((s32)arg0->fA0[i])) < limit && AmvConductor_TestFlag(arg0, 0x10) != 0) {
            return arg0->f48C[i].f8;
        }
    }
    return 0;
}

s32 AmvConductor_GetNearEventPuppetChar(Obj80408900_801E4380 *arg0) {
    s32 AmvPuppet_GetMode(s32);
    s32 AmvPuppet_GetPosPtr(s32);
    f32 IzVecDistance(void *, s32);
    
    s32 sp8[6];
    f32 limit;
    s32 i;

    AmvConductor_GetHostPos(arg0, (T_AmvConductor_GetHostPos_arg1 *)sp8);
    limit = 35.0f;
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != 0 && AmvPuppet_GetMode((s32)arg0->fA0[i]) == 6 &&
            IzVecDistance(sp8, AmvPuppet_GetPosPtr((s32)arg0->fA0[i])) < limit && AmvConductor_TestFlag(arg0, 0x10) != 0) {
            return arg0->f48C[i].f0;
        }
    }
    return -1;
}

void fn_801E9698(Obj80408900_801E4380 *arg0, s32 arg1);

void fn_801E9698(Obj80408900_801E4380 *arg0, s32 arg1) {
    arg0->f520 = arg1;
}

s32 fn_801E96A0(Obj80408900_801E4380 *arg0) {
    s32 fn_801E2A00(void *);
    MrsUnit *p;

    p = arg0->fAC;
    if (p != NULL) {
        return fn_801E2A00(p);
    }
    return -1;
}

void fn_801E96B8(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2) {
    void AmvConductor_SetModuleName(Obj80408900_801E4380 *, void *);
    M2C_UNK AmvConductor_ChangeArea(Obj80408900_801E4380 *, s32, s32);
    M2C_UNK fn_801F1B84(void *, s32, s32, s32, s32);
    void AmvConductor_StartWipe(Obj80408900_801E4380 *);
    extern void *gIzEmptyString;
    s32 subtype;
    s32 i;
    Str801E4380 *v;

    subtype = AmvConductor_GetAreaID(arg0);
    if (arg1 == 0x25D || (arg2 == 1 && subtype == 5)) {
        fn_801F1B84(arg0->f98, 1, 0, 0, 1);
    }
    switch (arg2) {
    case 0:
        AmvConductor_SetFlag(arg0, 0xB, 1);
        if (AmvConductor_TestFlag(arg0, 0xA) != 0) {
            AmvConductor_SetFlag(arg0, 0xA, 0);
            return;
        }
        for (i = 0; i < 3; i++) {
            if (arg0->f48C[i].f0 != -1) {
                arg0->f48C[i].f8 = arg1;
            }
        }
        if (AmvConductor_TestFlag(arg0, 7) != 0) {
            v = arg0->f4FC;
            AmvConductor_SetModuleName(arg0, v != 0 ? (void *) v->fC : gIzEmptyString);
        } else {
            arg0->f500 = 0xE;
        }
        return;
    case 1:
        fn_801E9698(arg0, 1);
        AmvConductor_ChangeArea(arg0, arg1 / 100 - 1, 0);
        if (subtype != 5 && (subtype != 4 || arg1 < 0x258)) {
            AmvConductor_StartWipe(arg0);
        }
        return;
    default:
        return;
    }
}

void fn_801E9850(Obj80408900_801E4380 *arg0, f32 *arg1) {
    s32 AmvConductor_GetMapType(Obj80408900_801E4380 *);
#ifdef TARGET_PC
    M2C_UNK IzVec_Copy(s32, s32);
#else
    M2C_UNK IzVec_Copy(s32, s32, s32);
#endif
    extern const u8 lbl_803C5CB0[];
    extern const u8 lbl_803C5D10[];

    Scene801E4380 *p;

    if (arg0->f98 != NULL) {
        if (AmvConductor_GetMapType(arg0) == 0) {
            p = arg0->f98;
#ifdef TARGET_PC
            IzVec_Copy((s32) arg1, (s32) (lbl_803C5CB0 + p->f1B4 * 0x10)); /* PC: the callee takes two args */
#else
            IzVec_Copy((s32) arg1, (s32) (lbl_803C5CB0 + p->f1B4 * 0x10), (s32) p);
#endif
        } else {
            p = arg0->f98;
#ifdef TARGET_PC
            IzVec_Copy((s32) arg1, (s32) (lbl_803C5D10 + p->f1B4 * 0x10));
#else
            IzVec_Copy((s32) arg1, (s32) (lbl_803C5D10 + p->f1B4 * 0x10), (s32) p);
#endif
        }
    } else {
        arg1[0] = 0.0f;
        arg1[1] = 0.0f;
        arg1[2] = 0.0f;
        arg1[3] = 1.0f;
    }
}

s32 fn_801E98FC(Obj80408900_801E4380 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    s32 AmvPuppet_GetCharID(void *);
    
    s32 found;
    s32 i;
    Puppet801E4380 *p;

    found = -1;
    for (i = 0; i < 3; i++) {
        p = arg0->fA0[i];
        if (p != NULL && arg1 == AmvPuppet_GetCharID(p)) {
            found = i;
        }
    }
    if (found < 0) {
        GnkTagErrorf(arg0, "[AMV] SetPuppetParam Error : Bad CharID");
        return 0;
    }
    arg0->f48C[found].f4 = arg2;
    if (arg3 > -1) {
        arg0->f48C[found].fC = arg3;
    }
    return 1;
}

void AmvConductor_SetupLight(Obj80408900_801E4380 *arg0, T_AmvConductor_SetupLight_arg1 *arg1, s32 arg2) {
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyEnv_CommitLight(void *);
M2C_UNK HyLight_SetDirectional(s32,void *,void *);
M2C_UNK HyLight_SetAmbient(s32,void *);
M2C_UNK HyLightSet_SetAmbient(s32,s32);
M2C_UNK HyLightSet_SetLight(s32,s32,s32);
extern const f32 AmvAreaLightTable[][12];

f32 color[4];
union { f32 f[4]; s32 i[4]; } pos;
f32 params[4];
s32 type, handle, handle2, index;
s32 subtype;
f32 *p;
f32 w2,z2,y2,x2,c,b,a;
f32 w,z,y,x;
f32 scale;
f32 size;
type=AmvConductor_GetMapType(arg0)*6;
subtype=AmvConductor_GetAreaID(arg0);
index=subtype+type;
if(arg2){
size=AmvAreaLightTable[index][0];
HyEnv_CommitAttr(arg1);
arg1->f120->f3C=size;
}
index *= 0x30;
p=(f32 *)((u8 *)AmvAreaLightTable+index);
scale=1.0f;
x=scale*p[1];y=scale*p[2];z=scale*p[3];w=scale*p[4];
color[0]=x;color[1]=y;color[2]=z;color[3]=w;
HyLight_SetAmbient(((s32)arg0->fEC),color);
handle=((s32)arg0->fEC);
HyEnv_CommitLight(arg1);
HyLightSet_SetAmbient(arg1->f180,handle);
p=(f32 *)(index+(s32)AmvAreaLightTable);
x2=p[5];y2=p[6];z2=p[7];w2=p[8];
pos.i[0]=0;
a=p[9];
pos.i[1]=0;
b=p[10];
pos.i[2]=0;
c=p[11];
pos.i[3]=0;
pos.f[0]=a;pos.f[1]=b;pos.f[2]=c;
params[0]=x2;params[1]=y2;params[2]=z2;params[3]=w2;
HyLight_SetDirectional(arg0->fF0,pos.f,params);
handle2=arg0->fF0;
HyEnv_CommitLight(arg1);
HyLightSet_SetLight(arg1->f180,0,handle2);
}

void AmvConductor_PlayCatchVoice(Obj80408900_801E4380 *arg0, s32 arg1) {
    void AmvConductor_StopCatchVoice(Obj80408900_801E4380 *);
    s32 GnkMsPlayVoiceById(s32, s32, s32);
    M2C_UNK GnkTagPrintf(void *, const char *, ...);

    AmvConductor_StopCatchVoice(arg0);
    arg0->fF8 = GnkMsPlayVoiceById(arg1, 0, 0);
    GnkTagPrintf(arg0, "[AMV] PlayCTronCatch");
}

void AmvConductor_StopCatchVoice(Obj80408900_801E4380 *arg0);

void AmvConductor_StopCatchVoice(Obj80408900_801E4380 *arg0) {
    M2C_UNK GnkMsStopVoice(s32);
    s32 temp_r0;

    temp_r0 = arg0->fF8;
    if (temp_r0 != -1) {
        GnkMsStopVoice(temp_r0);
        arg0->fF8 = -1;
    }
}

#ifdef TARGET_PC
void * AmvConductor_IsCatchVoiceEnd(Obj80408900_801E4380 *arg0) { /* PC: callers read r3 */
#else
void AmvConductor_IsCatchVoiceEnd(Obj80408900_801E4380 *arg0) {
#endif
    M2C_UNK GnkMsIsVoicePlayEnd(s32);
    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)GnkMsIsVoicePlayEnd(arg0->fF8); /* PC: the PPC returned its r3 */
#else
    GnkMsIsVoicePlayEnd(arg0->fF8);
#endif
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AmvConductor_SaveHsl(Obj80408900_801E4380 *arg0,void *arg1,Obj80408900_801E4380 *arg2) {
void *IzHslElement_AddChild(void*);
void *IzStringRep_Create(void*,s8*,s32,s32);
s32 strlen(s8*);
s32 AmvCTron_GetTime(void*);s32 AmvCTron_GetMode(void*);s32 AmvCTron_GetState(void*);
M2C_UNK AmvPuppet_GetPos(s32,M2C_UNK*);
s32 AmvEventGetEvent(s32);s32 AmvEvent_GetEventCount(s32,s32);

u8 *pos;
Obj80408900_801E4380 *b; /* steps one record (0x24 bytes) through the object */
s32 count,i;
T_AmvConductor_SaveHsl_node *root;
root=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(arg1);
root->f4=1;root->f10=2;
{T801E61C4_type *ref=root->f8;if(ref && --ref->f8==0)IzFree(ref,0);}
if((s8 *)arg2 && *(s8 *)arg2) {s32 len=strlen((s8 *)arg2);void *str;if(!(s8 *)arg2 || len<=0)str=0;else str=IzStringRep_Create(&root->f8,(s8 *)arg2,len,0);root->f8=(T801E61C4_type *)str;}
else root->f8=0;
arg1=(void*)AmvConductor_GetCTron(arg0);
if(arg1) {arg0->f46C=AmvCTron_GetTime(arg1);arg0->f470=AmvCTron_GetMode(arg1);arg0->f474=AmvCTron_GetState(arg1);}
else {arg0->f46C=0;arg0->f470=0;arg0->f474=0;}
arg2=arg0;b=arg0;pos=(u8*)&arg0->f48C[0].f14;i=0;
do {s32 obj=(s32)arg2->fA0[0];if(obj)AmvPuppet_GetPos(obj,(s32*)pos);
else {b->f48C[0].f1C=0.0f;b->f48C[0].f18=0.0f;b->f48C[0].f14=0.0f;b->f48C[0].f20=1.0f;}
i++;arg2 = (Obj80408900_801E4380 *)(&arg2->f4);pos+=0x24;b=(Obj80408900_801E4380 *)&b->f24;
}while(i<3);
{s32 value=1;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f460;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
if(arg0->fB0) {{s32 value=arg0->f45C;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}} else {{s32 value=-1;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}}
{s32 value=arg0->f468;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f46C;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f470;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f474;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f478;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f47C;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f480;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f488;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
i=0;
do {
{s32 value=arg0->f48C[i].f0;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].f4;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].f8;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].fC;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{s32 value=arg0->f48C[i].f10;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{f32 value=arg0->f48C[i].f14;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=1;node->fCf=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{f32 value=arg0->f48C[i].f18;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=1;node->fCf=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{f32 value=arg0->f48C[i].f1C;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=1;node->fCf=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
i++;
}while(i<3);
{s32 value=arg0->f464;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
{T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);Str801E4380 *str;node->f4=0;node->f10=2;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}str=arg0->f4FC;if(str)str->f8++;node->f8=(T801E61C4_type *)str;}
{T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);Str801E4380 *str;node->f4=0;node->f10=2;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}str=arg0->f4F8;if(str)str->f8++;node->f8=(T801E61C4_type *)str;}
if(arg0->fB0) {
s32 j;
count=AmvEventGetEvent(((s32)arg0->fB0));
{s32 value=count;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}
for(j=0;j<count;j++){{s32 value=AmvEvent_GetEventCount(((s32)arg0->fB0),j);T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}}
} else {{s32 value=0;T_AmvConductor_SaveHsl_node *node=(T_AmvConductor_SaveHsl_node *)IzHslElement_AddChild(root);node->f4=0;node->f10=0;node->fC=value;{T801E61C4_type *ref=node->f8;if(ref && --ref->f8==0)IzFree(ref,0);}node->f8=0;}}
}
#pragma opt_common_subs reset

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AmvConductor_CmdLoad(Obj80408900_801E4380 *arg0){
u64 IzHslNode_GetChild(void*,s32);u64 IzHslNode_GetValue(void*);u64 IzHslNode_GetNext(void*);
void MrsUnit_SetResult(void*,s32*);char *GnkMainHeapAlloc(s32,s32);M2C_UNK GnkTagPrintf(void *, const char *, ...);M2C_UNK GnkTagErrorf(void *, const char *, ...);void *IzStringRep_Create(void*,s8*,s32,s32);s32 strlen(s8*);

ScriptPairEA510 src;ScriptWordEA510 x;
ScriptWordEA510 t0;
ScriptWordEA510 t1;
ScriptWordEA510 t2;
ScriptWordEA510 t3;
ScriptWordEA510 t4;
ScriptWordEA510 t5;
ScriptWordEA510 t6;
ScriptWordEA510 t7;
ScriptWordEA510 t8;
ScriptWordEA510 t9;
ScriptWordEA510 t10;
ScriptWordEA510 t11;
ScriptWordEA510 t12;
ScriptWordEA510 t13;
ScriptWordEA510 t14;
ScriptWordEA510 t15;
ScriptWordEA510 t16;
ScriptWordEA510 t17;
ScriptWordEA510 t18;
ScriptWordEA510 t19;
ScriptWordEA510 t20;
ScriptWordEA510 t21;
ScriptWordEA510 t22;
ScriptWordEA510 t23;
ScriptWordEA510 t24;
ScriptWordEA510 t25;
ScriptWordEA510 t26;
ScriptWordEA510 t27;
ScriptWordEA510 t28;
ScriptWordEA510 t29;
ScriptWordEA510 t30;
ScriptWordEA510 t31;
ScriptWordEA510 t32;
ScriptWordEA510 t33;
ScriptWordEA510 t34;
ScriptWordEA510 t35;
ScriptWordEA510 t36;
ScriptWordEA510 t37;
ScriptWordEA510 t38;
ScriptWordEA510 t39;
ScriptWordEA510 t40;
ScriptWordEA510 t41;
ScriptWordEA510 t42;
ScriptWordEA510 t43;
ScriptWordEA510 t44;
ScriptWordEA510 t45;
ScriptWordEA510 t46;
ScriptWordEA510 t47;
ScriptWordEA510 t48;
s32 zero0,zero1,zero2,zero3;
s32 j;s8 *str;Obj80408900_801E4380 *p; /* steps one record (0x24 bytes) through the object */ s32 i;Str801E4380 *obj;Str801E4380 *res;s32 len;
ScriptPairEA510 *input=arg0->f38;
src.hi=input->hi;src.lo=input->lo;
t0.v=IzHslNode_GetChild(&src,0);x=t0;t1.v=IzHslNode_GetValue(&x);
if(t1.i.lo){t2.v=IzHslNode_GetNext(&x);x=t2;}else{zero0=0;MrsUnit_SetResult(arg0,&zero0);return;}
if(arg0->f58==0)goto stage0;if(arg0->f58==1)goto stage1;return;{ /* goto ladder: a switch compiles to a different compare sequence */
stage0:
t3.v=IzHslNode_GetValue(&x);arg0->f460=t3.i.lo;
t4.v=IzHslNode_GetNext(&x);x=t4;
t5.v=IzHslNode_GetValue(&x);arg0->f45C=t5.i.lo;
t6.v=IzHslNode_GetNext(&x);x=t6;
t7.v=IzHslNode_GetValue(&x);arg0->f468=t7.i.lo;
t8.v=IzHslNode_GetNext(&x);x=t8;
t9.v=IzHslNode_GetValue(&x);arg0->f46C=t9.i.lo;
t10.v=IzHslNode_GetNext(&x);x=t10;
t11.v=IzHslNode_GetValue(&x);arg0->f470=t11.i.lo;
t12.v=IzHslNode_GetNext(&x);x=t12;
t13.v=IzHslNode_GetValue(&x);arg0->f474=t13.i.lo;
t14.v=IzHslNode_GetNext(&x);x=t14;
t15.v=IzHslNode_GetValue(&x);arg0->f478=t15.i.lo;
t16.v=IzHslNode_GetNext(&x);x=t16;
t17.v=IzHslNode_GetValue(&x);arg0->f47C=t17.i.lo;
t18.v=IzHslNode_GetNext(&x);x=t18;
t19.v=IzHslNode_GetValue(&x);arg0->f480=t19.i.lo;
t20.v=IzHslNode_GetNext(&x);x=t20;
t21.v=IzHslNode_GetValue(&x);arg0->f488=t21.i.lo;
t22.v=IzHslNode_GetNext(&x);x=t22;
p=arg0;i=0;do {
t23.v=IzHslNode_GetValue(&x);p->f48C[0].f0=t23.i.lo;
t24.v=IzHslNode_GetNext(&x);x=t24;
t25.v=IzHslNode_GetValue(&x);p->f48C[0].f4=t25.i.lo;
t26.v=IzHslNode_GetNext(&x);x=t26;
t27.v=IzHslNode_GetValue(&x);p->f48C[0].f8=t27.i.lo;
t28.v=IzHslNode_GetNext(&x);x=t28;
t29.v=IzHslNode_GetValue(&x);p->f48C[0].fC=t29.i.lo;
t30.v=IzHslNode_GetNext(&x);x=t30;
t31.v=IzHslNode_GetValue(&x);p->f48C[0].f10=t31.i.lo;
t32.v=IzHslNode_GetNext(&x);x=t32;
t33.v=IzHslNode_GetValue(&x);p->f48C[0].f14=t33.f.lo;
t34.v=IzHslNode_GetNext(&x);x=t34;
t35.v=IzHslNode_GetValue(&x);p->f48C[0].f18=t35.f.lo;
t36.v=IzHslNode_GetNext(&x);x=t36;
t37.v=IzHslNode_GetValue(&x);p->f48C[0].f1C=t37.f.lo;
t38.v=IzHslNode_GetNext(&x);x=t38;
i++;p=(Obj80408900_801E4380 *)&p->f24;}while(i<3);
t39.v=IzHslNode_GetValue(&x);arg0->f464=t39.i.lo;
t40.v=IzHslNode_GetNext(&x);x=t40;
t41.v=IzHslNode_GetValue(&x);str=(s8*)t41.i.lo;obj=arg0->f4FC;if(obj && --obj->f8==0)IzFree(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=(Str801E4380 *)IzStringRep_Create(&arg0->f4FC,str,len,0);arg0->f4FC=res;}else arg0->f4FC=0;
t42.v=IzHslNode_GetNext(&x);x=t42;
t43.v=IzHslNode_GetValue(&x);str=(s8*)t43.i.lo;obj=arg0->f4F8;if(obj && --obj->f8==0)IzFree(obj,0);
if(str && *str){len=strlen(str);if(!str || len<=0)res=0;else res=(Str801E4380 *)IzStringRep_Create(&arg0->f4F8,str,len,0);arg0->f4F8=res;}else arg0->f4F8=0;
t44.v=IzHslNode_GetNext(&x);x=t44;
t45.v=IzHslNode_GetValue(&x);arg0->f484=t45.i.lo;
t46.v=IzHslNode_GetNext(&x);x=t46;
if(arg0->f484>0){arg0->fF4=(s32)GnkMainHeapAlloc(arg0->f484,0);if(!arg0->fF4)goto fail;
for(j=0;j<arg0->f484;j++){t47.v=IzHslNode_GetValue(&x);((char *)arg0->fF4)[j]=t47.i.lo;t48.v=IzHslNode_GetNext(&x);x=t48;
}}
AmvConductor_SetFlag(arg0,0x11,1);AmvConductor_SetFlag(arg0,0x12,1);
if(arg0->f468==6)AmvConductor_SetFlag(arg0,0x13,1);
if(arg0->f45C>=0)AmvConductor_Ready(arg0, arg0->f460, arg0->f45C);
arg0->f55C=1;arg0->f58++;
stage1:
if(arg0->f45C<0 && !AmvConductor_TestFlag(arg0,4)){
AmvConductor_SetFlag(arg0,0x11,0);AmvConductor_SetFlag(arg0,0x12,0);GnkTagPrintf(arg0,"[AMV] Resume Success.");zero1=0;MrsUnit_SetResult(arg0,&zero1);}
if(!AmvConductor_TestFlag(arg0,0x11)){GnkTagPrintf(arg0,"[AMV] Resume Success.");zero2=0;MrsUnit_SetResult(arg0,&zero2);}return;
}return;
fail:GnkTagErrorf(arg0,"[AMV] Resume Failed");arg0->f500=-1;arg0->f4|=0x40000000;zero3=0;MrsUnit_SetResult(arg0,&zero3);
}
#pragma pop

void AmvConductor_InitFlags(Obj80408900_801E4380 *arg0);

void AmvConductor_InitFlags(Obj80408900_801E4380 *arg0) {
    s32 GnkIsDebugMode();
    s32 GnkGetSequenceId();

    arg0->f488 = 0;
    arg0->f488 |= 0x1000;
    if (GnkGetSequenceId() == 0xFA0 && GnkIsDebugMode() == 0) {
        AmvConductor_SetFlag(arg0, 0xE, 1);
    } else {
        AmvConductor_SetFlag(arg0, 0xE, 0);
    }
}

void AmvConductor_UpdateLock(Obj80408900_801E4380 *arg0) {
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    s32 MrsGetUnit(s32);
    s32 SysStartMenu_IsOpen(void);
    void AmvCTron_SetInputEnable(void *, s32);
    s32 AmvCTron_IsBusy(void *);
    s32 AmvPuppet_GetMode(s32);
    
    void *mgr;
    Puppet801E4380 *obj;
    s32 state;
    s32 i;
    u8 *p;

    mgr = AmvConductor_GetCTron(arg0);
    if (mgr == NULL) {
        GnkTagErrorf(arg0, "[AMV] AMConductor Error (Can't Get CTron)");
        arg0->f500 = -1;
        arg0->f4 |= 0x40000000;
    }
    obj = (Puppet801E4380 *)MrsGetUnit(0x1003);
    if (obj == NULL) {
        GnkTagErrorf(arg0, "[AMV] AMConductor Error (Can't Get ADV Log.)");
        arg0->f500 = -1;
        return;
    }
    state = arg0->f500;
    if (state == 1 || (u32) (state - 0x10) <= 1) {
        AmvConductor_SetFlag(arg0, 2, 0);
    } else {
        AmvConductor_SetFlag(arg0, 2, 1);
    }
    if (obj->f5C == 2 || SysStartMenu_IsOpen() != 0 || arg0->f47C != 0) {
        AmvConductor_SetFlag(arg0, 2, 1);
    }
    if (AmvCTron_IsBusy(mgr) != 0) {
        AmvConductor_SetFlag(arg0, 3, 1);
    } else {
        AmvConductor_SetFlag(arg0, 3, 0);
    }
    if (arg0->f500 == 0x11 && obj->f5C != 2) {
        AmvCTron_SetInputEnable(mgr, 1);
    } else {
        AmvCTron_SetInputEnable(mgr, 0);
    }
    i = 0;
    
    while (i < 3) {
        s32 o = (s32)arg0->fA0[i];
        if (o != 0 && AmvPuppet_GetMode(o) == 4) {
            AmvCTron_SetInputEnable(mgr, 0);
        }
        i++;
        
    }
}

void AmvConductor_SetupEvent(Obj80408900_801E4380 *arg0) {
s32 AmvEventGetStartPlace(void*); s32 AmvEventGetHost(s32,s32);
M2C_UNK AmvEvent_SetEventCounts(s32,s32); 

s32 value,other;void *p;
arg0->f50C=-1;
arg0->f510=4;
arg0->f514=0;
arg0->f520=3;
arg0->f52C=-1;
arg0->f534=-1;
if(AmvConductor_TestFlag(arg0,17)!=0 && AmvConductor_TestFlag(arg0,24)==0) {
p=AmvConductor_GetCTron(arg0);if(p) AmvCTron_SetTime(p,arg0->f46C);
if(arg0->fB0!=0 && arg0->fF4!=0) {AmvEvent_SetEventCounts(((s32)arg0->fB0),arg0->fF4);GnkMainHeapFree(((void *)arg0->fF4),0);arg0->fF4=0;}
} else {arg0->f464=0;arg0->f47C=0;arg0->f480=0;}
AmvConductor_SetFlag(arg0,13,1);
if(AmvConductor_TestFlag(arg0,7)!=0 && (AmvConductor_TestFlag(arg0,17)==0 || AmvConductor_TestFlag(arg0,24)!=0)) {
value=AmvEventGetStartPlace(((void *)arg0->fB0));
arg0->f468=value/100-1;
AmvConductor_ClearPuppetInfo(arg0,-1);
arg0->f48C[0].f8=value;
arg0->f48C[0].f0=AmvEventGetHost(((s32)arg0->fB0),0);
arg0->f48C[0].f4=1;
arg0->f48C[0].f10|=0x82;
arg0->f48C[0].f14=arg0->f48C[0].f18=arg0->f48C[0].f1C=0.0f;
arg0->f48C[0].f20=1.0f;
other=AmvEventGetHost(((s32)arg0->fB0),1);
arg0->f48C[1].f0=other;
if(other!=-1) {
arg0->f48C[1].f8=value;
arg0->f48C[1].f4=2;
arg0->f48C[1].fC=0;
arg0->f48C[1].f10|=2;
arg0->f48C[1].f14=arg0->f48C[1].f18=arg0->f48C[1].f1C=0.0f;
arg0->f48C[1].f20=1.0f;
}
AmvConductor_SetFlag(arg0,24,0);
}}

void *AmvFile_GetMapFile(void *);
void *AmvWorld_ctor(void *, void *, void *, s32, s32);
void *AmvMap_ctor(void *, void *, void *, s32);
#ifdef TARGET_PC
void * AmvConductor_CreateMap(Obj80408900_801E4380 *arg0) {
#else
void AmvConductor_CreateMap(Obj80408900_801E4380 *arg0) {
#endif
    MrsUnit *obj;

    if (arg0->f468 == 6) {
        if (arg0->f94 == NULL) {
            obj = (MrsUnit *)GnkTask_New(0xC8);
            if (obj != NULL) {
                obj = (MrsUnit *)AmvWorld_ctor(obj, arg0, AmvFile_GetMapFile(arg0->fB4),
                                  arg0->f510, arg0->f538);
            }
            arg0->f94 = obj;
        }
    } else if (arg0->f9C == NULL && AmvConductor_TestFlag(arg0, 0xD) != 0) {
        obj = (MrsUnit *)GnkTask_New(0x400);
        if (obj != NULL) {
            obj = (MrsUnit *)AmvMap_ctor(obj, arg0, AmvFile_GetMapFile(arg0->fB4),
                              arg0->f468);
        }
        arg0->f9C = (Scene801E4380 *)obj;
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers read r3 = the new object or NULL */
#endif
}

#ifdef TARGET_PC
void * AmvConductor_CreatePuppets(Obj80408900_801E4380 *arg0) {
#else
void AmvConductor_CreatePuppets(Obj80408900_801E4380 *arg0) {
#endif
    s32 GnkTask_New(s32);
    s32 AmvFile_GetPuppetFile(s32, s32);
    s32 AmvPuppet_ctor(s32, void *, s32, void *, s32);
    Puppet801E4380 *obj;
    Obj80408900_801E4380 *child;
    Obj80408900_801E4380 *entry;
    u8 *info;
    s32 i;

    info = (u8 *)&arg0->f48C;
    i = 0;
    child=arg0;
    entry=arg0;
    do {
        if ((s32)child->fA0[0] == 0 && entry->f48C[0].f0 != -1) {
            obj = (Puppet801E4380 *)(GnkTask_New(0x118));
            if (obj != 0) {
                obj = (Puppet801E4380 *)(AmvPuppet_ctor((s32)obj, arg0, AmvFile_GetPuppetFile(((s32)arg0->fB4), i), info, i));
            }
            child->fA0[0] = obj;
        }
        i++;
        child=(Obj80408900_801E4380 *)&child->f4;
        entry=(Obj80408900_801E4380 *)&entry->f24;
        info += 0x24;
    } while (i < 3);
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers read r3 = the new object or NULL */
#endif
}

void AmvConductor_StartWipe(Obj80408900_801E4380 *arg0) {
    extern const s32 lbl_803C5C98[];
    s32 AmvPuppet_GetMode(s32);
    void AmvConductor_StartWipeCircle(Obj80408900_801E4380 *);
    s32 obj;
    s32 kind;
    obj = AmvConductor_GetHostPuppet(arg0);
    if (obj != 0) kind = AmvPuppet_GetMode(obj);
    else kind = -1;
    if (AmvConductor_TestFlag(arg0, 0xD) != 0 && obj != 0 &&
        ((arg0->f510 == 6 && arg0->f468 != 6) ||
         (arg0->f510 == 4 && arg0->f468 == 5 && kind != 4) ||
         (arg0->f510 == 5 && arg0->f468 == 4 && kind != 4))) {
        if (arg0->f510 == 5 && arg0->f468 == 4) {
            AmvConductor_StartWipeLine(arg0, 0xB4);
        } else {
            AmvConductor_StartWipeLine(arg0, lbl_803C5C98[arg0->f468]);
        }
        fn_801E9698(arg0, 0);
    } else {
        AmvConductor_StartWipeCircle(arg0);
    }
}

void AmvConductor_InitWork(Obj80408900_801E4380 *arg0);

void AmvConductor_InitWork(Obj80408900_801E4380 *arg0) {
    M2C_UNK IzString_Format(const void *, const void *, ...);

    arg0->f460 = 0;
    arg0->f45C = -1;
    arg0->f478 = 0;
    arg0->f47C = 0;
    AmvConductor_ClearPuppetInfo(arg0, -1);
    IzString_Format((u8 *)&arg0->f4FC, "");
    IzString_Format((u8 *)&arg0->f4F8, "");
}

void fn_801EB3C4(Obj80408900_801E4380 *arg0){
s32 AmvConductor_CreateScreenTex(Obj80408900_801E4380 *);s32 AmvGetPlaceIndex(s32);void *AmvGetPlacePos(s32,s32);
s32 AmvGetPlaceAngle(s32);s32 AmvGetPlaceEventPuppetAngle(s32);void *AmvGetAreaFirstPlace(s32);
s32 AmvPuppet_TestFlag(void*,s32);M2C_UNK AmvPuppet_SetMode(s32,s32,s32,s32);
s32 AmvPuppet_GetMode(s32);M2C_UNK AmvPuppet_SetPos(s32,void*);
void AmvPuppet_SetAngle(s32,s32);void fn_801F5408(s32,s32);void fn_801F54A4(s32,void*,s32);
s32 fn_801F7A94(s32);
u8 sp8[12];s32 i,n,id;
AmvCamera_SetType(arg0->fAC,arg0->f468);
if(AmvConductor_TestFlag(arg0,17)){
AmvCTron_SetMode(AmvConductor_GetCTron(arg0),arg0->f470);
AmvCTron_SetState(AmvConductor_GetCTron(arg0),arg0->f474);
}
arg0->f514=0;
AmvConductor_CreateScreenTex(arg0);
if(arg0->f94!=0)return;
switch(arg0->f520){
case 0:{
s32 i,n;Obj80408900_801E4380 *p,*q;
n=(arg0->f468+1)*100;
AmvConductor_SetFlag(arg0,10,1);
for(i=0,p=arg0,q=arg0;i<3;i++,p=(Obj80408900_801E4380 *)&p->f4,q=(Obj80408900_801E4380 *)&q->f24){
if((s32)p->fA0[0]&&AmvPuppet_GetMode((s32)p->fA0[0])!=6&&(AmvPuppet_TestFlag(p->fA0[0],7)||AmvPuppet_GetMode((s32)p->fA0[0])!=4)){
if(arg0->f558){
AmvPuppet_SetPlace(p->fA0[0],(void *)q->f48C[0].f8);
AmvConductor_SetFlag(arg0,10,0);
}else if(arg0->f510==5&&arg0->f468==4){
AmvPuppet_SetPos((s32)p->fA0[0],AmvGetPlacePos(51,AmvPuppet_GetMode((s32)p->fA0[0])));
if(AmvPuppet_TestFlag(p->fA0[0],7))AmvPuppet_SetMode((s32)p->fA0[0],4,507,0);
}else{
AmvPuppet_SetPlace(p->fA0[0],AmvGetAreaFirstPlace(arg0->f468));
if(AmvPuppet_TestFlag(p->fA0[0],7))AmvPuppet_SetMode((s32)p->fA0[0],4,n,0);
}}}break;}
case 1:{
s32 id,i;Obj80408900_801E4380 *p;
id=fn_801F7A94(AmvConductor_GetHostRoute(arg0));
for(i=0,p=arg0;i<3;i++,p=(Obj80408900_801E4380 *)&p->f4){
if((s32)p->fA0[0]&&AmvPuppet_GetMode((s32)p->fA0[0])!=6){
if(arg0->f510==5&&arg0->f468==4)AmvPuppet_SetPlace(p->fA0[0],(void*)42);
else AmvPuppet_SetPlace(p->fA0[0],AmvGetAreaFirstPlace(arg0->f468));
if(AmvPuppet_TestFlag(p->fA0[0],7))AmvPuppet_SetMode((s32)p->fA0[0],4,id,0);
}}break;}
case 3:{
s32 id,i;Obj80408900_801E4380 *p,*q;
for(i=0,p=arg0,q=arg0;i<3;i++,p=(Obj80408900_801E4380 *)&p->f4,q=(Obj80408900_801E4380 *)&q->f24){
if((s32)p->fA0[0]&&AmvPuppet_GetMode((s32)p->fA0[0])!=6){
id=AmvGetPlaceIndex(q->f48C[0].f8);
AmvPuppet_SetPlace(p->fA0[0],(void *)q->f48C[0].f8);
AmvPuppet_SetAngle((s32)p->fA0[0],AmvGetPlaceAngle(id));
}}break;}
}
for(i=0;i<3;i++){
if((s32)arg0->fA0[i]){
if(AmvPuppet_GetMode((s32)arg0->fA0[i])==2)fn_801F5408((s32)arg0->fA0[i],1);
else if(AmvPuppet_GetMode((s32)arg0->fA0[i])==6){
id=AmvGetPlaceIndex(arg0->f48C[i].f8);
AmvPuppet_SetPos((s32)arg0->fA0[i],AmvGetPlacePos(id,1));
AmvPuppet_SetAngle((s32)arg0->fA0[i],AmvGetPlaceEventPuppetAngle(id));
}
if(AmvConductor_TestFlag(arg0,17)){
AmvPuppet_SetPos((s32)arg0->fA0[i],&arg0->f48C[i].f14);
if(AmvPuppet_TestFlag(arg0->fA0[i],7)){
AmvCamera_CalcTypePos(arg0->fAC,(s32)sp8,arg0->f468);
fn_801F54A4((s32)arg0->fA0[i],sp8,0);
}}}}
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

void AmvConductor_UpdateEvent(Obj80408900_801E4380 *arg0) {
s32 ScrSystem_Get(void);
s32 ScrSystem_FindProcess(s32,s32);
s32 MrsGetUnit(s32);
s32 AmvEventGetWatch(s32);
s32 AmvEventGetFinish(s32);
s32 AmvEventGetTimeUpModule(s32);
s32 ScrSystem_CreateProcess(s32,s32,s32,s32,s32);
M2C_UNK GnkTagPrintf(void *, const char *, ...);
M2C_UNK GnkTagErrorf(void *, const char *, ...);
M2C_UNK ScrReadFlag(void*,s32,s32);
void MrsUnit_PostCommand2(void*,s32,void*,void*);
void AmvMap_ClearTags(void*);
void fn_801F53F8(void*,s32);
void fn_801ECA0C(Obj80408900_801E4380 *);
M2C_UNK AmvConductor_ClearPuppetInfo(Obj80408900_801E4380 *,s32);

Variant v;
s32 command;
f32 value;
MrsUnit *p; T_AmvConductor_UpdateEvent_manager *manager; void *owner;
s32 threshold,id;
s32 i; struct {s32 value;} j,k;struct {Obj80408900_801E4380 *p;} rec,child; Obj80408900_801E4380 *q;
p=(MrsUnit *)((void*)ScrSystem_FindProcess(ScrSystem_Get(),arg0->f464));
manager=(T_AmvConductor_UpdateEvent_manager *)MrsGetUnit(0x1000);
owner=AmvConductor_GetCTron(arg0);
if(p) {p->f4|=0x1000;return;}
for(;;) {
if(AmvConductor_TestFlag(arg0,15)) {
if(manager->f4&0x80000000) return;
break;
}
arg0->f480=arg0->f47C;
arg0->f47C=0;
arg0->f464=0;
if(AmvEventGetWatch(((s32)arg0->fB0)) && !AmvConductor_TestFlag(arg0,23)) {
threshold=AmvEventGetFinish(((s32)arg0->fB0));
if(AmvCTron_GetTime(owner)>=threshold) {
id=AmvEventGetTimeUpModule(((s32)arg0->fB0));
if(id) {
arg0->f464=ScrSystem_CreateProcess(ScrSystem_Get(),arg0->f460,id,1,0);
arg0->f47C=2;
GnkTagPrintf(arg0,"[AMV] AMConductor : Run Module [%s]",id);
} else {GnkTagErrorf(arg0,"[AMV] AMConductor : TimeUpModule Error");arg0->f500=-1;}
return;
}
}
ScrReadFlag(&v,2,1);
{ f32 result;
if(v.type==0) result=(f32)v.value.i;
else if(v.type==1) result=v.value.f;
else result=0.0f;
value=result; }
command=0;
MrsUnit_PostCommand2(manager,0x10001001,&command,&value);
if(&v.obj != NULL) { T801E61C4_type *ref=(T801E61C4_type *)v.obj; if(ref != NULL) {s32 count=ref->f8-1;ref->f8=count;if(count==0) IzFree(ref,0);}}
AmvConductor_SetFlag(arg0,15,1);
}
if(arg0->f98) {
arg0->f528=-1;
AmvMap_ClearTags(arg0->f98);
}
AmvConductor_SetFlag(arg0,15,0);
{for(i=0;i<3;i++) if(arg0->fA0[i]) fn_801F53F8(arg0->fA0[i],0);}
switch(arg0->f480) {
case 4: {
rec.p=arg0;child.p=arg0;
for(j.value=0;j.value<3;j.value++,rec.p=(Obj80408900_801E4380 *)(&rec.p->f24),child.p=(Obj80408900_801E4380 *)(&child.p->f4)) {
if(rec.p->f48C[0].f4==6) {
AmvConductor_ClearPuppetInfo(arg0,j.value);
if(((VChild *)child.p->fA0[0])) {
((VChild *)child.p->fA0[0])->destroy();
child.p->fA0[0]=0;
}
}
}
break; }
case 6:
fn_801ECA0C(arg0);
AmvCTron_CloseMenu(owner);
arg0->f500=17;
return;
default: {
rec.p=arg0;
for(k.value=0;k.value<3;k.value++,rec.p=(Obj80408900_801E4380 *)(&rec.p->f24)) if(rec.p->f48C[0].f4==6) AmvConductor_ClearPuppetInfo(arg0,k.value);
break; }
}
if(AmvCTron_GetMode(owner)) AmvCTron_SetupParts(owner);
if(arg0->f50C==-1 || (arg0->f468!=6 && arg0->f50C==6)) AmvConductor_StartWipeCircle(arg0);
if(arg0->f50C==-1) {
if((u32)(arg0->f480-3)<=1) fn_801E9698(arg0, 4);
else fn_801E9698(arg0, 3);
AmvConductor_SetFlag(arg0,13,0);
arg0->f500=7;
} else AmvConductor_ChangeArea(arg0, arg0->f50C, 0);
}
#pragma opt_lifetimes reset
void fn_801F531C(void *);
void AmvConductor_ReleaseMap(Obj80408900_801E4380 *arg0) {
    u8 *p;
    u8 *q;
    s32 i;
    if (AmvConductor_TestFlag(arg0, 0xD) != 0) {
        if (arg0->f98 != 0) {
            ((VChild *)arg0->f98)->destroy();
            arg0->f98 = 0;
        }
        if (arg0->f94 != 0) {
            ((VChild *)arg0->f94)->destroy();
            arg0->f94 = 0;
        }
    }
    
    
    for (i = 0; i < 3; i++) {
        if ((s32)arg0->fA0[i] != 0) {
            if ((arg0->f48C[i].f10 & 0x80) || AmvConductor_TestFlag(arg0, 0xD) == 0) {
                fn_801F531C(arg0->fA0[i]);
            } else if (arg0->f48C[i].f4 == 2) {
                fn_801F531C(arg0->fA0[i]);
            } else if (AmvConductor_TestFlag(arg0, 0x11) == 0 && AmvConductor_TestFlag(arg0, 0x12) == 0) {
                arg0->f48C[i].f0 = -1;
                if (((VChild *)arg0->fA0[i]) != 0) {
                    ((VChild *)arg0->fA0[i])->destroy();
#ifdef TARGET_PC
                    arg0->fA0[i] = 0;
#else
                    ((VChild *)arg0->fA0[i]) = 0;
#endif
                }
            }
        }
        
        
    }
}

void AmvConductor_ReleaseAll(Obj80408900_801E4380 *arg0) {
s32 j;
s32 i;
Obj80408900_801E4380 *base=arg0;
VChild *p;
GnkTaskV *owned;
p=base->fE4; if(p) {p->v3(); base->fE4=0;}
p=base->fE8; if(p) {p->v3(); base->fE8=0;}
p=((VChild *)base->f98); if(p) {p->destroy(); base->f98=0;}
p=((VChild *)base->f94); if(p) {p->destroy(); base->f94=0;}
p=base->fB0; if(p) {p->destroy(); base->fB0=PC_CAST(VChild *) (s32)NULL;}
AmvConductor_InitFlags(base);
for(i=0;i<3;i++) {
p=(VChild *)base->fA0[i]; if(p) {p->destroy(); base->fA0[i]=0;}
}
AmvConductor_ClearPuppetInfo(base,-1);
for(j=0;j<0x36;j++) {
owned=((GnkTaskV *)base->fFC[j].f0);
if(owned) {SWV_VDELETE(owned); base->fFC[j].f0=0;}
if(base->fFC[j].f4) {GnkMainHeapFree(base->fFC[j].f4,0); base->fFC[j].f4=NULL;}
}
}

s32 AmvConductor_CreateScreenTex(Obj80408900_801E4380 *arg0);

s32 AmvConductor_CreateScreenTex(Obj80408900_801E4380 *arg0) {
    void *GnkNew(s32);
    s32 HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
    M2C_UNK HyCalcScreenTexSize(s32 *, s32 *, s32);
    s32 spC;
    s32 sp8;
    void *obj;
    s32 var_r3;

    if (arg0->fD4 == 0) {
        HyCalcScreenTexSize(&spC, &sp8, 0x11);
        obj = GnkNew(0x40);
        var_r3 = (s32) obj;
        if (obj != NULL) {
            var_r3 = HyTexSurface_ctor2(obj, spC, sp8, 0xF3000011, 0, 0, 0);
        }
        arg0->fD4 = var_r3;
    }
    if (arg0->fD4 != 0) {
        return 1;
    }
    return 0;
}

s32 AmvConductor_CreateGlareWork(Obj80408900_801E4380 *arg0) {
void *GnkNew(s32);
s32 HyTexSurface_ctor2(void *,s32,s32,u32,s32,s32,s32);
void AmvConductor_ReleaseGlareWork(Obj80408900_801E4380 *);
M2C_UNK fn_8001BA88(s32,s32,s32);
VChild *p;
VChild *c; VChild *b; VChild *a;
AmvConductor_ReleaseGlareWork(arg0);
p=(VChild *)GnkNew(0x40);
a=p;
if(p) a=(VChild *)(HyTexSurface_ctor2(p,0x40,0x40,0xF3000002,0,0,0));
arg0->fD8[0]=a;
if(a){
p=(VChild *)GnkNew(0x40);b=p;
if(p)b=(VChild *)(HyTexSurface_ctor2(p,0x40,0x40,0xF3000002,0,0,0));
arg0->fD8[1]=b;
if(b){
p=(VChild *)GnkNew(0x40);c=p;
if(p)c=(VChild *)(HyTexSurface_ctor2(p,0x40,0x40,0xF3000002,0,0,1));
arg0->fD8[2]=c;
if(c){fn_8001BA88((s32)arg0->fD8[0],(s32)arg0->fD8[1],(s32)c);return 1;}
}}
AmvConductor_ReleaseGlareWork(arg0);return 0;
}

M2C_UNK fn_8001BA88(s32, s32, s32);
void AmvConductor_ReleaseGlareWork(Obj80408900_801E4380 *arg0) {
    VChild *zero;
    s32 i;

    zero = 0;
    for (i = 0; i < 3; i++) {
        if (arg0->fD8[i] != NULL) {
            arg0->fD8[i]->v3();
            arg0->fD8[i] = zero;
        }
    }
    fn_8001BA88(0, 0, 0);
}

M2C_UNK AmvPuppet_SetFlag(void *, s32, s32);
void AmvConductor_SuspendTasks(Obj80408900_801E4380 *arg0) {
    T_AmvConductor_SuspendTasks_p *p;
    s32 i;

    p = (T_AmvConductor_SuspendTasks_p *)arg0->fAC;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (T_AmvConductor_SuspendTasks_p *)arg0->fB0;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (T_AmvConductor_SuspendTasks_p *)arg0->f98;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (T_AmvConductor_SuspendTasks_p *)arg0->f94;
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != NULL) {
            AmvPuppet_SetFlag(arg0->fA0[i], 1, 0);
        }
    }
}

void AmvConductor_ResumeTasks(Obj80408900_801E4380 *arg0) {
    T_AmvConductor_SuspendTasks_p *obj;
    u8 *p;
    s32 i;

    obj = (T_AmvConductor_SuspendTasks_p *)arg0->fAC;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    obj = (T_AmvConductor_SuspendTasks_p *)arg0->fB0;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    obj = (T_AmvConductor_SuspendTasks_p *)arg0->f98;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    obj = (T_AmvConductor_SuspendTasks_p *)arg0->f94;
    if (obj != NULL) {
        obj->f18 &= 0xF10F7FFF;
    }
    
    for (i = 0; i < 3; i++) {
        if (arg0->fA0[i] != NULL) {
            AmvPuppet_SetFlag(arg0->fA0[i], 1, 1);
        }
        
    }
}

void AmvConductor_UpdateLeave(Obj80408900_801E4380 *arg0) {

    s32 i;
    Obj80408900_801E4380 *base; /* steps one record (0x24 bytes) */
    void *p;
    VChild *q;

    switch (arg0->f524) {
    case 0:
        p = (void *)GnkTask_New(0x94);
        if (p != NULL) {
            p = (void *)GnuWipeCircle_ctor((s32)p, GnuWipeManager_Get(), GnkEnvGetLastIndex(), 0xFFFF);
        }
        arg0->fCC = (s32)p;
        GnuWipeCircle_SetParam((s32)p, 3, 0, 320.0f, 240.0f, 10.0f);
        GnuWipeManager_SetWipe((void *)GnuWipeManager_Get(), ((void *)arg0->fCC));
        GnuWipeManager_SetVisible((void *)GnuWipeManager_Get(), 1);
        AmvConductor_SetFlag(arg0, 0x1C, 1);
        if (arg0->f98 != NULL) {
            AmvMap_HideNode(arg0->f98, 0, 0x64);
        }
        q = (VChild *)arg0->fD4;
        if (q != NULL) {
            q->v3();
            arg0->fD4 = (s32)NULL;
        }
        AmvConductor_SuspendTasks(arg0);
        p = AmvConductor_GetCTron(arg0);
        if (p != NULL) {
            AmvCTron_SetOpen(p, 2);
        }
        if (AmvConductor_TestFlag(arg0, 0xE) != 0) {
            arg0->f524 = 3;
            return;
        }
        if (arg0->f560 != NULL && fn_801EDA78(arg0->f560) != 0) {
            arg0->f524 = 1;
        } else {
            arg0->f524 = 3;
        }
        if (arg0->f524 == 1) {
            GnuWipeManager_Start((void *)GnuWipeManager_Get());
        }
        return;
    case 1:
        if (GnuWipeManager_IsBusy((void *)GnuWipeManager_Get()) != 0) {
            return;
        }
        GnuWipeManager_StartOut((void *)GnuWipeManager_Get());
        arg0->f524 = 3;
    case 3:
        if (GnuWipeManager_IsBusy((void *)GnuWipeManager_Get()) != 0) {
            return;
        }
        arg0->f524 = 0;
        arg0->fCC = 0;
        AmvConductor_SetFlag(arg0, 0x1C, 0);
        if (arg0->f98 != NULL && AmvConductor_GetAreaID(arg0) == 5) {
            fn_801F1B84(arg0->f98, 1, 0, 0, 0);
        }
        if (AmvConductor_TestFlag(arg0, 7) != 0) {
            arg0->f500 = 0x12;
            base = arg0;
            for (i = 0; i < 3; i++) {
                if (arg0->fA0[0] != NULL) {
                    AmvPuppet_SetPlace(arg0->fA0[0], (void *)base->f48C[0].f8);
                }
                arg0 = (Obj80408900_801E4380 *)&arg0->f4;
                base = (Obj80408900_801E4380 *)&base->f24;
            }
        } else {
            arg0->f500 = 0x1F;
        }
        return;
    }
}

s32 GnuWipe_IsBusy(void *);
void GnuWipe_StartOut(void *);

void fn_801ECA0C(Obj80408900_801E4380 *);
void AmvConductor_UpdateEnter(Obj80408900_801E4380 *arg0) {
MrsUnit *obj =arg0->fC8;
if(!obj && !arg0->fD0) {
AmvCTron_SetOpen(AmvConductor_GetCTron(arg0),0);
if(arg0->f468==6) arg0->f500=16;
else { fn_801E7A54(arg0); arg0->f500=17; } return;
}
switch(arg0->f524) {
case 0: fn_801E7A54(arg0); arg0->f524=1;
case 1:
obj=arg0->fC8; if(obj && GnuWipe_IsBusy(obj)) return;
obj=arg0->fD0; if(obj && GnuWipe_IsBusy(obj)) return;
fn_801ECA0C(arg0); arg0->f524=2;
case 2:
arg0->fBC=(T_AmvConductor_UpdateEvent_manager *)((s32)MrsGetUnit(0x105));
obj=(MrsUnit *)MrsGetUnit(0x1000); arg0->fC0=(s32)obj;
if(arg0->fBC->f4&0x80000000) return;
if(obj->f4&0x80000000) return;
obj=arg0->fC8;
if(obj) GnuWipe_StartOut(obj);
else { obj=arg0->fD0; if(obj) GnuWipe_StartOut(obj); }
arg0->f524=3; break;
case 3:
if(obj && GnuWipe_IsBusy(obj)) return;
obj=arg0->fD0; if(obj && GnuWipe_IsBusy(obj)) return;
obj=(MrsUnit *)MrsGetUnit(0x120);
if(arg0->f518>=0) {
if(obj && (obj->f4&0x80000000)) return;
arg0->f518=-1;
}
if(arg0->fC8) AmvConductor_SetFlag(arg0,9,0);
obj=arg0->fC8;
if(obj) {
((VChild *)obj)->destroy();
arg0->fC8=0;
}
obj=arg0->fD0;
if(obj) {
((VChild *)obj)->destroy();
arg0->fD0=0;
}
arg0->f524=0;
AmvCTron_SetOpen(AmvConductor_GetCTron(arg0),0);
if(arg0->f468==6) arg0->f500=16;
else arg0->f500=17;
break;
}
}

void fn_801EC6F0(Obj80408900_801E4380 *arg0) {
    M2C_UNK AmvEvent_SetupEventPuppets(s32, s32, s32);
    void *mgr;
    s32 id;

    if (AmvConductor_TestFlag(arg0, 7) == 0) {
        return;
    }
    mgr = AmvConductor_GetCTron(arg0);
    if (mgr == NULL) {
        return;
    }
    id = arg0->f468;
    if (id == -1 || id == 6) {
        return;
    }
    AmvEvent_SetupEventPuppets(((s32)arg0->fB0), arg0->f468, AmvCTron_GetTime(mgr));
}

M2C_UNK AmvConductor_ClearPuppetInfo(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 i;
    Rec801E4380 *rec;

    if (arg1 < 0) {
        for (i = 0; i < 3; i++) {
            rec = &arg0->f48C[i];
            rec->f0 = -1;
            rec->f4 = 0;
            rec->f8 = 0;
            rec->fC = 0;
            rec->f10 = 0;
        }
        return (M2C_UNK) arg0;
    }
    rec = &arg0->f48C[arg1];
    rec->f0 = -1;
    rec->f4 = 0;
    rec->f8 = 0;
    rec->fC = 0;
    rec->f10 = 0;
    return (M2C_UNK) ConductorAt801E4380((u8 *) arg0 + arg1 * 0x24);
}
f32 fn_801EC7DC(Obj80408900_801E4380 *arg0);

f32 fn_801EC7DC(Obj80408900_801E4380 *arg0) {
s32 fn_801E6AF0(Obj80408900_801E4380 *a0, const f32 *a1, f32 *a2, f32 *a3);
s32 AmvPuppet_GetMode(s32);
M2C_UNK AmvPuppet_GetPos(s32,M2C_UNK *);
f32 IzVecDistance(void *,s32);

f32 pos[4], hit[4];
f32 high, low, scale, result;
f32 value;
s32 i;
low=0.550000012f;
scale=0.0149999997f;
result=1.0f;
high=result;
i=0;
do {
if((s32)arg0->fA0[i]!=0 && AmvPuppet_GetMode((s32)arg0->fA0[i])!=6){
AmvPuppet_GetPos((s32)arg0->fA0[i],(M2C_UNK *)pos);
if(fn_801E6AF0(arg0, pos, hit, (f32 *)0)!=0){
hit[1]=pos[1];
value=scale*IzVecDistance(hit,(s32)pos)+low-arg0->f554;
if(value>high) value=high;
else if(value<low) value=low;
if(value<result) result=value;
}}
i++;
}while(i<3);
return result;
}

s32 fn_801EC908(Obj80408900_801E4380 *arg0,f32 *arg1,s32 arg2);

s32 fn_801EC908(Obj80408900_801E4380 *arg0,f32 *arg1,s32 arg2) {
s32 fn_801E6AF0(Obj80408900_801E4380 *a0, const f32 *a1, f32 *a2, f32 *a3);
M2C_UNK IzVec_Copy(s32, s32);
M2C_UNK IzVec_Normalize(void *,void *);
M2C_UNK IzVec_Sub(void *,void *,void *);
M2C_UNK IzVec_Scale(void *,void *,f32);

f32 v[4],hit[4]; s32 count; s32 type;
type=AmvConductor_GetMapType(arg0);
if(type==0) { fn_801E9850(arg0, arg1); return 1; }
if(type==1) {
count=0; IzVec_Copy((s32)v,arg2);
v[1]+=5.0f;
if(fn_801E6AF0(arg0, (const float *)arg2, hit, (f32 *)0)!=0) {
IzVec_Sub(arg1,v,hit); IzVec_Normalize(arg1,arg1); IzVec_Scale(arg1,arg1,50.0f);
count++; if(count>=1) return 1;
}
return count;
}
fn_801E9850(arg0, arg1); return 1;
}

void fn_801ECA0C(Obj80408900_801E4380 *arg0) {
    M2C_UNK MrsGetUnit(M2C_UNK);
    M2C_UNK MrsUnit_PostCommand3(s32, s32, f32 *, s32 *, s32 *);
    M2C_UNK MrsUnit_PostCommand0(s32, s32);
    M2C_UNK MrsUnit_PostCommand1(s32, s32, s32 *);
    f32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    arg0->fBC = (T_AmvConductor_UpdateEvent_manager *)MrsGetUnit(0x105);
    spC = 1;
    sp10 = 2;
    sp14 = 1.0f;
    MrsUnit_PostCommand3((s32)arg0->fBC, 0x01051002, &sp14, &sp10, &spC);
    MrsUnit_PostCommand0((s32)arg0->fBC, 0x01051005);
    arg0->fC0 = MrsGetUnit(0x1000);
    sp8 = 0;
    MrsUnit_PostCommand1(arg0->fC0, 0x10001001, &sp8);
}

void AmvConductor_UpdateFrameRate(Obj80408900_801E4380 *arg0) {
M2C_UNK GnkSetFrameInterval(s32);
s32 GnkGetFrameInterval(void);
s32 MrsGetUnit(s32);
s32 SysStartMenu_IsOpen(void);
s32 fn_802065C0(void*);

s32 state,mode,kind,timer;
void *a; T_AmvConductor_UpdateEvent_manager *b;
mode=GnkGetFrameInterval();
timer=arg0->f534;
if(timer>0) {arg0->f534=timer-1;return;}
state=arg0->f500;
if(state==16 || state==22 || state==27 || state==30 || state==31 || ((kind=arg0->f47C)>0 && kind!=6)) {
if(state==14 && AmvConductor_TestFlag(arg0,28)==0) {
if(mode!=2) {GnkSetFrameInterval(2);GnkTagPrintf(arg0,"[AMV] _gnkSetFrameCount(2)");}
} else if(mode!=1) {GnkSetFrameInterval(1);GnkTagPrintf(arg0,"[AMV] _gnkSetFrameCount(1)");}
} else if(kind==6 && (((a=(void*)MrsGetUnit(0x1000),b=(T_AmvConductor_UpdateEvent_manager *)MrsGetUnit(0x1003),a!=0) && fn_802065C0(a)!=0) || (b!=0 && (b->f4&0x1000)) || SysStartMenu_IsOpen()!=0)) {
if(mode!=1) {GnkSetFrameInterval(1);GnkTagPrintf(arg0,"[AMV] _gnkSetFrameCount(1)");}
} else if(mode!=2) {GnkSetFrameInterval(2);GnkTagPrintf(arg0,"[AMV] _gnkSetFrameCount(2)");}
}

void fn_801ECC68(void) {
    M2C_UNK fn_80372D98(M2C_UNK);
    fn_80372D98(1);
}

#pragma push
s32 AmvConductor_CreateTags(Obj80408900_801E4380 *arg0) {
    void *GnkNew(s32);
    char *GnkMainHeapAlloc(s32, s32);
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
    void *GnuGtpa_Init(void *, s32);
    char *GnuGtpa_GetString(void *, s32);
    void *GnuTextBuf_ctor(void *, s32, s32);
    M2C_UNK GnuTextBuf_DisableGlyphs(s32);
    M2C_UNK GnuTextGtpaInitParam(void *, s32, s32);
    M2C_UNK GnuTextGtpaPrint(void *, s32, s32);
    s32 GnuChunk_GetChild(s32, s32);
    Info801E4380 *AmvFile_GetIniFile(void *);
    M2C_UNK AmvFile_ReleaseIni(void *);
    void *HySprite_ctor2(void *, s32, void *);
    void *HyTexture_ctor(void *, s32, s32);
    s32 HyTexture_IsReady(void *);
    s32 IzStrLen(char *);
    
    s32 data;
    VChild *p;
    Obj80408900_801E4380 *slot;
    s32 res;
    void *reader;
    s32 i;
    char *src;
    char *dst;
    VChild *c;
    s32 w, h;
    char ch;

    data = AmvFile_GetIniFile(arg0->fB4)->f48;
    if (data == 0) goto fail; /* goto ladder: a switch compiles to a different compare sequence */
    if (arg0->fE8 == NULL) {
        p = (VChild *)(GnkNew(0x48));
        if (p != NULL) {
            p = (VChild *)(HyTexture_ctor(p, GnuChunk_GetChild(data, 2), 0));
        }
        arg0->fE8 = p;
    }
    if (arg0->fE8 == NULL) goto fail;
    if (HyTexture_IsReady(arg0->fE8) == 0) {
        return 0;
    }
    p = (VChild *)(GnkNew(0x80));
    if (p != NULL) {
        p = (VChild *)(HySprite_ctor2(p, GnuChunk_GetChild(data, 1), arg0->fE8));
    }
    arg0->fE4 = p;
    if (p == NULL) goto fail;
    res = GnuChunk_GetChild(data, 0);
    reader = GnkNew(8);
    if (reader != NULL) {
        reader = GnuGtpa_Init(reader, res);
    }
    if (reader == NULL) goto fail;
    slot=arg0;
    for (i = 0; i < 0x36; i++, slot=(Obj80408900_801E4380 *)&slot->f10) {
        p = (VChild *)(GnkNew(0xA0));
        if (p != NULL) {
            p = (VChild *)(GnuTextBuf_ctor(p, 1, 1));
        }
        slot->fFC[0].f0 = (Text801E4380 *)p;
        if (p == NULL) goto fail;
        GnuTextBuf_DisableGlyphs((s32)p);
        GnuTextGtpaInitParam(slot->fFC[0].f0, res, i);
        GnuTextGtpaPrint(slot->fFC[0].f0, res, i);
        w = slot->fFC[0].f0->f1C;
        h = slot->fFC[0].f0->f20;
        slot->fFC[0].fC = h;
        slot->fFC[0].f8 = w / 2;
        src = GnuGtpa_GetString(reader, i);
        dst = GnkMainHeapAlloc(IzStrLen(src) + 1, 0);
        slot->fFC[0].f4 = dst;
        if (dst == NULL) goto fail;
        while ((ch = *src) != 0) {
            if (ch != '\r' && ch != '\n') {
                *dst++ = ch;
            }
            src++;
        }
        *dst = 0;
    }
    if (reader != NULL) {
        GnkDelete(reader);
    }
    AmvFile_ReleaseIni(arg0->fB4);
    return 1;
fail:
    c = arg0->fE8;
    if (c != NULL) {
        c->v3();
        arg0->fE8 = 0;
    }
    c = arg0->fE4;
    if (c != NULL) {
        c->v3();
        arg0->fE4 = 0;
    }
    if (reader != NULL) {
        GnkDelete(reader);
    }
    GnkTagErrorf(arg0, "[AMV] Create Tag Failed");
    arg0->f4 |= 0x40000000;
    return 0;
}
#pragma pop

void AmvConductor_LogPlaceTag(Obj80408900_801E4380 *arg0, s32 arg1) {
    s32 AmvGetPlaceTagIndex(s32, s32);
    M2C_UNK AdvLogTagMessage(s32);
    s32 temp_r0;
    s32 idx;

    temp_r0 = arg0->f52C;
    if (temp_r0 < 0) {
        idx = AmvGetPlaceTagIndex(arg1, arg0->f45C);
    } else {
        idx = AmvGetPlaceTagIndex(arg1, temp_r0);
    }
    if (idx > -1) {
        AdvLogTagMessage((s32)arg0->fFC[idx].f4);
    }
}

s32 fn_801ECF74(Obj80408900_801E4380 *arg0, s32 arg1) {
    return (arg1 % 100) == 50;
}

void AmvConductor_ResetPlaceFlags(Obj80408900_801E4380 *arg0) {
    arg0->f53C[0] = 0xFFFFFF;
    arg0->f53C[1] = 0xFFFFFF;
    arg0->f53C[2] = 0xFFFFFF;
    arg0->f53C[3] = 0xFFFFFF;
    arg0->f54C = 0xFFFFFF;
    arg0->f550 = 0xFFFFFF;
    AmvConductor_SetPlaceFlag(arg0, 0x1F5, 0);
}

void fn_801ECFD0(Obj80408900_801E4380 *arg0) {
    M2C_UNK GnuTextBuf_DisableGlyphs(s32);
    s32 i;

    for (i = 0; i < 0x36; i++) {
        if (arg0->fFC[i].f0 != 0) {
            GnuTextBuf_DisableGlyphs((s32)(arg0->fFC[i].f0));
        }
    }
}

extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *AmvConductor_vtbl[16] = {
    0, 0, &AmvConductor_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &AmvConductor_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &AmvConductor_SaveHsl, &MrsUnit_PrintStatus
};  /* 0x80408900 size 0x40 */

extern const Block6648 lbl_803C6300 = {
    0x4313999A, 0x418E6666, 0x42333333, 0
};  /* 0x803C6300 size 0x10 */
extern const Block6648 lbl_803C6310 = {
    0x42EF6666, 0x4190CCCD, 0xC2060000, 0
};  /* 0x803C6310 size 0x10 */

/* static initialiser of the command table (was text_801ED024.c) */
/* pointer to member function: {this delta, vtable offset (-1: not virtual), function} */
typedef struct{
    s32 unk0;
    s32 unk4;
    s32 unk8;
} S3_data;
struct PmfClass_S3;
#ifdef TARGET_PC
typedef swv_ptmf S3; /* {0, -1, fn}: a pointer to member function */
#else
typedef void (PmfClass_S3::*S3)(); /* {0, -1, fn}: a pointer to member function */
#endif

S3_data AmvConductor_LoadPtmf = { 0, -1, (s32)&AmvConductor_CmdLoad };  /* 0x80408940 size 0x10 */

void AmvConductor_SInit(void) {
    extern S3 lbl_803C9750;

    *(S3 *)AmvConductor_CmdTable[0].ptmf = *(S3 *)&AmvConductor_LoadPtmf;
    *(S3 *)AmvConductor_CmdTable[1].ptmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3168)(void) = (void (*)(void))AmvConductor_SInit;

} /* extern "C" */
