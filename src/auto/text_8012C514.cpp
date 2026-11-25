/* Functions from 0x8012C514 to 0x8012D81C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgMain.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/S801B3040.h"
#include "cls/GnuMdlInfo.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803FEAF4_f8C: object pointed to by SlgUnitChar10009.f8C (pointee struct, s52) */
#define Obj803FEAF4_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct Obj803FEAF4_f8C { Obj803FEAF4_f8C_MEMBERS } Obj803FEAF4_f8C;
/* S_GetPos8056FF88_8012C514: first parameter of GetPos8056FF88; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_GetPos8056FF88_8012C514_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x3C]; \
    f32 f90; \
    u8 p94[0x54]; \
    s32 fE8; \
    u8 pEC[0x14]; \
    f32 f100; \
    u8 p104[0xC]; \
    f32 f110;
typedef struct S_GetPos8056FF88_8012C514 { S_GetPos8056FF88_8012C514_MEMBERS } S_GetPos8056FF88_8012C514;
/* SlgUnit: first parameter of SelValue8013AC4C */
/* SlgUnitChar10009Thinker: vtable SlgUnitChar10009Thinker_vtbl (auto/text_8012C514.c) */
#define Obj803FE988_MEMBERS \
    u8 p0[0x4C]; \
    struct SlgUnit *f4C; \
    u8 p50[0x1C]; \
    s32 f6C;
typedef struct SlgUnitChar10009Thinker { Obj803FE988_MEMBERS } SlgUnitChar10009Thinker;
/* SlgUnitChar10009: vtable SlgUnitChar10009_vtbl (auto/text_8012C514.c) */
#define Obj803FEAF4_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    u8 p4C[0x8]; \
    s32 f54; \
    u8 p58[0x34]; \
    struct Obj803FEAF4_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0x18]; \
    s32 fB0; \
    u8 pB4[0x1B0]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x1E0]; \
    void *f454; \
    u8 p458[0x74]; \
    s32 f4CC; \
    s32 f4D0;
typedef struct SlgUnitChar10009 { Obj803FEAF4_MEMBERS } SlgUnitChar10009;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8012C6E0_found T_fn_8012C6E0_found;
typedef struct T_GetData8056FF88_mgr T_GetData8056FF88_mgr;
typedef struct T_fn_8012D144_g T_fn_8012D144_g;
typedef struct T_fn_8012D144_g_f50 T_fn_8012D144_g_f50;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x228]; \
    void *f228[99]; /* the unit table (f64_s.f1C4) */ \
    u32 f3B4; \
    u8 p3B8[0x7F8]; \
    u32 fBB0; \
    struct SlgUnit *fBB4; \
    u8 pBB8[0x188]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8012C6E0_found_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x1C]; \
    u32 fB4; \
    u8 pB8[0x1AC]; \
    f32 f264; \
    f32 f268; \
    u8 p26C[0x4]; \
    f32 f270; \
    u8 p274[0x1E0]; \
    void *f454;
struct T_fn_8012C6E0_found { T_fn_8012C6E0_found_MEMBERS };
#define T_GetData8056FF88_mgr_MEMBERS \
    u8 p0[0x50]; \
    u8 *f50;
struct T_GetData8056FF88_mgr { T_GetData8056FF88_mgr_MEMBERS };
#define T_fn_8012D144_g_MEMBERS \
    u8 p0[0x50]; \
    struct T_fn_8012D144_g_f50 *f50;
struct T_fn_8012D144_g { T_fn_8012D144_g_MEMBERS };
#define T_fn_8012D144_g_f50_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    u8 pA0[0xC]; \
    s32 fAC;
struct T_fn_8012D144_g_f50 { T_fn_8012D144_g_f50_MEMBERS };

