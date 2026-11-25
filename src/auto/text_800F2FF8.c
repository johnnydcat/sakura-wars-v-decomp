/* Functions from 0x800F2FF8 to 0x800F5190, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
/* SpiralEntry800F2FF8: a row of SlgUnitEntSpiralTable {field object id, AbkPlayer action, gSlgFlag->f248 bit} */
typedef struct SpiralEntry800F2FF8 { s32 f0; s32 f4; u32 f8; } SpiralEntry800F2FF8;
#include "cls/S800F4BA8.h"
#include "cls/S800F4EEC.h"
#include "cls/SlgUnitEntAx.h"
#include "cls/SlgUnitStateStay.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801752C8.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitEntAx: first parameter of SlgUnitEntAx_SetPartOffset */
/* SlgUnitEntThinker: vtable SlgUnitEntThinker_vtbl (auto/text_800F2FF8.c) */
#define Obj803F87B0_MEMBERS
/* SlgUnitEntStateStay: vtable SlgUnitEntStateStay_vtbl (auto/text_800F2FF8.c) */
#define Obj803F8860_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct SlgUnitEntStateStay { Obj803F8860_MEMBERS } SlgUnitEntStateStay;
#include "cls/AbkBase.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/S801B27DC.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct Obj803F8860_f4C Obj803F8860_f4C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_800F35AC_var_r3 T_fn_800F35AC_var_r3;
typedef struct T_fn_800F47DC_obj T_fn_800F47DC_obj;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x60]; \
    void *f60; \
    u8 f64[0x4]; /* an embedded object (its first word) */ \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0xB44]; \
    u32 fBB0; \
    void *fBB4[1]; /* the unit table */
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define Obj803F8860_f4C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
struct Obj803F8860_f4C { Obj803F8860_f4C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x50]; \
    u32 fE8; \
    u8 pEC[0x30C]; \
    s32 f3F8;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_800F35AC_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800F35AC_var_r3 { T_fn_800F35AC_var_r3_MEMBERS };
#define T_fn_800F47DC_obj_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    struct GnuMdlInfo *f21C;
struct T_fn_800F47DC_obj { T_fn_800F47DC_obj_MEMBERS };
extern const SpiralEntry800F2FF8 SlgUnitEntSpiralTable[6];
extern const u8 SlgUnitEnt_strings[];
extern const u32 SlgUnitEntAxPartOffsetTable[];

extern void *SlgUnitEntThinker_vtbl[];
extern void *SlgUnitEntStateBeginTurn_vtbl[];
extern void *SlgUnitEntStateStay_vtbl[];
extern void *SlgUnitEnt_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
void SlgUnitEnt_Kill(SlgUnit *arg0);
void *SlgUnitEnt_CreateState(SlgUnitEnt *arg0,s32 arg1,s32 arg2,s32 arg3);
void * SlgUnitEnt_CreateThinker(s32 arg0);
void SlgUnitEnt_Phase2Pre(SlgUnitEnt *arg0);
#ifdef TARGET_PC
void SlgUnitEnt_Phase3Pre(void *arg0);
#else
void SlgUnitEnt_Phase3Pre(void);
#endif
void SlgUnitEnt_PreDraw(SlgUnitEnt *arg0);
void SlgUnitEnt_OnMessage(SlgUnitEnt *arg0, s32 arg1);
s32 SlgUnitEnt_ScriptCommand(void *arg0, u32 arg1);
void SlgUnitEntStateBeginTurn_Exit(SlgUnitEntStateBeginTurn *arg0);
void SlgUnitEntStateBeginTurn_Kill(SlgUnitEntStateBeginTurn *arg0);
void SlgUnitEntStateBeginTurn_Phase1Pre(SlgUnitEntStateBeginTurn *arg0);
s32 SlgUnitEntThinker_IsThinkEnabled(SlgThinkCtrl *arg0, s32 arg1);
s32 SlgThinkCtrl_CreateThink(void);
void SlgUnitEntStateStay_Phase1Pre(SlgUnitEntStateStay *arg0);
M2C_UNK SlgUnitEnt_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitEntStateStay_dtor(SlgUnit *arg0, s32 arg1);
s32 SlgUnitEntStateBeginTurn_dtor(SlgUnit *arg0, s32 arg1);
void * SlgUnitEntThinker_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitEnt_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEnt_dtorThunk(s32 arg0);
#endif
void SlgUnitEnt_OnMessageThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitEntStateStay_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEntStateStay_dtorThunk(s32 arg0);
#endif
void SlgUnitEntStateBeginTurn_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitEntThinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase1Pre();
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateBeginTurn_Phase3Pre();
extern void SlgUnitStateStay_Kill();
extern void SlgUnitStateStay_Slot4C();
extern void SlgUnitStateStay_Phase2Pre();
extern void SlgUnitStateStay_Phase3Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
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
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitEntThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitEntThinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitEntStateBeginTurn_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntStateBeginTurn_dtor, (void *)SlgUnitEntStateBeginTurn_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateBeginTurn_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntStateBeginTurn_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntStateBeginTurn_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitEntStateBeginTurn_Exit, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntStateStay_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntStateStay_dtor, (void *)SlgUnitEntStateStay_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateStay_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateStay_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateStay_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntStateStay_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateStay_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEnt_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEnt_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitEnt_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnitEnt_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEnt_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEnt_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitEnt_OnMessageThunk, (void *)SlgUnitEnt_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnitEnt_PreDraw, (void *)SlgUnitEnt_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitEnt_CreateThinker, (void *)SlgUnitEnt_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern T_lbl_8056FFBC *gSlgWork;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;
extern const f32 lbl_8057241C;

f32 HyObject_GetFrameCount(void *);
s32 SlgPadSys_IsInputEnabled(void);

u32 SlgUnit_RemapResId(void *, s32);

#include "cls/Variant.h"

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

extern "C" M2C_UNK IzMtx_Copy(void *, void *);

struct V4 { s32 pad; 
#ifdef TARGET_PC
    void *swv_vt_V4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_V4, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_V4, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_V4, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_V4, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0;
#endif
     };
/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

struct UnkSelection {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_UnkSelection; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_UnkSelection, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_UnkSelection, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_UnkSelection, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_UnkSelection, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_UnkSelection, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_UnkSelection, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_UnkSelection, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(s32, s32); virtual void v04(); virtual void v05();
    virtual void v06(s32);
#endif
};
struct UnkSelectionOwner {
    u8 pad[0x14];
    UnkSelection selection;
};

struct DelObj {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};

struct Unk4CC {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_Unk4CC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Unk4CC, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Unk4CC, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Unk4CC, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_Unk4CC, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_Unk4CC, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_Unk4CC, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_Unk4CC, 0x20, void (*)(void *, s32))((void *)this, a0); }
    void v07() { return SWV_VFN(swv_vt_Unk4CC, 0x24, void (*)(void *))((void *)this); }
    void v08(s32 a0) { return SWV_VFN(swv_vt_Unk4CC, 0x28, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg); virtual void v07();
    virtual void v08(s32 arg);
#endif
};

