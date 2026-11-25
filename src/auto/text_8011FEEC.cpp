/* Functions from 0x8011FEEC to 0x801228C0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S801B3040.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgUnitShot.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* R_fn_801B4334: object returned by SlgUnit_FindFirstAbk (s52) */
typedef struct R_fn_801B4334 {
    u8 p0[0xA4];
    s32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    u8 pB8[0x30];
    s32 fE8;
    u8 pEC[0x28];
    u8 f114[0x30];
    s32 f144;
} R_fn_801B4334;
/* SlgUnitRikarittaStateAtkNormal2: vtable SlgUnitRikarittaStateAtkNormal2_vtbl (auto/text_8011FEEC.c); base SlgUnitStateAtkNormal */
#define Obj803FDC20_MEMBERS \
    Obj804054A0_MEMBERS
typedef struct SlgUnitRikarittaStateAtkNormal2 { Obj803FDC20_MEMBERS } SlgUnitRikarittaStateAtkNormal2;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    struct SlgUnit *fBB4[1]; /* the unit table, fBB0 entries */ \
    u8 pBB8[0x188]; \
    struct SlgUnit **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
extern void *SlgUnitRikarittaStateAtkSpecial_vtbl[34];
extern void *SlgUnitRikarittaStateAtkSpecial2_vtbl[34];
extern void *SlgUnitRikarittaStateAtkNormal_vtbl[24];
extern void *SlgUnitRikarittaStateAtkNormal2_vtbl[24];
extern void *SlgUnitRikaritta_vtbl[58];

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
/* The pooled .rodata blob SlgUnitGeminiStateAtkSpecial_ctor points four actor tables into. */

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK SlgUnitSys_FlushDamage(void *,s32);
f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return SlgGetCharCategory(type) == category;
}

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void SlgUnitStateAtkNormal_Phase1Pre(void *);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

s32 fn_801C113C(void *);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
M2C_UNK SlgUnit_StopVibration(s32);

