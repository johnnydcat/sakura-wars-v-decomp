/* Functions from 0x800F92E0 to 0x800FAAD8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "local/offsetof.h"
#include "cls/SlgUnitStateRecover.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801B3040.h"
#include "cls/GnuMdlInfo.h"
#include "cls/S801B69D8.h"
#include "cpp/SlgUnit.hpp"
#include "cls/S801C8D28.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800F97D4_p: object behind SlgUnitEntSteam_CreateState:p, SlgUnitEntSteamStateDestroy_ctor:arg0 (inferred from its accesses, s51) */
typedef struct T800F97D4_p {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    union { u32 f48; s32 f48_1; };
    s32 f4C;
    u8 p50[0x24];
    s32 f74;
    u8 p78[0xD8];
    f32 f150[3][4]; /* matrix */
} T800F97D4_p;
/* T800F9DE0_table: object behind SlgUnitEntSteamStateRecover_Phase1Pre:table (inferred from its accesses, s51) */
#define T800F9DE0_table_MEMBERS \
    u8 p0[0x18]; \
    struct GnuMdlInfo_f18 *f18; \
    struct GnuMdlInfo_entry *f1C; \
    u8 p20[0x230]; \
    s16 f250;
typedef struct T800F9DE0_table { T800F9DE0_table_MEMBERS } T800F9DE0_table;
/* S800F96A4: first parameter of SlgUnitEntSteam_GetRecoverAbkIndex */
#define S800F96A4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3CC]; \
    void *f464;
typedef struct S800F96A4 { S800F96A4_MEMBERS } S800F96A4;
/* SlgUnitEntSteamThinker: vtable SlgUnitEntSteamThinker_vtbl (auto/text_800F92E0.c) */
#define Obj803F9168_MEMBERS \
    u8 p0[0x78]; \
    s32 f78; \
    s32 f7C;
typedef struct SlgUnitEntSteamThinker { Obj803F9168_MEMBERS } SlgUnitEntSteamThinker;
/* GnuMdlInfo: what T_Obj803F91C4_4C.f21C points to (struct conversion, step 5) */
/* T_Obj803F91C4_4C: what SlgUnitEntSteamStateDestroy.f4C points to (struct conversion, step 5) */
#define T_Obj803F91C4_4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4; \
    u8 p1B8[0x64]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    struct S801B3040_f46C *f46C;
typedef struct T_Obj803F91C4_4C { T_Obj803F91C4_4C_MEMBERS } T_Obj803F91C4_4C;
/* SlgUnitEntSteamStateDestroy: vtable SlgUnitEntSteamStateDestroy_vtbl (auto/text_800F92E0.c) */
#define Obj803F91C4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x2C]; \
    void *f34; \
    u8 p38[0x14]; \
    struct T_Obj803F91C4_4C *f4C; \
    u8 p50[0x24]; \
    s32 f74;
