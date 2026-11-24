/* Functions from 0x80128CFC to 0x8012B42C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A67E0.h"
#include "cls/GameState.h"
#include "local/offsetof.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnitShot.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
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
/* Obj803FE500_f8C: object pointed to by SlgUnitTaiga.f8C (pointee struct, s52) */
#define Obj803FE500_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
typedef struct Obj803FE500_f8C { Obj803FE500_f8C_MEMBERS } Obj803FE500_f8C;
/* Obj803FE4A0_f4C: object pointed to by SlgUnitTaigaStateAtkNormal2.f4C (pointee struct, s52) */
#define Obj803FE4A0_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct Obj803FE4A0_f4C { Obj803FE4A0_f4C_MEMBERS } Obj803FE4A0_f4C;
/* SlgUnitTaigaStateAtkSpecial: first parameter of Actor_IsKind */
typedef struct SlgUnitTaigaStateAtkSpecial {
    u8 p0[0x10];
    void *f10;
    u8 p14[0x20];
    void *f34;
    u8 p38[0x10];
    s32 f48;
    union { struct SlgUnit *f4C; void *f4C_1; };
    u8 p50[0x10];
    s32 f60;
    f32 f64;
    union { void *f68; const void *f68_1; };
    s32 f6C;
    union { void *f70; const void *f70_1; };
    s32 f74;
    union { void *f78; const void *f78_1; };
    union { void *f7C; const void *f7C_1; };
    u8 p80[0xC];
    s32 f8C;
    u8 p90[0x14];
    s32 fA4;
} SlgUnitTaigaStateAtkSpecial;
/* S_SelValue8013AC4C_80128778: first parameter of SelValue8013AC4C; merged with 3 other structs of this unit with a compatible layout (s52) */
#define S_SelValue8013AC4C_80128778_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80128778 { S_SelValue8013AC4C_80128778_MEMBERS } S_SelValue8013AC4C_80128778;
/* SlgUnitTaigaStateAtkSpecial: vtable SlgUnitTaigaStateAtkSpecial_vtbl (auto/text_80128778.c); ctor/dtor SlgUnitTaigaStateAtkSpecial_ctor; alloc size 0xA8 */
/* SlgUnitTaigaStateAtkNormal2: vtable SlgUnitTaigaStateAtkNormal2_vtbl (auto/text_80128778.c) */
#define Obj803FE4A0_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FE4A0_f4C *f4C;
typedef struct SlgUnitTaigaStateAtkNormal2 { Obj803FE4A0_MEMBERS } SlgUnitTaigaStateAtkNormal2;
/* SlgUnitTaiga: vtable SlgUnitTaiga_vtbl (auto/text_80128778.c) */
#define Obj803FE500_MEMBERS \
    u8 p0[0x8C]; \
    struct Obj803FE500_f8C *f8C; \
    u8 p90[0x4]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x174]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x18]; \
    struct S801A67E0_f238 *f238; \
    u8 p23C[0x15C]; \
    void *f398; \
    void *f39C; \
    u8 p3A0[0x4]; \
    f32 f3A4; \
    u8 p3A8[0x10]; \
    s32 f3B8;
typedef struct SlgUnitTaiga { Obj803FE500_MEMBERS } SlgUnitTaiga;
/* S8012A9F4_b: a 4-float vector of SlgUnitTaigaStateAtkNormal_PlaceEffect, cleared with integer stores */
typedef union S8012A9F4_b { f32 f[4]; s32 i[4]; } S8012A9F4_b;
#include "cls/S801B3040.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_fn_80129560_temp_r14 T_fn_80129560_temp_r14;
typedef struct T_fn_80129560_temp_r14_f21C T_fn_80129560_temp_r14_f21C;
typedef struct T_fn_80129560_temp_r14_f21C_f18 T_fn_80129560_temp_r14_f21C_f18;
typedef struct T_fn_80129560_temp_r3_4 T_fn_80129560_temp_r3_4;
typedef struct T_fn_80129560_temp_r4 T_fn_80129560_temp_r4;
typedef struct T_fn_80129560_var_r4_6 T_fn_80129560_var_r4_6;
typedef struct T_fn_80129560_var_r19 T_fn_80129560_var_r19;
typedef struct T_fn_80129560_var_r14_3 T_fn_80129560_var_r14_3;
typedef struct T_fn_80129560_temp_r4_2 T_fn_80129560_temp_r4_2;
typedef struct T_fn_80129560_temp_r4_3 T_fn_80129560_temp_r4_3;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    s32 f50; \
    u8 p54[0x4F4]; \
    s32 f548; \
    u8 p54C[0x664]; \
    s32 fBB0; \
    struct SlgUnit *fBB4[4]; \
    u8 pBC4[0x17C]; \
    s32 fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u8 p84[0x4]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_fn_80129560_temp_r14_MEMBERS \
    u8 p0[0x21C]; \
    struct T_fn_80129560_temp_r14_f21C *f21C;
struct T_fn_80129560_temp_r14 { T_fn_80129560_temp_r14_MEMBERS };
#define T_fn_80129560_temp_r14_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80129560_temp_r14_f21C_f18 *f18; \
    s32 f1C;
struct T_fn_80129560_temp_r14_f21C { T_fn_80129560_temp_r14_f21C_MEMBERS };
#define T_fn_80129560_temp_r14_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80129560_temp_r14_f21C_f18 { T_fn_80129560_temp_r14_f21C_f18_MEMBERS };
typedef struct T_fn_80129560_temp_r3_4 {
    u8 p0[0x14];
    u8 f14[0xD4];
    s32 fE8;
} T_fn_80129560_temp_r3_4;
#define T_fn_80129560_temp_r4_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0;
struct T_fn_80129560_temp_r4 { T_fn_80129560_temp_r4_MEMBERS };
#define T_fn_80129560_var_r4_6_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_fn_80129560_var_r4_6 { T_fn_80129560_var_r4_6_MEMBERS };
typedef struct T_fn_80129560_var_r19 {
    u8 p0[0x4];
    u8 f4[0x84];
    SlgUnitShot *f88;
} T_fn_80129560_var_r19;
#define T_fn_80129560_var_r14_3_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_80129560_var_r14_3 { T_fn_80129560_var_r14_3_MEMBERS };
#define T_fn_80129560_temp_r4_2_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80129560_temp_r4_2 { T_fn_80129560_temp_r4_2_MEMBERS };
#define T_fn_80129560_temp_r4_3_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
struct T_fn_80129560_temp_r4_3 { T_fn_80129560_temp_r4_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
extern void *SlgUnitTaigaStateAtkNormal_vtbl[0x18];
extern void *SlgUnitTaigaStateAtkNormal2_vtbl[0x18];
extern void *SlgUnitTaiga_vtbl[0x3A];
extern const s32 lbl_80572B68;
extern const s32 lbl_80572B6C;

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

extern const f32 lbl_80572B04;
extern const f32 lbl_80572B0C;
extern const f32 lbl_80572B10;
extern const f32 lbl_80572B14;
extern const f32 lbl_80572B18;
extern const f32 lbl_80572B1C;
extern const f32 lbl_80572B20;
extern const f32 lbl_80572B24;
extern const f32 lbl_80572B28;

typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

f32 IzFRand(f32);

s32 SlgGetCharCategory(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return SlgGetCharCategory(type) == category;
}

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);

void SlgUnitStateAtkNormal_Phase1Pre(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

s32 fn_801C113C(void *);

static inline bool SelectionStateIs(SlgUnitTaiga *obj, s32 state) {
    return fn_801C113C(obj) == state;
}

s32 fn_801699B4(s32);
M2C_UNK SlgUnit_SetResRemap(s32, s32, s32);

M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);
M2C_UNK SlgUnit_StopVibration(s32);
M2C_UNK SlgUnit_ClearResRemap(void *);

#

#

static inline BOOL Actor_IsKind(SlgUnitTaigaStateAtkSpecial *arg0, s32 kind) {
    return fn_801C113C(arg0->f4C_1) == kind;
}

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

M2C_UNK SlgUnit_ctor(void *a);
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void SlgUnitStateAtkSpecial_Slot7C(void);

void SlgUnitStateAtkSpecial_Slot70(void);

void SlgUnitStateAtkSpecial_Slot6C(void);

void SlgUnitStateAtkSpecial_Slot68(void);

void SlgUnitStateAtkSpecial_Slot64(void);

void SlgUnitStateAtkSpecial_Slot60(void);

void SlgUnitStateAtkSpecial_Slot5C(void);

void SlgUnitStateAtkSpecial_Slot58(void);

void SlgUnitStateAtkSpecial_Slot54(void);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

void * SlgUnitShot_ctor(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void SlgUnitShot_SetSteps(void *arg0, void *arg1, s32 arg2);

void SlgUnitShot_ScatterTarget(void *arg0, f32 arg1);

/* T_fn_80128CFC_arg0: what arg0 of SlgUnitTaiga_ctor points to */
typedef struct T_fn_80128CFC_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80128CFC_arg0;
void *SlgUnitTaiga_ctor(T_fn_80128CFC_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor(void *a);
    SlgUnit_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitTaiga_vtbl);
    arg0->f34 = &SlgUnitTaiga_vtbl[14];
    return arg0;
}

void SlgUnitTaiga_Kill(void) {
    M2C_UNK SlgUnit_Kill();
    SlgUnit_Kill();
}