static inline void CallUnk4CCV06(Unk4CC *obj, s32 arg) {
    obj->v06(arg);
}

struct Unk4CCSel {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_Unk4CCSel; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_Unk4CCSel, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_Unk4CCSel, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_Unk4CCSel, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Unk4CCSel, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(s32 arg, s32 flag);
#endif
};

static inline void CallUnk4CCV03(Unk4CCSel *obj, s32 arg, s32 flag) {
    obj->v03(arg, flag);
}

extern "C" M2C_UNK SlgUnit_Kill(s32);
extern "C" M2C_UNK GnkPrintf(const void *, ...);

extern "C" M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern "C" M2C_UNK SlgUnit_ClearResRemap(void *);
extern "C" M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);

#pragma cplusplus reset

static inline void *FindObject(s32 id) {
    extern T_lbl_8056FFBC *gSlgWork;
#ifdef TARGET_PC
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId();
#endif
    return (void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, id, 0);
}

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
void *SlgUnitEnt_ctor(SlgUnitEnt *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
void *SlgUnitEnt_ctor(SlgUnitEnt *arg0) {
    M2C_UNK SlgUnit_ctor();
#endif
    M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = ((u8 *)SlgUnitEnt_vtbl);
#else
    SlgUnit_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitEnt_vtbl);
#endif
    arg0->f34 = &SlgUnitEnt_vtbl[14];
    arg0->f4CC = 0;
    HyObject_SetNodeFlag(arg0->f1A8, 0x14, 1);
    HyObject_SetNodeFlag(arg0->f1A8, 0xB, 1);
    HyObject_SetNodeFlag(arg0->f1A8, 0x16, 1);
    HyObject_SetNodeFlag(arg0->f1A8, 0xD, 1);
    return arg0;
}

#pragma cplusplus on
extern "C" void SlgUnitEnt_Kill(SlgUnit *arg0) {
    DelObj *owned;

    owned = (DelObj *)arg0->f4CC;
    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f4CC = 0;
    }
    SlgUnit_DeleteAbk((s32) arg0, 0x2AF8);
    SlgUnit_Kill((s32) arg0);
}

extern "C" void *SlgUnitEnt_CreateState(SlgUnitEnt *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *GnkTask_New(s32);
s32 SlgUnitStateStay_ctor(void*,void*,s32,s32,s32);
s32 SlgUnit_SetMdlNumber(s32,s32,s32,s32);
#ifdef TARGET_PC
void *SlgUnitEntStateBeginTurn_ctor(SlgUnitEntStateBeginTurn *, s32, s32, s32, s32);
#else
void *SlgUnitEntStateBeginTurn_ctor(SlgUnitEntStateBeginTurn *,s32);
#endif

SlgUnitStateStay *p;
DelObj *old;
if(arg0->f4&0x40000000) return NULL;
switch(arg1) {
case 2:
p=(SlgUnitStateStay *)GnkTask_New(0x60);
if(p) {
SlgUnitStateStay_ctor(p,arg0,arg1,arg2,arg3);
p->f10=((u8 *)SlgUnitEntStateStay_vtbl);
p->f34.f0=&SlgUnitEntStateStay_vtbl[14];
SlgUnit_SetMdlNumber(p->f4C,2,0,-1);
p->f48|=2;
}
return p;
case 4:
old=(DelObj *)arg0->f4CC;
if(old) {SWV_VDELETE(old);arg0->f4CC=0;}
p=(SlgUnitStateStay *)GnkTask_New(0x6C);
if(p) p=(SlgUnitStateStay *)(((void *(*)(void*,void*,s32,s32,s32))SlgUnitEntStateBeginTurn_ctor)(p,arg0,arg1,arg2,arg3));
return p;
}
return NULL;
}
#pragma cplusplus reset

void *SlgUnitStateStay_dtor(SlgUnit *arg0, s32 arg1) {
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

void *SlgUnitEnt_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = PC_CAST(SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitEntThinker_vtbl);
        temp_r3->f34 = &SlgUnitEntThinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitEnt_Phase2Pre(SlgUnitEnt *arg0) {
#ifndef TARGET_PC
    M2C_UNK IzTask_Phase2Pre();
#endif
    M2C_UNK AbkPlayer_Calc(s32, f32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80572400;
    f32 v;
    T_lbl_8056FFC8 *p;

    IzTask_Phase2Pre(arg0);
    if (arg0->f4CC != 0) {
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            v = lbl_80572400;
        } else {
            v = p->f50;
        }
        AbkPlayer_Calc(arg0->f4CC, v);
    }
}

#ifdef TARGET_PC
void SlgUnitEnt_Phase3Pre(void *arg0) {
#else
void SlgUnitEnt_Phase3Pre(void) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_Phase3Pre(void *);
#else
    M2C_UNK SlgUnit_Phase3Pre();
#endif
#ifdef TARGET_PC
    SlgUnit_Phase3Pre(arg0);
#else
    SlgUnit_Phase3Pre();
#endif
}

void SlgUnitEnt_PreDraw(SlgUnitEnt *arg0) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_ClearRot(void *);
    M2C_UNK HyEnv_PushMatrix(s32);
    M2C_UNK HyEnv_SetMatrix(s32, s32);
    M2C_UNK HyEnv_PopMatrix(s32);
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);
    extern s32 gHyCurrentEnv;
    f32 sp8[12];

    if (arg0->f4CC != 0) {
        SlgUnit_UpdateTransform(arg0);
        IzMtx_Copy(sp8, &arg0->f150);
        IzMtx_ClearRot(sp8);
        HyEnv_PushMatrix(gHyCurrentEnv);
        HyEnv_SetMatrix(gHyCurrentEnv, (s32) sp8);
        AbkPlayer_Draw(arg0->f4CC);
        AbkPlayer_Update(arg0->f4CC);
        HyEnv_PopMatrix(gHyCurrentEnv);
    }
}

