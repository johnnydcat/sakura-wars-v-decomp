/* Functions from 0x8010B43C to 0x8010C708, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/IzBase.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitYubiroboThinker: vtable SlgUnitYubiroboThinker_vtbl (auto/text_8010B43C.c) */
typedef struct SlgUnitYubiroboThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    struct Obj803FB838_f4C *f4C;
} SlgUnitYubiroboThinker;
/* SlgUnitYubiroboStateAtkNormal: vtable SlgUnitYubiroboStateAtkNormal_vtbl (auto/text_8010B43C.c) */
typedef struct SlgUnitYubiroboStateAtkNormal {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x44];
    Obj80406E20V *f4C;
    u8 p50[0x14];
    f32 f64;
    f32 f68;
} SlgUnitYubiroboStateAtkNormal;
/* SlgUnitYubiroboStateAtkNormal2: vtable SlgUnitYubiroboStateAtkNormal2_vtbl (auto/text_8010B43C.c) */
typedef struct SlgUnitYubiroboStateAtkNormal2 {
    u8 p0[0x4C];
    struct SlgUnitYubiroboStateAtkNormal2 *f4C;
    u8 p50[0x10];
    s32 f60;
    u8 p64[0x2C];
    s32 f90;
    u8 p94[0x54];
    u32 fE8;
    s32 fEC;
    u8 pF0[0x24];
    u8 f114[0x108];
    struct GnuMdlInfo *f21C;
} SlgUnitYubiroboStateAtkNormal2;
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FB980_f46C Obj803FB980_f46C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj803FB980_f8C Obj803FB980_f8C;
typedef struct Obj803FB8C0_f4C Obj803FB8C0_f4C;
typedef struct Obj803FB838_f4C Obj803FB838_f4C;
typedef struct Obj80406808_f46C Obj80406808_f46C;
typedef struct T_lbl_8056FFBC_f6C T_lbl_8056FFBC_f6C;
typedef struct T_fn_8010BA78_obj T_fn_8010BA78_obj;
typedef struct T_fn_8010BFFC_temp_r31 T_fn_8010BFFC_temp_r31;
#define Obj803FB980_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8;
struct Obj803FB980_f46C { Obj803FB980_f46C_MEMBERS };
typedef struct T_lbl_8056FFBC {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0x54];
    s32 f68;
    struct T_lbl_8056FFBC_f6C *f6C;
    u8 p70[0x1B8];
    u8 f228[0x18C];
    u32 f3B4;
    u8 p3B8[0x7F8];
    u32 fBB0;
    s32 fBB4;
    u8 pBB8[0x188];
    s32 *fD40;
} T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    struct SlgUnitTn1TeStateAtkNormal *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj803FB980_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x4E4]; \
    f32 f4EC; \
    f32 f4F0; \
    f32 f4F4; \
    f32 f4F8;
struct Obj803FB980_f8C { Obj803FB980_f8C_MEMBERS };
#define Obj803FB8C0_f4C_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0;
struct Obj803FB8C0_f4C { Obj803FB8C0_f4C_MEMBERS };
#define Obj803FB838_f4C_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC;
struct Obj803FB838_f4C { Obj803FB838_f4C_MEMBERS };
#define Obj80406808_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj80406808_f46C { Obj80406808_f46C_MEMBERS };
#define T_lbl_8056FFBC_f6C_MEMBERS \
    u8 p0[0x4C0]; \
    s32 f4C0;
struct T_lbl_8056FFBC_f6C { T_lbl_8056FFBC_f6C_MEMBERS };
#define T_fn_8010BA78_obj_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC;
struct T_fn_8010BA78_obj { T_fn_8010BA78_obj_MEMBERS };
#define T_fn_8010BFFC_temp_r31_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_8010BFFC_temp_r31 { T_fn_8010BFFC_temp_r31_MEMBERS };
extern const f32 lbl_80572758;
extern const f32 lbl_8057275C;
extern const f32 lbl_80572760;
extern const f32 lbl_80572764;
extern const f32 lbl_80572768;
extern const f32 lbl_8057276C;
extern const f32 lbl_80572770;
extern const f32 lbl_80572774;
extern const f32 lbl_80572778;

