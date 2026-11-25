/* Functions from 0x800F6F60 to 0x800F7F44, a part of text_800F6F60.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnitStateStay.h"
#include "cls/S801B3630.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801C8D28.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitEntGunThinker: vtable SlgUnitEntGunThinker_vtbl (auto/text_800F6F60.c) */
#define Obj803F8C70_MEMBERS \
    u8 p0[0x4C]; \
    SlgUnitEntGun *f4C;
typedef struct SlgUnitEntGunThinker { Obj803F8C70_MEMBERS } SlgUnitEntGunThinker;
/* SlgUnitEntGunStateDestroy: vtable SlgUnitEntGunStateDestroy_vtbl (auto/text_800F6F60.c) */
typedef struct SlgUnitEntGunStateDestroy {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x44];
    struct T_800F6F60_17 *f4C;
    u8 p50[0x24];
    s32 f74;
} SlgUnitEntGunStateDestroy;
#include "cls/SlgThinkCtrl.h"
#include "cls/S801B27DC.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_fn_800F6FAC_eff T_fn_800F6FAC_eff;
typedef struct T_800F6F60_17 T_800F6F60_17;
typedef struct T_800F6F60_17_f46C T_800F6F60_17_f46C;
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0xBC];
    u8 fBC[0x2C];
    u32 fE8;
    u8 pEC[0x28];
    f32 f114[3][4]; /* placement matrix */
    u8 p144[0xC];
    u8 f150[0x30]; /* matrix */
} T_lbl_8056FFBC_fBB4;
#define T_fn_800F6FAC_eff_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    f32 f114[3][4]; /* placement matrix */
struct T_fn_800F6FAC_eff { T_fn_800F6FAC_eff_MEMBERS };
#define T_800F6F60_17_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    struct T_800F6F60_17_f46C *f46C;
struct T_800F6F60_17 { T_800F6F60_17_MEMBERS };
#define T_800F6F60_17_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_800F6F60_17_f46C { T_800F6F60_17_f46C_MEMBERS };

extern void *SlgUnitEntGunThinker_vtbl[];
extern void *SlgUnitEntGunStateDestroy_vtbl[];
extern void *SlgUnitEntGunStateAtkNormal_vtbl[];
extern void *SlgUnitEntGunStateLockon_vtbl[];
extern void *SlgUnitEntGunStateStay_vtbl[];
extern void *SlgUnitEntGun_vtbl[];

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgThinkCtrl_CreateThink(void);
s32 SlgUnitStateLockon_Slot58(void);
void SlgUnitStateLockon_OnMessageThunk(s32 arg0);
void * SlgUnitEntGun_CreateState(SlgUnitEntGun *arg0, s32 arg1, s32 arg2, s32 arg3);
void * SlgUnitEntGun_CreateThinker(s32 arg0);
void SlgUnitEntGun_Kill(s32 arg0);
void SlgUnitEntGun_BroadcastMessage(SlgUnitEntGun *arg0, s32 arg1);
void SlgUnitEntGun_SlotB0(SlgUnitEntGun *arg0);
void SlgUnitEntGunStateLockon_Kill(SlgUnitStateLockon *arg0);
void SlgUnitEntGunStateAtkNormal_Exit(SlgUnitEntGunThinker *arg0);
void SlgUnitEntGunStateAtkNormal_Kill(SlgUnitChar10002StateAtkNormal *arg0);
void SlgUnitEntGunStateAtkNormal_OnMessage(SlgUnitEntGunThinker *arg0,s32 arg1);
void SlgUnitEntGunStateDestroy_Phase1Pre(SlgUnitEntGunStateDestroy *arg0);
s32 SlgUnitEntGunThinker_IsThinkEnabled(SlgUnitEntGunThinker *arg0, s32 arg1);
s32 SlgUnitEntGun_dtor(void *arg0, s32 arg1);
M2C_UNK SlgUnitEntGunStateStay_dtor(void *arg0, s32 arg1);
M2C_UNK SlgUnitEntGunStateLockon_dtor(void *arg0, s32 arg1);
M2C_UNK SlgUnitEntGunStateAtkNormal_dtor(void *arg0, s32 arg1);
M2C_UNK SlgUnitEntGunStateDestroy_dtor(void *arg0, s32 arg1);
M2C_UNK SlgUnitEntGunThinker_dtor(s32 arg0, s32 arg1);
void SlgUnitEntGun_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitEntGun_BroadcastMessageThunk(s32 arg0, s32 arg1);
void SlgUnitEntGunStateStay_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitEntGunStateLockon_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEntGunStateLockon_dtorThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitEntGunStateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitEntGunStateAtkNormal_dtorThunk(s32 arg0);
#endif
void SlgUnitEntGunStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
void SlgUnitEntGunStateDestroy_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitEntGunThinker_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase2Pre();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
extern void SlgUnitStateStay_Kill();
extern void SlgUnitStateStay_Slot4C();
extern void SlgUnitStateStay_Phase2Pre();
extern void SlgUnitStateStay_Phase3Pre();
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
void *SlgUnitEntGunThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkCtrl_CreateThink, (void *)SlgUnitEntGunThinker_IsThinkEnabled, (void *)SlgThinkCtrl_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgUnitEntGunStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateDestroy_dtor, (void *)SlgUnitEntGunStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntGunStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntGunStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitEntGunStateAtkNormal_OnMessageThunk, (void *)SlgUnitEntGunStateAtkNormal_Exit, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitEntGunStateAtkNormal_OnMessage };
void *SlgUnitEntGunStateLockon_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateLockon_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntGunStateLockon_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C };
void *SlgUnitEntGunStateStay_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateStay_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitStateStay_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateStay_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateStay_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGunStateStay_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateStay_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitEntGun_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGun_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitEntGun_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitEntGun_dtorThunk, (void *)SlgUnitEntGun_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnitEntGun_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitEntGun_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnitEntGun_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitEntGun_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };
/* copies the first row of a (row-shifted) parameter block's motion table (S801A67E0_f238.f98, read as floats) into the
   unit's first per-member offset */
