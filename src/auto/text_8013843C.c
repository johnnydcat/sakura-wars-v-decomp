/* Functions from 0x8013843C to 0x801391B0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "local/offsetof.h"
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/S801CBC9C.h"
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8013843C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013843C_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_8013843C { S_SelValue8013AC4C_8013843C_MEMBERS } S_SelValue8013AC4C_8013843C;
/* SlgUnitKodokuThinker: vtable SlgUnitKodokuThinker_vtbl (auto/text_8013843C.c) */
#define Obj803FFF30_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FFF30_f4C *f4C;
typedef struct SlgUnitKodokuThinker { Obj803FFF30_MEMBERS } SlgUnitKodokuThinker;
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgThinkCtrl.h"
/* the two log lines of SlgThinkKodokuOsen (one .data object) */
typedef struct SlgThinkKodokuOsenStrings { char start[0x20]; char end[0x20]; } SlgThinkKodokuOsenStrings;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803FFF30_f4C Obj803FFF30_f4C;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_8013843C_obj T_fn_8013843C_obj;
typedef struct T_fn_80138540_p T_fn_80138540_p;
typedef struct T_fn_801388CC_obj T_fn_801388CC_obj;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803FFF30_f4C_MEMBERS \
    u8 p0[0x9C]; \
    u32 f9C;
struct Obj803FFF30_f4C { Obj803FFF30_f4C_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
typedef struct T_lbl_8056FF88_f80 {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
} T_lbl_8056FF88_f80;
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_8013843C_obj_MEMBERS \
    u8 p0[0x110]; \
    s32 f110;
struct T_fn_8013843C_obj { T_fn_8013843C_obj_MEMBERS };
#define T_fn_80138540_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30];
struct T_fn_80138540_p { T_fn_80138540_p_MEMBERS };
typedef struct T_fn_801388CC_obj {
    u8 p0[0x14];
    u8 f14[0x90];
    s32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
} T_fn_801388CC_obj;

extern void *SlgUnitKodokuThinker_vtbl[];
extern void *SlgThinkKodokuOsen_vtbl[];
extern void *SlgUnitKodokuStateDestroy_vtbl[];
extern void *SlgUnitKodoku_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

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
void SlgUnitKodoku_Kill(s32 arg0);
void SlgUnitKodoku_Phase2Pre(s32 arg0);
void SlgUnitKodoku_OnMessage(SlgUnitKodoku *arg0, s32 arg1);
s32 SlgUnitKodoku_CreateState(SlgUnitKodoku *arg0, s32 arg1, s32 arg2, s32 arg3);
void * SlgUnitKodoku_CreateThinker(s32 arg0);
void SlgUnitKodokuStateDestroy_Phase1Pre(SlgUnitKodokuStateDestroy *arg0);
s32 SlgUnitKodokuThinker_IsThinkEnabled(SlgUnitKodokuThinker *arg0, s32 arg1);
void *SlgThinkKodokuOsen_dtor(SlgThinkKodokuOsen *arg0, s32 arg1);
void SlgThinkKodokuOsen_Phase2(SlgThinkKodokuOsen *arg0);
s32 SlgUnitKodokuThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitKodokuThinker_CreateThink(T_lbl_8056FF88_f80 *arg0, s32 arg1);
M2C_UNK SlgUnitKodoku_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitKodokuStateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1);
void * SlgUnitKodokuThinker_dtor(SlgUnitStateBase *arg0, s32 arg1);
void SlgUnitKodoku_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitKodoku_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitKodokuStateDestroy_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgThinkKodokuOsen_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgThinkKodokuOsen_dtorThunk(s32 arg0);
#endif
void SlgUnitKodokuThinker_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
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
void *SlgUnitKodokuThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitKodokuThinker_CreateThink, (void *)SlgUnitKodokuThinker_IsThinkEnabled, (void *)SlgUnitKodokuThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkKodokuOsen_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkKodokuOsen_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkKodokuOsen_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkKodokuOsen_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitKodokuStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuStateDestroy_dtor, (void *)SlgUnitKodokuStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodokuStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitKodoku_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodoku_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitKodoku_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitKodoku_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitKodoku_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitKodoku_OnMessageThunk, (void *)SlgUnitKodoku_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitKodoku_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitKodoku_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
extern "C" M2C_UNK SlgUnit_UpdateTransform(void *);

extern "C" M2C_UNK IzMtx_Copy(void *, void *);

extern "C" s32 GnkNew(s32);