extern void *SlgUnitYubiroboThinker_vtbl[];
extern void *SlgThinkYubirobo_vtbl[];
extern void *SlgUnitYubiroboStateAtkNormal_vtbl[];
extern void *SlgUnitYubiroboStateAtkNormal2_vtbl[];
extern void *SlgUnitYubirobo_vtbl[];

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitYubirobo_CreateState(SlgUnitYubirobo *arg0, s32 arg1, s32 arg2, s32 arg3);
void * SlgUnitYubirobo_CreateThinker(s32 arg0);
void SlgUnitYubirobo_OnMessage(SlgUnitYubirobo *arg0, s32 arg1);
void SlgUnitYubirobo_Slot60(SlgUnitYubirobo *arg0);
void SlgUnitYubirobo_SlotD0(SlgUnitYubirobo *arg0);
s32 SlgUnitYubirobo_CanAttack(s32 arg0, s32 arg1);
s32 SlgUnitYubirobo_SuspendChar(SlgUnitYubirobo *arg0, s32 *arg1);
s32 SlgUnitYubirobo_ResumeChar(SlgUnitYubirobo *arg0, s32 *arg1);
void SlgUnitYubiroboStateAtkNormal2_Kill(SlgUnitChar10002StateAtkNormal *arg0);
void SlgUnitYubiroboStateAtkNormal2_OnMessage(SlgUnitYubiroboStateAtkNormal2 *arg0,s32 arg1);
void SlgUnitYubiroboStateAtkNormal2_Hit(SlgUnitYubiroboStateAtkNormal2 *arg0);
void SlgUnitYubiroboStateAtkNormal_Kill(SlgUnitYubiroboStateAtkNormal *arg0);
void SlgUnitYubiroboStateAtkNormal_Phase1Pre(SlgUnitYubiroboStateAtkNormal *arg0);
void SlgUnitYubiroboStateAtkNormal_OnMessage(SlgUnitYubiroboStateAtkNormal *arg0, s32 arg1);
s32 SlgUnitYubiroboThinker_IsThinkEnabled(SlgUnitYubiroboThinker *arg0, s32 arg1);
M2C_UNK SlgThinkYubirobo_dtor(SlgThinkYubirobo *arg0, s32 arg1);
void SlgThinkYubirobo_Execute(SlgThinkYubirobo *arg0);
s32 SlgUnitYubiroboThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitYubiroboThinker_CreateThink(SlgUnitYubiroboThinker *arg0, s32 arg1);
M2C_UNK SlgUnitYubirobo_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitYubiroboStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitYubiroboStateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitYubiroboThinker_dtor(s32 arg0, s32 arg1);
void SlgUnitYubirobo_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitYubirobo_OnMessageThunk(s32 arg0);
void SlgUnitYubiroboStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitYubiroboStateAtkNormal2_OnMessageThunk(s32 arg0);
void SlgUnitYubiroboStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitYubiroboStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
void SlgThinkYubirobo_dtorThunk(s32 arg0);
void SlgUnitYubiroboThinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void SlgUnit_Draw();
extern void fn_801B9138();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void fn_801BFB38();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void fn_801C03C4();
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
void *SlgUnitYubiroboThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitYubiroboThinker_CreateThink, (void *)SlgUnitYubiroboThinker_IsThinkEnabled, (void *)SlgUnitYubiroboThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkYubirobo_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkYubirobo_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkYubirobo_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkYubirobo_Execute, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitYubiroboStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal_dtor, (void *)SlgUnitYubiroboStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitYubiroboStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitYubiroboStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitYubiroboStateAtkNormal_OnMessage };
void *SlgUnitYubiroboStateAtkNormal2_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal2_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitYubiroboStateAtkNormal2_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitYubiroboStateAtkNormal2_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitYubiroboStateAtkNormal2_Hit, (void *)SlgUnitYubiroboStateAtkNormal2_OnMessage };
void *SlgUnitYubirobo_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubirobo_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubirobo_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitYubirobo_OnMessageThunk, (void *)SlgUnitYubirobo_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitYubirobo_CreateState, (void *)SlgUnitYubirobo_Slot60, (void *)fn_801BFB38, (void *)SlgUnit_IsTurnSide, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)SlgUnitYubirobo_CanAttack, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitYubirobo_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnitYubirobo_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitYubirobo_SuspendChar, (void *)SlgUnitYubirobo_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);
f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);

void IzMtx_GetTrans(void *, void *);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 GnkNew(s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

static inline void Actor_CallC8D28(void *arg0) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    SlgUnit_UpdateTransform(arg0);
}

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnits_FindById(s32, s32);

