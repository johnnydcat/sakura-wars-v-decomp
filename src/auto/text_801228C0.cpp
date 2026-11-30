/* Functions from 0x801228C0 to 0x80125000, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnitShot.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/SlgUnit.h"
#include "cls/S801B3040.h"
#include "cpp/SlgUnit.hpp"
#include "cls/S801B444C.h"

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
/* Obj803FDEB0_f4C_f238: object pointed to by Obj803FDEB0_f4C.f238 (pointee struct, s52) */
#define Obj803FDEB0_f4C_f238_MEMBERS \
    u8 p0[0x2DC]; \
    f32 f2DC; \
    f32 f2E0;
typedef struct Obj803FDEB0_f4C_f238 { Obj803FDEB0_f4C_f238_MEMBERS } Obj803FDEB0_f4C_f238;
/* Obj803FDEB0_f4C: object pointed to by SlgUnitSubaruStateMove.f4C (pointee struct, s52) */
#define Obj803FDEB0_f4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4; \
    u8 p1B8[0xC]; \
    f32 f1C4; \
    u8 p1C8[0x70]; \
    Obj803FDEB0_f4C_f238 *f238;
typedef struct Obj803FDEB0_f4C { Obj803FDEB0_f4C_MEMBERS } Obj803FDEB0_f4C;
/* Obj803FDF08_f4C: object pointed to by SlgUnitSubaruStateLockon.f4C (pointee struct, s52) */
#define Obj803FDF08_f4C_MEMBERS \
    u8 p0[0xB0]; \
    s32 fB0;
typedef struct Obj803FDF08_f4C { Obj803FDF08_f4C_MEMBERS } Obj803FDF08_f4C;
/* S_ActorSubResFDC48_801228C0: first parameter of ActorSubResFDC48; merged with 2 other structs of this unit with a compatible layout (s52) */
#define S_ActorSubResFDC48_801228C0_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    u8 pF8[0x124]; \
    GnuMdlInfo *f21C;
typedef struct S_ActorSubResFDC48_801228C0 { S_ActorSubResFDC48_801228C0_MEMBERS } S_ActorSubResFDC48_801228C0;
/* SlgUnitSubaruStateLockon: vtable SlgUnitSubaruStateLockon_vtbl (auto/text_801228C0.c) */
#define Obj803FDF08_MEMBERS \
    u8 p0[0x4C]; \
    Obj803FDF08_f4C *f4C;
typedef struct SlgUnitSubaruStateLockon { Obj803FDF08_MEMBERS } SlgUnitSubaruStateLockon;
/* SlgUnitSubaruStateAtkNormal2: vtable SlgUnitSubaruStateAtkNormal2_vtbl (auto/text_801228C0.c) */
#define Obj803FDE50_MEMBERS \
    u8 p0[0x4C]; \
    SlgUnit *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct SlgUnitSubaruStateAtkNormal2 { Obj803FDE50_MEMBERS } SlgUnitSubaruStateAtkNormal2;
/* SlgUnitSubaruStateMove: vtable SlgUnitSubaruStateMove_vtbl (auto/text_801228C0.c) */
#define Obj803FDEB0_MEMBERS \
    u8 p0[0x4C]; \
    Obj803FDEB0_f4C *f4C;
typedef struct SlgUnitSubaruStateMove { Obj803FDEB0_MEMBERS } SlgUnitSubaruStateMove;
/* SlgUnitSubaru: vtable SlgUnitSubaru_vtbl (auto/text_801228C0.c) */
#define Obj803FDF68_MEMBERS \
    u8 p0[0x8C]; \
    struct Obj803FDF68_f8C *f8C;
typedef struct SlgUnitSubaru { Obj803FDF68_MEMBERS } SlgUnitSubaru;
/* S80124678_b: pointer type inferred from use (tinf): SlgUnitSubaruStateAtkNormal_PlaceEffect:b */
#define S80124678_b_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80124678_b { S80124678_b_MEMBERS } S80124678_b;
/* Vec4_80124678: a translation vector cleared through its integer view */
typedef union Vec4_80124678 { f32 f[4]; S80124678_b i; } Vec4_80124678;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FDF68_f8C Obj803FDF68_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_fD40 T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct T_fn_801232D4_self T_fn_801232D4_self;
typedef struct T_fn_801232D4_actor48 T_fn_801232D4_actor48;
typedef struct T_fn_801232D4_lead T_fn_801232D4_lead;
typedef struct T_fn_80124588_temp_r3_2 T_fn_80124588_temp_r3_2;
typedef struct T_fn_801248D0_temp_r28 T_fn_801248D0_temp_r28;
#define Obj803FDF68_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FDF68_f8C { Obj803FDF68_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    union { struct T_lbl_8056FFBC_fBB4 *fBB4[99]; void *fBB4_v[99]; }; /* the actors, fBB0 of them */ \
    struct T_lbl_8056FFBC_fD40 *fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
typedef struct T_lbl_8056FFBC_fD40 {
    struct T_fn_801232D4_lead *f0;
} T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_fBB4 {
    u8 p0[0x94];
    s32 f94;
    u8 p98[0x204];
    u8 f29C[0x1D0];
    struct T_lbl_8056FFBC_fBB4_f46C *f46C;
} T_lbl_8056FFBC_fBB4;
#define T_lbl_8056FFBC_fBB4_f46C_MEMBERS \
    u8 p0[0x278]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284; \
    f32 f288[4];
struct T_lbl_8056FFBC_fBB4_f46C { T_lbl_8056FFBC_fBB4_f46C_MEMBERS };
#define T_fn_801232D4_self_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x48]; \
    struct S_ActorSubResFDC48_801228C0 *f4C; \
    u8 p50[0x10]; \
    u32 f60; \
    u8 p64[0x24]; \
    struct SlgUnitShot *f88; \
    u8 p8C[0xC]; \
    struct T_fn_801232D4_f98 *f98; \
    s32 f9C;
struct T_fn_801232D4_self { T_fn_801232D4_self_MEMBERS };
#define T_fn_801232D4_actor48_MEMBERS \
    u8 p0[0x298]; \
    f32 f298;
struct T_fn_801232D4_actor48 { T_fn_801232D4_actor48_MEMBERS };
#define T_fn_801232D4_lead_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801232D4_lead { T_fn_801232D4_lead_MEMBERS };
#define T_fn_80124588_temp_r3_2_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0xC]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0xC]; \
    f32 fC0;
struct T_fn_80124588_temp_r3_2 { T_fn_80124588_temp_r3_2_MEMBERS };
#define T_fn_801248D0_temp_r28_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    s32 fB0;
struct T_fn_801248D0_temp_r28 { T_fn_801248D0_temp_r28_MEMBERS };
extern void *SlgUnitSubaruStateAtkSpecial_vtbl[34];
extern void *SlgUnitSubaruStateAtkNormal_vtbl[24];
extern void *SlgUnitSubaruStateAtkNormal2_vtbl[24];
extern void *SlgUnitSubaruStateMove_vtbl[22];
extern void *SlgUnitSubaruStateLockon_vtbl[24];
extern void *SlgUnitSubaru_vtbl[58];
M2C_UNK IzVec_Sub(void *, void *, void *);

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

extern const s32 lbl_80572A5C;
extern const s32 lbl_80572A60;

extern f32 lbl_8056FF00;
extern f32 lbl_8056FF08;
extern u8 lbl_8056FF04;
extern u8 lbl_8056FF0C;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

s32 SlgGetCharCategory(s32);

void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnitStateAtkNormal_Kill(void *);
#ifdef TARGET_PC
M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
M2C_UNK SlgUnitStateMove_ctor();
#endif
void SlgUnitStateAtkNormal_Phase1Pre(void *);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

s32 fn_801C113C(void *);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnitStateAtkSpecial_Slot4C(void *);
M2C_UNK SlgUnitStateAtkSpecial_Phase4Pre(void *);
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
M2C_UNK SlgUnitStateMove_Kill(void *);
M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);
M2C_UNK SlgUnitStateAtkSpecial_Kill(void *);