typedef struct SlgUnitEntSteamStateDestroy { Obj803F91C4_MEMBERS } SlgUnitEntSteamStateDestroy;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct S801B3040_f46C S801B3040_f46C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct SlgUnitEntSteam SlgUnitEntSteam;
typedef struct T_fn_800F97D4_eff T_fn_800F97D4_eff;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x9C]; \
    void *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define S801B3040_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct S801B3040_f46C { S801B3040_f46C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_800F97D4_eff_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    f32 f114[3][4]; /* matrix */
struct T_fn_800F97D4_eff { T_fn_800F97D4_eff_MEMBERS };
extern const s32 SlgUnitEntSteamPartIds[];
extern const s32 SlgUnitEntSteamRecoverAbkIndices[];

extern void *SlgUnitEntSteamThinker_vtbl[];
extern void *SlgUnitEntSteamStateDestroy_vtbl[];
extern void *SlgUnitEntSteamStateYell_vtbl[];
extern void *SlgUnitEntSteamStateRecover_vtbl[];
extern void *SlgUnitEntSteamStateStay_vtbl[];
extern void *SlgUnitEntSteamStateBeginTurn_vtbl[];
extern void *SlgUnitEntSteam_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgThinkCtrl_CreateThink(void);
void SlgUnitEntSteam_Kill(s32 arg0);
void * SlgUnitEntSteam_CreateState(SlgUnitEntSteam *arg0, s32 arg1, s32 arg2, s32 arg3);
void * SlgUnitEntSteam_CreateThinker(s32 arg0);
void SlgUnitEntSteam_OnMessage(SlgUnitEntSteam *arg0, s32 arg1);
void SlgUnitEntSteamStateRecover_Kill(SlgUnitEntSteamStateRecover *arg0);
void SlgUnitEntSteamStateRecover_Phase1Pre(SlgUnitEntSteamStateRecover *arg0);
void SlgUnitEntSteamStateYell_Kill(SlgUnitStateYell *arg0);
void SlgUnitEntSteamStateYell_Phase1Pre(SlgUnitEntSteamStateYell *arg0);
void SlgUnitEntSteamStateDestroy_Phase1Pre(SlgUnitEntSteamStateDestroy *arg0);
s32 SlgUnitEntSteamThinker_IsThinkEnabled(SlgUnitEntSteamThinker *arg0, s32 arg1);
s32 SlgUnitEntSteamThinker_EvaluateTarget(s32 arg0, s32 arg1, s32 arg2);
void SlgUnitEntSteam_Phase2Post(SlgUnitEntSteam *arg0);
s32 SlgUnitEntSteam_dtor(SlgUnitEntSteam *arg0, s32 arg1);
s32 SlgUnitEntSteamStateBeginTurn_dtor(SlgUnitEntSteamStateBeginTurn *arg0, s32 arg1);
s32 SlgUnitEntSteamStateStay_dtor(SlgUnitStateBase *arg0, s32 arg1);
s32 SlgUnitEntSteamStateRecover_dtor(SlgUnitEntSteamStateRecover *arg0, s32 arg1);
M2C_UNK SlgUnitEntSteamStateYell_dtor(SlgUnitEntSteamStateYell *arg0, s32 arg1);
M2C_UNK SlgUnitEntSteamStateDestroy_dtor(SlgUnitEntSteamStateDestroy *arg0, s32 arg1);
M2C_UNK SlgUnitEntSteamThinker_dtor(s32 arg0, s32 arg1);
void SlgUnitEntSteam_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitEntSteam_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitEntSteamStateBeginTurn_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitEntSteamStateStay_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitEntSteamStateRecover_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitEntSteamStateYell_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEntSteamStateYell_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitEntSteamStateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEntSteamStateDestroy_dtorThunk(s32 arg0);
#endif
void SlgUnitEntSteamThinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateBeginTurn_Slot4C(void *);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateBeginTurn_Kill();
extern void SlgUnitStateBeginTurn_Phase1Pre();
extern void SlgUnitStateBeginTurn_Phase3Pre();
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateRecover_Slot4C();
extern void SlgUnitStateRecover_Phase3Pre();
extern void SlgUnitStateStay_Kill();
extern void SlgUnitStateStay_Slot4C();
extern void SlgUnitStateStay_Phase2Pre();
extern void SlgUnitStateStay_Phase3Pre();
extern void SlgUnitStateYell_Slot4C();
extern void SlgUnitStateYell_Phase3Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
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
extern void SlgThinkCtrl_GetThinkCost();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitEntSteamThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitEntSteamThinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgUnitEntSteamThinker_EvaluateTarget };
void *SlgUnitEntSteamStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateDestroy_dtor, (void *)SlgUnitEntSteamStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntSteamStateYell_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateYell_dtor, (void *)SlgUnitEntSteamStateYell_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateYell_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntSteamStateYell_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateYell_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateYell_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntSteamStateRecover_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateRecover_dtor, (void *)SlgUnitEntSteamStateRecover_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateRecover_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntSteamStateRecover_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateRecover_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateRecover_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntSteamStateStay_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateStay_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateStay_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateStay_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateStay_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateStay_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateStay_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntSteamStateBeginTurn_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateBeginTurn_dtor, (void *)SlgUnitStateBeginTurn_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateBeginTurn_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateBeginTurn_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteamStateBeginTurn_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateBeginTurn_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntSteam_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteam_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnitEntSteam_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntSteam_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntSteam_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitEntSteam_OnMessageThunk, (void *)SlgUnitEntSteam_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitEntSteam_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitEntSteam_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

#include "cls/Variant.h"

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern T_lbl_8056FF88 *gSlgMain;

M2C_UNK fn_801BFC14(s32);

#ifdef TARGET_PC
void *SlgUnitStateBeginTurn_ctor(void *, s32, s32, s32, s32);
#else
void *SlgUnitStateBeginTurn_ctor(void *);
#endif
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

static inline f32 F92E0Ratio(SlgUnitEntSteam *actor, f32 fallback) {
  f32 IzItoF(s32);
    
  struct Cur800F92E0 { s32 value; } current;
  s32 max;
  f32 denom,ratio;
  max=actor->f6C;
  if(max<=0) return fallback;
  current.value=actor->f6E;
  denom=IzItoF(max);
  ratio=IzItoF(current.value)/denom;
 if(ratio>1.0f) ratio=1.0f;
 if(ratio<0.0f) ratio=0.0f;
 return ratio;
}

