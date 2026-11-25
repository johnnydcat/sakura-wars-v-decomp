/* Functions from 0x8010B43C to 0x8010C708, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/GameGlobals.h"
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
    u8 p50[0x10];
    s32 f60[16]; /* per think kind: disabled (SlgThinkCtrl_IsThinkEnabled) */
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
s32 SlgUnitYubirobo_SlotB4(s32 arg0, s32 arg1);
s32 SlgUnitYubirobo_SuspendChar(SlgUnitYubirobo *arg0, s32 *arg1);
s32 SlgUnitYubirobo_ResumeChar(SlgUnitYubirobo *arg0, s32 *arg1);
void SlgUnitYubiroboStateAtkNormal2_Kill(SlgUnitChar10002StateAtkNormal *arg0);
void SlgUnitYubiroboStateAtkNormal2_OnMessage(SlgUnitYubiroboStateAtkNormal2 *arg0,s32 arg1);
void SlgUnitYubiroboStateAtkNormal2_Slot58(SlgUnitYubiroboStateAtkNormal2 *arg0);
void SlgUnitYubiroboStateAtkNormal_Kill(SlgUnitYubiroboStateAtkNormal *arg0);
void SlgUnitYubiroboStateAtkNormal_Phase1Pre(SlgUnitYubiroboStateAtkNormal *arg0);
void SlgUnitYubiroboStateAtkNormal_OnMessage(SlgUnitYubiroboStateAtkNormal *arg0, s32 arg1);
s32 SlgUnitYubiroboThinker_IsThinkEnabled(SlgUnitYubiroboThinker *arg0, s32 arg1);
M2C_UNK SlgThinkYubirobo_dtor(SlgThinkYubirobo *arg0, s32 arg1);
void SlgThinkYubirobo_Phase2(SlgThinkYubirobo *arg0);
s32 SlgUnitYubiroboThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitYubiroboThinker_CreateThink(SlgUnitYubiroboThinker *arg0, s32 arg1);
M2C_UNK SlgUnitYubirobo_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitYubiroboStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitYubiroboStateAtkNormal_dtor(SlgUnitStateBase *arg0, s32 arg1);
M2C_UNK SlgUnitYubiroboThinker_dtor(s32 arg0, s32 arg1);
void SlgUnitYubirobo_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitYubirobo_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitYubirobo_OnMessageThunk(s32 arg0);
#endif
void SlgUnitYubiroboStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitYubiroboStateAtkNormal2_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitYubiroboStateAtkNormal2_OnMessageThunk(s32 arg0);
#endif
void SlgUnitYubiroboStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitYubiroboStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgThinkYubirobo_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgThinkYubirobo_dtorThunk(s32 arg0);
#endif
void SlgUnitYubiroboThinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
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
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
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
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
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
void *SlgUnitYubiroboThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitYubiroboThinker_CreateThink, (void *)SlgUnitYubiroboThinker_IsThinkEnabled, (void *)SlgUnitYubiroboThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkYubirobo_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkYubirobo_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkYubirobo_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkYubirobo_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitYubiroboStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal_dtor, (void *)SlgUnitYubiroboStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitYubiroboStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitYubiroboStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitYubiroboStateAtkNormal_OnMessage };
void *SlgUnitYubiroboStateAtkNormal2_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal2_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitYubiroboStateAtkNormal2_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubiroboStateAtkNormal2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitYubiroboStateAtkNormal2_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitYubiroboStateAtkNormal2_Slot58, (void *)SlgUnitYubiroboStateAtkNormal2_OnMessage };
void *SlgUnitYubirobo_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubirobo_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitYubirobo_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitYubirobo_OnMessageThunk, (void *)SlgUnitYubirobo_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitYubirobo_CreateState, (void *)SlgUnitYubirobo_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnitYubirobo_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitYubirobo_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnitYubirobo_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitYubirobo_SuspendChar, (void *)SlgUnitYubirobo_ResumeChar, (void *)0x00000000 };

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

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

#ifdef TARGET_PC
void *SlgUnitYubirobo_ctor(SlgUnitYubirobo *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitYubirobo_ctor(SlgUnitYubirobo *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitYubirobo_vtbl);
    arg0->f34 = &SlgUnitYubirobo_vtbl[14];
    IzMemSet((s32)&arg0->f4CC, 0, 4);
    arg0->f4D0 = 0;
    arg0->f4CC = -1;
    return arg0;
}