static inline void *GetActorResourceA9B8(SlgFreeCursorUnit *owner,s32 id) {
if(!owner->f21C) return 0;
u32 index=SlgUnit_RemapResId(owner,id);
GnuMdlInfo *data=owner->f21C;
if(index>=data->f18->f8) return 0;
return &data->f1C[index];
}
static inline void *GetActorAnimationA9B8(SlgFreeCursorUnit *owner,s32 id,s32 variant) {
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

static inline s32 GetActorEffectId17888(SlgFreeCursorUnit *owner, s32 id, u32 n) {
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

static inline s32 ActorSubResFDC48(SlgFreeCursorUnit *owner, s32 id) {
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

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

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
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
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

void SlgUnitStateAtkSpecial_Slot78(void);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

M2C_UNK SlgUnit_Vibrate(void *, s32);

void * SlgUnitShot_ctor(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void SlgUnitShot_SetSteps(void *arg0, void *arg1, s32 arg2);

void SlgUnitShot_ScatterTarget(void *arg0, f32 arg1);

void SlgUnitShot_ImpactAtTarget(void *arg0);

/* T_fn_8011FEEC_arg0: what arg0 of SlgUnitRikaritta_ctor points to */
typedef struct T_fn_8011FEEC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8011FEEC_arg0;
#ifdef TARGET_PC
void *SlgUnitRikaritta_ctor(T_fn_8011FEEC_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitRikaritta_ctor(T_fn_8011FEEC_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitRikaritta_vtbl);
    arg0->f34 = &SlgUnitRikaritta_vtbl[14];
    return arg0;
}

s32 SlgUnitRikaritta_CreateState(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *GnkTask_New(s32);
#ifdef TARGET_PC
void *SlgUnitRikarittaStateAtkNormal2_ctor(struct SlgUnitRikarittaStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4); void *SlgUnitRikarittaStateAtkNormal_ctor(SlgUnitRikarittaStateAtkNormal *, void *, s32, s32, s32); void *SlgUnitRikarittaStateAtkSpecial2_ctor(SlgUnitRikarittaStateAtkSpecial2 *, void *, s32, s32, s32); void *SlgUnitRikarittaStateAtkSpecial_ctor(void *, void *, s32, s32, s32);
#else
void *SlgUnitRikarittaStateAtkNormal2_ctor(struct SlgUnitRikarittaStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4); void *SlgUnitRikarittaStateAtkNormal_ctor(void *, void *, s32, s32, s32); void *SlgUnitRikarittaStateAtkSpecial2_ctor(void *, void *, s32, s32, s32); void *SlgUnitRikarittaStateAtkSpecial_ctor(void *, void *, s32, s32, s32);
#endif
SlgUnitRikarittaStateAtkNormal *p; s32 flag;
switch(arg1) {
case 14:
flag=fn_801C113C(arg0)==0;
if(flag) { p=(SlgUnitRikarittaStateAtkNormal *)(GnkTask_New(0x88)); if(p) p=(SlgUnitRikarittaStateAtkNormal *)(SlgUnitRikarittaStateAtkNormal2_ctor(p,arg0,arg1,arg2,arg3)); }
else { p=(SlgUnitRikarittaStateAtkNormal *)(GnkTask_New(0xDC)); if(p) p=(SlgUnitRikarittaStateAtkNormal *)(SlgUnitRikarittaStateAtkNormal_ctor(p,arg0,arg1,arg2,arg3)); }
return (s32)p;
case 15:
flag=fn_801C113C(arg0)==0;
if(flag) { p=(SlgUnitRikarittaStateAtkNormal *)(GnkTask_New(0xB0)); if(p) p=(SlgUnitRikarittaStateAtkNormal *)(SlgUnitRikarittaStateAtkSpecial2_ctor(PC_CAST(SlgUnitRikarittaStateAtkSpecial2 *)p,arg0,arg1,arg2,arg3)); }
else { p=(SlgUnitRikarittaStateAtkNormal *)(GnkTask_New(0xA8)); if(p) p=(SlgUnitRikarittaStateAtkNormal *)(SlgUnitRikarittaStateAtkSpecial_ctor(p,arg0,arg1,arg2,arg3)); }
return (s32)p;
}
return 0;
}

/* SlgUnitRikarittaStateAtkNormal: what arg0 of SlgUnitRikarittaStateAtkNormal2_ctor points to */
void *SlgUnitRikarittaStateAtkNormal2_ctor(SlgUnitRikarittaStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32)unused1, unused2, unused3, unused4);
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitRikarittaStateAtkNormal2_vtbl);
    arg0->f34.f0 = &SlgUnitRikarittaStateAtkNormal2_vtbl[14];
    arg0->f48 = arg0->f48 | 8;
    return arg0;
}

typedef struct { f32 v[5]; } F5_801200A4;
typedef struct { f32 v[6]; } F6_801200A4;
void SlgUnitRikarittaStateAtkNormal2_OnMessage(SlgUnitRikarittaStateAtkNormal2 *arg0, s32 arg1) {
    typedef F5_801200A4 F5;
    typedef F6_801200A4 F6;
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
    M2C_UNK fn_801B444C(void *, s32, s32, f32);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    f32 IzFRand(f32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_SetIdentity(void *);
    M2C_UNK IzVec_Add(f32 *, f32 *, s32);
    extern const F5 lbl_803BDA74;
    extern const F6 lbl_803BDA88;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;

    f32 vec1[4];
    f32 vec2[4];
    F5 sp40;
    F6 sp28;
    f32 mtx[12];
    void *gfx;
    s32 target;
    SlgUnit *obj;
    GnuMdlInfo_entry *actor;
    GnuMdlInfo *entry;
    u32 idx;
    s32 key;
    f32 *p;
    S801B3040 *res;
    S801B3040 *dst;
    s32 i;
    s32 r;
    f32 f31;
    f32 rf;
    f32 t;

    if (arg1 < 0x2C || 0x30 < arg1) return;
 {
    if (gSlgMain != 0) {
        gfx = gSlgMain->f88;
    } else {
        gfx = NULL;
    }
    if (gfx == NULL) return;
    sp40 = lbl_803BDA74;
    SlgUnitSys_FlushDamage(gfx, 0);
    {
    SlgFreeCursorUnit *owner = arg0->f4C;
    key = arg0->f60 + 0x1B;
    if (owner->f21C == NULL) {
        target = 0;
    } else {
        idx = SlgUnit_RemapResId(owner, key);
        entry = owner->f21C;
        if (idx >= entry->f18->f8) {
            actor = 0;
        } else {
            actor = &entry->f1C[idx];
        }
        if (actor != NULL) {
            if (actor->f9 == 0) {
                target = 0;
            } else {
                target = actor->f4;
            }
        } else {
            target = 0;
        }
    }
    }
    obj = gSlgWork->fBB4[0];
    SlgUnit_UpdateTransform(obj);
    f31 = 10.0f + obj->f298;
    SlgUnitSys_AddDamage(gfx, (arg0->f4C)->f90, obj->f90, 0, 1, sp40.v[arg0->f60], 0.0f, 0.0f);
    ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(obj, arg0->f60 + 0x2773, 0.0f);
    switch (arg1) {
    case 0x2C: case 0x2D: case 0x2E: case 0x2F:
        dst = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, target, arg0->f60 + 0x2774, 0);
        if (IsTypeCategory(obj->f94, 4) || IsTypeCategory(obj->f94, 5)) {
            SlgUnitAbk_AttachToUnit(dst, obj->f90, -1);
            switch (obj->f94) {
            case 0x2715:
                vec2[0] = 0.0f;
                vec2[1] = 5.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            case 0x4E4F:
                vec2[0] = 0.0f;
                vec2[1] = 30.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            default:
                vec2[0] = 0.0f;
                vec2[1] = 20.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            }
        } else {
            switch (obj->f94) {
            case 0xBBB:
                SlgUnitAbk_AttachToUnit(dst, obj->f46C->f90, -1);
                vec2[0] = -18.0f;
                vec2[1] = 20.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            case 0xBBA:
                SlgUnitAbk_AttachToUnit(dst, obj->f46C->f90, -1);
                vec2[0] = 18.0f;
                vec2[1] = 20.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            case 0x1F40:
                SlgUnitAbk_AttachToUnit(dst, obj->f90, -1);
                vec2[0] = 0.0f;
                vec2[1] = 45.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            default:
                SlgUnitAbk_AttachToUnit(dst, obj->f90, -1);
                vec2[0] = vec2[1] = vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            }
        }
        dst->fFC = sp40.v[arg0->f60];
        t = IzFRand(20.0f) - 20.0f;
        vec1[0] = IzFRand(20.0f) - 10.0f;
        vec1[1] = t;
        vec1[2] = f31;
        vec1[3] = 1.0f;
        IzVec_Add(vec1, vec1, (s32) vec2);
        if (vec1[1] < 5.0f) {
            vec1[1] = 5.0f;
        }
        IzMtx_SetIdentity(mtx);
        IzMtx_CopyTranslate(mtx, mtx, vec1);
        IzMtx_Copy(&dst->f114, mtx);
        dst->fE8 |= 2;
        break;
    case 0x30:
        sp28 = lbl_803BDA88;
        for (r = 0x51; (f32) r < 90.0f; r = (rf = (f32) r, rf += 4.0f)) {
            SlgUnitSys_AddDamage(gfx, (arg0->f4C)->f90, obj->f90, 0, 1, (f32) r, 0.0f, 0.0f);
        }
        p = sp28.v;
        for (i = 0; i < 6; i++) {
            res = (S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, target, arg0->f60 + 0x2774, 0);
            if (IsTypeCategory(obj->f94, 4) || IsTypeCategory(obj->f94, 5)) {
                if (obj->f94 == 0x2715) {
                    SlgUnitAbk_AttachToUnit(res, obj->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 5.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                } else {
                    SlgUnitAbk_AttachToUnit(res, obj->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 20.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                }
            } else {
                switch (obj->f94) {
                case 0xBBB:
                    SlgUnitAbk_AttachToUnit(res, obj->f46C->f90, -1);
                    vec2[0] = -18.0f;
                    vec2[1] = 20.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                case 0xBBA:
                    SlgUnitAbk_AttachToUnit(res, obj->f46C->f90, -1);
                    vec2[0] = 18.0f;
                    vec2[1] = 20.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                case 0x1F40:
                    SlgUnitAbk_AttachToUnit(res, obj->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 40.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                default:
                    SlgUnitAbk_AttachToUnit(res, obj->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 0.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                }
            }
            res->fFC = *p;
            IzMtx_SetIdentity(mtx);
            {
            f32 t2 = IzFRand(20.0f) - 20.0f;
            vec1[0] = IzFRand(20.0f) - 10.0f;
            vec1[1] = t2;
            }
            vec1[2] = f31;
            vec1[3] = 1.0f;
            IzVec_Add(vec1, vec1, (s32) vec2);
            if (vec1[1] < 5.0f) {
                vec1[1] = 5.0f;
            }
            IzMtx_SetIdentity(mtx);
            IzMtx_CopyTranslate(mtx, mtx, vec1);
            IzMtx_Copy(&res->f114, mtx);
            res->fE8 |= 2;
            p++;
        }
        break;
    }
}
}

#ifdef TARGET_PC
void *SlgUnitRikarittaStateAtkNormal_ctor(SlgUnitRikarittaStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#else
void *SlgUnitRikarittaStateAtkNormal_ctor(SlgUnitRikarittaStateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32)unused1, unused2, unused3, unused4);
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitRikarittaStateAtkNormal_vtbl);
    arg0->f34.f0 = &SlgUnitRikarittaStateAtkNormal_vtbl[14];
    IzMemSet((s32)arg0->f88_a, 0, 0x3C);
    arg0->fD8 = -1;
    return arg0;
}

/* unit-local structs (m2 fork A) */
typedef struct N_fn_80120868_p {
    u8 p0[0x4];
    u8 f4[0x84];
    Obj80406E20V *f88;
} N_fn_80120868_p;
void SlgUnitRikarittaStateAtkNormal_Kill(SlgUnitRikarittaStateAtkNormal *arg0) {
    N_fn_80120868_p *p;
    s32 i;

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x271A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2724);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x272E);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2738);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC350);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x4E2A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x4E34);
    p = (N_fn_80120868_p *)arg0;
    for (i = 0; i < 15; i++) {
        if (p->f88 != 0) {
            p->f88->m800074F8();
            p->f88 = 0;
        }
        p = (N_fn_80120868_p *)p->f4;
    }
    SlgUnitStateAtkNormal_Kill(arg0);
}

