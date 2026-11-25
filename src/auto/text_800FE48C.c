/* Functions from 0x800FE48C to 0x800FFD04, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
struct SlgUnitGaranLeftArm2Thinker;
struct SlgUnitGaranLeftArm2Thinker;
struct SlgUnitGaranLeftArm2Thinker;
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B27DC.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* T800FF550_owner: object behind SlgThinkGaranLeftArm2Custom1_Phase2:owner (inferred from its accesses, s51) */
#define T800FF550_owner_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct T800FF550_owner { T800FF550_owner_MEMBERS } T800FF550_owner;
/* SlgUnitGaranLeftArm2Thinker: vtable SlgUnitGaranLeftArm2Thinker_vtbl (auto/text_800FE48C.c) */
#define Obj803F9D28_MEMBERS \
    u8 p0[0x34]; \
    u8 f34[0x18]; \
    void *f4C; \
    u8 p50[0x2C]; \
    s16 f7C; \
    s16 f7E; \
    u8 p80[0x260]; char f2E0[0x4];
typedef struct SlgUnitGaranLeftArm2Thinker { Obj803F9D28_MEMBERS } SlgUnitGaranLeftArm2Thinker;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_800FEA48_p T_fn_800FEA48_p;
typedef struct T_fn_800FEBF4_list T_fn_800FEBF4_list;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_800FEA48_p_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC;
struct T_fn_800FEA48_p { T_fn_800FEA48_p_MEMBERS };
#define T_fn_800FEBF4_list_MEMBERS \
    u8 p0[0x24]; \
    u32 f24; \
    struct GnuMdlInfo_item *f28;
struct T_fn_800FEBF4_list { T_fn_800FEBF4_list_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F9E08_f88_2 Obj803F9E08_f88_2;
#define Obj803F9E08_f88_2_MEMBERS \
    u8 p0[0xAC]; \
    volatile s32 fAC;
struct Obj803F9E08_f88_2 { Obj803F9E08_f88_2_MEMBERS };

extern void *SlgUnitGaranLeftArm2Thinker_vtbl[];
extern void *SlgThinkGaranLeftArm2Custom1_vtbl[];
extern void *SlgUnitGaranLeftArm2StateDestroy_vtbl[];
extern void *SlgUnitGaranLeftArm2StateAtkNormal_vtbl[];
extern void *SlgUnitGaranLeftArm2_vtbl[];

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
void SlgUnitStateAtkNormal_BeginStep(void);
void * SlgUnitGaranLeftArm2_CreateThinker(s32 arg0);
s32 SlgUnitGaranLeftArm2_CreateState(SlgUnitGaranLeftArm2 *arg0,s32 arg1,s32 arg2,s32 arg3);
void SlgUnitGaranLeftArm2_Phase2Pre(SlgUnitGaranLeftArm2 *arg0);
void SlgUnitGaranLeftArm2_OnMessage(SlgUnitGaranLeftArm2 *arg0, s32 arg1);
s32 SlgUnitGaranLeftArm2_SuspendChar(SlgUnitGaranLeftArm2 *arg0, void *arg1);
s32 SlgUnitGaranLeftArm2_ResumeChar(SlgUnitGaranLeftArm2 *arg0, void *arg1);
void SlgUnitGaranLeftArm2StateAtkNormal_Kill(SlgUnitGaranLeftArm2StateAtkNormal *arg0);
void SlgUnitGaranLeftArm2StateAtkNormal_Phase2Pre(SlgUnitGaranLeftArm2StateAtkNormal *arg0);
void SlgUnitGaranLeftArm2StateAtkNormal_OnMessage(SlgUnitGaranLeftArm2StateAtkNormal *arg0, s32 arg1);
void SlgUnitGaranLeftArm2StateDestroy_Kill(SlgUnitGaranLeftArm2StateDestroy *arg0);
void SlgUnitGaranLeftArm2StateDestroy_Phase2Pre(SlgUnitGaranLeftArm2StateDestroy *arg0);
M2C_UNK SlgThinkGaranLeftArm2Custom1_dtor(SlgThinkGaranLeftArm2Custom1 *arg0, s32 arg1);
void SlgThinkGaranLeftArm2Custom1_Phase2(SlgThinkGaranLeftArm2Custom1 *arg0);
s32 SlgUnitGaranLeftArm2Thinker_IsThinkEnabled(SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1);
s32 SlgUnitGaranLeftArm2Thinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitGaranLeftArm2Thinker_CreateThink(SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1);
s32 SlgUnitGaranLeftArm2_dtor(struct SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1);
s32 SlgUnitGaranLeftArm2StateAtkNormal_dtor(struct SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1);
s32 SlgUnitGaranLeftArm2StateDestroy_dtor(struct SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1);
M2C_UNK SlgUnitGaranLeftArm2Thinker_dtor(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGaranLeftArm2_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaranLeftArm2_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitGaranLeftArm2_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaranLeftArm2_OnMessageThunk(s32 arg0);
#endif
void SlgUnitGaranLeftArm2StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGaranLeftArm2StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitGaranLeftArm2StateDestroy_dtorThunk(s32 arg0, s32 arg1);
void SlgThinkGaranLeftArm2Custom1_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitGaranLeftArm2Thinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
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
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitGaranLeftArm2Thinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2Thinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2Thinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitGaranLeftArm2Thinker_CreateThink, (void *)SlgUnitGaranLeftArm2Thinker_IsThinkEnabled, (void *)SlgUnitGaranLeftArm2Thinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkGaranLeftArm2Custom1_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGaranLeftArm2Custom1_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkGaranLeftArm2Custom1_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkGaranLeftArm2Custom1_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitGaranLeftArm2StateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitGaranLeftArm2StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitGaranLeftArm2StateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitGaranLeftArm2StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitGaranLeftArm2StateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitGaranLeftArm2StateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitGaranLeftArm2StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitGaranLeftArm2StateAtkNormal_OnMessage };
void *SlgUnitGaranLeftArm2_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitGaranLeftArm2_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaranLeftArm2_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitGaranLeftArm2_OnMessageThunk, (void *)SlgUnitGaranLeftArm2_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaranLeftArm2_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitGaranLeftArm2_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitGaranLeftArm2_SuspendChar, (void *)SlgUnitGaranLeftArm2_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

typedef struct { s32 v[4]; } Vec4i_ED64;
typedef struct { f32 v[4]; } Vec4f_ED64;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#else
M2C_UNK SlgUnitStateAtkNormal_Kill();
#endif

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

extern "C" M2C_UNK IzMemCopy(s32, s32, s32);
extern "C" s32 GnkNew(s32);

extern "C" void *GnkTask_New(s32);

extern "C" M2C_UNK GnkPrintf(const void *, ...);
extern "C" M2C_UNK SlgThinkBase_dtor(void *, s32);
extern "C" M2C_UNK GnkDelete(void *);

extern "C" M2C_UNK SlgUnit_DeleteAbk(s32, s32);
extern "C" M2C_UNK IzTask_Phase2Pre(void *);

#pragma cplusplus reset

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
void *SlgUnitGaranLeftArm2_ctor(SlgUnitGaranLeftArm2 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitGaranLeftArm2_ctor(SlgUnitGaranLeftArm2 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor();
#endif
    f32 GnuValue_GetFloat(s32);
    f32 IzFAbs(f32);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitGaranLeftArm2_vtbl;
    arg0->f34 = &SlgUnitGaranLeftArm2_vtbl[14];
    arg0->f4D0 = 0;
    arg0->f4CC = 0;
    arg0->f4D4 = -1;
    arg0->f4D8 = 0;
    arg0->f4E8 = 0;
    arg0->f4E0 = arg0->f6E;
    arg0->f4E4 = IzFAbs(GnuValue_GetFloat((s32)arg0->f238_p->f7AC));
    return arg0;
}

void *SlgUnitGaranLeftArm2_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = PC_CAST(SlgThinkCtrl *) GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = SlgUnitGaranLeftArm2Thinker_vtbl;
        temp_r3->f34 = &SlgUnitGaranLeftArm2Thinker_vtbl[14];
    }
    return temp_r3;
}