s32 SlgUnitTaiga_CreateState(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitTaigaStateAtkNormal2_ctor(struct T_fn_80129214_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitTaigaStateAtkNormal_ctor(SlgUnitTaigaStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    void *SlgUnitTaigaStateAtkSpecial_ctor(void *arg0);
    void *p;
    s32 flag;

    switch (arg1) {
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = GnkTask_New(0x88);
            if (p != NULL) {
                p = SlgUnitTaigaStateAtkNormal2_ctor((T_fn_80129214_arg0 *)p, arg0, arg1, arg2, arg3);
            }
        } else {
            p = GnkTask_New(0xA0);
            if (p != NULL) {
                p = SlgUnitTaigaStateAtkNormal_ctor((SlgUnitTaigaStateAtkNormal *)p, arg0, arg1, arg2, arg3);
            }
        }
        return (s32) p;
    case 15:
        p = GnkTask_New(0xA8);
        if (p != NULL) {
            p = ((void * (*)(void *, void *, s32, s32, s32))SlgUnitTaigaStateAtkSpecial_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}

void SlgUnitTaiga_Phase2Pre(void) {
    M2C_UNK IzTask_Phase2Pre(void *);
    ((M2C_UNK (*)(void))IzTask_Phase2Pre)();
}

void SlgUnitTaiga_Phase3Pre(void) {
    M2C_UNK SlgUnit_Phase3Pre();
    SlgUnit_Phase3Pre();
}

void SlgUnitTaiga_Phase4Pre(void) {
    M2C_UNK IzTask_Phase4Pre();
    IzTask_Phase4Pre();
}

void SlgUnitTaiga_Slot60(SlgUnitTaiga *arg0) {
M2C_UNK SlgUnit_Slot60(void *); f32 GnuValue_GetFloat(s32);
s32 state;
SlgUnit_Slot60(arg0);
if(arg0->f94!=0xC351) {
if(arg0->f3B8==1) { state=fn_801699B4(gSlgWork->f50); if(state==1) { arg0->f3A4=GnuValue_GetFloat((s32)arg0->f238->f7AC[0]);
if(SelectionStateIs(arg0,0)) { arg0->fA4&=0xDFFFFFFF;
if(arg0->f8C->f4==arg0) {gSlgWork->f548=2; return;} } } else if(state==2) { arg0->f3A4=GnuValue_GetFloat((s32)arg0->f238->f7AC[1]);
if(SelectionStateIs(arg0,0)) { arg0->fA4&=0xDFFFFFFF;
if(arg0->f8C->f4==arg0) {gSlgWork->f548=2; return;} } } } else if(arg0->f3B8==4) { state=fn_801699B4(gSlgWork->f50); if(state==1) { arg0->f3A4=GnuValue_GetFloat((s32)arg0->f238->f7AC[2]); { GnuMdlInfo_entry *entry;
    GnuMdlInfo *table;
    void *value; u32 index;
if (!arg0->f21C) value=0;
else { index=SlgUnit_RemapResId(arg0,49); table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(entry->f8<=1) value=0; else value=entry->f0 + 1; } else value=0;
} arg0->f398=value; }  return;} else if(state==2) { arg0->f3A4=GnuValue_GetFloat((s32)arg0->f238->f7AC[3]); { GnuMdlInfo_entry *entry;
    GnuMdlInfo *table;
    void *value; u32 index;
if (!arg0->f21C) value=0;
else { index=SlgUnit_RemapResId(arg0,49); table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(entry->f8<=1) value=0; else value=entry->f0 + 1; } else value=0;
} arg0->f398=value; } { GnuMdlInfo_entry *entry;
    GnuMdlInfo *table;
    void *value; u32 index;
if (!arg0->f21C) value=0;
else { index=SlgUnit_RemapResId(arg0,48); table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(entry->f8<=1) value=0; else value=entry->f0 + 1; } else value=0;
} arg0->f39C=value; }arg0->fA4&=0xBFFFFFFF; return;} else if(state==3) { arg0->f3A4=GnuValue_GetFloat((s32)arg0->f238->f7AC[4]); { GnuMdlInfo_entry *entry;
    GnuMdlInfo *table;
    void *value; u32 index;
if (!arg0->f21C) value=0;
else { index=SlgUnit_RemapResId(arg0,49); table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(entry->f8<=1) value=0; else value=entry->f0 + 1; } else value=0;
} arg0->f398=value; } { GnuMdlInfo_entry *entry;
    GnuMdlInfo *table;
    void *value; u32 index;
if (!arg0->f21C) value=0;
else { index=SlgUnit_RemapResId(arg0,48); table=arg0->f21C;
if(index>=(table->f18)->f8) entry=0;
else entry=&table->f1C[index];
if(entry) { if(entry->f8<=1) value=0; else value=entry->f0 + 1; } else value=0;
} arg0->f39C=value; }arg0->fA4&=0xBFFFFFFF; } } } }

/* T_fn_80129214_arg0: what arg0 of SlgUnitTaigaStateAtkNormal2_ctor points to */
typedef struct T_fn_80129214_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80129214_arg0;
void *SlgUnitTaigaStateAtkNormal2_ctor(T_fn_80129214_arg0 *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
    SlgUnitStateAtkNormal_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitTaigaStateAtkNormal2_vtbl);
    arg0->f34 = &SlgUnitTaigaStateAtkNormal2_vtbl[14];
    return arg0;
}

void SlgUnitTaigaStateAtkNormal2_Kill(void) {
    M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
    ((M2C_UNK (*)(void))SlgUnitStateAtkNormal_Kill)();
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK SlgUnitTaigaStateAtkNormal2_OnMessage(SlgUnitTaigaStateAtkNormal2 *arg0, s32 arg1) {
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80572B00;
    extern const f32 lbl_80572B04;
    extern const f32 lbl_80572B08;
    SlgUnit *temp_r31;

    if (arg1 == 0x30) {
        temp_r31 = gSlgWork->fBB4[0];
        SlgUnitSys_AddDamage(gSlgMain != 0 ? gSlgMain->f88 : NULL,
                    arg0->f4C->f90, temp_r31->f90, 0, 1,
                    lbl_80572B00, lbl_80572B04, lbl_80572B04);
        SlgUnitSys_AddDamage(gSlgMain != 0 ? gSlgMain->f88 : NULL,
                    arg0->f4C->f90, temp_r31->f90, 0, 1,
                    lbl_80572B08, lbl_80572B04, lbl_80572B04);
    }
}
#pragma global_optimizer reset

void *SlgUnitTaigaStateAtkNormal_ctor(SlgUnitTaigaStateAtkNormal *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
    M2C_UNK IzMemSet(s32, s32, s32);

    SlgUnitStateAtkNormal_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitTaigaStateAtkNormal_vtbl);
    arg0->f34.f0 = &SlgUnitTaigaStateAtkNormal_vtbl[14];
    IzMemSet((s32)arg0->f88, 0, 0x14);
    arg0->f9C = 0;
    return arg0;
}

typedef struct V_fn_80129370_p {
    u8 p0[0x4];
    u8 f4[0x84];
    Obj80406E20V *f88;
} V_fn_80129370_p;
void SlgUnitTaigaStateAtkNormal_Kill(SlgUnitTaigaStateAtkNormal *arg0) {
    V_fn_80129370_p *p;
    s32 i;

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x271A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2724);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x272E);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2738);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC350);
    p = (V_fn_80129370_p *)arg0;
    for (i = 0; i < 5; i++) {
        if (p->f88 != 0) {
            p->f88->m800074F8();
            p->f88 = 0;
        }
        p = (V_fn_80129370_p *)(p->f4);
    }
    SlgUnitStateAtkNormal_Kill(arg0);
}
void SlgUnitTaigaStateAtkNormal_Exit(SlgUnitTaigaStateAtkNormal *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1B);
    SlgUnitStateAtkNormal_Slot4C(arg0);
}

void SlgUnitTaigaStateAtkNormal_Phase1Pre(SlgUnitTaigaStateAtkNormal *arg0) {
    M2C_UNK SlgUnitTaigaStateAtkNormal_PlaceEffect(SlgUnitTaigaStateAtkNormal *);
    extern T_lbl_8056FF68 *gSlgFlag;
    Obj80406E20V *obj;
    s32 i;
    s32 n;

    for (i = 0; i < 5; i++) {
        obj = (Obj80406E20V *)arg0->f88[i];
        if (obj != NULL && (obj->f4 & 0x08000000)) {
            if (obj != NULL) {
                obj->m800074F8();
                arg0->f88[i] = 0;
            }
        }
    }
    if ((gSlgFlag->f0 == 1) && (gSlgFlag->fC == 1) && ((u32)arg0->f60 == 4)) {
        n = arg0->f9C + 1;
        arg0->f9C = n;
        if (n == 0x31) {
            SlgUnitTaigaStateAtkNormal_PlaceEffect(arg0);
        }
    }
    SlgUnitStateAtkNormal_Phase1Pre(arg0);
}