static inline void CopyActor732C(S8019F284 *dst, S801A67E0_f238 *src) {
 dst->f4EC[0][0]=src->f98_f;
 dst->f4EC[0][1]=src->f9C;
 dst->f4EC[0][2]=src->fA0;
 dst->f4EC[0][3]=src->fA4;
}

extern T_lbl_8056FFBC *gSlgWork;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);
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

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

s32 SlgUnitEntGun_GetSpiralIndex(void *arg0);

#ifdef TARGET_PC
void *SlgUnitEntGun_ctor(SlgUnit *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitEntGun_ctor(SlgUnit *arg0) {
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
    arg0->f10 = ((u8 *)SlgUnitEntGun_vtbl);
    arg0->f34 = &SlgUnitEntGun_vtbl[14];
    fn_801C1B48(arg0, ((u8 *)SlgUnitEntGun_vtbl));
    return arg0;
}

void *SlgUnitEntGun_CreateState(SlgUnitEntGun *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    s32 SlgUnitEntGun_GetSpiralIndex(void *);
#ifdef TARGET_PC
    void *SlgUnitEntGunStateLockon_ctor(SlgUnitEntGunStateLockon *arg0, s32, s32, s32, s32);
#else
    void *SlgUnitEntGunStateLockon_ctor(SlgUnitEntGunStateLockon *arg0);
#endif
    void *SlgUnitEntGunStateAtkNormal_ctor(SlgUnitStateStay *arg0, SlgUnitEntGun *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitEntGunStateDestroy_ctor(SlgUnitStateStay *arg0, SlgUnitEntGun *unused1, s32 unused2, s32 unused3, s32 unused4);
    M2C_UNK SlgUnitStateStay_ctor(void *, void *, s32, s32, s32);
    M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 SlgUnit_FindFirstAbk(s32, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    f32 sp8[12];
    SlgUnitStateStay *p;
    T_fn_800F6FAC_eff *eff;
    GnuMdlInfo *tbl;
    GnuMdlInfo_entry *ent;
    void *pos;
    u32 idx;
    u32 temp;
    s32 val;
    s32 angle;

    if (arg0->f4 & 0x40000000) {
        return NULL;
    }
    if (arg0->f8C->f4 == arg0 &&
        gSlgWork->f10 != 2) {
        if ((u32) (arg1 - 5) <= 1 || arg1 == 3 || arg1 == 9) {
            if (SlgUnit_FindFirstAbk((s32) arg0, 0x7530) == 0) {
                p = (SlgUnitStateStay *)SlgUnitEntGun_GetSpiralIndex(arg0);
                temp = (u32) p;
                if (arg0->f21C == NULL) {
                    val = 0;
                } else {
                    idx = SlgUnit_RemapResId(arg0, 0x43);
                    tbl = arg0->f21C;
                    if (idx >= tbl->f18->f8) {
                        ent = 0;
                    } else {
                        ent = &tbl->f1C[idx];
                    }
                    if (ent != NULL) {
                        idx = (temp >> 31) ^ 1;
                        if (idx >= ent->f9) {
                            val = 0;
                        } else {
                            val = (s32)&ent->f4_p[idx];
                        }
                    } else {
                        val = 0;
                    }
                }
                eff = (T_fn_800F6FAC_eff *)SlgUnit_CreateAbkFromDesc(arg0, val, 0x7530, 1);
                if ((s32) temp >= 0) {
                    angle = temp * 0x2D;
                    if (arg0->f94 == 0x138A) {
                        angle = -angle;
                    }
                }
                if (eff != NULL) {
                    {
                    SlgFreeCursorUnit *parent = arg0->f46C;
                    if (parent != NULL) {
                        SlgUnit_UpdateTransform(parent);
                        pos = parent->f150;
                    } else {
                        SlgUnit_UpdateTransform(arg0);
                        pos = arg0->f150;
                    }
                    }
                    IzMtx_CopyRotY(sp8, pos, (angle << 16) / 360);
                    IzMtx_Copy(eff->f114, sp8);
                    eff->fE8 |= 2;
                }
            }
        } else {
            SlgUnit_DeleteAbk((s32) arg0, 0x7530);
        }
    } else {
        SlgUnit_DeleteAbk((s32) arg0, 0x7530);
    }
    switch (arg1) {
    case 2:
        p = (SlgUnitStateStay *)GnkTask_New(0x60);
        if (p) {
            SlgUnitStateStay_ctor(p, arg0, arg1, arg2, arg3);
            p->f10 = ((u8 *)SlgUnitEntGunStateStay_vtbl);
            p->f34.f0 = &SlgUnitEntGunStateStay_vtbl[14];
            SlgUnit_SetMdlNumber(p->f4C, 2, 0, -1);
            p->f48 |= 2;
        }
        return p;
    case 9:
        p = (SlgUnitStateStay *)GnkTask_New(0x70);
        if (p) {
            p = (SlgUnitStateStay *)(((void * (*)(void *, void *, s32, s32, s32))SlgUnitEntGunStateLockon_ctor)(p, arg0, arg1, arg2, arg3));
        }
        return p;
    case 14:
        p = (SlgUnitStateStay *)GnkTask_New(0x88);
        if (p) {
            p = (SlgUnitStateStay *)SlgUnitEntGunStateAtkNormal_ctor(p, arg0, arg1, arg2, arg3);
        }
        return p;
    case 21:
        p = (SlgUnitStateStay *)GnkTask_New(0x78);
        if (p) {
            p = (SlgUnitStateStay *)SlgUnitEntGunStateDestroy_ctor(p, arg0, arg1, arg2, arg3);
        }
        return p;
    }
    return NULL;
}

void *SlgUnitEntGun_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitEntGunThinker_vtbl);
        temp_r3->f34 = &SlgUnitEntGunThinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitEntGun_Kill(s32 arg0) {
    M2C_UNK SlgUnit_Kill(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk(arg0, 0x7530);
    SlgUnit_Kill(arg0);
}

#pragma push
#pragma opt_lifetimes off

void SlgUnitEntGun_BroadcastMessage(SlgUnitEntGun *arg0, s32 arg1) {
    s32 SlgUnitEntGun_GetSpiralIndex(void *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK SlgMsgNode_BroadcastMessage(void *, s32);
    M2C_UNK SlgUnit_BroadcastMessage(s32);
    S801C8D28 *obj;
    union { S801A67E0_f238 *blk; S8019F284 *unit; } mat;
    S8019F284 *dst;
    f32 temp_f1;
    s32 index;

    if (arg1 == 0x10) {
        index = SlgUnitEntGun_GetSpiralIndex(arg0) + 1;
        if (index > 4) {
            index = 4;
        }
        if (index < 0) {
            index = 0;
        }
        mat.blk = arg0->f238_p;
        mat.blk = (S801A67E0_f238 *)((u8 *)mat.blk + index * sizeof(mat.blk->f98[0])); /* shifted by index motion-table rows */
        dst = arg0->f8C;
        CopyActor732C(dst, mat.blk);
        obj = (S801C8D28 *)arg0->f46C;
        mat.unit = arg0->f8C;
        temp_f1 = mat.unit->f4EC[0][1];
        arg0->fC0 = temp_f1 + obj->fC0;
        SlgUnit_UpdateTransform(obj);
        SlgUnit_UpdateTransform(arg0);
        IzMtx_Copy((u8 *)&arg0->f150, obj->f150);
        SlgMsgNode_BroadcastMessage((u8 *)&arg0->f34, arg1);
    } else {
        ((M2C_UNK (*)(void *, s32)) SlgUnit_BroadcastMessage)(arg0, arg1);
    }
}
#pragma pop

void SlgUnitEntGun_SlotB0(SlgUnitEntGun *arg0) {
    M2C_UNK SlgUnit_SlotB0(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    u8 sp8[0x30];
    SlgUnitStateStay *temp_r3;

    if (arg0->f184 != NULL) {
        IzMtx_Copy(sp8, arg0->f184);
        IzMtx_Identity(arg0->f184);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
    SlgUnit_SlotB0(arg0);
    temp_r3 = arg0->f184;
    if (temp_r3 != NULL) {
        IzMtx_Copy(temp_r3, sp8);
        arg0->fA4 |= 0x02000000;
        arg0->fB0 |= 0x40;
    }
}

typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
#ifdef TARGET_PC
void *SlgUnitEntGunStateLockon_ctor(SlgUnitEntGunStateLockon *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitEntGunStateLockon_ctor(SlgUnitEntGunStateLockon *arg0) {
#endif
#ifdef TARGET_PC
M2C_UNK SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnitStateLockon_ctor(void *);
#endif
M2C_UNK IzVec_Sub(void *,void *,void *);
M2C_UNK HyVecToAnglesV(void *,void *);
M2C_UNK IzMtx_ClearRot(void *);
M2C_UNK IzMtx_CopyRotZYX(void *,void *,s32,s32,s32);

u8 matrix[0x30];
s32 angles[4];
f32 vec[4];
UnkVec4_1045 copy,delta;
T_lbl_8056FFBC_fBB4 *p; SlgFreeCursorUnit *obj; GnuMdlInfo *table; GnuMdlInfo_entry *entry; SlgFreeCursorUnit *other;
u32 index;
s32 value;
#ifdef TARGET_PC
SlgUnitStateLockon_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
SlgUnitStateLockon_ctor(arg0);
#endif
arg0->f10=((u8 *)SlgUnitEntGunStateLockon_vtbl);
arg0->f34.f0 = &SlgUnitEntGunStateLockon_vtbl[14];
p=gSlgWork->fBB4[0];
IzVec_Sub(&delta,p->fBC,&arg0->f4C->f46C_p->fBC);
*(UnkVec4_1045Words *)&copy = *(UnkVec4_1045Words *)&delta;
vec[0]=copy.x; vec[1]=copy.y; vec[2]=copy.z; vec[3]=copy.w;
HyVecToAnglesV(angles,vec);
angles[0]=0; angles[2]=0;
SlgUnit_UpdateTransform(p);
IzMtx_Copy(matrix,p->f150);
IzMtx_ClearRot(matrix);
IzMtx_CopyRotZYX(matrix,matrix,angles[0],angles[1],angles[2]);
SlgUnit_DeleteAbk((s32)arg0->f4C,0x10);
SlgUnit_DeleteAbk((s32)arg0->f4C,0x2A94);
obj=arg0->f4C;
if(obj->f21C==NULL) value=0;
else {
index=SlgUnit_RemapResId(obj,0x28);
table=obj->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry!=NULL) { if(entry->f9==0) value=0; else value=entry->f4; }
else value=0;
}
p=(T_lbl_8056FFBC_fBB4 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x7918,0);
IzMtx_Copy(p->f114,matrix);
p->fE8|=0x22;
obj=arg0->f4C;
if(obj->f21C==NULL) value=0;
else {
index=SlgUnit_RemapResId(obj,0x2A);
table=obj->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry!=NULL) { if(entry->f9==0) value=0; else value=entry->f4; }
else value=0;
}
p=(T_lbl_8056FFBC_fBB4 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x7919,0);
other=arg0->f4C->f46C_p;
SlgUnit_UpdateTransform(other);
IzMtx_Copy(p->f114,other->f150);
p->fE8|=0x22;
return arg0;
}

void SlgUnitEntGunStateLockon_Kill(SlgUnitStateLockon *arg0) {
    M2C_UNK SlgUnitStateLockon_Kill(void *);
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x7918);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x7919);
    SlgUnitStateLockon_Kill(arg0);
}

void *SlgUnitEntGunStateAtkNormal_ctor(SlgUnitStateStay *arg0, SlgUnitEntGun *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32)unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through */
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitEntGunStateAtkNormal_vtbl);
    arg0->f34.f0 = &SlgUnitEntGunStateAtkNormal_vtbl[14];
    return arg0;
}

void SlgUnitEntGunStateAtkNormal_Exit(SlgUnitEntGunThinker *arg0) {
    M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
    M2C_UNK SlgUnit_RestoreMotion(s32);
    SlgUnitStateAtkNormal_Slot4C(arg0);
    SlgUnit_RestoreMotion((s32)arg0->f4C->f46C);
}

void SlgUnitEntGunStateAtkNormal_Kill(SlgUnitChar10002StateAtkNormal *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x7531);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x7D00);
    SlgUnitStateAtkNormal_Kill(arg0);
}

