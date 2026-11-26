/* Functions from 0x8012DE60 to 0x801300FC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgThinkBase.h"
#include "cls/Obj803E70C4.h"
#include "cls/S801B27DC.h"
#include "cls/S80362BB0.h"
#include "cls/S801A67E0.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
void SlgUnit_RestoreMotion(void *);
M2C_UNK IzMtx_Copy(u32, u32);
/* structs of this unit (struct conversion, hgen) */
/* T8012EAAC_mgr: object behind SlgThinkMeteorite_ctor:mgr (inferred from its accesses, s51) */
#define T8012EAAC_mgr_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct T8012EAAC_mgr { T8012EAAC_mgr_MEMBERS } T8012EAAC_mgr;
/* T8012ED10_actor: object behind SlgThinkMeteorite_Phase2:actor (inferred from its accesses, s51) */
#define T8012ED10_actor_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x4C]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
typedef struct T8012ED10_actor { T8012ED10_actor_MEMBERS } T8012ED10_actor;
/* S_ActorSubResFDC48_8012DE60: first parameter of ActorSubResFDC48; merged: S_GetActorEffectId17888_8012DE60, S_SelValue8013AC4C_8012DE60 */
typedef struct S_ActorSubResFDC48_8012DE60 {
    u8 p0[0x21C];
    struct GnuMdlInfo *f21C;
} S_ActorSubResFDC48_8012DE60;
/* SlgUnitMeteoriteThinker: vtable SlgUnitMeteoriteThinker_vtbl (auto/text_8012DE60.c) */
typedef struct SlgUnitMeteoriteThinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
    u8 p50[0x244];
    s32 f294;
} SlgUnitMeteoriteThinker;
/* Slot8012DE60: one of the three 0x1C-byte meteorite slots of SlgUnitMeteorite / Actor8012DE60 at 0x4CC */
typedef struct Slot8012DE60 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Slot8012DE60;
/* SlgUnitMeteorite: vtable SlgUnitMeteorite_vtbl (auto/text_8012DE60.c) */
typedef struct SlgUnitMeteorite {
    u8 p0[0x4];
    u8 f4[0x18];
    u8 f1C[0x38];
    u32 f54;
    u8 p58[0x54];
    u32 fAC;
    u8 pB0[0x16C];
    struct GnuMdlInfo *f21C;
    u8 p220[0x2AC];
    Slot8012DE60 f4CC[3];
    u32 f520;
    u32 f524;
    s32 f528;
    struct Obj803FEF88_f52C *f52C;
    Obj80406E20V *f530;
    u8 p534[0x4];
    struct Obj803FEF88_f538 *f538[3];
    s32 f544;
    s32 f548;
    s32 f54C;
    s32 f550;
} SlgUnitMeteorite;
/* T8012ED10_v1: first parameter of pointer type inferred from use (tinf): SlgThinkMeteorite_Phase2:v0, pointer type inferred from use (tinf): SlgThinkMeteorite_Phase2:v1, pointer type inferred from use (tinf): SlgThinkMeteorite_Phase2:v4 */
typedef struct T8012ED10_v1 { union { f32 f0; u32 f0_1; }; union { f32 f4; u32 f4_1; }; union { f32 f8; u32 f8_1; }; u32 fC; } T8012ED10_v1;
#include "cls/SlgWorkRef.h"
#include "cls/SlgThinkCtrl.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FEF88_f538 Obj803FEF88_f538;
typedef struct Obj803FEF88_f52C Obj803FEF88_f52C;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_8012E650_obj T_fn_8012E650_obj;
typedef struct T_Cam8CSub50_c T_Cam8CSub50_c;
typedef struct T_fn_8012ED10_value T_fn_8012ED10_value;
typedef struct T_fn_8012ED10_o3 T_fn_8012ED10_o3;
typedef struct T_fn_8012ED10_cam T_fn_8012ED10_cam;
typedef struct T_fn_8012ED10_o8 T_fn_8012ED10_o8;
typedef struct T_fn_8012FD78_work T_fn_8012FD78_work;
typedef struct T_Cam8CSub50_c_f50 T_Cam8CSub50_c_f50;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    void *f88; \
    void *f8C; \
    u8 p90[0x18]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x48]; \
    f32 f5C; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 f64[0x4]; \
    void *f68; \
    u8 p6C[0x1BC]; \
    void *f228[99]; \
    s32 f3B4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FEF88_f538_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30];
struct Obj803FEF88_f538 { Obj803FEF88_f538_MEMBERS };
#define Obj803FEF88_f52C_MEMBERS \
    u8 p0[0x88]; \
    f32 f88;
struct Obj803FEF88_f52C { Obj803FEF88_f52C_MEMBERS };
typedef struct T_lbl_8056FFBC_f60 {
    u8 p0[0x48];
    u8 f48[0xAC];
    u32 fF4;
    u8 pF8[0xC];
    u8 f104[0x4];
} T_lbl_8056FFBC_f60;
typedef struct T_fn_8012E650_obj {
    u8 p0[0x14];
    u8 f14[0x28];
    struct SlgCollisionObj **f3C;
} T_fn_8012E650_obj;
#define T_Cam8CSub50_c_MEMBERS \
    u8 p0[0x50]; \
    struct T_Cam8CSub50_c_f50 *f50;
struct T_Cam8CSub50_c { T_Cam8CSub50_c_MEMBERS };
#define T_fn_8012ED10_value_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_8012ED10_value { T_fn_8012ED10_value_MEMBERS };
#define T_fn_8012ED10_o3_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x14]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_8012ED10_o3 { T_fn_8012ED10_o3_MEMBERS };
#define T_fn_8012ED10_cam_MEMBERS \
    u8 p0[0x50]; \
    void *f50;
struct T_fn_8012ED10_cam { T_fn_8012ED10_cam_MEMBERS };
#define T_fn_8012ED10_o8_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4;
struct T_fn_8012ED10_o8 { T_fn_8012ED10_o8_MEMBERS };
#define T_fn_8012FD78_work_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C; \
    u8 p20[0x8]; \
    u8 f28[0x34]; \
    s16 f5C; \
    s16 f5E; \
    u8 p60[0x4];
struct T_fn_8012FD78_work { T_fn_8012FD78_work_MEMBERS };
#define T_Cam8CSub50_c_f50_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    f32 fCC[4]; \
    u8 pDC[0x168]; \
    u8 f244[0x24];
struct T_Cam8CSub50_c_f50 { T_Cam8CSub50_c_f50_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
M2C_UNK SlgUnit_Vibrate(void *, s32);
#ifdef TARGET_PC
s32 SlgUnits_FindByCharId(void *, s32, s32);
#else
s32 SlgUnits_FindByCharId(s32, s32, s32);
#endif

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

void IzMtx_GetTrans(void *, void *);

void fn_801BFED8(void *, s16);

static inline void VecSet80136CB0(f32 *out, f32 x, f32 y, f32 z, f32 w) { out[0]=x; out[1]=y; out[2]=z; out[3]=w; }

u32 SlgUnit_RemapResId(void *, s32);

typedef struct ActorPos8013E914 {
    u8 pad0[0xA4];
    u32 flagsA4;
    u8 padA8[8];
    u32 flagsB0;
    u8 padB4[8];
    f32 x, y, z, w;
} ActorPos8013E914;
static inline void SetPos8013E914(ActorPos8013E914 *p, f32 x, f32 y, f32 z, f32 w) {
    ActorPos8013E914 *a = p;
    a->x = x;
    a->y = y;
    a->z = z;
    a->w = w;
    a->flagsA4 |= 0x2000000;
    a->flagsB0 |= 0x40;
}
static inline void AddPos8013E914(ActorPos8013E914 *p, f32 x, f32 y, f32 z) {
    ActorPos8013E914 *a = p;
    extern const f32 lbl_80572BCC;
    SetPos8013E914(p, a->x + x, a->y + y, a->z + z, lbl_80572BCC);
}

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

s32 GnkNew(s32);

static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); }
static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