void SlgUnitTaigaStateAtkNormal_OnMessage(SlgUnitTaigaStateAtkNormal *arg0, s32 arg1) {
/* m2c */
void *GnkTask_New(s32);                               /* extern */
s32 AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);                     /* extern */
s32 AbkPlayer_SendMessage(void *, s32, s32, s32, s32);                /* extern */
void *SlgUnitShot_ctor(void *, s32, void *, s32, s32, s32); /* extern */
void SlgUnitShot_SetSteps(void *, void *, s32);                    /* extern */
void SlgUnitShot_ScatterTarget(void *, f32);                         /* extern */
void SlgUnitTaigaStateAtkNormal_GetTargetOffset(s32, Vec4 *);                       /* extern */
void SlgUnitTaigaStateAtkNormal_RaiseTargets(s32, s32);                         /* extern */
u32 SlgUnit_RemapResId(void *, s32);                         /* extern */
s32 SlgUnitAbk_AttachToUnit(void *, s32, s32);                              /* extern */
void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);               /* extern */
s32 SlgUnit_DeleteAbk(void *, s32);                           /* extern */
s32 fn_801B4074(void *, s32, s32, s32);                     /* extern */
s32 fn_801B4100(void *, s32, s32);                        /* extern */
s32 SlgUnit_RestartAbk(void *, s32);                           /* extern */
void *SlgUnit_FindFirstAbk(void *, s32);                       /* extern */
s32 fn_801C1A10(void *);                            /* extern */
s32 SlgUnit_UpdateTransform(void *);                              /* extern */
s32 SlgGetCharCategory(s32);                               /* extern */
s32 IzAtan2Idx(f32, f32);                          /* extern */
f32 IzFRand(f32);                               /* extern */
s32 IzIRand(s32);                       /* extern */
s32 IzMtx_Copy(void *, void *);                         /* extern */
s32 IzMtx_CopyTranslate(void *, void *, void *);                     /* extern */
s32 IzMtx_SetIdentity(void *);                         /* extern */

    EffectStep232D4 steps[2];
    EffectStep232D4 step;
    u8 *effect;
    f32 sp58[12];
    f32 sp28[4];
    f32 sp18[4];
    Vec4 position;

    f32 temp_f31_2;
    f32 temp_f31;
    SlgUnitShot *var_r18;
    T_fn_80129560_temp_r14 *temp_r30_3;
    T_fn_80129560_temp_r14 *temp_r30_2;
    T_fn_80129560_temp_r14 *temp_r30;
    f32 temp_f30_2;
    f32 temp_f30;
    u32 temp_r29;
    f32 temp_f29_2;
    f32 temp_f29;
    u32 temp_r28;
    f32 temp_f28;
    SlgUnitShot *var_r27;
    u32 var_r26;
    T_fn_80129560_var_r19 *var_r25;
    T_fn_80129560_temp_r14 *temp_r24_5;
    T_fn_80129560_temp_r14 *temp_r24_4;
    T_fn_80129560_temp_r14 *temp_r24_3;
    T_fn_80129560_temp_r14 *temp_r24_2;
    u32 temp_r14_6;
    s32 temp_r23;
    SlgUnit **temp_r16;
    s32 var_r22_2;
    s32 var_r21_2;
    u32 var_r17;
    u32 temp_r20;
    u32 temp_r18;
    T_fn_80129560_var_r19 *var_r19;
    u32 temp_r19;
    T_fn_80129560_temp_r14 *temp_r30_4;
    SlgUnit **temp_r18_4;
    SlgUnitShot *var_r17_2;
    T_fn_80129560_temp_r14 *temp_r18_2;
    s32 var_r20;
    T_fn_80129560_temp_r14 *temp_r18_3;
    T_fn_80129560_temp_r14 *temp_r17_2;
    T_fn_80129560_temp_r14 *temp_r17;
    s32 var_r21;
    u32 var_r17_3;
    R_fn_801B4334 *temp_r16_3;
    SlgUnit *temp_r16_2;
    u32 var_r22;
    T_fn_80129560_var_r14_3 *var_r14_3;
    T_fn_80129560_temp_r14 *temp_r14_3;
    T_fn_80129560_temp_r14 *temp_r14;
    s32 var_r16_3;
    T_fn_80129560_temp_r14 *temp_r14_5;
    T_fn_80129560_temp_r14 *temp_r14_4;
    s32 var_r16_2;
    T_fn_80129560_temp_r14 *temp_r14_2;
    s32 var_r16;
    SlgUnit *temp_r24;
    s32 var_r14_2;
    s32 var_r14;
    s32 var_r7_3;
    s32 var_r7_2;
    s32 var_r7;
    T_fn_80129560_temp_r14_f21C *temp_r5_9;
    T_fn_80129560_temp_r14_f21C *temp_r5_8;
    T_fn_80129560_temp_r14_f21C *temp_r5_7;
    T_fn_80129560_temp_r14_f21C *temp_r5_6;
    T_fn_80129560_temp_r14_f21C *temp_r5_5;
    T_fn_80129560_temp_r14_f21C *temp_r5_4;
    T_fn_80129560_temp_r14_f21C *temp_r5_3;
    T_fn_80129560_temp_r14_f21C *temp_r5_2;
    T_fn_80129560_temp_r14_f21C *temp_r5_18;
    T_fn_80129560_temp_r14_f21C *temp_r5_17;
    T_fn_80129560_temp_r14_f21C *temp_r5_16;
    T_fn_80129560_temp_r14_f21C *temp_r5_15;
    SlgUnitShot *temp_r5_14;
    T_fn_80129560_temp_r14_f21C *temp_r5_13;
    T_fn_80129560_temp_r14_f21C *temp_r5_12;
    T_fn_80129560_temp_r14_f21C *temp_r5_11;
    T_fn_80129560_temp_r14_f21C *temp_r5_10;
    T_fn_80129560_temp_r14_f21C *temp_r5;