extern "C" s32 SlgUnit_FindFirstAbk(s32, s32);

extern "C" void *GnkTask_New(s32);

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
#ifdef TARGET_PC
static inline void SelectionSet(T_fn_801388CC_obj *obj, s32 value) {
#else
extern "C" static inline void SelectionSet(T_fn_801388CC_obj *obj, s32 value) {
#endif
    UnkSelectionOwner *obj_s = (UnkSelectionOwner *)obj;
    obj_s->selection.v03(value, 1);
}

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

static inline void CallUnk4CCV06(void *obj, s32 arg) {
    Unk4CC *obj_v = (Unk4CC *)obj;
    obj_v->v06(arg);
}

extern "C" M2C_UNK SlgUnit_Kill(s32);
extern "C" M2C_UNK GnkPrintf(void *, ...);
extern "C" M2C_UNK SlgThinkBase_dtor(void *, s32);
extern "C" M2C_UNK GnkDelete(void *);

extern "C" M2C_UNK SlgUnit_DeleteAbk(s32, s32);

#pragma cplusplus reset

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
extern const s32 lbl_803BCA40[];
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitKodoku_ctor(SlgUnitKodoku *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitKodoku_ctor(SlgUnitKodoku *arg0) {
#endif
    
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor();
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    T_fn_8013843C_obj *obj;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitKodoku_vtbl);
    arg0->f34 = &SlgUnitKodoku_vtbl[14];
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = NULL;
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
    obj = PC_CAST(T_fn_8013843C_obj *) SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x2710, 0);
    obj->f110 = 0xBB8;
    return arg0;
}

void SlgUnitKodoku_Kill(s32 arg0) {
    M2C_UNK SlgUnit_Kill(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk(arg0, 0x2710);
    SlgUnit_Kill(arg0);
}

void SlgUnitKodoku_Phase2Pre(s32 arg0) {
    M2C_UNK SlgUnit_FindFirstAbk(s32, s32);
#ifdef TARGET_PC
    s32 fn_801385D8(void);
#else
    s32 fn_801385D8();
#endif
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzTask_Phase2Pre(void *);
    T_fn_80138540_p *p;

    p = (T_fn_80138540_p *)(SlgUnit_FindFirstAbk(arg0, 0x2710));
    if (p != 0) {
#ifdef TARGET_PC
        if (fn_801385D8() == 0) {
#else
        if (fn_801385D8(arg0) == 0) {
#endif
            p->fE8 |= 8;
            return;
        }
        p->fE8 &= ~8;
        SlgUnit_UpdateTransform((void *)arg0);
        { SlgUnit *unit = (SlgUnit *)arg0; IzMtx_Copy(p->f114, unit->f150); }

        p->fE8 |= 2;
        IzTask_Phase2Pre((void *)arg0);
    }
}

s32 fn_801385D8(void);
s32 fn_801385D8(void) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 temp_r0;
    s32 temp_r3;
    T_lbl_8056FF88_f80 *var_r3;

    if ((void *) gSlgMain != NULL) {
        var_r3 = gSlgMain->f80;
    } else {
        var_r3 = NULL;
    }
    if (var_r3->f4C & 2) {
        return 0;
    }
    temp_r0 = gSlgFlag->f0;
    temp_r3 = gSlgFlag->f8;
    if ((temp_r0 == 4) && (temp_r3 == 1)) {
        return 1;
    }
    return 0;
}

void SlgUnitKodoku_OnMessage(SlgUnitKodoku *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(s32, s32);
#else
    M2C_UNK SlgUnit_OnMessage(s32);
#endif
    void fn_801386A0(SlgUnitKodoku *);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;

#ifdef TARGET_PC
    SlgUnit_OnMessage((s32)arg0, arg1);
#else
    SlgUnit_OnMessage((s32)arg0);
#endif
    switch (arg1) {
    case 0:
        fn_801386A0(arg0);
        break;
    case 0x3D:
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f250 = 0;
        }
        break;
    }
}

