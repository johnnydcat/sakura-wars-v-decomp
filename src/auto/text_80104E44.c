/* Functions from 0x80104E44 to 0x80106484, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetActorAnimationA9B8_80104E44: first parameter of GetActorAnimationA9B8, GetActorEffectId17888 (merged) */
#define S_GetActorAnimationA9B8_80104E44_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_GetActorAnimationA9B8_80104E44 { S_GetActorAnimationA9B8_80104E44_MEMBERS } S_GetActorAnimationA9B8_80104E44;
/* S_SelectionIsInactive_80104E44: first parameter of SelectionIsInactive */
#define S_SelectionIsInactive_80104E44_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x31C]; \
    s32 f3B4;
typedef struct S_SelectionIsInactive_80104E44 { S_SelectionIsInactive_80104E44_MEMBERS } S_SelectionIsInactive_80104E44;
/* SlgUnitKusakageStateAtkSpecial: vtable SlgUnitKusakageStateAtkSpecial_vtbl (auto/text_80104E44.c) */
#define Obj803FAC00_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x54]; \
    s32 fA4; \
    s32 fA8;
typedef struct SlgUnitKusakageStateAtkSpecial { Obj803FAC00_MEMBERS } SlgUnitKusakageStateAtkSpecial;
/* SlgUnitKusakageThinker: vtable SlgUnitKusakageThinker_vtbl (auto/text_80104E44.c) */
#define Obj803FAC88_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    u8 p50[0x244]; \
    s32 f294;
typedef struct SlgUnitKusakageThinker { Obj803FAC88_MEMBERS } SlgUnitKusakageThinker;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FACE4_f2C Obj803FACE4_f2C;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801056B0_obj T_fn_801056B0_obj;
typedef struct T_GetActorAnimationA9B8_ret T_GetActorAnimationA9B8_ret;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x50]; \
    u8 f64[0x4]; \
    struct S_SelectionIsInactive_80104E44 *f68; \
    u8 p6C[0xB44]; \
    s32 fBB0; \
    void *fBB4[1];
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FACE4_f2C_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC;
struct Obj803FACE4_f2C { Obj803FACE4_f2C_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801056B0_obj_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x10]; \
    f32 fDC; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x10]; \
    s32 f10C; \
    s32 f110; \
    s32 f114; \
    s32 f118;
struct T_fn_801056B0_obj { T_fn_801056B0_obj_MEMBERS };
#define T_GetActorAnimationA9B8_ret_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_GetActorAnimationA9B8_ret { T_GetActorAnimationA9B8_ret_MEMBERS };
extern const f32 lbl_80572630;
extern const f32 lbl_80572634;
extern const f32 lbl_80572638;
extern const f32 lbl_8057263C;
extern const f32 lbl_80572640;
extern const f32 lbl_80572644;
extern const f32 lbl_80572648;
extern const f32 lbl_8057264C;
extern const f32 lbl_80572650;
extern const f32 lbl_80572654;
extern const f32 lbl_80572658;
extern const f32 lbl_8057265C;
extern const f32 lbl_80572660;
extern const f32 lbl_80572664;
extern const f32 lbl_80572668;
extern const f32 lbl_8057266C;
extern const u8 SlgThinkKusakageCustom1_strings[];