extern void *SlgUnitChar10009Thinker_vtbl[];
extern void *SlgUnitChar10009StateAtkNormal_vtbl[];
extern void *SlgUnitChar10009StateLockon_vtbl[];
extern void *SlgUnitChar10009StateBeginTurn_vtbl[];
extern void *SlgUnitChar10009_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgThinkCtrl_CreateThink(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);
s32 SlgUnitChar10009_CreateState(SlgUnitChar10009 *arg0,s32 arg1,s32 arg2,s32 arg3);
void * SlgUnitChar10009_CreateThinker(s32 arg0);
M2C_UNK SlgUnitChar10009_OnMessage(SlgUnitChar10009 *arg0, s32 arg1);
s32 SlgUnitChar10009_ScriptCommand(SlgUnitChar10009 *arg0, s32 arg1);
s32 SlgUnitChar10009_SuspendChar(SlgUnitChar10009 *arg0, s32 *arg1);
s32 SlgUnitChar10009_ResumeChar(SlgUnitChar10009 *arg0, s32 *arg1);
void SlgUnitChar10009StateLockon_Phase2Pre(SlgUnitChar10009StateLockon *arg0);
s32 SlgUnitChar10009StateLockon_Slot58(SlgUnitChar10009StateLockon *arg0);
s32 SlgUnitChar10009StateLockon_Slot5C(SlgUnitChar10009StateLockon *arg0);
void SlgUnitChar10009StateAtkNormal_Phase2Pre(SlgUnitChar10009StateAtkNormal *arg0);
void SlgUnitChar10009StateAtkNormal_Slot58(SlgUnitChar10009StateAtkNormal *arg0);
s32 SlgUnitChar10009Thinker_IsThinkEnabled(SlgUnitChar10009Thinker *arg0, s32 arg1);
M2C_UNK SlgUnitChar10009_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar10009StateBeginTurn_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar10009StateLockon_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar10009StateAtkNormal_dtor(SlgUnit *arg0, s32 arg1);
SlgUnit *SlgUnitChar10009Thinker_dtor(SlgUnit *arg0, s32 arg1);
void SlgUnitChar10009_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10009_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitChar10009StateBeginTurn_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10009StateLockon_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10009StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10009Thinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnitStateBeginTurn_Slot4C(void *);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateBeginTurn_Kill();
extern void SlgUnitStateBeginTurn_Phase1Pre();
extern void SlgUnitStateBeginTurn_Phase3Pre();
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnitStateBase_Phase4Pre();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void SlgThinkCtrl_Kill();
extern void SlgThinkCtrl_Phase2Pre();
extern void SlgThinkCtrl_Phase3Pre();
extern void SlgThinkCtrl_Phase4Pre();
extern void SlgThinkCtrl_EvaluateTarget();
extern void SlgThinkCtrl_GetThinkCost();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar10009Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009Thinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitChar10009Thinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitChar10009StateAtkNormal_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitChar10009StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitChar10009StateAtkNormal_Slot58 };
void *SlgUnitChar10009StateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009StateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitChar10009StateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009StateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitChar10009StateLockon_Slot58, (void *)SlgUnitChar10009StateLockon_Slot5C };
void *SlgUnitChar10009StateBeginTurn_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009StateBeginTurn_dtor, (void *)SlgUnitStateBeginTurn_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateBeginTurn_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateBeginTurn_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009StateBeginTurn_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateBeginTurn_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar10009_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10009_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar10009_OnMessageThunk, (void *)SlgUnitChar10009_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar10009_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitChar10009_CreateThinker, (void *)SlgUnitChar10009_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitChar10009_SuspendChar, (void *)SlgUnitChar10009_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

s32 SlgGetCharCategory(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return SlgGetCharCategory(type) == category;
}

typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