M2C_UNK SlgUnit_CheckMdlNumber(s32, s32, s32, s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

M2C_UNK SlgUnit_ctor(void *a);

extern const s32 lbl_803BCA40[];

void *SlgUnitYubirobo_ctor(SlgUnitYubirobo *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);
    M2C_UNK IzMemSet(s32, s32, s32);

    SlgUnit_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitYubirobo_vtbl);
    arg0->f34 = &SlgUnitYubirobo_vtbl[14];
    IzMemSet((s32)&arg0->f4CC, 0, 4);
    arg0->f4D0 = 0;
    arg0->f4CC = -1;
    return arg0;
}

s32 SlgUnitYubirobo_CreateState(SlgUnitYubirobo *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8010BA78(SlgUnitYubirobo *);
    void *GnkTask_New(s32);
    void *SlgUnitYubiroboStateAtkNormal2_ctor(struct T_fn_8010BB70_arg0 *arg0, SlgUnitYubirobo *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitYubiroboStateAtkNormal_ctor(struct T_fn_8010BEE0_arg0 *arg0, SlgUnitYubirobo *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *obj;
    u32 flags;
    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 14) {
        if (fn_8010BA78(arg0) != 0) {
            flags = arg0->fA4;
            arg0->f4D0 = 0;
            arg0->fA4 = flags & ~0x04000000;
            obj = GnkTask_New(0x88);
            if (obj != NULL) {
                obj = SlgUnitYubiroboStateAtkNormal_ctor((T_fn_8010BEE0_arg0 *)obj, arg0, arg1, arg2, arg3);
            }
            return (s32)obj;
        }
        flags = arg0->fA4;
        arg0->f4D0 = 1;
        arg0->fA4 = flags | 0x04000000;
        obj = GnkTask_New(0x88);
        if (obj != NULL) {
            obj = SlgUnitYubiroboStateAtkNormal2_ctor((T_fn_8010BB70_arg0 *)obj, arg0, arg1, arg2, arg3);
        }
        return (s32)obj;
    }
    return 0;
}

void *SlgUnitYubirobo_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitYubiroboThinker_vtbl);
        temp_r3->f34 = &SlgUnitYubiroboThinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitYubirobo_OnMessage(SlgUnitYubirobo *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    s32 SlgUnits_FindByCharId(s32, s32, s32);
    s32 SlgUnit_IsBoardedOn(void *, void *);
    M2C_UNK SlgUnit_Unboard(void *);
    M2C_UNK SlgUnitSys_AddKill(s32, s32, s32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    SlgFreeCursorUnit *obj;
    Obj803FB980_f46C *dst;
    void *src;
    s32 b;
    s32 a;
    void *r;

    if (arg1 == 0x10 && (arg0->fAC & 2) != 0) {
        obj = arg0->f46C;
        if (obj != NULL) {
            SlgUnit_UpdateTransform(obj);
            IzMtx_GetTrans(&arg0->fBC, &obj->f150);
            arg0->fA4 |= 0x02000000;
            arg0->fB0 |= 0x40;
        }
    }
    SlgUnit_OnMessage(arg0, arg1);
    switch (arg1) {
    case 0x10:
        if ((arg0->fAC & 2) != 0 && (((s32)arg0->fA4) & 0x01000000) != 0) {
            dst = (Obj803FB980_f46C *)arg0->f46C;
            if ((dst->fA4 & 0x01000000) == 0) {
                src = (void *) gSlgWork->f68;
                if (src == NULL || (u32)src != (u32)dst) {
                    dst->fBC = arg0->fBC;
                    dst->fC0 = arg0->fC0;
                    dst->fC4 = arg0->fC4;
                    dst->fC8 = arg0->fC8;
                    a = dst->fA4 | 0x02000000;
                    dst->fA4 = a;
                    b = dst->fB0 | 0x40;
                    dst->fB0 = b;
                    dst->fEC = arg0->fEC;
                    dst->fF0 = arg0->fF0;
                    dst->fF4 = arg0->fF4;
                    dst->fF8 = arg0->fF8;
                    dst->fA4 = a;
                    dst->fB0 = b;
                    SlgUnit_UpdateTransform(dst);
                }
            }
        }
        break;
    case 0x44:
        if (SlgUnit_IsBoardedOn(arg0, (void *) gSlgWork->f6C) != 0) {
            SlgUnitSys_AddKill(gSlgMain != 0 ? ((s32)gSlgMain->f88) : 0,
                        (gSlgWork->f6C)->f4C0,
                        arg0->f90, lbl_80572758);
        }
        break;
    case 0x4D:
        r = (void *) SlgUnits_FindByCharId((s32)gSlgWork + 0x64, gSlgFlag->f2A0, 0);
        if (r != NULL && SlgUnit_IsBoardedOn(arg0, r) != 0) {
            SlgUnit_Unboard(arg0);
        }
        break;
    }
}

void SlgUnitYubirobo_Slot60(SlgUnitYubirobo *arg0) {
    s32 fn_8010BA78(SlgUnitYubirobo *);
    M2C_UNK fn_801BF250(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 *temp_r3;
    s32 var_r0;

    fn_801BF250(arg0);
    if (arg0->f8C->f4 == arg0) {
        temp_r3 = gSlgWork->fD40;
        if (temp_r3 != NULL) {
            var_r0 = *temp_r3;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (fn_8010BA78(arg0) != 0) {
                arg0->fA4 &= 0xF7FFFFFF;
            } else {
                arg0->fA4 |= 0x08000000;
            }
        }
    }
}

void SlgUnitYubirobo_SlotD0(SlgUnitYubirobo *arg0) {
    M2C_UNK fn_801C0258(void *);
    extern const f32 lbl_803C4938[4];
    Obj803FB980_f8C *temp_r5;

    if (arg0->f3B4 != 0) {
        return;
    }
    if (arg0->fAC & 2) {
        temp_r5 = (Obj803FB980_f8C *)arg0->f8C;
        temp_r5->f4EC = lbl_803C4938[0];
        temp_r5->f4F0 = lbl_803C4938[1];
        temp_r5->f4F4 = lbl_803C4938[2];
        temp_r5->f4F8 = lbl_803C4938[3];
        return;
    }
    if (arg0->f4D0 != 0) {
        fn_801C0258(arg0);
        return;
    }
    temp_r5 = (Obj803FB980_f8C *)arg0->f8C;
    temp_r5->f4EC = lbl_803C4938[0];
    temp_r5->f4F0 = lbl_803C4938[1];
    temp_r5->f4F4 = lbl_803C4938[2];
    temp_r5->f4F8 = lbl_803C4938[3];
}

s32 SlgUnitYubirobo_CanAttack(s32 arg0, s32 arg1) {
    s32 fn_801A7E28(s32, s32);
    s32 SlgUnit_IsBoardedOn(void *, void *);
    if (SlgUnit_IsBoardedOn((void *)arg0, (void *)arg1) != 0) {
        return 0;
    }
    return fn_801A7E28(arg0, arg1);
}

typedef struct Str803BCA90 {
    /* 0x000 */ char s0[0x32]; /* "[SLG][Unit] Yubirobo SuspendChar() Error. Unit:%d */
    /* 0x032 */ char s32[0x36]; /* "[SLG][Unit] Yubirobo ResumeChar() Unit Error. Uni */
    /* 0x068 */ char s68[0x30]; /* "[SLG][Unit] Yubirobo ResumeChar() Flag Error." */
} Str803BCA90;
s32 SlgUnitYubirobo_SuspendChar(SlgUnitYubirobo *arg0, s32 *arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 SlgUnit_IsBoardedOn(void *, void *);
    extern const Str803BCA90 SlgUnitYubirobo_strings;
    Obj803FB980_f46C *temp_r31;

    *arg1 = -1;
    if (arg0->fAC & 2) {
        temp_r31 = (Obj803FB980_f46C *)arg0->f46C;
        if (SlgUnit_IsBoardedOn(arg0, temp_r31) != 0) {
            *arg1 = temp_r31->f90;
        } else {
            GnkErrorf((char *) SlgUnitYubirobo_strings.s0, *arg1);
        }
    }
    return 4;
}

s32 SlgUnitYubirobo_ResumeChar(SlgUnitYubirobo *arg0, s32 *arg1) {
    volatile SlgUnitYubirobo *varg0 = arg0;
    M2C_UNK GnkErrorf(char *, ...);
    s32 SlgUnits_FindById(s32, s32);
    M2C_UNK SlgUnit_Board(s32, s32);
    extern const Str803BCA90 SlgUnitYubirobo_strings;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r3;

    if (*arg1 >= 0) {
        temp_r3 = SlgUnits_FindById((s32)gSlgWork + 0x64, *arg1);
        if ((varg0->fAC & 2) && temp_r3 != 0) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->fAC &= ~2;
            SlgUnit_Board((s32) arg0, temp_r3);
        } else {
            GnkErrorf((char *) SlgUnitYubirobo_strings.s32, *arg1);
        }
    } else if (arg0->fAC & 2) {
        GnkErrorf((char *) SlgUnitYubirobo_strings.s68);
    }
    return 4;
}
s32 fn_8010BA78(SlgUnitYubirobo *arg0);
typedef struct V_fn_8010BA78_p {
    u8 p0[0xAC];
    u32 fAC;
} V_fn_8010BA78_p;
s32 fn_8010BA78(SlgUnitYubirobo *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 SlgGetCharCategory(s32);
    u32 GnuValue_GetInt(void *);
    T_fn_8010BA78_obj *obj;
    T_lbl_8056FFBC *mgr;
    u32 count;
    s32 used;
    void **first;
    void **p;
    s32 id;
    s32 flag;
    s32 limit;
    u32 i;
    V_fn_8010BA78_p *self;
    first = ((void **)gSlgWork->fD40);
    if (first != NULL) {
        obj = (T_fn_8010BA78_obj *)(*first);
    } else {
        obj = 0;
    }
    flag = SlgGetCharCategory(obj->f94) == 0;
    if (!flag) {
        return 0;
    }
    id = obj->f94;
    if (id == 1 || id == 7) {
        return 0;
    }
    if (obj->fAC & 4) {
        return 0;
    }
    mgr = gSlgWork;
    used = 0;
    count = mgr->f3B4;
    limit = GnuValue_GetInt(arg0->f238_p->f7AC[0]);
    p = (void **)mgr->f228;
    for (i = 0; i < count; i++, p++) {
    self = (V_fn_8010BA78_p *)*p;
        if (self->fAC & 4) {
            used++;
            if (used >= limit) {
                return 0;
            }
        }
    }
    return 1;
}

void * SlgUnitYubiroboStateAtkNormal2_ctor(struct T_fn_8010BB70_arg0 *arg0, SlgUnitYubirobo *unused1, s32 unused2, s32 unused3, s32 unused4);
/* T_fn_8010BB70_arg0: what arg0 of SlgUnitYubiroboStateAtkNormal2_ctor points to */
typedef struct T_fn_8010BB70_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8010BB70_arg0;
void *SlgUnitYubiroboStateAtkNormal2_ctor(T_fn_8010BB70_arg0 *arg0, SlgUnitYubirobo *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
    arg0->f10 = ((u8 *)SlgUnitYubiroboStateAtkNormal2_vtbl);
    arg0->f34 = &SlgUnitYubiroboStateAtkNormal2_vtbl[14];
    return arg0;
}

void SlgUnitYubiroboStateAtkNormal2_Kill(SlgUnitChar10002StateAtkNormal *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x186A0);
    SlgUnitStateAtkNormal_Kill(arg0);
}