void fn_801386A0(SlgUnitKodoku *arg0);
void fn_801386A0(SlgUnitKodoku *arg0) {
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
#ifdef TARGET_PC
    void AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
#else
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
#endif
    S801CBC9C *temp_r3;
    u32 count;
    s32 scaled;

    temp_r3 = (S801CBC9C *)SlgUnit_FindFirstAbk((long)arg0, 0x2710);
    if (temp_r3 != NULL) {
        if (arg0->fAC & 1) {
            SlgUnit_DeleteAbk((long)arg0, 0x2710);
        } else {
            count = arg0->f9C;
            if (count != 0) {
                if (count > 3) {
                    count = 3;
                }
                scaled = count * 2;
                AbkPlayer_SetCurrentMomlistId(PC_CAST(void *)(s32)temp_r3->f14, 0x3E8, 0x64, scaled);
                AbkPlayer_SetCurrentMomlistId(PC_CAST(void *)(s32)temp_r3->f14, 0x3EA, 0x64, scaled);
            }
        }
    }
}

s32 SlgUnitKodoku_CreateState(SlgUnitKodoku *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitKodokuStateDestroy_ctor(SlgUnitKodokuStateDestroy *, SlgUnitKodoku *, s32, s32, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    void *p;
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        if (arg0->f9C >= 3 && lbl_8056FF6C == 0) {
            v = gSlgFlag->f240 - 1;
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f240 = v;
            }
        }
        p = GnkTask_New(0x80);
        if (p != NULL) {
            p = SlgUnitKodokuStateDestroy_ctor(PC_CAST(SlgUnitKodokuStateDestroy *) p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

void *SlgUnitKodoku_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = PC_CAST(SlgThinkCtrl *) GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitKodokuThinker_vtbl);
        temp_r3->f34 = &SlgUnitKodokuThinker_vtbl[14];
    }
    return temp_r3;
}

void * SlgUnitKodokuStateDestroy_ctor(SlgUnitKodokuStateDestroy *arg0, SlgUnitKodoku *arg1, s32 arg2, s32 arg3, s32 arg4);
void *SlgUnitKodokuStateDestroy_ctor(SlgUnitKodokuStateDestroy *arg0, SlgUnitKodoku *arg1, s32 arg2, s32 arg3, s32 arg4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor();
#endif
    
    extern const f32 lbl_80572D58;

    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
    arg0->f10 = ((u8 *)SlgUnitKodokuStateDestroy_vtbl);
    arg0->f34.f0 = &SlgUnitKodokuStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f78 = lbl_80572D58;
    arg0->f7C = lbl_80572D58;
    arg0->f48 |= 0x18;
    return arg0;
}