static inline void ActorVt_v18(Obj80406E20V *obj, s32 value) { obj->m8019A3D0(value); }

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

static inline s32 GetActorEffectId17888(S_ActorSubResFDC48_8012DE60 *owner, s32 id, u32 n) {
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
        return (s32)&entry->f4_p[n];
    }
    return 0;
}

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_8012DE60 *owner, s32 id) {
    u32 SlgUnit_RemapResId(void *, s32);
    GnuMdlInfo *table;
    GnuMdlInfo_entry *entry;
    u32 index;
    if (!owner->f21C) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];

    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

static inline S801B27DC *FindObject(s32 id) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgUnits_FindByCharId(void *, s32, s32);
    return (S801B27DC *) SlgUnits_FindByCharId(gSlgWork->f64, id, (long)0);
}

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

/* Spots803BF048: the 25 meteorite target points (Vec4), stored as their bit patterns */
typedef union Spots803BF048 { u32 w[100]; Vec4 v[25]; } Spots803BF048;
extern const Spots803BF048 lbl_803BF048;
extern const f32 lbl_80572BC8;
    extern const f32 lbl_80572C00; extern const f32 lbl_80572C04;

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

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_CreateState(void);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgVoiceMan_Play(s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

#include "Actor801A3E10.h"
#pragma push
/* SlgUnitMeteorite_ctor is a C++ constructor (compiled as __ct__13Actor8012DE60FlllPv, aliased to SlgUnitMeteorite_ctor in
   ldscript.tpl): the base constructor SlgUnit_ctor gets this constructor's own arguments, then the compiler's two
   vtable stores (SlgUnitMeteorite_vtbl, +0x38), then the body. */
extern const f32 lbl_80572BCC; extern const f32 lbl_80572BD0; extern const f32 lbl_80572BD4;
s32 SlgMapSys_FindKind9Part(s32, s32, s32);
s32 HyObject_ctor2(s32, s32);


struct Actor8012DE60 : Actor801A3E10 {
    Slot8012DE60 unk4CC[3];
    u32 unk520;
    s32 unk524;
    s32 unk528;
    s32 unk52C;
    s32 unk530;
    s32 unk534;
    s32 unk538[3];
    s32 unk544;
    s32 unk548;
    s32 unk54C;
    s32 unk550;
    Actor8012DE60(s32 arg1, s32 arg2, s32 arg3, void *arg4);
#ifdef TARGET_PC
    void v00() { return SWV_VFN(swv_vt_ActorA801A3E10, 0x8, void (*)(void *))((void *)this); }
#else
    virtual void v00();
#endif
};
#ifdef TARGET_PC
extern void *swv_SlgUnitMeteorite_vtbl[] SWV_CSYM("SlgUnitMeteorite_vtbl");
/* ldscript.tpl: SlgUnitMeteorite_ctor = the C++ constructor (an mwcc constructor returns this) */
extern "C" void *SlgUnitMeteorite_ctor(void *p, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    return SWV_PLACE(p) Actor8012DE60(arg1, arg2, arg3, arg4);
}
#endif
Actor8012DE60::Actor8012DE60(s32 arg1, s32 arg2, s32 arg3, void *arg4) : Actor801A3E10(arg1, arg2, arg3, arg4) {
#ifdef TARGET_PC
    swv_vt_ActorA801A3E10 = swv_SlgUnitMeteorite_vtbl;               /* __vt__13Actor8012DE60 = SlgUnitMeteorite_vtbl */
    swv_vt_ActorB801A3E10 = (u8 *)swv_SlgUnitMeteorite_vtbl + 0x38;
#endif
    s32 *arr;
    s32 v;
    s32 p;
    s32 i;

    unk52C = 0;
    unk534 = 0;
    unk530 = 0;
    unk544 = 0;
    unk548 = 0;
    unk54C = 1;
    unk550 = 1;
    unk524 = 0;
    unk520 = 0;
    unk528 = 0;
    for (i = 0; i < 3; i++) {
        unk4CC[i].x = unk4CC[i].y = unk4CC[i].z = lbl_80572BC8;
        unk4CC[i].w = lbl_80572BCC;
        unk4CC[i].unk10 = 0;
        unk4CC[i].unk14 = -1;
        unk4CC[i].unk18 = -1;
        unk538[i] = 0;
    }
    unk52C = SlgMapSys_FindKind9Part((void *) gSlgMain != NULL ? gSlgMain->f80 : 0, 0, 0);
    arr = f220->f18;
    if (arr == NULL || f220->f14 == 0) {
        v = 0;
    } else {
        v = *arr;
    }
    unk534 = v;
    if (v != 0) {
        p = (s32) GnkNew(0x150);
        if (p != 0) {
            p = HyObject_ctor2(p, unk534);
        }
        unk530 = p;
    } else {
        f4 |= 0x40000000;
    }
    unk4CC[0].x = lbl_80572BD0;
    unk4CC[0].y = lbl_80572BC8;
    unk4CC[0].z = lbl_80572BD4;
    unk4CC[0].w = lbl_80572BCC;
    unk4CC[0].unk10 = 1;
    unk4CC[0].unk14 = 2;
    unk4CC[0].unk18 = 1;
    unk520 |= 2;
}
#pragma pop

void *SlgUnitMeteorite_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    extern void *SlgUnitMeteoriteThinker_vtbl[];
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x298);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitMeteoriteThinker_vtbl);
        temp_r3->f34 = &SlgUnitMeteoriteThinker_vtbl[14];
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

void SlgUnitMeteorite_Kill(SlgUnitMeteorite *arg0) {
    Obj80406E20V *obj;

    SlgUnit_DeleteAbk((s32)arg0, 0x4E20);
    SlgUnit_DeleteAbk((s32)arg0, 0x4E21);
    SlgUnit_DeleteAbk((s32)arg0, 0x4E22);
    SlgUnit_DeleteAbk((s32)arg0, 0x4E23);
    SlgUnit_DeleteAbk((s32)arg0, 0x4E24);
    arg0->f538[0] = 0;
    arg0->f538[1] = 0;
    arg0->f538[2] = 0;
    SlgUnit_Kill((s32)arg0);
    obj = arg0->f530;
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->f530 = 0;
    }
}