T_fn_80129560_var_r4_6 *var_r4_8;
    T_fn_80129560_var_r4_6 *var_r4_7;
    T_fn_80129560_var_r4_6 *var_r4_6;
    T_fn_80129560_temp_r4_3 *temp_r4_3;
    T_fn_80129560_temp_r4_2 *temp_r4_2;
    T_fn_80129560_temp_r4 *temp_r4;
    s32 var_r4_5;
    s32 var_r4_4;
    s32 var_r4_3;
    s32 var_r4_2;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3_9;
    GnuMdlInfo_entry *var_r3_8;
    GnuMdlInfo_entry *var_r3_7;
    GnuMdlInfo_entry *var_r3_6;
    GnuMdlInfo_entry *var_r3_5;
    GnuMdlInfo_entry *var_r3_4;
    GnuMdlInfo_entry *var_r3_3;
    GnuMdlInfo_entry *var_r3_2;
    GnuMdlInfo_entry *var_r3_14;
    GnuMdlInfo_entry *var_r3_13;
    GnuMdlInfo_entry *var_r3_12;
    GnuMdlInfo_entry *var_r3_11;
    GnuMdlInfo_entry *var_r3_10;
    GnuMdlInfo_entry *var_r3;
    T_fn_80129560_temp_r3_4 *temp_r3_8;
    S801B3040 *temp_r3_7;
    T_fn_80129560_temp_r3_4 *temp_r3_4;
    S801B3040 *temp_r3_3;
    u8 *temp_r3_33;
    SlgUnitShot *temp_r3_31;
    SlgUnitShot *temp_r3_30;
    SlgUnitShot *temp_r3_29;
    u8 *temp_r3_26;
    T_fn_80129560_temp_r4 *temp_r3_23;
    u8 *temp_r3_21;
    SlgUnitShot *temp_r3_18;
    SlgUnitShot *temp_r3_17;
    SlgUnitShot *temp_r3_16;
    u8 *temp_r3_14;
    u8 **temp_r3_32;
    u32 temp_r3_9;
    u32 temp_r3_6;
    u32 temp_r3_5;
    u32 temp_r3_2;
    u32 temp_r3_28;
    u32 temp_r3_27;
    u32 temp_r3_25;
    u32 temp_r3_24;
    u32 temp_r3_22;
    u32 temp_r3_20;
    u32 temp_r3_19;
    u32 temp_r3_15;
    u32 temp_r3_13;
    u32 temp_r3_12;
    u32 temp_r3_11;
    u32 temp_r3_10;
    u32 temp_r3;
    f32 var_f1_6;
    f32 var_f1_5;
    f32 var_f1_4;
    f32 var_f1_3;
    f32 var_f1_2;
    f32 var_f1;
    f32 temp_f1;
    s32 var_r0_9;
    s32 var_r0_8;
    s32 var_r0_7;
    s32 var_r0_6;
    s32 var_r0_5;
    s32 var_r0_4;
    s32 var_r0_3;
    s32 var_r0_2;
    s32 var_r0;
    f32 var_f0_3;
    f32 var_f0_2;
    f32 var_f0;
    f32 temp_f0;
    temp_r23 = (s32)((fn_801C1A10(arg0->f4C) - 1) == 0);
    switch (arg1) {                                 /* irregular */
    case 44:
        var_r16 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r16 = (s32)(0x43);
        }
        temp_r14 = (T_fn_80129560_temp_r14 *)arg0->f4C;
        if ((u8 *) temp_r14->f21C == NULL) {
            var_r4 = (s32)(0);
        } else {
            temp_r3 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r14), (s32)(var_r16)));
            temp_r5 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r14->f21C));
            if (temp_r3 >= (u32) (temp_r5->f18)->f8) {
                var_r3 = 0;
            } else {
                var_r3 = (GnuMdlInfo_entry *)(temp_r5->f1C + (temp_r3 * 0xC));
            }
            if (var_r3 != NULL) {
                if ((s32) var_r3->f9 == 0) {
                    var_r4 = (s32)(0);
                } else {
                    var_r4 = (s32)(var_r3->f4);
                }
            } else {
                var_r4 = (s32)(0);
            }
        }
        if ((effect = (u8 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, (s32)(var_r4), (s32)(0x2710), (s32)(0))) != NULL) {
            SlgUnitAbk_AttachToUnit((u8 *)(effect), (s32)(arg0->f4C->f90), (s32)(-1));
        }
        temp_r14_2 = (T_fn_80129560_temp_r14 *)arg0->f4C;
        if ((u8 *) temp_r14_2->f21C == NULL) {
            var_r4_2 = (s32)(0);
        } else {
            temp_r3_2 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r14_2), (s32)(var_r16)));
            temp_r5_2 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r14_2->f21C));
            if (temp_r3_2 >= (u32) (temp_r5_2->f18)->f8) {
                var_r3_2 = 0;
            } else {
                var_r3_2 = (GnuMdlInfo_entry *)(temp_r5_2->f1C + (temp_r3_2 * 0xC));
            }
            if (var_r3_2 != NULL) {
                if ((u8) var_r3_2->f9 <= 1U) {
                    var_r4_2 = (s32)(0);
                } else {
                    var_r4_2 = (s32)(&var_r3_2->f4_p[1]);
                }
            } else {
                var_r4_2 = (s32)(0);
            }
        }
        temp_r3_3 = (S801B3040 *)(SlgUnit_CreateAbkFromDesc(arg0->f4C, (s32)(var_r4_2), (s32)(0x271A), (s32)(0)));
        effect = (u8 *)(temp_r3_3);
        if (temp_r3_3 != NULL) {
            SlgUnitAbk_AttachToUnit((u8 *)(effect), (s32)(arg0->f4C->f90), (s32)(-1));
            temp_r3_3->fE8 = (s32) (((s32)temp_r3_3->fE8) | 0x10);
        }
        if (!IsTypeCategory((s32)(gSlgWork->fBB4[0]->f94), 3)) {
            SlgUnitTaigaStateAtkNormal_RaiseTargets((s32)(arg0), (s32)(temp_r23));
        }
        SlgUnit_RestartAbk(arg0->f4C, (s32)(0x29CC));
        return;
    case 45:
        temp_r3_4 = (T_fn_80129560_temp_r3_4 *)(SlgUnit_FindFirstAbk(arg0->f4C, (s32)(0x271A)));
        if (temp_r3_4 != NULL) {
            temp_r3_4->fE8 = (s32) (temp_r3_4->fE8 & 0xFFFFFFEF);
            AbkPlayer_SetCurrentMomlistId((s32)(temp_r3_4->f14), (s32)(0), (s32)(0), (s32)(1));
            AbkPlayer_SendMessage((temp_r3_4->f14), (s32)(-1), (s32)(0), (s32)(2), (s32)(lbl_80572B68));
            fn_801B4074(arg0->f4C, (s32)(0x271A), (s32)(0x19A), (s32)(1));
        }
        return;
    case 46:
        var_r16_2 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r16_2 = (s32)(0x43);
        }
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x2710));
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x271A));
        temp_r14_3 = (T_fn_80129560_temp_r14 *)arg0->f4C;
        if ((u8 *) temp_r14_3->f21C == NULL) {
            var_r4_3 = (s32)(0);
        } else {
            temp_r3_5 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r14_3), (s32)(var_r16_2)));
            temp_r5_3 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r14_3->f21C));
            if (temp_r3_5 >= (u32) (temp_r5_3->f18)->f8) {
                var_r3_3 = 0;
            } else {
                var_r3_3 = (GnuMdlInfo_entry *)(temp_r5_3->f1C + (temp_r3_5 * 0xC));
            }
            if (var_r3_3 != NULL) {
                if ((u8) var_r3_3->f9 <= 2U) {
                    var_r4_3 = (s32)(0);
                } else {
                    var_r4_3 = (s32)(&var_r3_3->f4_p[2]);
                }
            } else {
                var_r4_3 = (s32)(0);
            }
        }
        if ((effect = (u8 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, (s32)(var_r4_3), (s32)(0x2724), (s32)(0))) != NULL) {
            SlgUnitAbk_AttachToUnit((u8 *)(effect), (s32)(arg0->f4C->f90), (s32)(-1));
        }
        temp_r14_4 = (T_fn_80129560_temp_r14 *)arg0->f4C;
        if ((u8 *) temp_r14_4->f21C == NULL) {
            var_r4_4 = (s32)(0);
        } else {
            temp_r3_6 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r14_4), (s32)(var_r16_2)));
            temp_r5_4 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r14_4->f21C));
            if (temp_r3_6 >= (u32) (temp_r5_4->f18)->f8) {
                var_r3_4 = 0;
            } else {
                var_r3_4 = (GnuMdlInfo_entry *)(temp_r5_4->f1C + (temp_r3_6 * 0xC));
            }
            if (var_r3_4 != NULL) {
                if ((u8) var_r3_4->f9 <= 3U) {
                    var_r4_4 = (s32)(0);
                } else {
                    var_r4_4 = (s32)(&var_r3_4->f4_p[3]);
                }
            } else {
                var_r4_4 = (s32)(0);
            }
        }
        temp_r3_7 = (S801B3040 *)(SlgUnit_CreateAbkFromDesc(arg0->f4C, (s32)(var_r4_4), (s32)(0x272E), (s32)(0)));
        effect = (u8 *)(temp_r3_7);
        if (temp_r3_7 != NULL) {
            SlgUnitAbk_AttachToUnit((u8 *)(effect), (s32)(arg0->f4C->f90), (s32)(-1));
            temp_r3_7->fE8 = (s32) (((s32)temp_r3_7->fE8) | 0x10);
        }
        var_r14 = (s32)(0x3D);
        if (temp_r23 != 0) {
            var_r14 = (s32)(0x16);
        }
        fn_801B4100(arg0->f4C, (s32)(var_r14), (s32)(0x190));
        fn_801B4074(arg0->f4C, (s32)(var_r14), (s32)(0x1A4), (s32)(1));
        SlgUnit_RestartAbk(arg0->f4C, (s32)(0x29CC));
        return;
    case 47:
        temp_r3_8 = (T_fn_80129560_temp_r3_4 *)(SlgUnit_FindFirstAbk(arg0->f4C, (s32)(0x272E)));
        if (temp_r3_8 != NULL) {
            temp_r3_8->fE8 = (s32) (temp_r3_8->fE8 & 0xFFFFFFEF);
            AbkPlayer_SetCurrentMomlistId((s32)(temp_r3_8->f14), (s32)(0), (s32)(0), (s32)(1));
            AbkPlayer_SendMessage((temp_r3_8->f14), (s32)(-1), (s32)(0), (s32)(2), (s32)(lbl_80572B6C));
            fn_801B4074(arg0->f4C, (s32)(0x272E), (s32)(0x1AE), (s32)(1));
            return;
        }
        break;
    case 48:
        arg0->f9C = 0;
        var_r20 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r20 = (s32)(0x43);
        }
        var_r21 = (s32)(0x46);
        if (temp_r23 != 0) {
            var_r21 = (s32)(0x44);
        }
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x2724));
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x272E));
        temp_r14_5 = (T_fn_80129560_temp_r14 *)arg0->f4C;
        if ((u8 *) temp_r14_5->f21C == NULL) {
            var_r4_5 = (s32)(0);
        } else {
            temp_r3_9 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r14_5), (s32)(var_r20)));
            temp_r5_5 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r14_5->f21C));
            if (temp_r3_9 >= (u32) (temp_r5_5->f18)->f8) {
                var_r3_5 = 0;
            } else {
                var_r3_5 = (GnuMdlInfo_entry *)(temp_r5_5->f1C + (temp_r3_9 * 0xC));
            }
            if (var_r3_5 != NULL) {
                if ((u8) var_r3_5->f9 <= 4U) {
                    var_r4_5 = (s32)(0);
                } else {
                    var_r4_5 = (s32)(&var_r3_5->f4_p[4]);
                }
            } else {
                var_r4_5 = (s32)(0);
            }
        }
        if ((effect = (u8 *)SlgUnit_CreateAbkFromDesc(arg0->f4C, (s32)(var_r4_5), (s32)(0x2738), (s32)(0))) != NULL) {
            SlgUnitAbk_AttachToUnit((u8 *)(effect), (s32)(arg0->f4C->f90), (s32)(-1));
        }
        if (temp_r23 != 0) {
            SlgUnitTaigaStateAtkNormal_GetTargetOffset((s32)(arg0), (Vec4 *)(sp28));
            arg0->f4C->fF0 = IzAtan2Idx((f32)(sp28[0]), (f32)(sp28[2]));
        }
        temp_r4 = (T_fn_80129560_temp_r4 *)arg0->f4C;
        temp_r4->fA4 = (s32) (temp_r4->fA4 | 0x02000000);
        temp_r4->fB0 = (s32) (temp_r4->fB0 | 0x40);
        temp_r29 = (u32)(IzIRand((s32)(5U)));
        temp_f28 = lbl_80572B04;
        temp_r14_6 = (u32)(gSlgWork->fBB0);
        var_r19 = (T_fn_80129560_var_r19 *)(arg0);
        temp_f31 = (f32)(lbl_80572B0C);
        temp_r16 = gSlgWork->fBB4;
        temp_f30 = (f32)(lbl_80572B14);
        temp_f29 = (f32)(lbl_80572B20);
        var_r22 = (u32)(0);
        var_r17 = (u32)(0);
        do {
            temp_r30 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            temp_r18 = (u32)(var_r17 + 1);
            temp_r24 = temp_r16[var_r22 % temp_r14_6];
            if ((u8 *) temp_r30->f21C == NULL) {
                var_r0 = (s32)(0);
            } else {
                temp_r3_10 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r30), (s32)(var_r21)));
                temp_r5_6 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r30->f21C));
                if (temp_r3_10 >= (u32) (temp_r5_6->f18)->f8) {
                    var_r4_6 = (T_fn_80129560_var_r4_6 *)(NULL);
                } else {
                    var_r4_6 = (T_fn_80129560_var_r4_6 *)(temp_r5_6->f1C + (temp_r3_10 * 0xC));
                }
                if (var_r4_6 != NULL) {
                    if ((u8)var_r17 >= (u8) var_r4_6->f8) {
                        var_r0 = (s32)(0);
                    } else {
                        var_r0 = (s32)(var_r4_6->f0 + ((u8)var_r17 * 0x28));
                    }
                } else {
                    var_r0 = (s32)(0);
                }
            }
            steps[0].animation = (void *)(var_r0);
            temp_r30_2 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            if ((u8 *) temp_r30_2->f21C == NULL) {
                var_r0_2 = (s32)(0);
            } else {
                temp_r3_11 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r30_2), (s32)(var_r20)));
                temp_r5_7 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r30_2->f21C));
                if (temp_r3_11 >= (u32) (temp_r5_7->f18)->f8) {
                    var_r3_6 = 0;
                } else {
                    var_r3_6 = (GnuMdlInfo_entry *)(temp_r5_7->f1C + (temp_r3_11 * 0xC));
                }
                if (var_r3_6 != NULL) {
                    if ((u8) var_r3_6->f9 <= 6U) {
                        var_r0_2 = (s32)(0);
                    } else {
                        var_r0_2 = (s32)(&var_r3_6->f4_p[6]);
                    }
                } else {
                    var_r0_2 = (s32)(0);
                }
            }
            steps[0].effect = (s32)(var_r0_2);
            steps[0].time = (f32)(temp_f28);
            steps[0].rate = (f32)(temp_f28);
            steps[0].mode = (s32)(0);
            steps[0].scale = (f32)(temp_f31);
            steps[0].flags = (s32)(1);
            temp_r30_3 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            if ((u8 *) temp_r30_3->f21C == NULL) {
                var_r0_3 = (s32)(0);
            } else {
                temp_r3_12 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r30_3), (s32)(var_r21)));
                temp_r5_8 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r30_3->f21C));
                if (temp_r3_12 >= (u32) (temp_r5_8->f18)->f8) {
                    var_r4_7 = (T_fn_80129560_var_r4_6 *)(NULL);
                } else {
                    var_r4_7 = (T_fn_80129560_var_r4_6 *)(temp_r5_8->f1C + (temp_r3_12 * 0xC));
                }
                if (var_r4_7 != NULL) {
                    if ((u8)temp_r18 >= (u8) var_r4_7->f8) {
                        var_r0_3 = (s32)(0);
                    } else {
                        var_r0_3 = (s32)(var_r4_7->f0 + ((u8)temp_r18 * 0x28));
                    }
                } else {
                    var_r0_3 = (s32)(0);
                }
            }
            steps[1].animation = (void *)(var_r0_3);
            temp_r18_2 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            if ((u8 *) temp_r18_2->f21C == NULL) {
                var_r0_4 = (s32)(0);
            } else {
                temp_r3_13 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r18_2), (s32)(var_r20)));
                temp_r5_9 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r18_2->f21C));
                if (temp_r3_13 >= (u32) (temp_r5_9->f18)->f8) {
                    var_r3_7 = 0;
                } else {
                    var_r3_7 = (GnuMdlInfo_entry *)(temp_r5_9->f1C + (temp_r3_13 * 0xC));
                }
                if (var_r3_7 != NULL) {
                    if ((u8) var_r3_7->f9 <= 7U) {
                        var_r0_4 = (s32)(0);
                    } else {
                        var_r0_4 = (s32)(&var_r3_7->f4_p[7]);
                    }
                } else {
                    var_r0_4 = (s32)(0);
                }
            }
            steps[1].effect = (s32)(var_r0_4);
            if (var_r22 == temp_r29) {
                var_f1 = (f32)(lbl_80572B04);
            } else {
                var_f1 = (f32)(IzFRand((f32)(lbl_80572B10)));
            }
            steps[1].time = (f32)(var_f1);
            if (temp_r23 == 0) {
                steps[1].time += temp_f30;
            }
            steps[1].rate = (f32)(temp_f28);
            steps[1].mode = (s32)(1);
            if (temp_r23 != 0) {
                var_f0 = (f32)(lbl_80572B18);
            } else {
                var_f0 = (f32)(lbl_80572B1C);
            }
            steps[1].scale = (f32)(var_f0);
            steps[1].flags = (s32)(1);
            temp_r3_14 = (u8 *)(GnkTask_New((s32)(0x124)));
            var_r18 = (SlgUnitShot *)(temp_r3_14);
            if (temp_r3_14 != NULL) {
                temp_r30_4 = (T_fn_80129560_temp_r14 *)arg0->f4C;
                if ((u8 *) temp_r30_4->f21C == NULL) {
                    var_r7 = (s32)(0);
                } else {
                    temp_r3_15 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r30_4), (s32)(var_r20)));
                    temp_r5_10 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r30_4->f21C));
                    if (temp_r3_15 >= (u32) (temp_r5_10->f18)->f8) {
                        var_r3_8 = 0;
                    } else {
                        var_r3_8 = (GnuMdlInfo_entry *)(temp_r5_10->f1C + (temp_r3_15 * 0xC));
                    }
                    if (var_r3_8 != NULL) {
                        if ((u8) var_r3_8->f9 <= 9U) {
                            var_r7 = (s32)(0);
                        } else {
                            var_r7 = (s32)(&var_r3_8->f4_p[9]);
                        }
                    } else {
                        var_r7 = (s32)(0);
                    }
                }
                var_r18 = (SlgUnitShot *)(SlgUnitShot_ctor((u8 *)(var_r18), (s32)(temp_r30_4), (u8 *)(temp_r24), (s32)(var_r22 + 0x4E20), (s32)(var_r7), (s32)(var_r22)));
            }
            var_r19->f88 = var_r18;
            SlgUnitShot_SetSteps((u8 *)(var_r18), (u8 *)(&steps), (s32)(2));
            var_r19->f88->fF8 = 0xC350;
            temp_r3_16 = (SlgUnitShot *)(((s32)var_r19->f88));
            temp_r3_16->f100 = 0xF;
            temp_r3_16->f108 = 0;
            var_f1_2 = (f32)(temp_r24->f298);
            if (temp_f29 > var_f1_2) {
                var_f1_2 = (f32)(temp_f29);
            }
            SlgUnitShot_ScatterTarget((u8 *)(((s32)var_r19->f88)), (f32)(var_f1_2));
            temp_r3_17 = (SlgUnitShot *)(((s32)var_r19->f88));
            var_r22 += 1;
            var_r17 += 2;
            temp_r3_17->f50 = (s32) (((s32)temp_r3_17->f50) | 4);
            temp_r3_18 = (SlgUnitShot *)(((s32)var_r19->f88));
            var_r19 = (T_fn_80129560_var_r19 *)(var_r19->f4);
            temp_r3_18->f50 = (s32) (((s32)temp_r3_18->f50) | 8);
        } while (var_r22 < 4U);
        temp_r17 = (T_fn_80129560_temp_r14 *)arg0->f4C;
        if ((u8 *) temp_r17->f21C == NULL) {
            var_r0_5 = (s32)(0);
        } else {
            temp_r3_19 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r17), (s32)(var_r21)));
            temp_r5_11 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r17->f21C));
            if (temp_r3_19 >= (u32) (temp_r5_11->f18)->f8) {
                var_r3_9 = (GnuMdlInfo_entry *)(NULL);
            } else {
                var_r3_9 = (GnuMdlInfo_entry *)(temp_r5_11->f1C + (temp_r3_19 * 0xC));
            }
            if (var_r3_9 != NULL) {
                if ((u8) var_r3_9->f8 <= 9U) {
                    var_r0_5 = (s32)(0);
                } else {
                    var_r0_5 = (s32)(&var_r3_9->f0[9]);
                }
            } else {
                var_r0_5 = (s32)(0);
            }
        }
        steps[0].animation = (void *)(var_r0_5);
        temp_r17_2 = (T_fn_80129560_temp_r14 *)arg0->f4C;
        if ((u8 *) temp_r17_2->f21C == NULL) {
            var_r0_6 = (s32)(0);
        } else {
            temp_r3_20 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r17_2), (s32)(var_r20)));
            temp_r5_12 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r17_2->f21C));
            if (temp_r3_20 >= (u32) (temp_r5_12->f18)->f8) {
                var_r3_10 = 0;
            } else {
                var_r3_10 = (GnuMdlInfo_entry *)(temp_r5_12->f1C + (temp_r3_20 * 0xC));
            }
            if (var_r3_10 != NULL) {
                if ((u8) var_r3_10->f9 <= 7U) {
                    var_r0_6 = (s32)(0);
                } else {
                    var_r0_6 = (s32)(&var_r3_10->f4_p[7]);
                }
            } else {
                var_r0_6 = (s32)(0);
            }
        }
        steps[0].effect = (s32)(var_r0_6);
        if (temp_r29 == 4) {
            var_f1_3 = (f32)(lbl_80572B0C);
        } else {
            var_f1_3 = (f32)(lbl_80572B0C + IzFRand((f32)(lbl_80572B10)));
        }
        steps[0].time = (f32)(var_f1_3);
        steps[0].rate = (f32)(lbl_80572B04);
        steps[0].mode = (s32)(1);
        if (temp_r23 != 0) {
            var_f0_2 = (f32)(lbl_80572B18);
        } else {
            var_f0_2 = (f32)(lbl_80572B1C);
        }
        steps[0].scale = (f32)(var_f0_2);
        steps[0].flags = (s32)(1);
        temp_r3_21 = (u8 *)(GnkTask_New((s32)(0x124)));
        var_r17_2 = (SlgUnitShot *)(temp_r3_21);
        if (temp_r3_21 != NULL) {
            temp_r18_3 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            if ((u8 *) temp_r18_3->f21C == NULL) {
                var_r7_2 = (s32)(0);
            } else {
                temp_r3_22 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r18_3), (s32)(var_r20)));
                temp_r5_13 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r18_3->f21C));
                if (temp_r3_22 >= (u32) (temp_r5_13->f18)->f8) {
                    var_r3_11 = 0;
                } else {
                    var_r3_11 = (GnuMdlInfo_entry *)(temp_r5_13->f1C + (temp_r3_22 * 0xC));
                }
                if (var_r3_11 != NULL) {
                    if ((u8) var_r3_11->f9 <= 9U) {
                        var_r7_2 = (s32)(0);
                    } else {
                        var_r7_2 = (s32)(&var_r3_11->f4_p[9]);
                    }
                } else {
                    var_r7_2 = (s32)(0);
                }
            }
            var_r17_2 = (SlgUnitShot *)(SlgUnitShot_ctor((u8 *)(var_r17_2), (s32)(temp_r18_3), (u8 *)(temp_r16[4 - ((4U / temp_r14_6) * temp_r14_6)]), (s32)(0x4E24), (s32)(var_r7_2), (s32)(4U)));
        }
        arg0->f88[4] = var_r17_2;
        SlgUnitShot_SetSteps((u8 *)(var_r17_2), (u8 *)(&steps), (s32)(1));
        var_f1_4 = (f32)(lbl_80572B20);
        arg0->f88[4]->fF8 = 0xC350;
        temp_f0 = (f32)(temp_r16[4 - ((4U / temp_r14_6) * temp_r14_6)]->f298);
        var_f1_4 = var_f1_4 > temp_f0 ? var_f1_4 : temp_f0;
        SlgUnitShot_ScatterTarget((arg0->f88[4]), (f32)(var_f1_4));
        temp_r5_14 = (arg0->f88[4]);
        var_r14_2 = (s32)(0x3D);
        temp_r5_14->f50 = (s32) ((s32)temp_r5_14->f50 | 8);
        arg0->f88[temp_r29]->f104 = 0xE;
        if (temp_r23 != 0) {
            var_r14_2 = (s32)(0x16);
        }
        fn_801B4100(arg0->f4C, (s32)(var_r14_2), (s32)(0x190));
        fn_801B4100(arg0->f4C, (s32)(var_r14_2), (s32)(0x1A4));
        fn_801B4074(arg0->f4C, (s32)(var_r14_2), (s32)(0x1B8), (s32)(1));
        SlgUnit_RestartAbk(arg0->f4C, (s32)(0x29CC));
        return;
    case 49:
        var_r22_2 = (s32)(0x45);
        if (temp_r23 != 0) {
            var_r22_2 = (s32)(0x43);
        }
        var_r21_2 = (s32)(0x46);
        if (temp_r23 != 0) {
            var_r21_2 = (s32)(0x44);
        }
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x2710));
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x271A));
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x2724));
        SlgUnit_DeleteAbk(arg0->f4C, (s32)(0x272E));
        if (temp_r23 != 0) {
            SlgUnitTaigaStateAtkNormal_GetTargetOffset((s32)(arg0), (Vec4 *)(sp18));
            arg0->f4C->fF0 = IzAtan2Idx((f32)(-sp18[0]), (f32)(-sp18[2]));
        }
        temp_r3_23 = (T_fn_80129560_temp_r4 *)arg0->f4C;
        temp_r3_23->fA4 = (s32) (temp_r3_23->fA4 | 0x02000000);
        temp_r3_23->fB0 = (s32) (temp_r3_23->fB0 | 0x40);
        temp_r20 = (u32)(arg0->f60 + 1);
        temp_r28 = (u32)(IzIRand((s32)(temp_r20)));
        temp_f29_2 = lbl_80572B04;
        temp_r19 = (u32)(gSlgWork->fBB0);
        var_r25 = (T_fn_80129560_var_r19 *)(arg0);
        temp_f30_2 = (f32)(lbl_80572B20);
        temp_r18_4 = gSlgWork->fBB4;
        temp_f31_2 = (f32)(lbl_80572B24);
        var_r17_3 = (u32)(0);
        var_r26 = (u32)(1);
        while (var_r17_3 < temp_r20) {
            temp_r24_2 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            temp_r16_2 = temp_r18_4[var_r17_3 % temp_r19];
            if ((u8 *) temp_r24_2->f21C == NULL) {
                var_r0_7 = (s32)(0);
            } else {
                temp_r3_24 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r24_2), (s32)(var_r21_2)));
                temp_r5_15 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r24_2->f21C));
                if (temp_r3_24 >= (u32) (temp_r5_15->f18)->f8) {
                    var_r4_8 = (T_fn_80129560_var_r4_6 *)(NULL);
                } else {
                    var_r4_8 = (T_fn_80129560_var_r4_6 *)(temp_r5_15->f1C + (temp_r3_24 * 0xC));
                }
                if (var_r4_8 != NULL) {
                    if ((u8)var_r26 >= (u8) var_r4_8->f8) {
                        var_r0_7 = (s32)(0);
                    } else {
                        var_r0_7 = (s32)(var_r4_8->f0 + ((u8)var_r26 * 0x28));
                    }
                } else {
                    var_r0_7 = (s32)(0);
                }
            }
            step.animation = (void *)(var_r0_7);
            temp_r24_3 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            if ((u8 *) temp_r24_3->f21C == NULL) {
                var_r0_8 = (s32)(0);
            } else {
                temp_r3_25 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r24_3), (s32)(var_r22_2)));
                temp_r5_16 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r24_3->f21C));
                if (temp_r3_25 >= (u32) (temp_r5_16->f18)->f8) {
                    var_r3_12 = 0;
                } else {
                    var_r3_12 = (GnuMdlInfo_entry *)(temp_r5_16->f1C + (temp_r3_25 * 0xC));
                }
                if (var_r3_12 != NULL) {
                    if ((u8) var_r3_12->f9 <= 5U) {
                        var_r0_8 = (s32)(0);
                    } else {
                        var_r0_8 = (s32)(&var_r3_12->f4_p[5]);
                    }
                } else {
                    var_r0_8 = (s32)(0);
                }
            }
            step.effect = (s32)(var_r0_8);
            if (var_r17_3 == temp_r28) {
                var_f1_5 = (f32)(lbl_80572B04);
            } else {
                var_f1_5 = (f32)(IzFRand((f32)(lbl_80572B10)));
            }
            step.time = (f32)(var_f1_5);
            step.rate = (f32)(temp_f29_2);
            step.mode = (s32)(1);
            if (temp_r23 != 0) {
                var_f0_3 = (f32)(lbl_80572B18);
            } else {
                var_f0_3 = (f32)(lbl_80572B1C);
            }
            step.scale = (f32)(var_f0_3);
            step.flags = (s32)(1);
            temp_r3_26 = (u8 *)(GnkTask_New((s32)(0x124)));
            var_r27 = (SlgUnitShot *)(temp_r3_26);
            if (temp_r3_26 != NULL) {
                temp_r24_4 = (T_fn_80129560_temp_r14 *)arg0->f4C;
                if ((u8 *) temp_r24_4->f21C == NULL) {
                    var_r7_3 = (s32)(0);
                } else {
                    temp_r3_27 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r24_4), (s32)(var_r22_2)));
                    temp_r5_17 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r24_4->f21C));
                    if (temp_r3_27 >= (u32) (temp_r5_17->f18)->f8) {
                        var_r3_13 = 0;
                    } else {
                        var_r3_13 = (GnuMdlInfo_entry *)(temp_r5_17->f1C + (temp_r3_27 * 0xC));
                    }
                    if (var_r3_13 != NULL) {
                        if ((u8) var_r3_13->f9 <= 8U) {
                            var_r7_3 = (s32)(0);
                        } else {
                            var_r7_3 = (s32)(&var_r3_13->f4_p[8]);
                        }
                    } else {
                        var_r7_3 = (s32)(0);
                    }
                }
                var_r27 = (SlgUnitShot *)(SlgUnitShot_ctor((u8 *)(var_r27), (s32)(temp_r24_4), (u8 *)(temp_r16_2), (s32)(var_r17_3 + 0x4E20), (s32)(var_r7_3), (s32)(arg0->f60)));
            }
            var_r25->f88 = var_r27;
            SlgUnitShot_SetSteps((u8 *)(var_r27), (u8 *)(&step), (s32)(1));
            var_r25->f88->fF8 = 0xC350;
            temp_r24_5 = (T_fn_80129560_temp_r14 *)arg0->f4C;
            if ((u8 *) temp_r24_5->f21C == NULL) {
                var_r0_9 = (s32)(0);
            } else {
                temp_r3_28 = (u32)(SlgUnit_RemapResId((u8 *)(temp_r24_5), (s32)(var_r22_2)));
                temp_r5_18 = (T_fn_80129560_temp_r14_f21C *)(((s32)temp_r24_5->f21C));
                if (temp_r3_28 >= (u32) (temp_r5_18->f18)->f8) {
                    var_r3_14 = 0;
                } else {
                    var_r3_14 = (GnuMdlInfo_entry *)(temp_r5_18->f1C + (temp_r3_28 * 0xC));
                }
                if (var_r3_14 != NULL) {
                    if ((u8) var_r3_14->f9 <= 0xAU) {
                        var_r0_9 = (s32)(0);
                    } else {
                        var_r0_9 = (s32)(&var_r3_14->f4_p[10]);
                    }
                } else {
                    var_r0_9 = (s32)(0);
                }
            }
            var_r25->f88->fFC = var_r0_9;
            temp_r3_29 = (SlgUnitShot *)(((s32)var_r25->f88));
            temp_r3_29->f100 = 0xF;
            temp_r3_29->f108 = 0;
            var_f1_6 = (f32)(temp_r16_2->f298);
            if (temp_f30_2 > var_f1_6) {
                var_f1_6 = (f32)(temp_f30_2);
            }
            SlgUnitShot_ScatterTarget((u8 *)(((s32)var_r25->f88)), (f32)(var_f1_6));
            temp_r3_30 = (SlgUnitShot *)(((s32)var_r25->f88));
            var_r26 += 2;
            var_r17_3 += 1;
            temp_r3_30->f50 = (s32) (((s32)temp_r3_30->f50) | 8);
            temp_r3_31 = (SlgUnitShot *)(((s32)var_r25->f88));
            var_r25 = (T_fn_80129560_var_r19 *)(var_r25->f4);
            temp_r3_31->f8C = temp_f31_2;

        }
        var_r16_3 = (s32)(0x3D);
        arg0->f88[temp_r28]->f104 = (s32) (temp_r20 + 9);
        if (temp_r23 != 0) {
            var_r16_3 = (s32)(0x16);
        }
        fn_801B4100(arg0->f4C, (s32)(var_r16_3), (s32)(0x190));
        fn_801B4100(arg0->f4C, (s32)(var_r16_3), (s32)(0x1A4));
        fn_801B4074(arg0->f4C, (s32)(var_r16_3), (s32)(0x1C2), (s32)(1));
        temp_r3_32 = (u8 **)(gSlgWork->fD40);
        if (temp_r3_32 != NULL) {
            var_r14_3 = (T_fn_80129560_var_r14_3 *)(*temp_r3_32);
        } else {
            var_r14_3 = (T_fn_80129560_var_r14_3 *)(NULL);
        }
        temp_r3_33 = (u8 *)(SlgUnit_FindFirstAbk(arg0->f4C, (s32)(var_r16_3)));
        temp_r16_3 = (R_fn_801B4334 *)(temp_r3_33);
        if ((var_r14_3 != NULL) && (temp_r3_33 != NULL)) {
            SlgUnit_UpdateTransform((u8 *)(var_r14_3));
            position.x = (f32)(var_r14_3->f29C);
            temp_f1 = (f32)(var_r14_3->f2A0);
            position.y = (f32)(temp_f1);
            position.z = (f32)(var_r14_3->f2A4);
            position.w = (f32)(var_r14_3->f2A8);
            if (temp_r23 == 0) {
                position.y = (f32)(temp_f1 - lbl_80572B28);
            }
            temp_r4_2 = (T_fn_80129560_temp_r4_2 *)arg0->f4C;
            temp_r4_2->fBC = position.x;
            temp_r4_2->fC0 = position.y;
            temp_r4_2->fC4 = position.z;
            temp_r4_2->fC8 = position.w;
            temp_r4_2->fA4 = (s32) (temp_r4_2->fA4 | 0x02000000);
            temp_r4_2->fB0 = (s32) (temp_r4_2->fB0 | 0x40);
            temp_r4_3 = (T_fn_80129560_temp_r4_3 *)arg0->f4C;
            temp_r4_3->fEC = 0;
            temp_r4_3->fF0 = 0;
            temp_r4_3->fF4 = 0;
            temp_r4_3->fA4 = (s32) (temp_r4_3->fA4 | 0x02000000);
            temp_r4_3->fB0 = (s32) (temp_r4_3->fB0 | 0x40);
            IzMtx_SetIdentity((u8 *)(&sp58));
            IzMtx_CopyTranslate((u8 *)(&sp58), (u8 *)(&sp58), (u8 *)(&position));
            temp_r16_3->f144 = 0;
            IzMtx_Copy(temp_r16_3->f114, (u8 *)(&sp58));
            temp_r16_3->fE8 = (s32) (temp_r16_3->fE8 | 2);
        }
        SlgUnit_RestartAbk(arg0->f4C, (s32)(0x29CC));
        break;
    }
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void SlgUnitTaigaStateAtkNormal_GetTargetOffset(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzPointSegmentDistance(void *, void *, void *);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80572B04;
    extern const f32 lbl_80572B30;
    extern const f32 lbl_80572B2C;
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
        *(Vec4Words *)&w = *(Vec4Words *)&t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        SlgUnit_UpdateTransform(temp_r31);
        IzPointSegmentDistance(&m, (char *)&temp_r31->f29C, v);
        SlgUnit_UpdateTransform(temp_r31);
        IzVec_Sub(&o, &m, &temp_r31->f29C);
        *(Vec4Words *)&x = *(Vec4Words *)&o;
        arg1->x = x.x;
        arg1->y = x.y;
        arg1->z = x.z;
        arg1->w = x.w;
    } else {
        arg1->x = lbl_80572B04;
        arg1->y = lbl_80572B04;
        arg1->z = lbl_80572B2C;
        arg1->w = lbl_80572B30;
    }
}