static inline void *GetActorAnimationA9B8(S_ActorSubResFDC48_801228C0 *owner,s32 id,s32 variant) {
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

static inline s32 GetActorEffectId17888(S_ActorSubResFDC48_801228C0 *owner, s32 id, u32 n) {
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

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_801228C0 *owner, s32 id) {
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

static inline BOOL Actor_IsKind(SlgUnitSubaruStateLockon *arg0, s32 kind) {
    return fn_801C113C(arg0->f4C) == kind;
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

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

void SlgUnitStateAtkNormal_BeginStep(void);

s32 SlgUnitStateLockon_Slot58(void);

void SlgUnitStateLockon_OnMessageThunk(s32 arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);

void SlgUnitStateAtkSpecial_Slot7C(void);

void SlgUnitStateAtkSpecial_Slot74(void);

void SlgUnitStateAtkSpecial_Slot70(void);

void SlgUnitStateAtkSpecial_Slot6C(void);

void SlgUnitStateAtkSpecial_Slot64(void);

void SlgUnitStateAtkSpecial_Slot60(void);

void SlgUnitStateAtkSpecial_Slot5C(void);

void SlgUnitStateAtkSpecial_Slot58(void);

void SlgUnitStateAtkSpecial_Slot54(void);

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

f32 GnuValue_GetFloat(s32);

void * SlgUnitShot_ctor(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void SlgUnitShot_SetSteps(void *arg0, void *arg1, s32 arg2);

void SlgUnitShot_ScatterTarget(void *arg0, f32 arg1);

/* T_fn_801228C0_arg0: what arg0 of SlgUnitSubaru_ctor points to */
typedef struct T_fn_801228C0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_801228C0_arg0;
#ifdef TARGET_PC
void *SlgUnitSubaru_ctor(T_fn_801228C0_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitSubaru_ctor(T_fn_801228C0_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitSubaru_vtbl;
    arg0->f34 = &SlgUnitSubaru_vtbl[14];
    return arg0;
}

#ifdef TARGET_PC
struct T_fn_80122AB0_arg0;
struct T_fn_80122B4C_arg0;
struct T_fn_80122BE0_arg0;
#endif
s32 SlgUnitSubaru_CreateState(SlgUnitSubaru *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitSubaruStateMove_ctor(struct T_fn_80122AB0_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitSubaruStateMove_ctor(struct T_fn_80122AB0_arg0 *arg0);
#endif
#ifdef TARGET_PC
    void *SlgUnitSubaruStateLockon_ctor(struct T_fn_80122B4C_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitSubaruStateLockon_ctor(struct T_fn_80122B4C_arg0 *arg0);
#endif
#ifdef TARGET_PC
    void *SlgUnitSubaruStateAtkNormal2_ctor(struct T_fn_80122BE0_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitSubaruStateAtkNormal2_ctor(struct T_fn_80122BE0_arg0 *arg0);
#endif
#ifdef TARGET_PC
    void *SlgUnitSubaruStateAtkNormal_ctor(SlgUnitSubaruStateAtkNormal *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
    void *SlgUnitSubaruStateAtkNormal_ctor(SlgUnitSubaruStateAtkNormal *arg0);
#endif
    void *SlgUnitSubaruStateAtkSpecial_ctor(SlgUnitSubaruStateAtkSpecial *arg0, SlgUnitSubaru *unused1, s32 unused2, s32 unused3, s32 unused4);
    s32 fn_801C113C(void *);
    M2C_UNK SlgUnit_PauseAbk(s32, s32);
    M2C_UNK SlgUnit_ResumeAbk(s32, s32);
    SlgUnitSubaruStateAtkSpecial *p;
    s32 flag;

    flag = fn_801C113C(arg0) == 1;
    if (flag && arg0->f8C->f4 == arg0) {
        if (arg1 == 7 || arg1 == 14 || arg1 == 0x18) {
            SlgUnit_PauseAbk((s32) arg0, 0x283C);
        } else {
            SlgUnit_ResumeAbk((s32) arg0, 0x283C);
        }
    }
    switch (arg1) {
    case 7:
        p = (SlgUnitSubaruStateAtkSpecial *)(GnkTask_New(0x64));
        if (p != NULL) p = (SlgUnitSubaruStateAtkSpecial *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitSubaruStateMove_ctor)(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 9:
        p = (SlgUnitSubaruStateAtkSpecial *)(GnkTask_New(0x70));
        if (p != NULL) p = (SlgUnitSubaruStateAtkSpecial *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitSubaruStateLockon_ctor)(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = (SlgUnitSubaruStateAtkSpecial *)(GnkTask_New(0x8C));
            if (p != NULL) p = (SlgUnitSubaruStateAtkSpecial *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitSubaruStateAtkNormal2_ctor)(p, arg0, arg1, arg2, arg3);
        } else {
            p = (SlgUnitSubaruStateAtkSpecial *)(GnkTask_New(0xA0));
            if (p != NULL) p = (SlgUnitSubaruStateAtkSpecial *)((void * (*)(void *, void *, s32, s32, s32))SlgUnitSubaruStateAtkNormal_ctor)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 15:
        p = (SlgUnitSubaruStateAtkSpecial *)(GnkTask_New(0xA4));
        if (p != NULL) p = (SlgUnitSubaruStateAtkSpecial *)(SlgUnitSubaruStateAtkSpecial_ctor(p, arg0, arg1, arg2, arg3));
        return (s32) p;
    }
    return 0;
}

#ifdef TARGET_PC
void SlgUnitSubaru_OnMessage(void *arg0, s32 arg1) {
    void SlgUnit_OnMessage(void *, s32);
    SlgUnit_OnMessage(arg0, arg1);
}
#else
void SlgUnitSubaru_OnMessage(void) {
    M2C_UNK SlgUnit_OnMessage();
    SlgUnit_OnMessage();
}
#endif

/* T_fn_80122AB0_arg0: what arg0 of SlgUnitSubaruStateMove_ctor points to */
typedef struct T_fn_80122AB0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80122AB0_arg0;
#ifdef TARGET_PC
void *SlgUnitSubaruStateMove_ctor(T_fn_80122AB0_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSubaruStateMove_ctor(T_fn_80122AB0_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateMove_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateMove_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateMove_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateMove_ctor();
#endif
    arg0->f10 = SlgUnitSubaruStateMove_vtbl;
    arg0->f34 = &SlgUnitSubaruStateMove_vtbl[14];
    return arg0;
}

void SlgUnitSubaruStateMove_Phase2Pre(SlgUnitSubaruStateMove *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateMove_Phase2Pre(void *);
#else
    M2C_UNK SlgUnitStateMove_Phase2Pre();
#endif
    Obj803FDEB0_f4C_f238 *temp_r3;
    Obj803FDEB0_f4C *temp_r4;

#ifdef TARGET_PC
    SlgUnitStateMove_Phase2Pre(arg0); /* PC: r3 = arg0 */
#else
    SlgUnitStateMove_Phase2Pre();
#endif
    temp_r4 = arg0->f4C;
    if ((s32) temp_r4->f1B4 == 0xC) {
        temp_r3 = temp_r4->f238;
        temp_r4->f1C4 = (f32) (temp_r4->f1C4 * (temp_r3->f2E0 / temp_r3->f2DC));
    }
}

/* T_fn_80122B4C_arg0: what arg0 of SlgUnitSubaruStateLockon_ctor points to */
typedef struct T_fn_80122B4C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_80122B4C_arg0;
#ifdef TARGET_PC
void *SlgUnitSubaruStateLockon_ctor(T_fn_80122B4C_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSubaruStateLockon_ctor(T_fn_80122B4C_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateLockon_ctor();
#endif
#ifdef TARGET_PC
    SlgUnitStateLockon_ctor(arg0, (s32) arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateLockon_ctor();
#endif
    arg0->f10 = SlgUnitSubaruStateLockon_vtbl;
    arg0->f34 = &SlgUnitSubaruStateLockon_vtbl[14];
    return arg0;
}

void SlgUnitSubaruStateLockon_Phase2Pre(SlgUnitSubaruStateLockon *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateLockon_Phase2Pre(void *);
#else
    M2C_UNK SlgUnitStateLockon_Phase2Pre();
#endif
    Obj803FDF08_f4C *temp_r3;

#ifdef TARGET_PC
    SlgUnitStateLockon_Phase2Pre(arg0); /* PC: r3 = arg0 */
#else
    SlgUnitStateLockon_Phase2Pre();
#endif
    if (Actor_IsKind(arg0, 0)) {
        temp_r3 = arg0->f4C;
        temp_r3->fB0 = (s32) (temp_r3->fB0 | 0x08000000);
    }
}

/* T_fn_80122BE0_arg0: what arg0 of SlgUnitSubaruStateAtkNormal2_ctor points to */
typedef struct T_fn_80122BE0_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x50]; s32 f88; } T_fn_80122BE0_arg0;
#ifdef TARGET_PC
void *SlgUnitSubaruStateAtkNormal2_ctor(T_fn_80122BE0_arg0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSubaruStateAtkNormal2_ctor(T_fn_80122BE0_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32) arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = SlgUnitSubaruStateAtkNormal2_vtbl;
    arg0->f34 = &SlgUnitSubaruStateAtkNormal2_vtbl[14];
    arg0->f88 = 0;
    return arg0;
}

void SlgUnitSubaruStateAtkNormal2_Kill(SlgUnitSubaruStateAtkNormal2 *arg0) {
    Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f4C;
    vObj80406E20V->m801BE0F0(0x13);
    SlgUnitStateAtkNormal_Kill(arg0);
}

#ifdef TARGET_PC
void * SlgUnitSubaruStateAtkNormal_ctor(SlgUnitSubaruStateAtkNormal *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitSubaruStateAtkNormal_ctor(SlgUnitSubaruStateAtkNormal *arg0);
#endif

void SlgUnitSubaruStateAtkNormal_GetTargetOffset(M2C_UNK arg0, Vec4 *arg1);

void SlgUnitSubaruStateAtkNormal_RaiseTargets(s32 arg0, s32 arg1);

M2C_UNK SlgUnitSubaruStateAtkNormal_PlaceEffect(SlgUnitSubaruStateAtkNormal *arg0);

void * SlgUnitSubaruStateAtkSpecial_ctor(SlgUnitSubaruStateAtkSpecial *arg0, SlgUnitSubaru *unused1, s32 unused2, s32 unused3, s32 unused4);

void * SlgUnitSagiitta_ctor(void *arg0);

M2C_UNK SlgUnit_SlotB0(void *);

/* pragma state of the code above reset to the defaults */
/* ---- functions from auto/text_80122C74.c (same original file: merged) ---- */

typedef struct ActorPresetTable5 {
    ActorPreset t[5];
    s32 pad;
} ActorPresetTable5;

extern const ActorPresetTable5 lbl_803BDAA0[];

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

extern const ActorPresetTable5 lbl_803BDAA0[1] = {{
    {{1000, 0, 0.0f, 0.0f, 550.0f, 0, 0},
     {2000, 0, 0.0f, 0.0f, 75.0f, 0, 0},
     {4000, 0, 0.0f, 500.0f, 650.0f, 0, 0},
     {5000, 0, 0.0f, 700.0f, 650.0f, 0, 0},
     {7000, 0, 0.0f, -300.0f, 600.0f, 0, 0}},
    0,
}};
#define tbl0 lbl_803BDAA0[0]
static const ActorPreset tbl1[52] = {
    {1002, 1, -30.0f, -50.0f, 15.0f, 0, 0x4000},
    {1003, 1, 40.0f, -30.0f, -15.0f, 0, 0x471C},
    {1001, 1, 0.0f, 17.5f, 80.0f, 0, 8192},
    {1004, 1, 0.0f, 0.0f, 10.0f, 0, 0x4000},
    {1008, 1, 0.0f, 25.0f, -90.0f, 0, 0},
    {1005, 1, -20.0f, -60.0f, -120.0f, 0, 3640},
    {1007, 1, 40.0f, -15.0f, 70.0f, 0, 0x4000},
    {1010, 1, 40.0f, -15.0f, 70.0f, 0, 0x4000},
    {1009, 1, -30.0f, 5.0f, 0.0f, 0, -0x11C7},
    {1013, 1, 0.0f, 105.0f, 36.0f, 0, 0x8000},
    {2000, 1, 0.0f, 11.0f, -2.0f, 0, 0},
    {2002, 1, -22.0f, 28.0f, -24.0f, 0, 0},
    {2005, 1, 0.0f, -3.0f, 12.0f, 0, -0x238E},
    {2006, 1, 0.0f, 10.0f, 16.0f, 0, -0x238E},
    {2007, 1, 0.0f, 29.0f, 16.0f, 0, -0x238E},
    {2008, 1, 0.0f, 42.0f, 15.0f, 0, -0x238E},
    {2009, 1, 0.0f, 35.0f, 4.0f, 0, -0x238E},
    {2003, 1, 0.0f, 8.0f, 12.0f, 0, -0x3555},
    {4000, 1, 0.0f, 0.0f, 0.0f, 0, 0},
    {4001, 1, 0.0f, -30.0f, -75.0f, 0, 0},
    {4003, 1, -30.0f, -25.5f, 48.0f, 0, 0},
    {4004, 1, 30.0f, -25.5f, 48.0f, 0, 0},
    {4010, 1, 0.0f, -40.0f, -130.0f, 0, 0},
    {4011, 1, 44.0f, -40.0f, -154.0f, 0, -0x2000},
    {4012, 1, 70.0f, -40.0f, 0.0f, 0, -0x3555},
    {4013, 1, 20.0f, -40.0f, 130.0f, 0, -0x7555},
    {4006, 1, 0.0f, -40.0f, 130.0f, 0, 0x8000},
    {4007, 1, -20.0f, -40.0f, 130.0f, 0, 0x871C},
    {4008, 1, -70.0f, -40.0f, 0.0f, 0, 0x3555},
    {4009, 1, -20.0f, -40.0f, -130.0f, 0, 8192},
    {4002, 1, 0.0f, 0.0f, 0.0f, 0, 0},
    {5000, 1, -10.0f, 610.0f, 50.0f, 0, 0},
    {5006, 1, -100.0f, -60.0f, 22.0f, 0, -0x4000},
    {5001, 1, 0.0f, -20.0f, 91.0f, 0, 0},
    {5003, 1, -10.0f, 50.0f, -79.0f, 0, -0x18E3},
    {5005, 1, -40.0f, 0.0f, 121.0f, 0, -0x18E3},
    {5002, 1, 10.0f, 50.0f, -79.0f, 0, 6371},
    {5004, 1, 40.0f, 0.0f, 121.0f, 0, 6371},
    {7000, 1, 0.0f, -33.0f, 30.0f, 0, 0},
    {7004, 1, -18.0f, -14.0f, -48.0f, 0, 8192},
    {7005, 1, -19.0f, -47.0f, -5.0f, 0, 0},
    {7006, 1, 50.0f, -15.0f, -20.0f, 0, -0x4000},
    {7001, 1, 18.0f, -14.0f, -48.0f, 0, -0x2000},
    {7002, 1, 19.0f, -47.0f, -6.0f, 0, 0},
    {7003, 1, -50.0f, -15.0f, -20.0f, 0, 0x4000},
    {7008, 1, 0.0f, -100.0f, 8.0f, 0, 0},
    {7007, 1, 0.0f, -100.0f, 8.0f, 0, 1820},
    {7010, 1, 60.0f, -30.0f, -18.0f, 0, 0},
    {7009, 1, -60.0f, -30.0f, -18.0f, 0, 1820},
    {7012, 1, 0.0f, 30.0f, 1.0f, 0, -0x2E38},
    {7011, 1, 0.0f, 30.0f, 1.0f, 0, 0x2E38},
    {7013, 1, 0.0f, 100.0f, 21.0f, 0, 0},
};
static const ActorPreset tbl2[1] = {{0, 0, 0.0f, 0.0f, 550.0f, 0, 0}};
static const ActorPreset tbl3[1] = {{0, 0, 0.0f, -10.0f, 0.0f, 0, 0}};
static const struct {
    f32 w[5][3];
    f32 pad;
} lbl_803BE118 = {{{6.0f,7.0f,8.0f},{5.0f,5.0f,5.0f},{3.0f,4.0f,5.0f},{7.0f,8.0f,9.0f},{60.0f,68.0f,76.0f}}, 0.0f};
static const f32 lbl_803BE158[4] = {30.0f,0.0f,100.0f,0.0f};
static const f32 lbl_803BE168[3][4] = {{0.0f,0.0f,77.0f,0.0f},{0.0f,0.0f,122.0f,0.0f},{0.0f,0.0f,168.0f,0.0f}};

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma global_optimizer off
/* Pool801228C0: this file's .rodata pool from lbl_803BDAA0 (0x6F8 bytes) */
typedef struct Pool801228C0 {
    ActorPresetTable5 t0;
    ActorPreset tbl1[52];
    ActorPreset tbl2[1];
    ActorPreset tbl3[1];
    struct { f32 w[5][3]; f32 pad; } w;
    f32 v158[4];
    f32 pts[3][4];
} Pool801228C0;
typedef struct T_fn_80122C74_weights_e0 {
    f32 f0;
    u8 pad4[0x8];
} T_fn_80122C74_weights_e0;

typedef struct T_fn_80122C74_weights {
    T_fn_80122C74_weights_e0 f0[1];
} T_fn_80122C74_weights;
void SlgUnitSubaruStateAtkNormal2_Slot58(SlgUnitSubaruStateAtkNormal2 *arg0) {
M2C_UNK SlgUnitSys_FlushDamage(void*,s32); f32 fn_801AFD10(void*,void*,void*,s32,s32,s32);
M2C_UNK SlgUnitSys_AddDamage(void*,s32,s32,s32,s32,f32,f32,f32);
u32 SlgUnit_RemapResId(void*,s32); void *SlgUnit_CreateAbkFromDesc(void*,s32,s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32); M2C_UNK fn_801B444C(void*,s32,f32);
f32 IzVecDistance(void*,void*);
M2C_UNK IzMtx_SetIdentity(void*); M2C_UNK IzMtx_CopyTranslate(void*,void*,void*); M2C_UNK IzMtx_Copy(void*,void*);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF88 *gSlgMain;
f32 mat[12]; union {f32 f[4]; s32 i[4];} v;
const f32 *points; T_fn_80122C74_weights *weights; const Pool801228C0 *base=(const Pool801228C0 *)lbl_803BDAA0;
void **list; u32 count; void *manager; s32 resource; u32 i; S801B444C *actor;
SlgUnit *owner; GnuMdlInfo_entry *entry; GnuMdlInfo *table; S801B3040 *effect; u32 index; s32 region,key;
f32 c31,c30,c29,c28; f64 farLimit; f32 c26; f64 nearLimit; f32 c24,c23,c22,c21,value,height; f32 distance; f32 result;
count=gSlgWork->fBB0; list=gSlgWork->fBB4_v;
manager=gSlgMain ? gSlgMain->f88:NULL;
if(!manager) return;
owner=arg0->f4C; key=arg0->f60+0x1B;
if(!owner->f21C)resource=0;
else {
index=SlgUnit_RemapResId(owner,key);
table=owner->f21C;
if(index>=(table->f18)->f8)entry=0;
else entry=&table->f1C[index];
if(entry) {if(!entry->f9)resource=0;else resource=entry->f4;} else resource=0;
}
SlgUnitSys_FlushDamage(manager,0);
#ifdef TARGET_PC
/* the PC link does not keep this file's .rodata pool in Wii order (the unnamed tables are separate objects):
   the tables by name. S158 below likewise. */
points=lbl_803BE168[0]; weights=(T_fn_80122C74_weights *)&lbl_803BE118;
#define S158 lbl_803BE158
#else
points=base->pts[0]; weights=(T_fn_80122C74_weights *)&base->w;
#define S158 base->v158
#endif
s32 p0=2,p1=6,p2=10;
c21=0.0700000003f;c24=0.5f;c22=points[p0];c23=points[p1];c26=points[p2];
nearLimit=lbl_8056FF00;farLimit=lbl_8056FF08;c28=0.0500000007f;c21=0.0700000003f;c29=0.0f;c30=20.0f;c31=170.0f;
for(i=0;i<count;list++,i++){
actor=(S801B444C *)(*list);
if((u32)arg0->f60==1){
IzVecDistance((void*)S158,&actor->fBC);
value=(weights->f0[arg0->f60].f0);
value+=c21*IzVecDistance(&actor->fBC,(void*)S158);
#undef S158
}else{
if((s8)lbl_8056FF04==0){lbl_8056FF04=1;lbl_8056FF00=nearLimit=c24*(c22+c23);}
if((s8)lbl_8056FF0C==0){lbl_8056FF0C=1;lbl_8056FF08=farLimit=c24*(c23+c26);}
height=actor->f264;
distance=IzVecDistance(&arg0->f4C->fBC,&actor->fBC)-height;
if(distance<(f32)nearLimit)region=0;else if(distance<(f32)farLimit)region=1;else region=2;
value=(&weights->f0[arg0->f60].f0)[region];
value+=c28*IzVecDistance(&actor->fBC,(void*)(points+region*4));
}
result=fn_801AFD10(manager,arg0->f4C,actor,0,arg0->f60,1);
SlgUnitSys_AddDamage(manager,arg0->f4C->f90,actor->f90,0,1,value,result,0.0f);
if(arg0->f60) fn_801B444C(actor,arg0->f60+0x2773,value);
if(resource){
effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(arg0->f4C,resource,arg0->f60+0x2774,0);
if(effect){
effect->fFC = value;
if(actor->f94==2000 || actor->f94==2001){
IzMtx_SetIdentity(mat);
v.i[0]=0;v.i[1]=0;v.i[2]=0;v.i[3]=0;
v.f[0]=c29;v.f[1]=c30;v.f[2]=c31;
IzMtx_CopyTranslate(mat,mat,&v);IzMtx_Copy(&effect->f114,mat);
effect->fE8|=2;
}else SlgUnitAbk_AttachToUnit(effect,actor->f90,-1);
}
}
}
}
#pragma fp_contract reset
#pragma global_optimizer reset

#ifdef TARGET_PC
void SlgUnitSubaruStateAtkNormal2_Phase1Pre(void *arg0) {
    SlgUnitStateAtkNormal_Phase1Pre(arg0); /* tail call, r3 passed through */
}
#else
void SlgUnitSubaruStateAtkNormal2_Phase1Pre(void) {
    ((void (*)(void))SlgUnitStateAtkNormal_Phase1Pre)();
}
#endif

void SlgUnitSubaruStateAtkNormal2_OnMessage(SlgUnitSubaruStateAtkNormal2 *arg0, s32 arg1) {
    if (arg1 == 0x30) {
        Obj80406E20V *vObj80406E20V2 = (Obj80406E20V *)arg0->f4C;
        vObj80406E20V2->m801BE074(0x13, 1, -1);
    }
}

#ifdef TARGET_PC
void *SlgUnitSubaruStateAtkNormal_ctor(SlgUnitSubaruStateAtkNormal *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitSubaruStateAtkNormal_ctor(SlgUnitSubaruStateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *);
#endif
    M2C_UNK IzMemSet(s32, s32, s32);

#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, (s32) arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateAtkNormal_ctor(arg0);
#endif
    arg0->f10 = SlgUnitSubaruStateAtkNormal_vtbl;
    arg0->f34.f0 = &SlgUnitSubaruStateAtkNormal_vtbl[14];
    IzMemSet((s32) arg0->f88, 0, 0x14);
    arg0->f9C = 0;
    return arg0;
}

void SlgUnitSubaruStateAtkNormal_Kill(SlgUnitSubaruStateAtkNormal *arg0) {
    s32 i;

    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2710);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x271A);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2724);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x272E);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2738);
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0xC350);
    for (i = 0; i < 5; i++) {
        if (arg0->f88[i] != 0) {
            ((GnkTaskV *)arg0->f88[i])->m800074F8();
            arg0->f88[i] = 0;
        }
    }
    SlgUnitStateAtkNormal_Kill(arg0);
}
void SlgUnitSubaruStateAtkNormal_Exit(SlgUnitSubaruStateAtkNormal *arg0) {
    Obj80406E20V *vObj80406E20V3 = (Obj80406E20V *)arg0->f4C;
    vObj80406E20V3->m801BE0F0(0x1A);
    SlgUnitStateAtkNormal_Slot4C(arg0);
}
void SlgUnitSubaruStateAtkNormal_Phase1Pre(SlgUnitSubaruStateAtkNormal *arg0) {
    M2C_UNK SlgUnitSubaruStateAtkNormal_PlaceEffect(SlgUnitSubaruStateAtkNormal *);
    extern T_lbl_8056FF68 *gSlgFlag;
    SlgUnitShot *obj;
    s32 i;
    s32 n;

    for (i = 0; i < 5; i++) {
        obj = arg0->f88[i];
        if (obj != NULL && (obj->f4 & 0x08000000)) {
            if (obj != NULL) {
                ((GnkTaskV *)obj)->m800074F8();
                arg0->f88[i] = 0;
            }
        }
    }
    if ((gSlgFlag->f0 == 1) && (gSlgFlag->fC == 1) && ((u32)arg0->f60 == 4)) {
        n = arg0->f9C + 1;
        arg0->f9C = n;
        if (n == 0x31) {
            SlgUnitSubaruStateAtkNormal_PlaceEffect(arg0);
        }
    }
    SlgUnitStateAtkNormal_Phase1Pre(arg0);
}
#pragma push
#pragma optimization_level 4
/* SlgUnitSubaruStateAtkNormal_OnMessage (d8x): every role has its own variable (case 48 / case 49 suffixes, one `owner` per assignment); the
 * declaration order below was solved with the exact allocator simulator against the target's registers (first
 * declared = coloured first among the named locals). n48/actors48/slot48 stay one-member structs (late-numbered
 * webs), and `cnt=(u32)(s32)cnt;` keeps the self->0x60 load a named (low-numbered) node so the gSlgWork base is
 * coloured before it. No code is generated for any of this. */

typedef struct T_fn_801232D4_f98 {
    u8 pad0[0xF8];
    s32 fF8;
    s32 fFC;
    u8 pad100[0x4];
    s32 f104;
} T_fn_801232D4_f98;


typedef struct T_fn_801232D4_effect48 {
    u8 pad0[0x100];
    s32 f100;
    u8 pad104[0x4];
    s32 f108;
} T_fn_801232D4_effect48;

void SlgUnitSubaruStateAtkNormal_OnMessage(T_fn_801232D4_self *arg0,s32 event){
s32 fn_801C1A10(void*);
void SlgUnitSubaruStateAtkNormal_GetTargetOffset(M2C_UNK,Vec4*);void SlgUnitSubaruStateAtkNormal_RaiseTargets(s32,s32);
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
M2C_UNK SlgUnit_RestartAbk(s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801B4100(s32,s32,s32);
M2C_UNK AbkPlayer_SendMessage(void*,s32,s32,s32,s32);
s32 IzAtan2Idx(f32,f32);
M2C_UNK IzMtx_SetIdentity(void*);
M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
EffectStep232D4 steps[2];
f32 matrix[12];
EffectStep232D4 step;
Vec4 directionA,directionB;
UnkVec4_1045 position;
s32 variant49; s32 special; SlgUnitShot *effect49; S_ActorSubResFDC48_801228C0 *owner48; s32 nextVariant; S_ActorSubResFDC48_801228C0 *owner48b; s32 anim48; T_fn_801232D4_self *slot49; S_ActorSubResFDC48_801228C0 *owner49b; s32 kind49; T_lbl_8056FFBC_fD40 *manager; s32 check; s32 anim49; u32 total; s32 kind; s32 action; s32 kind48; S_ActorSubResFDC48_801228C0 *owner49d; s32 variant48; u32 n49; T_fn_801232D4_lead *lead; u32 i; S_ActorSubResFDC48_801228C0 *owner49; void **actors49; s32 action49; u32 j; S_ActorSubResFDC48_801228C0 *owner49c; T_fn_801232D4_actor48 *actor48; T_fn_801232D4_actor48 *actor49; s32 action48; struct {void **v;} actors48; struct {T_fn_801232D4_self *v;} slot48; struct {u32 v;} n48; T_fn_801232D4_self *self = arg0; u32 actorIndex; s32 res49; T_fn_801232D4_effect48 *effect48; s32 res48; s32 resource; S801B3040 *effect; u32 cnt; 
f32 value;
special=fn_801C1A10(self->f4C)==1;
switch (event) {
case 44:
kind=0x45;if(special)kind=0x43;
resource=ActorSubResFDC48((self->f4C), kind);
effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x2710,0);
if(effect)SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);
resource=GetActorEffectId17888((self->f4C), kind, 1);
effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x271a,0);
if(effect){SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);effect->fE8|=16;}
check=SlgGetCharCategory(gSlgWork->fBB4[0]->f94)==3;
if(!check)SlgUnitSubaruStateAtkNormal_RaiseTargets((s32)self,special);
SlgUnit_RestartAbk(((s32)self->f4C),0x29cc);return;
case 45:
effect=(S801B3040 *)SlgUnit_FindFirstAbk(((s32)self->f4C),0x271a);
if(effect){
effect->fE8&=~16;
if(special)AbkPlayer_SendMessage(&effect->f14,-1,0,2,lbl_80572A5C);
fn_801B4074(((s32)self->f4C),0x271a,0x19a,1);
}return;
case 46:
kind=0x45;if(special)kind=0x43;
if(special){SlgUnit_DeleteAbk(((s32)self->f4C),0x2710);SlgUnit_DeleteAbk(((s32)self->f4C),0x271a);}
resource=GetActorEffectId17888((self->f4C), kind, 2);
effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x2724,0);
if(effect)SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);
resource=GetActorEffectId17888((self->f4C), kind, 3);
effect=(S801B3040 *)SlgUnit_CreateAbkFromDesc(self->f4C,resource,0x272e,0);
if(effect){SlgUnitAbk_AttachToUnit(effect,self->f4C->f90,-1);effect->fE8|=16;}
action=0x3d;if(special)action=0x16;
fn_801B4100(((s32)self->f4C),action,0x190);
fn_801B4074(((s32)self->f4C),action,0x1a4,1);
SlgUnit_RestartAbk(((s32)self->f4C),0x29cc);return;
case 47:
effect=(S801B3040 *)SlgUnit_FindFirstAbk(((s32)self->f4C),0x272e);
if(effect){
effect->fE8&=~16;
if(special)AbkPlayer_SendMessage(&effect->f14,-1,0,2,lbl_80572A60);
fn_801B4074(((s32)self->f4C),0x272e,0x1ae,1);
}return;
case 48:
self->f9C=0;
kind48=0x45;if(special)kind48=0x43;
anim48=0x46;if(special)anim48=0x44;
SlgUnit_DeleteAbk(((s32)self->f4C),0x2710);
SlgUnit_DeleteAbk(((s32)self->f4C),0x271a);
SlgUnit_DeleteAbk(((s32)self->f4C),0x2724);
SlgUnit_DeleteAbk(((s32)self->f4C),0x272e);
res48=GetActorEffectId17888((self->f4C), kind48, 4);
effect48=(T_fn_801232D4_effect48 *)SlgUnit_CreateAbkFromDesc(self->f4C,res48,0x2738,0);
if(effect48)SlgUnitAbk_AttachToUnit(effect48,self->f4C->f90,-1);
if(special){SlgUnitSubaruStateAtkNormal_GetTargetOffset((s32)self,&directionA);self->f4C->fF0=IzAtan2Idx(directionA.x,directionA.z);}
owner48=self->f4C;owner48->fA4|=0x2000000;owner48->fB0|=0x40;
n48.v=gSlgWork->fBB0;actors48.v=gSlgWork->fBB4_v;
slot48.v=self;i=0;variant48=0;
do{
nextVariant=variant48+1;actor48=(T_fn_801232D4_actor48 *)(actors48.v[i%n48.v]);
steps[0].animation=GetActorAnimationA9B8((self->f4C), anim48, (s32)((u8)variant48));
steps[0].effect=GetActorEffectId17888((self->f4C), kind48, 5);
steps[0].time=0.0f;steps[0].rate=0.0f;steps[0].mode=0;steps[0].scale=50.0f;steps[0].flags=0;
steps[1].animation=GetActorAnimationA9B8((self->f4C), anim48, (s32)((u8)nextVariant));
steps[1].effect=GetActorEffectId17888((self->f4C), kind48, 6);
steps[1].time=10.0f;steps[1].rate=0.0f;steps[1].mode=1;
if(special)value=32.0f;else value=40.0f;steps[1].scale=value;
steps[1].flags=0;
effect48=(T_fn_801232D4_effect48 *)GnkTask_New(0x124);if(effect48)effect48=(T_fn_801232D4_effect48 *)SlgUnitShot_ctor(effect48,((s32)self->f4C),actor48,i+0x4e20,0,i);
slot48.v->f88=(SlgUnitShot *)effect48;
SlgUnitShot_SetSteps(effect48,steps,2);
slot48.v->f88->fF8=0xc350;
value=actor48->f298;SlgUnitShot_ScatterTarget(slot48.v->f88,value);
slot48.v->f88->f50|=4;
i++;variant48+=2;slot48.v=(T_fn_801232D4_self *)((SlgUnitShot **)slot48.v+1); /* the owner shifted by i slots: f88 is effect i */
}while(i<4);
steps[0].animation=GetActorAnimationA9B8((self->f4C), anim48, 9);
steps[0].effect=GetActorEffectId17888((self->f4C), kind48, 6);
steps[0].time=60.0f;steps[0].rate=0.0f;steps[0].mode=1;
if(special)value=32.0f;else value=40.0f;steps[0].scale=value;
steps[0].flags=0;
effect48=(T_fn_801232D4_effect48 *)GnkTask_New(0x124);
if(effect48){owner48b=self->f4C;res48=GetActorEffectId17888(owner48b, kind48, 8);effect48=(T_fn_801232D4_effect48 *)SlgUnitShot_ctor(effect48,(s32)owner48b,actors48.v[4%n48.v],0x4e24,res48,4);}
self->f98=(T_fn_801232D4_f98 *)effect48;SlgUnitShot_SetSteps(effect48,steps,1);
self->f98->fF8=0xc350;
actor48=(T_fn_801232D4_actor48 *)actors48.v[4%n48.v];SlgUnitShot_ScatterTarget(self->f98,actor48->f298);
effect48=(T_fn_801232D4_effect48 *)self->f98;effect48->f100=0x1b;effect48->f108=1;
res48=GetActorEffectId17888((self->f4C), kind48, 9);self->f98->fFC=res48;
ActorVt_v44((Obj80406E20V *)self->f4C,0x1a,1);
self->f98->f104=0xe;
action48=0x3d;if(special)action48=0x16;
fn_801B4100(((s32)self->f4C),action48,0x190);
fn_801B4100(((s32)self->f4C),action48,0x1a4);
fn_801B4074(((s32)self->f4C),action48,0x1b8,1);
SlgUnit_RestartAbk(((s32)self->f4C),0x29cc);return;
case 49:
kind49=0x45;if(special)kind49=0x43;
anim49=0x46;if(special)anim49=0x44;
SlgUnit_DeleteAbk(((s32)self->f4C),0x2710);
SlgUnit_DeleteAbk(((s32)self->f4C),0x271a);
SlgUnit_DeleteAbk(((s32)self->f4C),0x2724);
SlgUnit_DeleteAbk(((s32)self->f4C),0x272e);
if(special){SlgUnitSubaruStateAtkNormal_GetTargetOffset((s32)self,&directionB);self->f4C->fF0=IzAtan2Idx(-directionB.x,-directionB.z);}
owner49=self->f4C;owner49->fA4|=0x2000000;owner49->fB0|=0x40;
n49=gSlgWork->fBB0;actors49=gSlgWork->fBB4_v;cnt=self->f60;cnt=(u32)(s32)cnt;total=cnt+1; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
slot49=self;j=0;variant49=1;
for(;j<total;variant49+=2,slot49 = (T_fn_801232D4_self *)(slot49->f4),j++){
actorIndex=(j%n49)*4;actor49=(T_fn_801232D4_actor48 *)actors49[actorIndex>>2];
step.animation=GetActorAnimationA9B8((self->f4C), anim49, (s32)((u8)variant49));
step.effect=GetActorEffectId17888((self->f4C), kind49, 6);
if(special)value=0.0f;else value=10.0f;step.time=value;
step.rate=0.0f;step.mode=1;step.scale=32.0f;step.flags=0;
effect49=(SlgUnitShot *)GnkTask_New(0x124);
if(effect49){owner49b=self->f4C;if((s32)j==0)res49=GetActorEffectId17888(owner49b, kind49, 7);else res49=0;
effect49=(SlgUnitShot *)SlgUnitShot_ctor(effect49,(s32)owner49b,actors49[actorIndex>>2],j+0x4e20,res49,((s32)self->f60));}
slot49->f88=effect49;SlgUnitShot_SetSteps(effect49,&step,1);
slot49->f88->fF8=0xc350;
value=actor49->f298;SlgUnitShot_ScatterTarget(slot49->f88,value);
slot49->f88->f50|=4;
}
effect49=self->f88;effect49->f100 = 0x19;effect49->f108 = 1;
res49=GetActorEffectId17888((self->f4C), kind49, 9);
self->f88->fFC=res49;
self->f88->f104=total+9;
action49=0x3d;if(special)action49=0x16;
fn_801B4100(((s32)self->f4C),action49,0x190);
fn_801B4100(((s32)self->f4C),action49,0x1a4);
fn_801B4074(((s32)self->f4C),action49,0x1c2,1);
manager=gSlgWork->fD40;if(manager)lead=manager->f0;else lead=0;
effect49=(SlgUnitShot *)SlgUnit_FindFirstAbk(((s32)self->f4C),action49);
if(lead&&effect49){
SlgUnit_UpdateTransform(lead);
position.x=lead->f29C;position.y=lead->f2A0;position.z=lead->f2A4;position.w=lead->f2A8;
if(!special)position.y-=159.0f;
owner49c=self->f4C;
owner49c->fBC=position.x;owner49c->fC0=position.y;owner49c->fC4=position.z;owner49c->fC8=position.w;
owner49c->fA4|=0x2000000;owner49c->fB0|=0x40;
owner49d=self->f4C;owner49d->fEC=0;owner49d->fF0=0;owner49d->fF4=0;
owner49d->fA4|=0x2000000;owner49d->fB0|=0x40;
IzMtx_SetIdentity(matrix);IzMtx_CopyTranslate(matrix,matrix,&position);
effect49->f144 = 0;IzMtx_Copy(&effect49->f114,matrix);effect49->fE8_1|=2;
}
SlgUnit_RestartAbk(((s32)self->f4C),0x29cc);
}
}
#pragma pop

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void SlgUnitSubaruStateAtkNormal_GetTargetOffset(M2C_UNK arg0, Vec4 *arg1) {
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
    T_lbl_8056FFBC_fBB4 *temp_r31;
    T_lbl_8056FFBC_fBB4_f46C *temp_r30;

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
        IzVec_Sub(&t, temp_r30->f288, &temp_r30->f278);
        *(Vec4Words *)&w = *(Vec4Words *)&t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        SlgUnit_UpdateTransform(temp_r31);
        IzPointSegmentDistance(&m, (char *)temp_r31->f29C, v);
        SlgUnit_UpdateTransform(temp_r31);
        IzVec_Sub(&o, &m, temp_r31->f29C);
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

void SlgUnitSubaruStateAtkNormal_RaiseTargets(s32 arg0, s32 arg1) {
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;

    f32 temp_f31;
    f32 temp_f30 = 530.0f;
    T_fn_80124588_temp_r3_2 **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    T_fn_80124588_temp_r3_2 *temp_r3_2;

    temp_f31 = 300.0f;
    var_r29 = 0U;
    temp_r30 = gSlgWork->fBB0;
    var_r31 = (T_fn_80124588_temp_r3_2 **)gSlgWork->fBB4_v;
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

M2C_UNK SlgUnitSubaruStateAtkNormal_PlaceEffect(SlgUnitSubaruStateAtkNormal *arg0) {
s32 SlgUnit_FindFirstAbk(s32, s32);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *a, void *b, void *c);
M2C_UNK IzMtx_Copy(void *, void *);
extern T_lbl_8056FFBC *gSlgWork;

f32 mat[12];
Vec4_80124678 a, b, c, d;
R_fn_801B4334 *obj;
s32 type;
obj = (R_fn_801B4334 *)SlgUnit_FindFirstAbk((s32)arg0->f4C,0x3D);
if (obj != NULL) {
IzMtx_Identity(mat);
type = gSlgWork->fBB4[0]->f94;
switch (type) {
case 2000: case 2001: case 2002: break;
case 2005: case 2006:
a.i.f8 = 0;
a.i.f0 = 0;
a.i.f4 = 0;
a.i.fC = 0;
a.f[2] = -180.0f;
IzMtx_CopyTranslate(mat,mat,&a);
break;
case 2007: case 2008:
b.i.f8 = 0;
b.i.f0 = 0;
b.i.f4 = 0;
b.i.fC = 0;
b.f[2] = -280.0f;
IzMtx_CopyTranslate(mat,mat,&b);
break;
case 2003: case 2009:
c.i.f8 = 0;
c.i.f0 = 0;
c.i.f4 = 0;
c.i.fC = 0;
c.f[2] = -380.0f;
IzMtx_CopyTranslate(mat,mat,&c);
break;
default:
d.i.f4 = 0;
d.i.f0 = 0;
d.i.f8 = 0;
d.i.fC = 0;
d.f[1] = 140.0f;
IzMtx_CopyTranslate(mat,mat,&d);
break;
}
IzMtx_Copy(obj->f114,mat);
obj->fE8 |= 2;
}
}

void SlgUnitSubaruStateAtkNormal_BeginStep(void) {

}

void *SlgUnitSubaruStateAtkSpecial_ctor(SlgUnitSubaruStateAtkSpecial *arg0, SlgUnitSubaru *unused1, s32 unused2, s32 unused3, s32 unused4) {
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *, void *, s32, s32, s32);
    s32 fn_801C113C(void *);
    BOOL one;

    SlgUnitStateAtkSpecial_ctor(arg0, unused1, unused2, unused3, unused4); /* r4..r7 passed through per asm */
#else
    M2C_UNK SlgUnitStateAtkSpecial_ctor(void *);
    s32 fn_801C113C(void *);
    BOOL one;

    SlgUnitStateAtkSpecial_ctor(arg0);
#endif
    arg0->f10 = SlgUnitSubaruStateAtkSpecial_vtbl;
    arg0->f34.f0 = &SlgUnitSubaruStateAtkSpecial_vtbl[14];
    one = fn_801C113C(arg0->f4C) == 1;
    if (one) {
        arg0->f68 = (Obj80405540_f80 *)(tbl0.t);
        arg0->f6C = 5;
        arg0->f70 = (Obj80405540_f80 *)tbl1;
        arg0->f74 = 0x34;
        arg0->f78 = (Obj80405540_f80 *)tbl2;
        arg0->f7C = (Obj80405540_f80 *)tbl3;
    }
    return arg0;
}

void SlgUnitSubaruStateAtkSpecial_Exit(SlgUnitSubaruStateLockon *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        Obj80406E20V *vObj80406E20V4 = (Obj80406E20V *)arg0->f4C;
        vObj80406E20V4->m801BE0F0(0x1C);
    }
    SlgUnitStateAtkSpecial_Slot4C(arg0);
}

void SlgUnitSubaruStateAtkSpecial_MarkNonBossTargets(SlgUnitSubaruStateLockon *arg0) {
    s32 SlgGetCharCategory(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    u32 temp_r31;
    void **var_r30;
    u32 i;
    T_fn_801248D0_temp_r28 *temp_r28;
    s32 flag;

    flag = (SlgGetCharCategory(gSlgWork->fBB4[0]->f94) - 3) == 0;
    if (flag) {
        i = 0;
        temp_r31 = gSlgWork->fBB0;
        var_r30 = gSlgWork->fBB4_v;
        while (i < temp_r31) {
            temp_r28 = (T_fn_801248D0_temp_r28 *)(*var_r30);
            flag = (SlgGetCharCategory(temp_r28->f94) - 3) == 0;
            if (!flag) {
                temp_r28->fB0 |= 1;
            }
            var_r30++;
            i++;
        }
    }
}

void SlgUnitSubaruStateAtkSpecial_Slot68(SlgUnitSubaruStateLockon *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        SlgUnitSubaruStateAtkSpecial_MarkNonBossTargets(arg0);
    }
}

void SlgUnitSubaruStateAtkSpecial_Slot78(SlgUnitSubaruStateLockon *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        Obj80406E20V *vObj80406E20V5 = (Obj80406E20V *)arg0->f4C;
        vObj80406E20V5->m801BE074(0x1C, 1, -1);
    }
}