s32 SlgUnitEntSteam_SelectRecoverTarget(void) {
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;

    struct First800F92E0 { void *p; } first;
    void *objs[6];
    s32 ids[6];
    const s32 *src;
    f32 ratio;
    f32 value;
    u32 i, k, count;
    s32 flag;
    void *tmp;

    first.p = (void *) SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x1389, 0);
    if (first.p != NULL) {
        ratio = F92E0Ratio((SlgUnitEntSteam *)first.p, 0.0f);
        if (ratio <= 0.5f) {
            return (s32) first.p;
        }
    }
    src = SlgUnitEntSteamPartIds;
    for (i = 0; i < 6; i++) {
        ids[i] = *src++;
    }
    count = 0;
    for (i = 0; i < 6; i++) {
        tmp = (void *) SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, ids[i], 0);
        if (tmp != NULL) {
            objs[count] = tmp;
            count++;
        }
    }
    flag = 0;
    for (i = 0; i < count; i++) {
        if (F92E0Ratio((SlgUnitEntSteam *)objs[i], 0.0f) < 1.0f) {
            flag = 1;
            break;
        }
    }
    if (flag == 0) {
        return 0;
    }
    for (i = 0; i < count; i++) {
        for (k = i + 1; k < count; k++) {
            ratio = F92E0Ratio((SlgUnitEntSteam *)objs[i], 0.0f);
            value = F92E0Ratio((SlgUnitEntSteam *)objs[k], 0.0f);
            if (ratio > value) {
                tmp = objs[i];
                objs[i] = objs[k];
                objs[k] = tmp;
            }
        }
    }
    return (s32) objs[0];
}

s32 fn_800F95D4(void) {
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
    f32 IzItoF(s32);
    extern T_lbl_8056FFBC *gSlgWork;

    SlgUnitEntSteam *obj;
    f32 ratio;
    f32 max;
    s16 total;
    s16 cur;

    obj = (SlgUnitEntSteam *)SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, 0x1389, 0);
    if (obj == NULL) {
        return 0;
    }
    total = obj->f72;
    if (total <= 0) {
        ratio = 0.0f;
    } else {
        cur = obj->f74;
        max = IzItoF(total);
        ratio = IzItoF(cur) / max;
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        if (ratio < 0.0f) {
            ratio = 0.0f;
        }
    }
    if (ratio >= 1.0f) {
        return 0;
    }
    return (s32) obj;
}

s32 SlgUnitEntSteam_GetRecoverAbkIndex(S800F96A4 *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;

    s32 ofs;
    s32 idx;

    idx = gSlgFlag->f240;
    if (idx < 0 || (u32) idx >= 7) {
        if (idx > 6) {
            idx = 6;
        }
        if (idx < 0) {
            idx = 0;
        }
    }
    switch (arg0->f94) {
    case 0x1389:
        return 0x15;
    case 0x138E:
        ofs = 0;
        break;
    case 0x138D:
    case 0x138B:
        ofs = 1;
        break;
    case 0x138C:
    case 0x138A:
        ofs = 2;
        break;
    default:
        return 0;
    }
    return ofs + SlgUnitEntSteamRecoverAbkIndices[idx];
}

#ifdef TARGET_PC
void *SlgUnitEntSteam_ctor(SlgUnitEntSteam *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitEntSteam_ctor(SlgUnitEntSteam *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    M2C_UNK fn_801C1B48(void *, u8 *);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitEntSteam_vtbl);
    arg0->f34 = &SlgUnitEntSteam_vtbl[14];
    fn_801C1B48(arg0, ((u8 *)SlgUnitEntSteam_vtbl));
    return arg0;
}

void SlgUnitEntSteam_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0xC350);
    SlgUnit_Kill(arg0);
}