#pragma cplusplus on
extern "C" void SlgUnitEnt_OnMessage(SlgUnitEnt *arg0, s32 arg1) {
    void SlgUnitEnt_SetupSpirals(SlgUnitEnt *);
    void SlgUnitEnt_RestoreSpirals(s32);
    void SlgUnitEnt_DeleteSpiralPlayer(SlgUnitEnt *);
    void SlgUnitEnt_ClearSpiralByAx(SlgUnitEnt *);
    void SlgUnitEnt_DropTargetsHead(SlgUnitEnt *);
    void SlgUnitEnt_DropTargetsAx(SlgUnitEnt *);
    M2C_UNK SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;

    if (arg1 == 0xD) {
        SlgUnitEnt_RestoreSpirals((s32) arg0);
        if (gSlgFlag->f3C == 0) {
            T_lbl_8056FFBC_f68 *p = gSlgWork->f68;
            if (p->f3F8 != 0x1C) {
                s32 v = p->f94;
                if (0x138C > v || 0x138D < v) {
                    if (v == 0x1389) {
                        SlgUnitEnt_DropTargetsHead(arg0);
                    }
                } else {
                    SlgUnitEnt_DropTargetsAx(arg0);
                }
            }
        }
    }
    SlgUnit_OnMessage(arg0, arg1);
    switch (arg1) {
    case 0:
        SlgUnitEnt_SetupSpirals(arg0);
        break;
    case 0x2C:
        SlgUnitEnt_ClearSpiralByAx(arg0);
        break;
    case 0xC:
        SlgUnitEnt_DeleteSpiralPlayer(arg0);
        break;
    case 0x57: {
        void *p = (void *) SlgUnit_FindFirstAbk((s32) arg0, 0x2AF8);
        if (p != NULL) {
            {
            T_lbl_8056FFBC_f68 *vT_lbl_8056FFBC_f68 = (T_lbl_8056FFBC_f68 *)p;
            vT_lbl_8056FFBC_f68->fE8 |= 8;
            }
        }
        break;
    }
    case 0x5B: {
        void *p = (void *) SlgUnit_FindFirstAbk((s32) arg0, 0x2AF8);
        if (p != NULL) {
            {
            T_lbl_8056FFBC_f68 *vT_lbl_8056FFBC_f682 = (T_lbl_8056FFBC_f68 *)p;
            vT_lbl_8056FFBC_f682->fE8 &= ~8;
            }
        }
        break;
    }
    case 0x43: {
        void *p = FindObject(0x1389);
        {
        T_lbl_8056FFBC_f68 *vT_lbl_8056FFBC_f683 = (T_lbl_8056FFBC_f68 *)p;
        if (p != NULL && vT_lbl_8056FFBC_f683->f3F8 == 0x15) {
            DelObj *child = (DelObj *)arg0->f4CC;
            if (child != NULL) {
                SWV_VDELETE(child);
                arg0->f4CC = 0;
            }
            SlgUnit_DeleteAbk((s32) arg0, 0x2AF8);
        }
        }
        break;
    }
    }
}
#pragma cplusplus reset

s32 SlgUnitEnt_ScriptCommand(void *arg0, u32 arg1) {
    extern T_lbl_8056FF68 *gSlgFlag;
    M2C_UNK SlgUnitEnt_ClearSpiral(SlgUnitEnt *, s32, s32);
    s32 temp_r4;

    if (arg1 != 0x64) {
        return 0;
    }
    temp_r4 = gSlgFlag->f240;
    if (temp_r4 <= 0) {
        return 0;
    }
    SlgUnitEnt_ClearSpiral(PC_CAST(SlgUnitEnt *)arg0, temp_r4 - 1, 0);
    return 0;
}

#pragma cplusplus on
extern "C" void SlgUnitEnt_PutSpiral(SlgUnitEnt *arg0, s32 arg1) {
    s32 SlgGetBattleIndex(s32);
    void *AbkNew(s32);
    void *AbkPlayer_ctor(void *, f32);
    u32 SlgUnit_RemapResId(void *, s32);
    s32 AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
    void SlgUnitEnt_SetSpiral(SlgUnitEnt *, u32, s32);
    M2C_UNK SlgUnitEnt_ClearSpiral(SlgUnitEnt *, s32, s32);
    M2C_UNK GnkPrintf(const void *, ...);

    extern T_lbl_8056FF68 *gSlgFlag;
    extern const f32 lbl_80572404;
    const SpiralEntry800F2FF8 *entry;
    void *temp_r3;
    GnuMdlInfo *temp_r5;
    T_fn_800F35AC_var_r3 *var_r3;
    s32 *var_r4;
    u32 idx;
    u32 i;
    s32 flag;

    if (SlgGetBattleIndex((s32)&arg0->f34) == 0xD) {
        if (((void *)arg0->f4CC) != NULL) {
            DelObj *child = (DelObj *)arg0->f4CC;
            SWV_VDELETE(child);
            arg0->f4CC = 0;
        }
        temp_r3 = AbkNew(0xD0);
        if (temp_r3 != NULL) {
            temp_r3 = AbkPlayer_ctor(temp_r3, lbl_80572404);
        }
        arg0->f4CC = (s32)temp_r3;
        if (temp_r3 != NULL) {
            if (arg0->f21C == NULL) {
                var_r4 = (s32 *) NULL;
            } else {
                idx = SlgUnit_RemapResId(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (idx >= temp_r5->f18->f8) {
                    var_r3 = 0;
                } else {
                    var_r3 = (T_fn_800F35AC_var_r3 *)&temp_r5->f1C[idx];
                }
                if (var_r3 != NULL) {
                    if (var_r3->f9 == 0) {
                        var_r4 = (s32 *) NULL;
                    } else {
                        var_r4 = var_r3->f4;
                    }
                } else {
                    var_r4 = (s32 *) NULL;
                }
            }
            AbkPlayer_Start((void *)arg0->f4CC, *var_r4, 0, 0, 0, 0);
            {
            AbkPlayer *vObj803E50A0 = (AbkPlayer *)arg0->f4CC;
            vObj803E50A0->fA4 = 1;
            }
        }
        entry = SlgUnitEntSpiralTable;
        for (i = 0; i < 6U; i++) {
            flag = 0;
            switch (arg1) {
            case 0:
                flag = 1;
                break;
            case 1:
                if (gSlgFlag->f248 & entry->f8) {
                    flag = 1;
                }
                break;
            }
            if (flag != 0) {
                SlgUnitEnt_SetSpiral(arg0, i, 0);
            } else {
                SlgUnitEnt_ClearSpiral(arg0, i, 0);
            }
            GnkPrintf((char *)SlgUnitEnt_strings, i, flag != 0);
            entry++;
        }
    }
}

#pragma cplusplus reset

#ifdef TARGET_PC
s32 SlgCollision_GetFieldObject(void *, s32, u32);
void fn_801752C8(void *, s32, s32);
void SlgUnitEnt_SetSpiral(SlgUnitEnt *arg0, u32 arg1, s32 arg2);
#else
void SlgUnitEnt_SetSpiral(SlgUnitEnt *arg0, u32 arg1, s32 arg2);
#endif
void SlgUnitEnt_SetSpiral(SlgUnitEnt *arg0, u32 arg1, s32 arg2) {
s32 SlgGetBattleIndex(s32);
extern T_lbl_8056FF68 *gSlgFlag;
extern s32 lbl_8056FF6C;
extern T_lbl_8056FFBC *gSlgWork;
const SpiralEntry800F2FF8 *entry;
s32 obj;
void *selection;
if (SlgGetBattleIndex((s32)&arg0->f34) == 13 && arg1 < 6) {
entry = &SlgUnitEntSpiralTable[arg1];
if (arg2 == 0) {
T_lbl_8056FF68 *save = gSlgFlag;
u32 flags = save->f248;
flags |= entry->f8;
if (lbl_8056FF6C == 0) save->f248 = flags;
selection = (void *)arg0->f4CC;
if (selection) CallUnk4CCV03(PC_CAST(Unk4CCSel *)selection, entry->f4, 1);
}
obj = SlgCollision_GetFieldObject(gSlgWork->f60, arg0->f454, 0);
if (obj) fn_801752C8((void *)obj, (s16)entry->f0, 0);
}
}

M2C_UNK SlgUnitEnt_ClearSpiral(SlgUnitEnt *arg0, s32 arg1, s32 arg2);
M2C_UNK SlgUnitEnt_ClearSpiral(SlgUnitEnt *arg0, s32 arg1, s32 arg2) {

    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 SlgGetBattleIndex(s32);
    const SpiralEntry800F2FF8 *temp_r31;
    void *temp_r3;
    s32 obj;
    u32 v;

    if (SlgGetBattleIndex((s32) (&arg0->f34)) == 0xD && (u32) arg1 < 6U) {
        temp_r31 = &SlgUnitEntSpiralTable[arg1];
        if (arg2 == 0) {
            v = gSlgFlag->f248;
            v &= ~temp_r31->f8;
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f248 = v;
            }
            temp_r3 = (void *)arg0->f4CC;
            if (temp_r3 != NULL) {
                CallUnk4CCV06(PC_CAST(Unk4CC *)temp_r3, temp_r31->f4);
            }
        }
        obj = SlgCollision_GetFieldObject(gSlgWork->f60, arg0->f454, 0);
        if (obj != 0) {
            fn_801752C8((void *) obj, (s16) temp_r31->f0, 1);
        }
    }
}

