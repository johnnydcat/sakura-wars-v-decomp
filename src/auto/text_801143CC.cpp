/* Functions from 0x801143CC to 0x801156CC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803BCF70 { char s0[37]; char s25[35]; } StrPool_803BCF70;
#include "cls/GameGlobals.h"
struct SlgUnitUkikumoThinker;
struct SlgUnitUkikumoThinker;
#include "cls/SlgThinkBase.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgThinkCtrl.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801147B0_arg0 { u8 p0[0x4D4]; s32 f4D4; } Vfn_801147B0_arg0;
/* R_fn_800A6B60: object returned by ScrSystem_Get (s52) */
#define R_fn_800A6B60_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
typedef struct R_fn_800A6B60 { R_fn_800A6B60_MEMBERS } R_fn_800A6B60;
/* S80114900: first parameter of SlgUnitUkikumo_SetYaw */
#define S80114900_MEMBERS \
    u8 p0[0x4CC]; \
    s32 f4CC;
typedef struct S80114900 { S80114900_MEMBERS } S80114900;
/* SlgUnitUkikumoThinker: vtable SlgUnitUkikumoThinker_vtbl (auto/text_801143CC.c) */
typedef struct SlgUnitUkikumoThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
    u8 p50[0x290]; char f2E0[0x4];

} SlgUnitUkikumoThinker;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80115128_entry T_fn_80115128_entry;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80115128_entry_MEMBERS \
    struct T_fn_80115128_entry *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_80115128_entry { T_fn_80115128_entry_MEMBERS };
extern const f32 lbl_80572820;
extern const f32 lbl_80572824;
extern const f32 lbl_80572828;
extern const f32 lbl_8057282C;
extern const f32 lbl_80572830;
extern const f32 lbl_80572834;

extern void *SlgUnitUkikumoThinker_vtbl[];
extern void *SlgThinkUkikumoCustom1_vtbl[];
extern void *SlgUnitUkikumoStateDestroy_vtbl[];
extern void *SlgUnitUkikumo_vtbl[];

extern T_lbl_8056FFBC *gSlgWork;

extern s32 lbl_8056FF6C;

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

extern const UnkVec4_1045 lbl_803BCF60;

typedef struct { u8 pad[0x4D4]; u32 kind; } KindView80114908;

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

M2C_UNK IzMemCopy(s32, s32, s32);
s32 GnkNew(s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(const void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_RestoreMotion(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);

void SlgMsgNode_OnMessage(void);

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);
M2C_UNK fn_801C1B48(void *a, u8 *b);
void IzMtx_CopyRotY(void *a, void *b, s32 c);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

#ifdef TARGET_PC
s32 SlgUnits_FindByCharId(void *, s32, s32);
#else
s32 SlgUnits_FindByCharId(s32, s32, s32);
#endif

#ifdef TARGET_PC
void *SlgUnitUkikumo_ctor(SlgUnitUkikumo *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 passed through to SlgUnit_ctor */
#else
void *SlgUnitUkikumo_ctor(SlgUnitUkikumo *arg0) {
#endif
    Vfn_801147B0_arg0 *self = (Vfn_801147B0_arg0 *)arg0;
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    M2C_UNK fn_801C1B48(void *, u8 *);
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);
    s32 IzIRand(s32);
#ifdef TARGET_PC
    s32 HyObject_SetNodeOverride(void *, s32, s32, s32);
#else
    s32 HyObject_SetNodeOverride(s32, s32, s32, s32);
#endif
    M2C_UNK IzMtx_Identity(void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK SlgUnitUkikumo_SnapYawToOctant(SlgUnitUkikumo *);
    
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    s32 temp_r31;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumo_vtbl);
    arg0->f34 = &SlgUnitUkikumo_vtbl[14];
    arg0->f4D0 = -1;
    self->f4D4 = 7;
    ((M2C_UNK (*)(void *)) fn_801C1B48)(arg0);
    fn_801B2D98((s32) arg0, 0x1D, 1);
    fn_801B2D98((s32) arg0, 0x20, 1);
    fn_801B2D98((s32) arg0, 0x24, 1);
    fn_801B2D98((s32) arg0, 0x27, 1);
    fn_801B2D98((s32) arg0, 0x51, 1);
    fn_801B2D98((s32) arg0, 0x52, 1);
    fn_801B2D98((s32) arg0, 0x53, 1);
    fn_801B2D98((s32) arg0, 0x54, 1);
    fn_801B2D98((s32) arg0, 0x55, 1);
    fn_801B2D98((s32) arg0, 0x56, 1);
    fn_801B2D98((s32) arg0, 0x57, 1);
    HyObject_SetNodeFlag(arg0->f1A8, 0x5B, 1);
    HyObject_SetNodeFlag(arg0->f1A8, 0x5E, 1);
    arg0->f4CC = IzIRand(8) << 0xD;
    temp_r31 = HyObject_SetNodeOverride(PC_CAST(void *) arg0->f1A8, 0x48, 0, 0);
    IzMtx_Identity((void *) temp_r31);
    IzMtx_CopyRotY((void *) temp_r31, (void *) temp_r31, arg0->f4CC);
    SlgUnitUkikumo_SnapYawToOctant(arg0);
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f244 = 0;
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f248 = 0;
    }
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f24C = 0;
    }
    return arg0;
}