void *SlgUnitEntSteam_CreateState(SlgUnitEntSteam *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitEntSteamStateBeginTurn_ctor(SlgUnitEntSteamStateBeginTurn *arg0, s32, s32, s32, s32);
#else
    void *SlgUnitEntSteamStateBeginTurn_ctor(SlgUnitEntSteamStateBeginTurn *arg0);
#endif
#ifdef TARGET_PC
    void *SlgUnitEntSteamStateRecover_ctor(SlgUnitEntSteamStateRecover *arg0, void *, s32, s32, s32);
#else
    void *SlgUnitEntSteamStateRecover_ctor(SlgUnitEntSteamStateRecover *arg0);
#endif
    void *SlgUnitEntSteamStateYell_ctor(SlgUnitEntSteamStateYell *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitEntSteamStateDestroy_ctor(T800F97D4_p *arg0, SlgUnitEntSteam *unused1, s32 unused2, s32 unused3, s32 unused4);
    M2C_UNK SlgUnitStateStay_ctor(void *, void *, s32, s32, s32);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    
    T800F97D4_p *p;
    T_fn_800F97D4_eff *eff;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *ent;
    void *pos;
    u32 idx;
    s32 val;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg0->f8C->f4 == arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 3) <= 1 || arg1 == 6 || arg1 == 9) {
            if (SlgUnit_FindFirstAbk((s32) arg0, 0xC350) == 0) {
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = SlgUnit_RemapResId(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = (GnuMdlInfo_entry *)NULL;
                    } else {
                        ent = &tbl->f1C[idx];
                    }
                    if (ent != NULL) {
                        if (ent->f9 == 0) {
                            val = 0;
                        } else {
                            val = ent->f4;
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = (T_fn_800F97D4_eff *)(SlgUnit_CreateAbkFromDesc(arg0, val, 0xC350, 1));
                if (eff != NULL) {
                    p = (T800F97D4_p *)arg0->f46C;
                    if (p != NULL) {
                        SlgUnit_UpdateTransform(p);
                        pos = p->f150;
                    } else {
                        SlgUnit_UpdateTransform(arg0);
                        pos = &arg0->f150;
                    }
                    IzMtx_Copy(eff->f114, pos);
                    eff->fE8 |= 2;
                }
            }
        } else {
            SlgUnit_DeleteAbk((s32) arg0, 0xC350);
        }
    } else {
        SlgUnit_DeleteAbk((s32) arg0, 0xC350);
    }
    switch (arg1) {
    case 4:
        p = (T800F97D4_p *)(GnkTask_New(0x60));
        if (p) {
            p = (T800F97D4_p *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitEntSteamStateBeginTurn_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 2:
        p = (T800F97D4_p *)(GnkTask_New(0x60));
        if (p) {
            SlgUnitStateStay_ctor(p, arg0, arg1, arg2, arg3);
            p->f10 = ((u8 *)SlgUnitEntSteamStateStay_vtbl);
            p->f34 = &SlgUnitEntSteamStateStay_vtbl[14];
            SlgUnit_SetMdlNumber(p->f4C, 2, 0, -1);
            p->f48 |= 2;
        }
        return p;
    case 11:
        p = (T800F97D4_p *)(GnkTask_New(0x7C));
        if (p) {
            p = (T800F97D4_p *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitEntSteamStateRecover_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 12:
        p = (T800F97D4_p *)(GnkTask_New(0x6C));
        if (p) {
            p = (T800F97D4_p *)(SlgUnitEntSteamStateYell_ctor((SlgUnitEntSteamStateYell *)p, (void *)arg0, arg1, arg2, arg3));
        }
        return p;
    case 21:
        p = (T800F97D4_p *)(GnkTask_New(0x78));
        if (p) {
            p = (T800F97D4_p *)(SlgUnitEntSteamStateDestroy_ctor(p, arg0, arg1, arg2, arg3));
        }
        return p;
    case 5:
        arg0->fA4 &= ~3;
        break;
    }
    return NULL;
}

void *SlgUnitEntSteam_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)(GnkTask_New(0x294));
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitEntSteamThinker_vtbl);
        temp_r3->f34 = (u8 *)&SlgUnitEntSteamThinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitEntSteam_OnMessage(SlgUnitEntSteam *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    VariantObj *obj;
    s32 result;
    s32 count;

    SlgUnit_OnMessage(arg0, arg1);
    if (arg1 == 0) {
        ScrReadFlag(&v, 1, 5);
        if (v.type == 0) {
            result = v.value.i;
        } else if (v.type == 1) {
            result = (s32) v.value.f;
        } else {
            result = 0;
        }
        if (&v.obj != NULL) {
            obj = v.obj_r;
            if (obj != NULL) {
                count = obj->f8 - 1;
                obj->f8 = count;
                if (count == 0) {
                    IzFree(obj, 0);
                }
            }
        }
        if (result == 1 && (arg0->fAC & 1)) {
            SlgUnit_SetMdlNumber((s32)arg0, 5, 0, -1);
            SlgUnit_SetMdlNumber((s32)arg0, 2, 0, -1);
        }
    }
}

#ifdef TARGET_PC
void *SlgUnitEntSteamStateBeginTurn_ctor(SlgUnitEntSteamStateBeginTurn *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitEntSteamStateBeginTurn_ctor(SlgUnitEntSteamStateBeginTurn *arg0) {
#endif
    
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r4;
    s32 var_r4_2;
    void *result;

#ifdef TARGET_PC
    SlgUnitStateBeginTurn_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateBeginTurn_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitEntSteamStateBeginTurn_vtbl);
    arg0->f34.f0 = &SlgUnitEntSteamStateBeginTurn_vtbl[14];
    if (SlgUnit_FindFirstAbk((s32)arg0->f4C, 7) != 0) {
        return arg0;
    }
    temp_r5 = arg0->f4C->f21C;
    if (temp_r5->f18->f8 <= 7U) {
        var_r4 = (GnuMdlInfo_entry *)NULL;
    } else {
        var_r4 = &temp_r5->f1C[7];
    }
    if (var_r4 != NULL) {
        if (var_r4->f9 == 0) {
            var_r4_2 = 0;
        } else {
            var_r4_2 = var_r4->f4;
        }
    } else {
        var_r4_2 = 0;
    }
    result = SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r4_2, 7, 0);
    if (result != NULL) {
        SlgUnitAbk_AttachToUnit(result, arg0->f4C->f46C_p->f90, -1);
    }
    return arg0;
}

#ifdef TARGET_PC
void *SlgUnitEntSteamStateRecover_ctor(SlgUnitEntSteamStateRecover *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitEntSteamStateRecover_ctor(SlgUnitEntSteamStateRecover *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateRecover_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateRecover_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateRecover_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateRecover_ctor(arg0);
#endif
    arg0->f10 = (u8 *)SlgUnitEntSteamStateRecover_vtbl;
    arg0->f34 = (u8 *)&SlgUnitEntSteamStateRecover_vtbl[14];
    arg0->f70 = 0;
    arg0->f74 = 0.0f;
    arg0->f78 = (struct S800F96A4 *)0;
    arg0->f48 |= 2;
    return arg0;
}

void *SlgUnitStateRecover_dtor(SlgUnitStateRecover *arg0, s32 arg1) {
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

void SlgUnitEntSteamStateRecover_Kill(SlgUnitEntSteamStateRecover *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateRecover_Kill(void *);

    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0xC351);
    SlgUnitStateRecover_Kill(arg0);
}

typedef struct T_fn_800F9DE0_p {
    u8 p0[0x48];
    s32 f48;
    u8 p4C[0x20];
    s16 f6C;
    u8 p6E[0x10];
    s16 f7E;
    u8 p80[0x20];
    s32 fA0;
    u32 fA4;
    u8 pA8[0x158];
    s32 f200;
    u8 p204[0x1D4];
    f32 f3D8;
    f32 f3DC;
    u8 p3E0[0x84];
    struct S801B69D8 *f464;
} T_fn_800F9DE0_p;
void SlgUnitEntSteamStateRecover_Phase1Pre(SlgUnitEntSteamStateRecover *arg0) {
void SlgUnitStateRecover_Phase1Pre(void*); void SlgUnit_CreateStatusGauge(void*);void SlgUnit_ApplyPendingDeltas(void*);void SlgUnitStatusGauge_Start(void*);
M2C_UNK SlgUnit_Vibrate(void *, s32);M2C_UNK SlgUnit_SavePosition(s32);s32 SlgUnitStatusGauge_IsSettled(void*);void fn_801C04AC(void*,s32,s32);M2C_UNK fn_801BFC14(s32);
M2C_UNK SlgSound_Play(s32,s32,s32,s32,s32,f32);
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);

extern T_lbl_8056FF88 *gSlgMain; extern T_lbl_8056FF68 *gSlgFlag;
s32 choice;
void *effect; GnuMdlInfo_entry *entry; T800F9DE0_table *table; T_Obj80405CD0_4C *owner; T_fn_800F9DE0_p *p; s32 amount,value;
u32 index; f32 delta;
SlgUnitStateRecover_Phase1Pre(arg0);
switch(arg0->f70){
case 0:
p=(T_fn_800F9DE0_p *)SlgUnitEntSteam_SelectRecoverTarget();arg0->f78=(S800F96A4 *)p;
if(p){
p=(T_fn_800F9DE0_p *)(gSlgWork->f50);
if(p==NULL)amount=0;else amount=p->f200;
p=(T_fn_800F9DE0_p *)arg0->f4C;p->fA0+=amount;
choice=SlgUnitEntSteam_GetRecoverAbkIndex(arg0->f78);
owner=arg0->f4C;
if(owner->f21C==NULL)value=0;
else{
index=SlgUnit_RemapResId(owner,0x44);table=(T800F9DE0_table *)owner->f21C;
if(index>=table->f18->f8)entry=(GnuMdlInfo_entry *)NULL;
else entry=&table->f1C[index];
if(entry){if((u8)choice>=entry->f9)value=0;else value=entry->f4+((u8)choice)*12;}
else value=0;
}
effect=SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0xC351,1);
SlgUnitAbk_AttachToUnit(effect,arg0->f4C->f46C->f90,-1);
SlgUnit_CreateStatusGauge(arg0->f78);
p=(T_fn_800F9DE0_p *)arg0->f78;
delta=0.25f*(f32)p->f6C;
p->f3D8+=delta;
SlgUnit_ApplyPendingDeltas(arg0->f78);
SlgUnitStatusGauge_Start(arg0->f78->f464);
p=(T_fn_800F9DE0_p *)arg0->f4C;p->fA4|=1;
p=(T_fn_800F9DE0_p *)arg0->f4C;fn_801BFED8(p,p->f7E);
p=(T_fn_800F9DE0_p *)arg0->f4C;
table=(T800F9DE0_table *)(gSlgWork->f50);
delta=(f32)-table->f250;
p->f3DC+=delta;
SlgUnit_ApplyPendingDeltas(arg0->f4C);
if(!(arg0->f48&0x11)){
p=(T_fn_800F9DE0_p *)(gSlgMain?gSlgMain->f9C:NULL);
SlgSound_Play(p->f48,0x14,0,1,-1,0.0f);
}
if(!(arg0->f48&0x101))SlgUnit_Vibrate(arg0->f4C,2);
SlgUnit_SavePosition((s32)arg0->f4C);
}
((Obj80406E20V*)arg0->f4C)->m8019A3D0(0x23);
arg0->f74=0.0f;
arg0->f70++;
case 1:
p=(T_fn_800F9DE0_p *)arg0->f78;
if(p){
p=(T_fn_800F9DE0_p *)(p->f464);
if(p && SlgUnitStatusGauge_IsSettled(p)==0)break;
if(arg0->f74<90.0f)break;
}
value=arg0->f4C->f3B8;
if(lbl_8056FF6C==0)gSlgFlag->f3C=value;
fn_801C04AC(arg0->f4C,0,0);
fn_801BFC14((s32)arg0->f4C);break;
}
if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)delta=0.0f;
else delta=gSlgRoot->f50;
arg0->f74+=delta;
}