extern void *SlgUnitKusakageStateDestroy_vtbl[];
extern void *SlgUnitKusakageStateAtkSpecial_vtbl[];
extern void *SlgUnitKusakageThinker_vtbl[];
extern void *SlgThinkKusakageCustom1_vtbl[];
extern void *SlgUnitKusakage_vtbl[];

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
void SlgUnitStateAtkSpecial_Slot7C(void);
void SlgUnitStateAtkSpecial_Slot74(void);
void SlgUnitStateAtkSpecial_Slot70(void);
void SlgUnitStateAtkSpecial_Slot6C(void);
void SlgUnitStateAtkSpecial_Slot68(void);
void SlgUnitStateAtkSpecial_Slot64(void);
void SlgUnitStateAtkSpecial_Slot60(void);
void SlgUnitStateAtkSpecial_Slot5C(void);
void SlgUnitStateAtkSpecial_Slot58(void);
void SlgUnitStateAtkSpecial_Slot54(void);
void * SlgUnitKusakage_CreateThinker(s32 arg0);
s32 SlgUnitKusakage_CreateState(SlgUnitKusakage *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitKusakage_Phase2Pre(SlgUnitKusakage *arg0);
void SlgUnitKusakage_OnMessage(SlgUnitKusakage *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitKusakageStateAtkSpecial_Kill(void *arg0);
#else
void SlgUnitKusakageStateAtkSpecial_Kill(void);
#endif
void SlgUnitKusakageStateAtkSpecial_Phase2Pre(SlgUnitKusakageStateAtkSpecial *arg0);
void SlgUnitKusakageStateAtkSpecial_OnMessage(SlgUnitKusakageStateAtkSpecial *arg0,s32 arg1);
#ifdef TARGET_PC
void SlgUnitKusakageStateDestroy_Kill(void *arg0);
#else
void SlgUnitKusakageStateDestroy_Kill(void);
#endif
void SlgUnitKusakageStateDestroy_Phase2Pre(SlgUnitKusakageStateDestroy *arg0);
void * SlgThinkKusakageCustom1_dtor(SlgThinkKusakageCustom1 *arg0, s32 arg1);
void SlgThinkKusakageCustom1_Phase2(void *arg0);
void SlgUnitStateAtkSpecial_Slot78(void);
s32 SlgUnitKusakageThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitKusakageThinker_IsThinkEnabled(SlgUnitKusakageThinker *arg0, s32 arg1);
s32 SlgUnitKusakageThinker_CreateThink(SlgUnitKusakageThinker *arg0, s32 arg1);
s32 SlgUnitKusakage_dtor(SlgUnitKusakage *arg0, s32 arg1);
void * SlgUnitKusakageThinker_dtor(SlgUnitKusakageThinker *arg0, s32 arg1);
s32 SlgUnitKusakageStateAtkSpecial_dtor(SlgUnitKusakageStateAtkSpecial *arg0, s32 arg1);
s32 SlgUnitKusakageStateDestroy_dtor(SlgUnitKusakageStateDestroy *arg0, s32 arg1);
void SlgUnitKusakage_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitKusakage_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitKusakage_OnMessageThunk(s32 arg0);
#endif
void SlgThinkKusakageCustom1_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitKusakageThinker_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitKusakageStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitKusakageStateAtkSpecial_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitKusakageStateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
extern void SlgUnitStateAtkSpecial_Phase1Pre();
extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void SlgUnitStateAtkSpecial_Slot80();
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
void *SlgUnitKusakageStateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageStateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKusakageStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitKusakageStateAtkSpecial_vtbl[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageStateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitKusakageStateAtkSpecial_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKusakageStateAtkSpecial_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageStateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitKusakageStateAtkSpecial_OnMessageThunk, (void *)SlgUnitStateAtkSpecial_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C, (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C, (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C, (void *)SlgUnitStateAtkSpecial_Slot80, (void *)SlgUnitKusakageStateAtkSpecial_OnMessage };
void *SlgUnitKusakageThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakageThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitKusakageThinker_CreateThink, (void *)SlgUnitKusakageThinker_IsThinkEnabled, (void *)SlgUnitKusakageThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkKusakageCustom1_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkKusakageCustom1_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkKusakageCustom1_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkKusakageCustom1_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitKusakage_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitKusakage_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKusakage_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitKusakage_OnMessageThunk, (void *)SlgUnitKusakage_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitKusakage_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitKusakage_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);


void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

s32 GnkNew(s32);

void *GnkTask_New(s32);

s32 fn_801C113C(void *);
static inline BOOL SelectionIsInactive(S_SelectionIsInactive_80104E44 *obj) {
    return SlgGetCharCategory(obj->f94) == 0;
}
static inline BOOL SelectionStateIs(S_SelectionIsInactive_80104E44 *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK GnkPrintf(const void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);

static inline void *GetActorAnimationA9B8(S_GetActorAnimationA9B8_80104E44 *owner,s32 id,s32 variant) {
u32 index;
GnuMdlInfo *data;
GnuMdlInfo_entry *entry;
if(!owner->f21C) return 0;
index=SlgUnit_RemapResId(owner,id);
data=owner->f21C;
if(index>=data->f18->f8) entry=0;
else entry=&data->f1C[index];
if(entry) {
if((u8)variant>=entry->f8) return 0;
return &entry->f0[(u8)variant];
}
return 0;
}

static inline s32 GetActorEffectId17888(S_GetActorAnimationA9B8_80104E44 *owner, s32 id, u32 n) {
    u32 index;
    GnuMdlInfo *data;
    GnuMdlInfo_entry *entry;
    if (!owner->f21C) return 0;
    index = SlgUnit_RemapResId(owner, id);
    data = owner->f21C;
    if (index >= data->f18->f8) entry = 0;
    else entry = &data->f1C[index];
    if (entry) {
        if (entry->f9 <= n) return 0;
        return entry->f4 + n * 12;
    }
    return 0;
}

static inline void *FindObject(s32 id) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnits_FindByCharId();
    return (void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, id, 0);
}

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
void *SlgUnitKusakage_ctor(SlgUnitKusakage *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitKusakage_ctor(SlgUnitKusakage *arg0) {
#endif
#ifdef TARGET_PC
 M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
 M2C_UNK SlgUnit_ctor();
#endif
 M2C_UNK fn_801B2D98(s32,s32,s32);
 
#ifdef TARGET_PC
 SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
 SlgUnit_ctor(arg0);
#endif
 arg0->f10=((u8 *)SlgUnitKusakage_vtbl);
 arg0->f34=&SlgUnitKusakage_vtbl[14];
 arg0->f4CC=-1;
 arg0->f4D0=0;
 arg0->fBC=lbl_80572630;
 arg0->fC0=lbl_80572634;
 arg0->fC4=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 fn_801B2D98((s32)arg0,73,1);
fn_801B2D98((s32)arg0,113,1);
fn_801B2D98((s32)arg0,109,1);
fn_801B2D98((s32)arg0,105,1);
fn_801B2D98((s32)arg0,101,1);
fn_801B2D98((s32)arg0,97,1);
fn_801B2D98((s32)arg0,93,1);
fn_801B2D98((s32)arg0,89,1);
fn_801B2D98((s32)arg0,85,1);
fn_801B2D98((s32)arg0,81,1);
fn_801B2D98((s32)arg0,77,1);
 return arg0;
}

void *SlgUnitKusakage_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgUnitKusakageThinker *temp_r3;

    temp_r3 = GnkTask_New(0x298);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitKusakageThinker_vtbl);
        temp_r3->f34 = &SlgUnitKusakageThinker_vtbl[14];
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

s32 SlgUnitKusakage_CreateState(SlgUnitKusakage *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnitKusakageStateAtkSpecial_ctor();
#ifdef TARGET_PC
    void *SlgUnitKusakageStateDestroy_ctor(SlgUnitKusakageStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitKusakageStateDestroy_ctor();
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) return 0;
    temp_r6 = arg0->f4CC;
    if ((u32) arg0->f8C->f4 == (u32) arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= temp_r5->f18->f8) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (&temp_r5->f1C[temp_r3]);
                }
                if (var_r3_2 != NULL) {
                    if (var_r3_2->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3_2->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                SlgUnitAbk_AttachToUnit(result, arg0->f90, -1);
            }
        }
    }
    switch (arg1) {
    case 9:
        fn_801B4100((s32)arg0, 0x2B5C, 0x182B8);
        fn_801B4074((s32)arg0, 0x2B5C, 100, 1);
        break;
    case 0xF:
        var_r3 = (s32) GnkTask_New(0xAC);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakageStateAtkSpecial_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) GnkTask_New(0x7C);
        if (var_r3 != 0) {
            return (s32) SlgUnitKusakageStateDestroy_ctor((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        break;
    }
    return 0;
}

void SlgUnitKusakage_Phase2Pre(SlgUnitKusakage *arg0) {

extern T_lbl_8056FFBC *gSlgWork;
s32 found; S_SelectionIsInactive_80104E44 *obj;
IzTask_Phase2Pre(arg0);
if (!(arg0->f4&0x40000000)) {
found=(s32)FindObject(0x7D2);
obj=gSlgWork->f68;
if(obj != NULL && SelectionIsInactive(obj)) {
if(SelectionStateIs(obj,0)) { arg0->f48=1; return; }
if(SelectionStateIs(obj,1) && found==0) { arg0->f48=1; return; }
arg0->f48=2; return;
}
arg0->f48=2;
}
}

void SlgUnitKusakage_OnMessage(SlgUnitKusakage *arg0, s32 arg1) {
 M2C_UNK SlgUnit_OnMessage(void*,s32);
 void SlgMapSys_StartFade(s32,f32,f32);
 extern T_lbl_8056FF88 *gSlgMain;
 s32 idle;
 SlgUnit_OnMessage(arg0,arg1);
 switch(arg1) {
 case 16:
 if ((arg0->fA4&0x01000000) && SelectionStateIs(gSlgWork->f68,0)) {
 switch(gSlgWork->f68->f94) {
 case 1:
 arg0->fC4+=lbl_8057263C;
 arg0->fC0+=lbl_80572640;
 arg0->fBC+=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 break;
case 3:
 arg0->fC4+=lbl_80572644;
 arg0->fC0+=lbl_80572648;
 arg0->fBC+=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 break;
case 6:
 arg0->fC4+=lbl_8057264C;
 arg0->fC0+=lbl_80572650;
 arg0->fBC+=lbl_80572634;
 arg0->fC8=lbl_80572638;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 break;
 }
 arg0->fEC=0;
 arg0->fF0=0x8000;
 arg0->fF4=0;
 arg0->fA4|=0x02000000;
 arg0->fB0|=0x40;
 }
 if(gSlgWork->f68->f3B4==1) {
 SlgMapSys_StartFade(gSlgMain ? gSlgMain->f80 : 0,lbl_80572634,lbl_8057263C);
 arg0->f4D0=1;
 }
 break;
 case 17:
 if(arg0->f4D0!=0) {
 SlgMapSys_StartFade(gSlgMain ? gSlgMain->f80 : 0,lbl_80572638,lbl_80572634);
 arg0->f4D0=0;
 }
 break;
 }
}

#ifdef TARGET_PC
void * SlgUnitKusakageStateAtkSpecial_ctor(SlgUnitKusakageStateAtkSpecial *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitKusakageStateAtkSpecial_ctor(SlgUnitKusakageStateAtkSpecial *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageStateAtkSpecial_ctor(SlgUnitKusakageStateAtkSpecial *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitKusakageStateAtkSpecial_ctor(SlgUnitKusakageStateAtkSpecial *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r3 = arg0 */ /* PC: r4-r7 passed through */
#else
    SlgUnitStateAtkSpecial_ctor();
#endif
    arg0->f10 = SlgUnitKusakageStateAtkSpecial_vtbl;
    arg0->f34 = &SlgUnitKusakageStateAtkSpecial_vtbl[14];
    arg0->fA4 = 0;
    arg0->fA8 = 0;
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitKusakageStateAtkSpecial_Kill(void *arg0) { /* PC: tail call forwards r3 */
#else
void SlgUnitKusakageStateAtkSpecial_Kill(void) {
#endif
    M2C_UNK SlgUnitStateAtkSpecial_Kill();
#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_Kill(arg0);
#else
    SlgUnitStateAtkSpecial_Kill();
#endif
}

void SlgUnitKusakageStateAtkSpecial_Phase2Pre(SlgUnitKusakageStateAtkSpecial *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    s32 SlgUnits_FindByCharId();
    M2C_UNK fn_801B4074(s32,s32,s32,s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 result;
    IzTask_Phase2Pre(arg0);
    result = SlgUnit_FindFirstAbk(arg0->f4C,0x20);
    if (arg0->fA4==0 && result != 0) {
        if (SlgUnits_FindByCharId((s32)gSlgWork->f64,0x7D1,0) != 0) fn_801B4074(arg0->f4C,0x20,10,1);
        if (SlgUnits_FindByCharId((s32)gSlgWork->f64,0x7D2,0) != 0) fn_801B4074(arg0->f4C,0x20,20,1);
        arg0->fA4=1;
    }
    result = SlgUnit_FindFirstAbk(arg0->f4C,0x21);
    if (arg0->fA8==0 && result != 0) {
        if (SlgUnits_FindByCharId((s32)gSlgWork->f64,0x7D1,0) != 0) fn_801B4074(arg0->f4C,0x21,10,1);
        if (SlgUnits_FindByCharId((s32)gSlgWork->f64,0x7D2,0) != 0) fn_801B4074(arg0->f4C,0x21,20,1);
        arg0->fA8=1;
    }
}

void SlgUnitKusakageStateAtkSpecial_OnMessage(SlgUnitKusakageStateAtkSpecial *arg0,s32 arg1) {
    s32 fn_801C113C(void *);
    extern T_lbl_8056FFBC *gSlgWork;
void **p;
    T_fn_801056B0_obj *obj;
    s32 flag;
    f32 x,z;
    f32 nx,ny;
    obj=((void *)arg0->f4C);
    obj->fBC=obj->fDC;
    obj->fC0=obj->fE0;
    obj->fC4=obj->fE4;
    obj->fC8=obj->fE8;
    obj=((void *)arg0->f4C);
    obj->fEC=obj->f10C;
    obj->fF0=obj->f110;
    obj->fF4=obj->f114;
    obj->fF8=obj->f118;
    if(arg1==0x35) {
        s32 count;
        s32 i;
        i=0;
        count=gSlgWork->fBB0;
        p=gSlgWork->fBB4;
        while(i<count) {
            flag=fn_801C113C(*p)==0;
            if(flag) {
                obj=*p;
                obj->fEC=0;
                obj->fF0=0x4000;
                obj->fF4=0;
                obj->fA4|=0x02000000;
                obj->fB0|=0x40;
            } else {
                obj=*p;
                x=obj->fBC;
                z=obj->fC4;
                ny=obj->fC0+lbl_80572634;
                nx=x+lbl_80572654;
                obj->fBC=nx;
                obj->fC0=ny;
                obj->fC4=z+lbl_80572634;
                obj->fC8=lbl_80572638;
                obj->fA4|=0x02000000;
                obj->fB0|=0x40;
            }
            p++;i++;
        }
    }
}

#ifdef TARGET_PC
void * SlgUnitKusakageStateDestroy_ctor(SlgUnitKusakageStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
void * SlgUnitKusakageStateDestroy_ctor(SlgUnitKusakageStateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitKusakageStateDestroy_ctor(SlgUnitKusakageStateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitKusakageStateDestroy_ctor(SlgUnitKusakageStateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    M2C_UNK SlgUnit_Vibrate(s32, s32, void *);

    f32 v;
    u8 *p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = ((u8 *)SlgUnitKusakageStateDestroy_vtbl);
    v = lbl_80572634;
    arg0->f10 = (void *)p;
    arg0->f34.f0 = (void *)(p + 0x38);
    arg0->f74 = 0;
    arg0->f78 = v;
    SlgUnit_Vibrate((s32)arg0->f4C, 0x14, p + 0x38);
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitKusakageStateDestroy_Kill(void *arg0) { /* PC: tail call forwards r3 */
#else
void SlgUnitKusakageStateDestroy_Kill(void) {
#endif
#ifdef TARGET_PC
    void SlgUnitStateDestroy_Kill(void *);
#else
    M2C_UNK SlgUnitStateDestroy_Kill();
#endif

#ifdef TARGET_PC
    SlgUnitStateDestroy_Kill(arg0);
#else
    SlgUnitStateDestroy_Kill();
#endif
}

void SlgUnitKusakageStateDestroy_Phase2Pre(SlgUnitKusakageStateDestroy *arg0) {
M2C_UNK IzTask_Phase2Pre();
s32 SlgUnit_FindFirstAbk(s32, s32);
s32 SlgUnits_FindByCharId();
M2C_UNK fn_801B4074(s32,s32,s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FFC8 *gSlgRoot;
SlgFreeCursorUnit *p; s32 result; f32 dt;
#ifdef TARGET_PC
IzTask_Phase2Pre(arg0); /* PC: same call as in ..._AtkSpecial_Phase2Pre (callee ignores it) */
#else
IzTask_Phase2Pre();
#endif
p=arg0->f4C;
p->fB0|=0x8000000;
result=SlgUnit_FindFirstAbk((s32)arg0->f4C,4);
if (arg0->f74==0 && result) {
if(SlgUnits_FindByCharId((s32)gSlgWork->f64,0x7D1,0)) fn_801B4074((s32)arg0->f4C,4,0xC8,1);
if(SlgUnits_FindByCharId((s32)gSlgWork->f64,0x7D2,0)) fn_801B4074((s32)arg0->f4C,4,0x64,1);
arg0->f74=1;
}
if ((gSlgRoot->f5C->f18&0xED00000)==0xED00000) dt=lbl_80572634;
else dt=gSlgRoot->f50;
arg0->f78+=dt;
}

M2C_UNK SlgThinkKusakageCustom1_ctor(SlgThinkKusakageCustom1 *arg0,void *arg1,s32 arg2){
M2C_UNK SlgThinkBase_ctor(void *,s32,s32,s32);
f32 IzItoF(s32);
void *ScrSystem_Get();
f32 base,offset,scale;
s32 i;
T_lbl_8056FFC8_f5C *p;
SlgThinkBase_ctor(arg0,(s32)arg1,10,arg2);
arg0->f10=((u8 *)SlgThinkKusakageCustom1_vtbl);
arg0->f14=&SlgThinkKusakageCustom1_vtbl[3];
arg0->f0=0x434B4B42;
arg0->f34=0;
scale=lbl_80572660;
offset=lbl_8057265C;
base=lbl_80572658;
for(i=0;i<4;i++){
f32 x=base+(scale*IzItoF(i)+offset);
if(arg0->f2C->fBC<x){
arg0->f3C=i;
break;
}
}
p=ScrSystem_Get();
p->f18|=0x0EF08000;
GnkPrintf(((u8 *)SlgThinkKusakageCustom1_strings));
return (s32)arg0;
}

void *SlgThinkKusakageCustom1_dtor(SlgThinkKusakageCustom1 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    void *ScrSystem_Get();
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK SlgThinkBase_dtor();
    M2C_UNK GnkDelete(void *);
    
    extern const u8 SlgThinkKusakageCustom1_strings[];
    T_lbl_8056FFC8_f5C *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkKusakageCustom1_vtbl);
        arg0->f14 = &SlgThinkKusakageCustom1_vtbl[3];
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x2710);
        temp_r3 = ScrSystem_Get();
        temp_r3->f18 &= 0xF10F7FFF;
        GnkPrintf(((u8 *)((u8 *)SlgThinkKusakageCustom1_strings)) + 0x26);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_80105B1C_self_obj {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x28];
    f32 fBC;
} V_fn_80105B1C_self_obj;
void SlgThinkKusakageCustom1_Phase2(void *arg0) {
    typedef struct {
        u8 pad0[4];
        u32 flags;
        u8 pad8[0x24];
        V_fn_80105B1C_self_obj *obj;
        u8 pad30[4];
        s32 state;
        s32 dir;
        s32 count;
        s32 timer;
    } Self;
    extern T_lbl_8056FF40 *gSlgPadSys;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    s32 SlgPadSys_IsInputEnabled(void);
    M2C_UNK SlgUnits_FindByCharId();
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    M2C_UNK SlgUnit_RestoreMotion(s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK fn_801B4074(s32, s32, s32, s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void fn_801BFED8(void *, s16);
    M2C_UNK fn_801C6614(void *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK SlgUnit_SavePosition(s32);
    f32 IzItoF(s32);
    f32 IzFRand(f32);
    Self *self = arg0;
    SlgFreeCursorUnit *obj;
    s32 a;
    void *b;
    s32 held;
    s32 count;

    switch (self->state) {
    case 0:
        SlgUnit_RequestState(self->obj, 6, 0, 0, 1, lbl_80572634);
        if (SlgUnits_FindByCharId(gSlgWork->f64, 0x7D3, 0) && gSlgFlag->f248) {
            if (self->count > 1) {
                self->dir = 1;
            } else if (self->count < 1) {
                self->dir = 2;
            } else {
                self->flags |= 0x8000000;
                return;
            }
        } else if (self->count <= 0) {
            self->dir = 2;
        } else if (self->count >= 3) {
            self->dir = 1;
        } else if (IzFRand(lbl_80572664) > lbl_80572658) {
            self->dir = 1;
        } else {
            self->dir = 2;
        }
        if ((self->count <= 0 && self->dir == 1) || (self->count >= 3 && self->dir == 2)) {
            self->flags |= 0x8000000;
            return;
        }
        self->state = 1;
        break;
    case 1:
        if (GetActorAnimationA9B8((void *)self->obj, 0x44, 0) == NULL) {
            return;
        }
        if (self->dir == 1) {
            a = ((T_GetActorAnimationA9B8_ret *)GetActorAnimationA9B8((void *)self->obj, 0x44, 0))->f4;
            b = SlgUnit_CreateAbkFromDesc(self->obj, GetActorEffectId17888((void *)self->obj, 0x44, 0), 10000, 1);
            self->count--;
        } else {
            a = ((T_GetActorAnimationA9B8_ret *)GetActorAnimationA9B8((void *)self->obj, 0x44, 1))->f4;
            b = SlgUnit_CreateAbkFromDesc(self->obj, GetActorEffectId17888((void *)self->obj, 0x44, 1), 10000, 1);
            self->count++;
        }
        if (a != 0 && b != 0) {
            SlgUnit_SetMotion(self->obj, a);
            SlgUnitAbk_AttachToUnit(b, self->obj->f90, -1);
            obj = (void *)self->obj;
            self->timer = 0;
            self->state = 2;
            fn_801BFED8(obj, obj->f7E);
        }
        break;
    case 2:
        self->timer++;
        if (self->dir == 1) {
            f32 z, y, x, k, bz, bx;
            obj = (void *)self->obj;
            k = lbl_80572668;
            bx = obj->fBC;
            bz = obj->fC4;
            x = bx + k;
            z = bz + lbl_80572634;
            y = obj->fC0 + lbl_80572634;
            obj->fBC = x;
            obj->fC0 = y;
            obj->fC4 = z;
            obj->fC8 = lbl_80572638;
            obj->fA4 |= 0x2000000;
            obj->fB0 |= 0x40;
        } else {
            f32 z, y, x, k, bz, bx;
            obj = (void *)self->obj;
            k = lbl_8057266C;
            bx = obj->fBC;
            bz = obj->fC4;
            x = bx + k;
            z = bz + lbl_80572634;
            y = obj->fC0 + lbl_80572634;
            obj->fBC = x;
            obj->fC0 = y;
            obj->fC4 = z;
            obj->fC8 = lbl_80572638;
            obj->fA4 |= 0x2000000;
            obj->fB0 |= 0x40;
        }
        if (self->timer < 0x50) {
            if (self->timer < 10) {
                return;
            }
            if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) {
                held = 0;
            } else {
                held = (gSlgPadSys->f80 & 0x200020) != 0;
            }
            if (!held) {
                return;
            }
        }
        SlgUnit_RestoreMotion((s32)self->obj);
        self->timer = 0;
        count = self->count;
        if (!lbl_8056FF6C) {
            gSlgFlag->f254 = count;
        }
        self->obj->fBC = lbl_80572660 * IzItoF(self->count) + lbl_8057265C;
        SlgUnit_UpdateTransform(self->obj);
        SlgUnit_SavePosition((s32)self->obj);
        obj = (void *)self->obj;
        obj->fA4 |= 0x2000000;
        obj->fB0 |= 0x40;
        fn_801C6614(self->obj);
        self->flags |= 0x8000000;
        obj = (void *)self->obj;
        if (obj->f74 == obj->f72 && SlgUnit_FindFirstAbk((s32)obj, 0x43)) {
            fn_801B4074((s32)self->obj, 0x43, 100, 1);
        }
        self->flags |= 0x8000000;
        break;
    }
}

void SlgUnitStateAtkSpecial_Slot78(void) {

}

s32 SlgUnitKusakageThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost((void *) arg0, arg1); /* PC: tail call forwards r3/r4 */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitKusakageThinker_IsThinkEnabled(SlgUnitKusakageThinker *arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled();

    if (arg1 == 0xA) {
        if (arg0->f294 != 0) {
            return 0;
        }
        arg0->f294 = 1;
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1); /* PC: tail call forwards r3/r4 */
#else
    return SlgThinkCtrl_IsThinkEnabled();
#endif
}

s32 SlgUnitKusakageThinker_CreateThink(SlgUnitKusakageThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    M2C_UNK SlgThinkKusakageCustom1_ctor(SlgThinkKusakageCustom1 *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) GnkNew(0x44);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = &arg0->f34;
        }
        return SlgThinkKusakageCustom1_ctor(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

s32 SlgUnitKusakage_dtor(SlgUnitKusakage *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void *SlgUnitKusakageThinker_dtor(SlgUnitKusakageThinker *arg0, s32 arg1) {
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

s32 SlgUnitKusakageStateAtkSpecial_dtor(SlgUnitKusakageStateAtkSpecial *arg0, s32 arg1) {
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
    return (s32)arg0;
}

s32 SlgUnitKusakageStateDestroy_dtor(SlgUnitKusakageStateDestroy *arg0, s32 arg1) {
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
    return (s32)arg0;
}

void SlgUnitKusakage_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakage_dtor(SlgUnitKusakage *, s32);
    SlgUnitKusakage_dtor((SlgUnitKusakage *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitKusakage_OnMessageThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards r4 */
    SlgUnitKusakage_OnMessage((SlgUnitKusakage *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitKusakage_OnMessageThunk(s32 arg0) {
    void SlgUnitKusakage_OnMessage();
    SlgUnitKusakage_OnMessage((void *)(arg0 - 0x34));
}
#endif

void SlgThinkKusakageCustom1_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgThinkKusakageCustom1_dtor(SlgThinkKusakageCustom1 *, s32);
    SlgThinkKusakageCustom1_dtor((SlgThinkKusakageCustom1 *)((char *) arg0 - 0x14), arg1);
}

void SlgUnitKusakageThinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitKusakageThinker_dtor(SlgUnitKusakageThinker *, s32);
    SlgUnitKusakageThinker_dtor((SlgUnitKusakageThinker *)((char *) arg0 - 0x34), arg1);
}

void SlgUnitKusakageStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageStateAtkSpecial_dtor(SlgUnitKusakageStateAtkSpecial *, s32);
    SlgUnitKusakageStateAtkSpecial_dtor((SlgUnitKusakageStateAtkSpecial *)((char *)arg0 - 0x34), arg1);
}

void SlgUnitKusakageStateAtkSpecial_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitKusakageStateAtkSpecial_OnMessage(SlgUnitKusakageStateAtkSpecial *, s32);
    SlgUnitKusakageStateAtkSpecial_OnMessage((void *)(arg0 - 0x34), arg1);
}

void SlgUnitKusakageStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKusakageStateDestroy_dtor(SlgUnitKusakageStateDestroy *, s32);
    SlgUnitKusakageStateDestroy_dtor((SlgUnitKusakageStateDestroy *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKusakageLeftArm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKusakageLeftArm_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitKusakageLeftArm_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitKusakageLeftArm_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitKusakageLeftArm_ctor(void *arg0);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

/* data (moved from auto_data/sdata2_805725B0.c) */
const f32 lbl_80572630 = 340.0f;  /* 0x80572630 */
const f32 lbl_80572634 = 0.0f;  /* 0x80572634 */
const f32 lbl_80572638 = 1.0f;  /* 0x80572638 */
const f32 lbl_8057263C = 5.0f;  /* 0x8057263C */
const f32 lbl_80572640 = -117.0f;  /* 0x80572640 */
const f32 lbl_80572644 = -20.0f;  /* 0x80572644 */
const f32 lbl_80572648 = -137.0f;  /* 0x80572648 */
const f32 lbl_8057264C = 10.0f;  /* 0x8057264C */
const f32 lbl_80572650 = -108.0f;  /* 0x80572650 */
const f32 lbl_80572654 = -200.0f;  /* 0x80572654 */
const f32 lbl_80572658 = 50.0f;  /* 0x80572658 */
const f32 lbl_8057265C = -100.0f;  /* 0x8057265C */
const f32 lbl_80572660 = 220.0f;  /* 0x80572660 */
const f32 lbl_80572664 = 100.0f;  /* 0x80572664 */
const f32 lbl_80572668 = -2.75f;  /* 0x80572668 */
const f32 lbl_8057266C = 2.75f;  /* 0x8057266C */

/* data (moved from auto_data/rodata_803BC810.c) */
const u8 SlgThinkKusakageCustom1_strings[80] = "[SLG][Think] Start Kusakage Custom 1.\000[SLG][Think] End Kusakage Custom 1.";
