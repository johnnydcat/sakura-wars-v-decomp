/* Functions from 0x800FAAD8 to 0x800FAF68, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
/* structs of this unit (struct conversion, hgen) */

extern "C" {
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitEntTankStateDestroy_vtbl[];
extern void *SlgUnitEntTank_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitEntTank_Kill(s32 arg0);
void * SlgUnitEntTank_CreateState(SlgUnitEntTank *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitEntTank_OnMessage(SlgUnitEntTank *arg0, s32 arg1);
s32 SlgUnitEntTank_dtor(SlgUnitEntTank *arg0, s32 arg1);
M2C_UNK SlgUnitEntTankStateDestroy_dtor(SlgUnitStateDestroy *arg0, s32 arg1);
void SlgUnitEntTank_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitEntTank_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEntTank_OnMessageThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitEntTankStateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEntTankStateDestroy_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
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
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitEntTankStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntTankStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntTankStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntTank_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntTank_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntTank_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntTank_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitEntTank_OnMessageThunk, (void *)SlgUnitEntTank_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitEntTank_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern s32 gSlgWork;

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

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

static inline void SelectionChange(UnkSelectionOwner *obj, s32 oldValue, s32 newValue) {
    obj->selection.v06(oldValue);
    obj->selection.v03(newValue, 1);
}

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

#ifdef TARGET_PC
void *SlgUnitEntTank_ctor(SlgUnitEntTank *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
void *SlgUnitEntTank_ctor(SlgUnitEntTank *arg0) {
    
    M2C_UNK SlgUnit_ctor(void *a);
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    void *p;
    M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitEntTank_vtbl);
    arg0->f34 = ((u8 *)SlgUnitEntTank_vtbl) + 0x38;
    arg0->f4CC = 0;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = 0;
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
    p = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0xEA60, 0);
    SlgUnitAbk_AttachToUnit(p, arg0->f46C->f90, -1);
    return arg0;
}

void SlgUnitEntTank_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);

    SlgUnit_DeleteAbk(arg0, 0xEA60);
    SlgUnit_Kill(arg0);
}

void *SlgUnitEntTank_CreateState(SlgUnitEntTank *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
    
    SlgUnitStateDestroy *obj;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg1 == 0x15) {
        obj = (SlgUnitStateDestroy *)GnkTask_New(0x74);
        if (obj != NULL) {
            SlgUnitStateDestroy_ctor(obj, arg0, arg1, arg2, arg3);
            obj->f10 = ((u8 *)SlgUnitEntTankStateDestroy_vtbl);
            obj->f34.f0 = ((u8 *)SlgUnitEntTankStateDestroy_vtbl) + 0x38;
            obj->f48 |= 8;
        }
        return obj;
    }
    return NULL;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void SlgUnitEntTank_OnMessage(SlgUnitEntTank *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    s32 SlgUnit_FindFirstAbk(s32,s32);
    f64 floor(f64);
    f32 IzItoF(s32);
                
    f32 total;
    f32 delta;
    f32 value;
    f32 ratio;
    s32 state;
    UnkSelectionOwner *obj;
    SlgUnit_OnMessage((void *)arg0,arg1);
    if (arg1 == 14) {
        value = arg0->f3D8;
        if (value < 0.0f) delta = -(f32)floor(-value);
        else delta = (f32)floor(value);
        total = IzItoF(arg0->f6E);
        total += delta;
        if (total <= 0.0f) state = 3;
        else {
            ratio = total / IzItoF(arg0->f6C);
            if (ratio > 1.0f) ratio = 1.0f;
            if (ratio < 0.0f) ratio = 0.0f;
            if (0.333333343f >= ratio) state = 2;
            else state = 0.666666687f >= ratio;
        }
        if (arg0->f4CC != state) {
            obj = (UnkSelectionOwner *)SlgUnit_FindFirstAbk((s32)arg0,0xEA60);
            if (obj != 0) {
                SelectionChange(obj,arg0->f4CC,state);
                arg0->f4CC = state;
            }
        }
    }
}
#pragma global_optimizer reset

s32 SlgUnitEntTank_dtor(SlgUnitEntTank *arg0, s32 arg1) {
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

M2C_UNK SlgUnitEntTankStateDestroy_dtor(SlgUnitStateDestroy *arg0, s32 arg1) {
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

void SlgUnitEntTank_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitEntTank_dtor((SlgUnitEntTank *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitEntTank_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitEntTank_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitEntTank_OnMessage(SlgUnitEntTank *, s32);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitEntTank_OnMessage)(arg0 - 0x34, arg1);
#else
    ((void (*)(s32))SlgUnitEntTank_OnMessage)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitEntTankStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitEntTankStateDestroy_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitEntTankStateDestroy_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitEntTankStateDestroy_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitGaran_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *GnkTask_New(s32);
    void *SlgUnitGaran_ctor(void *arg0);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4F4);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, s32, s32, s32, s32))SlgUnitGaran_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaran_ctor(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

} /* extern "C" */