void SlgUnitSubaruStateAtkSpecial_Slot80(SlgUnitSubaruStateAtkSpecial *arg0) {
    M2C_UNK SlgUnitSys_AddDamage(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    s32 fn_801C113C(void *);
    M2C_UNK SlgUnitStateAtkSpecial_Slot80(void *);
    s32 IzFtoI(f32);
    f32 IzItoF(s32);
    f32 IzVec2_Length(f32, f32);
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    extern const f32 lbl_803BE198[][5];
    
    s32 xi;
    s32 zi;
    void **list;
    u32 count;
    void *obj;
    u32 i;
    S801A67E0 *actor;
    f32 distance;
    f32 base;
    f32 x;
    f32 z;
    f32 a;
    BOOL c;

    c = fn_801C113C(arg0->f4C) == 0;
    if (c) {
        arg0->f48 |= 0x20;
    }
    SlgUnitStateAtkSpecial_Slot80(arg0);
    c = fn_801C113C(arg0->f4C) == 1;
    if (c) return;
    count = gSlgWork->fBB0;
    list = gSlgWork->fBB4_v;
    if (gSlgMain != NULL) {
        obj = gSlgMain->f88;
    } else {
        obj = NULL;
    }
    if (obj == NULL) return;
    for (i = 0; i < count; list++, i++) {
        actor = (S801A67E0 *)(*list);
        distance = fn_801AFD10(obj, arg0->f4C, actor, 1, 0, 1);
        xi = IzFtoI((70.0f + actor->fBC) / 28.0f);
        if (xi > 4) xi = 4;
        if (xi < 0) xi = 0;
        zi = IzFtoI((70.0f + actor->fC4) / 28.0f);
        if (zi > 4) zi = 4;
        if (zi < 0) zi = 0;
        base = lbl_803BE198[xi][zi];
        x = 28.0f * IzItoF(xi) - 56.0f;
        z = 28.0f * IzItoF(zi) - 56.0f;
        a = 0.0500000007f * IzVec2_Length(x - actor->fBC, z - actor->fC4);
        SlgUnitSys_AddDamage(obj, arg0->f4C->f90, actor->f90, 1, 1,
            base + a, distance, 0.0f);
        a = 0.0199999996f * IzVec2_Length(actor->fBC, actor->fC4);
        SlgUnitSys_AddDamage(obj, arg0->f4C->f90, actor->f90, 1, 1,
            82.0f + a, 0.0f, 0.0f);
    }
}

M2C_UNK SlgUnitSubaru_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSubaruStateLockon_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSubaruStateMove_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSubaruStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSubaruStateAtkNormal_dtor(SlgUnitSubaruStateAtkNormal *arg0, s32 arg1) {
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

M2C_UNK SlgUnitSubaruStateAtkSpecial_dtor(SlgUnitSubaruStateAtkSpecial *arg0, s32 arg1) {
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

void SlgUnitSubaru_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSubaru_dtor(SlgUnit *, s32);
    SlgUnitSubaru_dtor((SlgUnit *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitSubaru_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitSubaru_OnMessage(void *, s32);
    SlgUnitSubaru_OnMessage((void *)(arg0 - offsetof(SlgUnit, f34)), arg1);
}
#else
void SlgUnitSubaru_OnMessageThunk(s32 arg0) {
    void SlgUnitSubaru_OnMessage(s32);
    SlgUnitSubaru_OnMessage(arg0 - offsetof(SlgUnit, f34));
}
#endif

void SlgUnitSubaruStateLockon_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSubaruStateLockon_dtor(SlgUnitStateBase *, s32);
    SlgUnitSubaruStateLockon_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitSubaruStateMove_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSubaruStateMove_dtor(SlgUnitStateBase *arg0, s32 arg1);
    SlgUnitSubaruStateMove_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitSubaruStateAtkNormal2_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSubaruStateAtkNormal2_dtor(SlgUnitStateBase *arg0, s32 arg1);
    SlgUnitSubaruStateAtkNormal2_dtor((SlgUnitStateBase *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
}

void SlgUnitSubaruStateAtkNormal2_OnMessageThunk(s32 arg0, s32 arg1) {
#ifdef TARGET_PC
    void SlgUnitSubaruStateAtkNormal2_OnMessage(SlgUnitSubaruStateAtkNormal2 *, s32);
    SlgUnitSubaruStateAtkNormal2_OnMessage((SlgUnitSubaruStateAtkNormal2 *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#else
    void SlgUnitSubaruStateAtkNormal2_OnMessage(void *, s32);
    SlgUnitSubaruStateAtkNormal2_OnMessage((void *)(arg0 - offsetof(SlgUnitStateBase, f34)), arg1);
#endif
}

void SlgUnitSubaruStateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSubaruStateAtkNormal_dtor(SlgUnitSubaruStateAtkNormal *arg0, s32 arg1);
    SlgUnitSubaruStateAtkNormal_dtor((SlgUnitSubaruStateAtkNormal *)(arg0 - offsetof(SlgUnitSubaruStateAtkNormal, f34)), arg1);
}

#ifdef TARGET_PC
void SlgUnitSubaruStateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitSubaruStateAtkNormal_OnMessageThunk(s32 arg0) {
#endif
    void SlgUnitSubaruStateAtkNormal_OnMessage(T_fn_801232D4_self *arg0,s32 event);
#ifdef TARGET_PC
    ((void (*)(s32, s32))SlgUnitSubaruStateAtkNormal_OnMessage)(arg0 - offsetof(SlgUnitStateBase, f34), arg1);
#else
    ((void (*)(s32))SlgUnitSubaruStateAtkNormal_OnMessage)(arg0 - offsetof(SlgUnitStateBase, f34));
#endif
}

void SlgUnitSubaruStateAtkSpecial_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitSubaruStateAtkSpecial_dtor(SlgUnitSubaruStateAtkSpecial *, s32);
    SlgUnitSubaruStateAtkSpecial_dtor((SlgUnitSubaruStateAtkSpecial *)(arg0 - offsetof(SlgUnitSubaruStateAtkSpecial, f34)), arg1);
}

#ifdef TARGET_PC
void * SlgUnitSagiitta_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitSagiitta_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitSagiitta_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitSagiitta_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#pragma push

#pragma pop

/* two one-word constants (1.7f as raw words, passed in a GPR) that end this file's .sdata2 pool */
extern const s32 lbl_80572A5C = 0x3FD9999A;
extern const s32 lbl_80572A60 = 0x3FD9999A;

/* data (moved from auto_data/rodata_803BE198.c) */
extern const f32 lbl_803BE198[5][5] = {
    { 28.0f, 28.0f, 28.0f, 28.0f, 28.0f },
    { 20.0f, 12.0f, 4.0f, 12.0f, 16.0f },
    { 20.0f, 8.0f, 4.0f, 8.0f, 16.0f },
    { 20.0f, 12.0f, 4.0f, 12.0f, 16.0f },
    { 24.0f, 24.0f, 24.0f, 24.0f, 24.0f }
};

/* data (moved from auto_data/data_803FDAB0.c) */
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
extern void SlgUnitStateAtkSpecial_Phase1Pre();
extern void SlgUnitStateAtkSpecial_Phase3Pre();
extern void SlgUnitStateLockon_Kill();
extern void SlgUnitStateLockon_Slot4C();
extern void SlgUnitStateLockon_Phase3Pre();
extern void SlgUnitStateLockon_Phase4Pre();
extern void SlgUnitStateLockon_Procedure();
extern void SlgUnitStateLockon_Slot5C();
extern void SlgUnitStateMove_Slot4C();
extern void SlgUnitStateMove_Phase1Pre();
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
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitSubaruStateAtkSpecial_vtbl[34] = {
    0, 0, (void *)SlgUnitSubaruStateAtkSpecial_dtor, (void *)SlgUnitStateAtkSpecial_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkSpecial_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkSpecial_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitStateAtkSpecial_Kill, 0, 0,
    (void *)SlgUnitSubaruStateAtkSpecial_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitSubaruStateAtkSpecial_Exit,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkSpecial_Slot54, (void *)SlgUnitStateAtkSpecial_Slot58, (void *)SlgUnitStateAtkSpecial_Slot5C,
    (void *)SlgUnitStateAtkSpecial_Slot60, (void *)SlgUnitStateAtkSpecial_Slot64, (void *)SlgUnitSubaruStateAtkSpecial_Slot68, (void *)SlgUnitStateAtkSpecial_Slot6C,
    (void *)SlgUnitStateAtkSpecial_Slot70, (void *)SlgUnitStateAtkSpecial_Slot74, (void *)SlgUnitSubaruStateAtkSpecial_Slot78, (void *)SlgUnitStateAtkSpecial_Slot7C,
    (void *)SlgUnitSubaruStateAtkSpecial_Slot80, 0
};  /* 0x803FDD68 size 0x88 */
void *SlgUnitSubaruStateAtkNormal_vtbl[24] = {
    0, 0, (void *)SlgUnitSubaruStateAtkNormal_dtor, (void *)SlgUnitSubaruStateAtkNormal_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitSubaruStateAtkNormal_Kill, 0, 0,
    (void *)SlgUnitSubaruStateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitSubaruStateAtkNormal_OnMessageThunk, (void *)SlgUnitSubaruStateAtkNormal_Exit,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitSubaruStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitSubaruStateAtkNormal_OnMessage
};  /* 0x803FDDF0 size 0x60 */
void *SlgUnitSubaruStateAtkNormal2_vtbl[24] = {
    0, 0, (void *)SlgUnitSubaruStateAtkNormal2_dtor, (void *)SlgUnitSubaruStateAtkNormal2_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitSubaruStateAtkNormal2_Kill, 0, 0,
    (void *)SlgUnitSubaruStateAtkNormal2_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitSubaruStateAtkNormal2_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitSubaruStateAtkNormal2_Slot58, (void *)SlgUnitSubaruStateAtkNormal2_OnMessage
};  /* 0x803FDE50 size 0x60 */
void *SlgUnitSubaruStateMove_vtbl[22] = {
    0, 0, (void *)SlgUnitSubaruStateMove_dtor, (void *)SlgUnitStateMove_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitSubaruStateMove_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateMove_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitStateMove_Kill, 0, 0,
    (void *)SlgUnitSubaruStateMove_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateMove_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, 0
};  /* 0x803FDEB0 size 0x58 */
void *SlgUnitSubaruStateLockon_vtbl[24] = {
    0, 0, (void *)SlgUnitSubaruStateLockon_dtor, (void *)IzTask_Phase1Pre,
    (void *)IzTask_Phase1Post, (void *)SlgUnitSubaruStateLockon_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateLockon_Phase3Pre,
    (void *)IzTask_Phase3Post, (void *)SlgUnitStateLockon_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnitStateLockon_Kill, 0, 0,
    (void *)SlgUnitSubaruStateLockon_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitStateLockon_OnMessageThunk, (void *)SlgUnitStateLockon_Slot4C,
    (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateLockon_Procedure, (void *)SlgUnitStateLockon_Slot58, (void *)SlgUnitStateLockon_Slot5C
};  /* 0x803FDF08 size 0x60 */
void *SlgUnitSubaru_vtbl[58] = {
    0, 0, (void *)SlgUnitSubaru_dtor, (void *)SlgUnit_Phase1Pre,
    (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre,
    (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete,
    (void *)IzTask_Slot30, (void *)SlgUnit_Kill, 0, 0,
    (void *)SlgUnitSubaru_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitSubaru_OnMessageThunk, (void *)SlgUnitSubaru_OnMessage,
    (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitSubaru_CreateState,
    (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C,
    (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C,
    (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C,
    (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C,
    (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC,
    (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe,
    (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision,
    (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar,
    (void *)SlgUnit_ResumeChar, 0
};  /* 0x803FDF68 size 0xE8 */

f32 lbl_8056FF00 = 0;
u8 lbl_8056FF04 = 0;
f32 lbl_8056FF08 = 0;
u8 lbl_8056FF0C = 0;

} /* extern "C" */