void SlgUnitEnt_ResetBodyEffect(SlgUnitEnt *arg0) {
    s32 SlgGetBattleIndex(s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    S801B3040 *p;

    if (SlgGetBattleIndex((s32)&arg0->f34) == 0xD) {
        SlgUnit_DeleteAbk((s32) arg0, 0x2AF8);
        if (arg0->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = SlgUnit_RemapResId(arg0, 0x44);
            temp_r5 = arg0->f21C;
            if (temp_r3 >= temp_r5->f18->f8) {
                var_r3 = PC_CAST(GnuMdlInfo_entry *)NULL;
            } else {
                var_r3 = &temp_r5->f1C[temp_r3];
            }
            if (var_r3 != NULL) {
                if (var_r3->f9 == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = var_r3->f4;
                }
            } else {
                var_r4 = 0;
            }
        }
        p = PC_CAST(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2AF8, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, arg0->f90, -1);
            p->fE8 |= 0x20;
        }
    }
}

void SlgUnitEnt_SetupSpirals(SlgUnitEnt *arg0);
void SlgUnitEnt_SetupSpirals(SlgUnitEnt *arg0) {
    s32 SlgGetBattleIndex(s32);
#ifndef TARGET_PC
    void SlgUnitEnt_PutSpiral();
#endif
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
#ifdef TARGET_PC
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId();
#endif

    extern T_lbl_8056FFBC *gSlgWork;
    Variant v;
    s32 result;
    const SpiralEntry800F2FF8 *entry;
    S801752C8 *obj;
    u32 i;

    if (SlgGetBattleIndex((s32)&arg0->f34) != 0xD) {
        obj = (S801752C8 *)(SlgCollision_GetFieldObject(gSlgWork->f60, arg0->f454, 0));
        if (obj != 0) {
            i = 0;
            entry = SlgUnitEntSpiralTable;
            do {
                fn_801752C8((void *) obj, (s16) entry->f0, 1);
                i++;
                entry++;
            } while (i < 6);
        }
    }
    ScrReadFlag(&v, 1, 5);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = PC_CAST(S801752C8 *)v.obj;
        if (obj != 0) {
            s32 count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree((void *) obj, 0);
            }
        }
    }
    if (result == 1) {
        SlgUnitEnt_PutSpiral(arg0, 1);
    }
    SlgUnitEnt_ResetBodyEffect(arg0);
    if (SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x138F, 0) == 0) {
        HyObject_SetNodeFlag(arg0->f1A8, 0x18, 1);
        HyObject_SetNodeFlag(arg0->f1A8, 0x19, 0);
    } else {
        HyObject_SetNodeFlag(arg0->f1A8, 0x19, 1);
        HyObject_SetNodeFlag(arg0->f1A8, 0x18, 0);
    }
}

#pragma cplusplus on
extern "C" void SlgUnitEnt_DeleteSpiralPlayer(SlgUnitEnt *arg0) {
    DelObj *child = (DelObj *)arg0->f4CC;

    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f4CC = 0;
    }
}
#pragma cplusplus reset

void SlgUnitEnt_RestoreSpirals(s32 arg0);
void SlgUnitEnt_RestoreSpirals(s32 arg0) {
#ifndef TARGET_PC
    void SlgUnitEnt_PutSpiral();
#endif

    SlgUnitEnt_PutSpiral(PC_CAST(SlgUnitEnt *)arg0, 1);
}