#pragma push

/* unit-local structs (m2 fork A) */
typedef struct N_fn_800F780C_effect {
    u8 p0[0x14];
    u8 f14[0xD4];
    u32 fE8;
    u8 pEC[0x28];
    u8 f114[0x108];
    void *f21C;
} N_fn_800F780C_effect;
void SlgUnitEntGunStateAtkNormal_OnMessage(SlgUnitEntGunThinker *arg0,s32 arg1) {
s32 SlgUnitEntGun_GetSpiralIndex(void *); M2C_UNK SlgUnit_SetMotion(void*,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);M2C_UNK SlgUnit_UpdateTransform(void*);
GnuMdlInfo *table; GnuMdlInfo_entry *entry; u32 index; s32 value; GnuMdlInfo_item *item; s32 type; N_fn_800F780C_effect *effect;  void *pos; S801B27DC *owner;
SlgUnitEntGun *actor0; SlgUnitEntGun *actor2; SlgUnitEntGun *actor3; SlgFreeCursorUnit *parent; 
if(arg1==0x2c) {
type=SlgUnitEntGun_GetSpiralIndex(arg0->f4C)+1;if(type>3)type=3;if(type<0)type=0;
actor0=arg0->f4C;
if(!actor0->f21C)entry=0;
else {index=SlgUnit_RemapResId(actor0,0x44);table=actor0->f21C;
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];}
if((u8)type>=entry->f8)item=0;
else item=&entry->f0[(u8)type];
owner=(S801B27DC *)arg0->f4C->f46C;
SlgUnit_SetMotion(owner,item->f4);
actor0=(SlgUnitEntGun *)1;if(type>0)actor0=(SlgUnitEntGun *)(type-1);
effect=(N_fn_800F780C_effect *)arg0->f4C;
if(!effect->f21C)value=0;
else {index=SlgUnit_RemapResId(effect,0x43);table=(GnuMdlInfo *)(effect->f21C);
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry){if(entry->f9<=2)value=0;else value=(s32)&entry->f4_p[2];}else value=0;}
effect=(N_fn_800F780C_effect *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x7531,1);
actor2=arg0->f4C;parent=(SlgFreeCursorUnit *)actor2->f46C;
if(parent){SlgUnit_UpdateTransform(parent);pos=parent->f150;}else {SlgUnit_UpdateTransform(actor2);pos=(u8*)&actor2->f150;}
IzMtx_Copy(effect->f114,pos);effect->fE8|=2;
if(arg0->f4C->f94==0x138a)((V4*)effect->f14)->v03((s32)actor0+500,1);
else ((V4*)&effect->f14)->v03((s32)actor0+503,1);
actor3=arg0->f4C;
if(!actor3->f21C)value=0;
else {index=SlgUnit_RemapResId(actor3,0x44);table=actor3->f21C;
if(index>=table->f18->f8)entry=0;
else entry=&table->f1C[index];
if(entry){if((u8)type>=entry->f9)value=0;else value=(s32)&entry->f4_p[(u8)type];}else value=0;}
effect=(N_fn_800F780C_effect *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0x7d00,0);
SlgUnitAbk_AttachToUnit(effect,owner->f90,-1);
}
}
#pragma pop