void SlgUnitYubiroboStateAtkNormal2_OnMessage(SlgUnitYubiroboStateAtkNormal2 *arg0,s32 arg1) {
 M2C_UNK SlgUnit_DeleteAbk(s32,s32);
 u32 SlgUnit_RemapResId(void*,s32);
 void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
 M2C_UNK fn_801B4074(s32,s32,s32,s32);
 M2C_UNK SlgUnit_UpdateTransform(void*);
 M2C_UNK IzMtx_Copy(void*,void*);
  SlgUnitYubiroboStateAtkNormal2 *node;
 GnuMdlInfo *p;
 GnuMdlInfo_entry *q;
 u32 index;
 s32 id;
 if((u32)(arg1-0x2C)<=2) {
 SlgUnit_DeleteAbk((s32)arg0->f4C,100000);
 node=arg0->f4C;
 if(node->f21C==0) id=0;
 else {
 index=SlgUnit_RemapResId(node,0x43);
 p=node->f21C;
 if(index>=p->f18->f8) q=0;
 else q=&p->f1C[index];
 if(q) {if(q->f9==0) id=0; else id=q->f4;}else id=0;
 }
 node=(SlgUnitYubiroboStateAtkNormal2 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,id,100000,1);
 if(node) {
 fn_801B4074((s32)arg0->f4C,node->fEC,arg0->f60*10+300,1);
 arg0=arg0->f4C;
 SlgUnit_UpdateTransform(arg0);
 IzMtx_Copy(node->f114,(u8*)arg0+0x150);
 node->fE8|=2;
 }
 }
}