#ifdef TARGET_PC
typedef struct T_fn_8010BB70_arg0 T_fn_8010BB70_arg0; /* PC: C++ would make the 'struct's below block-local types */
typedef struct T_fn_8010BEE0_arg0 T_fn_8010BEE0_arg0;
#endif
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
        r = (void *) SlgUnits_FindByCharId((s32)&gSlgWork->f64_s, gSlgFlag->f2A0, 0);
        if (r != NULL && SlgUnit_IsBoardedOn(arg0, r) != 0) {
            SlgUnit_Unboard(arg0);
        }
        break;
    }
}

void SlgUnitYubirobo_Slot60(SlgUnitYubirobo *arg0) {
    s32 fn_8010BA78(SlgUnitYubirobo *);
    M2C_UNK SlgUnit_Slot60(void *);
    extern T_lbl_8056FFBC *gSlgWork;
    void **temp_r3;
    s32 var_r0;

    SlgUnit_Slot60(arg0);
    if (arg0->f8C->f4 == arg0) {
        temp_r3 = gSlgWork->fD40;
        if (temp_r3 != NULL) {
            var_r0 = (s32)*temp_r3;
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
    M2C_UNK SlgUnit_SlotD0(void *);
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
        SlgUnit_SlotD0(arg0);
        return;
    }
    temp_r5 = (Obj803FB980_f8C *)arg0->f8C;
    temp_r5->f4EC = lbl_803C4938[0];
    temp_r5->f4F0 = lbl_803C4938[1];
    temp_r5->f4F4 = lbl_803C4938[2];
    temp_r5->f4F8 = lbl_803C4938[3];
}

s32 SlgUnitYubirobo_SlotB4(s32 arg0, s32 arg1) {
    s32 SlgUnit_SlotB4(s32, s32);
    s32 SlgUnit_IsBoardedOn(void *, void *);
    if (SlgUnit_IsBoardedOn((void *)arg0, (void *)arg1) != 0) {
        return 0;
    }
    return SlgUnit_SlotB4(arg0, arg1);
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
        temp_r3 = SlgUnits_FindById((s32)&gSlgWork->f64_s, *arg1);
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
#ifdef TARGET_PC
    void *SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
    SlgUnitStateAtkNormal_ctor(arg0, (s32) unused1, unused2, unused3, unused4); /* PC: r3-r7 forwarded */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
    SlgUnitStateAtkNormal_ctor();
#endif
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
 SlgUnit *unit;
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
 unit=(SlgUnit *)arg0->f4C;
 SlgUnit_UpdateTransform(unit);
 IzMtx_Copy(node->f114,unit->f150);
 node->fE8|=2;
 }
 }
}

void SlgUnitYubiroboStateAtkNormal2_Slot58(SlgUnitYubiroboStateAtkNormal2 *arg0) {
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
#ifdef TARGET_PC
    void *SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);

    SlgUnitStateAtkNormal_ctor(arg0, (s32) unused1, unused2, unused3, unused4); /* PC: r3-r7 forwarded */
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();

    SlgUnitStateAtkNormal_ctor();
#endif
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

#ifdef TARGET_PC
    ((void (*)(void *)) SlgUnitStateAtkNormal_Phase1Pre)(arg0); /* PC: r3 = arg0 */
#else
    SlgUnitStateAtkNormal_Phase1Pre();
#endif
    if (!(arg0->f4 & 0x40000000) && !(arg0->f64 < lbl_80572774)) {
        fn_8010C0B4(arg0);
    }
}

#pragma push
M2C_UNK SlgUnit_DeleteAllAbk(s32);