void SlgUnitKodokuStateDestroy_Phase1Pre(SlgUnitKodokuStateDestroy *arg0) {
    typedef struct { f32 x, y, z, w; } Vec4f;
    s32 AbkPlayer_IsScenePlaying(void *, s32);
#ifdef TARGET_PC
    void AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
#else
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
#endif
    M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const u32 lbl_803BF458[];
    extern const f32 lbl_80572D58;
    extern const f32 lbl_80572D5C;
    extern const f32 lbl_80572D60;
    extern const f32 lbl_80572D64;
    extern const f32 lbl_80572D68;
    extern const f32 lbl_80572D6C;
    T_fn_801388CC_obj *obj;
    s32 n;
    f32 dt;
    f32 v;
    Vec4f c;

    obj = (T_fn_801388CC_obj *)SlgUnit_FindFirstAbk(((s32)arg0->f4C), 0x2710);
    if (obj == NULL) {
        SlgUnitStateDestroy_Phase1Pre(arg0);
        return;
    }
    switch (arg0->f74) {
    case 0:
        CallUnk4CCV06(obj->f14, 0x3EA);
        SelectionSet(obj, 0x3E9);
        n = (arg0->f4C)->f9C;
        if (n > 3) n = 3;
        if (n < 0) n = 0;
        AbkPlayer_SetCurrentMomlistId(PC_CAST(void *)(s32)((u8 *)&obj->f14), 0x3E9, 0x64, n);
        SlgSePlay(0x1F, 0, 1, -1, lbl_80572D58);
        arg0->f74++;
        break;
    case 1:
        if (AbkPlayer_IsScenePlaying((u8 *)&obj->f14, 0x3E9) != 0) break;
        arg0->f7C = lbl_80572D58;
        arg0->f74++;
    case 2:
        if (arg0->f7C < lbl_80572D5C) break;
        SlgUnit_DeleteAbk(((s32)arg0->f4C), 0x2710);
        arg0->f74++;
    case 3:
        SlgUnitStateDestroy_Phase1Pre(arg0);
        break;
    }
    if (arg0->f7C >= lbl_80572D60) {
        f32 a = arg0->f78 * lbl_80572D68 + lbl_80572D64;
        c = (*(const Vec4f *)lbl_803BF458);
        obj->fA4 = 1;
        c.w = a;
        obj->fB4 = c.w;
        obj->fA8 = c.x;
        obj->fAC = c.y;
        obj->fB0 = c.z;
        if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
        else dt = gSlgRoot->f50;
        v = arg0->f78 = lbl_80572D6C * dt + arg0->f78;
        if (v > lbl_80572D64) v = lbl_80572D64;
        if (v < lbl_80572D58) v = lbl_80572D58;
        arg0->f78 = v;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = gSlgRoot->f50;
    arg0->f7C += dt;
}

s32 SlgUnitKodokuThinker_IsThinkEnabled(SlgUnitKodokuThinker *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_IsThinkEnabled();
#endif

    if (arg1 == 10) {
        return arg0->f4C->f9C <= 3;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

#pragma cplusplus on
extern "C" void *SlgThinkKodokuOsen_ctor(SlgThinkKodokuOsen *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(void *, ...);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    
    extern const SlgThinkKodokuOsenStrings SlgThinkKodokuOsen_strings;
    extern const f32 lbl_80572D58;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    Obj80406E20V *obj;
    S801CBC9C *ret;
    s32 count;
    s32 len;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkKodokuOsen_vtbl);
    arg0->f14 = &SlgThinkKodokuOsen_vtbl[3];
    arg0->f34 = 0;
    arg0->f38_f = lbl_80572D58;
    obj = (Obj80406E20V *)arg0->f2C;
    count = obj->f9C;
    ret = (S801CBC9C *)SlgUnit_FindFirstAbk((s32) obj, 0x2710);
    if (ret != NULL && count != 0) {
        len = count * 2 - 1;
        AbkPlayer_SetCurrentMomlistId(ret->f14, 0x3E8, 0x64, len);
        AbkPlayer_SetCurrentMomlistId(ret->f14, 0x3EA, 0x64, len);
    }
    if ((u32) count == 3) {
        if (lbl_8056FF6C == 0) {
            s32 v = gSlgFlag->f240 + 1;
            if (lbl_8056FF6C == 0) {
                gSlgFlag->f240 = v;
            }
        }
        if (lbl_8056FF6C == 0) {
            gSlgFlag->f250 = 1;
        }
        obj = (Obj80406E20V *)arg0->f2C;
        obj->f48 = 2;
        obj = (Obj80406E20V *)arg0->f2C;
        obj->f54 |= 0x10;
        obj = (Obj80406E20V *)arg0->f2C;
        obj->fAC |= 0x200;
        obj = (Obj80406E20V *)arg0->f2C;
        obj->m801BE074(0x1B, 1, -1);
    } else {
        s32 a;
        a = 0x1A;
        obj = (Obj80406E20V *)arg0->f2C;
        if ((u32) count == 1) {
            a = 0x19;
        }
        obj->m801BE074(a, 1, -1);
    }
    GnkPrintf((void *)SlgThinkKodokuOsen_strings.start);
    return arg0;
    #pragma cplusplus reset
}

#pragma push
#pragma cplusplus on
extern "C" void *SlgThinkKodokuOsen_dtor(SlgThinkKodokuOsen *arg0, s32 arg1) {
    
    extern const SlgThinkKodokuOsenStrings SlgThinkKodokuOsen_strings;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkKodokuOsen_vtbl);
        arg0->f14 = &SlgThinkKodokuOsen_vtbl[3];
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x19);
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1A);
        GnkPrintf((void *)SlgThinkKodokuOsen_strings.end);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

extern "C" void AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
extern "C" void SlgThinkKodokuOsen_Phase2(SlgThinkKodokuOsen *arg0) {
    extern const f32 lbl_80572D58;
    extern const f32 lbl_80572D70;
    extern const f32 lbl_80572D74;
    f32 dt;
    s32 flag;
    S801CBC9C *t;

    switch (arg0->f34) {
    case 0:
        SlgUnit_RequestState(arg0->f2C, 6, 0, 0, 1, lbl_80572D58);
        fn_801BFED8(arg0->f2C, arg0->f2C_a->f7E);
        arg0->f34++;
        arg0->f38_f = lbl_80572D58;
    case 1:
        if (arg0->f38_f >= lbl_80572D70) {
            if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) flag = 0;
            else flag = (gSlgPadSys->f80 & 0x200020) != 0;
            if (flag) {
                t = (S801CBC9C *) SlgUnit_FindFirstAbk((s32) arg0->f2C, 0x2710);
                AbkPlayer_SetCurrentMomlistId(t->f14, 0x3E8, 0x64, arg0->f2C_a->f9C * 2);
                AbkPlayer_SetCurrentMomlistId(t->f14, 0x3EA, 0x64, arg0->f2C_a->f9C * 2);
                arg0->f34++;
                break;
            }
        }
        if (arg0->f38_f < lbl_80572D74) break;
        arg0->f34++;
    case 2:
        arg0->f4 |= 0x08000000;
        arg0->f34++;
        break;
    }
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000U) dt = lbl_80572D58;
    else dt = gSlgRoot->f50;
    arg0->f38_f += dt;
}