void SlgUnitYubiroboStateAtkNormal2_Hit(SlgUnitYubiroboStateAtkNormal2 *arg0) {
    f32 IzFRand(f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    u32 count;
    s32 j;
    Obj80406808_f46C *item;
    void **list;
    void *mgr;
    u32 i;
    s32 mode;
    f32 step, range, one, t, lo, hi;
    f32 a, b;
    SlgUnitYubiroboStateAtkNormal2 *o;
    s32 ia, ib;

    count = gSlgWork->fBB0;
    list = (void **) ((s32)&gSlgWork->fBB4);
    if (gSlgMain != 0) {
        mgr = gSlgMain->f88;
    } else {
        mgr = NULL;
    }
    if (mgr != NULL) {
        SlgUnitSys_FlushDamage(mgr, 0);
        step = lbl_8057276C;
        one = lbl_80572770;
        for (i = 0; i < count; i++) {
            mode = arg0->f60;
            item = (Obj80406808_f46C *)(*list);
            switch ((u32) mode) {
            case 0:
            case 1:
                if (mode == 0) {
                    lo = lbl_8057275C;
                    hi = lbl_80572760;
                } else {
                    lo = lbl_80572764;
                    hi = lbl_80572768;
                }
                t = fn_801AFD10(mgr, arg0->f4C, item, 0, mode, 1);
                range = hi - lo;
                for (j = 0; j < 8; j++) {
                    a = lo + IzFRand(range * step);
                    b = j == 0 ? t : lbl_80572758;
                    SlgUnitSys_AddDamage(mgr, arg0->f4C->f90, item->f90, 0, 1,
                                a, b, lbl_80572758);
                    lo += range * step;
                }
                break;
            case 2:
                o = arg0->f4C;
                ia = o->f90;
                ib = item->f90;
                SlgUnitSys_AddDamage(mgr, ia, ib, 0, 1,
                            one, fn_801AFD10(mgr, o, item, 0, mode, 1), lbl_80572758);
                break;
            }
            list++;
        }
    }
}

void * SlgUnitYubiroboStateAtkNormal_ctor(struct T_fn_8010BEE0_arg0 *arg0, SlgUnitYubirobo *unused1, s32 unused2, s32 unused3, s32 unused4);
/* T_fn_8010BEE0_arg0: what arg0 of SlgUnitYubiroboStateAtkNormal_ctor points to */
typedef struct T_fn_8010BEE0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; u8 p4C[0x24]; s32 f70; } T_fn_8010BEE0_arg0;
void *SlgUnitYubiroboStateAtkNormal_ctor(T_fn_8010BEE0_arg0 *arg0, SlgUnitYubirobo *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor();

    SlgUnitStateAtkNormal_ctor();
    arg0->f10 = ((u8 *)SlgUnitYubiroboStateAtkNormal_vtbl);
    arg0->f34 = &SlgUnitYubiroboStateAtkNormal_vtbl[14];
    arg0->f70 = 1;
    arg0->f48 |= 0x130;
    return arg0;
}