void *SlgUnitEntSteamStateYell_ctor(SlgUnitEntSteamStateYell *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateYell_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateYell_ctor(void *);
#endif
    s32 fn_800F95D4(void);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

    GnuMdlInfo *table;
    u32 index;
    s32 value;
    GnuMdlInfo_entry *entry;
    S801B3040 *obj;
    S801C8D28 *actor;
    S801B3040 *chr;
    S801C8D28 *owner;
    void *pos;

#ifdef TARGET_PC
    SlgUnitStateYell_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateYell_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitEntSteamStateYell_vtbl);
    arg0->f34.f0 = &SlgUnitEntSteamStateYell_vtbl[14];
    arg0->f60 = 0;
    arg0->f64 = 0.0f;
    arg0->f68 = fn_800F95D4();
    obj = (S801B3040 *)arg0->f4C;
    if (obj->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(obj, 0x45);
        table = obj->f21C;
        if (index >= table->f18->f8) {
            entry = (GnuMdlInfo_entry *)NULL;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 == 0) {
                value = 0;
            } else {
                value = entry->f4;
            }
        } else {
            value = 0;
        }
    }
    obj = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0xC353, 1);
    actor = (S801C8D28 *)arg0->f4C;
    owner = actor->f46C;
    if (owner != NULL) {
        SlgUnit_UpdateTransform(owner);
        pos = owner->f150;
    } else {
        SlgUnit_UpdateTransform(actor);
        pos = &actor->f150;
    }
    IzMtx_Copy(&obj->f114, pos);
    obj->fE8 |= 2;
    chr = (S801B3040 *)arg0->f4C;
    if (chr->f21C == NULL) {
        value = 0;
    } else {
        index = SlgUnit_RemapResId(chr, 0x45);
        table = chr->f21C;
        if (index >= table->f18->f8) {
            entry = (GnuMdlInfo_entry *)NULL;
        } else {
            entry = &table->f1C[index];
        }
        if (entry != NULL) {
            if (entry->f9 <= 1) {
                value = 0;
            } else {
                value = entry->f4 + 0xC;
            }
        } else {
            value = 0;
        }
    }
    obj = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, value, 0xC352, 0);
    SlgUnitAbk_AttachToUnit(obj, arg0->f4C->f46C_p->f90, -1);
    arg0->f48 |= 2;
    return arg0;
}