#pragma pop

s32 SlgUnitKodokuThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(void *, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 0;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost((void *)arg0, arg1);
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitKodokuThinker_CreateThink(T_lbl_8056FF88_f80 *arg0, s32 arg1) {
    s32 GnkNew(s32);
    void *SlgThinkKodokuOsen_ctor(SlgThinkKodokuOsen *, void *, s32);
    void *temp_r3;
    void *temp_r4;

    if (arg1 == 0xA) {
        temp_r3 = (void *) GnkNew(0x3C);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return (s32) SlgThinkKodokuOsen_ctor(PC_CAST(SlgThinkKodokuOsen *) temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitKodoku_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitKodokuStateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
void *SlgUnitKodokuThinker_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
void SlgUnitKodoku_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKodoku_dtor(SlgUnit *, s32);
    SlgUnitKodoku_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}
void SlgUnitKodoku_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitKodoku_OnMessage(SlgUnitKodoku *, s32);
    SlgUnitKodoku_OnMessage((SlgUnitKodoku *)(arg0 - offsetof(SlgUnitKodoku, f34)), arg1);
}
void SlgUnitKodokuStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitKodokuStateDestroy_dtor(SlgUnitStateBase *, s32);
    SlgUnitKodokuStateDestroy_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void SlgThinkKodokuOsen_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgThinkKodokuOsen_dtor(SlgThinkKodokuOsen *, s32);
    SlgThinkKodokuOsen_dtor((SlgThinkKodokuOsen *)(arg0 - 0x14), arg1);
#else
void SlgThinkKodokuOsen_dtorThunk(s32 arg0) {
    void *SlgThinkKodokuOsen_dtor();
    SlgThinkKodokuOsen_dtor(arg0 - 0x14);
#endif
}

void SlgUnitKodokuThinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitKodokuThinker_dtor(SlgUnitStateBase *, s32);
    SlgUnitKodokuThinker_dtor((SlgUnitStateBase *)((char *)arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitKodokuGene_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitKodokuGene_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifdef TARGET_PC
    void *SlgUnitKodokuGene_ctor(void *, s32, s32, s32, void *);
#else
    void *SlgUnitKodokuGene_ctor();
#endif
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x520);
    if (temp_r3 != NULL) {
#ifdef TARGET_PC
        SlgUnitKodokuGene_ctor(temp_r3, (s32)arg0, arg1, arg2, (void *)arg3);
#else
        SlgUnitKodokuGene_ctor(temp_r3, arg0, arg1, arg2, arg3);
#endif
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#ifdef TARGET_PC
void * SlgUnitKodokuGene_ctor(void *arg0, s32, s32, s32, void *);
#else
void * SlgUnitKodokuGene_ctor(void *arg0);
#endif

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013843C *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = PC_CAST(GnuMdlInfo *) owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return (s32)&entry->f4_p[1]; /* the second record */
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

s32 AbkPlayer_IsScenePlaying(void *,s32);

/* data (moved from auto_data/rodata_803BEFD0.c) */
const u32 lbl_803BF458[4] = {
    0x3F800000, 0x3F800000, 0x3F800000, 0
};
const SlgThinkKodokuOsenStrings SlgThinkKodokuOsen_strings = { "[SLG][Think] Start Kodoku osen.", "[SLG][Think] End Kodoku osen." };

/* data (moved from auto_data/sdata2_80572CD8.c) */
const f32 lbl_80572D58 = 0.0f;
const f32 lbl_80572D5C = 8.0f;
const f32 lbl_80572D60 = 7.0f;
const f32 lbl_80572D64 = 1.0f;
const f32 lbl_80572D68 = -1.0f;
const f32 lbl_80572D6C = 0.033333335f;
const f32 lbl_80572D70 = 10.0f;
const f32 lbl_80572D74 = 140.0f;