M2C_UNK fn_8010C0B4(SlgUnitYubiroboStateAtkNormal *);
M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
void SlgUnitYubiroboStateAtkNormal_Kill(SlgUnitYubiroboStateAtkNormal *arg0) {

    fn_8010C0B4(arg0);
    arg0->f4C->m801BE0F0(0x19);
    SlgUnit_RequestState((void *)arg0->f4C, 5, 0, 0, 1, lbl_80572758);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x44);
    ((void (*)(void *)) SlgUnitStateAtkNormal_Kill)(arg0);
}

void SlgUnitYubiroboStateAtkNormal_Phase1Pre(SlgUnitYubiroboStateAtkNormal *arg0) {
    M2C_UNK fn_8010C0B4(SlgUnitYubiroboStateAtkNormal *);

    SlgUnitStateAtkNormal_Phase1Pre();
    if (!(arg0->f4 & 0x40000000) && !(arg0->f64 < lbl_80572774)) {
        fn_8010C0B4(arg0);
    }
}

#pragma push
M2C_UNK SlgUnit_DeleteAllAbk(s32);

void SlgUnitYubiroboStateAtkNormal_OnMessage(SlgUnitYubiroboStateAtkNormal *arg0, s32 arg1) {
    T_fn_8010BFFC_temp_r31 *temp_r31;
    void *temp_r30;

    if (arg1 == 0x2C) {
        arg0->f4C->m801BE074(0x19, 1, -1);
        arg0->f68 = lbl_80572778;
        SlgUnit_DeleteAllAbk((s32)arg0->f4C);
        SlgUnit_CheckMdlNumber((s32)arg0->f4C, 0x44, 1, -1);
        temp_r31 = (T_fn_8010BFFC_temp_r31 *)SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x44);
        if (temp_r31 != NULL) {
            temp_r30 = (void *)arg0->f4C;
            Actor_CallC8D28(temp_r30);
            IzMtx_Copy((u8 *) temp_r31 + 0x114, (u8 *) temp_r30 + 0x150);
            temp_r31->fE8 |= 2;
        }
    }
}
#pragma pop