struct ActorVt {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_ActorVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_ActorVt, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_ActorVt, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_ActorVt, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_ActorVt, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_ActorVt, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_ActorVt, 0x1C, void (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_ActorVt, 0x20, void (*)(void *))((void *)this); }
    void v07() { return SWV_VFN(swv_vt_ActorVt, 0x24, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_ActorVt, 0x28, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_ActorVt, 0x2C, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_ActorVt, 0x30, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_ActorVt, 0x34, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_ActorVt, 0x38, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_ActorVt, 0x3C, void (*)(void *))((void *)this); }
    void v14() { return SWV_VFN(swv_vt_ActorVt, 0x40, void (*)(void *))((void *)this); }
    void v15() { return SWV_VFN(swv_vt_ActorVt, 0x44, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_ActorVt, 0x48, void (*)(void *))((void *)this); }
    void v17() { return SWV_VFN(swv_vt_ActorVt, 0x4C, void (*)(void *))((void *)this); }
    s32 v18(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0x50, s32 (*)(void *, s32))((void *)this, a0); }
    void v19() { return SWV_VFN(swv_vt_ActorVt, 0x54, void (*)(void *))((void *)this); }
    s32 v20() { return SWV_VFN(swv_vt_ActorVt, 0x58, s32 (*)(void *))((void *)this); }
    s32 v21() { return SWV_VFN(swv_vt_ActorVt, 0x5C, s32 (*)(void *))((void *)this); }
    void v22() { return SWV_VFN(swv_vt_ActorVt, 0x60, void (*)(void *))((void *)this); }
    void v23() { return SWV_VFN(swv_vt_ActorVt, 0x64, void (*)(void *))((void *)this); }
    s32 v24() { return SWV_VFN(swv_vt_ActorVt, 0x68, s32 (*)(void *))((void *)this); }
    s32 v25() { return SWV_VFN(swv_vt_ActorVt, 0x6C, s32 (*)(void *))((void *)this); }
    void v26() { return SWV_VFN(swv_vt_ActorVt, 0x70, void (*)(void *))((void *)this); }
    void v27() { return SWV_VFN(swv_vt_ActorVt, 0x74, void (*)(void *))((void *)this); }
    void v28() { return SWV_VFN(swv_vt_ActorVt, 0x78, void (*)(void *))((void *)this); }
    void v29() { return SWV_VFN(swv_vt_ActorVt, 0x7C, void (*)(void *))((void *)this); }
    void v30() { return SWV_VFN(swv_vt_ActorVt, 0x80, void (*)(void *))((void *)this); }
    void v31() { return SWV_VFN(swv_vt_ActorVt, 0x84, void (*)(void *))((void *)this); }
    void v32() { return SWV_VFN(swv_vt_ActorVt, 0x88, void (*)(void *))((void *)this); }
    void v33() { return SWV_VFN(swv_vt_ActorVt, 0x8C, void (*)(void *))((void *)this); }
    void v34() { return SWV_VFN(swv_vt_ActorVt, 0x90, void (*)(void *))((void *)this); }
    void v35() { return SWV_VFN(swv_vt_ActorVt, 0x94, void (*)(void *))((void *)this); }
    void v36() { return SWV_VFN(swv_vt_ActorVt, 0x98, void (*)(void *))((void *)this); }
    void v37() { return SWV_VFN(swv_vt_ActorVt, 0x9C, void (*)(void *))((void *)this); }
    void v38() { return SWV_VFN(swv_vt_ActorVt, 0xA0, void (*)(void *))((void *)this); }
    void v39() { return SWV_VFN(swv_vt_ActorVt, 0xA4, void (*)(void *))((void *)this); }
    s32 v40(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0xA8, s32 (*)(void *, s32))((void *)this, a0); }
    void v41() { return SWV_VFN(swv_vt_ActorVt, 0xAC, void (*)(void *))((void *)this); }
    void v42() { return SWV_VFN(swv_vt_ActorVt, 0xB0, void (*)(void *))((void *)this); }
    void v43() { return SWV_VFN(swv_vt_ActorVt, 0xB4, void (*)(void *))((void *)this); }
    s32 v44(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_ActorVt, 0xB8, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    s32 v45(s32 a0) { return SWV_VFN(swv_vt_ActorVt, 0xBC, s32 (*)(void *, s32))((void *)this, a0); }
    void v46() { return SWV_VFN(swv_vt_ActorVt, 0xC0, void (*)(void *))((void *)this); }
    void v47(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ActorVt, 0xC4, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v48() { return SWV_VFN(swv_vt_ActorVt, 0xC8, void (*)(void *))((void *)this); }
    void v49() { return SWV_VFN(swv_vt_ActorVt, 0xCC, void (*)(void *))((void *)this); }
    void v50() { return SWV_VFN(swv_vt_ActorVt, 0xD0, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual s32 v18(s32 arg); virtual void v19();
    virtual s32 v20(); virtual s32 v21(); virtual void v22(); virtual void v23();
    virtual s32 v24(); virtual s32 v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual s32 v40(s32 arg); virtual void v41(); virtual void v42(); virtual void v43();
    virtual s32 v44(s32 arg0, s32 arg1, s32 arg2);
    virtual s32 v45(s32 arg);
    virtual void v46(); virtual void v47(s32 arg0, s32 arg1); virtual void v48(); virtual void v49();
    virtual void v50();
#endif
};

static inline s32 ActorVt_v21(ActorVt *obj) { return obj->v21(); }

M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

extern SlgMain *gSlgMain;

#ifdef TARGET_PC
void *SlgUnitStateBeginTurn_ctor(void *, void *, s32, s32, s32);
#else
void *SlgUnitStateBeginTurn_ctor(void *);
#endif
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitChar10009_ctor(SlgUnitChar10009 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 passed through to SlgUnit_ctor */
#else
void *SlgUnitChar10009_ctor(SlgUnitChar10009 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
    M2C_UNK fn_8012CB4C(SlgUnitChar10009 *);
    M2C_UNK SlgUnitChar10009_SetResRemapSet2(SlgUnitChar10009 *);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitChar10009_vtbl;
    arg0->f34 = &SlgUnitChar10009_vtbl[14];
    arg0->f4D0 = 0;
    arg0->f4CC = 2;
    arg0->fB0 |= 0x2000;
    fn_8012CB4C(arg0);
    SlgUnitChar10009_SetResRemapSet2(arg0);
    return arg0;
}

#ifdef TARGET_PC
void *SlgUnitChar10009StateBeginTurn_ctor(struct T_fn_8012CCA0_arg0 *, ActorVt *, s32, s32, s32);
#else
void *SlgUnitChar10009StateBeginTurn_ctor(struct T_fn_8012CCA0_arg0 *, ActorVt *);
#endif
#ifdef TARGET_PC
void *SlgUnitChar10009StateLockon_ctor(SlgUnitChar10009StateLockon *, void *, s32, s32, s32);
#else
void *SlgUnitChar10009StateLockon_ctor(SlgUnitChar10009StateLockon *);
#endif
void *SlgUnitChar10009StateAtkNormal_ctor(SlgUnitChar10009StateAtkNormal *, SlgUnitChar10009 *, s32, s32, s32);
s32 SlgUnitChar10009_CreateState(SlgUnitChar10009 *arg0,s32 arg1,s32 arg2,s32 arg3){
void *GnkTask_New(s32);
void *p;
switch(arg1){
case 4:p=GnkTask_New(0x60);if(p)p=((void *(*)(void *,void *,s32,s32,s32))SlgUnitChar10009StateBeginTurn_ctor)(p,arg0,arg1,arg2,arg3);return (s32)p;
case 9:if(arg0->f94==0x2719){p=GnkTask_New(0x7C);if(p)p=((void *(*)(void *,void *,s32,s32,s32))SlgUnitChar10009StateLockon_ctor)(p,arg0,arg1,arg2,arg3);return (s32)p;}return 0;
case 14:p=GnkTask_New(0xBC);if(p)p=SlgUnitChar10009StateAtkNormal_ctor((SlgUnitChar10009StateAtkNormal *)p,arg0,arg1,arg2,arg3);return (s32)p;
}
return 0;
}

void *SlgUnitChar10009_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);

    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = SlgUnitChar10009Thinker_vtbl;
        temp_r3->f34 = &SlgUnitChar10009Thinker_vtbl[14];
    }
    return temp_r3;
}

M2C_UNK SlgUnitChar10009_OnMessage(SlgUnitChar10009 *arg0, s32 arg1) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FFBC *gSlgWork;
    void fn_8012C9E8(SlgUnitChar10009 *);
    M2C_UNK SlgUnitChar10009_SetResRemapSet3(SlgUnitChar10009 *);
    M2C_UNK fn_8012CB4C(SlgUnitChar10009 *);
    M2C_UNK SlgUnitChar10009_SetResRemapSet2(SlgUnitChar10009 *);
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    f32 IzVec2_Length(f32, f32);
    s32 mode;
    u32 count;
    void **list;
    T_fn_8012C6E0_found *found;
    u32 i;
    T_fn_8012C6E0_found *other;
    s32 v;
    f32 range;
    f32 dist;

    switch (arg1) {
    case 0x3D:
        if (arg0->f8C->f4 != arg0) {
            break;
        }
        mode = gSlgFlag->f0;
        if (arg0->f4D0 == 0) {
            found = (T_fn_8012C6E0_found *)NULL;
            count = gSlgWork->f3B4;
            list = gSlgWork->f228;
            for (i = 0; i < count; list++, i++) {
                other = (T_fn_8012C6E0_found *)(*list);
                if ((void *)other == arg0) continue;
                if (other->f454 != arg0->f454) continue;
                if (!(other->fB4 & 1)) continue;
                SlgUnit_UpdateTransform(other);
                SlgUnit_UpdateTransform(arg0);
                SlgUnit_UpdateTransform(other);
                SlgUnit_UpdateTransform(arg0);
                dist = IzVec2_Length(arg0->f268 - other->f268,
                                   arg0->f270 - other->f270) -
                       other->f264;
                range = arg0->f264;
                if (dist > range) continue;
                found = other;
                if (IsTypeCategory(other->f94, 0)) break;
            }
            if (found != NULL) {
                if (mode == 2) {
                    v = IsTypeCategory(found->f94, 0) ? 2 : 3;
                    if (lbl_8056FF6C == 0) {
                        gSlgFlag->f240 = v;
                    }
                }
            } else {
                fn_8012C9E8(arg0);
                if (mode == 2 && lbl_8056FF6C == 0) {
                    gSlgFlag->f240 = 0;
                }
            }
        } else {
            fn_8012CB4C(arg0);
            if (mode == 2 && lbl_8056FF6C == 0) {
                gSlgFlag->f240 = 1;
            }
        }
        break;
    case 9:
        if (arg0->f8C->f4 != arg0) {
            break;
        }
        if (arg0->f4D0 != 0) {
            SlgUnitChar10009_SetResRemapSet3(arg0);
        } else {
            SlgUnitChar10009_SetResRemapSet2(arg0);
        }
        break;
    }
    SlgUnit_OnMessage(arg0, arg1);
}

