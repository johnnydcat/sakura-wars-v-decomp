/* Functions from 0x801125B8 to 0x801143CC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/S8019F284.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/HyBase.h"
#include "cls/S801B3040.h"
#include "cls/GnuMdlInfo.h"
#include "cpp/SlgUnit.hpp"

typedef struct Str803BCF10 {
    /* 0x000 */ char s0[0x27]; /* "[SLG][Think] Start Tenkafubu Custom 1." */
    /* 0x027 */ char s27[0x25]; /* "[SLG][Think] End Tenkafubu Custom 1." */
    /* 0x04C */ u8 pad4C[0x4];
} Str803BCF10;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801137E4_0 { u8 p0[0x18]; s32 f18; } Vfn_801137E4_0;
typedef struct Vfn_80112E48_row {
    u8 p0[0x2C];
    u8 f2C[0x6C];
    s32 f98;
    u8 p9C[0x24];
    s32 fC0;
} Vfn_80112E48_row;
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S_GetActorAnimationA9B8_801125B8_f21C: object pointed to by S_GetActorAnimationA9B8_801125B8.f21C (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_GetActorAnimationA9B8_801125B8_f21C_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x8]; \
    struct GnuMdlInfo_f18 *f18; \
    struct GnuMdlInfo_entry *f1C;
typedef struct S_GetActorAnimationA9B8_801125B8_f21C { S_GetActorAnimationA9B8_801125B8_f21C_MEMBERS } S_GetActorAnimationA9B8_801125B8_f21C;
/* S_GetActorAnimationA9B8_801125B8: first parameter of GetActorAnimationA9B8 */
#define S_GetActorAnimationA9B8_801125B8_MEMBERS \
    u8 p0[0x21C]; \
    struct S_GetActorAnimationA9B8_801125B8_f21C *f21C;
typedef struct S_GetActorAnimationA9B8_801125B8 { S_GetActorAnimationA9B8_801125B8_MEMBERS } S_GetActorAnimationA9B8_801125B8;
/* SlgUnitTenkafubuStateDestroy: vtable SlgUnitTenkafubuStateDestroy_vtbl (auto/text_801125B8.c) */
#define Obj803FC388_MEMBERS \
    u8 p0[0x4C]; \
    struct SlgUnit *f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct SlgUnitTenkafubuStateDestroy { Obj803FC388_MEMBERS } SlgUnitTenkafubuStateDestroy;
/* SlgUnitTenkafubuThinker: vtable SlgUnitTenkafubuThinker_vtbl (auto/text_801125B8.c) */
typedef struct SlgUnitTenkafubuThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
    u8 p50[0x244];
    s32 f294;
} SlgUnitTenkafubuThinker;
#define Obj803FC550_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x170]; \
    struct HyObject *f1A8; \
    u8 p1AC[0x1C]; \
    f32 f1C8; \
    u8 p1CC[0x50]; \
    struct S_GetActorAnimationA9B8_801125B8_f21C *f21C; \
    u8 p220[0x19C]; \
    f32 f3BC; \
    f32 f3C0; \
    f32 f3C4; \
    f32 f3C8; \
    u8 p3CC[0x2C]; \
    s32 f3F8; \
    u8 p3FC[0xD0]; \
    s32 f4CC; \
    s32 f4D0; \
    f32 f4D4; \
    f32 f4D8;
typedef struct SlgUnitTenkafubu { Obj803FC550_MEMBERS } SlgUnitTenkafubu;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_801132F0_table T_fn_801132F0_table;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x64]; \
    union { \
        S8019F284 f64_s; /* the stage actor manager (cls/GameGlobals.h) */ \
        struct { \
            u8 p64[0x1C4]; \
            void * f228; \
            u8 p22C[0x188]; \
            s32 f3B4; \
            u8 p3B8[0x7F8]; \
            u32 fBB0; \
            struct T_lbl_8056FFBC_fBB4 *fBB4; \
        }; \
    };
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_fn_801132F0_table_MEMBERS \
    u8 p0[0x80]; \
    u32 f80; \
    void **f84;
struct T_fn_801132F0_table { T_fn_801132F0_table_MEMBERS };
extern const f32 lbl_805727E8;
extern const f32 lbl_805727EC;
extern const f32 lbl_805727F0;
extern const f32 lbl_805727F4;
extern const f32 lbl_805727F8;
extern const f32 lbl_805727FC;
extern const f32 lbl_80572800;
extern const f32 lbl_80572804;
extern const f32 lbl_80572808;
extern const f32 lbl_8057280C;
extern const f32 lbl_80572810;
extern const f32 lbl_80572814;
extern const f32 lbl_80572818;
extern const f32 lbl_8057281C;