void SlgUnitEnt_ClearSpiralByAx(SlgUnitEnt *arg0);
void SlgUnitEnt_ClearSpiralByAx(SlgUnitEnt *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnitEnt_ClearSpiral(SlgUnitEnt *, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    T_lbl_8056FFBC_f68 *temp_r3;
    s32 temp_r0;
    s32 temp_r4;

    temp_r3 = gSlgWork->f68;
    temp_r0 = temp_r3->f94;
    if (temp_r0 != 0x138C && temp_r0 != 0x138D) {
        return;
    }
    temp_r4 = SlgUnit_RemapResId(arg0, 2);
    if (temp_r4 != 2) {
        SlgUnitEnt_ClearSpiral(arg0, temp_r4 - 0x47, 0);
    }
}

void SlgUnitEnt_DropTargetsHead(SlgUnitEnt *arg0);
void SlgUnitEnt_DropTargetsHead(SlgUnitEnt *arg0) {
f32 GnuValue_GetFloat(s32);
s32 SlgUnitEnt_FindFreePosBelow(SlgUnitEnt *,SlgFreeCursorUnit *,s32,Vec4 *);
M2C_UNK fn_801CAC58(void *);
M2C_UNK SlgUnit_SavePosition(s32);
M2C_UNK SlgUnit_UpdateTransform(void *);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
extern const f32 lbl_80572408;extern const f32 lbl_80572400;
Vec4 pos, result;
void **list;
u32 count, i;
SlgFreeCursorUnit *actor;
u32 attempt;
f32 step, zero;
step=lbl_80572408;
i=0;
count=gSlgWork->fBB0;
list=gSlgWork->fBB4;
zero=lbl_80572400;
for(;i<count;list++,i++) {
actor=PC_CAST(SlgFreeCursorUnit *)*list;
if(actor->f94!=gSlgFlag->f288) {
pos=*(Vec4 *)&actor->fBC;
pos.y-=GnuValue_GetFloat((s32)arg0->f238_p->f7AC[0]);
if(pos.y<zero) pos.y=zero;
for(attempt=0;attempt<5;attempt++) {
if(SlgUnitEnt_FindFreePosBelow(arg0,actor,(s32)&pos,&result)==0) pos.y+=step;
else {
actor->fBC=result.x;
actor->fC0=result.y;
actor->fC4=result.z;
actor->fC8=result.w;
actor->fA4|=0x2000000;
actor->fB0|=0x40;
fn_801CAC58(actor);
SlgUnit_SavePosition((s32)actor);
SlgUnit_UpdateTransform(actor);
break;
}
}
}
}
}

void SlgUnitEnt_DropTargetsAx(SlgUnitEnt *arg0);
void SlgUnitEnt_DropTargetsAx(SlgUnitEnt *arg0) {
f32 GnuValue_GetFloat(s32);
s32 SlgUnitEnt_FindFreePosBelow(SlgUnitEnt *,SlgFreeCursorUnit *,s32,Vec4 *);
M2C_UNK fn_801CAC58(void *);
M2C_UNK SlgUnit_SavePosition(s32);
M2C_UNK SlgUnit_UpdateTransform(void *);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
extern const f32 lbl_80572408;extern const f32 lbl_80572400;
Vec4 pos, result;
void **list;
u32 count, i;
SlgFreeCursorUnit *actor;
u32 attempt;
f32 step, zero;
step=lbl_80572408;
i=0;
count=gSlgWork->fBB0;
list=gSlgWork->fBB4;
zero=lbl_80572400;
for(;i<count;list++,i++) {
actor=PC_CAST(SlgFreeCursorUnit *)*list;
if(actor->f94!=gSlgFlag->f288) {
pos=*(Vec4 *)&actor->fBC;
pos.y-=GnuValue_GetFloat((s32)arg0->f238_p->f7AC[1]);
if(pos.y<zero) pos.y=zero;
for(attempt=0;attempt<5;attempt++) {
if(SlgUnitEnt_FindFreePosBelow(arg0,actor,(s32)&pos,&result)==0) pos.y+=step;
else {
actor->fBC=result.x;
actor->fC0=result.y;
actor->fC4=result.z;
actor->fC8=result.w;
actor->fA4|=0x2000000;
actor->fB0|=0x40;
fn_801CAC58(actor);
SlgUnit_SavePosition((s32)actor);
SlgUnit_UpdateTransform(actor);
break;
}
}
}
}
}

s32 SlgUnitEnt_FindFreePosBelow(SlgUnitEnt *arg0, SlgFreeCursorUnit *arg1, s32 arg2, Vec4 *arg3);
s32 SlgUnitEnt_FindFreePosBelow(SlgUnitEnt *arg0, SlgFreeCursorUnit *arg1, s32 arg2, Vec4 *arg3) {
    s32 SlgMapSys_GetFieldGrid(void *, s32);
    s32 SlgGrid_FindFreePos(void *, Vec4 *, void *, s32, s32, s32, s32, s32, s32, s32, f32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern const f32 lbl_8057240C;
    s32 var_r3;
    s32 obj;
    Vec4 res;
    Vec4 pos;
    if ((void *) gSlgMain != NULL) var_r3 = gSlgMain->f80;
    else var_r3 = 0;
    obj = SlgMapSys_GetFieldGrid((void *) var_r3, (s32)arg1->f454);
    if (obj == 0) return 0;
    pos = *(Vec4 *)(&arg1->fBC);
#ifdef TARGET_PC
    if (((s32 (*)(void *,Vec4 *,void *,s32,s32,s32,s32,s32,s32,s32,f32))SlgGrid_FindFreePos)((void *)obj, &res, &arg1->f238_p->f294, arg2,0,arg1->f45C,0,0,0,0,lbl_8057240C)==0) return 0; /* PC: arg6..arg9 (r9/r10/stack) are unused by the callee (asm reads r3..r8, f1); the f32 must land in the 11th slot */
#else
    if (((s32 (*)(void *,Vec4 *,void *,s32,s32,s32,f32))SlgGrid_FindFreePos)((void *)obj, &res, &arg1->f238_p->f294, arg2,0,arg1->f45C,lbl_8057240C)==0) return 0;
#endif
    if (pos.y < res.y) return 0;
    arg3->x=res.x;
    arg3->y=res.y;
    arg3->z=res.z;
    arg3->w=res.w;
    return 1;
}

#pragma cplusplus on
#ifdef TARGET_PC
extern "C" void *SlgUnitStateBeginTurn_ctor(void *, s32, s32, s32, s32);
#else
extern "C" void *SlgUnitStateBeginTurn_ctor(void *);
#endif
extern "C" M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
#ifdef TARGET_PC
extern "C" void *SlgUnitEntStateBeginTurn_ctor(SlgUnitEntStateBeginTurn *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
extern "C" void *SlgUnitEntStateBeginTurn_ctor(SlgUnitEntStateBeginTurn *arg0, s32 arg1) {
#endif
    
    extern const f32 lbl_80572400;

#ifdef TARGET_PC
    SlgUnitStateBeginTurn_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateBeginTurn_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitEntStateBeginTurn_vtbl);
    arg0->f34.f0 = &SlgUnitEntStateBeginTurn_vtbl[14];
    arg0->f60 = (void *)arg1;
    arg0->f64 = 0;
    arg0->f68 = lbl_80572400;
    SlgUnit_SetMdlNumber((s32)arg0->f4C, 0x45, 0, -1);
    arg0->f48 |= 2;
    {
    Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
    vObj80406E20V->m801BE074(0x19, 1, -1);
    }
    return arg0;
}
#pragma cplusplus reset

void *SlgUnitStateBeginTurn_dtor(SlgUnit *arg0, s32 arg1) {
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

#pragma cplusplus on
extern "C" M2C_UNK SlgUnitStateBeginTurn_Slot4C(void *);
extern "C" void SlgUnitEntStateBeginTurn_Exit(SlgUnitEntStateBeginTurn *arg0) {
    {
    Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
    vObj80406E20V->m801BE0F0(0x19);
    }
    SlgUnitStateBeginTurn_Slot4C(arg0);
}
#pragma cplusplus reset

void SlgUnitEntStateBeginTurn_Kill(SlgUnitEntStateBeginTurn *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnitStateBeginTurn_Kill(void *);

    SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2711);
    SlgUnitStateBeginTurn_Kill(arg0);
}

void SlgUnitEntStateBeginTurn_Phase1Pre(SlgUnitEntStateBeginTurn *arg0) {
#ifdef TARGET_PC
 void SlgUnitStateBeginTurn_Phase1Pre(void *);
#else
 void SlgUnitStateBeginTurn_Phase1Pre(void);
#endif
 M2C_UNK SlgUnit_IsAbkFinished(s32,s32);
 u32 SlgUnit_RemapResId(void*,s32);
 void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
 M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
 M2C_UNK SlgUnit_DeleteAbk(s32,s32);
 M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);
 void SlgUnitStateBase_RequestState();
 void SlgUnitEnt_PutSpiral(SlgUnitEnt *,s32);
 extern T_lbl_8056FF68 *gSlgFlag;
 extern const f32 lbl_80572400; extern const f32 lbl_80572404; extern const f32 lbl_80572410; extern const f32 lbl_80572414;
 f32 var_f1;
 s32 var_r0;
 s32 var_r4;
 u32 temp_r3;
 GnuMdlInfo *temp_r5;
 GnuMdlInfo_entry *var_r3;
 SlgFreeCursorUnit *temp_r30;
 void *temp;
#ifdef TARGET_PC
 SlgUnitStateBeginTurn_Phase1Pre(arg0);
#else
 SlgUnitStateBeginTurn_Phase1Pre();
#endif
 if(arg0->f4&0x40000000) return;
 switch(arg0->f64) {
 case 0:
  if(arg0->f68>=lbl_80572410) {
   if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0) var_r0=0;
   else var_r0=(gSlgPadSys->f80&0x200020)!=0;
   if(var_r0!=0) {
    arg0->f4C->f1C8=HyObject_GetFrameCount(arg0->f4C->f1A8);
    SlgUnit_DeleteAbk((s32)arg0->f4C,0x45);
    SlgUnitEnt_PutSpiral(PC_CAST(SlgUnitEnt *)arg0->f60,0);
    if(gSlgFlag->f240>0) {
     SlgUnit_SetMdlNumber((s32)arg0->f4C,9,0,-1);
     arg0->f4C->f1C8=HyObject_GetFrameCount(arg0->f4C->f1A8)-lbl_80572404;
    }
    arg0->f64=2;
    break;
   }
  }
  if(SlgUnit_IsAbkFinished((s32)arg0->f4C,0x45)==0) break;
  temp_r30=arg0->f4C;
  if(temp_r30->f21C==0) var_r4=0;
  else {
   temp_r3=SlgUnit_RemapResId(temp_r30,0x45);
   temp_r5=temp_r30->f21C;
   if(temp_r3>=temp_r5->f18->f8) var_r3=0;
   else var_r3=&temp_r5->f1C[temp_r3];
   if(var_r3!=0) {
    if(var_r3->f9<=1) var_r4=0;
    else var_r4=var_r3->f4+0xc;
   } else var_r4=0;
  }
  temp=SlgUnit_CreateAbkFromDesc(arg0->f4C,var_r4,0x2711,0);
  SlgUnitAbk_AttachToUnit(temp,arg0->f4C->f90,-1);
  SlgUnitEnt_PutSpiral(PC_CAST(SlgUnitEnt *)arg0->f60,0);
  if(gSlgFlag->f240>0) SlgUnit_SetMdlNumber((s32)arg0->f4C,9,0,-1);
  arg0->f68=lbl_80572400;
  arg0->f64++;
 case 1:
  if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0) var_r0=0;
  else var_r0=(gSlgPadSys->f80&0x200020)!=0;
  if(var_r0!=0) {
   SlgUnit_DeleteAbk((s32)arg0->f4C,0x2711);
   arg0->f64++;
   break;
  }
  if(arg0->f68<lbl_80572414) break;
  arg0->f64++;
 case 2:
  arg0->f64++;
  break;
 case 3:
  ((void(*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(arg0,5,0,0,0,lbl_80572400);
  break;
 }
 if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000U) var_f1=lbl_80572400;
 else var_f1=gSlgRoot->f50;
 arg0->f68+=var_f1;
}

s32 SlgUnitEntThinker_IsThinkEnabled(SlgThinkCtrl *arg0, s32 arg1) {
    s32 SlgGetBattleIndex(s32);
#ifdef TARGET_PC
    s32 SlgThinkCtrl_IsThinkEnabled(SlgThinkCtrl *, s32);
#else
    s32 SlgThinkCtrl_IsThinkEnabled();
#endif
    extern T_lbl_8056FF68 *gSlgFlag;

    if (arg1 == 1) {
        if (SlgGetBattleIndex((s32)&arg0->f34_node) != 0xD) {
            return 0;
        }
        return gSlgFlag->f248 != 0x3F;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

s32 SlgThinkCtrl_CreateThink(void) {
    return 0;
}

void SlgUnitEntStateStay_Phase1Pre(SlgUnitEntStateStay *arg0) {
    M2C_UNK IzTask_Phase1Pre();
    Obj803F8860_f4C *temp_r3;

    IzTask_Phase1Pre();
    temp_r3 = PC_CAST(Obj803F8860_f4C *)arg0->f4C;
    temp_r3->fB0 = (s32) (temp_r3->fB0 | 0x08000000);
}

M2C_UNK SlgUnitEnt_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitEntStateStay_dtor(SlgUnit *arg0, s32 arg1) {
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

s32 SlgUnitEntStateBeginTurn_dtor(SlgUnit *arg0, s32 arg1) {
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

void *SlgUnitEntThinker_dtor(SlgUnit *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitEnt_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitEnt_dtor((SlgUnit *)(arg0 - offsetof(SlgUnitEnt, f34)), arg1);
}
#else
void SlgUnitEnt_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitEnt_dtor();
    SlgUnitEnt_dtor(arg0 - offsetof(SlgUnitEnt, f34));
}
#endif

void SlgUnitEnt_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitEnt_OnMessage(PC_CAST(SlgUnitEnt *)(void *) (arg0 - offsetof(SlgUnitEnt, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitEntStateStay_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitEntStateStay_dtor((SlgUnit *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}
#else
void SlgUnitEntStateStay_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitEntStateStay_dtor();
    SlgUnitEntStateStay_dtor(arg0 - offsetof(SlgUnitStateBase, f34));
}
#endif

void SlgUnitEntStateBeginTurn_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntStateBeginTurn_dtor(SlgUnit *, s32);
    SlgUnitEntStateBeginTurn_dtor(PC_CAST(SlgUnit *)(void *)(arg0 - offsetof(SlgUnitEntStateBeginTurn, f34)), arg1);
}

void SlgUnitEntThinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitEntThinker_dtor(SlgUnit *, s32);
    SlgUnitEntThinker_dtor(PC_CAST(SlgUnit *)(void *) (arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitEntAx_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitEntAx_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifdef TARGET_PC
    void *SlgUnitEntAx_ctor(void *, s32, s32, s32, s32);
#else
    void *SlgUnitEntAx_ctor();
#endif
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4FC);
    if (temp_r3 != NULL) {
        SlgUnitEntAx_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

M2C_UNK SlgUnitEnt_RecreateBodyEffect(void) {
#ifdef TARGET_PC
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId();
#endif
    s32 SlgUnit_FindFirstAbk(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    T_fn_800F47DC_obj *obj;
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    S801B3040 *p;

    obj = PC_CAST(T_fn_800F47DC_obj *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x1388, 0);
    if (obj != NULL && SlgUnit_FindFirstAbk((s32) obj, 0x2AF8) != 0) {
        SlgUnit_DeleteAbk((s32) obj, 0x2AF8);
        if (obj->f21C == NULL) {
            var_r4 = 0;
        } else {
            temp_r3 = SlgUnit_RemapResId(obj, 0x44);
            temp_r5 = obj->f21C;
            if (temp_r3 >= temp_r5->f18->f8) {
                var_r3 = PC_CAST(GnuMdlInfo_entry *)NULL;
            } else {
                var_r3 = &temp_r5->f1C[temp_r3];
            }
            if (var_r3 != NULL) {
                if (var_r3->f9 == 0) {
                    var_r4 = 0;
                } else {
                    var_r4 = var_r3->f4;
                }
            } else {
                var_r4 = 0;
            }
        }
        p = PC_CAST(S801B3040 *)SlgUnit_CreateAbkFromDesc(obj, var_r4, 0x2AF8, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, obj->f90, -1);
            p->fE8 |= 0x20;
        }
    }
}

void SlgUnitEntAx_SetPartOffset(SlgUnitEntAx *arg0, SlgFreeCursorUnit *arg1) {
    s32 SlgUnitEntAx_GetSpiralIndex(SlgUnitEntAx *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK fn_801CAC58(void *);

    extern const f32 lbl_80572418;
    s32 idx;
    s32 sel;
    Vec4 v;

    idx = SlgUnitEntAx_GetSpiralIndex(arg0);
    if (arg1 == NULL || arg1->f184 == NULL) {
        return;
    }
    arg1->fA4 |= 0x02000000;
    arg1->fB0 |= 0x40;
    sel = IzMtx_Identity(arg1->f184);
    if (idx < 0) {
        return;
    }
    if (arg0->f94 == 0x138C) {
        switch (arg1->f94) {
        case 0x138C: sel = 0; break;
        case 0x138D: sel = 1; break;
        case 0x138A: sel = 2; break;
        case 0x138B: sel = 3; break;
        case 0x138E: sel = 4; break;
        default: return;
        }
    } else if (arg0->f94 == 0x138D) {
        switch (arg1->f94) {
        case 0x138D: sel = 0; break;
        case 0x138C: sel = 1; break;
        case 0x138B: sel = 2; break;
        case 0x138A: sel = 3; break;
        case 0x138E: sel = 4; break;
        default: return;
        }
    }
    v = ((Vec4 (*)[5])SlgUnitEntAxPartOffsetTable)[idx][sel];
    if (arg0->f94 == 0x138D) {
        v.x = -v.x;
        if (arg1->f94 == 0x138A) {
            v.x = v.x + lbl_80572418;
        }
    }
    IzMtx_SetTrans(arg1->f184, &v);
    arg1->fA4 |= 0x02000000;
    arg1->fB0 |= 0x40;
    fn_801CAC58(arg1);
}

M2C_UNK fn_800F4ACC(void) {
#ifdef TARGET_PC
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId();
#endif
    void fn_800F4BA8(S800F4BA8 *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;

    fn_800F4BA8(PC_CAST(S800F4BA8 *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x1388, 0));
    fn_800F4BA8(PC_CAST(S800F4BA8 *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x1389, 0));
    fn_800F4BA8(PC_CAST(S800F4BA8 *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x138C, 0));
    fn_800F4BA8(PC_CAST(S800F4BA8 *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x138D, 0));
    fn_800F4BA8(PC_CAST(S800F4BA8 *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x138A, 0));
    fn_800F4BA8(PC_CAST(S800F4BA8 *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x138B, 0));
    fn_800F4BA8(PC_CAST(S800F4BA8 *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x138E, 0));
    if (lbl_8056FF6C == 0) {
        T_lbl_8056FF68 *p = gSlgFlag;
        p->f240 = 0;
        return (M2C_UNK) p;
    }
}

void fn_800F4BA8(S800F4BA8 *arg0);
void fn_800F4BA8(S800F4BA8 *arg0) {
    M2C_UNK SlgUnit_ClearResRemap(void *);
    M2C_UNK fn_801CAC58(void *);
    M2C_UNK IzMtx_Identity(void *);

    if (arg0 != NULL) {
        SlgUnit_ClearResRemap(arg0);
        if (arg0->f184 != NULL) {
            IzMtx_Identity(arg0->f184);
            arg0->fA4 |= 0x02000000;
            arg0->fB0 |= 0x40;
            fn_801CAC58(arg0);
        }
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgUnitEntAx_GetSpiralIndex(SlgUnitEntAx *arg0);
s32 SlgUnitEntAx_GetSpiralIndex(SlgUnitEntAx *arg0) {
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 id;
    s32 v;
    id = arg0->f94;
    v = gSlgFlag->f240;
    if (id == 0x138C) {
        if (v >= 4 && v <= 6) return v - 4;
    } else if (id == 0x138D) {
        if (v >= 1 && v <= 3) return v - 1;
    }
    return -1;
}
#pragma global_optimizer reset

M2C_UNK fn_800F4C60(void) {
#ifdef TARGET_PC
    M2C_UNK SlgUnits_FindByCharId(s32, s32, s32);
#else
    M2C_UNK SlgUnits_FindByCharId();
#endif
    s32 SlgUnit_FindFirstAbk(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    T_fn_800F47DC_obj *obj;
    s32 flag;
    s32 state;
    GnuMdlInfo *temp_r5;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    S801B3040 *p;

    obj = PC_CAST(T_fn_800F47DC_obj *)(void *) SlgUnits_FindByCharId((s32)gSlgWork->f64, 0x1388, 0);
    if (obj != NULL) {
        flag = gSlgFlag->f240;
        state = SlgUnit_RemapResId(obj, 7);
        if (state != 7 && flag != 0 && SlgUnit_FindFirstAbk((s32) obj, 0x4E20) == 0) {
            if (obj->f21C == NULL) {
                var_r4 = 0;
            } else {
                state = SlgUnit_RemapResId(obj, state);
                temp_r5 = obj->f21C;
                if (state >= temp_r5->f18->f8) {
                    var_r3 = PC_CAST(GnuMdlInfo_entry *)NULL;
                } else {
                    var_r3 = &temp_r5->f1C[state];
                }
                if (var_r3 != NULL) {
                    if (var_r3->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            p = PC_CAST(S801B3040 *)SlgUnit_CreateAbkFromDesc(obj, var_r4, 0x4E20, 0);
            SlgUnitAbk_AttachToUnit(p, obj->f90, -1);
            p->fE8 |= 1;
        }
    }
}

#pragma cplusplus on
extern "C" void SlgUnitEnt_UpdateBodyEffect(void) {

s32 SlgUnit_FindFirstAbk(s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
s32 n;
s32 found;
UnkSelectionOwner *obj;
found=(s32)FindObject(0x1388);
if(found) {
n=gSlgFlag->f240;
obj=(UnkSelectionOwner*)SlgUnit_FindFirstAbk(found,0x2AF8);
if(obj && n>0) {
if(n<=3) {obj->selection.v06(5);obj->selection.v06(6);obj->selection.v06(7);}
else if(n<=6) {obj->selection.v06(1);obj->selection.v06(2);obj->selection.v06(3);}
}
}
}

#pragma pop

s32 SlgUnitEntAx_GetSpiralAngle(SlgUnitEntAx *arg0) {
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = SlgUnitEntAx_GetSpiralIndex(arg0);
    if (temp_r3 < 0) {
        return 0;
    }
    var_r3 = (temp_r3 + 1) * 0x1555;
    if ((s32) arg0->f94 == 0x138D) {
        var_r3 = -var_r3;
    }
    return var_r3;
}

void fn_800F4EEC(S800F4EEC *arg0) {
 s32 SlgUnitEntAx_GetSpiralIndex(SlgUnitEntAx *); M2C_UNK SlgUnit_SetMotion(void *,s32);
 u32 SlgUnit_RemapResId(void *,s32); void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32); M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
 M2C_UNK SlgUnit_UpdateTransform(void *); M2C_UNK IzMtx_Copy(void *,void *);
 GnuMdlInfo *table; GnuMdlInfo_entry *entry; u32 index; s32 value; GnuMdlInfo_item *item; s32 type; S801B3040 *effect; SlgUnit *parent; void *pos; SlgUnit *owner;
 type=SlgUnitEntAx_GetSpiralIndex((SlgUnitEntAx *)arg0); if(type>2) type=2; if(type<0) type=0;
 if(!arg0->f21C) entry=PC_CAST(GnuMdlInfo_entry *)NULL; else {index=SlgUnit_RemapResId(arg0,0x45); table=arg0->f21C;
 if(index>=table->f18->f8) entry=PC_CAST(GnuMdlInfo_entry *)NULL;
 else entry=&table->f1C[index];}
 if((u8)type>=entry->f8) item=PC_CAST(GnuMdlInfo_item *)NULL;
 else item=&entry->f0[(u8)type];
 owner=arg0->f46C; SlgUnit_SetMotion(owner,item->f4);
 if(!arg0->f21C) value=0;
 else { index=SlgUnit_RemapResId(arg0,0x43); table=arg0->f21C;
 if(index>=table->f18->f8) entry=PC_CAST(GnuMdlInfo_entry *)NULL;
 else entry=&table->f1C[index];
 if(entry) { if(entry->f9<=1) value=0; else value=entry->f4+12; } else value=0;
 }
 effect=PC_CAST(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0,value,0x55F2,1);
 parent=arg0->f46C;
 if(parent) { SlgUnit_UpdateTransform(parent); pos=parent->f150; } else { SlgUnit_UpdateTransform(arg0); pos=arg0->f150; }
 IzMtx_Copy(&effect->f114,pos); effect->fE8|=2;
#ifdef TARGET_PC
 if(arg0->f94==0x138C) ((V4 *)&effect->f14)->v03(type+500,1);
 else ((V4 *)&effect->f14)->v03(type+503,1);
#else
 #pragma cplusplus on
 if(arg0->f94==0x138C) ((V4 *)&effect->f14)->v03(type+500,1);
 else ((V4 *)&effect->f14)->v03(type+503,1);
 #pragma cplusplus reset
#endif
 if(!arg0->f21C) value=0;
 else { index=SlgUnit_RemapResId(arg0,0x45); table=arg0->f21C;
 if(index>=table->f18->f8) entry=PC_CAST(GnuMdlInfo_entry *)NULL;
 else entry=&table->f1C[index];
 if(entry) { if((u8)type>=entry->f9) value=0; else value=entry->f4+(u8)type*12; } else value=0;
 }
 effect=PC_CAST(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0,value,0x55F1,0);
 SlgUnitAbk_AttachToUnit(effect,owner->f90,-1);
}

void SlgUnitEntAx_DeleteAbks(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    SlgUnit_DeleteAbk(arg0, 0x55F1);
    SlgUnit_DeleteAbk(arg0, 0x55F2);
}

#ifdef TARGET_PC
void * SlgUnitEntAx_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitEntAx_ctor(void *arg0);
#endif

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
extern const s32 lbl_803BCA40[];
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

s32 SlgGrid_FindFreePos(void *arg0, Vec4 *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, f32 angle);

/* .rodata 803BC2D0-803BC430 */
const SpiralEntry800F2FF8 SlgUnitEntSpiralTable[6] = {
    { 0, 0x67, 0x01 }, { 1, 0x68, 0x02 }, { 2, 0x69, 0x04 }, { 5, 0x64, 0x08 }, { 4, 0x65, 0x10 }, { 3, 0x66, 0x20 }
};
const u8 SlgUnitEnt_strings[39] = {
    0x5B, 0x53, 0x4C, 0x47, 0x5D, 0x5B, 0x45, 0x6E, 0x74, 0x5D, 0x20, 0x50, 0x75, 0x74, 0x20, 0x73,
    0x70, 0x69, 0x72, 0x61, 0x6C, 0x2E, 0x28, 0x4E, 0x6F, 0x3D, 0x25, 0x64, 0x2C, 0x20, 0x50, 0x75,
    0x74, 0x3D, 0x25, 0x64, 0x29, 0x2E, 0
};
const u32 SlgUnitEntAxPartOffsetTable[60] = {
    0xC3918000, 0x44738000, 0x42C20000, 0, 0xC2B80000, 0x42500000, 0x41E80000, 0,
    0xC3C20000, 0x44700000, 0xC3B38000, 0, 0xC2B80000, 0x42D20000, 0x41A00000, 0,
    0, 0, 0, 0, 0xC39E8000, 0x4473C000, 0x42740000, 0,
    0xC2C00000, 0x42200000, 0x43AC8000, 0, 0xC40C4000, 0x446FC000, 0xC3958000, 0,
    0x42C80000, 0x429E0000, 0x43B10000, 0, 0xC3080000, 0, 0x41600000, 0,
    0xC3B48000, 0x4473C000, 0x425C0000, 0, 0x43890000, 0xC1D00000, 0x4420C000, 0,
    0xC4208000, 0x446F0000, 0xC3070000, 0, 0x43FB0000, 0x429A0000, 0x43B10000, 0,
    0xC3220000, 0, 0x432E0000, 0
};

/* .sdata2 80572400-80572420 */
const f32 lbl_80572400 = 0.0f;
const f32 lbl_80572404 = 1.0f;
const f32 lbl_80572408 = 80.0f;
const f32 lbl_8057240C = 1.10000002f;
const f32 lbl_80572410 = 10.0f;
const f32 lbl_80572414 = 120.0f;
const f32 lbl_80572418 = 100.0f;
const f32 lbl_8057241C = 87.0f;