s32 SlgUnitChar10009_ScriptCommand(SlgUnitChar10009 *arg0, s32 arg1) {
    void fn_8012C9E8(SlgUnitChar10009 *);
    M2C_UNK SlgUnitChar10009_SetResRemapSet3(SlgUnitChar10009 *);
    M2C_UNK fn_8012CB4C(SlgUnitChar10009 *);
    M2C_UNK SlgUnitChar10009_SetResRemapSet2(SlgUnitChar10009 *);
    M2C_UNK SlgUnit_SetMdlNumber(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    if (arg1 == 0) {
        fn_8012CB4C(arg0);
        SlgUnitChar10009_SetResRemapSet2(arg0);
        SlgUnit_SetMdlNumber((s32)arg0, 2, 0, -1);
    } else {
        fn_8012C9E8(arg0);
        SlgUnitChar10009_SetResRemapSet3(arg0);
        SlgUnit_SetMdlNumber((s32)arg0, 2, 0, -1);
    }
    return 0;
}

s32 SlgUnitChar10009_SuspendChar(SlgUnitChar10009 *arg0, s32 *arg1) {
    *arg1 = arg0->f4CC;
    return 4;
}

s32 SlgUnitChar10009_ResumeChar(SlgUnitChar10009 *arg0, s32 *arg1) {
    void fn_8012C9E8(SlgUnitChar10009 *);
    M2C_UNK SlgUnitChar10009_SetResRemapSet3(SlgUnitChar10009 *);
    M2C_UNK fn_8012CB4C(SlgUnitChar10009 *);
    M2C_UNK SlgUnitChar10009_SetResRemapSet2(SlgUnitChar10009 *);
    M2C_UNK SlgUnit_SetMdlNumber(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    temp_r0 = *arg1;
    arg0->f4CC = temp_r0;
    switch (temp_r0) {
    case 2:
        fn_8012CB4C(arg0);
        SlgUnitChar10009_SetResRemapSet2(arg0);
        SlgUnit_SetMdlNumber((s32)arg0, 2, 0, -1);
        break;
    case 3:
        fn_8012C9E8(arg0);
        SlgUnitChar10009_SetResRemapSet3(arg0);
        SlgUnit_SetMdlNumber((s32)arg0, 2, 0, -1);
        break;
    }
    return 4;
}

void fn_8012C9E8(SlgUnitChar10009 *arg0) {
    M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);
    s32 fn_801BFF68(s32, s32);

    SlgUnit_SetResRemap((s32)arg0, 6, 6);
    SlgUnit_SetResRemap((s32)arg0, 7, 7);
    SlgUnit_SetResRemap((s32)arg0, 8, 8);
    SlgUnit_SetResRemap((s32)arg0, 9, 9);
    SlgUnit_SetResRemap((s32)arg0, 0x10, 0x10);
    SlgUnit_SetResRemap((s32)arg0, 2, 0x43);
    arg0->f54 |= 0x10000;
    if (fn_801BFF68((s32)arg0, 1) != 0) {
        ((ActorVt *) arg0)->v48();
    }
    arg0->f54 |= 0x2000;
    arg0->f48 = 1;
    arg0->f54 |= 0x80000;
    arg0->f4CC = 1;
    arg0->f4D0 = 1;
}
M2C_UNK SlgUnitChar10009_SetResRemapSet3(SlgUnitChar10009 *arg0) {
    SlgUnit_SetResRemap((s32)arg0, 6, 0x43);
    SlgUnit_SetResRemap((s32)arg0, 7, 0x43);
    SlgUnit_SetResRemap((s32)arg0, 8, 0x43);
    SlgUnit_SetResRemap((s32)arg0, 9, 0x43);
    SlgUnit_SetResRemap((s32)arg0, 0x10, 0x43);
    SlgUnit_SetResRemap((s32)arg0, 2, 0x43);
    arg0->f4CC = 3;
}

M2C_UNK fn_8012CB4C(SlgUnitChar10009 *arg0) {
M2C_UNK SlgUnit_SetResRemap(s32,s32,s32);
SlgUnit_SetResRemap((s32)arg0,6,0x43);
SlgUnit_SetResRemap((s32)arg0,7,0x45);
SlgUnit_SetResRemap((s32)arg0,8,0x44);
SlgUnit_SetResRemap((s32)arg0,9,0x44);
SlgUnit_SetResRemap((s32)arg0,0x10,0x44);
SlgUnit_SetResRemap((s32)arg0,2,2);
arg0->f54&=~0x10000;
((ActorVt*)arg0)->v49();
arg0->f48=2;
arg0->f54&=~0x2000;
arg0->f54&=~0x80000;
arg0->f4CC=0;
arg0->f4D0=0;
return (u32)arg0->f54;
}

M2C_UNK SlgUnitChar10009_SetResRemapSet2(SlgUnitChar10009 *arg0) {
    SlgUnit_SetResRemap((s32)arg0, 6, 0x44);
    SlgUnit_SetResRemap((s32)arg0, 7, 0x44);
    SlgUnit_SetResRemap((s32)arg0, 8, 0x44);
    SlgUnit_SetResRemap((s32)arg0, 9, 0x44);
    SlgUnit_SetResRemap((s32)arg0, 0x10, 0x44);
    SlgUnit_SetResRemap((s32)arg0, 2, 0x44);
    arg0->f4CC = 2;
}

/* T_fn_8012CCA0_arg0: what arg0 of SlgUnitChar10009StateBeginTurn_ctor points to */
typedef struct T_fn_8012CCA0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; } T_fn_8012CCA0_arg0;
#ifdef TARGET_PC
void *SlgUnitChar10009StateBeginTurn_ctor(T_fn_8012CCA0_arg0 *arg0, ActorVt *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: state ctor args r4-r7 forwarded */
#else
void *SlgUnitChar10009StateBeginTurn_ctor(T_fn_8012CCA0_arg0 *arg0, ActorVt *arg1) {
#endif
    SlgUnit *self = (SlgUnit *)arg1;

    s32 v;

#ifdef TARGET_PC
    SlgUnitStateBeginTurn_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateBeginTurn_ctor(arg0);
#endif
    arg0->f10 = SlgUnitChar10009StateBeginTurn_vtbl;
    arg0->f34 = &SlgUnitChar10009StateBeginTurn_vtbl[14];
    arg0->f48 |= 0x10;
    v = self->f4CC;
    if (v == 0) {
        arg1->v44(0x1A, 1, -1);
    } else if (v == 1) {
        arg1->v44(0x19, 1, -1);
    }
    return arg0;
}

#ifdef TARGET_PC
void *SlgUnitChar10009StateLockon_ctor(SlgUnitChar10009StateLockon *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: state ctor args r4-r7 forwarded */
#else
void *SlgUnitChar10009StateLockon_ctor(SlgUnitChar10009StateLockon *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateLockon_ctor(void *);
#endif

    extern const f32 lbl_80572BA8;

#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateLockon_ctor(arg0);
#endif
    arg0->f10 = SlgUnitChar10009StateLockon_vtbl;
    arg0->f34.f0 = &SlgUnitChar10009StateLockon_vtbl[14];
    arg0->f70 = 0;
    arg0->f74 = lbl_80572BA8;
    return arg0;
}

void SlgUnitChar10009StateLockon_Phase2Pre(SlgUnitChar10009StateLockon *arg0) {
 M2C_UNK SlgUnitStateLockon_Phase2Pre(void *);
 M2C_UNK SlgUnit_UpdateTransform(void *);
 s32 IzAtan2Idx(f32,f32);
 extern T_lbl_8056FFBC *gSlgWork;
 extern const f32 lbl_80572BA8;
 SlgFreeCursorUnit *actor; SlgUnit *target; SlgFreeCursorUnit *p;
 s32 angle,diff,delta; f32 dt;
 SlgUnitStateLockon_Phase2Pre(arg0);
 target=(SlgUnit *)(*gSlgWork->fD40);
 SlgUnit_UpdateTransform(target);
 actor=arg0->f4C;
 SlgUnit_UpdateTransform(actor);
 angle=IzAtan2Idx(target->f29C-actor->f29C,target->f2A4-actor->f2A4);
 p=arg0->f4C;
 delta=angle-p->fF0;
 diff=(u16)delta|0xFFFF0000;
 if(delta>=0) diff=(u16)delta;
 if(diff>=0x8000) diff-=0xFFFF; else if(diff< -0x8000) diff+=0xFFFF;
 if((((diff >> 31) ^ diff) - (diff >> 31))<0x444) {
 p->fF0 = angle;
 arg0->f70=1;
 if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) dt=lbl_80572BA8;
 else dt=gSlgRoot->f50;
 arg0->f74+=dt;
 } else {
 s32 step=-0x444; if(diff>0) step=0x444;
 p->fF0+=step;
 }
 p=arg0->f4C;
 p->fA4|=0x02000000;
 p->fB0|=0x40;
 if(ActorVt_v21((ActorVt *)arg0)) arg0->f4|=0x08000000;
}

s32 SlgUnitChar10009StateLockon_Slot58(SlgUnitChar10009StateLockon *arg0) {
    return arg0->f70;
}

s32 SlgUnitChar10009StateLockon_Slot5C(SlgUnitChar10009StateLockon *arg0) {
#ifdef TARGET_PC
    s32 SlgUnitStateLockon_Slot5C(void *);
#else
    s32 SlgUnitStateLockon_Slot5C();
#endif
    s32 var_r31;

    var_r31 = 0;
#ifdef TARGET_PC
    if (((s32) arg0->f70 != 0) && (SlgUnitStateLockon_Slot5C(arg0) != 0)) { /* PC: r3 = arg0 per asm */
#else
    if (((s32) arg0->f70 != 0) && (SlgUnitStateLockon_Slot5C() != 0)) {
#endif
        var_r31 = 1;
    }
    return var_r31;
}

static inline u8 *GetData8056FF88(void) {
    extern SlgMain *gSlgMain;
    T_GetData8056FF88_mgr *mgr = (T_GetData8056FF88_mgr *)(gSlgMain != 0 ? gSlgMain->f8C : NULL);
    return mgr->f50;
}
static inline f32 *GetPos8056FF88(S_GetPos8056FF88_8012C514 *data) {
    return data->fE8 != 0 ? &data->f100 : &data->f50;
}
static inline f32 *GetRot8056FF88(S_GetPos8056FF88_8012C514 *data) {
    return data->fE8 != 0 ? &data->f110 : &data->f90;
}

void *SlgUnitChar10009StateAtkNormal_ctor(SlgUnitChar10009StateAtkNormal *arg0, SlgUnitChar10009 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    f32 IzVec2_Length(f32, f32);

    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80572BAC;
    extern const f32 lbl_80572BB0;
    extern const f32 lbl_80572BB4;
    SlgUnit *other;
    SlgFreeCursorUnit *src;
    u8 *data;
    Vec4f *v;
    Vec4f *d;
    s32 id;
    f32 ang;
    f32 lo;

    SlgUnitStateAtkNormal_ctor(arg0, (long)arg1, arg2, arg3, arg4);
    arg0->f10 = SlgUnitChar10009StateAtkNormal_vtbl;
    arg0->f34.f0 = &SlgUnitChar10009StateAtkNormal_vtbl[14];
    arg0->f48 |= 8;
    src = arg0->f4C;
    id = src->f94;
    other = gSlgWork->fBB4;
    if (id == 0x2719) {
        v = (Vec4f *)&src->fBC;
        d = (Vec4f *)&arg0->f9C;
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        arg0->fA0 = arg0->fA0 + lbl_80572BAC;
        SlgUnit_UpdateTransform(other);
        v = (Vec4f *)&other->f4AC;
        d = (Vec4f *)&arg0->fAC;
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
    } else if (id == 0x2722) {
        data = GetData8056FF88();
        v = (Vec4f *)GetPos8056FF88((S_GetPos8056FF88_8012C514 *)data);
        d = (Vec4f *)(&arg0->f8C);
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        v = (Vec4f *)GetRot8056FF88((S_GetPos8056FF88_8012C514 *)data);
        d = (Vec4f *)&arg0->fAC;
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        v = (Vec4f *)(&arg0->f8C);
        d = (Vec4f *)&arg0->f9C;
        d->x = v->x; d->y = v->y; d->z = v->z; d->w = v->w;
        arg0->fA0 = lbl_80572BAC + arg0->f4C->fC0;
    }
    src = arg0->f4C;
    ang = IzVec2_Length(other->fBC - src->fBC,
                      other->fC4 - src->fC4);
    src = arg0->f4C;
    lo = src->f264;
    arg0->f88 =
        lbl_80572BB4 * (ang / (src->f3A4 - lo)) + lbl_80572BB0;
    return arg0;
}

void SlgUnitChar10009StateAtkNormal_Phase2Pre(SlgUnitChar10009StateAtkNormal *arg0) {
extern SlgMain *gSlgMain;
extern const f32 lbl_80572BB8;
void IzVec_Lerp(void *,void *,void *,f32);
Vec4f_ED64 a,b;
T_fn_8012D144_g_f50 *dst;
T_fn_8012D144_g *g;
f32 delta,t;
s32 type=arg0->f4C->f94;
if(type==0x2719) {
if(arg0->f5C>=arg0->f88) {
g=(T_fn_8012D144_g *)(gSlgMain?gSlgMain->f8C:0);
dst=g->f50;
if(type==0x2719) {
a.v[0]=arg0->f9C;
a.v[1]=arg0->fA0;
a.v[2]=arg0->fA4;
a.v[3]=arg0->fA8;
}
dst->f30=a.v[0];
dst->f34=a.v[1];
dst->f38=a.v[2];
dst->f3C=a.v[3];
dst->f50=a.v[0];
dst->f54=a.v[1];
dst->f58=a.v[2];
dst->f5C=a.v[3];
dst->f40=a.v[0];
dst->f44=a.v[1];
dst->f48=a.v[2];
dst->f4C=a.v[3];
dst->f6C=1;
dst->f70=arg0->fAC;
dst->f74=arg0->fB0;
dst->f78=arg0->fB4;
dst->f7C=arg0->fB8;
dst->f90=arg0->fAC;
dst->f94=arg0->fB0;
dst->f98=arg0->fB4;
dst->f9C=arg0->fB8;
dst->f80=arg0->fAC;
dst->f84=arg0->fB0;
dst->f88=arg0->fB4;
dst->f8C=arg0->fB8;
dst->fAC=1;
}
} else if(type==0x2722) {
g=(T_fn_8012D144_g *)(gSlgMain?gSlgMain->f8C:0);
dst=g->f50;
delta=arg0->f5C-arg0->f88;
t=lbl_80572BB8<delta?lbl_80572BB8:delta;
IzVec_Lerp(&b,&arg0->f8C,&arg0->f9C,t/lbl_80572BB8);
dst->f30=b.v[0];
dst->f34=b.v[1];
dst->f38=b.v[2];
dst->f3C=b.v[3];
dst->f50=b.v[0];
dst->f54=b.v[1];
dst->f58=b.v[2];
dst->f5C=b.v[3];
dst->f40=b.v[0];
dst->f44=b.v[1];
dst->f48=b.v[2];
dst->f4C=b.v[3];
dst->f6C=1;
dst->f70=arg0->fAC;
dst->f74=arg0->fB0;
dst->f78=arg0->fB4;
dst->f7C=arg0->fB8;
dst->f90=arg0->fAC;
dst->f94=arg0->fB0;
dst->f98=arg0->fB4;
dst->f9C=arg0->fB8;
dst->f80=arg0->fAC;
dst->f84=arg0->fB0;
dst->f88=arg0->fB4;
dst->f8C=arg0->fB8;
dst->fAC=1;
}
}

void SlgUnitChar10009StateAtkNormal_Slot58(SlgUnitChar10009StateAtkNormal *arg0) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgSound_Play(s32, s32, s32, s32, s32, f32);
    M2C_UNK SlgUnitStateAtkNormal_Slot58(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern SlgMain *gSlgMain;
    extern const f32 lbl_80572BA8;
    SlgFreeCursorUnit *temp_r30;
    s32 var_r30;
    u32 temp_r29;
    void **var_r28;
    u32 i;
    SlgUnit *temp_r26;
    GnuMdlInfo_entry *var_r3;
    GnuMdlInfo *temp_r5;
    Obj80405F50_f9C *ctx;
    S801B3040 *obj;
    u32 temp_r3;
    s32 offset;

    temp_r30 = arg0->f4C;
    offset = arg0->f60 + 0x1B;
    if (temp_r30->f21C == NULL) {
        var_r30 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(temp_r30, offset);
        temp_r5 = temp_r30->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = 0;
        } else {
            var_r3 = &temp_r5->f1C[temp_r3];
        }
        if (var_r3 != NULL) {
            if (var_r3->f9 == 0) {
                var_r30 = 0;
            } else {
                var_r30 = var_r3->f4;
            }
        } else {
            var_r30 = 0;
        }
    }
    if (var_r30 != 0) {
        i = 0;
        temp_r29 = gSlgWork->fBB0;
        var_r28 = (void **) &gSlgWork->fBB4;
        while (i < temp_r29) {
            temp_r26 = (SlgUnit *)(*var_r28);
            obj = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r30, arg0->f60 + 0x2774, 0);
            if (obj != NULL) {
                obj->fFC = arg0->f88;
                SlgUnitAbk_AttachToUnit(obj, temp_r26->f90, -1);
            }
            if (arg0->f4C->f94 == 0x2719) {
                ctx = (void *) gSlgMain != NULL ? gSlgMain->f9C : 0;
                SlgSound_Play((s32)ctx->f48, 0x1F, 0, 1, -1, lbl_80572BA8);
            }
            var_r28++;
            i++;
        }
    }
    SlgUnitStateAtkNormal_Slot58(arg0);
}