void SlgUnitTaigaStateAtkNormal_RaiseTargets(s32 arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_80572B34;
    extern const f32 lbl_80572B38;
    f32 temp_f31 = lbl_80572B38;
    f32 temp_f30 = lbl_80572B34;
    SlgUnit **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    SlgUnit *temp_r3_2;

    var_r29 = 0U;
    temp_r30 = ((u32)gSlgWork->fBB0);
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

void SlgUnitTaigaStateAtkNormal_BeginStep(SlgUnitTaigaStateAtkNormal *arg0) {
    if ((u32)arg0->f60 == 4) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x1B, 1, -1);
    }
}

M2C_UNK SlgUnitTaigaStateAtkNormal_PlaceEffect(SlgUnitTaigaStateAtkNormal *arg0) {
s32 SlgUnit_FindFirstAbk(s32, s32);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);
M2C_UNK IzMtx_Copy(void *, void *);
extern T_lbl_8056FFBC *gSlgWork;
extern const f32 lbl_80572B48;
extern const f32 lbl_80572B3C;
extern const f32 lbl_80572B40;
extern const f32 lbl_80572B44;
f32 mat[12];
S8012A9F4_b a, b, c, d;
R_fn_801B4334 *obj;
s32 type;
obj = (R_fn_801B4334 *)SlgUnit_FindFirstAbk((s32)arg0->f4C,0x3D);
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
a.f[2] = lbl_80572B3C;
IzMtx_CopyTranslate(mat,mat,a.f);
break;
case 2007: case 2008:
b.i[2] = 0;
b.i[0] = 0;
b.i[1] = 0;
b.i[3] = 0;
b.f[2] = lbl_80572B40;
IzMtx_CopyTranslate(mat,mat,b.f);
break;
case 2003: case 2009:
c.i[2] = 0;
c.i[0] = 0;
c.i[1] = 0;
c.i[3] = 0;
c.f[2] = lbl_80572B44;
IzMtx_CopyTranslate(mat,mat,c.f);
break;
default:
d.i[1] = 0;
d.i[0] = 0;
d.i[2] = 0;
d.i[3] = 0;
d.f[1] = lbl_80572B48;
IzMtx_CopyTranslate(mat,mat,d.f);
break;
}
IzMtx_Copy(obj->f114,mat);
obj->fE8 |= 2;
}
}