void SlgUnitMeteorite_Phase2Pre(SlgUnitMeteorite *arg0) {
    extern T_lbl_8056FF88 *gSlgMain;
    M2C_UNK IzTask_Phase2Pre(void *);
    void fn_8012E650(SlgUnitMeteorite *);
    void *SlgMapSys_GetFieldCollision(s32, s32);
    s32 AbkPlayer_GetSceneRootHyObject(void *, s32);
    M2C_UNK SlgMapCollision_UpdateTransform(void *);
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK AbkPlayer_Calc(s32, f32);
    SlgMapCollision *temp_r31;
    s32 temp_r3;
    Obj803FEF88_f52C *temp_r3_2;

    IzTask_Phase2Pre(arg0);
    if (arg0->f548 != 0) {
        fn_8012E650(arg0);
    }
    if (arg0->f544 == 0) {
        if (gSlgMain != 0) {
            temp_r3 = gSlgMain->f80;
        } else {
            temp_r3 = 0;
        }
        temp_r31 = (SlgMapCollision *)SlgMapSys_GetFieldCollision(temp_r3, 0);
        temp_r3 = AbkPlayer_GetSceneRootHyObject((void *) arg0->f52C, 0);
        if (temp_r31 != NULL && temp_r3 != 0) {
            temp_r31->f34 = temp_r3;
            SlgMapCollision_UpdateTransform(temp_r31);
            arg0->f544 = 1;
            GnkPrintf((void *) "[SLG][Map13] Renew Primitive Collisioin.");
        }
    }
    temp_r3_2 = arg0->f52C;
    if (temp_r3_2 != NULL) {
        AbkPlayer_Calc((s32) temp_r3_2, temp_r3_2->f88);
    }
}

void SlgUnitMeteorite_Phase3Pre(SlgUnitMeteorite *arg0) {
M2C_UNK SlgUnit_Phase3Pre(void *);
f32 fn_801BC04C(void *);
M2C_UNK HyEnv_PushAttr(void *);
M2C_UNK HyEnv_PushLight(void *);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyEnv_PopLight(void *);
M2C_UNK HyEnv_PopAttr(void *);
M2C_UNK HyAttr_SetFlags(s32,s32,s32);
M2C_UNK GnkEnvSetDrawArg(s32,s32);
M2C_UNK AbkPlayer_Draw(s32);
M2C_UNK AbkPlayer_Update(s32);
M2C_UNK IzMtx_SetIdentity(void *);
M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801B4100(s32,s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
extern S80362BB0 *gHyCurrentEnv;
extern const f32 lbl_80572BD8;
f32 matrix[12];
SlgUnitMeteorite *p31;
SlgUnitMeteorite *p30;
Slot8012DE60 *p29;
s32 i;
u64 saved;
s32 value;
S80362BB0 *ctx;
f32 time;
Obj803FEF88_f538 *effect;
GnuMdlInfo_entry *entry;
GnuMdlInfo *table;
u32 index;
SlgUnit_Phase3Pre(arg0);
if(!arg0->f550 || gSlgWork->f5C<lbl_80572BD8 || fn_801BC04C(arg0)<lbl_80572BD8) return;
{
if(arg0->f52C) {
ctx=gHyCurrentEnv;
saved=(ctx->f120)->f42;
HyEnv_PushAttr(ctx); HyEnv_PushLight(ctx); HyEnv_CommitAttr(ctx);
(ctx->f120)->f42=3000;
time=gSlgWork->f5C;
HyEnv_CommitAttr(ctx);
(ctx->f120)->f3C=time;
HyEnv_CommitAttr(ctx);
HyAttr_SetFlags(((s32)ctx->f120),-1,16);
GnkEnvSetDrawArg(1,0);
AbkPlayer_Draw((s32)arg0->f52C);
HyEnv_PopLight(ctx); HyEnv_PopAttr(ctx);
AbkPlayer_Update((s32)arg0->f52C);
HyEnv_CommitAttr(ctx);
(ctx->f120)->f42=saved&0xFFFF;
}
p29=arg0->f4CC; i=0;
do {
if(arg0->f54C) {
s32 count=arg0->f4CC[i].unk18;
if(count>=1 && count<=arg0->f4CC[i].unk14) {
if(!arg0->f538[i]) {
if(!arg0->f21C) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x44); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(!entry->f9) value=0; else value=entry->f4; }
else value=0;
}
arg0->f538[i]=(Obj803FEF88_f538 *)SlgUnit_CreateAbkFromDesc(arg0,value,i+0x4E22,0);
}
IzMtx_SetIdentity(matrix);
IzMtx_CopyTranslate(matrix,matrix,p29);
effect=arg0->f538[i];
IzMtx_Copy((unsigned long)(effect->f114), (unsigned long)matrix);
effect->fE8|=2;
value=arg0->f4CC[i].unk14-arg0->f4CC[i].unk18+0x56CC;
fn_801B4074((s32)arg0,i+0x4E22,value,0);
fn_801B4100((s32)arg0,i+0x4E22,value-1);
}
}
i++; p29++;
}while(i<3);
}
}

s32 SlgUnitMeteorite_SuspendChar(SlgUnitMeteorite *arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy(arg1, (s32)arg0->f4CC, 0x60);
    return 0x60;
}

s32 SlgUnitMeteorite_ResumeChar(SlgUnitMeteorite *arg0, s32 arg1) {
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
    IzMemCopy((s32)arg0->f4CC, arg1, 0x60);
    arg0->f548 = 1;
    return 0x60;
}

void SlgUnitMeteorite_OnMessage(SlgUnitMeteorite *arg0,s32 arg1) {
#ifdef TARGET_PC
 M2C_UNK SlgUnit_OnMessage(s32, s32);
#else
 M2C_UNK SlgUnit_OnMessage(s32);
#endif
 M2C_UNK AbkPlayer_Calc(s32,f32);
 void SlgUnitMeteorite_UpdateTimers(SlgUnitMeteorite *);
 void SlgUnitMeteorite_Finish(SlgUnitMeteorite *);
 M2C_UNK SlgCameraSysSetMode(s32);
 M2C_UNK SlgUnit_DeleteAbk(s32,s32);
 extern T_lbl_8056FFBC *gSlgWork;
 Obj803FEF88_f52C *p;
#ifdef TARGET_PC
 SlgUnit_OnMessage((s32)arg0, arg1); /* PC: r4 = arg1 */
#else
 SlgUnit_OnMessage((s32)arg0);
#endif
 switch(arg1) {
 case 0:
 p=arg0->f52C;
 if(p) AbkPlayer_Calc((s32)p,p->f88);
 break;
 case 8:
 if(gSlgWork->f68==arg0) {
 SlgUnitMeteorite_UpdateTimers(arg0);SlgUnitMeteorite_Finish(arg0);
 } break;
 case 9:
 if(gSlgWork->f68==arg0) {
 arg0->f54&=0xFFFFBFFF;
 SlgCameraSysSetMode(1);
 } break;
 case 0x47: case 0x10:
 arg0->f550=0;
 case 0xC:
 if(gSlgWork->f68!=arg0) {
 arg0->f54C=0;
 SlgUnit_DeleteAbk((s32)arg0,0x4E22);
 SlgUnit_DeleteAbk((s32)arg0,0x4E23);
 SlgUnit_DeleteAbk((s32)arg0,0x4E24);
 arg0->f538[0]=0;
 arg0->f538[1]=0;
 arg0->f538[2]=0;
 } break;
 case 0x48: case 0x11:
 arg0->f550=1;
 case 0xD:
 if(gSlgWork->f68!=arg0)
 arg0->f54C=1;
 break;
 }
}

Slot8012DE60 *SlgUnitMeteorite_GetSlot(SlgUnitMeteorite *arg0, s32 arg1) {
    return &arg0->f4CC[arg1];
}

