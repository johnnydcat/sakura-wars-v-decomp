/* Functions from 0x80125000 to 0x80128CFC, a part of text_80122C74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/SlgUnitSagiitta.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnitShot.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/S801B3040.h"
#include "cls/S801B444C.h"
/* structs of this unit (struct conversion, hgen) */
/* the battle target selection (vtable SlgUnitSagiittaStateAtkSpecial2_vtbl, ctor SlgUnitSagiittaStateAtkSpecial2_ctor): cls SlgUnitSagiittaStateAtkSpecial2 with its unit (f4C) and the
   world's unit list (fA4, fA8 entries) typed */
typedef struct BattleTargets8012 {
    Obj803DFE00_MEMBERS
    void *f34;
    u8 p38[0x10];
    u32 f48;
    SlgUnit *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    void *f68;
    s32 f6C;
    void *f70;
    s32 f74;
    void *f78;
    void *f7C;
    void *f80;
    void *f84;
    s32 f88;
    s32 f8C;
    s32 f90;
    s32 f94;
    u8 p98[0x4];
    void *f9C;
    void *fA0;
    SlgUnit **fA4;
    s32 fA8;
    f32 fAC;
} BattleTargets8012;
/* the battle cursor (vtable SlgUnitSagiittaStateAtkNormal_vtbl, ctor SlgUnitSagiittaStateAtkNormal_ctor): cls SlgUnitSagiittaStateAtkNormal with its unit (f4C) and its five
   effect objects (f88[]) typed */
typedef struct BattleCursor8012 {
    Obj803DFE00_MEMBERS
    void *f34;
    u8 p38[0x10];
    u32 f48;
    SlgUnit *f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    struct Obj804054A0_f6C *f6C;
    u32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 *f80;
    s32 f84;
    SlgUnitShot *f88[5];
    s32 f9C;
} BattleCursor8012;
/* TGetActorEffectId17888_owner: object behind GetActorEffectId17888:owner, MakeLast6108:owner, SlgUnitSagiittaStateAtkNormal_OnMessage:owner, SlgUnitSagiittaStateAtkNormal_OnMessage:owner3 (inferred from its accesses, s51) */
/* R_fn_801B4334: object returned by SlgUnit_FindFirstAbk (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x28]; \
    f32 f114[12]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* S_ActorSubResFDC48_80125270: first parameter of ActorSubResFDC48; merged with 2 other structs of this unit with a compatible layout (s52) */
typedef struct S_ActorSubResFDC48_80125270 {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x10];
    u32 fA4;
    u8 pA8[0x4];
    s32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    u8 pF8[0xAC];
    f32 f1A4;
    u8 p1A8[0x74];
    struct GnuMdlInfo *f21C;
    u8 p220[0x24];
    u8 f244[0x114];
    u32 f358;
} S_ActorSubResFDC48_80125270;
/* S_MakeLast6108_80125270: first parameter of MakeLast6108 */
#define S_MakeLast6108_80125270_MEMBERS \
    u8 p0[0x4C]; \
    S_ActorSubResFDC48_80125270 *f4C;
typedef struct S_MakeLast6108_80125270 { S_MakeLast6108_80125270_MEMBERS } S_MakeLast6108_80125270;
/* S_ActorSubResFDC48_80125270: first parameter of SlgUnitSagiitta_CheckCollision */
/* SlgUnitSagiittaStateAtkNormal2: vtable SlgUnitSagiittaStateAtkNormal2_vtbl (auto/text_80125270.c) */
#define Obj803FE1C0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    SlgUnit *f4C; \
    u8 p50[0x10]; \
    u32 f60;
typedef struct SlgUnitSagiittaStateAtkNormal2 { Obj803FE1C0_MEMBERS } SlgUnitSagiittaStateAtkNormal2;
/* SlgUnitSagiittaStateJump: vtable SlgUnitSagiittaStateJump_vtbl (auto/text_80125270.c) */
#define Obj803FE220_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x14]; \
    S_ActorSubResFDC48_80125270 *f4C; \
    u8 p50[0x10]; \
    u8 f60[0x40]; /* embedded object */ \
    s32 fA0;
typedef struct SlgUnitSagiittaStateJump { Obj803FE220_MEMBERS } SlgUnitSagiittaStateJump;
/* SlgUnitSagiittaStateMove: vtable SlgUnitSagiittaStateMove_vtbl (auto/text_80125270.c); ctor/dtor SlgUnitSagiittaStateMove_ctor */
#define Obj803FE278_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    S_ActorSubResFDC48_80125270 *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct SlgUnitSagiittaStateMove { Obj803FE278_MEMBERS } SlgUnitSagiittaStateMove;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_80125000_obj T_fn_80125000_obj;
typedef struct T_fn_801253E4_work T_fn_801253E4_work;
typedef struct S801B444C S801B444C;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x60]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 p64[0x10]; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    u8 p84[0xB2C]; \
    u32 fBB0; \
    SlgUnit *fBB4[99]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
typedef struct T_lbl_8056FFBC_f60 {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
} T_lbl_8056FFBC_f60;
#define T_fn_80125000_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80125000_obj { T_fn_80125000_obj_MEMBERS };
#define T_fn_801253E4_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x3C]; \
    s16 f5C; \
    s16 f5E;
struct T_fn_801253E4_work { T_fn_801253E4_work_MEMBERS };
extern void *SlgUnitSagiittaStateAtkSpecial_vtbl[34];
extern void *SlgUnitSagiittaStateAtkSpecial2_vtbl[34];
extern void *SlgUnitSagiittaStateAtkNormal_vtbl[24];
extern void *SlgUnitSagiittaStateAtkNormal2_vtbl[24];
extern void *SlgUnitSagiittaStateJump_vtbl[22];
extern void *SlgUnitSagiittaStateMove_vtbl[22];
extern void *SlgUnitSagiitta_vtbl[58];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */
typedef struct ActorPreset {
    s32 id;
    s32 unk04;
    f32 x;
    f32 y;
    f32 z;
    s32 unk14;
    s32 unk18;
} ActorPreset;

extern T_lbl_8056FFBC *gSlgWork;

typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);
f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return SlgGetCharCategory(type) == category;
}

extern T_lbl_8056FFC8 *gSlgRoot;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

#include "cls/Variant.h"

#ifdef TARGET_PC
M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#else
M2C_UNK SlgUnitStateAtkNormal_Kill();
#endif
#ifdef TARGET_PC
M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateMove_ctor();
#endif
#ifdef TARGET_PC
void SlgUnitStateAtkNormal_Phase1Pre(void *);
#else
void SlgUnitStateAtkNormal_Phase1Pre();
#endif

#pragma cplusplus on
#include "cpp/SlgUnit.hpp"

extern "C" void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
extern "C" M2C_UNK SlgUnit_UpdateTransform(void *);

extern "C" M2C_UNK IzMtx_Copy(void *, void *);

extern "C" s32 SlgUnit_FindFirstAbk(s32, s32);

extern "C" void *GnkTask_New(s32);

#ifdef TARGET_PC
static inline void ActorVt_v44(S_ActorSubResFDC48_80125270 *obj, s32 a, s32 b) { ((Obj80406E20V *) obj)->m801BE074(a, b, -1); }
#else
extern "C" static inline void ActorVt_v44(S_ActorSubResFDC48_80125270 *obj, s32 a, s32 b) { ((Obj80406E20V *) obj)->m801BE074(a, b, -1); }
#endif

#ifdef TARGET_PC
static inline void ActorVt_v45(S_ActorSubResFDC48_80125270 *obj, s32 arg) { ((Obj80406E20V *) obj)->m801BE0F0(arg); }
#else
extern "C" static inline void ActorVt_v45(S_ActorSubResFDC48_80125270 *obj, s32 arg) { ((Obj80406E20V *) obj)->m801BE0F0(arg); }
#endif

extern "C" s32 fn_801C113C(void *);
static inline bool SelectionIsInactive(SlgUnit *obj) {
    return SlgGetCharCategory(obj->f94) == 0;
}

static inline bool SelectionCodeIs(SlgUnit *obj, s32 code) {
    return (SlgGetCharCategory(obj->f94) - code) == 0;
}

extern "C" M2C_UNK SlgUnit_Kill(s32);

extern "C" M2C_UNK SlgUnit_RestoreMotion(s32);

extern "C" M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

extern "C" M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
extern "C" M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
extern "C" M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

extern "C" M2C_UNK SlgUnit_DeleteAbk(s32, s32);
extern "C" M2C_UNK IzTask_Phase2Pre(void *);
extern "C" M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
extern "C" M2C_UNK SlgUnit_StopVibration(s32);

extern "C" M2C_UNK SlgUnit_ResumeAbk(s32, s32);
extern "C" M2C_UNK SlgUnit_PauseAbk(s32, s32);

static inline void *GetActorAnimationA9B8(S_ActorSubResFDC48_80125270 *owner,s32 id,s32 variant) {
if(!owner->f21C) return 0;
u32 index=SlgUnit_RemapResId(owner,id);
GnuMdlInfo *data=owner->f21C;
GnuMdlInfo_entry *entry;
if(index>=data->f18->f8) entry=0;
else entry=&data->f1C[index];
if(entry) {
if((u8)variant>=entry->f8) return 0;
return &entry->f0[(u8)variant];
}
return 0;
}
#pragma cplusplus reset

static inline s32 GetActorEffectId17888(S_ActorSubResFDC48_80125270 *owner, s32 id, u32 n) {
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

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_80125270 *owner, s32 id) {
    u32 SlgUnit_RemapResId(void *, s32);
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    if (!owner->f21C) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

static inline void Actor_Call19C8(SlgFreeCursorUnit *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_Vibrate(void *, s32);
#else
    M2C_UNK SlgUnit_Vibrate();
#endif
    SlgUnit_Vibrate(arg0, arg1);
}

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    f32 f20;
} Blob24;

void SlgMsgNode_OnMessage(void);