void *SlgUnitStateYell_dtor(SlgUnitStateYell *arg0, s32 arg1) {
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

void SlgUnitEntSteamStateYell_Kill(SlgUnitStateYell *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateYell_Kill(s32);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC353);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC352);
    SlgUnitStateYell_Kill((s32)arg0);
}

void SlgUnitEntSteamStateYell_Phase1Pre(SlgUnitEntSteamStateYell *arg0) {
    M2C_UNK SlgUnitStateYell_Phase1Pre(void *);
    s32 SlgUnitStatusGauge_IsSettled(void *);
    M2C_UNK fn_801BFC14(s32);
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 v;
    T_lbl_8056FFC8 *p;
    S801B69D8 *q;

    SlgUnitStateYell_Phase1Pre(arg0);
    switch (arg0->f60) {
    case 0:
        q = (S801B69D8 *)arg0->f68;
        if (q != NULL) {
            q = q->f464;
            if (q != NULL) {
                if (SlgUnitStatusGauge_IsSettled(q) == 0) {
                    break;
                }
            }
        }
        if (arg0->f64 < 90.0f) {
            break;
        }
        arg0->f60 += 1;
    case 1:
        fn_801BFC14((s32)arg0->f4C);
        break;
    }
    p = gSlgRoot;
    if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        v = 0.0f;
    } else {
        v = p->f50;
    }
    arg0->f64 = arg0->f64 + v;
}