void SlgUnitRikarittaStateAtkNormal_GetTargetOffset(M2C_UNK, Vec4 *);
void SlgUnitRikarittaStateAtkNormal_RaiseTargets(void);
M2C_UNK fn_801B4074(s32, s32, s32, s32);
M2C_UNK fn_801B4100(s32, s32, s32);
M2C_UNK SlgUnit_RestartAbk(s32, s32);

s32 fn_801C1A10(void *);
s32 IzFtoI(f32);
s32 IzAtan2Idx(f32, f32);

M2C_UNK IzMtx_SetIdentity(void *);
f32 IzItoF(s32);

void SlgUnitRikarittaStateAtkNormal_Phase1Pre(void *arg0) {

    s32 n;
    s32 k;
    SlgUnitRikarittaStateAtkNormal *p;
    s32 i;
    u8 *self;
    s32 off;
    s32 c;
    s32 j;
    f32 fade;
    s32 time;

    self = (u8 *)arg0;
    SlgUnitRikarittaStateAtkNormal *st = (SlgUnitRikarittaStateAtkNormal *)self;
    for (i = 0; i < 15; i++) {
        Obj80406E20V *obj = (Obj80406E20V *)(st->f88_a[i]);
        if (obj != NULL && (obj->f4 & 0x08000000)) {
            if (obj != NULL) {
                obj->m800074F8();
                st->f88_a[i] = 0;
            }
        }
    }
    time = st->fD8;
    if (time >= 0) {
        st->fD8 = time + 1;
        fade = 0.0f;
        k = 0;
        n = 0;
        off = 0;
        c = 0xE;
        for (; k < 5; k++, n += 3, off += 12) {
            switch (k) {
            case 0:
            case 1:
            case 2:
            case 3:
                if (st->fD8 == st->fC4[k] + 0x1A) {
                    for (j = 0; j < 3; j++) {
                        p = (SlgUnitRikarittaStateAtkNormal *)((SlgUnitShot **)self + (n + j)) /* the state shifted by n + j shot slots */;
                        if (p->f88_a[0] != NULL) {
                            p->f88_a[0]->f8C = fade;
                            p->f88_a[0]->f18 |= 0x8000;
                        }
                    }
                }
                break;
            case 4:
                if (st->fD8 == st->fC4[k] + 0x20) {
                    for (j = 0; j < 3; j++) {
                        p = (SlgUnitRikarittaStateAtkNormal *)((SlgUnitShot **)self + (n + j));
                        if (p->f88_a[0] != NULL) {
                            p->f88_a[0]->f8C = fade;
                            p->f88_a[0]->f18 |= 0x8000;
                        }
                    }
                }
                if (st->fD8 == st->fC4[k] + 0x3A) {
                    ActorVt_v44((Obj80406E20V *)(st->f4C), 0xF, 0);
                }
                if (st->fD8 == st->fC4[k] + 0x3C) {
                    p = (SlgUnitRikarittaStateAtkNormal *)(self + off);
                    if (p->f88_a[0] != NULL) {
                        p->f88_a[0]->f104 = c;
                        SlgUnitShot_ImpactAtTarget(p->f88_a[0]);
                    }
                }
                break;
            }
        }
    }
    SlgUnitStateAtkNormal_Phase1Pre(self);
}

/* shot slot kB of the state, addressed as the target does: the state shifted by kB words (Rik8011Shifted, seen as its
   first word), then that shifted state's f88_a[0] (Rik8011Slots) */