s32 SlgUnitStateBase_CanChangeState(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

void SlgUnitStateAtkNormal_BeginStep(void);

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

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

s32 IzIRand(s32);
#ifdef TARGET_PC
extern const s32 lbl_803BCA40[];
#else
const s32 lbl_803BCA40[];
#endif

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

void * SlgUnitShot_ctor(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void SlgUnitShot_SetSteps(void *arg0, void *arg1, s32 arg2);

M2C_UNK HyObject_SetFrame(s32, f32);

void SlgUnitShot_ScatterTarget(void *arg0, f32 arg1);

M2C_UNK fn_801B4074(s32, s32, s32, s32);
M2C_UNK fn_801B4100(s32, s32, s32);
M2C_UNK SlgUnit_RestartAbk(s32, s32);

s32 fn_801C1A10(void *);

s32 IzAtan2Idx(f32, f32);

M2C_UNK IzMtx_SetIdentity(void *);


void SlgUnitRikarittaStateAtkNormal_RaiseTargets(void);

/* ---- moved from auto/text_801228C0.c (functions 0x80125000-0x80125270: same original file) ---- */
#ifdef TARGET_PC
void *SlgUnitSagiitta_ctor(SlgUnitSagiitta *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitSagiitta_ctor(SlgUnitSagiitta *arg0) {
#endif
    M2C_UNK ScrReadFlag(void *, s32, s32);
    M2C_UNK IzFree(void *, M2C_UNK);
    Variant v;
    T_fn_80125000_obj *obj;
    s32 result;
    s32 count;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    ((M2C_UNK (*)())SlgUnit_ctor)();
#endif
    arg0->f10 = ((u8 *)SlgUnitSagiitta_vtbl);
    arg0->f34 = &SlgUnitSagiitta_vtbl[14];
    ScrReadFlag(&v, 1, 9);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = PC_CAST(T_fn_80125000_obj *) v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                IzFree(obj, 0);
            }
        }
    }
    if (result != 0) {
        ((M2C_UNK (*)(s32, s32, s32))SlgUnit_SetResRemap)((s32) arg0, 0x36, 0x4C);
    }
    return arg0;
}

s32 SlgUnitSagiitta_CreateState(SlgUnitSagiitta *arg0, s32 arg1, s32 arg2, s32 arg3) {
#ifdef TARGET_PC
    void *SlgUnitSagiittaStateMove_ctor(SlgUnitSagiittaStateMove *, SlgUnitSagiitta *, s32, s32, s32); void *SlgUnitSagiittaStateJump_ctor(SlgUnitSagiittaStateJump *, s32, s32, s32, s32); void *SlgUnitSagiittaStateAtkNormal2_ctor(SlgUnitSagiittaStateAtkNormal2 *, s32, s32, s32, s32); void *SlgUnitSagiittaStateAtkNormal_ctor(BattleCursor8012 *, s32, s32, s32, s32);
    void *SlgUnitSagiittaStateAtkSpecial2_ctor(BattleTargets8012 *, s32, s32, s32, s32); void *SlgUnitSagiittaStateAtkSpecial_ctor(void *, s32, s32, s32, s32);
#else
    void *SlgUnitSagiittaStateMove_ctor(); void *SlgUnitSagiittaStateJump_ctor(); void *SlgUnitSagiittaStateAtkNormal2_ctor(); void *SlgUnitSagiittaStateAtkNormal_ctor();
    void *SlgUnitSagiittaStateAtkSpecial2_ctor(); void *SlgUnitSagiittaStateAtkSpecial_ctor();
#endif
    void *p;
    s32 flag;

    switch (arg1) {
    case 2:
        arg0->fAC &= ~0x400;
        break;
    case 7:
        p = ((void * (*)(s32))GnkTask_New)(0x74);
#ifdef TARGET_PC
        if (p != NULL) p = SlgUnitSagiittaStateMove_ctor((SlgUnitSagiittaStateMove *)p, arg0, arg1, arg2, arg3);
#else
        if (p != NULL) p = SlgUnitSagiittaStateMove_ctor(p, arg0, arg1, arg2, arg3);
#endif
        return (s32) p;
    case 8:
        p = ((void * (*)(s32))GnkTask_New)(0xA4);
#ifdef TARGET_PC
        if (p != NULL) p = SlgUnitSagiittaStateJump_ctor((SlgUnitSagiittaStateJump *)p, (s32)arg0, arg1, arg2, arg3);
#else
        if (p != NULL) p = SlgUnitSagiittaStateJump_ctor(p, arg0, arg1, arg2, arg3);
#endif
        return (s32) p;
    case 14:
#ifdef TARGET_PC
        flag = fn_801C113C(arg0) == 0;
#else
        flag = ((s32 (*)())fn_801C113C)(arg0) == 0;
#endif
        if (flag) {
            p = ((void * (*)(s32))GnkTask_New)(0x88);
#ifdef TARGET_PC
            if (p != NULL) p = SlgUnitSagiittaStateAtkNormal2_ctor((SlgUnitSagiittaStateAtkNormal2 *)p, (s32)arg0, arg1, arg2, arg3);
#else
            if (p != NULL) p = SlgUnitSagiittaStateAtkNormal2_ctor(p, arg0, arg1, arg2, arg3);
#endif
        } else {
            p = ((void * (*)(s32))GnkTask_New)(0xA0);
#ifdef TARGET_PC
            if (p != NULL) p = SlgUnitSagiittaStateAtkNormal_ctor((BattleCursor8012 *)p, (s32)arg0, arg1, arg2, arg3);
#else
            if (p != NULL) p = SlgUnitSagiittaStateAtkNormal_ctor(p, arg0, arg1, arg2, arg3);
#endif
        }
        return (s32) p;
    case 15:
#ifdef TARGET_PC
        flag = fn_801C113C(arg0) == 0;
#else
        flag = ((s32 (*)())fn_801C113C)(arg0) == 0;
#endif
        if (flag) {
            p = ((void * (*)(s32))GnkTask_New)(0xB0);
#ifdef TARGET_PC
            if (p != NULL) p = SlgUnitSagiittaStateAtkSpecial2_ctor((BattleTargets8012 *)p, (s32)arg0, arg1, arg2, arg3);
#else
            if (p != NULL) p = SlgUnitSagiittaStateAtkSpecial2_ctor(p, arg0, arg1, arg2, arg3);
#endif
        } else {
            p = ((void * (*)(s32))GnkTask_New)(0xAC);
#ifdef TARGET_PC
            if (p != NULL) p = SlgUnitSagiittaStateAtkSpecial_ctor(p, (s32)arg0, arg1, arg2, arg3);
#else
            if (p != NULL) p = SlgUnitSagiittaStateAtkSpecial_ctor(p, arg0, arg1, arg2, arg3);
#endif
        }
        return (s32) p;
    }
    return 0;
}
/* ---- end of moved functions (pragma state balanced) ---- */

void SlgUnitSagiitta_Phase2Pre(SlgUnitSagiitta *arg0) {
#ifdef TARGET_PC
    M2C_UNK IzTask_Phase2Pre(void *);
#else
    M2C_UNK IzTask_Phase2Pre();
#endif

    f32 v;

    IzTask_Phase2Pre(arg0);
    if ((arg0->f4 & 0x40000000) == 0 && arg0->f3F8 != 7) {
        if (arg0->fAC & 0x400) {
            arg0->f1A4 = 0.5f;
        } else if (arg0->f1A4 < 1.0f) {
            v = arg0->f1A4;
            v += 0.100000001f;
            if (v > 1.0f) {
                v = 1.0f;
            }
            arg0->f1A4 = v;
        }
    }
}

void SlgUnitSagiitta_PlaySe(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 SlgUnit_PlaySe(s32, s32, s32, s32);
#ifdef TARGET_PC
    s32 fn_801C113C(void *);
#else
    s32 fn_801C113C();
#endif
    s32 flag;

#ifdef TARGET_PC
    flag = fn_801C113C((void *)arg0) == 0;
#else
    flag = fn_801C113C() == 0;
#endif
    if (flag && arg1 == 3) {
        SlgUnit_PlaySe(arg0, 0x19, arg2, arg3);
    }
    SlgUnit_PlaySe(arg0, arg1, arg2, arg3);
}

void SlgUnitSagiitta_StopSe(void *arg0, s32 arg1) {
    M2C_UNK SlgUnit_StopSe(void *, s32);
    s32 flag;

    flag = fn_801C113C(arg0) == 0;
    if (flag && arg1 == 3) {
        SlgUnit_StopSe(arg0, 0x19);
    }
    SlgUnit_StopSe(arg0, arg1);
}