void SlgUnitYubiroboStateAtkNormal_OnMessage(SlgUnitYubiroboStateAtkNormal *arg0, s32 arg1) {
    SlgUnit *temp_r31;
    SlgUnit *temp_r30;

    if (arg1 == 0x2C) {
        arg0->f4C->m801BE074(0x19, 1, -1);
        arg0->f68 = lbl_80572778;
        SlgUnit_DeleteAllAbk((s32)arg0->f4C);
        SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x44, 1, -1);
        temp_r31 = (SlgUnit *)SlgUnit_FindFirstAbk((s32)arg0->f4C, 0x44);
        if (temp_r31 != NULL) {
            temp_r30 = (SlgUnit *)arg0->f4C;
            Actor_CallC8D28(temp_r30);
            IzMtx_Copy(temp_r31->f114_m, temp_r30->f150);
            temp_r31->fE8_u |= 2;
        }
    }
}
#pragma pop

M2C_UNK fn_8010C0B4(SlgUnitYubiroboStateAtkNormal *arg0) {
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    M2C_UNK SlgUnit_Board(s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    Obj803FB8C0_f4C *temp_r3;
    if (!(((volatile u32 *)((u8 *)&arg0->f4))[0] & 1)) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 |= 1;
        SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x45, 0, -1);
        SlgUnit_Board((s32)arg0->f4C, (s32)gSlgWork->fBB4[0]);
        temp_r3 = (Obj803FB8C0_f4C *)arg0->f4C;
        temp_r3->fA4 |= 0x02000000;
        temp_r3->fB0 |= 0x40;
        Actor_CallC8D28((void *)arg0->f4C);
    }
}

s32 SlgUnitYubiroboThinker_IsThinkEnabled(SlgUnitYubiroboThinker *arg0, s32 arg1) {
s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
switch(arg1) {
case 3: if(arg0->f4C->fAC&2) return 0; break;
case 10: return !(arg0->f4C->fAC&2) ? 0 : arg0->f60[arg1]<=0;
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
    SlgUnit_SetMdlNumber((s32)arg0->f2C, 0x46, 1, -1);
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

void SlgThinkYubirobo_Phase2(SlgThinkYubirobo *arg0) {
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
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 0;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost((void *) arg0, arg1); /* PC: tail call forwards r3/r4 */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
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
    SlgUnitYubirobo_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitYubirobo_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitYubirobo_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitYubirobo_OnMessage(SlgUnitYubirobo *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitYubirobo_OnMessage)(arg0 - offsetof(SlgUnit, f34), arg1);
#else
    ((void (*)(s32))SlgUnitYubirobo_OnMessage)(arg0 - offsetof(SlgUnit, f34));
#endif
}

void SlgUnitYubiroboStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitYubiroboStateAtkNormal2_dtor(SlgUnitStateBase *, s32);
    SlgUnitYubiroboStateAtkNormal2_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitYubiroboStateAtkNormal2_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitYubiroboStateAtkNormal2_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitYubiroboStateAtkNormal2_OnMessage(SlgUnitYubiroboStateAtkNormal2 *arg0,s32 arg1);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitYubiroboStateAtkNormal2_OnMessage)(arg0 - offsetof(SlgUnitStateBase, f34), arg1);
#else
    ((void (*)(s32))SlgUnitYubiroboStateAtkNormal2_OnMessage)(arg0 - offsetof(SlgUnitStateBase, f34));
#endif
}

void SlgUnitYubiroboStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitYubiroboStateAtkNormal_dtor(SlgUnitStateBase *, s32);
    SlgUnitYubiroboStateAtkNormal_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitYubiroboStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitYubiroboStateAtkNormal_OnMessage(SlgUnitYubiroboStateAtkNormal *, s32);
    SlgUnitYubiroboStateAtkNormal_OnMessage((SlgUnitYubiroboStateAtkNormal *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void SlgThinkYubirobo_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgThinkYubirobo_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgThinkYubirobo_dtor(SlgThinkYubirobo *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgThinkYubirobo_dtor)(arg0 - offsetof(SlgThinkYubirobo, f14), arg1);
#else
    ((M2C_UNK (*)(s32))SlgThinkYubirobo_dtor)(arg0 - offsetof(SlgThinkYubirobo, f14));
#endif
}

void SlgUnitYubiroboThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitYubiroboThinker_dtor(s32, s32);
    SlgUnitYubiroboThinker_dtor(arg0 - offsetof(SlgUnitYubiroboThinker, f34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitTn2_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTn2_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK SlgUnitTn2_ctor(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4DC);
    if (temp_r3 != NULL) {
        SlgUnitTn2_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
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