typedef union RikPtr8011 { u8 *b; SlgUnitShot **p; SlgUnitRikarittaStateAtkNormal *s; } RikPtr8011;
static inline SlgUnitShot **Rik8011Shifted(SlgUnitRikarittaStateAtkNormal *s, s32 off) { RikPtr8011 u; u.s = s; u.b += off; return u.p; }
static inline SlgUnitShot **Rik8011Slots(SlgUnitShot **shifted) { RikPtr8011 u; u.p = shifted; return u.s->f88_a; }
void SlgUnitRikarittaStateAtkNormal_OnMessage(SlgUnitRikarittaStateAtkNormal *arg0, s32 arg1) {
    s32 resId;
    s32 animId;
    u32 new_var4;
    SlgUnit **list;

    u8 mtx[0x30];
    struct {
        void *anim;
        s32 res;
        f32 scale;
        f32 a;
        s32 one;
        f32 b;
        s32 zero;
    } desc;
    Vec4 dir;
    Vec4 dir2;
    Vec4 pos;
    f64 f;
    f32 sf;
    SlgUnitShot **slot;
    R_fn_801B4334 *eff;
    SlgUnit *obj;
    SlgUnitShot *p;
    SlgFreeCursorUnit *owner;
    f32 actorScale;
    BOOL isThree;
    BOOL alt;
    u32 count;
#define OWN arg0->f4C
#define OWNI (s32)arg0->f4C

    alt = fn_801C1A10(OWN) == 1;
    resId = 0x45;
    if (alt) {
        resId = 0x43;
    }
    animId = 0x46;
    if (alt) {
        animId = 0x44;
    }
    new_var4 = gSlgWork->fBB0;
    count = new_var4;
    list = gSlgWork->fBB4;
    switch (arg1) {
    case 0x2C:
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, ActorSubResFDC48(OWN, 0x43), 0x2710, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        isThree = SlgGetCharCategory(gSlgWork->fBB4[0]->f94) == 3;
        if (!isThree) {
            ((void (*)(void *)) SlgUnitRikarittaStateAtkNormal_RaiseTargets)(arg0);
        }
        SlgUnit_RestartAbk(OWNI, 0x29CC);
        break;
    case 0x2D:
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888(OWN, 0x43, 1), 0x271A, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        fn_801B4074(OWNI, 0x271A, 0x19A, 1);
        break;
    case 0x2E:
        SlgUnit_DeleteAbk(OWNI, 0x2710);
        SlgUnit_DeleteAbk(OWNI, 0x271A);
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888(OWN, 0x43, 2), 0x2724, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4074(OWNI, 0x16, 0x1A4, 1);
        SlgUnit_RestartAbk(OWNI, 0x29CC);
        break;
    case 0x2F:
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888(OWN, 0x43, 3), 0x272E, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        fn_801B4074(OWNI, 0x272E, 0x1AE, 1);
        break;
    case 0x30: {
        u32 pick; s32 base, variant; SlgFreeCursorUnit *own30; SlgUnit *chara; s32 k, i, j; u32 indexF; GnuMdlInfo *dataF; GnuMdlInfo_entry *entryF; s32 eF; SlgUnit *charaB; SlgFreeCursorUnit *ownF; s32 jB, kB;
        arg0->fD8 = 0;
        SlgUnit_DeleteAbk(OWNI, 0x2724);
        SlgUnit_DeleteAbk(OWNI, 0x272E);
        p = (SlgUnitShot *)SlgUnit_CreateAbkFromDesc(OWN, GetActorEffectId17888(OWN, 0x43, 4), 0x2738, 0);
        if (p != NULL) {
            SlgUnitAbk_AttachToUnit(p, OWN->f90, -1);
        }
        GetActorResourceA9B8(OWN, 0x43);
        if (alt) {
            switch (gSlgWork->fBB4[0]->f94) {
            case 0x3EA:
                OWN->fF0 = -0x1C71;
                break;
            case 0x3EB:
                OWN->fF0 = 0x4000;
                break;
            case 0x3EC:
                OWN->fF0 = 0x8000;
                break;
            default:
                SlgUnitRikarittaStateAtkNormal_GetTargetOffset((M2C_UNK) arg0, &dir);
                OWN->fF0 = IzAtan2Idx(-dir.x, -dir.z);
                break;
            }
        }
        owner = OWN;
        owner->fA4 |= 0x02000000;
        owner->fB0 |= 0x40;
        pick = IzIRand(5);
        for (i = 0, base = 0; i < 4; i++, base += 3) {
            chara = (list[i % count]);
            desc.res = GetActorEffectId17888(OWN, 0x43, 6);
            if (i == pick) {
                sf = 62.0f;
            } else {
                sf = 5.0f * IzItoF(i) + 62.0f;
            }
            f = sf;
            desc.scale = sf;
            arg0->fC4[i] = IzFtoI(f);
            desc.a = 0.0f;
            desc.one = 1;
            desc.b = 35.0f;
            desc.zero = 0;
            variant = i % 5;
            for (j = 0; j < 3; j++) {
                k = j + base;
                desc.anim = GetActorAnimationA9B8(OWN, 0x44, k);
                if (j == 0) {
                    p = (SlgUnitShot *)GnkTask_New(0x124);
                    if (p != NULL) {
                        s32 e_;
                        own30 = OWN;
                        if (!own30->f21C) e_ = 0;
                        else {
                            u32 index = SlgUnit_RemapResId(own30, 0x43);
                            GnuMdlInfo *data = own30->f21C;
                            GnuMdlInfo_entry *entry;
                            if (index >= data->f18->f8) entry = 0;
                            else entry = &data->f1C[index];
                            if (entry) {
                                if (entry->f9 <= 8) e_ = 0;
                                else e_ = entry->f4 + 8 * 12;
                            } else e_ = 0;
                        }
                        p = (SlgUnitShot *)SlgUnitShot_ctor(p, (s32) own30, chara, k + 0x4E20, e_, variant);
                    }
                    slot = &arg0->f88_a[k];
                    *slot = p;
                } else {
                    p = (SlgUnitShot *)GnkTask_New(0x124);
                    if (p != NULL) {
                        p = (SlgUnitShot *)SlgUnitShot_ctor(p, OWNI, chara, k + 0x4E20, 0, variant);
                    }
                    slot = &arg0->f88_a[k];
                    *slot = p;
                }
                SlgUnitShot_SetSteps(*slot, &desc, 1);
                (*slot)->fF8 = 0xC350;
                actorScale=chara->f298;
                SlgUnitShot_ScatterTarget(*slot, actorScale);
            }
        }
        charaB = gSlgWork->fBB4[0];
        desc.res = GetActorEffectId17888(OWN, 0x43, 6);
        if (pick == 4) {
            sf = 62.0f;
        } else {
            sf = 62.0f + IzFRand(5.0f);
        }
        f = sf;
        desc.scale = sf;
        arg0->fD4 = IzFtoI(f);
        desc.a = 0.0f;
        desc.one = 1;
        desc.b = 35.0f;
        desc.zero = 0;
        for (jB = 0; jB < 3; jB++) {
            kB = jB + 0xC;
            desc.anim = GetActorAnimationA9B8(OWN, 0x44, kB);
            if (jB == 0) {
                p = (SlgUnitShot *)GnkTask_New(0x124);
                if (p != NULL) {
                    ownF = OWN;
                    if (!ownF->f21C) eF = 0;
                    else {
                        indexF = SlgUnit_RemapResId(ownF, 0x43);
                        dataF = ownF->f21C;
                        if (indexF >= dataF->f18->f8) entryF = 0;
                        else entryF = &dataF->f1C[indexF];
                        if (entryF) {
                            if (entryF->f9 <= 8) eF = 0;
                            else eF = entryF->f4 + 8 * 12;
                        } else eF = 0;
                    }
                    p = (SlgUnitShot *)SlgUnitShot_ctor(p, (s32) ownF, charaB, kB + 0x4E20, eF, 4);
                }
                slot = Rik8011Shifted(arg0, kB * 4);
                slot = Rik8011Slots(slot);
                *slot = p;
            } else {
                p = (SlgUnitShot *)GnkTask_New(0x124);
                if (p != NULL) {
                    p = (SlgUnitShot *)SlgUnitShot_ctor(p, OWNI, charaB, kB + 0x4E20, 0, 4);
                }
                slot = Rik8011Shifted(arg0, kB * 4);
                slot = Rik8011Slots(slot);
                *slot = p;
            }
            SlgUnitShot_SetSteps(*slot, &desc, 1);
            (*slot)->fF8 = 0xC350;
            p=*slot;
            p->f100 = 0x13;
            p->f108 = 0;
            SlgUnitShot_ScatterTarget(*slot, 0.0f);
            (*slot)->f50 |= 4;
        }
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4100(OWNI, 0x16, 0x1A4);
        fn_801B4074(OWNI, 0x16, 0x1B8, 1);
        SlgUnit_RestartAbk(OWNI, 0x29CC);
        break;
    }
    case 0x31: {
 SlgUnitRikarittaStateAtkNormal *ip; s32 base; SlgFreeCursorUnit *own; u32 loop; s32 j,k; u32 n; u32 pick; SlgUnit *chara;
        SlgUnit_DeleteAbk(OWNI, 0x2710);
        SlgUnit_DeleteAbk(OWNI, 0x271A);
        SlgUnit_DeleteAbk(OWNI, 0x2724);
        SlgUnit_DeleteAbk(OWNI, 0x272E);
        if (alt) {
            SlgUnitRikarittaStateAtkNormal_GetTargetOffset((M2C_UNK) arg0, &dir2);
            OWN->fF0 = IzAtan2Idx(-dir2.x, -dir2.z);
        }
        owner = OWN;
        owner->fA4 |= 0x02000000;
        owner->fB0 |= 0x40;
        n = arg0->f60 + 1;
        pick = IzIRand(n);
        for (ip = arg0, loop = 0, base = 0; (u32) loop < n; ip = (SlgUnitRikarittaStateAtkNormal *)((s32 *)ip + 1) /* the state shifted by one group: ip->fC4[0] = arg0->fC4[loop] */, base += 3, loop++) {
            chara = (list[loop % count]);
            desc.res = GetActorEffectId17888(OWN, resId, 5);
            if (loop == pick) {
                sf = 0.0f;
            } else {
                sf = IzFRand(5.0f);
            }
            f = sf;
            desc.scale = sf;
            desc.a = 0.0f;
            desc.one = 1;
            desc.b = 40.0f;
            desc.zero = 0;
            ip->fC4[0] = IzFtoI(f);
            for (j = 0; j < 3; j++) {
                k = j + base;
                desc.anim = GetActorAnimationA9B8(OWN, animId, k);
                p = (SlgUnitShot *)GnkTask_New(0x124);
                if (p != NULL) {
                    s32 e_;
                    own = OWN;
                    if (!own->f21C) e_ = 0;
                    else {
                        u32 index = SlgUnit_RemapResId(own, resId);
                        GnuMdlInfo *data = own->f21C;
                        GnuMdlInfo_entry *entry;
                        if (index >= data->f18->f8) entry = 0;
                        else entry = &data->f1C[index];
                        if (entry) {
                            if (entry->f9 <= 7) e_ = 0;
                            else e_ = entry->f4 + 7 * 12;
                        } else e_ = 0;
                    }
                    p = (SlgUnitShot *)SlgUnitShot_ctor(p, (s32) own, chara, k + 0x4E20, e_, arg0->f60);
                }
                slot = &arg0->f88_a[k];
                *slot = p;
                SlgUnitShot_SetSteps(*slot, &desc, 1);
                (*slot)->fF8 = 0xC350;
                p=*slot;
                p->f100 = 0xF;
                p->f108 = 0;
                (*slot)->fFC = GetActorEffectId17888(OWN, 0x43, 9);
                actorScale=chara->f298;
                SlgUnitShot_ScatterTarget(*slot,actorScale);
            }
        }
        arg0->f88->f104 = n + 9;
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4100(OWNI, 0x16, 0x1A4);
        fn_801B4074(OWNI, 0x16, 0x1C2, 1);
        obj = gSlgWork->fD40 != NULL ? *gSlgWork->fD40 : 0;
        eff = (R_fn_801B4334 *)SlgUnit_FindFirstAbk(OWNI, 0x16);
        if (obj != NULL && eff != NULL) {
            SlgUnit_UpdateTransform(obj);
            pos.x = obj->f29C;
            pos.y = obj->f2A0;
            pos.z = obj->f2A4;
            pos.w = obj->f2A8;
            owner = OWN;
            owner->fBC = pos.x;
            owner->fC0 = pos.y;
            owner->fC4 = pos.z;
            owner->fC8 = pos.w;
            owner->fA4 |= 0x02000000;
            owner->fB0 |= 0x40;
            owner = OWN;
            owner->fEC = 0;
            owner->fF0 = 0;
            owner->fF4 = 0;
            owner->fA4 |= 0x02000000;
            owner->fB0 |= 0x40;
            IzMtx_SetIdentity(mtx);
            IzMtx_CopyTranslate(mtx, mtx, &pos);
            eff->f144 = 0;
            IzMtx_Copy(eff->f114, mtx);
            eff->fE8 |= 2;
        }
        SlgUnit_RestartAbk(OWNI, 0x29CC);
        break;
    }
    }
#undef OWN
#undef OWNI
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void SlgUnitRikarittaStateAtkNormal_GetTargetOffset(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    f32 IzPointSegmentDistance(void *, void *, void *); /* PC: returns f32 (x87 st0) */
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
        IzVec_Sub(&t, &temp_r30->f288, &temp_r30->f278);
        *(Vec4Words *)&w = *(Vec4Words *)&t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        SlgUnit_UpdateTransform(temp_r31);
        IzPointSegmentDistance(&m, &temp_r31->f29C, v);
        SlgUnit_UpdateTransform(temp_r31);
        IzVec_Sub(&o, &m, &temp_r31->f29C);
        *(Vec4Words *)&x = *(Vec4Words *)&o;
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

void SlgUnitRikarittaStateAtkNormal_RaiseTargets(void) {
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;

    f32 temp_f31 = 120.0f;
    SlgUnit **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    SlgUnit *temp_r3_2;
    SlgUnit *temp_r3_3;

    var_r29 = 0U;
    temp_r30 = gSlgWork->fBB0;
    var_r31 = gSlgWork->fBB4;
    while (var_r29 < temp_r30) {
        temp_r3 = SlgGetCharCategory((*var_r31)->f94);
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            temp_r3_2 = *var_r31;
            temp_r3_2->fC0 = (f32) (temp_r3_2->fC0 + temp_f31);
            temp_r3_3 = *var_r31;
            temp_r3_3->fA4 |= 0x02000000;
            temp_r3_3->fB0 |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

void SlgUnitRikarittaStateAtkNormal_BeginStep(void) {

}

#ifdef TARGET_PC
void *SlgUnitRikarittaStateAtkSpecial2_ctor(SlgUnitRikarittaStateAtkSpecial2 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#else
void *SlgUnitRikarittaStateAtkSpecial2_ctor(SlgUnitRikarittaStateAtkSpecial2 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *);
#endif
    extern T_lbl_8056FFBC *gSlgWork;

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, (s32)unused1, unused2, unused3, unused4);
#else
    SlgUnitStateAtkSpecial_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitRikarittaStateAtkSpecial2_vtbl);
    arg0->f34.f0 = &SlgUnitRikarittaStateAtkSpecial2_vtbl[14];
    arg0->fA8 = ((s32)gSlgWork->fBB0);
    arg0->fA4 = gSlgWork->fBB4;
    arg0->fAC = -1;
    return arg0;
}

void SlgUnitRikarittaStateAtkSpecial2_Kill(SlgUnitRikarittaStateAtkSpecial2 *arg0) {
    M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK SlgUnit_StopVibration(s32);

    SlgUnitStateAtkSpecial_Kill(arg0);
    fn_801B4100((s32)arg0->f4C, 0xC35A, -1);
    if ((s32)arg0->f4C != 0) {
        SlgUnit_StopVibration((s32)arg0->f4C);
    }
}

void SlgUnitRikarittaStateAtkSpecial2_Phase2Pre(SlgUnitRikarittaStateAtkSpecial2 *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    M2C_UNK SlgUnit_Vibrate(void *, s32);

    IzTask_Phase2Pre(arg0);
    if (arg0->fAC >= 0) {
        if (--arg0->fAC < 0) {
            if ((s32)arg0->f4C != 0) {
                SlgUnit_Vibrate(arg0->f4C, 0x14);
            }
        }
    }
}
/* the unit at byte offset off of a unit table (the target steps a named byte offset) */
static inline SlgUnit *UnitAt8011(SlgUnit **t, s32 off) { union { u8 *b; SlgUnit **p; } u; u.p = t; u.b += off; return *u.p; }

void SlgUnitRikarittaStateAtkSpecial2_OnMessage(SlgUnitRikarittaStateAtkSpecial2 *arg0,s32 arg1) {
 M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32); M2C_UNK SlgUnit_UpdateTransform(void*);
 f32 IzItoF(s32);
 M2C_UNK IzMtx_SetIdentity(void*); M2C_UNK IzMtx_CopyTranslate(void*,void*,void*); M2C_UNK IzMtx_Copy(void*,void*);
 extern T_lbl_8056FF88 *gSlgMain;
 f32 matrix[12]; UnkVec4_1045 bounds,v;
 void *manager; s32 value; SlgFreeCursorUnit *owner; s32 offset; S801B3040 *effect; SlgUnit *actor; u32 i;
 GnuMdlInfo *table; GnuMdlInfo_entry *entry; s32 type; u32 index;
 f32 height,scale;
 if(arg1!=0x35)return;
 if(gSlgMain)manager=gSlgMain->f88;else manager=0;
 owner=arg0->f4C;
 if(!owner->f21C)value=0;
 else {
 index=SlgUnit_RemapResId(owner,0x43);table=owner->f21C;
 if(index>=table->f18->f8)entry=0;
 else entry=&table->f1C[index];
 if(entry){if(entry->f9==0)value=0;else value=entry->f4;}else value=0;
 }
 if(!manager || !value)return;
 for(i=0,offset=0;i<(u32)arg0->fA8;offset+=4,i++){
 actor=UnitAt8011(arg0->fA4,offset);
 SlgUnit_UpdateTransform(actor);
 height=20.0f+actor->f298;
 effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,value,0xC35A,0);
 scale=2.0f*IzItoF(i)+110.0f;
 effect->fFC = scale;
 SlgUnitSys_AddDamage(manager,arg0->f4C->f90,actor->f90,0,1,5.0f+scale,0.0f,0.0f);
 type=actor->f94;
 switch(type){case 0xBB9:
 SlgUnitAbk_AttachToUnit(effect,actor->f90,-1);
 v.x=0.0f;v.y=50.0f;v.z=height;v.w=1.0f;
 break;case 0xBBB:
 SlgUnitAbk_AttachToUnit(effect,actor->f46C->f90,0x42);
 v.x=-10.0f;v.y=-15.0f;v.z=height;v.w=1.0f;
 break;case 0xBBA:
 SlgUnitAbk_AttachToUnit(effect,actor->f46C->f90,0x43);
 v.x=10.0f;v.y=-15.0f;v.z=height;v.w=1.0f;
 break;case 0x1F40:
 SlgUnitAbk_AttachToUnit(effect,actor->f90,-1);
 v.x=0.0f;v.y=40.0f;v.z=height;v.w=1.0f;
 break;case 0x2718:case 0x4E4F:case 0x4E54:
 SlgUnitAbk_AttachToUnit(effect,actor->f90,-1);
 v.x=0.0f;v.y=20.0f;v.z=height;v.w=1.0f;
 break;default:
 SlgUnitAbk_AttachToUnit(effect,actor->f90,-1);
 SlgUnit_UpdateTransform(actor);
 bounds.x=actor->f29C;bounds.y=actor->f2A0;bounds.z=actor->f2A4;bounds.w=actor->f2A8;
 if(bounds.y<28.0f){
 v.x=0.0f;v.y=28.0f;v.z=height;v.w=1.0f;
 }else{
 v.x=0.0f;v.y=0.0f;v.z=height;v.w=1.0f;
 }
 }
 IzMtx_SetIdentity(matrix);IzMtx_CopyTranslate(matrix,matrix,&v);IzMtx_Copy(&effect->f114,matrix);
 effect->fE8|=2;
 }
 arg0->fAC=0x4B;
}