#pragma push
#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8012E650(SlgUnitMeteorite *arg0) {
    s32 AbkPlayer_GetSceneRootHyObject(void *, s32);
    void *SlgMapSys_GetFieldCollision(s32, s32);
    M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);
    u32 GnuCcol_FindShapeByNode(void *, s32, s32);
    void fn_80175294(void *);
    extern T_lbl_8056FF88 *gSlgMain;
    s32 a;
    u32 idx;
    T_fn_8012E650_obj *obj;
    s32 b;
    s32 i;
    SlgCollisionObj *e;

    a = AbkPlayer_GetSceneRootHyObject(((void *)arg0->f52C), 0);
    b = AbkPlayer_GetSceneRootHyObject(((void *)arg0->f52C), 1);
    if (a != 0 && b != 0) {
        obj = (T_fn_8012E650_obj *)SlgMapSys_GetFieldCollision(gSlgMain != 0 ? gSlgMain->f80 : 0, 0);
        for (i = 1; i < 0x1A; i++) {
            if (arg0->f524 & (1 << i)) {
                HyObject_SetNodeFlag(a, i, 1);
                HyObject_SetNodeFlag(b, i, 1);
                idx = GnuCcol_FindShapeByNode(obj->f14, i, 0);
            again:
                e = obj->f3C != NULL ? obj->f3C[idx] : 0;
                fn_80175294(e);
                e->f78 |= 4;
                switch (idx) {
                case 0: idx = 1; goto again;
                case 2: idx = 3; goto again;
                case 3: idx = 4; goto again;
                case 8: idx = 9; goto again;
                case 9: idx = 10; goto again;
                case 12: idx = 13; goto again;
                case 13: idx = 14; goto again;
                case 16: idx = 17; goto again;
                case 17: idx = 18; goto again;
                case 20: idx = 21; goto again;
                case 24: idx = 25; goto again;
                case 29: idx = 30; goto again;
                case 31: idx = 32; goto again;
                case 32: idx = 33; goto again;
                }
            }
        }
        arg0->f548 = 0;
    }
}
#pragma pop

void SlgUnitMeteorite_UpdateTimers(SlgUnitMeteorite *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    s32 i;

    i = 0;
    do {
        if (arg0->f4CC[i].unk18 >= 0) {
            if (--arg0->f4CC[i].unk18 == 0) {
                arg0->f524 |= 1 << arg0->f4CC[i].unk10;
                SlgUnit_DeleteAbk((s32)arg0, i + 0x4E22);
                arg0->f538[i] = 0;
            }
        }
        i++;
    } while (i < 3);

}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_8012E878(SlgUnitMeteorite *arg0, s32 arg1) {
    s32 AbkPlayer_GetSceneRootHyObject(void *, s32);
    void HyObject_GetNodeMatrix(s32, void *, s32);
    M2C_UNK IzMtx_SetIdentity(void *);
    extern const s32 lbl_803BEFD0[];
    f32 mat[12];
    SlgUnitMeteorite *base = arg0;
    s32 offset;
    s32 obj;
    s32 id = arg1;
    SlgUnitMeteorite *p;
    s32 i;
    i = 0;
    p = base;
    for (; i < 3; p = (SlgUnitMeteorite *)&p->f1C, i++) {
        if (p->f4CC[0].unk18 < 0) {
            offset = i * sizeof(Slot8012DE60);
            ((Slot8012DE60 *)((u8 *)base->f4CC + offset))->unk10 = id;
            ((Slot8012DE60 *)((u8 *)base->f4CC + offset))->unk14 = lbl_803BEFD0[id];
            ((Slot8012DE60 *)((u8 *)base->f4CC + offset))->unk18 = 3;
            obj = AbkPlayer_GetSceneRootHyObject(((void *)base->f52C), 0);
            if (!obj) return 0;
            IzMtx_SetIdentity(mat);
            HyObject_GetNodeMatrix(obj, mat, id);
            IzMtx_GetTrans((u8 *)base->f4CC + offset, mat);
            base->f520 |= 1 << id;
            return 1;
        }
    }
    return 0;
}
#pragma global_optimizer reset