extern void *SlgUnitTenkafubuStateDestroy_vtbl[];
extern void *SlgUnitTenkafubuStateAtkSpecial_vtbl[];
extern void *SlgUnitTenkafubuStateAtkNormal_vtbl[];
extern void *SlgUnitTenkafubuThinker_vtbl[];
extern void *SlgThinkTenkafubuCustom1_vtbl[];
extern void *SlgUnitTenkafubu_vtbl[];

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
void SlgUnitStateAtkNormal_BeginStep(void);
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
void SlgUnitStateAtkSpecial_Slot78(void);
void * SlgUnitTenkafubu_CreateThinker(s32 arg0);
#ifdef TARGET_PC
void SlgUnitTenkafubu_Kill(s32 arg0);
#else
void SlgUnitTenkafubu_Kill(void);
#endif
s32 SlgUnitTenkafubu_CreateState(SlgUnitTenkafubu *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitTenkafubu_Phase2Pre(SlgUnitTenkafubu *arg0);
void SlgUnitTenkafubuStateAtkNormal_Kill(SlgUnitTenkafubuStateAtkNormal *arg0);
void SlgUnitTenkafubuStateAtkNormal_Phase2Pre(SlgUnitTenkafubuStateAtkNormal *arg0);
M2C_UNK SlgUnitTenkafubuStateAtkNormal_OnMessage(SlgUnitTenkafubuStateAtkNormal *arg0, s32 arg1);
void SlgUnitTenkafubuStateAtkNormal_Slot58(SlgUnitTenkafubuStateAtkNormal *arg0);
void SlgUnitTenkafubuStateAtkSpecial_Kill(SlgUnitTenkafubuStateAtkSpecial *arg0);
void SlgUnitTenkafubuStateAtkSpecial_Phase2Pre(SlgUnitTenkafubuStateAtkSpecial *arg0);
void SlgUnitTenkafubuStateAtkSpecial_OnMessage(s32 arg0);
void SlgUnitTenkafubuStateDestroy_Kill(SlgUnitTenkafubuStateDestroy *arg0);
void SlgUnitTenkafubuStateDestroy_Phase2Pre(SlgUnitTenkafubuStateDestroy *arg0);
void * SlgThinkTenkafubuCustom1_dtor(SlgThinkTenkafubuCustom1 *arg0, s32 arg1);
void SlgThinkTenkafubuCustom1_Phase2(SlgThinkTenkafubuCustom1 *arg0);
s32 SlgUnitTenkafubuThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitTenkafubuThinker_IsThinkEnabled(SlgUnitTenkafubuThinker *arg0, s32 arg1);
s32 SlgUnitTenkafubuThinker_CreateThink(SlgUnitTenkafubuThinker *arg0, s32 arg1);
M2C_UNK SlgUnitTenkafubu_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitTenkafubuThinker_dtor(s32 arg0, s32 arg1);
M2C_UNK SlgUnitTenkafubuStateAtkNormal_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitTenkafubuStateAtkSpecial_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitTenkafubuStateDestroy_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitTenkafubu_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitTenkafubu_dtorThunk(s32 arg0);
#endif
void SlgThinkTenkafubuCustom1_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitTenkafubuThinker_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitTenkafubuStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitTenkafubuStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitTenkafubuStateAtkNormal_OnMessageThunk(s32 arg0);
#endif
void SlgUnitTenkafubuStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitTenkafubuStateAtkSpecial_OnMessageThunk(s32 arg0);
void SlgUnitTenkafubuStateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnit_SlotB0(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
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
extern void SlgUnit_OnMessage();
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
void *SlgUnitTenkafubuStateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitTenkafubuStateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTenkafubuStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitTenkafubuStateAtkSpecial_vtbl[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuStateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitTenkafubuStateAtkSpecial_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTenkafubuStateAtkSpecial_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuStateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitTenkafubuStateAtkSpecial_OnMessageThunk, (void *)SlgUnitStateAtkSpecial_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C, (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C, (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C, (void *)SlgUnitStateAtkSpecial_Slot80, (void *)SlgUnitTenkafubuStateAtkSpecial_OnMessage };
void *SlgUnitTenkafubuStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitTenkafubuStateAtkNormal_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTenkafubuStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitTenkafubuStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitTenkafubuStateAtkNormal_Slot58, (void *)SlgUnitTenkafubuStateAtkNormal_OnMessage };
void *SlgUnitTenkafubuThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubuThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitTenkafubuThinker_CreateThink, (void *)SlgUnitTenkafubuThinker_IsThinkEnabled, (void *)SlgUnitTenkafubuThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkTenkafubuCustom1_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkTenkafubuCustom1_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkTenkafubuCustom1_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkTenkafubuCustom1_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitTenkafubu_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubu_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitTenkafubu_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTenkafubu_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTenkafubu_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitTenkafubu_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitTenkafubu_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);

f32 HyObject_GetFrameCount(void *);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

M2C_UNK IzMtx_Copy(void *, void *);

M2C_UNK IzMemCopy(s32, s32, s32);
s32 GnkNew(s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); }

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);

static inline void *GetActorAnimationA9B8(S_GetActorAnimationA9B8_801125B8 *owner,s32 id,s32 variant) {
if(!owner->f21C) return 0;
u32 index=SlgUnit_RemapResId(owner,id);
S_GetActorAnimationA9B8_801125B8_f21C *data=owner->f21C;
GnuMdlInfo_entry *entry;
if(index>=data->f18->f8) entry=0;
else entry=&data->f1C[index];
if(entry) {
if((u8)variant>=entry->f8) return 0;
return &entry->f0[(u8)variant];
}
return 0;
}

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

void IzMtx_CopyRotY(void *a, void *b, s32 c);

s32 SlgDirToYaw(f32 *arg0);

s32 IzIRand(s32);

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

