/* Functions from 0x8013B974 to 0x8013CCF0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/IzBase.h"
/* SlgThinkTrain1: vtable SlgThinkTrain1_vtbl (auto/text_8013B974.cpp); ctor/dtor SlgThinkTrain1_ctor, SlgThinkTrain1_dtor; alloc size 0x40; base SlgThinkBase (as in cls/SlgThinkBase.h; member types as this unit uses them) */
typedef struct SlgThinkTrain1 {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    void *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    struct T8013C420_e *f2C;
    s32 f30;
    s32 f34;
    f32 f38;
    struct T8013C420_p *f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} SlgThinkTrain1;
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"
#include "cls/GnuCameraCtrl.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T8013C420_p: object behind SlgThinkTrain1_Phase2:p (inferred from its accesses, s51) */
typedef struct T8013C420_p {
    void *f0;
    s32 f4;
    s32 f8;
    u8 pC[0xC];
    u32 f18;
    u32 f1C;
    u8 p20[0x28];
    struct S801A0C20 *f48;
    u8 p4C[0x8];
    u32 f54;
    u8 p58[0x4C];
    u32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    u32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x1C];
    u32 fE8;
    s32 fEC;
    u8 pF0[0xC];
    f32 fFC;
    u8 p100[0x4];
    s32 f104;
    u8 p108[0x8];
    s32 f110;
    u8 p114[0x30];
    s32 f144;
    s32 f148;
    s32 f14C;
    u8 p150[0xCC];
    void *f21C;
    u8 p220[0x28];
    s32 f248;
    u8 p24C[0x4];
    s32 f250;
} T8013C420_p;
/* SlgUnitTrain1Thinker: vtable SlgUnitTrain1Thinker_vtbl (auto/text_8013B974.c) */
typedef struct SlgUnitTrain1Thinker {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
} SlgUnitTrain1Thinker;
#include "cls/SlgThinkCtrl.h"
/* T8013C420_owner: first parameter of SlgUnit_SetMotion (as in cls/T8013C420_owner.h; member types as this unit uses them) */
/* T8013C420_p: first parameter of SlgUnitAbk_AttachToUnit (as in cls/T8013C420_p.h; member types as this unit uses them) */
#include "cls/S8039E528.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80400748_f220 Obj80400748_f220;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct S801B27DC_f1E0 S801B27DC_f1E0;
typedef struct Obj80400748_f220_f18 Obj80400748_f220_f18;
typedef struct T_lbl_8056FF88_f9C T_lbl_8056FF88_f9C;
typedef struct T_fn_8013C420_entry T_fn_8013C420_entry;
#define Obj80400748_f220_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    struct Obj80400748_f220_f18 *f18; \
    u8 p1C[0x28]; \
    u32 f44; \
    struct Obj80400748_f220_f18 *f48;