M2C_UNK fn_8010C0B4(SlgUnitYubiroboStateAtkNormal *arg0) {
    M2C_UNK SlgUnit_CheckMdlNumber(s32, s32, s32, s32);
    M2C_UNK SlgUnit_Board(s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    Obj803FB8C0_f4C *temp_r3;
    if (!(((volatile u32 *)((u8 *)&arg0->f4))[0] & 1)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 |= 1;
        SlgUnit_CheckMdlNumber((s32)arg0->f4C, 0x45, 0, -1);
        SlgUnit_Board((s32)arg0->f4C, gSlgWork->fBB4);
        temp_r3 = (Obj803FB8C0_f4C *)arg0->f4C;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
        Actor_CallC8D28((void *)arg0->f4C);
    }
}

typedef struct V_fn_8010C13C_arg0_arg1_2 {
    u8 p0[0x60];
    s32 f60;
} V_fn_8010C13C_arg0_arg1_2;
s32 SlgUnitYubiroboThinker_IsThinkEnabled(SlgUnitYubiroboThinker *arg0, s32 arg1) {
s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
switch(arg1) {
case 3: if(arg0->f4C->fAC&2) return 0; break;
case 10: return !(arg0->f4C->fAC&2) ? 0 : ((V_fn_8010C13C_arg0_arg1_2 *)((u8 *)arg0+(arg1<<2)))->f60<=0;
}
return SlgThinkCtrl_IsThinkEnabled(arg0,arg1);
}

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
M2C_UNK SlgThinkYubirobo_ctor(SlgThinkYubirobo *arg0, void *arg1, s32 arg2) {
    
    s32 temp_r3;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkYubirobo_vtbl);
    arg0->f14 = &SlgThinkYubirobo_vtbl[3];
    arg0->f34 = 0;
    SlgUnit_CheckMdlNumber((s32)arg0->f2C, 0x46, 1, -1);
    temp_r3 = SlgUnit_FindFirstAbk((s32)arg0->f2C, 0x46);
    if (temp_r3 != 0) {
        SlgUnitAbk_AttachToUnit((void *) temp_r3, arg0->f2C->f90, -1);
    }
    ((Obj80406E20V *)arg0->f2C)->m801BE074(0x1A, 1, -1);
    return (M2C_UNK) arg0;
}

M2C_UNK SlgThinkYubirobo_dtor(SlgThinkYubirobo *arg0, s32 arg1) {

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkYubirobo_vtbl);
        arg0->f14 = &SlgThinkYubirobo_vtbl[3];
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x46);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgThinkYubirobo_Execute(SlgThinkYubirobo *arg0) {
    f32 GnuValue_GetFloat(s32);
    M2C_UNK SlgUnit_RequestState(void *,s32,s32,s32,s32,f32);
    M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
    M2C_UNK SlgUnit_IsAbkFinished(s32,s32);
    extern T_lbl_8056FF88 *gSlgMain;    extern T_lbl_8056FFBC *gSlgWork;
    SlgFreeCursorUnit *obj;
    void *owner;
    f32 angle;
    Obj80406808_f46C *self;
    switch(arg0->f34) {
    case 0:
        SlgUnit_RequestState(arg0->f2C,6,0,0,1,lbl_80572758);
        obj=arg0->f2C;
        fn_801BFED8(obj,obj->f7E);
        arg0->f34++;
        break;
    case 1:
        if(SlgUnit_IsAbkFinished((s32)arg0->f2C,0x46)) {
            angle=-GnuValue_GetFloat((s32)arg0->f2C->f238_p->f7AC[1]);
            owner=gSlgMain ? gSlgMain->f88:0;
            obj=arg0->f2C;
    self = (Obj80406808_f46C *)obj->f46C;
            SlgUnitSys_AddDamage(owner,obj->f90,self->f90,0,1,lbl_80572758,angle,lbl_80572758);
            obj=arg0->f2C;
            ((Obj80406E20V *)obj)->m8019A3D0(0xE);
            arg0->f34++;
        }
        break;
    case 2:
        if(gSlgWork->f10!=2) {
            SlgUnit_RequestState(arg0->f2C,5,0,0,1,lbl_80572758);
            arg0->f4|=0x08000000;
            arg0->f34++;
        }
        break;
    }
}