void SlgUnitMeteorite_Finish(SlgUnitMeteorite *arg0) {
s32 AbkPlayer_GetSceneRootHyObject(void *, s32);
s32 IzIRand(s32);
M2C_UNK GnkPrintf(void *, ...);
s32 i, start;
if (arg0->f528) {
for(i=0;i<3;i++) {
if(arg0->f4CC[i].unk18>=0) break;
if(i==2) arg0->fAC|=0x200;
}
} else if(AbkPlayer_GetSceneRootHyObject(((void*)arg0->f52C),0)) {
i=IzIRand(25)+1;
if(i<1)i=1;
if(i>25)i=25;
start=i;
while(arg0->f520&(1<<i)) {
if(++i>25)i=1;
if(i==start) {
GnkPrintf((void *) "[SLG][Think] Meteorite Finished.");
arg0->f528=1;
return;
}
}
fn_8012E878(arg0,i);
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *SlgThinkMeteorite_ctor(SlgThinkMeteorite *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(void *, ...);
    Slot8012DE60 *SlgUnitMeteorite_GetSlot(SlgUnitMeteorite *, s32);
    f32 IzFRand(f32);
    M2C_UNK IzStdMemcpy(void *, void *, s32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK fn_801C8F18(void *);
    extern void *SlgThinkMeteorite_vtbl[];
    extern const f32 lbl_80572BCC;
    extern const f32 lbl_80572BDC; extern const f32 lbl_80572BE0; extern const f32 lbl_80572BE4; extern const f32 lbl_80572BE8;
    s32 i;
    s32 type;
    Slot8012DE60 *temp;
    f32 f31;
    SlgThinkMeteorite *p;
    T8012EAAC_mgr *mgr;

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkMeteorite_vtbl);
    arg0->f14 = &SlgThinkMeteorite_vtbl[3];
    arg0->f0 = 0x5351374D;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f34_p = arg0->f2C_m->f52C;
    arg0->f50 = 0;
    p = arg0; /* the object shifted by i flags: p->f5C[0] is f5C[i] */
    for (i = 0; i < 25; i++) {
        p->f5C[0] = 0;
        p = (SlgThinkMeteorite *)((u32 *)p + 1);
    }
    for (i = 0; i < 3; i++) {
        temp = SlgUnitMeteorite_GetSlot(arg0->f2C_m, i);
        if (temp->unk18 == 0) {
            f31 = lbl_80572BDC + IzFRand(lbl_80572BE0);
            IzStdMemcpy(&arg0->f38, temp, 0x10);
            arg0->f3C_f = arg0->f3C_f + f31;
            mgr = (T8012EAAC_mgr *)arg0->f2C;
            mgr->fBC = arg0->f38_f;
            mgr->fC0 = arg0->f3C_f;
            mgr->fC4 = arg0->f40_f;
            mgr->fC8 = arg0->f44_f;
            mgr->fA4 |= 0x02000000;
            mgr->fB0 |= 0x40;
            SlgUnit_UpdateTransform(arg0->f2C);
            fn_801C8F18(arg0->f2C);
            arg0->f50 = temp->unk10;
            type = temp->unk14;
            arg0->f54 = type;
            if (type == 1) goto case1; /* goto ladder: a switch compiles to a different compare sequence */
            if (type == 2) goto case2;
            if (type == 3) goto case3;
            goto done;
        case1:
            arg0->f58_f = lbl_80572BCC;
            goto done;
        case2:
            arg0->f58_f = lbl_80572BE4;
            goto done;
        case3:
            arg0->f58_f = lbl_80572BE8;
            goto done;
        done:
            break;
        }
        if (i == 2) {
            arg0->f4 |= 0x08000000;
            return arg0;
        }
    }
    GnkPrintf((void *) "[SLG][Think] Start Meteorite.");
    return arg0;
}
#pragma global_optimizer reset

void *SlgThinkMeteorite_dtor(SlgThinkMeteorite *arg0, s32 arg1) {
    M2C_UNK GnkPrintf(void *, ...);
    M2C_UNK SlgThinkBase_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);
    extern void *SlgThinkMeteorite_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkMeteorite_vtbl);
        arg0->f14 = &SlgThinkMeteorite_vtbl[3];
        GnkPrintf((void *) "[SLG][Think] End Meteorite.");
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

static inline T_Cam8CSub50_c_f50 *Cam8CSub50(void) { T_Cam8CSub50_c *c = (T_Cam8CSub50_c *)(gSlgMain ? gSlgMain->f8C : 0); return c->f50; }

typedef struct T8012ED10_obj {
    u8 p0[0x78];
    u32 f78;
    u8 p7C[0x6C];
    u32 fE8;
    u8 pEC[0x28];
    u8 f114[0x4D0];
    s32 f5E4;
    f32 f5E8;
} T8012ED10_obj;
void SlgThinkMeteorite_Phase2(SlgThinkMeteorite *arg0) {

    extern M2C_UNK SlgCameraSysSetMode(s32);
    extern M2C_UNK SlgCameraSysSetTargetUnit(s32);
    M2C_UNK SlgUnit_SetMotion(void *, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK GnuCameraCtrl_SetTarget(void *, void *);
    M2C_UNK GnuCameraCtrl_SetEye(void *, void *);
    extern M2C_UNK fn_801C8F18(void *);
    extern M2C_UNK IzMtx_SetIdentity(void *);
    M2C_UNK IzMtx_CopyScale(s32, s32, s32);
    extern f32 IzVecDistance(void *, void *);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    void IzVec_Scale(void *, void *, f32);
    s32 AbkPlayer_GetSceneRootHyObject(void *, s32);
    M2C_UNK HyObject_SetNodeFlag(s32, s32, s32);
    void *SlgMapSys_GetFieldCollision(s32, s32);
    u32 GnuCcol_FindShapeByNode(void *, s32, s32);
    f32 GnuValue_GetFloat(s32);
    void fn_8012FB20(SlgThinkMeteorite *, T_Cam8CSub50_c_f50 *);
    void fn_80175294(void *);
    extern T_lbl_8056FF88 *gSlgMain;
    extern const f32 lbl_80572BC8; extern const f32 lbl_80572BCC; extern const f32 lbl_80572BE0; extern const f32 lbl_80572BEC; extern const f32 lbl_80572BF0; extern const f32 lbl_80572BF4; extern const f32 lbl_80572BF8; extern const f32 lbl_80572BFC;
    extern const s32 lbl_803BEFD0[];
    extern const f32 lbl_803BF038[];
    T_fn_8012ED10_o3 *o3;
    S801B27DC *entity0;
    
    struct { void **p; } actors;
    s32 i;
     GnuMdlInfo *table; GnuMdlInfo_entry *entry;
 T8012ED10_actor *actor; T8012ED10_obj *obj; T_fn_8012ED10_cam *cam;
    T_fn_8012E650_obj *ctx;
    T_Cam8CSub50_c_f50 *o6;
    T_Cam8CSub50_c_f50 *o7;
    S801B27DC *o7b;
    T_fn_8012ED10_o8 *o8;
    s32 j; S801B27DC *entity2;
    
    s32 obj1; s32 obj2;
    T_fn_8012ED10_value *value; s32 sub; s32 count; s32 idx; s32 sel;
    f32 fv;
    f32 v5[4]; T8012ED10_v1 v4; f32 v3[4], v2[4]; T8012ED10_v1 v1, v0;
    u8 matrix[48];
    f32 f30, f31;

    if (arg0->f4 & 0x08000000) return;
    count = gSlgWork->f3B4;
    actors.p = gSlgWork->f228;

    switch (arg0->f48) {
    case 0:
        SlgUnit_RequestState(arg0->f2C, 6, 0, 0, 1, lbl_80572BC8);
        entity0 = FindObject(0x1F40);
        if (entity0 == NULL) {
            arg0->f48 = 3;
            return;
        }
        SlgCameraSysSetMode(2);
        SlgCameraSysSetTargetUnit(entity0->f90);
        arg0->f48 = 1;
    case 1:
        o7b = FindObject(0x1F40);
        if (o7b->f21C == NULL) {
            value = 0;
        } else {
            idx = SlgUnit_RemapResId(o7b, 0x46);
            table = o7b->f21C;
            if (idx >= table->f18->f8) entry = 0;
            else entry = &table->f1C[idx];
            if (entry != NULL) {
                if (entry->f8 == 0) value = 0;
                else value = (T_fn_8012ED10_value *)entry->f0;
            } else value = 0;
        }
        sub = value->f4;
        if (sub == 0) {
            arg0->f48 = 3;
            return;
        }
        if (o7b->f1C8 < lbl_80572BEC) return;
        SlgUnit_SetMotion(o7b, sub);
        obj = (T8012ED10_obj *)(o7b->f238);
        cam = (T_fn_8012ED10_cam *)(gSlgMain ? gSlgMain->fA8 : 0);
        SlgVoiceMan_Play((s32)cam, obj->f5E4, 0, obj->f5E8);
        SlgCameraSysSetMode(0);
        o6 = Cam8CSub50();
        if (o6 != NULL) {
            v5[0] = o7b->fBC;
            v5[1] = o7b->fC0;
            v5[2] = o7b->fC4;
            v5[3] = o7b->fC8;
            v5[1] = v5[1] + lbl_80572BF0;
            GnuCameraCtrl_SetTarget(o6, (void *)v5);
            v5[1] = v5[1] + lbl_80572BF4;
            v5[2] = v5[2] + lbl_80572BF8;
            GnuCameraCtrl_SetEye(o6, (void *)v5);
        }
        arg0->f4C = 0;
        arg0->f48 = 2;
        return;
    case 2:
        arg0->f4C = arg0->f4C + 1;
        entity2 = FindObject(0x1F40);
        if (arg0->f4C == 0x5A) {
            o7 = Cam8CSub50();
            if (o7 != NULL) {
                actor = (T8012ED10_actor *)arg0->f2C;
                v5[0] = actor->fBC;
                v5[1] = actor->fC0;
                v5[2] = actor->fC4;
                v5[3] = actor->fC8;
                v5[1] = v5[1] + lbl_80572BE0;
                GnuCameraCtrl_SetTarget(o7, (void *)v5);
                v5[1] = v5[1] - lbl_80572BF8;
                v5[2] = v5[2] + lbl_80572BF8;
                GnuCameraCtrl_SetEye(o7, (void *)v5);
            }
        }
        if (arg0->f4C <= 0x64) return;
        SlgUnit_RestoreMotion(entity2);
        arg0->f48 = 3;
    case 3:
        if (ActorSubResFDC48((S_ActorSubResFDC48_8012DE60 *)arg0->f2C, (long)0x43) == 0) return;
        obj = (T8012ED10_obj *)SlgUnit_CreateAbkFromDesc(arg0->f2C, ActorSubResFDC48((S_ActorSubResFDC48_8012DE60 *)arg0->f2C, (long)0x43), 0x4E20, 0);
        if (obj == NULL) return;
        SlgUnitAbk_AttachToUnit(obj, arg0->f2C_a->f90, -1);
        IzMtx_SetIdentity(matrix);
        fv = arg0->f58_f;
        v1.f0_1 = 0;
        v1.f4_1 = 0;
        v1.f8_1 = 0;
        v1.fC = 0;
        v1.f0 = fv;
        v1.f4 = fv;
        v1.f8 = fv;
        IzMtx_CopyScale((s32)matrix, (s32)matrix, (long)&v1);
        IzMtx_Copy((unsigned long)(obj->f114), (unsigned long)matrix);
        obj->fE8 |= 2;
        actor = (T8012ED10_actor *)arg0->f2C;
        actor->f54 |= 0x4000;
        SlgCameraSysSetMode(2);
        SlgCameraSysSetTargetUnit(arg0->f2C_a->f90);
        f30 = lbl_80572BC8;
        value = (T_fn_8012ED10_value *)(lbl_803BEFD0[arg0->f50] - 1);
        f31 = lbl_803BF038[((s32)value)];
        v4.f0_1 = 0;
        v4.f4_1 = 0;
        v4.f8_1 = 0;
        v4.fC = 0;
        v4.f0 = arg0->f38_f;
        v4.f8 = arg0->f40_f
;
        for (i = 0; i < count; i++) {
            o3 = (T_fn_8012ED10_o3 *)actors.p[i];
            o3->fA4 &= ~0x01000000;
            if (o3 != arg0->f2C && o3->f94 != 0x1F40) {
                v3[0] = o3->fBC;
                v3[1] = o3->fC0;
                v3[2] = o3->fC4;
                v3[3] = o3->fC8;
                v3[1] = f30;
                if (IzVecDistance(&v4, v3)
 < f31) o3->fA4 |= 0x01000000;
            }
        }
        arg0->f4C = 0;
        arg0->f48 = 4;
    case 4:
        arg0->f4C = arg0->f4C + 1;
        if (arg0->f4C <= 5) return;
        arg0->f4C = 0;
        arg0->f48 = 5;
        if (arg0->f54 < 2) ActorVt_v44_19((Obj80406E20V *)arg0->f2C);
        else ActorVt_v44((Obj80406E20V *)arg0->f2C, 0x1A, 1);
    case 5:
        actor = (T8012ED10_actor *)arg0->f2C;
        VecSet80136CB0(&actor->fBC, actor->fBC + lbl_80572BC8,
                       actor->fC0 + lbl_80572BF4, actor->fC4 + lbl_80572BC8, lbl_80572BCC);
        actor->fA4 |= 0x02000000;
        actor->fB0 |= 0x40;
        SlgUnit_UpdateTransform(arg0->f2C);
        fn_801C8F18(arg0->f2C);
        cam = (T_fn_8012ED10_cam *)(gSlgMain ? gSlgMain->f8C : 0);
        obj = (T8012ED10_obj *)(cam->f50);
        if (obj != NULL) {
            actor = (T8012ED10_actor *)arg0->f2C;
            v5[0] = actor->fBC;
            v5[1] = actor->fC0;
            v5[2] = actor->fC4;
            v5[3] = actor->fC8;
            GnuCameraCtrl_SetTarget((void *)obj, (void *)v5);
        }
        actor = (T8012ED10_actor *)arg0->f2C;
        if (actor->fC0 < lbl_80572BC8) {
            VecSet80136CB0(&actor->fBC, arg0->f38_f, lbl_80572BC8, arg0->f40_f
, lbl_80572BCC);
            actor->fA4 |= 0x02000000;
            actor->fB0 |= 0x40;
            SlgUnit_UpdateTransform(arg0->f2C);
            fn_801C8F18(arg0->f2C);
            arg0->f48 = 6;
        }
        return;
    case 6:
        obj = (T8012ED10_obj *)SlgUnit_CreateAbkFromDesc(arg0->f2C, GetActorEffectId17888((S_ActorSubResFDC48_8012DE60 *)arg0->f2C, (long)0x43, (unsigned long)1), 0x4E21, 0);
        if (obj == NULL) return;
        fn_801B4100((s32)arg0->f2C, 0x4E20, -1);
        SlgUnitAbk_AttachToUnit(obj, arg0->f2C_a->f90, -1);
        IzMtx_SetIdentity(matrix);
        fv = arg0->f58_f;
        v0.f0_1 = 0;
        v0.f4_1 = 0;
        v0.f8_1 = 0;
        v0.fC = 0;
        v0.f0 = fv;
        v0.f4 = fv;
        v0.f8 = fv;
        IzMtx_CopyScale((s32)matrix, (s32)matrix, (long)&v0);
        IzMtx_Copy((unsigned long)((u8 *)&obj->f114), (unsigned long)matrix);
        obj->fE8 |= 2;
        for (i = 0; i < count; i++) {
            o6 = (T_Cam8CSub50_c_f50 *)actors.p[i];
            if (o6->fA4 & 0x01000000) fn_8012FB20(arg0, (T_Cam8CSub50_c_f50 *)o6);
        }
        if (arg0->f54 < 2) ActorVt_v44((Obj80406E20V *)arg0->f2C, 0x1B, 1);
        else ActorVt_v44((Obj80406E20V *)arg0->f2C, 0x1C, 1);
        arg0->f48 = 7;
        return;
    case 7:
        if ((arg0->f4C = arg0->f4C + 1) >= 5) {
            for (i = 0; i < count; i++) {
                o6 = (T_Cam8CSub50_c_f50 *)actors.p[i];
                if (o6 != arg0->f2C && o6->f94 != 0x1F40 && (o6->fA4 & 0x01000000)) {
                    IzVec_Sub(v2, o6->fCC, &o6->fBC);
                    IzVec_Scale(v2, v2, lbl_80572BFC);
                    AddPos8013E914((ActorPos8013E914 *)o6, v2[0], v2[1], v2[2]);
                    SlgUnit_UpdateTransform(o6);
                }
            }
        }
        if (arg0->f4C == 9) {
            if (arg0->f34 != 0) {
                obj1 = AbkPlayer_GetSceneRootHyObject(arg0->f34_p, 0);
                obj2 = AbkPlayer_GetSceneRootHyObject(arg0->f34_p, 1);
                if (obj1 != 0 && obj2 != 0) {
                    HyObject_SetNodeFlag(obj1, arg0->f50, 1);
                    HyObject_SetNodeFlag(obj2, arg0->f50, 1);
                }
                cam = (T_fn_8012ED10_cam *)(gSlgMain ? ((void *)gSlgMain->f80) : 0);
                ctx = (T_fn_8012E650_obj *)SlgMapSys_GetFieldCollision((s32)cam, 0);
                sel = GnuCcol_FindShapeByNode(ctx->f14, arg0->f50, 0);
            again:
                obj = (T8012ED10_obj *)(ctx->f3C != NULL ? ctx->f3C[sel] : NULL);
                fn_80175294(obj);
                obj->f78 |= 4;
                switch (sel) {
                case 0: sel = 1; goto again;
                case 2: sel = 3; goto again;
                case 3: sel = 4; goto again;
                case 8: sel = 9; goto again;
                case 9: sel = 10; goto again;
                case 12: sel = 13; goto again;
                case 13: sel = 14; goto again;
                case 16: sel = 17; goto again;
                case 17: sel = 18; goto again;
                case 20: sel = 21; goto again;
                case 24: sel = 25; goto again;
                case 29: sel = 30; goto again;
                case 31: sel = 32; goto again;
                case 32: sel = 33; goto again;
                }
            }
        }
        if (arg0->f4C <= 0x1E) return;
        fn_801B4100((s32)arg0->f2C, 0x4E21, -1);
        SlgCameraSysSetMode(1);
        for (i = 0; i < count; i++) {
            o7b = (S801B27DC *)actors.p[i];

            if (o7b != arg0->f2C && o7b->f94 != 0x1F40 && (((u32)o7b->fA4) & 0x01000000)) {
                o7b->fBC = o7b->fCC;
                o7b->fC0 = o7b->fD0;
                o7b->fC4 = o7b->fD4;
                o7b->fC8 = o7b->fD8;
                o7b->fA4 |= 0x02000000;
                o7b->fB0 |= 0x40;
                SlgUnit_UpdateTransform(o7b);
            }
        }
        arg0->f48 = 8;
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xC);
    case 8: { f32 damage;
        for (j = 0; j < count; j++) {
            o8 = (T_fn_8012ED10_o8 *)actors.p[j];
            if (o8 != arg0->f2C && o8->f94 != 0x1F40 && (o8->fA4 & 0x01000000)) {
                switch (arg0->f54) {
                case 1: damage = GnuValue_GetFloat((s32)arg0->f2C_a->f238_p->f7AC[0]); break;
                case 2: damage = GnuValue_GetFloat((s32)arg0->f2C_a->f238_p->f7AC[1]); break;
                case 3: damage = GnuValue_GetFloat((s32)arg0->f2C_a->f238_p->f7AC[2]); break;
                }
                cam = (T_fn_8012ED10_cam *)(gSlgMain ? gSlgMain->f88 : 0);
                SlgUnitSys_AddDamage(cam, arg0->f2C_a->f90, o8->f90, 0, 1, lbl_80572BC8, damage, lbl_80572BC8);
                o8->fA4 |= 0x8000;
            }
        }
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xD);
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xE);
        arg0->f48 = 9;
    }
    case 9:
        if (gSlgWork->f10 == 2) return;
        for (i = 0; i < count; i++) {
            actor = (T8012ED10_actor *)actors.p[i];
            actor->fA4 &= ~0x01000000;
        }
        arg0->f4 |= 0x08000000;
        return;
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8012FB20(SlgThinkMeteorite *arg0, T_Cam8CSub50_c_f50 *p1) {
    s32 SlgThinkMeteorite_CheckCollision(SlgThinkMeteorite *, T_Cam8CSub50_c_f50 *);
    f32 IzVecDistance(void *, void *);
    M2C_UNK IzStdMemcpy(void *, void *, s32);

    SlgThinkMeteorite *p0;
    const Vec4 *entry;
    SlgThinkMeteorite *sel; /* the object shifted by i flags: sel->f5C[0] is f5C[i] */
    s32 i;
    f32 pos[4];
    f32 lim;
    f32 dist;
    f32 best;
    const Vec4 *entry2;
    SlgThinkMeteorite *sel2; /* likewise, from f5C[24] down */
    s32 idx;

    p0 = arg0;
    if ((s32)p1 == 0) {
        return;
    }
    pos[0] = p1->fBC;
    pos[1] = p1->fC0;
    pos[2] = p1->fC4;
    pos[3] = p1->fC8;
    best = lbl_80572C00;
    if (pos[0] < lbl_80572BC8) {
        lim = lbl_80572C04;
        entry = lbl_803BF048.v;
        sel = p0;
        for (i = 0; i < 25; i++) {
            if (sel->f5C[0] == 0) {
                p1->fBC = entry->x;
                p1->fC0 = entry->y;
                p1->fC4 = entry->z;
                p1->fC8 = entry->w;
                p1->fA4 |= 0x02000000;
                p1->fB0 |= 0x40;
                if (SlgThinkMeteorite_CheckCollision(p0, p1) == 0) {
                    dist = IzVecDistance(pos, &p1->fBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        IzStdMemcpy(p1->fCC, &p1->fBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel = (SlgThinkMeteorite *)((u32 *)sel + 1);
            entry++;
        }
    } else {
        lim = lbl_80572C04;
        sel2 = (SlgThinkMeteorite *)((u32 *)p0 + 24);
        entry2 = &lbl_803BF048.v[24];
        for (i = 24; i >= 0; i--) {
            if (sel2->f5C[0] == 0) {
                p1->fBC = entry2->x;
                p1->fC0 = entry2->y;
                p1->fC4 = entry2->z;
                p1->fC8 = entry2->w;
                p1->fA4 |= 0x02000000;
                p1->fB0 |= 0x40;
                if (SlgThinkMeteorite_CheckCollision(p0, p1) == 0) {
                    dist = IzVecDistance(pos, &p1->fBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        IzStdMemcpy(p1->fCC, &p1->fBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel2 = (SlgThinkMeteorite *)((u32 *)sel2 - 1);
            entry2--;
        }
    }
    p1->fBC = pos[0];
    p1->fC0 = pos[1];
    p1->fC4 = pos[2];
    p1->fC8 = pos[3];
    p1->fA4 |= 0x02000000;
    p1->fB0 |= 0x40;
    p0->f5C[idx] = 1;
}
#pragma pop

s32 SlgThinkMeteorite_CheckCollision(SlgThinkMeteorite *arg0, T_Cam8CSub50_c_f50 *arg1) {
    M2C_UNK SlgCollisionObj_ctor(void *, s8);
    M2C_UNK fn_80175364(void *, u32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    M2C_UNK IzMemCopy(s32, s32, M2C_UNK);
#else
    M2C_UNK IzMemCopy(void *, void *, s32);
#endif
    M2C_UNK CollCalcBounds(void *, void *);
    s32 CollQuery_Begin(void *, s32, s32, s32, s32);
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 sp8[5];
#ifdef TARGET_PC
    struct { Blob24 info; T_fn_8012FD78_work work; } swv_obj; /* PC: the SlgCollisionObj spans info and work (adjacent in the PPC frame); the ctor/dtor and queries use all 0x88 bytes */
#define info swv_obj.info
#define work swv_obj.work
#else
    Blob24 info;
#endif
    Blob24 tmp;
#ifndef TARGET_PC
    T_fn_8012FD78_work work;
#endif
    T_lbl_8056FFBC_f60 *obj;
    void *var;

    if (arg1 == NULL) {
        return 0;
    }
    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    SlgCollisionObj_ctor(&info, 0);
    fn_80175364(sp8, 6);
    SlgUnit_UpdateTransform(arg1);
    IzMemCopy(PC_CAST(s32)&tmp, PC_CAST(s32)arg1->f244, 0x24);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    work.f1C = 1;
    CollCalcBounds(work.f28, &info);

    { s32 limit = work.f5E; s32 value = arg1->f90; work.f5C = value; value = (s16)value; if (limit < 0) work.f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    gSlgWork->f60->fF4 &= 0xFFFFFFEF;
    obj = gSlgWork->f60;
    var = obj;
    if (obj != NULL) {
        var = obj->f104;
    }
    if (CollQuery_Begin((void *)obj->f48, (long)var, (long)(&info), (long)sp8, (long)0) != 0) {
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

s32 SlgUnitMeteoriteThinker_GetThinkCost(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    s16 SlgThinkCtrl_GetThinkCost(s32, s32);
#else
    M2C_UNK SlgThinkCtrl_GetThinkCost();
#endif

    if (arg1 == 0xA) {
        return 1;
    }
#ifdef TARGET_PC
    return SlgThinkCtrl_GetThinkCost(arg0, arg1); /* PC: r3/r4 passed through (tail call) */
#else
    return SlgThinkCtrl_GetThinkCost();
#endif
}

s32 SlgUnitMeteoriteThinker_IsThinkEnabled(SlgUnitMeteoriteThinker *arg0, s32 arg1) {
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

void *SlgUnitMeteoriteThinker_CreateThink(SlgUnitMeteoriteThinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    void *SlgThinkMeteorite_ctor(SlgThinkMeteorite *arg0, void *arg1, s32 arg2);
    SlgThinkMeteorite *obj;
    void *base;

    if (arg1 == 0xA) {
        obj = (SlgThinkMeteorite *)GnkNew(0xC0);
        if (obj != NULL) {
            base = arg0;
            if (arg0 != NULL) {
                base = arg0->f34;
            }
            obj = (SlgThinkMeteorite *)(SlgThinkMeteorite_ctor(obj, base, arg0->f4C));
        }
    } else {
        obj = (SlgThinkMeteorite *)NULL;
    }
    return obj;
}

M2C_UNK SlgUnitMeteorite_dtor(SlgUnit *arg0, s32 arg1) {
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

void *SlgUnitMeteoriteThinker_dtor(SlgUnit *arg0, s32 arg1) {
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

void SlgUnitMeteorite_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitMeteorite_dtor(SlgUnit *, s32);
    SlgUnitMeteorite_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);

}

void SlgUnitMeteorite_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitMeteorite_OnMessage(SlgUnitMeteorite *, s32);
    SlgUnitMeteorite_OnMessage((SlgUnitMeteorite *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

#ifdef TARGET_PC
void SlgThinkMeteorite_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgThinkMeteorite_dtorThunk(s32 arg0) {
#endif
    void *SlgThinkMeteorite_dtor(SlgThinkMeteorite *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void * (*)(s32, s32))SlgThinkMeteorite_dtor)(arg0 - offsetof(SlgThinkMeteorite, f14), arg1);
#else
    ((void * (*)(s32))SlgThinkMeteorite_dtor)(arg0 - offsetof(SlgThinkMeteorite, f14));
#endif
}

void SlgUnitMeteoriteThinker_dtorThunk(s32 arg0, s32 arg1) {
    void *SlgUnitMeteoriteThinker_dtor(SlgUnit *, s32);
    SlgUnitMeteoriteThinker_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);

}

#ifdef TARGET_PC
void * SlgUnitChar10002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar10002_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        SlgUnitChar10002_ctor(temp_r3, (long)arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar10002_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

extern M2C_UNK SlgUnit_SlotB0(void *);

static inline s32 SelValue8013AC4C(S_ActorSubResFDC48_8012DE60 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = (GnuMdlInfo *)owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return (s32)&entry->f4_p[1];
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/data_803FEF00.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void SlgThinkCtrl_Phase2Pre();
extern void IzTask_Phase2Post();
extern void SlgThinkCtrl_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SlgThinkCtrl_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgThinkCtrl_Kill();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgThinkCtrl_EvaluateTarget();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Post();
extern void IzTask_Phase4Pre();
extern void SlgUnit_Phase4Post();

extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_Slot6C();
extern void SlgUnit_Slot70();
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
extern void SlgUnit_SlotB4();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitMeteoriteThinker_vtbl[23] = {
    0, 0, &SlgUnitMeteoriteThinker_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgUnitMeteoriteThinker_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitMeteoriteThinker_CreateThink,
    &SlgUnitMeteoriteThinker_IsThinkEnabled, &SlgUnitMeteoriteThinker_GetThinkCost, &SlgThinkCtrl_EvaluateTarget
};
void *SlgThinkMeteorite_vtbl[11] = {
    0, 0, &SlgThinkMeteorite_dtor, 0,
    0, &SlgThinkMeteorite_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkMeteorite_Phase2, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};
#pragma force_active on   /* referenced only through an ldscript alias / not by name */
void *SlgUnitMeteorite_vtbl[58] = {
    0, 0, &SlgUnitMeteorite_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitMeteorite_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnitMeteorite_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitMeteorite_Kill, 0, 0,
    &SlgUnitMeteorite_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnitMeteorite_OnMessageThunk, &SlgUnitMeteorite_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnitMeteorite_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnitMeteorite_SuspendChar,
    &SlgUnitMeteorite_ResumeChar, 0
};
#pragma force_active reset

/* data (moved from auto_data/rodata_803BEFD0.c) */
extern const s32 lbl_803BEFD0[26] = {
    -1, 2, 3, 1, 1, 1, 3, 1,
    3, 1, 3, 1, 3, 2, 2, 1,
    1, 1, 2, 3, 3, 2, 1, 1,
    3, 2
};
extern const f32 lbl_803BF038[4] = {
    40.0f, 68.0f, 90.0f, 0.0f
};
extern const Spots803BF048 lbl_803BF048 = {
    0xC38C0000, 0x3FD9999A, 0x42200000, 0, 0xC35C0000, 0x40B9999A, 0xC26ECCCD, 0,
    0xC36A0000, 0x40A00000, 0x425A0000, 0, 0xC31A0000, 0, 0xC20D3333, 0,
    0xC3170000, 0x40E9999A, 0x42953333, 0, 0xC316CCCD, 0x40600000, 0x4356999A, 0,
    0xC301CCCD, 0x3F8CCCCD, 0xC30B0000, 0, 0xC3000000, 0, 0x43296666, 0,
    0xC2E20000, 0x40733333, 0xC36F0000, 0, 0xC1E66666, 0x3ECCCCCD, 0x43106666, 0,
    0xC1D80000, 0x4109999A, 0xC3858000, 0, 0xC0B33333, 0, 0xC2DE999A, 0,
    0x41DD999A, 0xC0A00000, 0x42806666, 0, 0x4250CCCD, 0, 0xC2626666, 0,
    0x42513333, 0x419F3333, 0xC3360000, 0, 0x42810000, 0x406CCCCD, 0x4356999A, 0,
    0x42A80000, 0x41180000, 0x436F3333, 0, 0x42AC0000, 0xBF000000, 0x42C66666, 0,
    0x42EECCCD, 0, 0x432A999A, 0, 0x43050000, 0x41AE6666, 0xC35FB333, 0,
    0x4315B333, 0, 0x41A1999A, 0, 0x434F0000, 0x40B9999A, 0x4285999A, 0,
    0x4357B333, 0x40966666, 0xC290CCCD, 0, 0x43720000, 0x414B3333, 0xC059999A, 0,
    0x43870000, 0x4159999A, 0x42E20000, 0
};

/* data (moved from auto_data/sdata2_80572BA8.c) */
extern const f32 lbl_80572BC8 = 0.0f;
extern const f32 lbl_80572BCC = 1.0f;
extern const f32 lbl_80572BD0 = -185.0f;
extern const f32 lbl_80572BD4 = -205.0f;
extern const f32 lbl_80572BD8 = 0.01f;
extern const f32 lbl_80572BDC = 600.0f;
extern const f32 lbl_80572BE0 = 200.0f;
extern const f32 lbl_80572BE4 = 1.8f;
extern const f32 lbl_80572BE8 = 2.6f;
extern const f32 lbl_80572BEC = 2.0f;
extern const f32 lbl_80572BF0 = 85.0f;
extern const f32 lbl_80572BF4 = -30.0f;
extern const f32 lbl_80572BF8 = 150.0f;
extern const f32 lbl_80572BFC = 0.5f;
extern const f32 lbl_80572C00 = 10000.0f;
extern const f32 lbl_80572C04 = 50.0f;

} /* extern "C" */