struct Obj80400748_f220 { Obj80400748_f220_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    s32 f88; \
    void *f8C; \
    u8 p90[0xC]; \
    struct T_lbl_8056FF88_f9C *f9C;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T8013C420_p *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define S801B27DC_f1E0_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
struct S801B27DC_f1E0 { S801B27DC_f1E0_MEMBERS };
#define Obj80400748_f220_f18_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
struct Obj80400748_f220_f18 { Obj80400748_f220_f18_MEMBERS };
#define T_lbl_8056FF88_f9C_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_lbl_8056FF88_f9C { T_lbl_8056FF88_f9C_MEMBERS };
#define T_fn_8013C420_entry_MEMBERS \
    struct T8013C420_p *f0; \
    s32 f4; \
    u8 f8; \
    u8 f9;
struct T_fn_8013C420_entry { T_fn_8013C420_entry_MEMBERS };
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

extern s32 lbl_8056FF6C;

void IzMtx_GetTrans(void *, void *);

extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

s32 SlgPadSys_IsInputEnabled(void);
void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

s32 GnkNew(s32);

void *GnkTask_New(s32);

s32 fn_801C113C(void *);

static inline bool SelectionStateIs(void *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

M2C_UNK SlgUnit_Kill(s32);
M2C_UNK GnkPrintf(const void *, ...);
M2C_UNK SlgThinkBase_dtor(void *, s32);
M2C_UNK GnkDelete(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

extern T_lbl_8056FF88 *gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void SlgMsgNode_OnMessage(void);

void SlgThinkBase_Phase4(void);

void SlgThinkBase_Phase3(void);

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateState(void);

s32 SlgThinkCtrl_IsThinkEnabled(void *, s32);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

M2C_UNK IzMtx_Concat(void *a, void *b, void *c);

M2C_UNK SlgUnit_SlotB0(void *);

#pragma push

static inline s32 SelValue8013AC4C(SlgUnitTrain1 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#pragma pop

typedef struct Obj80400748_8013B974 { u8 p0[0x4D4]; union { s32 f4D4; Obj80406E20V *f4D4_1; void *f4D4_2; }; s32 f4D8; s32 f4DC; } Obj80400748_8013B974;
typedef struct T8013B974_lbl_8056FF68 {
    u8 p0[0x248];
    s32 f248;
    u8 p24C[0x4];
    s32 f250;
    u8 p254[0x4];
    s32 f258;
} T8013B974_lbl_8056FF68;
#ifdef TARGET_PC
void *SlgUnitTrain1_ctor(SlgUnitTrain1 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 passed through to SlgUnit_ctor */
#else
void *SlgUnitTrain1_ctor(SlgUnitTrain1 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    s32 GnkNew(s32);
    s32 HyObject_ctor4(s32, s32, s32);
    extern void *SlgUnitTrain1_vtbl[];
    extern T8013B974_lbl_8056FF68 *gSlgFlag;
    
    Obj80400748_f220 *owner;
    Obj80400748_f220_f18 *entry;
    s32 v;
    s32 obj; Obj80400748_8013B974 *self = (Obj80400748_8013B974 *)arg0;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitTrain1_vtbl);
    arg0->f34 = &SlgUnitTrain1_vtbl[14];
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    self->f4D4 = 0;
    self->f4D8 = 0;
    self->f4DC = 0;
    arg0->f4E0 = 0;
    arg0->f4E4 = 0;
    arg0->f4E8 = 0;
    arg0->f4EC = 0;
    arg0->f4F0 = 0;
    arg0->f4F4 = 0;
    arg0->f4F8 = 0;
    arg0->f4FC = 0;
    arg0->f500 = 0;
    arg0->f504 = 0;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 1) {
        v = 0;
    } else {
        v = entry->f4;
    }
    arg0->f4CC = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 1) {
        v = 0;
    } else {
        v = entry->f4;
    }
    arg0->f4D0 = v;

    obj = GnkNew(0x150);
    if (obj != 0) {
        obj = HyObject_ctor4(obj, arg0->f4CC, arg0->f4D0);
    }
    self->f4D4 = obj;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 2) {
        v = 0;
    } else {
        v = entry->f8;
    }
    self->f4D8 = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 2) {
        v = 0;
    } else {
        v = entry->f8;
    }
    self->f4DC = v;

    obj = GnkNew(0x150);
    if (obj != 0) {
        obj = HyObject_ctor4(obj, self->f4D8, self->f4DC);
    }
    arg0->f4E0 = obj;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 3) {
        v = 0;
    } else {
        v = entry->fC;
    }
    arg0->f4E4 = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 3) {
        v = 0;
    } else {
        v = entry->fC;
    }
    arg0->f4E8 = v;

    obj = GnkNew(0x150);
    if (obj != 0) {
        obj = HyObject_ctor4(obj, arg0->f4E4, arg0->f4E8);
    }
    arg0->f4EC = obj;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f18;
    if (entry == NULL || owner->f14 <= 4) {
        v = 0;
    } else {
        v = entry->f10;
    }
    arg0->f4F0 = v;

    owner = (Obj80400748_f220 *)arg0->f220;
    entry = owner->f48;
    if (entry == NULL || owner->f44 <= 4) {
        v = 0;
    } else {
        v = entry->f10;
    }
    arg0->f4F4 = v;

    obj = GnkNew(0x150);
    if (obj != 0) {
        obj = HyObject_ctor4(obj, arg0->f4F0, arg0->f4F4);
    }
    arg0->f4F8 = obj;

    arg0->fBC = 0.0f;
    arg0->fC0 = 0.0f;
    arg0->fC4 = 0.0f;
    arg0->fC8 = 1.0f;
    arg0->fDC = 0.0f;
    arg0->fE0 = 0.0f;
    arg0->fE4 = 0.0f;
    arg0->fE8 = 1.0f;
    if (gSlgFlag->f248 == 0) {
        arg0->fB0 |= 4;
    }
    return arg0;
}