s32 SlgUnitYubiroboThinker_GetThinkCost(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_GetThinkCost();

    if (arg1 == 0xA) {
        return 0;
    }
    return SlgThinkCtrl_GetThinkCost();
}

s32 SlgUnitYubiroboThinker_CreateThink(SlgUnitYubiroboThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    M2C_UNK SlgThinkYubirobo_ctor(SlgThinkYubirobo *, void *, s32);
    SlgThinkYubirobo *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkYubirobo *)GnkNew(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return SlgThinkYubirobo_ctor(temp_r3, temp_r4, ((s32)arg0->f4C));
    }
    return 0;
out:
    return (s32)temp_r3;
}

M2C_UNK SlgUnitYubirobo_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitYubiroboStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitYubiroboStateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitYubiroboThinker_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnitStateBase *p;

    p = (SlgUnitStateBase *) arg0;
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

void SlgUnitYubirobo_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitYubirobo_dtor(SlgUnit *, s32);
    SlgUnitYubirobo_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

void SlgUnitYubirobo_OnMessageThunk(s32 arg0) {
    void SlgUnitYubirobo_OnMessage(SlgUnitYubirobo *arg0, s32 arg1);
    ((void (*)(s32))SlgUnitYubirobo_OnMessage)(arg0 - 0x34);
}

void SlgUnitYubiroboStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitYubiroboStateAtkNormal2_dtor(SlgUnitStateBase *, s32);
    SlgUnitYubiroboStateAtkNormal2_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitYubiroboStateAtkNormal2_OnMessageThunk(s32 arg0) {
    void SlgUnitYubiroboStateAtkNormal2_OnMessage(SlgUnitYubiroboStateAtkNormal2 *arg0,s32 arg1);
    ((void (*)(s32))SlgUnitYubiroboStateAtkNormal2_OnMessage)(arg0 - 0x34);
}

void SlgUnitYubiroboStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitYubiroboStateAtkNormal_dtor(SlgUnitStateBase *, s32);
    SlgUnitYubiroboStateAtkNormal_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

void SlgUnitYubiroboStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitYubiroboStateAtkNormal_OnMessage(SlgUnitYubiroboStateAtkNormal *, s32);
    SlgUnitYubiroboStateAtkNormal_OnMessage((SlgUnitYubiroboStateAtkNormal *)(arg0 - 0x34), arg1);
}

void SlgThinkYubirobo_dtorThunk(s32 arg0) {
    M2C_UNK SlgThinkYubirobo_dtor(SlgThinkYubirobo *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgThinkYubirobo_dtor)(arg0 - 0x14);
}

void SlgUnitYubiroboThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitYubiroboThinker_dtor(s32, s32);
    SlgUnitYubiroboThinker_dtor(arg0 - 0x34, arg1);
}

void SlgUnitTn2_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    M2C_UNK SlgUnitTn2_ctor(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4DC);
    if (temp_r3 != NULL) {
        SlgUnitTn2_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

s32 SlgUnitTn2_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 SlgUnits_FindByCharId(s32, s32, s32);

f32 GnuValue_GetFloat(s32);
M2C_UNK SlgUnitSys_AddKill(s32, s32, s32, f32);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572758 = 0.0f;  /* 0x80572758 */
extern const f32 lbl_8057275C = 8.0f;  /* 0x8057275C */
extern const f32 lbl_80572760 = 20.0f;  /* 0x80572760 */
extern const f32 lbl_80572764 = 4.0f;  /* 0x80572764 */
extern const f32 lbl_80572768 = 16.0f;  /* 0x80572768 */
extern const f32 lbl_8057276C = 0.125f;  /* 0x8057276C */
extern const f32 lbl_80572770 = 40.0f;  /* 0x80572770 */
extern const f32 lbl_80572774 = 108.0f;  /* 0x80572774 */
extern const f32 lbl_80572778 = 150.0f;

/* data (moved from auto_data/rodata_803BC810.c) */
extern const Str803BCA90 SlgUnitYubirobo_strings = {
    "[SLG][Unit] Yubirobo SuspendChar() Error. Unit:%d",
    "[SLG][Unit] Yubirobo ResumeChar() Unit Error. Unit:%d",
    "[SLG][Unit] Yubirobo ResumeChar() Flag Error.",
};

} /* extern "C" */