s32 SlgUnitChar10009Thinker_IsThinkEnabled(SlgUnitChar10009Thinker *arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);
    SlgUnit *p;
    s32 r;

    if (arg1 == 3) {
        r = 0;
        p = arg0->f4C;
        if (arg0->f6C == 0 && p->f4D0 != 0) {
            r = 1;
        }
        return r;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

M2C_UNK SlgUnitChar10009_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitChar10009StateBeginTurn_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitChar10009StateLockon_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitChar10009StateAtkNormal_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
SlgUnit *SlgUnitChar10009Thinker_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
void SlgUnitChar10009_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10009_dtor(SlgUnit *, s32);
    SlgUnitChar10009_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}
void SlgUnitChar10009_OnMessageThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10009_OnMessage(SlgUnitChar10009 *arg0, s32 arg1);
    SlgUnitChar10009_OnMessage((SlgUnitChar10009 *)(arg0 - offsetof(SlgUnitChar10009, f34)), arg1);
}
void SlgUnitChar10009StateBeginTurn_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10009StateBeginTurn_dtor(SlgUnit *, s32);
    SlgUnitChar10009StateBeginTurn_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}
void SlgUnitChar10009StateLockon_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10009StateLockon_dtor(SlgUnit *, s32);
    SlgUnitChar10009StateLockon_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}
void SlgUnitChar10009StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10009StateAtkNormal_dtor(SlgUnit *, s32);
    SlgUnitChar10009StateAtkNormal_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitChar10009Thinker_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnit *SlgUnitChar10009Thinker_dtor(SlgUnit *, s32);
    SlgUnitChar10009Thinker_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar10023_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10023_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar10023_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar10023_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar10023_ctor(void *arg0);

static inline s32 SelValue8013AC4C(SlgUnit *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/sdata2_80572BA8.c) */
extern const f32 lbl_80572BA8 = 0.0f;
extern const f32 lbl_80572BAC = 150.0f;
extern const f32 lbl_80572BB0 = 1.0f;
extern const f32 lbl_80572BB4 = 4.0f;
extern const f32 lbl_80572BB8 = 30.0f;

} /* extern "C" */