#ifdef TARGET_PC
void *SlgUnitRikarittaStateAtkSpecial_ctor(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
#else
void *SlgUnitRikarittaStateAtkSpecial_ctor(void *arg0) {
#endif
    SlgUnitRikarittaStateAtkSpecial *obj = (SlgUnitRikarittaStateAtkSpecial *)arg0;
    static const ActorPreset tbl0[4] = {
        {1000, 0, 0.0f, 0.0f, 5.5e+02f, 0, 0},
        {4000, 0, 0.0f, 5e+02f, 6.5e+02f, 0, 0},
        {5000, 0, 0.0f, 7e+02f, 6.5e+02f, 0, 0},
        {7000, 0, 0.0f, -3e+02f, 6e+02f, 0, 0},
    };
    static const ActorPreset tbl1[45] = {
        {1000, 0, 0.0f, 9.5e+02f, 2e+02f, 0, 0},
        {1002, 0, -358.0f, 635.0f, 3.8e+02f, 0, 0x2000},
        {1003, 0, 3.4e+02f, 5.7e+02f, 3.9e+02f, 0, -0x2000},
        {1011, 0, 3.4e+02f, 5.7e+02f, 3.9e+02f, 0, -0x2000},
        {1001, 0, 0.0f, 8e+02f, 2.2e+02f, 0, 0},
        {1004, 0, 0.0f, 7.2e+02f, -2.1e+02f, 0, 0x8000},
        {1008, 0, 0.0f, 9.5e+02f, 2e+02f, 0, 0},
        {1005, 0, 8e+01f, 2.5e+02f, 1.1e+02f, 0, 0x11C7},
        {1007, 0, 6e+01f, 365.0f, 215.0f, 0, 0x2E38},
        {1010, 0, -1.9e+02f, 3.7e+02f, 4e+01f, 0, 0},
        {1009, 0, 1.9e+02f, 3.7e+02f, 4e+01f, 0, 0x2AAA},
        {1013, 0, 0.0f, 4.8e+02f, -2e+02f, 0, 0x8000},
        {4001, 0, 0.0f, 865.0f, 2e+02f, 0, 0},
        {4003, 0, -415.0f, 765.0f, -1.8e+02f, 0, 0},
        {4004, 0, 415.0f, 765.0f, -1.8e+02f, 0, 0},
        {4010, 0, 0.0f, 5.9e+02f, 2.5e+02f, 0, 0},
        {4011, 0, -1.5e+02f, 5.9e+02f, 1.5e+02f, 0, -0x2000},
        {4012, 0, -2.5e+02f, 5.9e+02f, 0.0f, 0, -0x4000},
        {4013, 0, -1.3e+02f, 5.9e+02f, -2e+02f, 0, -0x7555},
        {4006, 0, 0.0f, 5.9e+02f, -2.5e+02f, 0, 0x8000},
        {4007, 0, 1.3e+02f, 5.9e+02f, -2e+02f, 0, 0x7555},
        {4008, 0, 2.5e+02f, 5.9e+02f, 0.0f, 0, 0x4000},
        {4009, 0, 1.5e+02f, 5.9e+02f, 1.5e+02f, 0, 0x2000},
        {4002, 0, -1.8e+02f, 98.0f, 0.0f, 0, 0x2000},
        {5000, 0, 0.0f, 9.6e+02f, 2.5e+02f, 0, 0},
        {5006, 0, 0.0f, 6.6e+02f, -3e+02f, 0, 0x8000},
        {5007, 0, -1e+01f, 6.6e+02f, 4e+02f, 0, 0},
        {5003, 0, -5e+02f, 197.0f, 1e+02f, 0, -0x2E38},
        {5005, 0, -475.0f, 2.4e+02f, -4e+01f, 0, -0x2E38},
        {5002, 0, 5e+02f, 197.0f, 1e+02f, 0, 0x2E38},
        {5004, 0, 475.0f, 2.4e+02f, -4e+01f, 0, 0x2E38},
        {7004, 0, -4.3e+02f, -2e+02f, 54.0f, 0, -0x11C7},
        {7005, 0, -225.0f, -4e+02f, 1.6e+02f, 0, 1820},
        {7006, 0, -31.0f, -353.0f, 1.8e+02f, 0, 0},
        {7001, 0, 4.3e+02f, -2e+02f, 54.0f, 0, 0x11C7},
        {7002, 0, 225.0f, -4e+02f, 1.6e+02f, 0, -0x71C},
        {7003, 0, 31.0f, -353.0f, 1.8e+02f, 0, 0},
        {7008, 0, -195.0f, 545.0f, -2e+01f, 0, 0},
        {7007, 0, 195.0f, 545.0f, -2e+01f, 0, 0},
        {7010, 0, -4.5e+02f, 42.0f, -3e+01f, 0, 0},
        {7009, 0, 4.5e+02f, 42.0f, -3e+01f, 0, 0},
        {7012, 0, -2.5e+02f, -9.7e+02f, 4e+01f, 0, 0},
        {7011, 0, 2.6e+02f, -9.7e+02f, 6e+01f, 0, 0},
        {7013, 0, 0.0f, -1.1e+03f, -78.0f, 0, 0},
        {7000, 0, 0.0f, -3.0f, 35.0f, 0, 0},
    };
    static const ActorPreset tbl2[1] = {
        {0, 0, 0.0f, 0.0f, 5.5e+02f, 0, 0},
    };
    static const ActorPreset tbl3[1] = {
        {0, 0, 0.0f, -1e+01f, 0.0f, 0, 0},
    };
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *);
#endif
    void **vtable;

#ifdef TARGET_PC
    SlgUnitStateAtkSpecial_ctor(arg0, (s32)unused1, unused2, unused3, unused4);
#else
    SlgUnitStateAtkSpecial_ctor(arg0);
#endif
    vtable = SlgUnitRikarittaStateAtkSpecial_vtbl;
    obj->f10 = (u8 *)vtable;
    obj->f34.f0 = &vtable[14];
    obj->f68 = (Obj80405540_f80 *)tbl0;
    obj->f6C = 4;
    obj->f70 = (Obj80405540_f80 *)tbl1;
    obj->f74 = 0x2D;
    obj->f78 = (Obj80405540_f80 *)tbl2;
    obj->f7C = (Obj80405540_f80 *)tbl3;
    obj->fA4 = -1;
    return arg0;
}
void SlgUnitRikarittaStateAtkSpecial_Kill(SlgUnitRikarittaStateAtkSpecial *arg0) {
    SlgUnitStateAtkSpecial_Kill(arg0);
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    if (arg0->f4C != NULL) {
        SlgUnit_StopVibration((s32)arg0->f4C);
    }
}