void *SlgUnitEntGunStateDestroy_ctor(SlgUnitStateStay *arg0, SlgUnitEntGun *unused1, s32 unused2, s32 unused3, s32 unused4) {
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
    arg0->f10 = ((u8 *)SlgUnitEntGunStateDestroy_vtbl);
    arg0->f34.f0 = &SlgUnitEntGunStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f48_1 |= 8;
    return arg0;
}

void SlgUnitEntGunStateDestroy_Phase1Pre(SlgUnitEntGunStateDestroy *arg0) {
    M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK SlgUnitAbk_SetCallback(void *, void *);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    extern M2C_UNK fn_80193834();
    extern const f32 lbl_80572430;
    GnuMdlInfo *temp_r5;
    GnuMdlInfo_entry *var_r4;
    s32 var_r4_2;
    S801B3630 *temp_r31;

    SlgUnitStateDestroy_Phase1Pre(arg0);
    if (arg0->f74 == 0 && (arg0->f4 & 1)) {
        temp_r5 = arg0->f4C->f21C;
        if (temp_r5->f18->f8 <= 4U) {
            var_r4 = 0;
        } else {
            var_r4 = &temp_r5->f1C[4];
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
        temp_r31 = (S801B3630 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, var_r4_2, 4, 1);
        SlgUnitAbk_AttachToUnit(temp_r31, arg0->f4C->f46C->f90, -1);
        SlgUnitAbk_SetCallback(temp_r31, &fn_80193834);
        temp_r31->fE8 |= 1;
        SlgSePlay(0x20, 0, 1, -1, lbl_80572430);
        arg0->f74 = arg0->f74 + 1;
    }
}

s32 SlgUnitEntGunThinker_IsThinkEnabled(SlgUnitEntGunThinker *arg0, s32 arg1) {
    s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if ((arg1 == 3) && (SlgUnitEntGun_GetSpiralIndex(arg0->f4C) >= 0)) {
        return 0;
    }
    return SlgThinkCtrl_IsThinkEnabled(arg0, arg1);
}

s32 SlgUnitEntGun_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    SlgUnit *self = (SlgUnit *)arg0;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&self->f2E0, -1);
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (s32) arg0;
}