s32 SlgUnitSagiitta_CheckCollision(S_ActorSubResFDC48_80125270 *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgCollisionObj_ctor(void *, s32);
    M2C_UNK fn_80175364(void *, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMemCopy(void *, void *, s32);
    M2C_UNK CollCalcBounds(void *, void *);
    s32 CollQuery_Begin(void *, void *, void *, void *, s32);
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
#else
    M2C_UNK SlgCollisionObj_ctor();
    M2C_UNK fn_80175364();
    M2C_UNK SlgUnit_UpdateTransform();
    M2C_UNK IzMemCopy();
    M2C_UNK CollCalcBounds();
    s32 CollQuery_Begin();
    M2C_UNK SlgCollisionObj_ctor2();
#endif
    extern T_lbl_8056FFBC *gSlgWork;
    s32 sp8[5];
#ifdef TARGET_PC
    struct { Blob24 info; s32 work[25]; } swv_obj; /* PC: the SlgCollisionObj spans info and work (adjacent in the PPC frame); the ctor/dtor and queries use all 0x88 bytes */
#define info swv_obj.info
#define work swv_obj.work
#else
    Blob24 info;
#endif
    Blob24 tmp;
#ifndef TARGET_PC
    s32 work[25];
#endif
    T_lbl_8056FFBC_f60 *obj;
    void *var; T_fn_801253E4_work *workT = (T_fn_801253E4_work *)work;

    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    SlgCollisionObj_ctor(&info, 0);
    fn_80175364(sp8, 6);
    SlgUnit_UpdateTransform(arg0);
    IzMemCopy(&tmp, arg0->f244, 0x24);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    workT->f1C = 1;
    CollCalcBounds(&work[10], &info);
    { s32 limit = workT->f5E; s32 value = arg0->f90; workT->f5C = value; value = (s16)value; if (limit < 0) workT->f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    gSlgWork->f60->fF4 &= 0xFFFFFFEF;
    obj = gSlgWork->f60;
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (CollQuery_Begin(obj->f48, var, &info, sp8, 0) != 0) {
        SlgCollisionObj_ctor2(&info, -1);
        return 1;
    }
    SlgCollisionObj_ctor2(&info, -1);
    return 0;
#ifdef TARGET_PC
#undef info
#undef work
#endif
}

#ifdef TARGET_PC
void * SlgUnitSagiittaStateMove_ctor(SlgUnitSagiittaStateMove *arg0, SlgUnitSagiitta *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitSagiittaStateMove_ctor(SlgUnitSagiittaStateMove *arg0, SlgUnitSagiitta *arg1);
#endif
#ifdef TARGET_PC
void *SlgUnitSagiittaStateMove_ctor(SlgUnitSagiittaStateMove *arg0, SlgUnitSagiitta *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSagiittaStateMove_ctor(SlgUnitSagiittaStateMove *arg0, SlgUnitSagiitta *arg1) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateMove_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateMove_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateMove_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitSagiittaStateMove_vtbl);
    arg0->f34 = (u8 *)&SlgUnitSagiittaStateMove_vtbl[14];
    arg0->f64 = 0;
    arg0->f68 = arg1->fF0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    return arg0;
}

void SlgUnitSagiittaStateMove_Kill(SlgUnitSagiittaStateMove *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateMove_Kill(void *);
#else
    M2C_UNK SlgUnitStateMove_Kill();
#endif
    S_ActorSubResFDC48_80125270 *temp_r3;

#ifdef TARGET_PC
    SlgUnitStateMove_Kill(arg0);
#else
    SlgUnitStateMove_Kill();
#endif
    temp_r3 = arg0->f4C;
    temp_r3->fAC = (s32) (temp_r3->fAC & 0xFFFFFBFF);
}

#pragma global_optimizer off
/* SlgUnitSagiittaStateMove_Phase1Pre: the virtual call's argument 3 and the actor pointer loaded after it share one variable (the target
 * keeps the pointer in r4); the One55dc guard gives the constant a second reaching definition so the backend's
 * constant propagation does not dissolve the variable's first use. It folds away. */
typedef struct { s32 v; } W55dc; static inline W55dc One55dc(void) { W55dc w; w.v = 1; return w; }
void SlgUnitSagiittaStateMove_Phase1Pre(SlgUnitSagiittaStateMove *arg0) {
 s32 SlgUnitSagiitta_CheckCollision(S_ActorSubResFDC48_80125270 *); s32 SlgPadSys_IsStickInput(void*);
#ifdef TARGET_PC
 M2C_UNK SlgUnitStateMove_Phase1Pre(void *); M2C_UNK SlgUnit_PauseAbk(s32,s32); M2C_UNK SlgUnit_ResumeAbk(s32,s32);
#else
 M2C_UNK SlgUnitStateMove_Phase1Pre(); M2C_UNK SlgUnit_PauseAbk(s32,s32); M2C_UNK SlgUnit_ResumeAbk(s32,s32);
#endif
 f32 IzSinIdx(s32);
 
 f32 angle, current, height; S_ActorSubResFDC48_80125270 *actor; S_ActorSubResFDC48_80125270 *a2;
#ifdef TARGET_PC
 SlgUnitStateMove_Phase1Pre(arg0); /* PC: r3 = arg0 */
#else
 SlgUnitStateMove_Phase1Pre();
#endif
 if(arg0->f60) {
 angle=(f32)arg0->f64;
 height=0.150000006f*IzSinIdx((s32)(182.044449f*angle))+0.300000012f;
 arg0->f64=arg0->f64+20;
 } else {
 angle=(f32)arg0->f64;
 height=0.150000006f*IzSinIdx((s32)(182.044449f*angle))+0.600000024f;
 arg0->f64=arg0->f64+10;
 }
 actor=arg0->f4C;
 current=actor->f1A4;
 if(current-height>0.100000001f) actor->f1A4 = current-0.100000001f;
 else actor->f1A4 = height;
 if(arg0->f64>=360) arg0->f64=0;
 actor=arg0->f4C;
 if(((u32)actor->fAC)&4) {((volatile S_ActorSubResFDC48_80125270 *)actor)->fAC&=~0x400;return;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 actor->f358&=~2;
 if(SlgUnitSagiitta_CheckCollision(arg0->f4C)) {
 actor=arg0->f4C; actor->fAC|=0x400;
 if(SlgPadSys_IsStickInput(actor)==0 || arg0->f70) {
 SlgUnit_PauseAbk((s32)arg0->f4C,10);
 SlgUnit_ResumeAbk((s32)arg0->f4C,0x283C);
 a2=PC_CAST(S_ActorSubResFDC48_80125270 *)(void*)0; if (One55dc().v) a2=PC_CAST(S_ActorSubResFDC48_80125270 *)(void*)3; ActorVt_v45(arg0->f4C,(s32)a2); /* hack: opaque constant keeps the frontend from folding this; no natural form found */
 a2=arg0->f4C;
 arg0->f6C=1;
 a2->fF0=arg0->f68;
 a2->fA4|=0x2000000;
 a2->fB0|=0x40;
 } else {
 actor=arg0->f4C;
 arg0->f68=actor->fF0;
 SlgUnit_ResumeAbk((s32)actor,10);
 SlgUnit_PauseAbk((s32)arg0->f4C,0x283C);
 if(arg0->f6C) {
 ActorVt_v44(arg0->f4C,3,0);
 arg0->f6C=0;
 }
 }
 } else {actor=arg0->f4C;actor->fAC&=~0x400;}
 actor=arg0->f4C; actor->f358|=2;
}

M2C_UNK SlgUnitSagiittaStateMove_OnMessage(SlgUnitSagiittaStateMove *arg0, s32 arg1) {
#pragma global_optimizer reset
    switch (arg1) {
    case 0x60:
        arg0->f70 = 1;
        break;
    case 0x61:
        arg0->f70 = 0;
        break;
    }
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

#ifdef TARGET_PC
void * SlgUnitSagiittaStateJump_ctor(SlgUnitSagiittaStateJump *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitSagiittaStateJump_ctor(SlgUnitSagiittaStateJump *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitSagiittaStateJump_ctor(SlgUnitSagiittaStateJump *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSagiittaStateJump_ctor(SlgUnitSagiittaStateJump *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateJump_ctor(void *, s32, s32, s32, u32);
#else
    M2C_UNK SlgUnitStateJump_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateJump_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateJump_ctor();
#endif
    arg0->f10 = SlgUnitSagiittaStateJump_vtbl;
    arg0->f34 = &SlgUnitSagiittaStateJump_vtbl[14];
    arg0->fA0 = 0;
    return arg0;
}

void *SlgUnitStateJump_dtor(SlgUnitStateJump *arg0, s32 arg1) {
    M2C_UNK IzKeyCurve_dtor(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        IzKeyCurve_dtor(&arg0->f60, -1);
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

void SlgUnitSagiittaStateJump_Phase1Pre(SlgUnitSagiittaStateJump *arg0) {
    M2C_UNK SlgUnitStateJump_Phase1Pre(void *);
    f32 IzSinIdx(s32);

    f32 temp_f2;
    f32 temp_f3;
    S_ActorSubResFDC48_80125270 *temp_r3;

    temp_f3 = (0.150000006f * IzSinIdx((s32) (182.044449f * (f32) arg0->fA0))) + 0.300000012f;
    arg0->fA0 += 0x14;
    temp_r3 = arg0->f4C;
    temp_f2 = temp_r3->f1A4;
    if (temp_f2 - temp_f3 > 0.100000001f) {
        temp_r3->f1A4 = temp_f2 - 0.100000001f;
    } else {
        temp_r3->f1A4 = temp_f3;
    }
    if (arg0->fA0 >= 0x168) {
        arg0->fA0 = 0;
    }
    SlgUnitStateJump_Phase1Pre(arg0);
}

void SlgUnitSagiittaStateJump_Exit(SlgUnitSagiittaStateJump *arg0) {
    s32 SlgUnitSagiitta_CheckCollision(S_ActorSubResFDC48_80125270 *);
    M2C_UNK SlgUnit_RequestState(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern T_lbl_8056FFBC *gSlgWork;
    
    S_ActorSubResFDC48_80125270 *dst;
    T_lbl_8056FFBC *src;

    if (SlgUnitSagiitta_CheckCollision(arg0->f4C) != 0) {
        SlgUnit_RequestState(arg0->f4C, 7, 0, 0, 1, 0.0f);
        arg0->f4C->fAC |= 0x400;
    }
    src = gSlgWork;
    dst = arg0->f4C;
    dst->fBC = src->f74;
    dst->fC0 = src->f78;
    dst->fC4 = src->f7C;
    dst->fC8 = src->f80;
    dst->fA4 |= 0x02000000;
    dst->fB0 |= 0x40;
}

#ifdef TARGET_PC
void * SlgUnitSagiittaStateAtkNormal2_ctor(SlgUnitSagiittaStateAtkNormal2 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitSagiittaStateAtkNormal2_ctor(SlgUnitSagiittaStateAtkNormal2 *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitSagiittaStateAtkNormal2_ctor(SlgUnitSagiittaStateAtkNormal2 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSagiittaStateAtkNormal2_ctor(SlgUnitSagiittaStateAtkNormal2 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitSagiittaStateAtkNormal2_vtbl;
    arg0->f34 = &SlgUnitSagiittaStateAtkNormal2_vtbl[14];
    arg0->f48 = arg0->f48 | 8;
    return arg0;
}

#ifdef TARGET_PC
void SlgUnitSagiittaStateAtkNormal2_Phase2Pre(SlgUnitSagiittaStateAtkNormal2 *arg0) {
#else
void SlgUnitSagiittaStateAtkNormal2_Phase2Pre(void) {
#endif
#ifdef TARGET_PC
    M2C_UNK IzTask_Phase2Pre(void *);
#else
    M2C_UNK IzTask_Phase2Pre();
#endif
#ifdef TARGET_PC
    IzTask_Phase2Pre(arg0);
#else
    IzTask_Phase2Pre();
#endif
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgUnitSagiittaStateAtkNormal2_OnMessage(SlgUnitSagiittaStateAtkNormal2 *arg0,s32 arg1) {
 M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32); M2C_UNK SlgUnit_UpdateTransform(void*);
 void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
 M2C_UNK fn_801B444C(void*,s32,f32);
 f32 IzVecDistance(void*,void*);
 f32 IzItoF(s32);
 u32 SlgUnit_RemapResId(void*,s32);
 M2C_UNK IzMtx_SetIdentity(void*); M2C_UNK IzMtx_CopyTranslate(void*,void*,void*); M2C_UNK IzMtx_Copy(void*,void*);
 extern T_lbl_8056FF88 *gSlgMain;
 extern T_lbl_8056FFBC *gSlgWork;
 extern const f32 lbl_803BE900[];
 
 f32 matrix[12]; UnkVec4_1045 v;

 void *manager; u32 value; u32 count; SlgUnit **table; u32 i;
 S801B444C *owner; SlgUnit *initialOwner; S801B3040 *effect;
 GnuMdlInfo *table2; GnuMdlInfo_entry *entry; u32 type,index,kind; s32 key;
 f32 height,d;
 if(arg1<0x2c || 0x30<arg1)return;
 count=gSlgWork->fBB0;
 table=gSlgWork->fBB4;
 manager=(void*)gSlgMain?gSlgMain->f88:0;
 if(!manager)return;
 initialOwner=arg0->f4C;
 key=arg0->f60+0x1B;
 if(!initialOwner->f21C)value=0;
 else {
 index=SlgUnit_RemapResId(initialOwner,key);table2=initialOwner->f21C;
 if(index>=table2->f18->f8)entry=0;
 else entry=&table2->f1C[index];
 if(entry){if(entry->f9==0)value=0;else value=entry->f4;}else value=0;
 }
 SlgUnitSys_FlushDamage(manager,0);

 for(i=0;i<count;i++){
 owner=(S801B444C *)table[i];
 height=owner->f264;
 d=IzVecDistance(&arg0->f4C->fBC,&owner->fBC)-height;
 if(d<30.0f)kind=0;else if(d<60.0f)kind=1;else kind=2;
 type=arg0->f60;
 d=((f32 (*)[3])lbl_803BE900)[type][kind];
 fn_801AFD10(manager,arg0->f4C,owner,0,type,1);
 SlgUnitSys_AddDamage(manager,arg0->f4C->f90,owner->f90,0,1,d,0.0f,0.0f);
 if(arg0->f60==4){
 s32 k;
 for(k=0;k<3;k++)SlgUnitSys_AddDamage(manager,arg0->f4C->f90,owner->f90,0,1,15.0f*IzItoF(k+1)+d,0.0f,0.0f);
 }
 type=arg0->f60;
 if(type)fn_801B444C(owner,type+0x2773,d);
 if(value){
 effect=PC_CAST(S801B3040 *) SlgUnit_CreateAbkFromDesc(arg0->f4C,value,arg0->f60+0x2774,0);
 if(effect){
 effect->fFC = d;
 switch(owner->f94){
 case 0x7D0:
 SlgUnitAbk_AttachToUnit(effect,owner->f90,-1);
 SlgUnit_UpdateTransform(owner);
 v.x=owner->f29C;v.y=owner->f2A0;v.z=owner->f2A4;v.w=owner->f2A8;
 v.x=0.0f;v.y+=125.0f;v.z=5.0f;
 break;
 case 0xBBB:
 SlgUnitAbk_AttachToUnit(effect,owner->f46C->f90,0x42);
 v.x=-10.0f;v.y=0.0f;v.z=0.0f;v.w=1.0f;
 break;
 case 0xBBA:
 SlgUnitAbk_AttachToUnit(effect,owner->f46C->f90,0x43);
 v.x=10.0f;v.y=0.0f;v.z=0.0f;v.w=1.0f;
 break;
 default:
 SlgUnitAbk_AttachToUnit(effect,owner->f90,-1);
 SlgUnit_UpdateTransform(owner);
 v.x=owner->f29C;v.y=owner->f2A0;v.z=owner->f2A4;v.w=owner->f2A8;
 v.x=0.0f;v.z=0.0f;
 break;
 }
 IzMtx_SetIdentity(matrix);IzMtx_CopyTranslate(matrix,matrix,&v);IzMtx_Copy(&effect->f114,matrix);
 effect->fE8|=2;
 }
 }
 }
}
#pragma opt_common_subs reset

#ifdef TARGET_PC
void * SlgUnitSagiittaStateAtkNormal_ctor(BattleCursor8012 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitSagiittaStateAtkNormal_ctor(BattleCursor8012 *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitSagiittaStateAtkNormal_ctor(BattleCursor8012 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSagiittaStateAtkNormal_ctor(BattleCursor8012 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = SlgUnitSagiittaStateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitSagiittaStateAtkNormal_vtbl[14];
    IzMemSet((s32)arg0->f88, 0, 0x14);
    return arg0;
}

#pragma cplusplus on
extern "C" void SlgUnitSagiittaStateAtkNormal_Kill(BattleCursor8012 *arg0) {
    Obj80406E20V *p;
    s32 i;

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x271A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2724);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x272E);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2738);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC350);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC35A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC364);
    for (i = 0; i < 5; i++) {
        p = (Obj80406E20V *)arg0->f88[i];
        if (p != NULL) {
            p->m800074F8();
            arg0->f88[i] = 0;
        }
    }
    SlgUnitStateAtkNormal_Kill(arg0);
}
extern "C" void SlgUnitSagiittaStateAtkNormal_Phase1Pre(BattleCursor8012 *arg0) {
    M2C_UNK SlgUnitSagiittaStateAtkNormal_PlaceEffect(BattleCursor8012 *);
    extern T_lbl_8056FF68 *gSlgFlag;
    Obj80406E20V *obj;
    BattleCursor8012 *p;
    s32 i;
    s32 n;

    SlgUnitStateAtkNormal_Phase1Pre(arg0);
    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = ((Obj80406E20V *)p->f88[0]);
        if (obj != NULL && (obj->f4 & 0x08000000)) {
            if (obj != NULL) {
                obj->m800074F8();
                p->f88[0] = 0;
            }
        }
        p = (BattleCursor8012 *)&p->f4;
    }
    if ((gSlgFlag->f0 == 1) && (gSlgFlag->fC == 1) && ((u32)arg0->f60 == 4)) {
        n = arg0->f9C + 1;
        arg0->f9C = n;
        if (n == 0x36) {
            SlgUnitSagiittaStateAtkNormal_PlaceEffect(arg0);
        }
    }
}

static inline void *MakeLast6108(S_MakeLast6108_80125270 *arg0, s32 resId, void **list, u32 count) {
    S_ActorSubResFDC48_80125270 *owner; void *p;
    p=GnkTask_New(0x124);if(p){owner=arg0->f4C;p=SlgUnitShot_ctor(p,(s32)owner,list[4%count],0x4E24,GetActorEffectId17888(owner,resId,9),4);}
    return p;
}
extern "C" void SlgUnitSagiittaStateAtkNormal_RaiseTargets(s32 arg0, s32 arg1);
extern "C" void SlgUnitSagiittaStateAtkNormal_OnMessage(BattleCursor8012 *arg0, s32 arg1) {
    void *HyObject_GetNodeMatrixPtr(s32, s32);
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    void SlgUnitSagiittaStateAtkNormal_GetTargetOffset(s32,Vec4*);
    
    u8 mtxA[0x30];
    u8 mtxB[0x30];
    EffectStep232D4 desc[2];
    u8 mtx[0x30];
    EffectStep232D4 desc2;
    Vec4 dir,dir2,pos;
    u32 k2,next2;BattleCursor8012 *slot2;
    u32 count3;void **list3;u32 k3;BattleCursor8012 *slot3;S_ActorSubResFDC48_80125270 *owner3;
    u32 n,pick,k,next;struct{u32 v;} count;
    s32 isThree;
    struct{void **v;} list;
    BattleCursor8012 *slot;
    S_ActorSubResFDC48_80125270 *owner; S801B444C *obj; R_fn_801B4334 *node;
    SlgUnitShot *p;

    s32 alt;
    s32 eff;
    struct{s32 v;} animId;
    struct{s32 v;} resId;
    u32 i2;

#define OWN arg0->f4C
#define OWNI (s32)arg0->f4C

    alt = fn_801C1A10(OWN) == 1;
    resId.v = 0x45;
    if (alt) {
        resId.v = 0x43;
    }
    animId.v = 0x46;
    if (alt) {
        animId.v = 0x44;
    }
    eff = 0x3D;
    if (alt) {
        eff = 0x16;
    }
    switch (arg1) {
    case 0x2C:
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, ActorSubResFDC48((struct S_ActorSubResFDC48_80125270 *)OWN, resId.v), 0x2710, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, ActorSubResFDC48((struct S_ActorSubResFDC48_80125270 *)OWN, 0x47), 50010, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, 1);
        }
        isThree=SlgGetCharCategory(gSlgWork->fBB4[0]->f94) == 3;
        if (!isThree) {
            SlgUnitSagiittaStateAtkNormal_RaiseTargets((s32) arg0, alt);
        }
        SlgUnit_RestartAbk(OWNI, 0x29CC);
        break;
    case 0x2D: { SlgUnit *o; void *m;
        SlgUnit_DeleteAbk(OWNI, 50020);
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN, resId.v, 1), 0x271A, 0);
        m = HyObject_GetNodeMatrixPtr(OWN->f1A8, 1);
        o = OWN;
        SlgUnit_UpdateTransform(o);
        IzMtx_Concat(mtxA, o->f150, m);
        if (p != NULL) {
            IzMtx_Copy(&p->f114, mtxA);
            p->fE8_1 |= 2;
        }
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, 1);
        }
        break;
    }
    case 0x2E:
        SlgUnit_DeleteAbk(OWNI, 0x2710);
        SlgUnit_DeleteAbk(OWNI, 0x271A);
        SlgUnit_DeleteAbk(OWNI, 50010);
        SlgUnit_DeleteAbk(OWNI, 50020);
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN, resId.v, 2), 0x2724, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, ActorSubResFDC48((struct S_ActorSubResFDC48_80125270 *)OWN, 0x47), 50010, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, 1);
        }
        SlgUnit_RestartAbk(OWNI, 50010);
        fn_801B4100(OWNI, eff, 0x190);
        fn_801B4074(OWNI, eff, 0x1A4, 1);
        SlgUnit_RestartAbk(OWNI, 0x29CC);
        break;
    case 0x2F: { SlgUnit *o; void *m;
        SlgUnit_DeleteAbk(OWNI, 50020);
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN, resId.v, 3), 0x272E, 0);
        m = HyObject_GetNodeMatrixPtr(OWN->f1A8, 1);
        o = OWN;
        SlgUnit_UpdateTransform(o);
        IzMtx_Concat(mtxB, o->f150, m);
        if (p != NULL) {
            IzMtx_Copy(&p->f114, mtxB);
            p->fE8_1 |= 2;
        }
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, 1);
        }
        break;
    }
    case 0x30: { u32 i;

        arg0->f9C=0;
        SlgUnit_DeleteAbk(OWNI,0x2724);SlgUnit_DeleteAbk(OWNI,0x272E);SlgUnit_DeleteAbk(OWNI,50010);SlgUnit_DeleteAbk(OWNI,50020);
        p=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN,GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,4),0x2738,0);
        if(p)SlgUnitAbk_AttachToUnit(p,OWN->f90,-1);
        p=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN,ActorSubResFDC48((struct S_ActorSubResFDC48_80125270 *)OWN,0x47),50010,0);
        if(p){SlgUnitAbk_AttachToUnit(p,OWN->f90,-1);p->fFC_f=20.0f;}
        p=(SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN,GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,0x47,1),50020,0);
        if(p)SlgUnitAbk_AttachToUnit(p,OWN->f90,1);
        if(alt){SlgUnitSagiittaStateAtkNormal_GetTargetOffset((s32)arg0,&dir);OWN->fF0=IzAtan2Idx(dir.x,dir.z);}
        owner=(S_ActorSubResFDC48_80125270 *)OWN;owner->fA4|=0x02000000;owner->fB0|=0x40;
        pick=IzIRand(5);
        count.v=gSlgWork->fBB0;list.v=(void**)gSlgWork->fBB4;