void SlgUnitRikarittaStateAtkSpecial_Phase2Pre(SlgUnitRikarittaStateAtkSpecial *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    M2C_UNK SlgUnit_Vibrate(void *, s32);

    IzTask_Phase2Pre(arg0);
    if (arg0->fA4 >= 0) {
        if (--arg0->fA4 < 0) {
            if ((s32)arg0->f4C != 0) {
                SlgUnit_Vibrate(arg0->f4C, 0x14);
            }
        }
    }
}

void SlgUnitRikarittaStateAtkSpecial_Slot78(SlgUnitRikarittaStateAtkSpecial *arg0) {
 extern T_lbl_8056FF88 *gSlgMain;
 extern T_lbl_8056FFBC *gSlgWork;

 f32 x;
 s32 b,a;
 void *owner;
 SlgUnit *obj;
 if(gSlgMain) owner=gSlgMain->f88; else owner=0;
 obj=gSlgWork->fBB4[0];
 x=1.0f;
 while(x<=10.0f) {
 b=obj->f90;
 a=arg0->f4C->f90;
 SlgUnitSys_AddDamage(owner,a,b,0,1,5.0f*x+120.0f+IzFRand(3.0f),0.0f,0.0f);
 x+=1.0f;
 }
 ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
 ((Obj80406E20V *)arg0->f4C)->m801BE074(0x1A, 1, -1);
 arg0->fA4 = 0x8C;
}