void *SlgUnitTrain1_CreateThinker(s32 arg0) {
    void *GnkTask_New(s32);
    M2C_UNK SlgThinkCtrl_ctor(void *, s32);
    extern void *SlgUnitTrain1Thinker_vtbl[];
    SlgThinkCtrl *temp_r3;

    temp_r3 = (SlgThinkCtrl *)GnkTask_New(0x294);
    if (temp_r3 != NULL) {
        SlgThinkCtrl_ctor(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)SlgUnitTrain1Thinker_vtbl);
        temp_r3->f34 = &SlgUnitTrain1Thinker_vtbl[14];
    }
    return temp_r3;
}

void SlgUnitTrain1_Kill(SlgUnitTrain1 *arg0) {
    M2C_UNK SlgSound_Stop(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);
    extern T_lbl_8056FF88 *gSlgMain;
    Obj80406E20V *a;
    Obj80406E20V *b;
    Obj80406E20V *c;
    Obj80406E20V *d; Obj80400748_8013B974 *obj = (Obj80400748_8013B974 *)arg0;

    if (((s32)gSlgMain->f9C) != 0) {
        SlgSound_Stop((gSlgMain->f9C)->f48, 0x40);
    }
    SlgUnit_Kill((s32) arg0);
    a = obj->f4D4_1;
    arg0->f4CC = 0;
    arg0->f4D0 = 0;
    obj->f4D8 = 0;
    obj->f4DC = 0;
    arg0->f4E4 = 0;
    arg0->f4E8 = 0;
    arg0->f4F0 = 0;
    arg0->f4F4 = 0;
    if (a != NULL) {
        a->m803ABC68();
        obj->f4D4_2 = NULL;
    }
    b = (Obj80406E20V *)arg0->f4E0;
    if (b != NULL) {
        b->m803ABC68();
        arg0->f4E0 = 0;
    }
    c = (Obj80406E20V *)arg0->f4EC;
    if (c != NULL) {
        c->m803ABC68();
        arg0->f4EC = 0;
    }
    d = (Obj80406E20V *)arg0->f4F8;
    if (d != NULL) {
        d->m803ABC68();
        arg0->f4F8 = 0;
    }
}