if(alt){for(i=0,k=0,slot=arg0;i<4;i++,k+=2,slot = (BattleCursor8012 *)&slot->f4){next=k+1;if(i<2){
desc[0].animation=GetActorAnimationA9B8((struct S_ActorSubResFDC48_80125270 *)OWN,animId.v,k);desc[0].effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,6);desc[0].time=0.0f;desc[0].rate=0.0f;desc[0].mode=0;desc[0].scale=59.0f;desc[0].flags=-1;
desc[1].animation=GetActorAnimationA9B8((struct S_ActorSubResFDC48_80125270 *)OWN,animId.v,next);desc[1].effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,7);desc[1].time=i==pick?0.0f:IzFRand(5.0f);desc[1].rate=0.0f;desc[1].mode=1;desc[1].scale=39.0f;desc[1].flags=0;
p=(SlgUnitShot *)GnkTask_New(0x124);if(p){owner=(S_ActorSubResFDC48_80125270 *)OWN;p=(SlgUnitShot *)SlgUnitShot_ctor(p,(s32)owner,list.v[i%count.v],i+0x4E20,GetActorEffectId17888(owner,resId.v,9),i);}
slot->f88[0]=p;SlgUnitShot_SetSteps(p,desc,2);slot->f88[0]->fF8=0xC350;
p=slot->f88[0];p->f100=0x13;p->f108=0;SlgUnitShot_ScatterTarget(slot->f88[0],35.0f);
}else{
desc[0].animation=GetActorAnimationA9B8((struct S_ActorSubResFDC48_80125270 *)OWN,animId.v,next);desc[0].effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,7);desc[0].time=i==pick?59.0f:59.0f+IzFRand(5.0f);desc[0].rate=0.0f;desc[0].mode=1;desc[0].scale=39.0f;desc[0].flags=0;
p=(SlgUnitShot *)GnkTask_New(0x124);if(p){owner=(S_ActorSubResFDC48_80125270 *)OWN;p=(SlgUnitShot *)SlgUnitShot_ctor(p,(s32)owner,list.v[i%count.v],i+0x4E20,GetActorEffectId17888(owner,resId.v,9),i);}
slot->f88[0]=p;SlgUnitShot_SetSteps(p,desc,1);slot->f88[0]->fF8=0xC350;
p=slot->f88[0];p->f100=0x13;p->f108=0;SlgUnitShot_ScatterTarget(slot->f88[0],35.0f);
}}}else{for(i2=0,k2=0,slot2=arg0;i2<4;i2++,k2+=2,slot2 = (BattleCursor8012 *)&slot2->f4){next2=k2+1;
desc[0].animation=GetActorAnimationA9B8((struct S_ActorSubResFDC48_80125270 *)OWN,animId.v,k2);desc[0].effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,6);desc[0].time=0.0f;desc[0].rate=0.0f;desc[0].mode=0;desc[0].scale=52.0f;desc[0].flags=-1;
desc[1].animation=GetActorAnimationA9B8((struct S_ActorSubResFDC48_80125270 *)OWN,animId.v,next2);desc[1].effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,7);desc[1].time=i2==pick?0.0f:IzFRand(5.0f);desc[1].rate=0.0f;desc[1].mode=1;desc[1].scale=37.0f;desc[1].flags=0;
p=(SlgUnitShot *)GnkTask_New(0x124);if(p){owner=(S_ActorSubResFDC48_80125270 *)OWN;p=(SlgUnitShot *)SlgUnitShot_ctor(p,(s32)owner,list.v[i2%count.v],i2+0x4E20,GetActorEffectId17888(owner,resId.v,9),i2);}
slot2->f88[0]=p;SlgUnitShot_SetSteps(p,desc,2);slot2->f88[0]->fF8=0xC350;
p=slot2->f88[0];p->f100=0x13;p->f108=0;SlgUnitShot_ScatterTarget(slot2->f88[0],35.0f);
}}
desc[0].animation=GetActorAnimationA9B8((struct S_ActorSubResFDC48_80125270 *)OWN,animId.v,9);desc[0].effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,7);desc[0].time=alt?59.0f:53.0f;desc[0].rate=0.0f;desc[0].mode=1;desc[0].scale=alt?32.0f:37.0f;desc[0].flags=0;

        p=(SlgUnitShot *)MakeLast6108((struct S_MakeLast6108_80125270 *)arg0,resId.v,list.v,count.v);
        arg0->f88[4]=p;SlgUnitShot_SetSteps(p,desc,1);arg0->f88[4]->fF8 = 0xC350;
        p=arg0->f88[4];p->f100=0x13;p->f108=0;SlgUnitShot_ScatterTarget(arg0->f88[4],35.0f);
        arg0->f88[4]->f104 = 14;
        fn_801B4100(OWNI,eff,0x190);fn_801B4100(OWNI,eff,0x1A4);fn_801B4074(OWNI,eff,0x1B8,1);SlgUnit_RestartAbk(OWNI,0x29CC);
        break;
    }
    case 0x31: { u32 i;

        SlgUnit_DeleteAbk(OWNI,0x2710);SlgUnit_DeleteAbk(OWNI,0x271A);SlgUnit_DeleteAbk(OWNI,0x2724);SlgUnit_DeleteAbk(OWNI,0x272E);SlgUnit_DeleteAbk(OWNI,50010);
        SlgUnitSagiittaStateAtkNormal_GetTargetOffset((s32)arg0,&dir2);OWN->fF0=IzAtan2Idx(-dir2.x,-dir2.z);
        owner=(S_ActorSubResFDC48_80125270 *)OWN;owner->fA4|=0x02000000;owner->fB0|=0x40;
        n=arg0->f60+1;pick=IzIRand(n);
        count3=gSlgWork->fBB0;list3=(void**)gSlgWork->fBB4;
        for(i=0,k3=1,slot3=arg0;i<n;k3+=2,slot3 = (BattleCursor8012 *)&slot3->f4,i++){
            desc2.animation=GetActorAnimationA9B8((struct S_ActorSubResFDC48_80125270 *)OWN,animId.v,k3);
            if(alt)desc2.effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,6);else desc2.effect=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,resId.v,5);
            desc2.time=i==pick?0.0f:IzFRand(5.0f);desc2.rate=0.0f;desc2.mode=1;desc2.scale=-1.0f;desc2.flags=0;
            p=(SlgUnitShot *)GnkTask_New(0x124);if(p){owner3=(S_ActorSubResFDC48_80125270 *)OWN;p=(SlgUnitShot *)SlgUnitShot_ctor(p,(s32)owner3,list3[i%count3],i+0x4E20,GetActorEffectId17888(owner3,resId.v,8),arg0->f60);}
            slot3->f88[0]=p;SlgUnitShot_SetSteps(p,&desc2,1);
            slot3->f88[0]->fF8=0xC350;
            p=slot3->f88[0];p->f100=i+15;p->f108=0;
            slot3->f88[0]->fFC=GetActorEffectId17888((S_ActorSubResFDC48_80125270 *)OWN,0x47,2);
            SlgUnitShot_ScatterTarget(slot3->f88[0],35.0f);
        }
        arg0->f88[0]->f104=n+9;
        fn_801B4100(OWNI,eff,0x190);fn_801B4100(OWNI,eff,0x1A4);fn_801B4074(OWNI,eff,0x1C2,1);
        obj=(S801B444C *)(gSlgWork->fD40?*gSlgWork->fD40:NULL);
        node=(R_fn_801B4334 *)SlgUnit_FindFirstAbk(OWNI,eff);
        if(obj && node){
            SlgUnit_UpdateTransform(obj);pos.x=obj->f29C;pos.y=obj->f2A0;pos.z=obj->f2A4;pos.w=obj->f2A8;
            if(!alt)pos.y-=157.0f;
            owner=(S_ActorSubResFDC48_80125270 *)OWN;owner->fBC=pos.x;owner->fC0=pos.y;owner->fC4=pos.z;owner->fC8=pos.w;
            owner->fA4|=0x02000000;owner->fB0|=0x40;
            owner=(S_ActorSubResFDC48_80125270 *)OWN;owner->fEC=0;owner->fF0=0;owner->fF4=0;owner->fA4|=0x02000000;owner->fB0|=0x40;
            IzMtx_SetIdentity(mtx);IzMtx_CopyTranslate(mtx,mtx,&pos);node->f144 = 0;IzMtx_Copy((u8*)&node->f114,mtx);node->fE8|=2;
        }
        SlgUnit_RestartAbk(OWNI,0x29CC);
        break;
    }
    }