s32 SlgUnitGaranLeftArm2_CreateState(SlgUnitGaranLeftArm2 *arg0,s32 arg1,s32 arg2,s32 arg3) {
#ifdef TARGET_PC
void *SlgUnitGaranLeftArm2StateAtkNormal_ctor(SlgUnitGaranLeftArm2StateAtkNormal *, s32, s32, s32, s32);void *SlgUnitGaranLeftArm2StateDestroy_ctor(SlgUnitGaranLeftArm2StateDestroy *, s32, s32, s32, s32);
#else
void *SlgUnitGaranLeftArm2StateAtkNormal_ctor();void *SlgUnitGaranLeftArm2StateDestroy_ctor();
#endif
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
s32 old,value,allocated;u32 index;GnuMdlInfo_entry *entry; void *result; GnuMdlInfo *table;
if(arg0->f4&0x40000000)return 0;
old=arg0->f4D4;
if(arg0->f8C->f4==arg0 && gSlgWork->f10!=2) {
if((u32)(arg1-3)<=3U || arg1==9)arg0->f4D4=0x182b8;
else arg0->f4D4=-1;
}else arg0->f4D4=-1;
if(old!=arg0->f4D4) {
if(old>=0)SlgUnit_DeleteAbk((s32)arg0,0x2b5c);
if(arg0->f4D4>=0) {
if(arg0->f21C==0) value=0;
else { index=SlgUnit_RemapResId(arg0,0x43); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
result=SlgUnit_CreateAbkFromDesc(arg0,value,0x2b5c,1);if(result) {
SlgUnitAbk_AttachToUnit(result,arg0->f46C->f90,-1);
}
}}
switch(arg1) {
case 9:
if(arg0->f21C==0) value=0;
else { index=SlgUnit_RemapResId(arg0,0x2a); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
result=SlgUnit_CreateAbkFromDesc(arg0,value,0x4e20,0);
arg0->f4D0=(s32)result;
SlgUnitAbk_AttachToUnit(result,arg0->f46C->f90,-1);
break;
case 14:
if(arg0->f4D0) {SlgUnit_DeleteAbk((s32)arg0,0x4e20);arg0->f4D0=0;}
#ifdef TARGET_PC
allocated=(s32)GnkTask_New(0x94);if(allocated)allocated=(s32)SlgUnitGaranLeftArm2StateAtkNormal_ctor((SlgUnitGaranLeftArm2StateAtkNormal *)allocated,(s32)arg0,arg1,arg2,arg3);return allocated;
#else
allocated=(s32)GnkTask_New(0x94);if(allocated)allocated=(s32)SlgUnitGaranLeftArm2StateAtkNormal_ctor(allocated,arg0,arg1,arg2,arg3);return allocated;
#endif
#ifdef TARGET_PC
case 21:allocated=(s32)GnkTask_New(0x84);if(allocated)return (s32)SlgUnitGaranLeftArm2StateDestroy_ctor((SlgUnitGaranLeftArm2StateDestroy *)allocated,(s32)arg0,arg1,arg2,arg3);return allocated;
#else
case 21:allocated=(s32)GnkTask_New(0x84);if(allocated)return (s32)SlgUnitGaranLeftArm2StateDestroy_ctor(allocated,arg0,arg1,arg2,arg3);return allocated;
#endif
}
return 0;
}

void SlgUnitGaranLeftArm2_Phase2Pre(SlgUnitGaranLeftArm2 *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern T_lbl_8056FFBC *gSlgWork;
        
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnitGaranLeftArm2_GetHeldUnit(SlgUnitGaranLeftArm2 *);
    void SlgUnitGaranLeftArm2_ReleaseHeldUnit(SlgUnitGaranLeftArm2 *, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_RestoreMotion(s32);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    GnuMdlInfo_entry *obj; GnuMdlInfo_item *entry; GnuMdlInfo *table;
    s32 res;
    void *p;
    s32 name;
    u32 index;
    f32 v;

    IzTask_Phase2Pre(arg0);
    if (arg0->f4 & 0x40000000) return;
    SlgUnitGaranLeftArm2_GetHeldUnit(arg0);
    switch (arg0->f4D8) {
    case 1:
        if (!arg0->f21C) entry = 0;
        else {
            index = SlgUnit_RemapResId(arg0, 0x44);
            table = arg0->f21C;
            if (index >= table->f18->f8) obj = 0;
            else obj = &table->f1C[index];
            if (obj) { if (!obj->f8) entry = 0; else entry = obj->f0; }
            else entry = 0;
        }
        res = entry->f4;
        if (!arg0->f21C) name = 0;
        else {
            index = SlgUnit_RemapResId(arg0, 0x43);
            table = arg0->f21C;
            if (index >= table->f18->f8) obj = 0;
            else obj = &table->f1C[index];
            if (obj) { if (obj->f9 <= 1) name = 0; else name = (s32)&obj->f4_p[1]; }
            else name = 0;
        }
        p = SlgUnit_CreateAbkFromDesc(arg0, name, 0x4E22, 1);
        if (!res || !p) break;
        SlgUnit_SetMotion(arg0->f46C, res);
        SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
        arg0->f4DC = 0.0f;
        SlgSePlay(0x49, 0, 1, -1, 0.0f);
        arg0->f4D8 = 2;
    case 2:
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) v = 0.0f;
        else v = gSlgRoot->f50;
        arg0->f4DC += v;
        if (arg0->f4DC > 60.0f) {
            SlgUnit_RestoreMotion((s32)arg0->f46C);
            SlgUnitGaranLeftArm2_ReleaseHeldUnit(arg0, 1);
            gSlgWork->f8 = 0;
            arg0->f4E8 = 0;
        }
        break;
    }
}

void SlgUnitGaranLeftArm2_OnMessage(SlgUnitGaranLeftArm2 *arg0, s32 arg1) {
#ifdef TARGET_PC
M2C_UNK SlgUnit_OnMessage(void *, s32);
#else
M2C_UNK SlgUnit_OnMessage();
#endif
void SlgUnitGaranLeftArm2_PlaceHeldUnit(SlgUnitGaranLeftArm2 *);
s32 SlgUnitGaranLeftArm2_GetHeldUnit(SlgUnitGaranLeftArm2 *);
void SlgUnitGaranLeftArm2_ReleaseHeldUnit(SlgUnitGaranLeftArm2 *, s32);
M2C_UNK fn_801C319C(s32);
extern T_lbl_8056FFBC *gSlgWork;extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FF68 *gSlgFlag;
s16 health; T_fn_800FEA48_p *p; s32 obj;
SlgUnit_OnMessage(arg0,arg1);
switch(arg1){
case 12: arg0->f4E0=arg0->f6E; break;
case 15:
if(SlgUnitGaranLeftArm2_GetHeldUnit(arg0)&&arg0->f4D8==0){
health=arg0->f6E;
if(arg0->f4E0-(f32)health>arg0->f4E4){
arg0->f4E0=(f32)health;
SlgUnitGaranLeftArm2_PlaceHeldUnit(arg0);
gSlgWork->f8=1;
arg0->f4D8=1;
}}
break;
case 78:
if(gSlgFlag->f2A0==arg0->f4CC){
p=(T_fn_800FEA48_p *)SlgUnitGaranLeftArm2_GetHeldUnit(arg0);
p->fAC&=~8;
SlgUnitGaranLeftArm2_ReleaseHeldUnit(arg0,0);
if(gSlgMain) obj=gSlgMain->f88;
else obj=0;
fn_801C319C(obj);
}
break;
}
}

s32 SlgUnitGaranLeftArm2_SuspendChar(SlgUnitGaranLeftArm2 *arg0, void *arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy((s32)arg1, (s32)&arg0->f4CC, sizeof(arg0->f4CC));
    return 4;
}

s32 SlgUnitGaranLeftArm2_ResumeChar(SlgUnitGaranLeftArm2 *arg0, void *arg1) {
    M2C_UNK IzMemCopy(s32, s32, s32);

    IzMemCopy((s32)&arg0->f4CC, (s32)arg1, sizeof(arg0->f4CC));
    return 4;
}

void SlgUnitGaranLeftArm2_PlaceHeldUnit(SlgUnitGaranLeftArm2 *arg0);
void SlgUnitGaranLeftArm2_PlaceHeldUnit(SlgUnitGaranLeftArm2 *arg0) {
    s32 SlgUnitGaranLeftArm2_GetHeldUnit(SlgUnitGaranLeftArm2 *);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    M2C_UNK fn_801C319C(s32);
    extern const Vec4 lbl_803BC850;
    
    Vec4 a;
    Vec4 b;
    S801B27DC *owner;
    T_fn_800FEBF4_list *list;
    GnuMdlInfo_item *q;
    u32 temp;
    s32 obj;
    s32 var_r30;
#ifdef TARGET_PC
    S801B27DC *temp_r3 = (S801B27DC *) SlgUnitGaranLeftArm2_GetHeldUnit(arg0);
#else
    S801B27DC *temp_r3 = (void *) SlgUnitGaranLeftArm2_GetHeldUnit(arg0);
#endif

    if (temp_r3 != NULL) {
        list = PC_CAST(T_fn_800FEBF4_list *) arg0->f220;
        q = list->f28;
        if (q == NULL || list->f24 <= 1) {
            var_r30 = 0;
        } else {
            var_r30 = q->f4;
        }
        if (var_r30 != 0) {
            a = lbl_803BC850;
            owner = (S801B27DC *)arg0->f46C;
            b.x = owner->fBC;
            b.y = owner->fC0;
            b.z = owner->fC4;
            b.w = owner->fC8;
            IzVec_Add(&a.x, &a.x, (s32) &b.x);
            temp_r3->fAC &= ~8;
            temp_r3->fB0 |= 8;
            temp_r3->fBC = a.x;
            temp_r3->fC0 = a.y;
            temp_r3->fC4 = a.z;
            temp_r3->fC8 = a.w;
            temp = ((u32)temp_r3->fA4);
            temp_r3->fEC = 0;
            temp_r3->fF0 = 0;
            temp_r3->fF4 = 0;
            temp_r3->fA4 = temp | 0x02000000;
            temp_r3->fB0 |= 0x40;
            SlgUnit_SetMotion(temp_r3, var_r30);
            temp_r3->f1C8 = 0.0f;
            if (gSlgMain) {
                obj = gSlgMain->f88;
            } else {
                obj = 0;
            }
            fn_801C319C(obj);
        }
    }
}

#pragma push
s32 SlgUnitGaranLeftArm2_GetHeldUnit(SlgUnitGaranLeftArm2 *arg0);
s32 SlgUnitGaranLeftArm2_GetHeldUnit(SlgUnitGaranLeftArm2 *arg0) {
    M2C_UNK SlgUnits_FindByCharId(S8019F284 *, s32, M2C_UNK, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    return SlgUnits_FindByCharId(&gSlgWork->f64_s, arg0->f4CC, 0, ((s32)gSlgWork));
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgUnitGaranLeftArm2_ReleaseHeldUnit(SlgUnitGaranLeftArm2 *arg0, s32 arg1);
void SlgUnitGaranLeftArm2_ReleaseHeldUnit(SlgUnitGaranLeftArm2 *arg0, s32 arg1) {
    extern Vec4i_ED64 lbl_803BC860;
    extern Vec4i_ED64 lbl_803BC870;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF88 *gSlgMain;

    s32 SlgUnitGaranLeftArm2_GetHeldUnit(SlgUnitGaranLeftArm2 *);
    s32 SlgMapSys_GetFieldGrid(void *, s32);
    s32 SlgGrid_FindFreePos(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
#ifdef TARGET_PC
    M2C_UNK SlgUnit_RestoreMotion(s32);
#else
    M2C_UNK SlgUnit_RestoreMotion();
#endif
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK SlgUnit_SavePosition(s32);
    SlgUnit *obj;
    Vec4i_ED64 a;
    Vec4i_ED64 b;
    Vec4f_ED64 out;
    void *p;
    u32 temp;
    u32 temp_a4;
    f32 resetValue;

    obj = (SlgUnit *)SlgUnitGaranLeftArm2_GetHeldUnit(arg0);
    if (obj != 0) {
#ifdef TARGET_PC
        SlgUnit_RestoreMotion((s32)obj);
#else
        SlgUnit_RestoreMotion();
#endif
        SlgUnit_RequestState((void *)obj, 2, 0, 0, 1, 0.0f);
        obj->fB0 &= ~8;
        if (arg1 != 0) {
            a = lbl_803BC860;
            b = lbl_803BC870;
            if (gSlgMain) {
                p = (void *)gSlgMain->f80;
            } else {
                p = NULL;
            }
#ifdef TARGET_PC
            ((s32 (*)(s32, void *, void *, void *, s32, s32, s32, s32, s32, s32, f32))SlgGrid_FindFreePos)(
                SlgMapSys_GetFieldGrid(p, arg0->f454),
                &out, &obj->f238_p->f294, &a, 0, 2, 0, 0, 0, 0, 1.10000002f); /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
            ((s32 (*)(s32, void *, void *, void *, s32, s32, f32))SlgGrid_FindFreePos)(
                SlgMapSys_GetFieldGrid(p, arg0->f454),
                &out, &obj->f238_p->f294, &a, 0, 2, 1.10000002f);
#endif
            obj->fBC = out.v[0];
            obj->fC0 = out.v[1];
            obj->fC4 = out.v[2];
            obj->fC8 = out.v[3];
            temp = obj->fA4;
            temp_a4 = temp | 0x02000000;
            temp = obj->fB0;
            temp |= 0x40;
            *(Vec4i_ED64 *)&obj->fEC = b;
            obj->fA4 = temp_a4;
            obj->fB0 = temp;
            SlgUnit_UpdateTransform((void *)obj);
            SlgUnit_SavePosition((s32)obj);
            fn_801CAC58((void *)obj);
        }
    }
    resetValue = 0.0f;
    arg0->f4CC = 0;
    arg0->f4D8 = 0;
    arg0->f4DC = resetValue;
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f240 = 0;
    }
}
#pragma pop
#ifdef TARGET_PC
void * SlgUnitGaranLeftArm2StateAtkNormal_ctor(SlgUnitGaranLeftArm2StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitGaranLeftArm2StateAtkNormal_ctor(SlgUnitGaranLeftArm2StateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitGaranLeftArm2StateAtkNormal_ctor(SlgUnitGaranLeftArm2StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitGaranLeftArm2StateAtkNormal_ctor(SlgUnitGaranLeftArm2StateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = SlgUnitGaranLeftArm2StateAtkNormal_vtbl;
    arg0->f34.f0 = &SlgUnitGaranLeftArm2StateAtkNormal_vtbl[14];
    arg0->f8C = 0;
    arg0->f90 = 0.0f;
    arg0->f48 |= 0x30;
    return arg0;
}

void SlgUnitGaranLeftArm2StateAtkNormal_Kill(SlgUnitGaranLeftArm2StateAtkNormal *arg0) {
#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#else
M2C_UNK SlgUnitStateAtkNormal_Kill();
#endif
M2C_UNK SlgUnit_SavePosition(s32);
M2C_UNK SlgUnit_UpdateTransform(void *);
M2C_UNK SlgUnit_RestoreMotion(s32);
M2C_UNK fn_801C319C(s32);
extern T_lbl_8056FFBC *gSlgWork;extern s32 lbl_8056FF6C;extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FF68 *gSlgFlag;

SlgUnit *p; s32 id; s32 obj;
SlgUnitStateAtkNormal_Kill(arg0);
p=(SlgUnit *)gSlgWork->f64_s.fB50[0];
arg0->f88=p;
arg0->f4C->f4CC=p->f94;
p=arg0->f88;
p->fAC|=8;
id=arg0->f88->f94;
if (!lbl_8056FF6C) gSlgFlag->f240=id;
p=arg0->f88;
p->fBC=525.0f;
p->fC0=2090.0f;
p->fC4=-405.0f;
p->fC8=1.0f;
p->fA4|=0x2000000;
p->fB0|=0x40;
SlgUnit_SavePosition((s32)arg0->f88);
SlgUnit_UpdateTransform(arg0->f88);
SlgUnit_RestoreMotion(arg0->f4C->f46C);
if (gSlgMain) obj=gSlgMain->f88; else obj=0;
fn_801C319C(obj);
}

#pragma cplusplus on
extern "C" void SlgUnitGaranLeftArm2StateAtkNormal_Phase2Pre(SlgUnitGaranLeftArm2StateAtkNormal *arg0) {
extern T_lbl_8056FFC8 *gSlgRoot;
extern T_lbl_8056FF88 *gSlgMain;

M2C_UNK fn_801C319C(s32);
f32 var_f1; s32 var_r3; Obj80406E20V *temp_r3; Obj803F9E08_f88_2 *temp_r4;
IzTask_Phase2Pre(arg0);
if (!(arg0->f4&0x40000000)) {
switch(arg0->f8C) {
case 0:
temp_r3=(Obj80406E20V *)arg0->f4C;
temp_r3->m801BE074(0x19,1,-1);
arg0->f8C=1;
case 1:
if ((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) var_f1=0.0f;
else var_f1=gSlgRoot->f50;
arg0->f90+=var_f1;
temp_r4=(Obj803F9E08_f88_2 *)arg0->f88;
if (!(temp_r4->fAC&8) && arg0->f4C->f46C_p->f1C8>105.0f) {
temp_r4->fAC|=8; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
if(gSlgMain) var_r3=gSlgMain->f88; else var_r3=0;
fn_801C319C(var_r3);
}
break;
}
}
}

void SlgUnitGaranLeftArm2StateAtkNormal_OnMessage(SlgUnitGaranLeftArm2StateAtkNormal *arg0, s32 arg1) {
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    f32 q[4];
    SlgUnit *p;

    if (arg1 == 0x2C) {
        q[0] = 864.0f;
        q[1] = 610.0f;
        q[2] = 624.0f;
        q[3] = 1.0f;
        IzVec_Add(q, q, (s32)&arg0->f4C->f46C_p->fBC);
        p = (SlgUnit *)gSlgWork->f64_s.fB50[0];
        p->fBC = q[0];
        p->fC0 = q[1];
        p->fC4 = q[2];
        p->fC8 = q[3];
        p->fA4 |= 0x02000000;
        p->fB0 |= 0x40;
        (arg0->f4C)->f4CC = p->f94;
        arg0->f88 = p;
    }
}
#pragma pop

#ifdef TARGET_PC
void *SlgUnitGaranLeftArm2StateDestroy_ctor(SlgUnitGaranLeftArm2StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitGaranLeftArm2StateDestroy_ctor(SlgUnitGaranLeftArm2StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = SlgUnitGaranLeftArm2StateDestroy_vtbl;
    arg0->f34.f0 = &SlgUnitGaranLeftArm2StateDestroy_vtbl[14];
    arg0->f74 = 0.0f;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f78 = SlgUnitGaranLeftArm2_GetHeldUnit((SlgUnitGaranLeftArm2 *)arg0->f4C);
    return arg0;
}

void SlgUnitGaranLeftArm2StateDestroy_Kill(SlgUnitGaranLeftArm2StateDestroy *arg0) {
    M2C_UNK SlgUnitStateDestroy_Kill(void *);
    void SlgUnitGaranLeftArm2_ReleaseHeldUnit(SlgUnitGaranLeftArm2 *, s32);
    
    SlgUnitStateDestroy_Kill(arg0);
    if (arg0->f78 != 0) {
        SlgUnitGaranLeftArm2_ReleaseHeldUnit((SlgUnitGaranLeftArm2 *)arg0->f4C, 1);
    }
}

void SlgUnitGaranLeftArm2StateDestroy_Phase2Pre(SlgUnitGaranLeftArm2StateDestroy *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    M2C_UNK fn_801B4100(s32, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    extern T_lbl_8056FFC8 *gSlgRoot;

    SlgFreeCursorUnit *obj; GnuMdlInfo_entry *entry; void *p; GnuMdlInfo *table;
    u32 index;
    s32 value;
    f32 v;
    f32 cur;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = gSlgRoot->f50;
    }
    cur = arg0->f74 + v;
    arg0->f74 = cur;
    if (arg0->f78 != 0 && arg0->f80 == 0 && cur > 93.0f) {
        SlgUnitGaranLeftArm2_PlaceHeldUnit((SlgUnitGaranLeftArm2 *)arg0->f4C);
        fn_801B4100((s32)arg0->f4C, 4, 100);
        obj = arg0->f4C;
        if (!obj->f21C) value = 0;
        else {
            index = SlgUnit_RemapResId(obj, 0x43);
            table = obj->f21C;
            if (index >= table->f18->f8) entry = PC_CAST(GnuMdlInfo_entry *) NULL;
            else entry = &table->f1C[index];
            if (entry) {
                if (entry->f9 <= 1) value = 0;
                else value = (s32)&entry->f4_p[1];
            } else value = 0;
        }
        p = SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0x4E22, 1);
        if (p) SlgUnitAbk_AttachToUnit(p, arg0->f4C->f46C_p->f90, -1);
        arg0->f80 = 1;
    }
    if (arg0->f7C == 0 && arg0->f74 > 90.0f) {
        fn_801B2D98(arg0->f4C->f46C, 0x26, 1);
        fn_801B2D98(arg0->f4C->f46C, 0x28, 1);
        arg0->f7C = 1;
    }
}

typedef struct Str803BC880 {
    /* 0x000 */ char s0[0x2C]; /* "[SLG][Think] Start Garan LeftArm2 Custom 1." */
    /* 0x02C */ char s2C[0x2A]; /* "[SLG][Think] End Garan LeftArm2 Custom 1." */
    /* 0x056 */ u8 pad56[0x2];
} Str803BC880;
M2C_UNK SlgThinkGaranLeftArm2Custom1_ctor(SlgThinkGaranLeftArm2Custom1 *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(const void *, ...);
    
    extern Str803BC880 SlgThinkGaranLeftArm2Custom1_strings;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = SlgThinkGaranLeftArm2Custom1_vtbl;
    arg0->f14 = &SlgThinkGaranLeftArm2Custom1_vtbl[3];
    arg0->f0 = 0x414C4742;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = SlgUnitGaranLeftArm2_GetHeldUnit(PC_CAST(SlgUnitGaranLeftArm2 *) arg0->f2C);
    GnkPrintf(SlgThinkGaranLeftArm2Custom1_strings.s0);
    return (M2C_UNK) arg0;
}

M2C_UNK SlgThinkGaranLeftArm2Custom1_dtor(SlgThinkGaranLeftArm2Custom1 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK GnkPrintf(const void *, ...);
#ifdef TARGET_PC
    M2C_UNK SlgThinkBase_dtor(void *, s32);
#else
    M2C_UNK SlgThinkBase_dtor();
#endif
    M2C_UNK GnkDelete(void *);
    
    extern Str803BC880 SlgThinkGaranLeftArm2Custom1_strings;

    if (arg0 != 0) {
        arg0->f10 = SlgThinkGaranLeftArm2Custom1_vtbl;
        arg0->f14 = &SlgThinkGaranLeftArm2Custom1_vtbl[3];
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x4E21);
        GnkPrintf(SlgThinkGaranLeftArm2Custom1_strings.s2C);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete((void *)arg0);
        }
    }
    return ((s32)arg0);
}

void SlgThinkGaranLeftArm2Custom1_Phase2(SlgThinkGaranLeftArm2Custom1 *arg0) {
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK fn_801C319C(s32);
    M2C_UNK SlgUnit_Vibrate(void *, s32);
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;    extern T_lbl_8056FFBC *gSlgWork;
    
    T800FF550_owner *owner;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    s32 value;
    void *obj1;
    void *obj2;
    void *cam;
    SlgFreeCursorUnit *t;
    f32 angle;

    switch (arg0->f34) {
    case 0:
        owner = PC_CAST(T800FF550_owner *) arg0->f2C;
        if (owner->f21C == NULL) value = 0;
        else {
            index = SlgUnit_RemapResId(owner, 0x43);
            table = PC_CAST(GnuMdlInfo *) owner->f21C;
            if (index >= table->f18->f8) entry = PC_CAST(GnuMdlInfo_entry *) NULL;
            else entry = &table->f1C[index];
            if (entry) {
                if (entry->f9 <= 2) value = 0;
                else value = (s32)&entry->f4_p[2];
            } else value = 0;
        }
        obj1 = SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x4E21, 1);
        owner = PC_CAST(T800FF550_owner *) arg0->f2C;
        if (owner->f21C == NULL) value = 0;
        else {
            index = SlgUnit_RemapResId(owner, 0x45);
            table = PC_CAST(GnuMdlInfo *) owner->f21C;
            if (index >= table->f18->f8) entry = PC_CAST(GnuMdlInfo_entry *) NULL;
            else entry = &table->f1C[index];
            if (entry) {
                if (entry->f9 == 0) value = 0;
                else value = entry->f4;
            } else value = 0;
        }
        obj2 = SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x4E21, 0);
        if (obj1 == NULL || obj2 == NULL) break;
        SlgUnit_RequestState(arg0->f2C, 6, 0, 0, 1, 0.0f);
        {
        SlgUnit *vV_fn_800FF550_arg0_f2C = arg0->f2C_a;
        SlgUnitAbk_AttachToUnit(obj1, vV_fn_800FF550_arg0_f2C->f46C->f90, -1);
        }
        {
        SlgUnit *vV_fn_800FF550_arg0_f2C2 = arg0->f2C_a;
        SlgUnitAbk_AttachToUnit(obj2, vV_fn_800FF550_arg0_f2C2->f46C->f90, -1);
        }
        arg0->f38 = 0;
#pragma cplusplus on
        ((Obj80406E20V *)arg0->f2C)->m801BE074(0x1A, 1, -1);
#pragma cplusplus reset
        t = PC_CAST(SlgFreeCursorUnit *) arg0->f2C;
        fn_801BFED8(t, t->f7E);
        arg0->f34 = 1;
    case 1:
        if (++arg0->f38 == 5) {
            SlgUnit_Vibrate(arg0->f2C, 0x14);
        }
        if (arg0->f38 <= 100) break;
#pragma cplusplus on
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xC);
#pragma cplusplus reset
        arg0->f34 = 2;
    case 2:
        {
        T_lbl_8056FF88 *vT_lbl_8056FF88 = (T_lbl_8056FF88 *)((void *)gSlgMain);
        cam = gSlgMain ? ((void *)vT_lbl_8056FF88->f88) : 0;
        }
        if (cam == NULL) break;
        angle = fn_801AFD10(cam, arg0->f2C, (void *)arg0->f3C, 0, 0, 1);
        {
        SlgUnit *vV_fn_800FF550_arg0_f3C = (SlgUnit *)arg0->f3C;
        vV_fn_800FF550_arg0_f3C->fA4 |= 0x01000000;
        }
        {
        SlgUnit *vV_fn_800FF550_arg0_f2C3 = arg0->f2C_a;
        {
        SlgUnit *vV_fn_800FF550_arg0_f3C2 = (SlgUnit *)arg0->f3C;
        SlgUnitSys_AddDamage(cam, vV_fn_800FF550_arg0_f2C3->f90, vV_fn_800FF550_arg0_f3C2->f90, 0, 1, 0.0f, angle, 0.0f);
        }
        }
        {
        SlgUnit *vV_fn_800FF550_arg0_f2C4 = arg0->f2C_a;
        SlgUnitSys_AddDamage(cam, -1, vV_fn_800FF550_arg0_f2C4->f90, 0, 1, 0.0f, -angle, 0.0f);
        }
#pragma cplusplus on
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xD);
        {
        ((Obj80406E20V *)arg0->f2C)->m8019A3D0(0xE);
        }
#pragma cplusplus reset
        t = PC_CAST(SlgFreeCursorUnit *) (void *)arg0->f3C;
        if ((f32)t->f6E <= -angle) {
            t->fB0 |= 4;
            {
            SlgUnit *vV_fn_800FF550_arg0_f3C3 = (SlgUnit *)arg0->f3C;
            vV_fn_800FF550_arg0_f3C3->fAC &= ~8;
            }
            arg0->f3C = 0;
            {
            SlgUnit *vV_fn_800FF550_arg0_f2C5 = arg0->f2C_a;
            vV_fn_800FF550_arg0_f2C5->f4CC = 0;
            }
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f240 = 0;
            }
            fn_801C319C(gSlgMain ? gSlgMain->f88 : 0);
        }
        arg0->f34 = 3;
    case 3:
        if (gSlgWork->f10 != 2) {
            arg0->f4 |= 0x08000000;
        }
        break;
    }
}

typedef struct V_fn_800FF940_s32_arg0_arg1 {
    u8 p0[0x60];
    s32 f60;
} V_fn_800FF940_s32_arg0_arg1;
s32 SlgUnitGaranLeftArm2Thinker_IsThinkEnabled(SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_IsThinkEnabled();
#endif
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 x;
 s16 a,b,rem;
 s32 v;
    {
    V_fn_800FF940_s32_arg0_arg1 *vV_fn_800FF940_s32_arg0_arg1 = (V_fn_800FF940_s32_arg0_arg1 *)((s32 *) arg0 + arg1);
    if (vV_fn_800FF940_s32_arg0_arg1->f60 != 0) return 0;
    }
    x = gSlgFlag->f240;
    switch (arg1) {
    case 3:
        if (x == 0) {
            arg0=PC_CAST(SlgUnitGaranLeftArm2Thinker *) arg0->f4C;
            b=arg0->f7E;
            a=arg0->f7C;
            rem=a%b;
            v=rem ? rem : b;
            if((s16)(a+(b-v))>0) return 1;
        }
        return 0;
    case 10: {
        s16 a,b,rem;
        s32 v;
        if (x > 0) {
            arg0=PC_CAST(SlgUnitGaranLeftArm2Thinker *) arg0->f4C;
            b=arg0->f7E;
            a=arg0->f7C;
            rem=a%b;
            v=rem ? rem : b;
            if((s16)(a+(b-v))>0) return 1;
        }
        return 0;
    }
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
#else
    return SlgThinkCtrl_IsThinkEnabled();
#endif
}

s32 SlgUnitGaranLeftArm2Thinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost((void *)arg0, arg1);
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitGaranLeftArm2Thinker_CreateThink(SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    M2C_UNK SlgThinkGaranLeftArm2Custom1_ctor(SlgThinkGaranLeftArm2Custom1 *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) GnkNew(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = arg0->f34;
        }
        return SlgThinkGaranLeftArm2Custom1_ctor(PC_CAST(SlgThinkGaranLeftArm2Custom1 *) temp_r3, temp_r4, ((s32)arg0->f4C));
    }
    return 0;
out:
    return (s32) temp_r3;
}

s32 SlgUnitGaranLeftArm2_dtor(SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

s32 SlgUnitGaranLeftArm2StateAtkNormal_dtor(SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

s32 SlgUnitGaranLeftArm2StateDestroy_dtor(SlgUnitGaranLeftArm2Thinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK SlgUnitGaranLeftArm2Thinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitGaranLeftArm2Thinker *p;

    p = (SlgUnitGaranLeftArm2Thinker *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(&p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitGaranLeftArm2_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitGaranLeftArm2_dtor(struct SlgUnitGaranLeftArm2Thinker *, s32);
    SlgUnitGaranLeftArm2_dtor((struct SlgUnitGaranLeftArm2Thinker *)(arg0 - offsetof(SlgUnit, f34)), arg1);
#else
void SlgUnitGaranLeftArm2_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitGaranLeftArm2_dtor();
    SlgUnitGaranLeftArm2_dtor(arg0 - offsetof(SlgUnit, f34));
#endif
}

#ifdef TARGET_PC
void SlgUnitGaranLeftArm2_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGaranLeftArm2_OnMessage(SlgUnitGaranLeftArm2 *, s32);
    SlgUnitGaranLeftArm2_OnMessage((SlgUnitGaranLeftArm2 *)(arg0 - offsetof(SlgUnit, f34)), arg1);
#else
void SlgUnitGaranLeftArm2_OnMessageThunk(s32 arg0) {
    void SlgUnitGaranLeftArm2_OnMessage();
    SlgUnitGaranLeftArm2_OnMessage(arg0 - offsetof(SlgUnit, f34));
#endif
}

void SlgUnitGaranLeftArm2StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaranLeftArm2StateAtkNormal_dtor(struct SlgUnitGaranLeftArm2Thinker *, s32);
    SlgUnitGaranLeftArm2StateAtkNormal_dtor((SlgUnitGaranLeftArm2Thinker *)(arg0 - offsetof(SlgUnitGaranLeftArm2Thinker, f34)), arg1);
}

void SlgUnitGaranLeftArm2StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitGaranLeftArm2StateAtkNormal_OnMessage(SlgUnitGaranLeftArm2StateAtkNormal *, s32);
    SlgUnitGaranLeftArm2StateAtkNormal_OnMessage((SlgUnitGaranLeftArm2StateAtkNormal *)(arg0 - offsetof(SlgUnitGaranLeftArm2StateAtkNormal, f34)), arg1);
}

void SlgUnitGaranLeftArm2StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaranLeftArm2StateDestroy_dtor(struct SlgUnitGaranLeftArm2Thinker *, s32);
    SlgUnitGaranLeftArm2StateDestroy_dtor((SlgUnitGaranLeftArm2Thinker *)(arg0 - offsetof(SlgUnitGaranLeftArm2Thinker, f34)), arg1);
}

void SlgThinkGaranLeftArm2Custom1_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkGaranLeftArm2Custom1_dtor(SlgThinkGaranLeftArm2Custom1 *, s32);
    SlgThinkGaranLeftArm2Custom1_dtor((SlgThinkGaranLeftArm2Custom1 *)(arg0 - offsetof(SlgThinkGaranLeftArm2Custom1, f14)), arg1);
}

void SlgUnitGaranLeftArm2Thinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaranLeftArm2Thinker_dtor(s32, s32);
    SlgUnitGaranLeftArm2Thinker_dtor(arg0 - offsetof(SlgUnit, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitGaran1003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran1003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifdef TARGET_PC
    void *SlgUnitGaran1003_ctor(void *, s32, s32, s32, void *);
#else
    void *SlgUnitGaran1003_ctor();
#endif
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
#ifdef TARGET_PC
        SlgUnitGaran1003_ctor(temp_r3, (s32)arg0, arg1, arg2, (void *)arg3);
#else
        SlgUnitGaran1003_ctor(temp_r3, arg0, arg1, arg2, arg3);
#endif
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#ifdef TARGET_PC
void * SlgUnitGaran1003_ctor(void *arg0, s32, s32, s32, void *);
#else
void * SlgUnitGaran1003_ctor(void *arg0);
#endif

s32 SlgGrid_FindFreePos(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

const Vec4 lbl_803BC850 = { -10.0f, 20.0f, -8.0f, 0.0f };
__declspec(section ".rodata") Vec4i_ED64 lbl_803BC860 = { { 1120403456, 1157234688, -1046478848, 0 } };
__declspec(section ".rodata") Vec4i_ED64 lbl_803BC870 = { { 0, 49152, 0, 0 } };
__declspec(section ".rodata") Str803BC880 SlgThinkGaranLeftArm2Custom1_strings = {
    "[SLG][Think] Start Garan LeftArm2 Custom 1.",
    "[SLG][Think] End Garan LeftArm2 Custom 1."
};