void * SlgUnitTaigaStateAtkSpecial_ctor(void *arg0);

void SlgUnitTaigaStateAtkSpecial_Kill(SlgUnitTaigaStateAtkSpecial *arg0);

void SlgUnitTaigaStateAtkSpecial_Exit(SlgUnitTaigaStateAtkSpecial *arg0);

void SlgUnitTaigaStateAtkSpecial_Slot74(SlgUnitTaigaStateAtkSpecial *arg0);

void SlgUnitTaigaStateAtkSpecial_Slot78(SlgUnitTaigaStateAtkSpecial *arg0);

void SlgUnitTaigaStateAtkSpecial_Phase2Pre(SlgUnitTaigaStateAtkSpecial *arg0);

M2C_UNK SlgUnitTaiga_dtor(SlgUnit *arg0, s32 arg1);

M2C_UNK SlgUnitTaigaStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1);

M2C_UNK SlgUnitTaigaStateAtkNormal_dtor(SlgUnitTaigaStateAtkNormal *arg0, s32 arg1);

void SlgUnitTaiga_dtorThunk(s32 arg0);

void SlgUnitTaigaStateAtkNormal2_dtorThunk(s32 arg0);

void SlgUnitTaigaStateAtkNormal2_OnMessageThunk(s32 arg0);