s32 SlgUnits_FindByCharId(s32, s32, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnitTenkafubu_ctor(SlgUnitTenkafubu *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
M2C_UNK SlgUnitTenkafubu_ctor(SlgUnitTenkafubu *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitTenkafubu_vtbl;
    arg0->f34 = &SlgUnitTenkafubu_vtbl[14];
    arg0->f4CC = -1;
    arg0->f4D0 = 1;
    arg0->f4D4 = lbl_805727E8;
    arg0->f4D8 = lbl_805727EC;
    arg0->f3C4 = lbl_805727EC;
    arg0->f3C0 = lbl_805727EC;
    arg0->f3BC = lbl_805727EC;
    arg0->f3C8 = lbl_805727E8;
    return (M2C_UNK) arg0;
}

void *SlgUnitTenkafubu_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x298);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = SlgUnitTenkafubuThinker_vtbl;
        temp_r3->f34 = &SlgUnitTenkafubuThinker_vtbl[14];
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

#ifdef TARGET_PC
void SlgUnitTenkafubu_Kill(s32 arg0) {
#else
void SlgUnitTenkafubu_Kill(void) {
#endif
    M2C_UNK SlgUnit_Kill(s32);
#ifdef TARGET_PC
    SlgUnit_Kill(arg0); /* PC: r3 passed through */
#else
    ((M2C_UNK (*)(void))SlgUnit_Kill)();
#endif
}

#ifdef TARGET_PC
struct T_fn_8011361C_arg0;
#endif
s32 SlgUnitTenkafubu_CreateState(SlgUnitTenkafubu *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitTenkafubuStateAtkNormal_ctor(SlgUnitTenkafubuStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    void *SlgUnitTenkafubuStateAtkSpecial_ctor(SlgUnitTenkafubuStateAtkSpecial *arg0, SlgUnitTenkafubu *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitTenkafubuStateDestroy_ctor(struct T_fn_8011361C_arg0 *arg0, SlgUnitTenkafubu *unused1, s32 unused2, s32 unused3, s32 unused4);
    SlgUnitTenkafubuStateAtkNormal *obj;
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    switch (arg1) {
    case 14:
        obj = (SlgUnitTenkafubuStateAtkNormal *)(GnkTask_New(0x1CC));
        if (obj != NULL) {
            obj = (SlgUnitTenkafubuStateAtkNormal *)(SlgUnitTenkafubuStateAtkNormal_ctor(obj, (long)arg0, arg1, arg2, arg3));
        }
        return (s32)obj;
    case 15:
        obj = (SlgUnitTenkafubuStateAtkNormal *)(GnkTask_New(0xC0));
        if (obj != NULL) {
            obj = (SlgUnitTenkafubuStateAtkNormal *)(SlgUnitTenkafubuStateAtkSpecial_ctor((SlgUnitTenkafubuStateAtkSpecial *)obj, arg0, arg1, arg2, arg3));
        }
        return (s32)obj;
    case 21:
        obj = (SlgUnitTenkafubuStateAtkNormal *)(GnkTask_New(0x78));
        if (obj != NULL) {
            obj = (SlgUnitTenkafubuStateAtkNormal *)(SlgUnitTenkafubuStateDestroy_ctor((T_fn_8011361C_arg0 *)obj, arg0, arg1, arg2, arg3));
        }
        return (s32)obj;
    }
    return 0;
}

void SlgUnitTenkafubu_Phase2Pre(SlgUnitTenkafubu *arg0) {
 M2C_UNK IzTask_Phase2Pre(void *); u32 SlgUnit_RemapResId(void *,s32);
 M2C_UNK HyObject_SetMotion(s32,s32); M2C_UNK HyObject_SetFrame(s32,f32);
 f32 HyObject_GetFrameCount(void *); f32 IzFRand(f32); M2C_UNK HyObject_SetBlend(void *,s32,f32,f32);
 S_GetActorAnimationA9B8_801125B8_f21C *table; GnuMdlInfo_item *entry; GnuMdlInfo_entry *obj; HyObject *anim; u32 index,current; s32 first,second,changed;
 IzTask_Phase2Pre(arg0);
 if(!(arg0->f4&0x40000000)) {
 if(!arg0->f21C) entry=0; else {
 index=SlgUnit_RemapResId(arg0,2); table=arg0->f21C;
 if(index>=(table->f18)->f8) obj=0; else obj=&table->f1C[index];
 if(obj) { if(!obj->f8) entry=0; else entry=obj->f0; } else entry=0;
 }
 first=entry->f4;
 if(!arg0->f21C) entry=0; else {
 index=SlgUnit_RemapResId(arg0,0x43); table=arg0->f21C;
 if(index>=(table->f18)->f8) obj=0; else obj=&table->f1C[index];
 if(obj) { if(!obj->f8) entry=0; else entry=obj->f0; } else entry=0;
 }
 second=entry->f4;
 if(arg0->f3F8==21) return;
 if(!first || !second) return;
 {
 anim=arg0->f1A8; current=(u32)anim->f48;
 if(current==(u32)first || current==(u32)second) {
 if(arg0->f1C8>=HyObject_GetFrameCount(anim)-lbl_805727E8) {
 changed=0;
 if(arg0->f4D0!=1) {
 changed=1; arg0->f4D0=1; anim=arg0->f1A8;
 arg0->f4D8=anim->f4C_1; HyObject_SetMotion((s32)anim,first);
 } else if(IzFRand(lbl_805727F0)<lbl_805727F4) {
 arg0->f4D0=2; changed=1; anim=arg0->f1A8;
 arg0->f4D8=anim->f4C_1; HyObject_SetMotion((s32)anim,second);
 }
 if(changed) { arg0->f4D4=lbl_805727F8; arg0->f1C8=lbl_805727EC; HyObject_SetFrame((s32)arg0->f1A8,lbl_805727EC); }
 }
 if(arg0->f4D4<lbl_805727E8) {
 if(arg0->f4D0==1) HyObject_SetBlend(arg0->f1A8,second,arg0->f4D8,arg0->f4D4);
 else HyObject_SetBlend(arg0->f1A8,first,arg0->f4D8,arg0->f4D4);
 arg0->f4D4+=lbl_805727F8;
 }
 } else { arg0->f4D0=1; arg0->f4D4=lbl_805727E8; }
 }
 }
}

void *SlgUnitTenkafubuStateAtkNormal_ctor(SlgUnitTenkafubuStateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
void fn_80112F6C(SlgUnitTenkafubuStateAtkNormal *);

SlgFreeCursorUnit *p; s32 pad; s16 rem; s16 size; s16 value; s16 count;
SlgUnitStateAtkNormal_ctor(arg0,arg1,arg2,arg3,arg4);
arg0->f10=SlgUnitTenkafubuStateAtkNormal_vtbl;
arg0->f34.f0=&SlgUnitTenkafubuStateAtkNormal_vtbl[14];
arg0->f8C=0;
p=arg0->f4C;
size=p->f7E;
value=p->f7C;
rem=value%size;
pad=rem ? rem : size;
count=(s16)(value+(size-pad))/size;
arg0->f88=count;
if(count>5) arg0->f88=5;
p=arg0->f4C;
p->fBC = p->fDC;
p->fC0 = p->fE0;
p->fC4 = p->fE4;
p->fC8 = p->fE8;
p=arg0->f4C;
p->fEC = p->f10C;
p->fF0 = p->f110;
p->fF4 = p->f114;
p->fF8 = p->f118;
fn_80112F6C(arg0);
switch(arg0->f88) {
case 1: arg0->f94=150; arg0->f90=250; break;
case 2: arg0->f94=185; arg0->f90=270; break;
case 3: arg0->f94=205; arg0->f90=290; break;
case 4: arg0->f94=225; arg0->f90=310; break;
case 5: arg0->f94=315; arg0->f90=400; break;
}
return arg0;
}

void SlgUnitTenkafubuStateAtkNormal_Kill(SlgUnitTenkafubuStateAtkNormal *arg0) {
    SlgUnitStateAtkNormal_Kill(arg0);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
}

void SlgUnitTenkafubuStateAtkNormal_Phase2Pre(SlgUnitTenkafubuStateAtkNormal *arg0) {
 M2C_UNK IzTask_Phase2Pre(void *); M2C_UNK SlgUnit_DeleteAbk(s32,s32); M2C_UNK fn_801B4074(s32,s32,s32,s32);
 u32 SlgUnit_RemapResId(void *,s32); void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32); M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
 extern T_lbl_8056FFBC *gSlgWork;
 GnuMdlInfo *table; u32 index; s32 value; GnuMdlInfo_entry *entry; SlgFreeCursorUnit *obj; void *result;
 IzTask_Phase2Pre(arg0);
 if(++arg0->f8C==150) {
 SlgUnit_DeleteAbk((s32)arg0->f4C,22);
 obj=arg0->f4C;
 if(obj->f21C==NULL) value=0;
 else {
 index=SlgUnit_RemapResId(obj,0x4A); table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=&table->f1C[index];
 if(entry!=NULL) { if(entry->f9==0) value=0; else value=entry->f4; }
 else value=0;
 }
 result=SlgUnit_CreateAbkFromDesc(arg0->f4C,value,10000,1);
 SlgUnitAbk_AttachToUnit(result,gSlgWork->fBB4->f90,-1);
 obj=arg0->f4C;
 if(obj->f21C==NULL) value=0;
 else {
 index=SlgUnit_RemapResId(obj,0x4A); table=obj->f21C;
 if(index>=table->f18->f8) entry=0;
 else entry=&table->f1C[index];
 if(entry!=NULL) { if(entry->f9<=1) value=0; else value=entry->f4+12; }
 else value=0;
 }
 result=SlgUnit_CreateAbkFromDesc(arg0->f4C,value,10000,0);
 SlgUnitAbk_AttachToUnit(result,gSlgWork->fBB4->f90,-1);
 switch(arg0->f88) {
 case 5: fn_801B4074((s32)arg0->f4C,10000,13,1);
 case 4: fn_801B4074((s32)arg0->f4C,10000,12,1);
 case 3: fn_801B4074((s32)arg0->f4C,10000,11,1);
 case 2: fn_801B4074((s32)arg0->f4C,10000,10,1);
 }
 ActorVt_v44_19((Obj80406E20V *)arg0->f4C);
 }
 if(arg0->f8C==arg0->f94) fn_801B4074((s32)arg0->f4C,10000,14,1);
 if(arg0->f8C==arg0->f90) SlgUnit_DeleteAbk((s32)arg0->f4C,10000);
}

#pragma push

M2C_UNK SlgUnitTenkafubuStateAtkNormal_OnMessage(SlgUnitTenkafubuStateAtkNormal *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    if (arg1 == 0x11) {
        return SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    }
}

void SlgUnitTenkafubuStateAtkNormal_Slot58(SlgUnitTenkafubuStateAtkNormal *arg0) {
 M2C_UNK SlgUnitStateAtkNormal_Slot58(void *);
 M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
 f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
 extern T_lbl_8056FF88 *gSlgMain;
 extern T_lbl_8056FFBC *gSlgWork;
 void **list; Vfn_80112E48_row *row; void *context; u32 count; u32 i; S801A67E0 *obj; s32 j;
 arg0->f48|=0x20;
 SlgUnitStateAtkNormal_Slot58(arg0);
 context=gSlgMain?gSlgMain->f88:NULL;
 count=gSlgWork->fBB0;
 list=(void **)(&gSlgWork->fBB4);
 for(i=0;i<count;list++,i++) {
 obj=(S801A67E0 *)(*list);row=(Vfn_80112E48_row *)arg0;
 for(j=0;j<7;j++,row=(Vfn_80112E48_row *)(row->f2C)) {
 if(row->f98==obj->f94) {
 if(row->fC0) {
 SlgUnitSys_AddDamage(context,arg0->f4C->f90,obj->f90,1,1,lbl_805727EC,fn_801AFD10(context,arg0->f4C,obj,0,0,1),lbl_805727EC);
 } else {
 SlgUnitSys_AddDamage(context,arg0->f4C->f90,obj->f90,1,1,lbl_805727EC,lbl_805727EC,lbl_805727EC);
 }
 }
 }
 }
}


void fn_80112F6C(SlgUnitTenkafubuStateAtkNormal *arg0) {
#ifdef TARGET_PC
    s32 SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
#endif
    M2C_UNK IzVec_Sub(void *, void *, void *);
    f32 IzVec_Length(void *);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK IzVec_Normalize(void *, void *);
    f32 IzVec_Dot(f32 *, f32 *);
    f32 IzVecDistance(void *, void *);
    f32 IzPointLineDistance(void *, void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    u8 sp28[0x2C];
    f32 sp18[4];
    f32 sp8[4];
    SlgUnit *obj;
    f32 d;
    f32 dot;
    struct { f32 *value; } r28;
    struct { SlgUnitTenkafubuStateAtkNormal *value; } r29;
    struct { f32 *value; } r27;
    struct { f32 *value; } r26;
    struct { f32 *value; } r25;
    struct { f32 *value; } r24;
    SlgUnitTenkafubuStateAtkNormal *r23;
    s32 sortIndex;
    s32 k;
    s32 i;
    SlgUnitTenkafubuStateAtkNormal *p;
    u8 *q;
    s32 j;

    p = (SlgUnitTenkafubuStateAtkNormal *)((SlgUnitTenkafubuStateAtkNormal_rec *)arg0 + 1); /* the owner shifted by i records: p->f98[-1] is f98[i - 1] */
    for (i = 1; i < 8; i++) {
        p->f98[-1].id = i;
        obj = (SlgUnit *)SlgUnits_FindByCharId(PC_CAST(s32) &gSlgWork->f64_s, i, (long)0);
        if (obj != NULL) {
            j = i - 1;
            arg0->f98[j].f8[0] = obj->fBC;
            arg0->f98[j].f8[1] = obj->fC0;
            arg0->f98[j].f8[2] = obj->fC4;
            arg0->f98[j].f8[3] = obj->fC8;
            IzVec_Sub(arg0->f98[j].f18, &obj->fBC, &arg0->f4C->fBC);
            p->f98[-1].dist = IzVec_Length((u8 *)&arg0->f98[j] + offsetof(SlgUnitTenkafubuStateAtkNormal_rec, f18)); /* a byte address: the target does not reuse the IzVec_Sub argument */
            p->f98[-1].f28 = 1;
        } else {
            p->f98[-1].f8[2] = lbl_805727EC;
            p->f98[-1].f8[1] = lbl_805727EC;
            p->f98[-1].f8[0] = lbl_805727EC;
            p->f98[-1].f8[3] = lbl_805727E8;
            p->f98[-1].f18[2] = lbl_805727EC;
            p->f98[-1].f18[1] = lbl_805727EC;
            p->f98[-1].f18[0] = lbl_805727EC;
            p->f98[-1].f18[3] = lbl_805727E8;
            p->f98[-1].dist = lbl_805727FC;
            p->f98[-1].f28 = 0;
        }
        p = (SlgUnitTenkafubuStateAtkNormal *)((SlgUnitTenkafubuStateAtkNormal_rec *)p + 1);
    }
    for (sortIndex = 6; sortIndex > 0; sortIndex--) {
        if (arg0->f98[sortIndex].dist < arg0->f98[sortIndex - 1].dist) {
            r23 = (SlgUnitTenkafubuStateAtkNormal *)&arg0->f98[sortIndex - 1];
            IzMemCopy((s32)sp28, (s32)r23, 0x2C);
            q = (u8 *)r23; r23 = (SlgUnitTenkafubuStateAtkNormal *)&arg0->f98[sortIndex];
            IzMemCopy((s32)q, (s32)r23, 0x2C);
            IzMemCopy((s32)r23, (s32)sp28, 0x2C);
            sortIndex = 7;
        }
    }
    r29.value = arg0; /* the owner shifted by k records (r29.value->f98[0] is f98[k]); the f32 cursors walk f98[k].f18 / .f8 */
    r28.value = arg0->f98[0].f18;
    r27.value = arg0->f98[0].f8;
    r26.value = r27.value;
    for (k = 0; k < 6; k++) {
        if (r29.value->f98[0].f28 != 0) {
            IzVec_Normalize(sp18, r28.value);
            j = k + 1;
            r23 = (SlgUnitTenkafubuStateAtkNormal *)((SlgUnitTenkafubuStateAtkNormal_rec *)arg0 + j);
            r25.value = r23->f98[0].f18;
            r24.value = r23->f98[0].f8;
            for (; j < 7; j++) {
                IzVec_Normalize(sp8, r25.value);
                dot = IzVec_Dot(sp18, sp8);
                if (!(dot < lbl_80572800)) {
                    d = IzVecDistance(r27.value, r24.value);
                    if (!(d > lbl_80572804)) {
                        if (IzPointLineDistance(r24.value, r26.value, 0) < lbl_8057280C * d + lbl_80572808) {
                            r23->f98[0].f28 = 0;
                        }
                    }
                }
                r25.value += sizeof(SlgUnitTenkafubuStateAtkNormal_rec) / sizeof(f32);
                r24.value += sizeof(SlgUnitTenkafubuStateAtkNormal_rec) / sizeof(f32);
                r23 = (SlgUnitTenkafubuStateAtkNormal *)((SlgUnitTenkafubuStateAtkNormal_rec *)r23 + 1);
            }
        }
        r29.value = (SlgUnitTenkafubuStateAtkNormal *)((SlgUnitTenkafubuStateAtkNormal_rec *)r29.value + 1);
        r28.value += sizeof(SlgUnitTenkafubuStateAtkNormal_rec) / sizeof(f32);
        r27.value += sizeof(SlgUnitTenkafubuStateAtkNormal_rec) / sizeof(f32);
        r26.value += sizeof(SlgUnitTenkafubuStateAtkNormal_rec) / sizeof(f32);
    }
}

void *SlgUnitTenkafubuStateAtkSpecial_ctor(SlgUnitTenkafubuStateAtkSpecial *arg0, SlgUnitTenkafubu *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *);
#endif
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnit **p;
    s32 count;
    s32 i;
    s32 flag;
    SlgUnit *obj;
    SlgFreeCursorUnit *data;
#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateAtkSpecial_ctor(arg0);
#endif
    arg0->f10 = SlgUnitTenkafubuStateAtkSpecial_vtbl;
    data = arg0->f4C;
    arg0->f34.f0 = &SlgUnitTenkafubuStateAtkSpecial_vtbl[14];
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->fBC = 0;
    arg0->fA4 = data->fEC;
    arg0->fA8 = data->fF0;
    arg0->fAC = data->fF4;
    arg0->fB0 = data->fF8;
    i = 0;
    count = gSlgWork->f3B4;
    p = (SlgUnit **)&gSlgWork->f228;
    while(i < count) {
        flag = SlgGetCharCategory((*p)->f94) == 0;
        if(flag) {
            obj = *p;
            obj->fB0 |= 4;
        }
        p++;
        i++;
    }
    return arg0;
}

void SlgUnitTenkafubuStateAtkSpecial_Kill(SlgUnitTenkafubuStateAtkSpecial *arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
    s32 SlgGetCharCategory(s32);
    M2C_UNK IzMtx_SetIdentity(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
    u8 sp8[0x38];
    SlgUnit **p;
    s32 count;
    s32 i;
    s32 flag;
    SlgUnit *obj;
    SlgFreeCursorUnit *data;
    u32 index;
    void **entries;
    T_fn_801132F0_table *table;
    T_lbl_8056FF68 *base;
    SlgUnitStateAtkSpecial_Kill(arg0);
    data = arg0->f4C;
    data->fEC = arg0->fA4;
    data->fF0 = arg0->fA8;
    data->fF4 = arg0->fAC;
    data->fF8 = arg0->fB0;
    data->fA4|=0x02000000;
    data->fB0|=0x40;
    if(arg0->fB8) {
        IzMtx_SetIdentity(sp8);
        table=(T_fn_801132F0_table *)(gSlgMain ? gSlgMain->f80 : 0);
        base=gSlgFlag;
        index=base->w[(u32)(base->f8+0xB0)]&15;
        if(index<table->f80) {
            entries=table->f84;
            if(entries && entries[index]) IzMtx_Copy(entries[index],sp8);
        }
    }
    if(!arg0->fBC) {
        i=0;
        count=gSlgWork->f3B4;
        p = (SlgUnit **)&gSlgWork->f228;
        while(i<count) {
            flag=SlgGetCharCategory((*p)->f94)==0;
            if(flag) { obj=*p; obj->fB0&=~4; }
            p++; i++;
        }
    }
}

void SlgUnitTenkafubuStateAtkSpecial_Phase2Pre(SlgUnitTenkafubuStateAtkSpecial *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    M2C_UNK IzMtx_SetIdentity(void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    void SlgMapSys_StartFade(s32, f32, f32);
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FF68 *gSlgFlag;
    u8 sp8[0x38];
    T_fn_801132F0_table *table;
    SlgUnit **p;
    s32 count;
    s32 i;
    s32 flag;
    SlgUnit *obj;
    SlgFreeCursorUnit *data;
    u32 index;
    void **entries;
    T_lbl_8056FF68 *base;

    IzTask_Phase2Pre(arg0);
    arg0->fB4++;
    if (arg0->fB8 == 0 && arg0->fB4 >= 0x82) {
        table = (T_fn_801132F0_table *)(gSlgMain ? gSlgMain->f80 : 0);
        if (table != 0) {
            IzMtx_SetIdentity(sp8);
            IzMtx_CopyRotY(sp8, sp8, 0x2000);
            base = gSlgFlag;
            index = base->w[(u32)(base->f8 + 0xB0)] & 15;
            if (index < table->f80) {
                entries = table->f84;
                if (entries && entries[index]) {
                    IzMtx_Copy(entries[index], sp8);
                }
            }
            data = arg0->f4C;
            data->fEC = 0;
            data->fF0 = 0;
            data->fF4 = 0;
            data->fA4 |= 0x02000000;
            data->fB0 |= 0x40;
            arg0->fB8 = 1;
        }
    }
    if (arg0->fBC == 0 && arg0->fB4 >= 0x96) {
        i = 0;
        count = gSlgWork->f3B4;
        p = (SlgUnit **)&gSlgWork->f228;
        while (i < count) {
            flag = SlgGetCharCategory((*p)->f94) == 0;
            if (flag) {
                obj = *p;
                obj->fB0 &= ~4;
            }
            p++;
            i++;
        }
        arg0->fBC = 1;
    }
    if (arg0->fB4 == 0x280) {
        SlgMapSys_StartFade(gSlgMain ? gSlgMain->f80 : 0, lbl_805727EC, lbl_805727F0);
    } else if (arg0->fB4 == 0x30C) {
        SlgMapSys_StartFade(gSlgMain ? gSlgMain->f80 : 0, lbl_805727E8, lbl_805727F0);
    }
}

#pragma pop

void SlgUnitTenkafubuStateAtkSpecial_OnMessage(s32 arg0) {

}

/* T_fn_8011361C_arg0: what arg0 of SlgUnitTenkafubuStateDestroy_ctor points to */
typedef struct T_fn_8011361C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; u8 p4C[0x28]; s32 f74; } T_fn_8011361C_arg0;
void *SlgUnitTenkafubuStateDestroy_ctor(T_fn_8011361C_arg0 *arg0, SlgUnitTenkafubu *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = SlgUnitTenkafubuStateDestroy_vtbl;
    arg0->f34 = &SlgUnitTenkafubuStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f48 |= 0x10;
    return arg0;
}

void SlgUnitTenkafubuStateDestroy_Kill(SlgUnitTenkafubuStateDestroy *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_Kill(void *);
#else
    M2C_UNK SlgUnitStateDestroy_Kill();
#endif
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnit **var_r31;
    s32 temp_r30;
    s32 i;
    s32 flag;
    SlgUnit *temp_r3;

#ifdef TARGET_PC
    SlgUnitStateDestroy_Kill(arg0); /* PC: r3 still holds arg0 */
#else
    SlgUnitStateDestroy_Kill();
#endif
    i = 0;
    temp_r30 = gSlgWork->f3B4;
    var_r31 = (SlgUnit **)&gSlgWork->f228;
    while (i < temp_r30) {
        flag = SlgGetCharCategory((*var_r31)->f94) == 0;
        if (flag) {
            temp_r3 = *var_r31;
            temp_r3->fB0 &= ~4;
        }
        var_r31++;
        i++;
    }
    arg0->f4C->f1C4 = lbl_805727E8;
}

void SlgUnitTenkafubuStateDestroy_Phase2Pre(SlgUnitTenkafubuStateDestroy *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgGetCharCategory(s32);
#ifdef TARGET_PC
    s32 SlgUnit_FindFirstAbk(s32, s32);
#else
    M2C_UNK SlgUnit_FindFirstAbk(void *, s32);
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    SlgUnit **var_r31;
    s32 temp_r30;
    s32 i;
    s32 flag;
    SlgUnit *temp_r3;

    IzTask_Phase2Pre(arg0);
#ifdef TARGET_PC
    if (arg0->f74 == 0 && SlgUnit_FindFirstAbk((s32)arg0->f4C, (long)4) != 0) {
#else
    if (arg0->f74 == 0 && SlgUnit_FindFirstAbk((void *)arg0->f4C, (long)4) != 0) {
#endif
        i = 0;
        temp_r30 = gSlgWork->f3B4;
        var_r31 = (SlgUnit **)&gSlgWork->f228;
        while (i < temp_r30) {
            flag = SlgGetCharCategory((*var_r31)->f94) == 0;
            if (flag) {
                temp_r3 = *var_r31;
                temp_r3->fB0 |= 4;
            }
            var_r31++;
            i++;
        }
        arg0->f74 = 1;
    }
    arg0->f4C->f1C4 = lbl_80572810;
    arg0->f4C->fB0 |= 0x08000000;
}

M2C_UNK SlgThinkTenkafubuCustom1_ctor(SlgThinkTenkafubuCustom1 *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(void *, ...);
    R_fn_800A6B60 *ScrSystem_Get();
    
    extern const Str803BCF10 SlgThinkTenkafubuCustom1_strings;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = SlgThinkTenkafubuCustom1_vtbl;
    arg0->f14 = &SlgThinkTenkafubuCustom1_vtbl[3];
    arg0->f0 = 0x43335442;
    arg0->f34 = 0;
    ScrSystem_Get()->f18 |= 0x0EF08000;
    GnkPrintf(((u8 *)SlgThinkTenkafubuCustom1_strings.s0));
    return (M2C_UNK) arg0;
}

void *SlgThinkTenkafubuCustom1_dtor(SlgThinkTenkafubuCustom1 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    R_fn_800A6B60 *ScrSystem_Get();
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    
    extern const Str803BCF10 SlgThinkTenkafubuCustom1_strings;
    R_fn_800A6B60 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = SlgThinkTenkafubuCustom1_vtbl;
        arg0->f14 = &SlgThinkTenkafubuCustom1_vtbl[3];
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x2711);
        temp_r3 = ScrSystem_Get();
        temp_r3->f18 &= 0xF10F7FFF;
        GnkPrintf(((u8 *)SlgThinkTenkafubuCustom1_strings.s27));
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void SlgThinkTenkafubuCustom1_Phase2(SlgThinkTenkafubuCustom1 *arg0) {
u32 SlgUnit_RemapResId(void*,s32);
M2C_UNK SlgUnit_RequestState(void*,M2C_UNK,M2C_UNK,M2C_UNK,M2C_UNK,f32);
void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
M2C_UNK SlgUnit_SetMotion(void*,s32);
M2C_UNK SlgUnit_RestoreMotion(s32);
f32 IzItoF(s32);
s32 IzFtoI(f32);
s32 IzIRand(M2C_UNK);
s32 SlgThinkTenkafubuCustom1_IsPosBlocked(SlgThinkTenkafubuCustom1 *,void*);
M2C_UNK IzVec_Sub(void*,void*,void*);
M2C_UNK IzVec_Normalize(void*,void*);
s32 SlgDirToYaw(f32*);
M2C_UNK SlgUnit_UpdateTransform(void*);
M2C_UNK SlgUnit_SavePosition(s32);
M2C_UNK fn_801C6614(void*);
void fn_801BFED8(void*,s16);
f32 IzVecDistance(void*,void*);
s32 SlgUnits_FindByCharId(s32,s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern const f32 SlgThinkTenkafubuCustom1_Positions[];
SlgUnit *lastOwner; SlgUnit *owner; S_GetActorAnimationA9B8_801125B8_f21C *tbl; GnuMdlInfo_entry *entry; GnuMdlInfo_item *p; S801B3040 *effect; SlgUnit *obj;
u32 index;
s32 state,val,vA,vB,vC,idx,count,r28,value;
f32 spv[4],sp8[4];

switch(arg0->f34){
case 0:
SlgUnit_RequestState(arg0->f2C,6,0,0,1,lbl_805727EC);
arg0->f34=1;
return;
case 1:
if(!GetActorAnimationA9B8((S_GetActorAnimationA9B8_801125B8 *)arg0->f2C, (long)0x48, (long)0))break;
p=(GnuMdlInfo_item *)GetActorAnimationA9B8((S_GetActorAnimationA9B8_801125B8 *)arg0->f2C, (long)0x48, (long)0);
vA=p->f4;
owner=arg0->f2C;
if(owner->f21C==0) p=0;
else {
index=SlgUnit_RemapResId(owner,0x48);
tbl=(S_GetActorAnimationA9B8_801125B8_f21C *)owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=&tbl->f1C[index];
if(entry!=0){ if(entry->f8<=1) p=0; else p=&entry->f0[1]; }
else p=0;
}
vB=p->f4;
owner=arg0->f2C;
if(owner->f21C==0) vC=0;
else {
index=SlgUnit_RemapResId(owner,0x48);
tbl=(S_GetActorAnimationA9B8_801125B8_f21C *)owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=&tbl->f1C[index];
if(entry!=0){ if(entry->f9==0) vC=0; else vC=entry->f4; }
else vC=0;
}
effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f2C,vC,0x2711,0);
if(vA!=0&&vB!=0&&effect!=0){
SlgUnit_SetMotion(arg0->f2C,vA);
SlgUnitAbk_AttachToUnit(effect,arg0->f2C->f90,-1);
effect->fFC = lbl_80572814;
arg0->f34=2;
owner=arg0->f2C;
((Obj80406E20V*)owner)->m801BE074(0x1A,1,-1);
arg0->f38=0;
}
break;
case 2:
arg0->f38++;
state=arg0->f38;
if(0x14<=state){
if(0x1E>=state){
arg0->f2C->f1A4 = lbl_805727E8-lbl_8057280C*IzItoF(state-0x14);
}
}
state=arg0->f38;
if(0x32<=state){
if(0x3C>=state){
arg0->f2C->f1A4 = lbl_8057280C*IzItoF(state-0x32);
}
}
state=arg0->f38;
if(state==0x2D){
idx=IzIRand(0x19);
owner=arg0->f2C;
spv[0]=owner->fBC;
spv[1]=owner->fC0;
spv[2]=owner->fC4;
spv[3]=owner->fC8;
tbl=(S_GetActorAnimationA9B8_801125B8_f21C *)&SlgThinkTenkafubuCustom1_Positions[idx*4];
owner->fBC=tbl->f0;
owner->fC0=tbl->f4;
owner->fC4=tbl->f8;
owner->fC8=tbl->fC;
owner->fA4|=0x02000000;
owner->fB0|=0x40;
count=idx;
while(SlgThinkTenkafubuCustom1_IsPosBlocked(arg0,spv)!=0){
++idx;
if(idx>=0x19)idx=0;
if(idx==count)break;
owner=arg0->f2C;
tbl=(S_GetActorAnimationA9B8_801125B8_f21C *)&SlgThinkTenkafubuCustom1_Positions[idx*4];
owner->fBC=tbl->f0;
owner->fC0=tbl->f4;
owner->fC4=tbl->f8;
owner->fC8=tbl->fC;
owner->fA4|=0x02000000;
owner->fB0|=0x40;
}
obj=(SlgUnit *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s,1,0);
if(obj!=0){
owner=arg0->f2C;
IzVec_Sub(sp8,&obj->fBC,&owner->fBC);
IzVec_Normalize(sp8,sp8);
value=SlgDirToYaw(sp8);
owner=arg0->f2C;
owner->fEC=0;
owner->fF0=value;
owner->fF4=0;
owner->fA4|=0x02000000;
owner->fB0|=0x40;
}
SlgUnit_UpdateTransform(arg0->f2C);
SlgUnit_SavePosition((s32)arg0->f2C);
owner=arg0->f2C;
owner->fDC=owner->fBC;
owner->fE0=owner->fC0;
owner->fE4=owner->fC4;
owner->fE8=owner->fC8;
owner=arg0->f2C;
value=IzFtoI(IzVecDistance(spv,&owner->fBC)/lbl_80572818)+1;
owner=arg0->f2C;
fn_801BFED8(owner,(s16)((s16)value*owner->f7E));
fn_801C6614(arg0->f2C);
}
state=arg0->f38;
if(state==0x32){
lastOwner=arg0->f2C;
if(lastOwner->f21C==0) p=0;
else {
index=SlgUnit_RemapResId(lastOwner,0x48);
tbl=(S_GetActorAnimationA9B8_801125B8_f21C *)lastOwner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=&tbl->f1C[index];
if(entry!=0){ if(entry->f8<=1) p=0; else p=&entry->f0[1]; }
else p=0;
}
SlgUnit_SetMotion(arg0->f2C,p->f4);
}
if(arg0->f38>=0x4D){
SlgUnit_RestoreMotion((s32)arg0->f2C);
arg0->f38=0;
arg0->f2C->f1A4 = lbl_805727E8;
arg0->f34=1;
arg0->f4|=0x08000000;
}
break;
}
}
s32 SlgThinkTenkafubuCustom1_IsPosBlocked(SlgThinkTenkafubuCustom1 *arg0, void *arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 SlgGetCharCategory(s32);
    f32 IzVecDistance(void *, void *);
    f32 pos[4];
    f32 other[4];
    SlgUnit **var_r31;
    s32 count;
    s32 i;
    SlgUnit *temp_r6;
    SlgUnit *actor;
    BOOL check;

    temp_r6 = arg0->f2C;
    count = gSlgWork->f3B4;
    var_r31 = (SlgUnit **)&gSlgWork->f228;
    pos[0] = temp_r6->fBC;
    pos[1] = temp_r6->fC0;
    pos[2] = temp_r6->fC4;
    pos[3] = temp_r6->fC8;
    if (IzVecDistance(pos, arg1) < lbl_8057281C) {
        return 1;
    }
    i = 0;
    pos[1] = lbl_805727EC;
    while (i < count) {
        check = SlgGetCharCategory((*var_r31)->f94) == 0;
        if (check) {
            actor = *var_r31;
            other[0] = actor->fBC;
            other[1] = actor->fC0;
            other[2] = actor->fC4;
            other[3] = actor->fC8;
            other[1] = lbl_805727EC;
            if (IzVecDistance(pos, other) < lbl_8057281C) {
                return 1;
            }
        }
        var_r31++;
        i++;
    }
    return 0;
}

s32 SlgUnitTenkafubuThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: r3/r4 passed through */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitTenkafubuThinker_IsThinkEnabled(SlgUnitTenkafubuThinker *arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        if (arg0->f294 != 0) {
            return 0;
        }
        arg0->f294 = 1;
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

s32 SlgUnitTenkafubuThinker_CreateThink(SlgUnitTenkafubuThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    M2C_UNK SlgThinkTenkafubuCustom1_ctor(SlgThinkTenkafubuCustom1 *, void *, s32);
    SlgThinkTenkafubuCustom1 *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkTenkafubuCustom1 *)GnkNew(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return SlgThinkTenkafubuCustom1_ctor(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32)temp_r3;
}

M2C_UNK SlgUnitTenkafubu_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTenkafubuThinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitTenkafubuThinker *p;

    p = (SlgUnitTenkafubuThinker *) arg0;
    if (p != NULL) {
        if (p != NULL) {
            SlgMsgNode_dtor(p->f34, 0);
            GnkTask_dtor(p, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(p);
        }
    }
    return arg0;
}

M2C_UNK SlgUnitTenkafubuStateAtkNormal_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTenkafubuStateAtkSpecial_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTenkafubuStateDestroy_dtor(SlgUnit *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitTenkafubu_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitTenkafubu_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitTenkafubu_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitTenkafubu_dtor)(arg0 - offsetof(SlgUnitTenkafubu, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitTenkafubu_dtor)(arg0 - offsetof(SlgUnitTenkafubu, f34));
#endif
}

void SlgThinkTenkafubuCustom1_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgThinkTenkafubuCustom1_dtor(SlgThinkTenkafubuCustom1 *, s32);
    SlgThinkTenkafubuCustom1_dtor((SlgThinkTenkafubuCustom1 *)(arg0 - offsetof(SlgThinkTenkafubuCustom1, f14)), arg1);
}

void SlgUnitTenkafubuThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTenkafubuThinker_dtor(s32, s32);
    SlgUnitTenkafubuThinker_dtor(arg0 - 0x34, arg1);
}

void SlgUnitTenkafubuStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTenkafubuStateAtkNormal_dtor(SlgUnit *, s32);
    SlgUnitTenkafubuStateAtkNormal_dtor((SlgUnit *)(arg0 - offsetof(SlgUnitTenkafubuStateAtkNormal, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitTenkafubuStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitTenkafubuStateAtkNormal_OnMessageThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitTenkafubuStateAtkNormal_OnMessage(SlgUnitTenkafubuStateAtkNormal *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitTenkafubuStateAtkNormal_OnMessage)(arg0 - offsetof(SlgUnitTenkafubuStateAtkNormal, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitTenkafubuStateAtkNormal_OnMessage)(arg0 - offsetof(SlgUnitTenkafubuStateAtkNormal, f34));
#endif
}

void SlgUnitTenkafubuStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTenkafubuStateAtkSpecial_dtor(SlgUnit *, s32);
    SlgUnitTenkafubuStateAtkSpecial_dtor((SlgUnit *)(arg0 - offsetof(SlgUnitTenkafubuStateAtkSpecial, f34)), arg1);
}

void SlgUnitTenkafubuStateAtkSpecial_OnMessageThunk(s32 arg0) {
    SlgUnitTenkafubuStateAtkSpecial_OnMessage(arg0 - offsetof(SlgUnitTenkafubuStateAtkSpecial, f34));
}

void SlgUnitTenkafubuStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTenkafubuStateDestroy_dtor(SlgUnit *, s32);
    SlgUnitTenkafubuStateDestroy_dtor((SlgUnit *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitUkikumo_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitUkikumo_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitUkikumo_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    SlgUnitUkikumo_ctor;
    temp_r3 = GnkTask_New(0x4D8);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitUkikumo_ctor(void *arg0);

M2C_UNK HyObject_SetMotion(s32, s32);

M2C_UNK HyObject_SetFrame(s32, f32);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_805727E8 = 1.0f;  /* 0x805727E8 */
extern const f32 lbl_805727EC = 0.0f;  /* 0x805727EC */
extern const f32 lbl_805727F0 = 10.0f;  /* 0x805727F0 */
extern const f32 lbl_805727F4 = 2.5f;  /* 0x805727F4 */
extern const f32 lbl_805727F8 = 0.200000003f;  /* 0x805727F8 */
extern const f32 lbl_805727FC = 10000.0f;  /* 0x805727FC */
extern const f32 lbl_80572800 = 0.699999988f;  /* 0x80572800 */
extern const f32 lbl_80572804 = 150.0f;  /* 0x80572804 */
extern const f32 lbl_80572808 = 11.0f;  /* 0x80572808 */
extern const f32 lbl_8057280C = 0.100000001f;  /* 0x8057280C */
extern const f32 lbl_80572810 = 0.400000006f;  /* 0x80572810 */
extern const f32 lbl_80572814 = 15.0f;  /* 0x80572814 */
extern const f32 lbl_80572818 = 140.0f;  /* 0x80572818 */
extern const f32 lbl_8057281C = 50.0f;  /* 0x8057281C */

/* data (moved from auto_data/rodata_803BC810.c) */
extern const f32 SlgThinkTenkafubuCustom1_Positions[100] = { -280.0f, 1.7f, 40.0f, 0.0f, -220.0f, 5.8f, -59.7f, 0.0f, -234.0f, 5.0f, 54.5f, 0.0f, -154.0f, 0.0f, -35.3f, 0.0f, -151.0f, 7.3f, 74.6f, 0.0f, -150.8f, 3.5f, 214.6f, 0.0f, -129.8f, 1.1f, -139.0f, 0.0f, -128.0f, 0.0f, 169.4f, 0.0f, -113.0f, 3.8f, -239.0f, 0.0f, -28.8f, 0.4f, 144.4f, 0.0f, -27.0f, 8.6f, -267.0f, 0.0f, -5.6f, 0.0f, -111.3f, 0.0f, 27.7f, -5.0f, 64.2f, 0.0f, 52.2f, 0.0f, -56.6f, 0.0f, 52.3f, 19.9f, -182.0f, 0.0f, 64.5f, 3.7f, 214.6f, 0.0f, 84.0f, 9.5f, 239.2f, 0.0f, 86.0f, -0.5f, 99.2f, 0.0f, 119.4f, 0.0f, 170.6f, 0.0f, 133.0f, 21.8f, -223.7f, 0.0f, 149.7f, 0.0f, 20.2f, 0.0f, 207.0f, 5.8f, 66.8f, 0.0f, 215.7f, 4.7f, -72.4f, 0.0f, 242.0f, 12.7f, -3.4f, 0.0f, 270.0f, 13.6f, 113.0f, 0.0f };
extern const Str803BCF10 SlgThinkTenkafubuCustom1_strings = {
    "[SLG][Think] Start Tenkafubu Custom 1.",
    "[SLG][Think] End Tenkafubu Custom 1."
};

} /* extern "C" */