s32 SlgUnitRikaritta_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitRikarittaStateAtkNormal2_dtor(SlgUnitRikarittaStateAtkNormal2 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitRikarittaStateAtkNormal_dtor(SlgUnitRikarittaStateAtkNormal *arg0, s32 arg1) {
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

M2C_UNK SlgUnitRikarittaStateAtkSpecial2_dtor(SlgUnitRikarittaStateAtkSpecial2 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitRikarittaStateAtkSpecial_dtor(SlgUnitRikarittaStateAtkSpecial *arg0, s32 arg1) {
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

void SlgUnitRikaritta_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitRikaritta_dtor(SlgUnit *, s32);
    SlgUnitRikaritta_dtor((SlgUnit *)((char *)arg0 - offsetof(SlgUnit, f34)), arg1);
}

void SlgUnitRikarittaStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1) {
#ifndef TARGET_PC
    M2C_UNK SlgUnitRikarittaStateAtkNormal2_dtor(void *arg0, s32 arg1);
#endif
    SlgUnitRikarittaStateAtkNormal2_dtor(PC_CAST(SlgUnitRikarittaStateAtkNormal2 *)(void *)(arg0 - offsetof(SlgUnitRikarittaStateAtkNormal2, f34)), arg1);
}

void SlgUnitRikarittaStateAtkNormal2_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitRikarittaStateAtkNormal2_OnMessage(SlgUnitRikarittaStateAtkNormal2 *, s32);
    SlgUnitRikarittaStateAtkNormal2_OnMessage((SlgUnitRikarittaStateAtkNormal2 *)(arg0 - offsetof(SlgUnitRikarittaStateAtkNormal2, f34)), arg1);
}

void SlgUnitRikarittaStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
#ifndef TARGET_PC
    M2C_UNK SlgUnitRikarittaStateAtkNormal_dtor(void *arg0, s32 arg1);
#endif
    SlgUnitRikarittaStateAtkNormal_dtor(PC_CAST(SlgUnitRikarittaStateAtkNormal *)(void *)(arg0 - offsetof(SlgUnitRikarittaStateAtkNormal, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitRikarittaStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitRikarittaStateAtkNormal_OnMessage((SlgUnitRikarittaStateAtkNormal *)(arg0 - offsetof(SlgUnitRikarittaStateAtkNormal, f34)), arg1);
}
#else
void SlgUnitRikarittaStateAtkNormal_OnMessageThunk(s32 arg0) {
    void SlgUnitRikarittaStateAtkNormal_OnMessage(SlgUnitRikarittaStateAtkNormal *arg0, s32 arg1);
    ((void (*)(s32))SlgUnitRikarittaStateAtkNormal_OnMessage)(arg0 - offsetof(SlgUnitRikarittaStateAtkNormal, f34));
}
#endif

void SlgUnitRikarittaStateAtkSpecial2_dtorThunk(s32 arg0, s32 arg1) {
#ifndef TARGET_PC
    M2C_UNK SlgUnitRikarittaStateAtkSpecial2_dtor(void *arg0, s32 arg1);
#endif
    SlgUnitRikarittaStateAtkSpecial2_dtor(PC_CAST(SlgUnitRikarittaStateAtkSpecial2 *)(void *)(arg0 - offsetof(SlgUnitRikarittaStateAtkSpecial2, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitRikarittaStateAtkSpecial2_OnMessageThunk(s32 arg0, s32 arg1) {
    SlgUnitRikarittaStateAtkSpecial2_OnMessage((SlgUnitRikarittaStateAtkSpecial2 *)(arg0 - offsetof(SlgUnitRikarittaStateAtkSpecial2, f34)), arg1);
}
#else
void SlgUnitRikarittaStateAtkSpecial2_OnMessageThunk(s32 arg0) {
    void SlgUnitRikarittaStateAtkSpecial2_OnMessage(SlgUnitRikarittaStateAtkSpecial2 *arg0,s32 arg1);
    ((void (*)(s32))SlgUnitRikarittaStateAtkSpecial2_OnMessage)(arg0 - offsetof(SlgUnitRikarittaStateAtkSpecial2, f34));
}
#endif

void SlgUnitRikarittaStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
#ifndef TARGET_PC
    M2C_UNK SlgUnitRikarittaStateAtkSpecial_dtor(void *arg0, s32 arg1);
#endif
    SlgUnitRikarittaStateAtkSpecial_dtor(PC_CAST(SlgUnitRikarittaStateAtkSpecial *)(void *)(arg0 - offsetof(SlgUnitRikarittaStateAtkSpecial, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitSubaru_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitSubaru_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitSubaru_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitSubaru_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitSubaru_ctor(void *arg0);


M2C_UNK SlgUnit_SlotB0(void *);

/* .rodata tail 0x803BDA74-0x803BDAA0 (SlgUnitRikarittaStateAtkNormal2_OnMessage's tables; after SlgUnitRikarittaStateAtkSpecial_ctor's local statics) */
extern const F5_801200A4 lbl_803BDA74 = {{ 2.0f, 5.0f, 6.0f, 5.0f, 79.0f }};
extern const F6_801200A4 lbl_803BDA88 = {{ 79.0f, 81.0f, 83.0f, 85.0f, 87.0f, 89.0f }};

/* data (moved from auto_data/data_803FDAB0.c) */
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateAtkSpecial_Phase1Pre();
extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void SlgUnitStateAtkSpecial_Slot80();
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
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitRikarittaStateAtkSpecial_vtbl[34] = {
    0, 0, (void *)SlgUnitRikarittaStateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitRikarittaStateAtkSpecial_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitRikarittaStateAtkSpecial_Kill, 0, 0,
    (void *)SlgUnitRikarittaStateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateAtkSpecial_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C,
    (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C,
    (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitRikarittaStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C,
    (void *)SlgUnitStateAtkSpecial_Slot80, 0
};  /* 0x803FDAB0 size 0x88 */
void *SlgUnitRikarittaStateAtkSpecial2_vtbl[34] = {
    0, 0, (void *)SlgUnitRikarittaStateAtkSpecial2_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitRikarittaStateAtkSpecial2_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitRikarittaStateAtkSpecial2_Kill, 0, 0,
    (void *)SlgUnitRikarittaStateAtkSpecial2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitRikarittaStateAtkSpecial2_OnMessageThunk, (void *)SlgUnitStateAtkSpecial_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C,
    (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C,
    (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C,
    (void *)SlgUnitStateAtkSpecial_Slot80, (void *)SlgUnitRikarittaStateAtkSpecial2_OnMessage
};  /* 0x803FDB38 size 0x88 */
void *SlgUnitRikarittaStateAtkNormal_vtbl[24] = {
    0, 0, (void *)SlgUnitRikarittaStateAtkNormal_dtor, (void *)SlgUnitRikarittaStateAtkNormal_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitRikarittaStateAtkNormal_Kill, 0, 0,
    (void *)SlgUnitRikarittaStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitRikarittaStateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitRikarittaStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitRikarittaStateAtkNormal_OnMessage
};  /* 0x803FDBC0 size 0x60 */
void *SlgUnitRikarittaStateAtkNormal2_vtbl[24] = {
    0, 0, (void *)SlgUnitRikarittaStateAtkNormal2_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, 0, 0,
    (void *)SlgUnitRikarittaStateAtkNormal2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitRikarittaStateAtkNormal2_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitRikarittaStateAtkNormal2_OnMessage
};  /* 0x803FDC20 size 0x60 */
void *SlgUnitRikaritta_vtbl[58] = {
    0, 0, (void *)SlgUnitRikaritta_dtor, (void *)SlgUnit_Phase1Pre,
    (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre,
    (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnit_Kill, 0, 0,
    (void *)SlgUnitRikaritta_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage,
    (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitRikaritta_CreateState,
    (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C,
    (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C,
    (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C,
    (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C,
    (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC,
    (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe,
    (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision,
    (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar,
    (void *)SlgUnit_ResumeChar, 0
};  /* 0x803FDC80 size 0xE8 */

} /* extern "C" */