void *SlgUnitEntSteamStateDestroy_ctor(T800F97D4_p *arg0, SlgUnitEntSteam *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitEntSteamStateDestroy_vtbl);
    arg0->f34 = &SlgUnitEntSteamStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f48_1 |= 8;
    return arg0;
}

void SlgUnitEntSteamStateDestroy_Phase1Pre(SlgUnitEntSteamStateDestroy *arg0) {
 M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
 M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
 void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
 M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
 M2C_UNK SlgUnitAbk_SetCallback(void *,void *);
 M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
 extern M2C_UNK fn_80193834();
 
 GnuMdlInfo *temp_r5; GnuMdlInfo_entry *var_r4; s32 var_r4_2; S801B3040 *temp_r30;
 SlgUnitStateDestroy_Phase1Pre(arg0);
 if(arg0->f4C->f1B4==5)
 SlgUnit_SetMdlNumber((s32)arg0->f4C,9,0,-1);
 if(arg0->f74==0 && (arg0->f4&1)) {
 temp_r5=arg0->f4C->f21C;
 if(temp_r5->f18->f8<=4U) var_r4=(GnuMdlInfo_entry *)NULL;
 else var_r4=&temp_r5->f1C[4];
 if(var_r4) {
 if(var_r4->f9==0) var_r4_2=0;
 else var_r4_2=var_r4->f4;
 } else var_r4_2=0;
 temp_r30=(S801B3040 *)(SlgUnit_CreateAbkFromDesc(arg0->f4C,var_r4_2,4,1));
 SlgUnitAbk_AttachToUnit(temp_r30,arg0->f4C->f46C->f90,-1);
 SlgUnitAbk_SetCallback(temp_r30,&fn_80193834);
 temp_r30->fE8|=1;
 SlgSePlay(0x20,0,1,-1,0.0f);
 arg0->f74+=1;
 }
}

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
s32 SlgUnitEntSteamThinker_IsThinkEnabled(SlgUnitEntSteamThinker *arg0, s32 arg1) {
    switch (arg1) {
    case 7:
        if (arg0->f78 != 0) {
            return 0;
        }
        if (((Obj80406E20V *) arg0)->m8019A3D0(6) != 0) {
            return 0;
        }
        if (fn_800F95D4() == 0) {
            return 0;
        }
        break;
    case 6:
        if (arg0->f7C != 0) {
            return 0;
        }
        if (SlgUnitEntSteam_SelectRecoverTarget() == 0) {
            return 0;
        }
        break;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

s32 SlgUnitEntSteamThinker_EvaluateTarget(s32 arg0, s32 arg1, s32 arg2) {
    s32 SlgUnitEntSteam_SelectRecoverTarget();
#ifdef TARGET_PC
    s32 SlgThinkCtrl_EvaluateTarget(void *, void *, s32);
#else
    s32 SlgThinkCtrl_EvaluateTarget();
#endif
    s32 temp_r3;

    if (arg2 == 0) {
        temp_r3 = SlgUnitEntSteam_SelectRecoverTarget();
        return ((s32) ~((temp_r3 - arg1) | (arg1 - temp_r3)) >> 0x1F) & 0x64;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_EvaluateTarget((void *)arg0, (void *)arg1, arg2); /* PC: r3-r5 passed through */
#else
    return SlgThinkCtrl_EvaluateTarget();
#endif
}

void SlgUnitEntSteam_Phase2Post(SlgUnitEntSteam *arg0) {
    M2C_UNK SlgUnit_Phase2Post(s32);

    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    SlgUnit_Phase2Post((s32) arg0);
}

s32 SlgUnitEntSteam_dtor(SlgUnitEntSteam *arg0, s32 arg1) {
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
    return (s32) arg0;
}

s32 SlgUnitEntSteamStateBeginTurn_dtor(SlgUnitEntSteamStateBeginTurn *arg0, s32 arg1) {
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

s32 SlgUnitEntSteamStateStay_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

s32 SlgUnitEntSteamStateRecover_dtor(SlgUnitEntSteamStateRecover *arg0, s32 arg1) {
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

M2C_UNK SlgUnitEntSteamStateYell_dtor(SlgUnitEntSteamStateYell *arg0, s32 arg1) {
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

M2C_UNK SlgUnitEntSteamStateDestroy_dtor(SlgUnitEntSteamStateDestroy *arg0, s32 arg1) {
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

M2C_UNK SlgUnitEntSteamThinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnit *p;

    p = (SlgUnit *) arg0;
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

void SlgUnitEntSteam_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitEntSteam_dtor(SlgUnitEntSteam *, s32);
    SlgUnitEntSteam_dtor((SlgUnitEntSteam *)(arg0 - offsetof(SlgUnitEntSteam, f34)), arg1);
}

void SlgUnitEntSteam_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntSteam_OnMessage(SlgUnitEntSteam *, s32);
    SlgUnitEntSteam_OnMessage((SlgUnitEntSteam *)(arg0 - offsetof(SlgUnitEntSteam, f34)), arg1);
}

void SlgUnitEntSteamStateBeginTurn_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntSteamStateBeginTurn_dtor(SlgUnitEntSteamStateBeginTurn *, s32);
    SlgUnitEntSteamStateBeginTurn_dtor((SlgUnitEntSteamStateBeginTurn *)(arg0 - offsetof(SlgUnitEntSteamStateBeginTurn, f34)), arg1);
}

void SlgUnitEntSteamStateStay_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntSteamStateStay_dtor(SlgUnitStateBase *, s32);
    SlgUnitEntSteamStateStay_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitEntSteamStateRecover_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntSteamStateRecover_dtor(SlgUnitEntSteamStateRecover *, s32);
    SlgUnitEntSteamStateRecover_dtor((SlgUnitEntSteamStateRecover *)(arg0 - offsetof(SlgUnitEntSteamStateRecover, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitEntSteamStateYell_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitEntSteamStateYell_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitEntSteamStateYell_dtor(SlgUnitEntSteamStateYell *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitEntSteamStateYell_dtor)(arg0 - offsetof(SlgUnitEntSteamStateYell, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitEntSteamStateYell_dtor)(arg0 - offsetof(SlgUnitEntSteamStateYell, f34));
#endif
}

#ifdef TARGET_PC
void SlgUnitEntSteamStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitEntSteamStateDestroy_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitEntSteamStateDestroy_dtor(SlgUnitEntSteamStateDestroy *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitEntSteamStateDestroy_dtor)(arg0 - offsetof(SlgUnitEntSteamStateDestroy, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitEntSteamStateDestroy_dtor)(arg0 - offsetof(SlgUnitEntSteamStateDestroy, f34));
#endif
}

void SlgUnitEntSteamThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntSteamThinker_dtor(s32, s32);
    SlgUnitEntSteamThinker_dtor(arg0 - offsetof(SlgUnit, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitEntTank_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitEntTank_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitEntTank_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitEntTank_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitEntTank_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK fn_801C1B48(void *a, u8 *b);

/* .rodata 803BC648-803BC680 */
extern const s32 SlgUnitEntSteamPartIds[6] = {
    5001, 5002, 5003, 5004, 5005, 5006
};
extern const s32 SlgUnitEntSteamRecoverAbkIndices[8] = {
    0, 3, 6, 9, 12, 15, 18, 0
};

} /* extern "C" */