M2C_UNK SlgUnitEntGunStateStay_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnit *self = (SlgUnit *)arg0;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitEntGunStateLockon_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnit *self = (SlgUnit *)arg0;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitEntGunStateAtkNormal_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnit *self = (SlgUnit *)arg0;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitEntGunStateDestroy_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    SlgUnit *self = (SlgUnit *)arg0;
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&self->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitEntGunThinker_dtor(s32 arg0, s32 arg1) {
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

void SlgUnitEntGun_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitEntGun_dtor(void *, s32);
    SlgUnitEntGun_dtor((void *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitEntGun_BroadcastMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntGun_BroadcastMessage(SlgUnitEntGun *, s32);
    SlgUnitEntGun_BroadcastMessage((SlgUnitEntGun *)(arg0 - offsetof(SlgUnitEntGun, f34)), arg1);
}

void SlgUnitEntGunStateStay_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntGunStateStay_dtor(void *, s32);
    SlgUnitEntGunStateStay_dtor((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitEntGunStateLockon_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitEntGunStateLockon_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitEntGunStateLockon_dtor(void *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitEntGunStateLockon_dtor)(arg0 - offsetof(SlgUnitStateBase, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitEntGunStateLockon_dtor)(arg0 - offsetof(SlgUnitStateBase, f34));
#endif
}

#ifdef TARGET_PC
void SlgUnitEntGunStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitEntGunStateAtkNormal_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitEntGunStateAtkNormal_dtor(void *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitEntGunStateAtkNormal_dtor)(arg0 - offsetof(SlgUnitStateBase, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitEntGunStateAtkNormal_dtor)(arg0 - offsetof(SlgUnitStateBase, f34));
#endif
}

void SlgUnitEntGunStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitEntGunStateAtkNormal_OnMessage(SlgUnitEntGunThinker *, s32);
    SlgUnitEntGunStateAtkNormal_OnMessage((SlgUnitEntGunThinker *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitEntGunStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntGunStateDestroy_dtor(void *, s32);
    SlgUnitEntGunStateDestroy_dtor((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitEntGunThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitEntGunThinker_dtor(s32, s32);
    SlgUnitEntGunThinker_dtor(arg0 - offsetof(SlgUnit, f34), arg1);
}

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgUnit_SlotB0(void *);

/* .sdata2 80572430-80572438 */
extern const f32 lbl_80572430 = 0.0f;

} /* extern "C" */