void SlgUnitTaigaStateAtkNormal_dtorThunk(s32 arg0);

void SlgUnitTaigaStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);

void SlgUnitTaigaStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1);

M2C_UNK SlgUnitTaigaStateAtkSpecial_dtor(SlgUnitTaigaStateAtkSpecial *arg0, s32 arg1);

M2C_UNK SlgUnitChar30005_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void *SlgUnit_FindNextAbk(s32 a);

M2C_UNK SlgUnit_SlotB0(void *);

/* ---- functions from auto/text_8012AB4C.c (same original file: merged) ---- */

extern void *SlgUnitTaigaStateAtkSpecial_vtbl[];

M2C_UNK SlgUnit_Vibrate(void *, s32);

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
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitTaigaStateAtkSpecial_vtbl[0x22] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaigaStateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitTaigaStateAtkSpecial_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTaigaStateAtkSpecial_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaigaStateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitTaigaStateAtkSpecial_Exit, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C, (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C, (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitTaigaStateAtkSpecial_Slot74, (void *)SlgUnitTaigaStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C, (void *)SlgUnitStateAtkSpecial_Slot80, (void *)0x00000000 };
void *SlgUnitTaigaStateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaigaStateAtkNormal_dtor, (void *)SlgUnitTaigaStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTaigaStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaigaStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitTaigaStateAtkNormal_OnMessageThunk, (void *)SlgUnitTaigaStateAtkNormal_Exit, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitTaigaStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitTaigaStateAtkNormal_OnMessage };
void *SlgUnitTaigaStateAtkNormal2_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaigaStateAtkNormal2_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTaigaStateAtkNormal2_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaigaStateAtkNormal2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitTaigaStateAtkNormal2_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitTaigaStateAtkNormal2_OnMessage };
void *SlgUnitTaiga_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaiga_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitTaiga_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnitTaiga_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)SlgUnitTaiga_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitTaiga_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitTaiga_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitTaiga_CreateState, (void *)SlgUnitTaiga_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

void *SlgUnitTaigaStateAtkSpecial_ctor(void *arg0) {
    static const ActorPreset tbl0[5] = {
        {1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
        {2000, 0, 0.0f, 0.0f, 200.0f, 0, 0},
        {4000, 0, 0.0f, 500.0f, 650.0f, 0, 0},
        {5000, 0, 0.0f, 700.0f, 650.0f, 0, 0},
        {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0},
    };
    static const ActorPreset tbl1[53] = {
        {1002, 1, -30.0f, -30.0f, -10.0f, 0, 0},
        {1003, 1, 80.0f, -40.0f, -45.0f, 0, 32768},
        {1001, 1, 0.0f, -22.5f, 230.0f, 0, 16384},
        {1004, 1, 0.0f, 10.0f, -150.0f, 0, -17294},
        {1008, 1, 0.0f, 5.0f, 30.0f, 0, 15473},
        {1005, 1, -250.0f, -40.0f, -300.0f, 0, -8192},
        {1007, 1, 0.0f, 10.0f, 100.0f, 0, 16384},
        {1010, 1, 0.0f, 25.0f, 125.0f, 0, 0},
        {1009, 1, 0.0f, 25.0f, 125.0f, 0, 40960},
        {1013, 1, 0.0f, 45.0f, 100.0f, 0, -17294},
        {2000, 0, 0.0f, 175.0f, 10.0f, 0, 0},
        {2002, 0, 0.0f, 210.0f, 0.0f, 0, 0},
        {2001, 0, 72.0f, 190.0f, 49.0f, 0, 22755},
        {2005, 0, 0.0f, 158.0f, -130.0f, 0, 0},
        {2006, 0, 0.0f, 176.0f, -201.0f, 0, 0},
        {2007, 0, 0.0f, 198.0f, -270.0f, 0, 0},
        {2008, 0, 0.0f, 206.0f, -343.0f, 0, 0},
        {2009, 0, 0.0f, 190.0f, -415.0f, 0, 0},
        {2003, 0, 0.0f, 170.0f, -440.0f, 0, 0},
        {4000, 1, 0.0f, -10.0f, 25.0f, 0, 0},
        {4001, 1, 0.0f, -10.0f, 25.0f, 0, 0},
        {4003, 1, 40.0f, 102.5f, 300.0f, 0, 22755},
        {4004, 1, 80.0f, 102.5f, 300.0f, 0, 11832},
        {4010, 1, 0.0f, -5.0f, -20.0f, 0, 15473},
        {4011, 1, -6.0f, -5.0f, 26.0f, 0, 8100},
        {4012, 1, 10.0f, -5.0f, 0.0f, 0, 0},
        {4013, 1, -80.0f, 5.0f, -40.0f, 0, -8100},
        {4006, 1, 0.0f, -5.0f, -30.0f, 0, -17294},
        {4007, 1, 80.0f, -5.0f, -80.0f, 0, -25395},
        {4008, 1, 30.0f, -5.0f, 0.0f, 0, 32768},
        {4009, 1, 80.0f, -5.0f, 50.0f, 0, 25395},
        {4002, 1, -75.0f, 85.0f, -50.0f, 0, 0},
        {5000, 1, 0.0f, 625.0f, 300.0f, 0, 15473},
        {5006, 1, 0.0f, -50.0f, -150.0f, 0, -17294},
        {5001, 1, 0.0f, 10.0f, 200.0f, 0, 15473},
        {5003, 1, -120.0f, 11.0f, 0.0f, 0, 0},
        {5005, 1, -150.0f, 0.0f, 20.0f, 0, 0},
        {5002, 1, 120.0f, -11.0f, 0.0f, 0, 32768},
        {5004, 1, 150.0f, 0.0f, 20.0f, 0, 32768},
        {7000, 1, 0.0f, 0.0f, 0.0f, 0, 15473},
        {7004, 1, -5.0f, -10.0f, -40.0f, 0, 6371},
        {7005, 1, -30.0f, -30.0f, 0.0f, 0, 15473},
        {7006, 1, 0.0f, 10.0f, -15.0f, 0, 15473},
        {7001, 1, 5.0f, -10.0f, -40.0f, 0, 21845},
        {7002, 1, 30.0f, -30.0f, 0.0f, 0, 15473},
        {7003, 1, 0.0f, 10.0f, -15.0f, 0, 15473},
        {7008, 1, 5.0f, -45.0f, 50.0f, 0, 15473},
        {7007, 1, -5.0f, -45.0f, 50.0f, 0, 15473},
        {7010, 1, 70.0f, -10.0f, 50.0f, 0, 15473},
        {7009, 1, -70.0f, -10.0f, 50.0f, 0, 15473},
        {7012, 1, -50.0f, 75.0f, 0.0f, 0, 0},
        {7011, 1, 50.0f, 75.0f, 0.0f, 0, 32768},
        {7013, 1, 0.0f, 0.0f, 50.0f, 0, 15473},
    };
    static const ActorPreset tbl2[1] = {
        {0, 0, 0.0f, 0.0f, 550.0f, 0, 0},
    };
    static const ActorPreset tbl3[1] = {
        {0, 0, 0.0f, 10.0f, 0.0f, 0, 0},
    };
    M2C_UNK SlgUnitStateAtkSpecial_ctor();
    SlgUnitTaigaStateAtkSpecial *self = (SlgUnitTaigaStateAtkSpecial *)arg0;

    SlgUnitStateAtkSpecial_ctor();
    self->f10 = ((u8 *)SlgUnitTaigaStateAtkSpecial_vtbl);
    self->f34 = &SlgUnitTaigaStateAtkSpecial_vtbl[14];
    self->fA4 = -1;
    if (Actor_IsKind(self, 1)) {
        self->f68_1 = tbl0;
        self->f6C = 5;
        self->f70_1 = tbl1;
        self->f74 = 0x35;
        self->f78_1 = tbl2;
        self->f7C_1 = tbl3;
    }
    return arg0;
}

void SlgUnitTaigaStateAtkSpecial_Kill(SlgUnitTaigaStateAtkSpecial *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 v;
    BOOL flag;

    arg0->f4C->fB0 &= ~4;
    SlgUnit_ClearResRemap(arg0->f4C);
    if (arg0->f4C != NULL) {
        SlgUnit_StopVibration((s32) arg0->f4C);
    }
    flag = fn_801C113C(arg0->f4C) == 0;
    if (flag) {
        if (arg0->f4C->f94 == 0xC351) {
            v = 2;
        } else {
            v = fn_801699B4(gSlgWork->f50);
        }
        if (v != 3) {
            ((Obj80406E20V *)arg0->f4C)->m801BE0F0(v + 0x1D);
        }
    } else {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    }
    SlgUnitStateAtkSpecial_Kill(arg0);
}
void SlgUnitTaigaStateAtkSpecial_Exit(SlgUnitTaigaStateAtkSpecial *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 v;
    BOOL flag;

    flag = fn_801C113C(arg0->f4C) == 0;
    if (flag) {
        if (arg0->f4C->f94 == 0xC351) {
            v = 2;
        } else {
            v = fn_801699B4(gSlgWork->f50);
        }
        if (v != 3) {
            ((Obj80406E20V *)arg0->f4C)->m801BE0F0(v + 0x1D);
        }
    } else {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    }
    SlgUnitStateAtkSpecial_Slot4C(arg0);
}
void SlgUnitTaigaStateAtkSpecial_Slot74(SlgUnitTaigaStateAtkSpecial *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    s32 v;

    arg0->f48 |= 0x10;
    if (arg0->f4C->f94 == 0xC351) {
        v = 2;
    } else {
        v = fn_801699B4(gSlgWork->f50);
    }
    SlgUnit_SetResRemap((s32)arg0->f4C, 0x21, v + 0x49);
    if (v != 3) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(v + 0x1D, 1, -1);
    }
    if (v == 3) {
        arg0->f48 |= 0x100;
        arg0->fA4 = 0;
    }
}