void *SlgUnitUkikumo_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitUkikumoThinker_vtbl);
        temp_r3->f34 = &SlgUnitUkikumoThinker_vtbl[14];
    }
    return temp_r3;
}

s32 SlgUnitUkikumo_CreateState(SlgUnitUkikumo *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_8056FFBC *gSlgWork;
    void *GnkTask_New(s32);
    void *SlgUnitUkikumoStateDestroy_ctor(SlgUnitUkikumoStateDestroy *arg0, SlgUnitUkikumo *unused1, s32 unused2, s32 unused3, s32 unused4);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    
    M2C_UNK IzMtx_SetIdentity(void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK sp8[12];
    s32 old;
    s32 value;
    u32 index;
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    SlgUnitUkikumoStateDestroy *r;
    SlgUnit *e;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    old = arg0->f4D0;
    if ((void *)arg0->f8C->f4 == arg0 && gSlgWork->f10 != 2) {
        if ((u32)(arg1 - 3) <= 3 || arg1 == 9) {
            arg0->f4D0 = 0x182B8;
        } else {
            arg0->f4D0 = -1;
        }
    } else {
        arg0->f4D0 = -1;
    }
    if (old != arg0->f4D0) {
        if (old >= 0) {
            SlgUnit_DeleteAbk((s32) arg0, 0x2B5C);
        }
        if (arg0->f4D0 >= 0) {
            if (arg0->f21C == NULL) {
                value = 0;
            } else {
                index = SlgUnit_RemapResId(arg0, 0x43);
                table = arg0->f21C;
                if (index >= table->f18->f8) {
                    entry = 0;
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
            e = (SlgUnit *)SlgUnit_CreateAbkFromDesc(arg0, value, 0x2B5C, 1);
            if (e != NULL) {
                IzMtx_SetIdentity(sp8);
                IzMtx_CopyTranslate(sp8, sp8, &arg0->fBC);
                IzMtx_Copy(e->f114_m, sp8);
                e->fE8_u |= 2;
            }
        }
    }
    if (arg1 == 0x15) {
        r = (SlgUnitUkikumoStateDestroy *)GnkTask_New(0x7C);
        if (r != NULL) {
            return (s32) SlgUnitUkikumoStateDestroy_ctor(r, arg0, arg1, arg2, arg3);
        }
        return (s32) r;
    }
    return 0;
}

void SlgUnitUkikumo_Phase2Pre(SlgUnitUkikumo *arg0) {
    Vfn_801147B0_arg0 *self = (Vfn_801147B0_arg0 *)arg0;
    M2C_UNK SlgUnitUkikumo_SnapYawToOctant(SlgUnitUkikumo *);
    s32 SlgUnits_FindByCharId(void *, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFBC *gSlgWork;

    IzTask_Phase2Pre(arg0);
    if (!(arg0->f4 & 0x40000000)) {
        SlgUnits_FindByCharId((void *)((s32)&gSlgWork->f64_s), 0xFB6, 0);
        SlgUnitUkikumo_SnapYawToOctant(arg0);
        if (SlgUnits_FindByCharId((void *)((s32)&gSlgWork->f64_s), self->f4D4 + 0xFA6, 0) != 0) {
            arg0->f48 = 2;
            arg0->f54 &= 0xFFFFDFFF;
            arg0->f54 &= 0xFFF7FFFF;
            return;
        }
        arg0->f48 = 1;
        arg0->f54 |= 0x2000;
        arg0->f54 |= 0x80000;
    }
}

s32 SlgUnitUkikumo_SuspendChar(s32 arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy(arg1, arg0 + 0x4CC, 4);
    return 4;
}

s32 SlgUnitUkikumo_ResumeChar(SlgUnitUkikumo *arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo_SnapYawToOctant(SlgUnitUkikumo *);
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    M2C_UNK HyObject_SetNodeOverride(void *, s32, s32, s32);
    M2C_UNK IzMtx_Identity(void *);
    void IzMtx_CopyRotY(void *, void *, s32);
    void *temp_r31;

    IzMemCopy((s32)&arg0->f4CC, arg1, 4);
    temp_r31 = (void *) HyObject_SetNodeOverride((void *)(arg0->f1A8), 0x48, 0, 0);
    IzMtx_Identity(temp_r31);
    IzMtx_CopyRotY(temp_r31, temp_r31, arg0->f4CC);
    SlgUnitUkikumo_SnapYawToOctant(arg0);
    return 4;
}

void SlgUnitUkikumo_SetYaw(S80114900 *arg0, s32 arg1) {
    arg0->f4CC = arg1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct UnkVec4_1045Words { u32 w[sizeof(UnkVec4_1045) / 4]; } UnkVec4_1045Words; /* UnkVec4_1045 as words: C++ would copy it member by member */
M2C_UNK SlgUnitUkikumo_SnapYawToOctant(SlgUnitUkikumo *arg0) {
    KindView80114908 *self = (KindView80114908 *)arg0;
M2C_UNK HyObject_SetNodeOverride(void *, s32, s32, s32);
M2C_UNK IzMtx_MultVecRot(void *, void *, void *);
M2C_UNK IzMtx_Identity(void *);
void IzMtx_CopyRotY(void *, void *, s32);
M2C_UNK fn_801CAC58(void *);
UnkVec4_1045 local;
void *p;
p=(void*)HyObject_SetNodeOverride((void *)arg0->f1A8,0x48,0,0);
*(UnkVec4_1045Words *)&local = *(UnkVec4_1045Words *)&lbl_803BCF60;
IzMtx_MultVecRot(&local,p,&local);
if(local.z < lbl_80572820) self->kind=0;
else if(local.z < lbl_80572824 && local.x > lbl_80572828) self->kind=1;
else if(local.x > lbl_8057282C) self->kind=2;
else if(local.z > lbl_80572828 && local.x > lbl_80572828) self->kind=3;
else if(local.z > lbl_8057282C) self->kind=4;
else if(local.z > lbl_80572828 && local.x < lbl_80572824) self->kind=5;
else if(local.x < lbl_80572820) self->kind=6;
else self->kind=7;
if(arg0->f184) {
IzMtx_Identity(arg0->f184);
switch(self->kind) {
case 0: IzMtx_CopyRotY(arg0->f184,arg0->f184,32768); break;
case 1: IzMtx_CopyRotY(arg0->f184,arg0->f184,24576); break;
case 2: IzMtx_CopyRotY(arg0->f184,arg0->f184,16384); break;
case 3: IzMtx_CopyRotY(arg0->f184,arg0->f184,8192); break;
case 4: IzMtx_CopyRotY(arg0->f184,arg0->f184,0); break;
case 5: IzMtx_CopyRotY(arg0->f184,arg0->f184,57344); break;
case 6: IzMtx_CopyRotY(arg0->f184,arg0->f184,49152); break;
case 7: IzMtx_CopyRotY(arg0->f184,arg0->f184,40960); break;
}
arg0->fA4|=0x2000000;
arg0->fB0|=0x40;
}
#ifdef TARGET_PC
return (M2C_UNK)(fn_801CAC58(arg0)); /* PC: the PPC returned its r3 */
#else
fn_801CAC58(arg0);
#endif
}

void SlgUnitUkikumoStateDestroy_Phase2Pre(SlgUnitUkikumoStateDestroy *arg0);
void * SlgThinkUkikumoCustom1_dtor(SlgThinkUkikumoCustom1 *arg0, s32 arg1);
void SlgThinkUkikumoCustom1_Phase2(SlgThinkUkikumoCustom1 *arg0);
s32 SlgUnitUkikumoThinker_GetThinkCost(s32 arg0, s32 arg1);
s32 SlgUnitUkikumoThinker_IsThinkEnabled(s32 arg0, s32 arg1);
s32 SlgUnitUkikumoThinker_CreateThink(SlgUnitUkikumoThinker *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumo_dtor(struct SlgUnitUkikumoThinker *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumoStateDestroy_dtor(struct SlgUnitUkikumoThinker *arg0, s32 arg1);
M2C_UNK SlgUnitUkikumoThinker_dtor(s32 arg0, s32 arg1);
void SlgUnitUkikumo_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitUkikumoStateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitUkikumoStateDestroy_dtorThunk(s32 arg0);
#endif
void SlgThinkUkikumoCustom1_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitUkikumoThinker_dtorThunk(s32 arg0, s32 arg1);

M2C_UNK SlgUnit_SlotB0(void *);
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
void *SlgUnitUkikumoThinker_vtbl[0x17] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumoThinker_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgThinkCtrl_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgThinkCtrl_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgThinkCtrl_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgThinkCtrl_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumoThinker_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitUkikumoThinker_CreateThink, (void *)SlgUnitUkikumoThinker_IsThinkEnabled, (void *)SlgUnitUkikumoThinker_GetThinkCost, (void *)SlgThinkCtrl_EvaluateTarget };
void *SlgThinkUkikumoCustom1_vtbl[0xB] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkUkikumoCustom1_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkUkikumoCustom1_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkUkikumoCustom1_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4 };
void *SlgUnitUkikumoStateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumoStateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitUkikumoStateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumoStateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitUkikumo_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitUkikumo_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitUkikumo_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitUkikumo_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnitUkikumo_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnitUkikumo_SuspendChar, (void *)SlgUnitUkikumo_ResumeChar };

#pragma global_optimizer reset

void *SlgUnitUkikumoStateDestroy_ctor(SlgUnitUkikumoStateDestroy *arg0, SlgUnitUkikumo *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, unused1, unused2, unused3, unused4); /* PC: r3-r7 passed through per asm */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitUkikumoStateDestroy_vtbl);
    arg0->f34.f0 = &SlgUnitUkikumoStateDestroy_vtbl[14];
    arg0->f74 = 0;
    arg0->f78 = lbl_80572830;
    return arg0;
}

void SlgUnitUkikumoStateDestroy_Phase2Pre(SlgUnitUkikumoStateDestroy *arg0) {
 M2C_UNK IzTask_Phase2Pre(void*); M2C_UNK fn_801B4100(s32,s32,s32); M2C_UNK fn_801B2D98(s32,s32,s32); M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
 f32 step,time;
 s32 active;
 IzTask_Phase2Pre(arg0);
 active=SlgUnit_FindFirstAbk((s32)arg0->f4C,4);
 if(arg0->f74==0 && active!=0) {
 if(SlgUnits_FindByCharId((void *)((s32)&gSlgWork->f64_s), 0xfa2, 0)==0)fn_801B4100((s32)arg0->f4C,4,7);
 arg0->f74=1;
 }
 if((gSlgRoot->f5C->f18&0x0ed00000)==0x0ed00000)step=lbl_80572830;
 else step=gSlgRoot->f50;
 time=arg0->f78+step;
 arg0->f78=time;
 if(time>lbl_80572834) {
 fn_801B2D98((s32)arg0->f4C,0x1,1);
 fn_801B2D98((s32)arg0->f4C,0x1c,1);
 fn_801B2D98((s32)arg0->f4C,0x1f,1);
 fn_801B2D98((s32)arg0->f4C,0x1d,0);
 fn_801B2D98((s32)arg0->f4C,0x20,0);
 fn_801B2D98((s32)arg0->f4C,0x23,1);
 fn_801B2D98((s32)arg0->f4C,0x26,1);
 fn_801B2D98((s32)arg0->f4C,0x24,0);
 fn_801B2D98((s32)arg0->f4C,0x27,0);
 fn_801B2D98((s32)arg0->f4C,0x39,1);
 fn_801B2D98((s32)arg0->f4C,0x3b,1);
 fn_801B2D98((s32)arg0->f4C,0x35,1);
 fn_801B2D98((s32)arg0->f4C,0x37,1);
 fn_801B2D98((s32)arg0->f4C,0x31,1);
 fn_801B2D98((s32)arg0->f4C,0x33,1);
 fn_801B2D98((s32)arg0->f4C,0x2d,1);
 fn_801B2D98((s32)arg0->f4C,0x2f,1);
 fn_801B2D98((s32)arg0->f4C,0x29,1);
 fn_801B2D98((s32)arg0->f4C,0x2b,1);
 fn_801B2D98((s32)arg0->f4C,0x45,1);
 fn_801B2D98((s32)arg0->f4C,0x47,1);
 fn_801B2D98((s32)arg0->f4C,0x41,1);
 fn_801B2D98((s32)arg0->f4C,0x43,1);
 fn_801B2D98((s32)arg0->f4C,0x3d,1);
 fn_801B2D98((s32)arg0->f4C,0x3f,1);
 fn_801B2D98((s32)arg0->f4C,0x4f,1);
 fn_801B2D98((s32)arg0->f4C,0x57,0);
 fn_801B2D98((s32)arg0->f4C,0x4d,1);
 fn_801B2D98((s32)arg0->f4C,0x55,0);
 fn_801B2D98((s32)arg0->f4C,0x4e,1);
 fn_801B2D98((s32)arg0->f4C,0x56,0);
 fn_801B2D98((s32)arg0->f4C,0x49,1);
 fn_801B2D98((s32)arg0->f4C,0x51,0);
 fn_801B2D98((s32)arg0->f4C,0x4a,1);
 fn_801B2D98((s32)arg0->f4C,0x52,0);
 fn_801B2D98((s32)arg0->f4C,0x4b,1);
 fn_801B2D98((s32)arg0->f4C,0x53,0);
 fn_801B2D98((s32)arg0->f4C,0x4c,1);
 fn_801B2D98((s32)arg0->f4C,0x54,0);
 fn_801B2D98((s32)arg0->f4C,0x5a,1);
 fn_801B2D98((s32)arg0->f4C,0x5b,0);
 fn_801B2D98((s32)arg0->f4C,0x5d,1);
 fn_801B2D98((s32)arg0->f4C,0x5e,0);
 }
}

void *SlgThinkUkikumoCustom1_ctor(SlgThinkUkikumoCustom1 *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(const void *, ...);
    R_fn_800A6B60 *ScrSystem_Get();
    
    extern const StrPool_803BCF70 SlgThinkUkikumoCustom1_strings;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkUkikumoCustom1_vtbl);
    arg0->f14 = &SlgThinkUkikumoCustom1_vtbl[3];
    arg0->f0 = 0x434B5542;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    ScrSystem_Get()->f18 |= 0x0EF08000;
    GnkPrintf(SlgThinkUkikumoCustom1_strings.s0);
    return arg0;
}

void *SlgThinkUkikumoCustom1_dtor(SlgThinkUkikumoCustom1 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    R_fn_800A6B60 *ScrSystem_Get();
    M2C_UNK GnkPrintf(const void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_SetIdentity(void *);
    
    extern const StrPool_803BCF70 SlgThinkUkikumoCustom1_strings;
    f32 mtx[3][4];
    GnuMdlInfo *table;
    u32 index;
    s32 value;
    GnuMdlInfo_entry *entry;
    SlgUnit *obj;
    R_fn_800A6B60 *temp_r3;

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkUkikumoCustom1_vtbl);
        arg0->f14 = &SlgThinkUkikumoCustom1_vtbl[3];
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x4E20);
        obj = (SlgUnit *)arg0->f2C;
        if (obj->f21C == NULL) {
            value = 0;
        } else {
            index = SlgUnit_RemapResId(obj, 0x43);
            table = obj->f21C;
            if (index >= table->f18->f8) {
                entry = 0;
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
        obj = (SlgUnit *)SlgUnit_CreateAbkFromDesc(arg0->f2C, value, 0x2B5C, 1);
        if (obj != NULL) {
            IzMtx_SetIdentity(mtx);
            { SlgUnit *owner = (SlgUnit *)arg0->f2C; IzMtx_CopyTranslate(mtx, mtx, &owner->fBC); }
            IzMtx_Copy(obj->f114_m, mtx);
            obj->fE8_u |= 2;
        }
        temp_r3 = ScrSystem_Get();
        temp_r3->f18 &= 0xF10F7FFF;
        GnkPrintf(SlgThinkUkikumoCustom1_strings.s25);
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma push
void SlgThinkUkikumoCustom1_Phase2(SlgThinkUkikumoCustom1 *arg0) {
 u32 SlgUnit_RemapResId(void *,s32);
 void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);
 M2C_UNK SlgUnit_SetMotion(void *,s32);
 M2C_UNK SlgUnit_DeleteAbk(s32,s32);
 M2C_UNK SlgUnitAbk_AttachToUnit(void *,s32,s32);
 void fn_801BFED8(void *,s16);
 void SlgThinkUkikumoCustom1_RandomYaw(SlgThinkUkikumoCustom1 *);
 M2C_UNK SlgUnit_RestoreMotion(s32);
 s32 SlgPadSys_IsInputEnabled(void);
 extern T_lbl_8056FF40 *gSlgPadSys;
 extern T_lbl_8056FF68 *gSlgFlag;
 extern s32 lbl_8056FF6C;
 GnuMdlInfo *table; T_fn_80115128_entry *entry; GnuMdlInfo_entry *p; SlgFreeCursorUnit *obj1; SlgUnit *obj2;
 u32 index;
 s32 name;
 void *abk;
 void *namePtr;
 u32 ok;
 s32 count;

 switch(arg0->f34) {
 case 0:
  obj1=(SlgFreeCursorUnit *)arg0->f2C;
  if(obj1->f21C==0) entry=0;
  else {
   index=SlgUnit_RemapResId(obj1,0x44);
   table=(obj1->f21C);
   if(index>=(table->f18)->f8) entry=0;
   else entry=(T_fn_80115128_entry *)&table->f1C[index];
   if(entry!=0) {
    if(entry->f8==0) entry=0;
    else entry=entry->f0;
   } else entry=0;
  }
  name=entry->f4;
  obj2=(SlgUnit *)arg0->f2C;
  if(obj2->f21C==0) namePtr=0;
  else {
   index=SlgUnit_RemapResId(obj2,0x43);
   table=(obj2->f21C);
   if(index>=(table->f18)->f8) p=0;
   else p=&table->f1C[index];
   if(p!=0) {
    if(p->f9<=1) namePtr=0;
    else namePtr=&p->f4_p[1];
   } else namePtr=0;
  }
  abk=SlgUnit_CreateAbkFromDesc(arg0->f2C,(s32)namePtr,0x4E20,1);
  if(name==0) return;
  if(abk==0) return;
  SlgUnit_SetMotion(arg0->f2C,name);
  SlgUnit_DeleteAbk((s32)arg0->f2C,0x2B5C);
#ifdef TARGET_PC
  SlgUnit *vObj80406E20; vObj80406E20 = (SlgUnit *)arg0->f2C;
#else
  SlgUnit *vObj80406E20 = (SlgUnit *)arg0->f2C;
#endif
  SlgUnitAbk_AttachToUnit(abk,vObj80406E20->f90,-1);
  arg0->f38=0;
  obj1=(SlgFreeCursorUnit *)arg0->f2C;
  fn_801BFED8(obj1,obj1->f7E);
  arg0->f34=1;
 case 1:
  count=arg0->f38+1;
  arg0->f38=count;
  if(count==0x3A) {
   Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f2C;
   vObj80406E20V->m801BE074(0x19,1,-1);
  }
  if(arg0->f38==0x96) {
   SlgThinkUkikumoCustom1_RandomYaw(arg0);
   arg0->f3C=1;
  }
  if(arg0->f38<=0x103) {
   if(gSlgPadSys==0 || SlgPadSys_IsInputEnabled()==0) ok=0;
   else ok=(gSlgPadSys->f80&0x200020ULL)!=0;
   if(ok==0) return;
   if(gSlgFlag->f254!=1) return;
   if(arg0->f38<=0xA) return;
  }
  SlgUnit_RestoreMotion((s32)arg0->f2C);
  if(lbl_8056FF6C==0) gSlgFlag->f254=1;
  if(arg0->f3C==0) SlgThinkUkikumoCustom1_RandomYaw(arg0);
  arg0->f34=2;
  arg0->f4|=0x08000000;
  break;
 }
}
#pragma pop

void SlgThinkUkikumoCustom1_RandomYaw(SlgThinkUkikumoCustom1 *arg0) {
    SlgUnit *arg0_f2Cp = (SlgUnit *)arg0->f2C;
    M2C_UNK HyObject_SetNodeOverride(void *, s32, s32, s32);
    M2C_UNK IzMtx_Identity(void *);
    s32 IzIRand(s32);
    void IzMtx_CopyRotY(void *, void *, s32);
    void *temp_r31;
    s32 temp_r30;

    temp_r31 = (void *) HyObject_SetNodeOverride((void *)(arg0_f2Cp->f1A8), 0x48, 0, 0);
    IzMtx_Identity(temp_r31);
    temp_r30 = IzIRand(8) << 0xD;
    IzMtx_CopyRotY(temp_r31, temp_r31, temp_r30);
    SlgUnitUkikumo_SetYaw((S80114900 *)arg0->f2C, temp_r30);
}

s32 SlgUnitUkikumoThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: r3-r4 passed through (tail call) per asm */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitUkikumoThinker_IsThinkEnabled(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

s32 SlgUnitUkikumoThinker_CreateThink(SlgUnitUkikumoThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    SlgThinkUkikumoCustom1 *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkUkikumoCustom1 *)GnkNew(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return (s32) SlgThinkUkikumoCustom1_ctor(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitUkikumo_dtor(SlgUnitUkikumoThinker *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumoStateDestroy_dtor(SlgUnitUkikumoThinker *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK SlgUnitUkikumoThinker_dtor(s32 arg0, s32 arg1) {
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

void SlgUnitUkikumo_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumo_dtor(struct SlgUnitUkikumoThinker *, s32);
    SlgUnitUkikumo_dtor((SlgUnitUkikumoThinker *)((void *)(arg0 - 0x34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitUkikumoStateDestroy_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitUkikumoStateDestroy_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitUkikumoStateDestroy_dtor(struct SlgUnitUkikumoThinker *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitUkikumoStateDestroy_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitUkikumoStateDestroy_dtor)(arg0 - 0x34);
#endif
}

void SlgThinkUkikumoCustom1_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgThinkUkikumoCustom1_dtor(SlgThinkUkikumoCustom1 *, s32);
    SlgThinkUkikumoCustom1_dtor((SlgThinkUkikumoCustom1 *)(arg0 - 0x14), arg1);
}

void SlgUnitUkikumoThinker_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitUkikumoThinker_dtor(s32, s32);
    SlgUnitUkikumoThinker_dtor(arg0 - 0x34, arg1);
}

#ifdef TARGET_PC
void * SlgUnitUkikumo4006_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitUkikumo4006_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitUkikumo4006_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitUkikumo4006_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitUkikumo4006_ctor(void *arg0);

/* data (moved from auto_data/sdata2_805725B0.c) */
extern const f32 lbl_80572820 = -0.899999976f;  /* 0x80572820 */
extern const f32 lbl_80572824 = -0.100000001f;  /* 0x80572824 */
extern const f32 lbl_80572828 = 0.100000001f;  /* 0x80572828 */
extern const f32 lbl_8057282C = 0.899999976f;  /* 0x8057282C */
extern const f32 lbl_80572830 = 0.0f;  /* 0x80572830 */
extern const f32 lbl_80572834 = 180.0f;  /* 0x80572834 */

/* data (moved from auto_data/rodata_803BC810.c) */
extern const UnkVec4_1045 lbl_803BCF60 = { -0.71f, 0.0f, -0.71f, 0.0f };
extern const StrPool_803BCF70 SlgThinkUkikumoCustom1_strings = { "[SLG][Think] Start Ukikumo Custom 1.", "[SLG][Think] End Ukikumo Custom 1." };

} /* extern "C" */