#undef OWN
#undef OWNI
}

#pragma cplusplus reset
void SlgUnitSagiittaStateAtkNormal_GetTargetOffset(M2C_UNK arg0, Vec4 *arg1);
void SlgUnitSagiittaStateAtkNormal_GetTargetOffset(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    f32 IzPointSegmentDistance(void *, void *, void *);
#else
    M2C_UNK IzPointSegmentDistance(void *, void *, void *);
#endif
    M2C_UNK IzVec_Sub(void *, void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;

    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    SlgUnit *temp_r31;
    SlgFreeCursorUnit *temp_r30;

    temp_r31 = gSlgWork->fBB4[0];
    temp_r30 = temp_r31->f46C;
    if (temp_r30 != NULL) {
        SlgUnit_UpdateTransform(temp_r30);
        v[0] = temp_r30->f278;
        v[1] = temp_r30->f27C;
        v[2] = temp_r30->f280;
        v[3] = temp_r30->f284;
        SlgUnit_UpdateTransform(temp_r30);
        SlgUnit_UpdateTransform(temp_r30);
        IzVec_Sub(&t, (void *) ((u32)&temp_r30->f288), (void *) ((u32)&temp_r30->f278));
        w = t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        SlgUnit_UpdateTransform(temp_r31);
        IzPointSegmentDistance(&m, &temp_r31->f29C, v);
        SlgUnit_UpdateTransform(temp_r31);
        IzVec_Sub(&o, &m, (void *) ((u32)&temp_r31->f29C));
        x = o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = 0.0f;
        arg1->y = 0.0f;
        arg1->z = -1.0f;
        arg1->w = 1.0f;
    }
}

void SlgUnitSagiittaStateAtkNormal_RaiseTargets(s32 arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;

    f32 temp_f31;
    f32 temp_f30 = 400.0f;
    SlgUnit **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    SlgUnit *temp_r3_2;

    temp_f31 = 300.0f;
    var_r29 = 0U;
    temp_r30 = gSlgWork->fBB0;
    var_r31 = gSlgWork->fBB4;
    while (var_r29 < temp_r30) {
        temp_r3 = SlgGetCharCategory((*var_r31)->f94);
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            if (arg1 != 0) {
                temp_r3_2 = *var_r31;
                temp_r3_2->fC0 = (f32) (temp_r3_2->fC0 + temp_f30);
            } else {
                temp_r3_2 = *var_r31;
                temp_r3_2->fC0 = (f32) (temp_r3_2->fC0 + temp_f31);
            }
            temp_r3_2 = *var_r31;
            temp_r3_2->fA4 |= 0x02000000;
            temp_r3_2->fB0 |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

void SlgUnitSagiittaStateAtkNormal_BeginStep(void) {

}

/* a vector of SlgUnitSagiittaStateAtkNormal_PlaceEffect (zeroed through its words) */
typedef union Vec4Bits8012 { f32 f[4]; s32 i[4]; } Vec4Bits8012;
M2C_UNK SlgUnitSagiittaStateAtkNormal_PlaceEffect(BattleCursor8012 *arg0);
M2C_UNK SlgUnitSagiittaStateAtkNormal_PlaceEffect(BattleCursor8012 *arg0) {
s32 SlgUnit_FindFirstAbk(s32, s32);
#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
M2C_UNK IzMtx_Copy(void *, void *);
#else
M2C_UNK IzMtx_Identity();
M2C_UNK IzMtx_CopyTranslate();
M2C_UNK IzMtx_Copy();
#endif
extern T_lbl_8056FFBC *gSlgWork;

f32 mat[12];
Vec4Bits8012 a, b, c, d;
R_fn_801B4334 *obj;
s32 type;
obj = PC_CAST(R_fn_801B4334 *)(void *)SlgUnit_FindFirstAbk((s32)arg0->f4C,0x3D);
if (obj != NULL) {
IzMtx_Identity(mat);
type = gSlgWork->fBB4[0]->f94;
switch (type) {
case 2000: case 2001: case 2002: break;
case 2005: case 2006:
a.i[2] = 0;
a.i[0] = 0;
a.i[1] = 0;
a.i[3] = 0;
a.f[2] = -180.0f;
IzMtx_CopyTranslate(mat,mat,a.f);
break;
case 2007: case 2008:
b.i[2] = 0;
b.i[0] = 0;
b.i[1] = 0;
b.i[3] = 0;
b.f[2] = -280.0f;
IzMtx_CopyTranslate(mat,mat,b.f);
break;
case 2003: case 2009:
c.i[2] = 0;
c.i[0] = 0;
c.i[1] = 0;
c.i[3] = 0;
c.f[2] = -380.0f;
IzMtx_CopyTranslate(mat,mat,c.f);
break;
default:
d.i[1] = 0;
d.i[0] = 0;
d.i[2] = 0;
d.i[3] = 0;
d.f[1] = 140.0f;
IzMtx_CopyTranslate(mat,mat,d.f);
break;
}
IzMtx_Copy(obj->f114,mat);
obj->fE8 |= 2;
}
}

#ifdef TARGET_PC
void * SlgUnitSagiittaStateAtkSpecial2_ctor(BattleTargets8012 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitSagiittaStateAtkSpecial2_ctor(BattleTargets8012 *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitSagiittaStateAtkSpecial2_ctor(BattleTargets8012 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSagiittaStateAtkSpecial2_ctor(BattleTargets8012 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
#endif
    extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkSpecial_ctor(arg0);
#endif
    arg0->f10 = SlgUnitSagiittaStateAtkSpecial2_vtbl;
    arg0->f34 = &SlgUnitSagiittaStateAtkSpecial2_vtbl[14];
    arg0->f48 |= 0x20;
    arg0->fAC = 0.0f;
    arg0->fA8 = gSlgWork->fBB0;
    arg0->fA4 = gSlgWork->fBB4;
    return arg0;
}

void SlgUnitSagiittaStateAtkSpecial2_Kill(BattleTargets8012 *arg0) {
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    
    void *obj;
    u32 i;

    SlgUnitStateAtkSpecial_Kill(arg0);
    obj = (void *) gSlgMain != NULL ? gSlgMain->f88 : NULL;
    for (i = 0; i < (u32) arg0->fA8; i++) {
        if (obj != NULL) {
            SlgUnitSys_AddDamage(obj, arg0->f4C->f90, arg0->fA4[i]->f90, 0, 1, 0.0f, fn_801AFD10(obj, arg0->f4C, arg0->fA4[i], 1, 0, 1), 0.0f);
        }
        SlgUnit_RestoreMotion((s32) arg0->fA4[i]);
        if (arg0->fA4[i]->f94 == 0x75) {
            arg0->fA4[i]->fB0 &= ~4;
        }
    }
    SlgUnitSys_FlushDamage(obj, 0);
}

void SlgUnitSagiittaStateAtkSpecial2_Phase2Pre(BattleTargets8012 *arg0) {

    M2C_UNK HyObject_SetFrame(s32, f32);
#ifdef TARGET_PC
    M2C_UNK IzTask_Phase2Pre(void *);
#else
    M2C_UNK IzTask_Phase2Pre();
#endif
    u32 i;
    SlgUnit *e;
    f32 add;
    s32 type;

#ifdef TARGET_PC
    IzTask_Phase2Pre(arg0);
#else
    IzTask_Phase2Pre();
#endif
    if (arg0->fAC > 0.0f) {
        for (i = 0; i < (u32)arg0->fA8; i++) {
            e = arg0->fA4[i];
            if (e->f94 == 0x1770 && ((u32)e->fAC & 2) == 1) {
                continue;
            }
            if (IsTypeCategory(e->f94, 0)) {
                continue;
            }
            if (IsTypeCategory(arg0->fA4[i]->f94, 7)) {
                continue;
            }
            if (IsTypeCategory(arg0->fA4[i]->f94, 3)) {
                continue;
            }
            if (IsTypeCategory(arg0->fA4[i]->f94, 5)) {
                continue;
            }
            if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                add = 0.0f;
            } else {
                add = gSlgRoot->f50;
            }
            arg0->fA4[i]->f1C8 += add;
            if (arg0->fA4[i]->f1C8 >= arg0->fAC - 1.0f) {
                arg0->fA4[i]->f1C8 = arg0->fAC - 1.0f;
                e = arg0->fA4[i];
                type = e->f94;
                if (type == 0x74) goto set_flag; /* goto ladder: a switch compiles to a different compare sequence */
                if (type != 0x75) goto flag_done;
set_flag:
                e->fB0 |= 4;
flag_done:;
            }
            e = arg0->fA4[i];
            if (e->f1C8 < 0.0f) {
                HyObject_SetFrame(e->f1A8, 0.0f);
            } else {
                HyObject_SetFrame(e->f1A8, e->f1C8);
            }
        }
    }
}

/* the unit's f224 object and its target link (SlgUnitSagiittaStateAtkSpecial2_OnMessage) */
typedef struct TargetLink8012 { u8 p0[0x38]; void *f38; } TargetLink8012;
typedef struct TargetSub8012 { u8 p0[0x24]; u32 f24; TargetLink8012 *f28; } TargetSub8012;
static inline void *fn_8012841C_GetTarget(TargetSub8012 *sub) {
    TargetLink8012 *p = sub->f28;
    if (p == NULL || sub->f24 <= 0xE) {
        return NULL;
    }
    return p->f38;
}

void SlgUnitSagiittaStateAtkSpecial2_OnMessage(BattleTargets8012 *arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    f32 HyMotion_GetFrameCount(s32);
    f32 IzFRand(f32);
    M2C_UNK SlgUnit_SetMotion(void *, s32);

    s32 obj;
    u32 off;
    u32 i;
    f32 base;
    s32 flag;
    s32 id;

    if (arg1 == 0x35) {
        obj = (s32)fn_8012841C_GetTarget((TargetSub8012 *)arg0->f4C->f224);
        if (obj != 0) {
            arg0->fAC = HyMotion_GetFrameCount(obj);
            base = -80.0f;
            for (i = 0, off = 0; i < (u32)arg0->fA8; off += 4, i++) {
#define E(i) (*(SlgUnit **)((u8 *)arg0->fA4 + off))
                if (E(i)->f94 == 0x1770 && !((u32)E(i)->fAC & 2)) {
                    goto apply;
                }
                flag = SlgGetCharCategory(E(i)->f94) == 0;
                if (flag) continue;
                flag = SlgGetCharCategory(E(i)->f94) == 7;
                if (flag) continue;
                flag = SlgGetCharCategory(E(i)->f94) == 3;
                if (flag) continue;
                flag = SlgGetCharCategory(E(i)->f94) == 5;
                if (flag) continue;
                flag = SlgGetCharCategory(E(i)->f94) == 4;
                if (flag) {
                    id = E(i)->f94;
                    if (id != 0x2712 && id != 0x2713) continue;
                }
            apply:
                SlgUnit_SetMotion(E(i), obj);
                E(i)->f1C8 = base + IzFRand(20.0f);
#undef E
            }
        }
    }
}

void SlgUnitSagiittaStateAtkSpecial2_Slot78(BattleTargets8012 *arg0) {
    extern T_lbl_8056FF88 *gSlgMain;
    
    void *owner;
    u32 i;
    s32 b, a;
    f32 lim, step, sub, add, mul, x;

    if ((void *) gSlgMain != NULL) {
        owner = gSlgMain->f88;
    } else {
        owner = NULL;
    }
    mul = 10.0f;
    add = 20.0f;
    (void)8.0f; /* creates the 8.0f literal here: the ROM's pool has it before 4.0f and 11.0f */
    sub = 4.0f;
    step = 1.0f;
    lim = 11.0f;
    for (i = 0; i < (u32) arg0->fA8; i++) {
        if ((arg0->fA4[i]->f94 != 0x1770 ||
             (arg0->fA4[i]->fAC & 2)) &&
            (SelectionIsInactive(arg0->fA4[i]) ||
             SelectionCodeIs(arg0->fA4[i], 7) ||
             SelectionCodeIs(arg0->fA4[i], 3))) {
            for (x = 1.0f; x <= lim; x += step) {
                b = arg0->fA4[i]->f90;
                a = arg0->f4C->f90;
                SlgUnitSys_AddDamage(owner, a, b, 0, 1,
                    (mul * x + add) + IzFRand(8.0f) - sub, 0.0f, 0.0f);
            }
        }
    }
}
/* ---- moved from auto/text_80128778.c (functions 0x80128778-0x80128CFC: same original file) ---- */

#ifdef TARGET_PC
void *SlgUnitSagiittaStateAtkSpecial_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSagiittaStateAtkSpecial_ctor(void *arg0) {
#endif
    static const ActorPreset tbl0[5] = {
        {1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
        {2000, 0, 0.0f, 0.0f, 200.0f, 0, 0},
        {4000, 0, 0.0f, 500.0f, 650.0f, 0, 0},
        {5000, 0, 0.0f, 700.0f, 650.0f, 0, 0},
        {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0},
    };
    static const ActorPreset tbl1[57] = {
        {1000, 0, 0.0f, 790.0f, 130.0f, 0, 0},
        {1002, 0, -450.0f, 480.0f, 400.0f, 0, 0},
        {1003, 0, 400.0f, 420.0f, 360.0f, 0, 0},
        {1001, 0, 0.0f, 650.0f, 200.0f, 0, 0},
        {1004, 0, 0.0f, 600.0f, -180.0f, 0, 0x8000},
        {1008, 0, 0.0f, 790.0f, 130.0f, 0, 0},
        {1005, 0, 0.0f, 255.0f, 0.0f, 0, 0},
        {1006, 0, -50.0f, 100.0f, 50.0f, 0, -3640},
        {1007, 0, 0.0f, 365.0f, 250.0f, 0, 0},
        {1010, 0, -190.0f, 390.0f, 11.0f, 0, -2730},
        {1009, 0, 190.0f, 390.0f, 11.0f, 0, 2730},
        {1013, 0, 0.0f, 490.0f, -120.0f, 0, 0x8000},
        {2000, 0, 0.0f, 170.0f, 8.0f, 0, 0},
        {2002, 0, -15.0f, 230.0f, 15.0f, 0, 0},
        {2001, 0, 40.0f, 196.0f, 10.0f, 0, 16384},
        {2005, 0, 0.0f, 160.0f, -112.0f, 0, -16384},
        {2006, 0, 0.0f, 170.0f, -183.0f, 0, -16384},
        {2007, 0, 0.0f, 193.0f, -252.0f, 0, -16384},
        {2008, 0, 0.0f, 205.0f, -324.0f, 0, -16384},
        {2009, 0, 0.0f, 194.0f, -395.0f, 0, -16384},
        {2003, 0, 0.0f, 167.0f, -443.0f, 0, -13653},
        {4000, 0, 0.0f, 587.0f, 160.0f, 0, 0},
        {4001, 0, 0.0f, 868.0f, 69.0f, 0, 0},
        {4003, 0, 367.0f, 810.0f, -264.0f, 0, 4551},
        {4004, 0, -367.0f, 810.0f, -264.0f, 0, 2730},
        {4010, 0, 0.0f, 587.0f, 160.0f, 0, 3640},
        {4011, 0, -125.0f, 587.0f, 125.0f, 0, -4551},
        {4012, 0, -160.0f, 587.0f, 0.0f, 0, -12743},
        {4013, 0, -125.0f, 587.0f, -125.0f, 0, -25486},
        {4006, 0, 0.0f, 587.0f, -160.0f, 0, -29127},
        {4007, 0, 125.0f, 587.0f, -135.0f, 0, 30947},
        {4008, 0, 160.0f, 587.0f, 0.0f, 0, 20024},
        {4009, 0, 130.0f, 587.0f, 135.0f, 0, 8192},
        {4002, 0, -225.0f, 100.0f, 10.0f, 0, 0},
        {5000, 0, 0.0f, 950.0f, 130.0f, 0, 0},
        {5006, 0, 0.0f, 650.0f, -185.0f, 0, 0x8000},
        {5007, 0, 0.0f, 550.0f, 100.0f, 0, 0},
        {5001, 0, 0.0f, 950.0f, 130.0f, 0, 0},
        {5003, 0, -400.0f, 200.0f, 81.0f, 0, -10922},
        {5005, 0, -370.0f, 250.0f, -87.0f, 0, -21845},
        {5002, 0, 400.0f, 200.0f, 81.0f, 0, 10922},
        {5004, 0, 370.0f, 250.0f, -87.0f, 0, 21845},
        {7004, 0, -224.0f, -420.0f, 148.0f, 0, 0},
        {7005, 0, -418.0f, -200.0f, 54.0f, 0, 0},
        {7006, 0, -20.0f, -350.0f, 168.0f, 0, 0},
        {7001, 0, 224.0f, -420.0f, 148.0f, 0, 0},
        {7002, 0, 418.0f, -200.0f, 54.0f, 0, 0},
        {7003, 0, 20.0f, -350.0f, 168.0f, 0, 0},
        {7008, 0, -198.0f, 544.0f, -40.0f, 0, 0},
        {7007, 0, 198.0f, 544.0f, -40.0f, 0, 0},
        {7010, 0, -454.0f, 52.0f, -67.0f, 0, 0},
        {7009, 0, 454.0f, 52.0f, -67.0f, 0, 3640},
        {7012, 0, -258.0f, -970.0f, 0.0f, 0, -6371},
        {7011, 0, 300.0f, -970.0f, 40.0f, 0, 10922},
        {7013, 0, 0.0f, -1100.0f, -70.0f, 0, 0},
        {7014, 0, 0.0f, -2.0f, 36.0f, 0, 0},
        {7000, 0, 100.0f, 0.0f, -400.0f, 0, 0},
    };
    static const ActorPreset tbl2[1] = {
        {0, 0, 0.0f, 0.0f, 550.0f, 0, 0},
    };
    static const ActorPreset tbl3[1] = {
        {0, 0, 0.0f, -10.0f, 0.0f, 0, 0},
    };
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
#endif
    u8 *vtable; SlgUnitSagiittaStateAtkSpecial *obj = (SlgUnitSagiittaStateAtkSpecial *)arg0;

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkSpecial_ctor(arg0);
#endif
    vtable = ((u8 *)SlgUnitSagiittaStateAtkSpecial_vtbl);
    obj->f10 = vtable;
    obj->f34.f0 = vtable + 0x38;
    obj->f68 = PC_CAST(struct Obj80405540_f80 *)(void *)tbl0;
    obj->f6C = 5;
    obj->f70 = PC_CAST(struct Obj80405540_f80 *)(void *)tbl1;
    obj->f74 = 0x39;
    obj->f78 = PC_CAST(struct Obj80405540_f80 *)(void *)tbl2;
    obj->f7C = PC_CAST(struct Obj80405540_f80 *)(void *)tbl3;
    obj->fA4 = -1;
    obj->fA8 = -1;
    return arg0;
}

#pragma cplusplus on
extern "C" void SlgUnitSagiittaStateAtkSpecial_Kill(SlgUnitSagiittaStateAtkSpecial *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
    if (arg0->f4C != NULL) {
        SlgUnit_StopVibration((s32)arg0->f4C);
    }
    SlgUnitStateAtkSpecial_Kill(arg0);
}
extern "C" void SlgUnitSagiittaStateAtkSpecial_Phase2Pre(SlgUnitSagiittaStateAtkSpecial *arg0) {
    IzTask_Phase2Pre(arg0);
    if (arg0->fA4 >= 0 && --arg0->fA4 < 0 &&
        arg0->f4C != NULL) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    }
    if (arg0->fA8 >= 0 && --arg0->fA8 < 0 &&
        arg0->f4C != NULL) {
        Actor_Call19C8(arg0->f4C, 0x14);
    }
}
#pragma cplusplus reset

void SlgUnitSagiittaStateAtkSpecial_Slot78(SlgUnitSagiittaStateAtkSpecial *arg0) {
    arg0->fA4 = 0x39;
    arg0->fA8 = 0x5A;
}

M2C_UNK SlgUnitSagiitta_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSagiittaStateMove_dtor(SlgUnitSagiittaStateMove *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSagiittaStateJump_dtor(SlgUnitSagiittaStateJump *arg0, s32 arg1) {
    M2C_UNK IzKeyCurve_dtor(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            IzKeyCurve_dtor(&arg0->f60, -1);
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

M2C_UNK SlgUnitSagiittaStateAtkNormal2_dtor(SlgUnitSagiittaStateAtkNormal2 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSagiittaStateAtkNormal_dtor(SlgUnitSagiittaStateAtkNormal *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSagiittaStateAtkSpecial2_dtor(SlgUnitSagiittaStateAtkSpecial2 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSagiittaStateAtkSpecial_dtor(SlgUnitSagiittaStateAtkSpecial *arg0, s32 arg1) {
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

void SlgUnitSagiitta_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSagiitta_dtor(SlgUnit *, s32);
    SlgUnitSagiitta_dtor(PC_CAST(SlgUnit *)(void *)(arg0 - 0x34), arg1);
}

void SlgUnitSagiittaStateMove_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSagiittaStateMove_dtor(SlgUnitSagiittaStateMove *, s32);
    SlgUnitSagiittaStateMove_dtor(PC_CAST(SlgUnitSagiittaStateMove *)(void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitSagiittaStateMove_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitSagiittaStateMove_OnMessage((SlgUnitSagiittaStateMove *)(arg0 - 0x34), arg1);
#else
void SlgUnitSagiittaStateMove_OnMessageThunk(s32 arg0) {
    ((M2C_UNK (*)())SlgUnitSagiittaStateMove_OnMessage)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitSagiittaStateJump_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSagiittaStateJump_dtor(SlgUnitSagiittaStateJump *, s32);
    SlgUnitSagiittaStateJump_dtor((SlgUnitSagiittaStateJump *)(arg0 - 0x34), arg1);
#else
void SlgUnitSagiittaStateJump_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitSagiittaStateJump_dtor();
    SlgUnitSagiittaStateJump_dtor(arg0 - 0x34);
#endif
}

void SlgUnitSagiittaStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSagiittaStateAtkNormal2_dtor(SlgUnitSagiittaStateAtkNormal2 *, s32);
    SlgUnitSagiittaStateAtkNormal2_dtor(PC_CAST(SlgUnitSagiittaStateAtkNormal2 *)(void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitSagiittaStateAtkNormal2_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitSagiittaStateAtkNormal2_OnMessage((SlgUnitSagiittaStateAtkNormal2 *)(arg0 - 0x34), arg1);
#else
void SlgUnitSagiittaStateAtkNormal2_OnMessageThunk(s32 arg0) {
    ((void (*)())SlgUnitSagiittaStateAtkNormal2_OnMessage)(arg0 - 0x34);
#endif
}

void SlgUnitSagiittaStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSagiittaStateAtkNormal_dtor(SlgUnitSagiittaStateAtkNormal *, s32);
    SlgUnitSagiittaStateAtkNormal_dtor(PC_CAST(SlgUnitSagiittaStateAtkNormal *)(void *)(arg0 - 0x34), arg1);
}

void SlgUnitSagiittaStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    void SlgUnitSagiittaStateAtkNormal_OnMessage(BattleCursor8012 *, s32);
    SlgUnitSagiittaStateAtkNormal_OnMessage((BattleCursor8012 *)(arg0 - 0x34), arg1);
#else
    void SlgUnitSagiittaStateAtkNormal_OnMessage();
    SlgUnitSagiittaStateAtkNormal_OnMessage(arg0 - 0x34, arg1);
#endif
}

#ifdef TARGET_PC
void SlgUnitSagiittaStateAtkSpecial2_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSagiittaStateAtkSpecial2_dtor(SlgUnitSagiittaStateAtkSpecial2 *, s32);
    SlgUnitSagiittaStateAtkSpecial2_dtor((SlgUnitSagiittaStateAtkSpecial2 *)(arg0 - 0x34), arg1);
#else
void SlgUnitSagiittaStateAtkSpecial2_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitSagiittaStateAtkSpecial2_dtor();
    SlgUnitSagiittaStateAtkSpecial2_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitSagiittaStateAtkSpecial2_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitSagiittaStateAtkSpecial2_OnMessage((BattleTargets8012 *)(arg0 - 0x34), arg1);
#else
void SlgUnitSagiittaStateAtkSpecial2_OnMessageThunk(s32 arg0) {
    ((void (*)())SlgUnitSagiittaStateAtkSpecial2_OnMessage)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitSagiittaStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSagiittaStateAtkSpecial_dtor(SlgUnitSagiittaStateAtkSpecial *, s32);
    SlgUnitSagiittaStateAtkSpecial_dtor((SlgUnitSagiittaStateAtkSpecial *)(arg0 - 0x34), arg1);
#else
void SlgUnitSagiittaStateAtkSpecial_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitSagiittaStateAtkSpecial_dtor();
    SlgUnitSagiittaStateAtkSpecial_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitTaiga_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTaiga_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
#ifdef TARGET_PC
    void *SlgUnitTaiga_ctor(void *, void *, s32, s32, s32);
#else
    void *SlgUnitTaiga_ctor();
#endif
    void *temp_r3;

    temp_r3 = ((void * (*)(s32))GnkTask_New)(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitTaiga_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}
/* ---- end of moved functions (pragma state balanced) ---- */

#ifdef TARGET_PC
void * SlgUnitTaiga_ctor(void *arg0, void *, s32, s32, s32);
#else
void * SlgUnitTaiga_ctor(void *arg0);
#endif

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

M2C_UNK SlgUnit_SlotB0(void *);

/* data (moved from auto_data/rodata_803BE900.c): SlgUnitSagiittaStateAtkNormal2_OnMessage's [type][kind] table, after SlgUnitSagiittaStateAtkSpecial_ctor's tables */
const f32 lbl_803BE900[15] = {
    6.0f, 8.0f, 10.0f,
    7.0f, 9.0f, 11.0f,
    6.0f, 8.0f, 10.0f,
    10.0f, 12.0f, 14.0f,
    18.0f, 20.0f, 22.0f
};

/* data (moved from auto_data/data_803FDAB0.c) */
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateAtkSpecial_Phase1Pre();
extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void SlgUnitStateAtkSpecial_Slot80();
extern void SlgUnitStateJump_Kill();
extern void SlgUnitStateJump_Phase2Pre();
extern void SlgUnitStateJump_Phase3Pre();
extern void SlgUnitStateMove_Slot4C();
extern void SlgUnitStateMove_Phase2Pre();
extern void SlgUnitStateMove_Phase3Pre();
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
extern void SlgUnitStateBase_Phase4Pre();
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
void *SlgUnitSagiittaStateAtkSpecial_vtbl[34] = {
    0, 0, (void *)SlgUnitSagiittaStateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitSagiittaStateAtkSpecial_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitSagiittaStateAtkSpecial_Kill, 0, 0,
    (void *)SlgUnitSagiittaStateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkSpecial_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C,
    (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C,
    (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitSagiittaStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C,
    (void *)SlgUnitStateAtkSpecial_Slot80, 0
};  /* 0x803FE050 size 0x88 */
void *SlgUnitSagiittaStateAtkSpecial2_vtbl[34] = {
    0, 0, (void *)SlgUnitSagiittaStateAtkSpecial2_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitSagiittaStateAtkSpecial2_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitSagiittaStateAtkSpecial2_Kill, 0, 0,
    (void *)SlgUnitSagiittaStateAtkSpecial2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitSagiittaStateAtkSpecial2_OnMessageThunk, (void *)SlgUnitStateAtkSpecial_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C,
    (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C,
    (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitSagiittaStateAtkSpecial2_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C,
    (void *)SlgUnitStateAtkSpecial_Slot80, (void *)SlgUnitSagiittaStateAtkSpecial2_OnMessage
};  /* 0x803FE0D8 size 0x88 */
void *SlgUnitSagiittaStateAtkNormal_vtbl[24] = {
    0, 0, (void *)SlgUnitSagiittaStateAtkNormal_dtor, (void *)SlgUnitSagiittaStateAtkNormal_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitSagiittaStateAtkNormal_Kill, 0, 0,
    (void *)SlgUnitSagiittaStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitSagiittaStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitSagiittaStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitSagiittaStateAtkNormal_OnMessage
};  /* 0x803FE160 size 0x60 */
void *SlgUnitSagiittaStateAtkNormal2_vtbl[24] = {
    0, 0, (void *)SlgUnitSagiittaStateAtkNormal2_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitSagiittaStateAtkNormal2_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, 0, 0,
    (void *)SlgUnitSagiittaStateAtkNormal2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitSagiittaStateAtkNormal2_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitSagiittaStateAtkNormal2_OnMessage
};  /* 0x803FE1C0 size 0x60 */
void *SlgUnitSagiittaStateJump_vtbl[22] = {
    0, 0, (void *)SlgUnitSagiittaStateJump_dtor, (void *)SlgUnitSagiittaStateJump_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitStateJump_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateJump_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitStateJump_Kill, 0, 0,
    (void *)SlgUnitSagiittaStateJump_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitSagiittaStateJump_Exit,
    (void *)SlgUnitStateBase_CanChangeState, 0
};  /* 0x803FE220 size 0x58 */
void *SlgUnitSagiittaStateMove_vtbl[22] = {
    0, 0, (void *)SlgUnitSagiittaStateMove_dtor, (void *)SlgUnitSagiittaStateMove_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitStateMove_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateMove_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitSagiittaStateMove_Kill, 0, 0,
    (void *)SlgUnitSagiittaStateMove_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitSagiittaStateMove_OnMessageThunk, (void *)SlgUnitStateMove_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitSagiittaStateMove_OnMessage
};  /* 0x803FE278 size 0x58 */
void *SlgUnitSagiitta_vtbl[58] = {
    0, 0, (void *)SlgUnitSagiitta_dtor, (void *)SlgUnit_Phase1Pre,
    (void *)SlgUnit_Phase1Post, (void *)SlgUnitSagiitta_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre,
    (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnit_Kill, 0, 0,
    (void *)SlgUnitSagiitta_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage,
    (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitSagiitta_CreateState,
    (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C,
    (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C,
    (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C,
    (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C,
    (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC,
    (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnitSagiitta_PlaySe, (void *)SlgUnitSagiitta_StopSe,
    (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision,
    (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar,
    (void *)SlgUnit_ResumeChar, 0
};  /* 0x803FE2D0 size 0xE8 */