void SlgUnitTaigaStateAtkSpecial_Slot78(SlgUnitTaigaStateAtkSpecial *arg0) {
 void SlgMapSys_StartFade(s32,f32,f32);
 void fn_801C3994(s32,f32,f32);
 s32 fn_801C113C(void*);
 f32 IzFRand(void*,f32);
 void SlgUnitSys_AddDamage(s32,s32,s32,s32,s32,f32,f32,f32);
 void *SlgUnit_FindFirstAbk(void*,s32);
 M2C_UNK SlgUnit_UpdateTransform(void*);
 M2C_UNK IzMtx_Copy(void*,void*);
 void *SlgUnit_FindNextAbk(s32);
 extern T_lbl_8056FF88 *gSlgMain;
 extern T_lbl_8056FFBC *gSlgWork;
 extern const f32 lbl_80572B04;
 extern const f32 lbl_80572B30;
 extern const f32 lbl_80572B4C;
 extern const f32 lbl_80572B50;
 extern const f32 lbl_80572B54;
 extern const f32 lbl_80572B58;
 extern const f32 lbl_80572B5C;
 extern const f32 lbl_80572B60;
 s32 b;
 SlgUnit *obj;
 s32 a;
 s32 id;
  SlgUnit **table;
 u32 i,count;
 SlgUnit *target;
 R_fn_801B4334 *p;
 void *copy;
 SlgFreeCursorUnit *sub;
 bool inactive;
 
 f32 f31,f30,f29,f28,f27,f26,t;
 if(gSlgMain) id=((s32)gSlgMain->f88); else id=0;
 if(arg0->f8C!=0) {
  SlgMapSys_StartFade(gSlgMain ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f80 : 0,lbl_80572B04,lbl_80572B04);
  fn_801C3994(gSlgMain ? ((s32)gSlgMain->f88) : 0,lbl_80572B04,lbl_80572B04);
  obj=arg0->f4C;
  obj->fB4|=2;
  return;
 }
 inactive = !fn_801C113C(arg0->f4C);
 if(inactive) {
  SlgUnit *first=gSlgWork->fBB4[0];
  f26=lbl_80572B30; f30=f26;
  f27=lbl_80572B50; f28=lbl_80572B4C; f29=lbl_80572B58; f31=lbl_80572B5C;
  while(f26<=f31) {
   obj=arg0->f4C;
   b=first->f90;
   a=obj->f90;
   SlgUnitSys_AddDamage(id,a,b,0,1,((f27*f26+f28)+IzFRand(obj,lbl_80572B54))-f29,lbl_80572B04,lbl_80572B04);
   f26+=f30;
  }
  obj=arg0->f4C;
  if(!(obj->fA4&0x20000000)) {
   target=gSlgWork->fBB4[0];
   if(target->f94!=0x7D0) {
    p=(R_fn_801B4334 *)SlgUnit_FindFirstAbk(obj,0x21);
    while(p!=0) {
     sub=target->f46C;
     if(sub!=0) { SlgUnit_UpdateTransform(sub); copy=sub->f150; }
     else { SlgUnit_UpdateTransform(target); copy=target->f150; }
     IzMtx_Copy((u8*)&p->f114,copy);
     p->fE8|=2;
     p=(R_fn_801B4334 *)SlgUnit_FindNextAbk((s32)arg0->f4C);
    }
   }
  }
 } else {
  count=((u32)gSlgWork->fBB0);
  table=gSlgWork->fBB4;
  for(i=0;i<count;table++,i++) SlgUnitSys_AddDamage(id,arg0->f4C->f90,(*table)->f90,0,1,lbl_80572B60,lbl_80572B04,lbl_80572B04);
  obj=arg0->f4C;
  ((Obj80406E20V *)obj)->m801BE074(0x19,1,-1);
  obj=arg0->f4C;
  ((Obj80406E20V *)obj)->m801BE074(0x1A,1,-1);
 }
}

void SlgUnitTaigaStateAtkSpecial_Phase2Pre(SlgUnitTaigaStateAtkSpecial *arg0) {
    M2C_UNK IzTask_Phase2Pre(void *);
    M2C_UNK SlgUnit_Vibrate(void *, s32);
    extern const f32 lbl_80572B64;
    s32 v;

    IzTask_Phase2Pre(arg0);
    if (arg0->f8C != 0 && arg0->f60 == 0xE && arg0->f64 >= lbl_80572B64) {
        arg0->f4C->fB0 |= 4;
    }
    if ((s32)arg0->f4C != 0 && arg0->fA4 >= 0) {
        v = arg0->fA4 + 1;
        arg0->fA4 = v;
        switch (v) {
        case 1:
            SlgUnit_Vibrate((void *)arg0->f4C, 0x14);
            break;
        case 200:
            SlgUnit_Vibrate((void *)arg0->f4C, 0x15);
            arg0->fA4 = -1;
            break;
        }
    }
}

M2C_UNK SlgUnitTaiga_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTaigaStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTaigaStateAtkNormal_dtor(SlgUnitTaigaStateAtkNormal *arg0, s32 arg1) {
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

M2C_UNK SlgUnitTaigaStateAtkSpecial_dtor(SlgUnitTaigaStateAtkSpecial *arg0, s32 arg1) {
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
void SlgUnitTaiga_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitTaiga_dtor(SlgUnit *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitTaiga_dtor)(arg0 - 0x34);
}
void SlgUnitTaigaStateAtkNormal2_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitTaigaStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitTaigaStateAtkNormal2_dtor)(arg0 - 0x34);
}
void SlgUnitTaigaStateAtkNormal2_OnMessageThunk(s32 arg0) {
    M2C_UNK SlgUnitTaigaStateAtkNormal2_OnMessage(SlgUnitTaigaStateAtkNormal2 *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitTaigaStateAtkNormal2_OnMessage)(arg0 - 0x34);
}
void SlgUnitTaigaStateAtkNormal_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitTaigaStateAtkNormal_dtor(SlgUnitTaigaStateAtkNormal *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitTaigaStateAtkNormal_dtor)(arg0 - 0x34);
}
void SlgUnitTaigaStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitTaigaStateAtkNormal_OnMessage(SlgUnitTaigaStateAtkNormal *, s32);
    SlgUnitTaigaStateAtkNormal_OnMessage((SlgUnitTaigaStateAtkNormal *)(arg0 - offsetof(SlgUnitTaigaStateAtkNormal, f34)), arg1);
}
void SlgUnitTaigaStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitTaigaStateAtkSpecial_dtor(void *, s32);
    SlgUnitTaigaStateAtkSpecial_dtor((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitChar30005_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    M2C_UNK SlgUnitChar30005_ctor(void *, s32, s32, s32, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4DC);
    if (temp_r3 != NULL) {
        SlgUnitChar30005_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80128778 *owner, s32 id, s32 variant) {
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

static inline void AddField244Bits(s32 mask) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    T_lbl_8056FF68 *p;
    s32 cur;
    s32 sum;

    p = gSlgFlag;
    cur = p->f244;
    if (!(cur & mask) && lbl_8056FF6C == 0) {
        sum = mask + cur;
        if (lbl_8056FF6C == 0) (p)->f244 = sum;
    }
}

/* data (moved from auto_data/sdata2_80572B00.c; after all functions, as the separate definitions were) */
extern const f32 lbl_80572B00 = 48.0f;
extern const f32 lbl_80572B04 = 0.0f;
extern const f32 lbl_80572B08 = 51.0f;
extern const f32 lbl_80572B0C = 60.0f;
extern const f32 lbl_80572B10 = 5.0f;
extern const f32 lbl_80572B14 = 22.0f;
extern const f32 lbl_80572B18 = 19.0f;
extern const f32 lbl_80572B1C = 7.0f;
extern const f32 lbl_80572B20 = 50.0f;
extern const f32 lbl_80572B24 = 0.8f;
extern const f32 lbl_80572B28 = 150.0f;
extern const f32 lbl_80572B2C = -1.0f;
extern const f32 lbl_80572B30 = 1.0f;
extern const f32 lbl_80572B34 = 530.0f;
extern const f32 lbl_80572B38 = 300.0f;
extern const f32 lbl_80572B3C = -180.0f;
extern const f32 lbl_80572B40 = -280.0f;
extern const f32 lbl_80572B44 = -380.0f;

/* data (moved from auto_data/sdata2_80572B00.c) */
extern const f32 lbl_80572B48 = 140.0f;
extern const f32 lbl_80572B4C = 6.0f;
extern const f32 lbl_80572B50 = 4.5f;
extern const f32 lbl_80572B54 = 4.0f;
extern const f32 lbl_80572B58 = 2.0f;
extern const f32 lbl_80572B5C = 12.0f;
extern const f32 lbl_80572B60 = 110.0f;
extern const f32 lbl_80572B64 = 200.0f;
extern const s32 lbl_80572B68 = 1071225242;
extern const s32 lbl_80572B6C = 1071225242;

} /* extern "C" */