void SlgUnitTrain1_Phase2Pre(SlgUnitTrain1 *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 SlgSeIsPlaying(s32);
    M2C_UNK SlgSeStop(s32);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    s32 fn_801865A8(s32, s32, s32);
    extern T8013B974_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;

    Vec4 q;
    f32 z;
    f32 x;
    f32 y;
    s32 v;

    IzTask_Phase2Pre(arg0);
    x = arg0->fBC;
    y = arg0->fC0;
    q.x = x;
    q.y = y;
    q.z = z = arg0->fC4;
    q.w = arg0->fC8;
    q.y = IzFRand(1.0f);
    q.z = z;
    x = q.x;
    q.w = 1.0f;
    arg0->fBC = x;
    arg0->fC0 = (f32) (f64) q.y;
    arg0->fC4 = q.z;
    arg0->fC8 = q.w;
    arg0->fA4 |= 0x02000000;
    arg0->fB0 |= 0x40;
    if (!(arg0->f4 & 0x40000000)) {
        if (gSlgFlag->f248 != 0) {
            if (arg0->f504 != 0 && SlgSeIsPlaying(0x40) == 0) {
                SlgSePlay(0x40, 1, 0, -1, 0.0f);
            }
        } else {
            arg0->f504 = 0;
            if ((u32) SlgSeIsPlaying(0x40) == 1) {
                SlgSeStop(0x40);
            }
        }
        if (gSlgWork->f10 == 1 && arg0->f500 != 0) {
            if ((void *) gSlgMain != NULL) {
                v = gSlgMain->f80;
            } else {
                v = 0;
            }
            if (fn_801865A8(v, 5, 0x64) != 0) {
                arg0->f500 = 0;
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
/* a vector the code clears as words, then fills as floats */
typedef union V4_8013B974 { s32 i[4]; f32 f[4]; } V4_8013B974;
void SlgUnitTrain1_Phase3Pre(SlgUnitTrain1 *arg0) {
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvPop();
    M2C_UNK GnkEnvSelect(s32);
#ifdef TARGET_PC
    f32 fn_801BC04C(const void *);
#else
    f32 fn_801BC04C();
#endif
    M2C_UNK SlgUnit_Phase3Pre(void *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK HyEnv_PushMatrix(s32);
    M2C_UNK HyEnv_PopMatrix(s32);
    M2C_UNK HyEnv_SetMatrix(s32, s32);
    void HyObject_GetNodeMatrix(s32, void *, s32);
    M2C_UNK HyObject_Draw(s32);
    M2C_UNK IzMtx_Concat(void *, void *, void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_CopyScale(void *, void *, void *);
    extern T8013B974_lbl_8056FF68 *gSlgFlag;
    extern s32 gHyCurrentEnv;

    u8 m[0x30];
    u8 bone[0x30];
    V4_8013B974 v1;
    V4_8013B974 v2;
    V4_8013B974 v3;
    V4_8013B974 v4;
    V4_8013B974 v5;
    V4_8013B974 v6; Obj80400748_8013B974 *obj = (Obj80400748_8013B974 *)arg0;

    if (gSlgFlag->f248 == 0
            || arg0->f4FC != 0
#ifdef TARGET_PC
            || fn_801BC04C(arg0) < 0.01f) { /* PC: r3 = arg0 per asm */
#else
            || fn_801BC04C() < 0.01f) {
#endif
        return;
    }
    SlgUnit_Phase3Pre(arg0);
    if (arg0->f4 & 0x40000000) {
        return;
    }
    GnkEnvPush();
    GnkEnvSelect(1);
    HyObject_GetNodeMatrix(arg0->f1A8, (void *) bone, 0);
    HyEnv_PushMatrix(gHyCurrentEnv);
    SlgUnit_UpdateTransform(arg0);
    IzMtx_Concat(m, &arg0->f150, bone);

    v1.i[0] = 0; v1.i[1] = 0; v1.i[2] = 0; v1.i[3] = 0;
    v1.f[0] = (-91.0f);
    v1.f[1] = 38.0f;
    v1.f[2] = 18.0f;
    IzMtx_CopyTranslate(m, m, &v1);
    v2.i[0] = 0; v2.i[1] = 0; v2.i[2] = 0; v2.i[3] = 0;
    v2.f[0] = 2.0f;
    v2.f[1] = 2.0f;
    v2.f[2] = 2.0f;
    IzMtx_CopyScale(m, m, &v2);
    HyEnv_SetMatrix(gHyCurrentEnv, (s32) m);
    HyObject_Draw(obj->f4D4);

    SlgUnit_UpdateTransform(arg0);
    IzMtx_Concat(m, &arg0->f150, bone);
    v3.i[0] = 0; v3.i[1] = 0; v3.i[2] = 0; v3.i[3] = 0;
    v3.f[0] = (-91.0f);
    v3.f[1] = 38.0f;
    v3.f[2] = (-18.0f);
    IzMtx_CopyTranslate(m, m, &v3);
    v4.i[0] = 0; v4.i[1] = 0; v4.i[2] = 0; v4.i[3] = 0;
    v4.f[0] = 2.0f;
    v4.f[1] = 2.0f;
    v4.f[2] = 2.0f;
    IzMtx_CopyScale(m, m, &v4);
    HyEnv_SetMatrix(gHyCurrentEnv, (s32) m);
    HyObject_Draw(obj->f4D4);

    SlgUnit_UpdateTransform(arg0);
    IzMtx_Concat(m, &arg0->f150, bone);
    HyEnv_SetMatrix(gHyCurrentEnv, (s32) m);
    HyObject_Draw(arg0->f4E0);
    HyObject_Draw(arg0->f4EC);
    HyObject_Draw(arg0->f4F8);

    SlgUnit_UpdateTransform(arg0);
    IzMtx_Concat(m, &arg0->f150, bone);
    v5.i[0] = 0; v5.i[1] = 0; v5.i[2] = 0; v5.i[3] = 0;
    v5.f[0] = 220.0f;
    v5.f[1] = 0.0f;
    v5.f[2] = 0.0f;
    IzMtx_CopyTranslate(m, m, &v5);
    HyEnv_SetMatrix(gHyCurrentEnv, (s32) m);
    HyObject_Draw(arg0->f4E0);
    HyObject_Draw(arg0->f4EC);
    HyObject_Draw(arg0->f4F8);

    SlgUnit_UpdateTransform(arg0);
    IzMtx_Concat(m, &arg0->f150, bone);
    v6.i[0] = 0; v6.i[1] = 0; v6.i[2] = 0; v6.i[3] = 0;
    v6.f[0] = 440.0f;
    v6.f[1] = 0.0f;
    v6.f[2] = 0.0f;
    IzMtx_CopyTranslate(m, m, &v6);
    HyEnv_SetMatrix(gHyCurrentEnv, (s32) m);
    HyObject_Draw(arg0->f4E0);
    HyObject_Draw(arg0->f4EC);
    HyObject_Draw(arg0->f4F8);
    HyEnv_PopMatrix(gHyCurrentEnv);
    GnkEnvPop();
}
#pragma global_optimizer reset

void SlgUnitTrain1_OnMessage(SlgUnitTrain1 *arg0, s32 arg1) {
M2C_UNK SlgUnit_OnMessage(s32);
M2C_UNK SlgSeStop(s32);
s32 SlgSeIsPlaying(s32);
extern T8013B974_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;
BOOL ready;
((M2C_UNK (*)(void *,s32))SlgUnit_OnMessage)(arg0,arg1);
switch(arg1) {
case 17: arg0->f4FC=0; break;
case 0: case 8: case 13: case 72: case 74:
if(gSlgFlag->f248) arg0->f504=1;
break;
case 16:
arg0->f4FC=1;
ready=SelectionStateIs(gSlgWork->f68,1);
if(ready && gSlgFlag->f248) arg0->f500=1;
break;
case 12: case 71:
arg0->f504=0;
if(SlgSeIsPlaying(64)) SlgSeStop(64);
break;
}
}

void *SlgThinkTrain1_ctor(SlgThinkTrain1 *arg0, void *arg1, s32 arg2) {
    M2C_UNK SlgThinkBase_ctor(void *, s32, s32, s32);
    M2C_UNK GnkPrintf(const void *, ...);
    extern void *SlgThinkTrain1_vtbl[];

    SlgThinkBase_ctor(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)SlgThinkTrain1_vtbl);
    arg0->f14 = &SlgThinkTrain1_vtbl[3];
    arg0->f0 = 0x4E52544D;
    arg0->f34 = 0;
    arg0->f3C = 0;
    GnkPrintf("[SLG][Think] Start Train1.");
    return arg0;
}

void *SlgThinkTrain1_dtor(SlgThinkTrain1 *arg0, s32 arg1) {
    extern void *SlgThinkTrain1_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgThinkTrain1_vtbl);
        arg0->f14 = &SlgThinkTrain1_vtbl[3];
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x2710);
        SlgUnit_DeleteAbk((s32)arg0->f2C, 0x271A);
        ((Obj80406E20V *)arg0->f2C)->m801BE0F0(0x1A);
        GnkPrintf("[SLG][Think] End Train1.");
        SlgThinkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

typedef struct T8013C420_e {
    u8 p0[0x90];
    s32 f90;
    s32 f94;
    u8 p98[0xC];
    s32 fA4;
    u8 pA8[0x4];
    u32 fAC;
    s32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    f32 fCC;
    f32 fD0;
    f32 fD4;
    f32 fD8;
    u8 pDC[0x10];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    u8 pF8[0x58];
    u8 f150[0x58];
    struct T_S801B27DC_1A8 *f1A8;
    u8 p1AC[0x1C];
    f32 f1C8;
    u8 p1CC[0x4];
    f32 f1D0;
    u8 p1D4[0x4];
    f32 f1D8;
    u8 p1DC[0x4];
    void *f1E0;
    u8 p1E4[0x4];
    s32 f1E8;
    u8 p1EC[0x30];
    struct GnuMdlInfo *f21C;
    u8 p220[0x18];
    void *f238;
    u8 p23C[0x218];
    s32 f454;
    u8 p458[0x74];
    s32 f4CC;
} T8013C420_e;
typedef struct Obj8040071C_8013B974_2 {
    u8 p0[0x3C];
    void*volatile f3C;
} Obj8040071C_8013B974_2;
void SlgThinkTrain1_Phase2(SlgThinkTrain1 *arg0) {
    Obj8040071C_8013B974_2 *arg0_s = (Obj8040071C_8013B974_2 *)arg0;
u32 SlgUnit_RemapResId(void*,s32);
void *SlgUnitSys_GenerateUnit(s32,s32,s32,s32,void*,void*,s32);
M2C_UNK SlgUnit_SetMotion(void*,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
M2C_UNK SlgUnit_UpdateTransform(void*);
M2C_UNK SlgUnit_SavePosition(s32);
void *HyObject_GetNodeMatrixPtr(s32,s32);
f32 IzItoF(s32);
M2C_UNK IzMtx_Concat(void*,void*,void*);
M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
s32 SlgPadSys_IsInputEnabled(void);
M2C_UNK SlgCameraSysSetMode(s32);
M2C_UNK GnuCameraCtrl_SetEye(void *, void *);
M2C_UNK GnuCameraCtrl_SetTarget(void *, void *);
extern T8013B974_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;
extern s32 lbl_8056FF6C;
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;

Obj80406E20V *owner; T8013C420_e *own4; GnuMdlInfo *tbl; T_fn_8013C420_entry *entry; T8013C420_p *p; S801B27DC_f1E0 *obj; void *effect;
u32 index;
s32 state,val,vA,vB,vC,vD,tmp,value,ok; GnuCameraCtrl *anim;
f32 f1,g3,g2,g1,g0,fc3,fc2,fc1,fc0;

switch(arg0->f34){
case 0:
p=(T8013C420_p *)gSlgFlag;
if(p->f248==0){
if(p->f250>=2){
arg0->f34=1;
if(lbl_8056FF6C==0)gSlgFlag->f250=0;
return;
}
if(lbl_8056FF6C==0)(p)->f250=p->f250+1;
arg0->f4|=0x08000000;
return;
}
arg0->f4|=0x08000000;
return;
case 1: {
f32 sp48[4] = {5000.0f, 80.0f, 0.0f, 0.0f};
s32 sp38[4] = {0, 0xC000, 0, 0};
if(*(s32*)&gSlgMain!=0)val=gSlgMain->f88; else val=0;
owner=(Obj80406E20V *)arg0->f2C;
effect=SlgUnitSys_GenerateUnit(val,owner->f90,0,owner->f454,sp48,sp38,-1);
arg0_s->f3C=effect; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
{ volatile SlgThinkTrain1 *v = arg0; v->f34=2; }
}
case 2:
owner=(Obj80406E20V *)arg0->f2C;
if(owner->f21C==0) val=0;
else {
index=SlgUnit_RemapResId(owner,0x44);
tbl=owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)&tbl->f1C[index];
if(entry!=0){ if(entry->f8==0) val=0; else val=((s32)entry->f0); }
else val=0;
}
if(val==0)break;
owner=(Obj80406E20V *)arg0->f2C;
if(owner->f21C==0) p=0;
else {
index=SlgUnit_RemapResId(owner,0x44);
tbl=owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)&tbl->f1C[index];
if(entry!=0){ if(entry->f8==0) p=0; else p=entry->f0; }
else p=0;
}
vA=p->f4;
owner=(Obj80406E20V *)arg0->f2C;
if(owner->f21C==0) vC=0;
else {
index=SlgUnit_RemapResId(owner,0x44);
tbl=owner->f21C;
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)&tbl->f1C[index];
if(entry!=0){ if(entry->f9==0) vC=0; else vC=entry->f4; }
else vC=0;
}
vB=(s32)SlgUnit_CreateAbkFromDesc(arg0->f2C,vC,0x2710,1);
own4=arg0->f2C;
if(own4->f21C==0) vD=0;
else {
index=SlgUnit_RemapResId(own4,0x44);
tbl=(own4->f21C);
if(index>=tbl->f18->f8) entry=0;
else entry=(T_fn_8013C420_entry *)&tbl->f1C[index];
if(entry!=0){ if(entry->f9<=1) vD=0; else vD=entry->f4+0xC; }
else vD=0;
}
effect=SlgUnit_CreateAbkFromDesc(arg0->f2C,vD,0x2710,0);
if(vA==0||vB==0||effect==0)break;
{
SlgUnit_SetMotion(arg0->f2C,vA);
SlgUnitAbk_AttachToUnit(effect,arg0->f2C->f90,-1);
arg0->f38=0.0f;
owner=(Obj80406E20V *)arg0->f2C;
owner->fB0&=~4;
if(lbl_8056FF6C==0)gSlgFlag->f248=1;
SlgSePlay(0x40,1,1,-1,0.0f);
owner=(Obj80406E20V *)arg0->f2C;
owner->m801BE074(0x1A,1,-1);
arg0->f34=3;
}
case 3: {
s32 sp58[12];
S8039E528 sp28;
p=gSlgRoot->f5C;
if((p->f18&0x0ED00000)==0x0ED00000)f1=0.0f;
else f1=gSlgRoot->f50;
arg0->f38=arg0->f38+f1;
effect=HyObject_GetNodeMatrixPtr(((s32)(arg0->f2C)->f1A8),0);
own4=arg0->f2C;
SlgUnit_UpdateTransform(own4);
IzMtx_Concat(sp58,own4->f150,effect);
IzMtx_GetTrans(&sp28,sp58);
fc0=20.0f;
fc1=80.0f;
fc2=0.0f;
fc3=1.0f;
if((arg0->f3C)!=0){
f1=IzItoF(0);
p=arg0->f3C;
p->fBC=fc0+(sp28.f0+f1);
p->fC0=fc1;
p->fC4=fc2;
p->fC8=fc3;
p->fA4|=0x02000000;
p->fB0|=0x40;
}
f1=arg0->f38;
if(!(f1>300.0f)){
if(gSlgFlag->f258!=1)break;
if(!(f1>10.0f))break;
if(!gSlgPadSys||!SlgPadSys_IsInputEnabled())ok=0;
else ok=(gSlgPadSys->f80&0x200020)!=0;
if(ok==0)break;
}
SlgUnit_SetMotion(arg0->f2C,0);
obj=0;
arg0->f2C->f1E0=obj;
owner=(Obj80406E20V *)arg0->f2C;
owner->fAC|=0x200;
if(gSlgFlag->f258==0){
SlgCameraSysSetMode(0);
obj=(S801B27DC_f1E0 *)(gSlgMain ? gSlgMain->f8C : NULL);
anim=(GnuCameraCtrl *)(obj->f50);
if(anim!=0){
f32 sp18[4] = {-290.0f, 101.0f, 173.0f, 0.0f};
f32 sp8[4] = {0.0f, 101.0f, 0.0f, 0.0f};
GnuCameraCtrl_SetEye((void *)anim, (void *)sp18);
GnuCameraCtrl_SetTarget((void *)anim, (void *)sp8);
}
}
if(lbl_8056FF6C==0)gSlgFlag->f258=1;
g0=20.0f;
g1=80.0f;
g2=0.0f;
g3=1.0f;
if((arg0->f3C)!=0){
f1=IzItoF(0);
p=arg0->f3C;
p->fBC=g0+f1;
p->fC0=g1;
p->fC4=g2;
p->fC8=g3;
p->fA4|=0x02000000;
p->fB0|=0x40;
SlgUnit_SavePosition((s32)arg0->f3C);
}
arg0->f4|=0x08000000;
break;
}
}
}

s32 SlgUnitTrain1Thinker_GetThinkCost(s32 arg0, s32 arg1) {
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

s32 SlgUnitTrain1Thinker_IsThinkEnabled(s32 arg0, s32 arg1) {
    M2C_UNK SlgThinkCtrl_IsThinkEnabled(void *, s32);

    if (arg1 == 0xA) {
        return 1;
    }
    return SlgThinkCtrl_IsThinkEnabled((void *)arg0, arg1);
}

s32 SlgUnitTrain1Thinker_CreateThink(SlgUnitTrain1Thinker *arg0, s32 arg1) {
    s32 GnkNew(s32);
    SlgThinkTrain1 *temp_r3;
    void *temp_r4;
    if (arg1 == 0xA) {
        temp_r3 = (SlgThinkTrain1 *)GnkNew(0x40);
        if (temp_r3 == NULL) goto out;
        temp_r4 = arg0;
        if (arg0 != NULL) {
            temp_r4 = (char *)arg0->f34;
        }
        return (s32) SlgThinkTrain1_ctor(temp_r3, temp_r4, arg0->f4C);
    }
    return 0;
out:
    return (s32) temp_r3;
}

M2C_UNK SlgUnitTrain1_dtor(SlgUnitTrain1 *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTrain1Thinker_dtor(SlgUnitTrain1Thinker *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitTrain1_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitTrain1_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitTrain1_dtor(SlgUnitTrain1 *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitTrain1_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitTrain1_dtor)(arg0 - 0x34);
#endif
}

void SlgUnitTrain1_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitTrain1_OnMessage(SlgUnitTrain1 *, s32);
    SlgUnitTrain1_OnMessage((SlgUnitTrain1 *)(arg0 - offsetof(SlgUnitTrain1, f34)), arg1);
}

#ifdef TARGET_PC
void SlgThinkTrain1_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgThinkTrain1_dtorThunk(s32 arg0) {
#endif
    void *SlgThinkTrain1_dtor(SlgThinkTrain1 *arg0, s32 arg1);
#ifdef TARGET_PC
    ((void * (*)(s32, s32))SlgThinkTrain1_dtor)(arg0 - 0x14, arg1);
#else
    ((void * (*)(s32))SlgThinkTrain1_dtor)(arg0 - 0x14);
#endif
}

#ifdef TARGET_PC
void SlgUnitTrain1Thinker_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitTrain1Thinker_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitTrain1Thinker_dtor(SlgUnitTrain1Thinker *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitTrain1Thinker_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitTrain1Thinker_dtor)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar20059_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar20059_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar20059_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4F0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, s32, s32, s32, s32))SlgUnitChar20059_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar20059_ctor(void *arg0);

/* data (moved from auto_data/data_804006C0.c) */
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
void *SlgUnitTrain1Thinker_vtbl[23] = {
    0, 0, &SlgUnitTrain1Thinker_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgThinkCtrl_Phase2Pre, &IzTask_Phase2Post, &SlgThinkCtrl_Phase3Pre,
    &IzTask_Phase3Post, &SlgThinkCtrl_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgThinkCtrl_Kill, 0, 0,
    &SlgUnitTrain1Thinker_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitTrain1Thinker_CreateThink,
    &SlgUnitTrain1Thinker_IsThinkEnabled, &SlgUnitTrain1Thinker_GetThinkCost, &SlgThinkCtrl_EvaluateTarget
};
void *SlgThinkTrain1_vtbl[11] = {
    0, 0, &SlgThinkTrain1_dtor, 0,
    0, &SlgThinkTrain1_dtorThunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage,
    &SlgThinkTrain1_Phase2, &SlgThinkBase_Phase3, &SlgThinkBase_Phase4
};
void *SlgUnitTrain1_vtbl[58] = {
    0, 0, &SlgUnitTrain1_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitTrain1_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnitTrain1_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitTrain1_Kill, 0, 0,
    &SlgUnitTrain1_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnitTrain1_OnMessageThunk, &SlgUnitTrain1_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnitTrain1_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

} /* extern "C" */
