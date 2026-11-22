/* Functions from 0x8011FEEC to 0x801228C0, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
#include "cls/S801B3040.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj803FD3A0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80121D7C_0 { u8 p0[0x94]; s32 f94; } Vfn_80121D7C_0;
typedef struct Vfn_80120BCC_OWN { u8 p0[0x90]; s32 f90; u8 p94[0x5C]; s32 fF0; } Vfn_80120BCC_OWN;
typedef struct Vfn_80120BCC_1 { u8 p0[0xC4]; s32 fC4; } Vfn_80120BCC_1;
typedef struct Vfn_80120BCC_2 { u8 p0[0x50]; u32 f50; u8 p54[0xA4]; s32 fF8; } Vfn_80120BCC_2;
typedef struct Vfn_80120BCC_3 { u8 p0[0xF8]; s32 fF8; s32 fFC; } Vfn_80120BCC_3;
/* R_fn_801B4334: object returned by fn_801B4334 (s52) */
#define R_fn_801B4334_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    u8 pB8[0x30]; \
    s32 fE8; \
    u8 pEC[0x58]; \
    s32 f144;
typedef struct R_fn_801B4334 { R_fn_801B4334_MEMBERS } R_fn_801B4334;
/* Obj803FDC20_f4C_f21C_f18: object pointed to by Obj803FDC20_f4C_f21C.f18 (pointee struct, s52) */
#define Obj803FDC20_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
typedef struct Obj803FDC20_f4C_f21C_f18 { Obj803FDC20_f4C_f21C_f18_MEMBERS } Obj803FDC20_f4C_f21C_f18;
/* Obj803FDC20_f4C_f21C: object pointed to by Obj803FDC20_f4C.f21C (pointee struct, s52); merged with 4 other structs of this unit with a compatible layout (s52) */
#define Obj803FDC20_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FDC20_f4C_f21C_f18 *f18; \
    void *f1C;
typedef struct Obj803FDC20_f4C_f21C { Obj803FDC20_f4C_f21C_MEMBERS } Obj803FDC20_f4C_f21C;
/* Obj803FDC20_f4C: object pointed to by Obj803FDC20.f4C (pointee struct, s52) */
#define Obj803FDC20_f4C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x188]; \
    struct Obj803FDC20_f4C_f21C *f21C;
typedef struct Obj803FDC20_f4C { Obj803FDC20_f4C_MEMBERS } Obj803FDC20_f4C;
/* S_ActorSubResFDC48_8011FEEC: first parameter of ActorSubResFDC48; merged with 3 other structs of this unit with a compatible layout (s52) */
#define S_ActorSubResFDC48_8011FEEC_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803FDC20_f4C_f21C *f21C;
typedef struct S_ActorSubResFDC48_8011FEEC { S_ActorSubResFDC48_8011FEEC_MEMBERS } S_ActorSubResFDC48_8011FEEC;
/* Obj803FDC20: vtable lbl_803FDC20 (auto/text_8011FEEC.c) */
#define Obj803FDC20_MEMBERS \
    u8 p0[0x4C]; \
    struct Obj803FDC20_f4C *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct Obj803FDC20 { Obj803FDC20_MEMBERS } Obj803FDC20;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FDBC0_f88 Obj803FDBC0_f88;
typedef struct Obj803EC3F8_f18 Obj803EC3F8_f18;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct T_GetActorAnimationA9B8_entry T_GetActorAnimationA9B8_entry;
typedef struct T_GetActorEffectId17888_entry T_GetActorEffectId17888_entry;
typedef struct T_ActorSubResFDC48_entry T_ActorSubResFDC48_entry;
typedef struct T_fn_801200A4_actor T_fn_801200A4_actor;
typedef struct T_fn_80120BCC_owner T_fn_80120BCC_owner;
typedef struct T_fn_80120BCC_own30 T_fn_80120BCC_own30;
typedef struct T_fn_80120BCC_own30_f21C T_fn_80120BCC_own30_f21C;
typedef struct T_fn_80120BCC_own30_f21C_f18 T_fn_80120BCC_own30_f21C_f18;
typedef struct T_fn_80120BCC_entry T_fn_80120BCC_entry;
typedef struct T_fn_80120BCC_chara T_fn_80120BCC_chara;
typedef struct T_fn_80120BCC_ownF T_fn_80120BCC_ownF;
typedef struct T_fn_80120BCC_ownF_f21C T_fn_80120BCC_ownF_f21C;
typedef struct T_fn_80120BCC_ownF_f21C_f18 T_fn_80120BCC_ownF_f21C_f18;
typedef struct T_fn_80120BCC_entryF T_fn_80120BCC_entryF;
typedef struct T_fn_80120BCC_own T_fn_80120BCC_own;
typedef struct T_fn_80120BCC_slot T_fn_80120BCC_slot;
typedef struct T_fn_80120BCC_obj T_fn_80120BCC_obj;
typedef struct T_fn_80121D7C_temp_r3_2 T_fn_80121D7C_temp_r3_2;
typedef struct T_fn_80121D7C_temp_r3_3 T_fn_80121D7C_temp_r3_3;
typedef struct T_fn_80121F40_entry T_fn_80121F40_entry;
typedef struct T_fn_80121F40_actor T_fn_80121F40_actor;
typedef struct T_fn_80121F40_actor_f46C T_fn_80121F40_actor_f46C;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803FDBC0_f88_MEMBERS \
    u8 p0[0x104]; \
    s32 f104;
struct Obj803FDBC0_f88 { Obj803FDBC0_f88_MEMBERS };
#define Obj803EC3F8_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803EC3F8_f18 { Obj803EC3F8_f18_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x200]; \
    f32 f298; \
    u8 p29C[0x1D0]; \
    struct T_lbl_8056FFBC_fBB4_f46C *f46C;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FFBC_fBB4_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x1E4]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284;
struct T_lbl_8056FFBC_fBB4_f46C { T_lbl_8056FFBC_fBB4_f46C_MEMBERS };
#define T_GetActorAnimationA9B8_entry_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    u8 f8;
struct T_GetActorAnimationA9B8_entry { T_GetActorAnimationA9B8_entry_MEMBERS };
#define T_GetActorEffectId17888_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_GetActorEffectId17888_entry { T_GetActorEffectId17888_entry_MEMBERS };
#define T_ActorSubResFDC48_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_ActorSubResFDC48_entry { T_ActorSubResFDC48_entry_MEMBERS };
#define T_fn_801200A4_actor_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801200A4_actor { T_fn_801200A4_actor_MEMBERS };
#define T_fn_80120BCC_owner_MEMBERS \
    u8 p0[0xA4]; \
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
    s32 fF4;
struct T_fn_80120BCC_owner { T_fn_80120BCC_owner_MEMBERS };
#define T_fn_80120BCC_own30_MEMBERS \
    u8 p0[0x21C]; \
    struct T_fn_80120BCC_own30_f21C *f21C;
struct T_fn_80120BCC_own30 { T_fn_80120BCC_own30_MEMBERS };
#define T_fn_80120BCC_own30_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80120BCC_own30_f21C_f18 *f18; \
    void *f1C;
struct T_fn_80120BCC_own30_f21C { T_fn_80120BCC_own30_f21C_MEMBERS };
#define T_fn_80120BCC_own30_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80120BCC_own30_f21C_f18 { T_fn_80120BCC_own30_f21C_f18_MEMBERS };
#define T_fn_80120BCC_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80120BCC_entry { T_fn_80120BCC_entry_MEMBERS };
#define T_fn_80120BCC_chara_MEMBERS \
    u8 p0[0x298]; \
    f32 f298;
struct T_fn_80120BCC_chara { T_fn_80120BCC_chara_MEMBERS };
#define T_fn_80120BCC_ownF_MEMBERS \
    u8 p0[0x21C]; \
    struct T_fn_80120BCC_ownF_f21C *f21C;
struct T_fn_80120BCC_ownF { T_fn_80120BCC_ownF_MEMBERS };
#define T_fn_80120BCC_ownF_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct T_fn_80120BCC_ownF_f21C_f18 *f18; \
    void *f1C;
struct T_fn_80120BCC_ownF_f21C { T_fn_80120BCC_ownF_f21C_MEMBERS };
#define T_fn_80120BCC_ownF_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_80120BCC_ownF_f21C_f18 { T_fn_80120BCC_ownF_f21C_f18_MEMBERS };
#define T_fn_80120BCC_entryF_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80120BCC_entryF { T_fn_80120BCC_entryF_MEMBERS };
#define T_fn_80120BCC_own_MEMBERS \
    u8 p0[0x21C]; \
    struct T_fn_80120BCC_own30_f21C *f21C;
struct T_fn_80120BCC_own { T_fn_80120BCC_own_MEMBERS };
#define T_fn_80120BCC_slot_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_fn_80120BCC_slot { T_fn_80120BCC_slot_MEMBERS };
#define T_fn_80120BCC_obj_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_80120BCC_obj { T_fn_80120BCC_obj_MEMBERS };
#define T_fn_80121D7C_temp_r3_2_MEMBERS \
    u8 p0[0xC0]; \
    f32 fC0;
struct T_fn_80121D7C_temp_r3_2 { T_fn_80121D7C_temp_r3_2_MEMBERS };
#define T_fn_80121D7C_temp_r3_3_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0;
struct T_fn_80121D7C_temp_r3_3 { T_fn_80121D7C_temp_r3_3_MEMBERS };
#define T_fn_80121F40_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80121F40_entry { T_fn_80121F40_entry_MEMBERS };
#define T_fn_80121F40_actor_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    s32 f94; \
    u8 p98[0x200]; \
    f32 f298; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8; \
    u8 p2AC[0x1C0]; \
    struct T_fn_80121F40_actor_f46C *f46C;
struct T_fn_80121F40_actor { T_fn_80121F40_actor_MEMBERS };
#define T_fn_80121F40_actor_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80121F40_actor_f46C { T_fn_80121F40_actor_f46C_MEMBERS };
extern void *lbl_803FDAB0[34];
extern void *lbl_803FDB38[34];
extern void *lbl_803FDBC0[24];
extern void *lbl_803FDC20[24];
extern void *lbl_803FDC80[58];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */
typedef struct ActorPreset {
    s32 id;
    s32 unk04;
    f32 x;
    f32 y;
    f32 z;
    s32 unk14;
    s32 unk18;
} ActorPreset;
/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

M2C_UNK fn_801AF97C(void *,s32);
f32 fn_8039E128(f32);

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C(void *);

void fn_8018CEA4(void *);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline void ActorVt_v44(void *obj, s32 a, s32 b) { ((Obj80406E20V *) obj)->m801BE074(a, b, -1); }

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

s32 fn_801C113C(void *);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_8018CD3C(void *);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);
M2C_UNK fn_801C19FC(s32);

static inline void *GetActorResourceA9B8(void *owner,s32 id) {
if(!((S_ActorSubResFDC48_8011FEEC *)owner)->f21C) return 0;
u32 index=fn_801B2D10(owner,id);
Obj803FDC20_f4C_f21C *data=((S_ActorSubResFDC48_8011FEEC *)owner)->f21C;
if(index>=data->f18->f8) return 0;
return (u8*)data->f1C+index*12;
}
static inline void *GetActorAnimationA9B8(void *owner,s32 id,s32 variant) {
if(!((S_ActorSubResFDC48_8011FEEC *)owner)->f21C) return 0;
u32 index=fn_801B2D10(owner,id);
Obj803FDC20_f4C_f21C *data=((S_ActorSubResFDC48_8011FEEC *)owner)->f21C;
void *entry;
if(index>=data->f18->f8) entry=0;
else entry=(u8*)data->f1C+index*12;
if(entry) {
if((u8)variant>=((T_GetActorAnimationA9B8_entry *)entry)->f8) return 0;
return (u8*)((T_GetActorAnimationA9B8_entry *)entry)->f0+(u8)variant*40;
}
return 0;
}

static inline s32 GetActorEffectId17888(void *owner, s32 id, u32 n) {
    u32 index;
    Obj803FDC20_f4C_f21C *data;
    void *entry;
    if (!((S_ActorSubResFDC48_8011FEEC *)owner)->f21C) return 0;
    index = fn_801B2D10(owner, id);
    data = ((S_ActorSubResFDC48_8011FEEC *)owner)->f21C;
    if (index >= data->f18->f8) entry = 0;
    else entry = (u8 *)data->f1C + index * 12;
    if (entry) {
        if (((T_GetActorEffectId17888_entry *)entry)->f9 <= n) return 0;
        return ((T_GetActorEffectId17888_entry *)entry)->f4 + n * 12;
    }
    return 0;
}

static inline s32 ActorSubResFDC48(void *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    Obj803FDC20_f4C_f21C *table;
    void *entry;
    u32 index;
    if (!((S_ActorSubResFDC48_8011FEEC *)owner)->f21C) return 0;
    index = fn_801B2D10(owner, id);
    table = ((S_ActorSubResFDC48_8011FEEC *)owner)->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry) {
        if (((T_ActorSubResFDC48_entry *)entry)->f9 == 0) return 0;
        return ((T_ActorSubResFDC48_entry *)entry)->f4;
    }
    return 0;
}

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

void fn_800F0240(void);

s32 fn_800F02DC(void);

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

void fn_800F0D20(void);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_80104200(void);

void fn_80104204(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104210(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

void fn_80106168(void);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801C19C8(void *, s32);

void * fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_8011A72C(void *arg0, void *arg1, s32 arg2);

void fn_8011AFD0(void *arg0, f32 arg1);

void fn_8011B300(void *arg0);

void *fn_8011FEEC(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDC80);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDC80) + 0x38;
    return arg0;
}

s32 fn_8011FF30(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void *fn_8001787C(s32);
void *fn_80120054(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4); void *fn_8012080C(void *, void *, s32, s32, s32); void *fn_80121E34(void *, void *, s32, s32, s32); void *fn_8012233C(void *, void *, s32, s32, s32);
void *p; s32 flag;
switch(arg1) {
case 14:
flag=fn_801C113C(arg0)==0;
if(flag) { p=fn_8001787C(0x88); if(p) p=fn_80120054(p,arg0,arg1,arg2,arg3); }
else { p=fn_8001787C(0xDC); if(p) p=fn_8012080C(p,arg0,arg1,arg2,arg3); }
return (s32)p;
case 15:
flag=fn_801C113C(arg0)==0;
if(flag) { p=fn_8001787C(0xB0); if(p) p=fn_80121E34(p,arg0,arg1,arg2,arg3); }
else { p=fn_8001787C(0xA8); if(p) p=fn_8012233C(p,arg0,arg1,arg2,arg3); }
return (s32)p;
}
return 0;
}

void *fn_80120054(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018C9F0(void *);
    fn_8018C9F0(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDC20);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDC20) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

typedef struct { f32 v[5]; } F5_801200A4;
typedef struct { f32 v[6]; } F6_801200A4;
void fn_801200A4(s32 arg0, s32 arg1) {
    typedef F5_801200A4 F5;
    typedef F6_801200A4 F6;
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    M2C_UNK fn_801AF97C(void *, s32);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    M2C_UNK fn_801B3040(void *, s32, s32);
    M2C_UNK fn_801B444C(void *, s32, s32, f32);
    M2C_UNK fn_801C8D28(void *);
    f32 fn_8039E128(f32);
    M2C_UNK fn_8039E270(void *, void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    extern const F5 lbl_803BDA74;
    extern const F6 lbl_803BDA88;
    extern s32 lbl_8056FF88;
    extern s32 lbl_8056FFBC;

    f32 vec1[4];
    f32 vec2[4];
    F5 sp40;
    F6 sp28;
    f32 mtx[12];
    void *gfx;
    s32 target;
    void *obj;
    void *actor;
    Obj803FDC20_f4C_f21C *entry;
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
    if (lbl_8056FF88 != 0) {
        gfx = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f88;
    } else {
        gfx = NULL;
    }
    if (gfx == NULL) return;
    sp40 = lbl_803BDA74;
    fn_801AF97C(gfx, 0);
    {
    Obj803FDC20_f4C *owner = ((Obj803FDC20 *)arg0)->f4C;
    key = ((Obj803FDC20 *)arg0)->f60 + 0x1B;
    if (owner->f21C == NULL) {
        target = 0;
    } else {
        idx = fn_801B2D10(owner, key);
        entry = owner->f21C;
        if (idx >= entry->f18->f8) {
            actor = NULL;
        } else {
            actor = (u8 *) entry->f1C + idx * 0xC;
        }
        if (actor != NULL) {
            if (((T_fn_801200A4_actor *)actor)->f9 == 0) {
                target = 0;
            } else {
                target = ((T_fn_801200A4_actor *)actor)->f4;
            }
        } else {
            target = 0;
        }
    }
    }
    obj = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4;
    fn_801C8D28(obj);
    f31 = 10.0f + ((T_lbl_8056FFBC_fBB4 *)obj)->f298;
    fn_801AF724(gfx, (((Obj803FDC20 *)arg0)->f4C)->f90, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, 0, 1, sp40.v[((Obj803FDC20 *)arg0)->f60], 0.0f, 0.0f);
    ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(obj, ((Obj803FDC20 *)arg0)->f60 + 0x2773, 0.0f);
    switch (arg1) {
    case 0x2C: case 0x2D: case 0x2E: case 0x2F:
        dst = (S801B3040 *)fn_801B3700(((Obj803FDC20 *)arg0)->f4C, target, ((Obj803FDC20 *)arg0)->f60 + 0x2774, 0);
        if (IsTypeCategory(((T_lbl_8056FFBC_fBB4 *)obj)->f94, 4) || IsTypeCategory(((T_lbl_8056FFBC_fBB4 *)obj)->f94, 5)) {
            fn_801B3040(dst, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, -1);
            switch (((T_lbl_8056FFBC_fBB4 *)obj)->f94) {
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
            switch (((T_lbl_8056FFBC_fBB4 *)obj)->f94) {
            case 0xBBB:
                fn_801B3040(dst, ((T_lbl_8056FFBC_fBB4 *)obj)->f46C->f90, -1);
                vec2[0] = -18.0f;
                vec2[1] = 20.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            case 0xBBA:
                fn_801B3040(dst, ((T_lbl_8056FFBC_fBB4 *)obj)->f46C->f90, -1);
                vec2[0] = 18.0f;
                vec2[1] = 20.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            case 0x1F40:
                fn_801B3040(dst, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, -1);
                vec2[0] = 0.0f;
                vec2[1] = 45.0f;
                vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            default:
                fn_801B3040(dst, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, -1);
                vec2[0] = vec2[1] = vec2[2] = 0.0f;
                vec2[3] = 1.0f;
                break;
            }
        }
        dst->fFC = sp40.v[((Obj803FDC20 *)arg0)->f60];
        t = fn_8039E128(20.0f) - 20.0f;
        vec1[0] = fn_8039E128(20.0f) - 10.0f;
        vec1[1] = t;
        vec1[2] = f31;
        vec1[3] = 1.0f;
        fn_803A11D0(vec1, vec1, (s32) vec2);
        if (vec1[1] < 5.0f) {
            vec1[1] = 5.0f;
        }
        fn_8039EBA4(mtx);
        fn_8039E338(mtx, mtx, vec1);
        fn_8039E270((u8 *) dst + 0x114, mtx);
        dst->fE8 |= 2;
        break;
    case 0x30:
        sp28 = lbl_803BDA88;
        for (r = 0x51; (f32) r < 90.0f; r = (rf = (f32) r, rf += 4.0f)) {
            fn_801AF724(gfx, (((Obj803FDC20 *)arg0)->f4C)->f90, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, 0, 1, (f32) r, 0.0f, 0.0f);
        }
        p = sp28.v;
        for (i = 0; i < 6; i++) {
            res = (S801B3040 *)fn_801B3700(((Obj803FDC20 *)arg0)->f4C, target, ((Obj803FDC20 *)arg0)->f60 + 0x2774, 0);
            if (IsTypeCategory(((T_lbl_8056FFBC_fBB4 *)obj)->f94, 4) || IsTypeCategory(((T_lbl_8056FFBC_fBB4 *)obj)->f94, 5)) {
                if (((T_lbl_8056FFBC_fBB4 *)obj)->f94 == 0x2715) {
                    fn_801B3040(res, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 5.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                } else {
                    fn_801B3040(res, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 20.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                }
            } else {
                switch (((T_lbl_8056FFBC_fBB4 *)obj)->f94) {
                case 0xBBB:
                    fn_801B3040(res, ((T_lbl_8056FFBC_fBB4 *)obj)->f46C->f90, -1);
                    vec2[0] = -18.0f;
                    vec2[1] = 20.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                case 0xBBA:
                    fn_801B3040(res, ((T_lbl_8056FFBC_fBB4 *)obj)->f46C->f90, -1);
                    vec2[0] = 18.0f;
                    vec2[1] = 20.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                case 0x1F40:
                    fn_801B3040(res, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 40.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                default:
                    fn_801B3040(res, ((T_lbl_8056FFBC_fBB4 *)obj)->f90, -1);
                    vec2[0] = 0.0f;
                    vec2[1] = 0.0f;
                    vec2[2] = 0.0f;
                    vec2[3] = 1.0f;
                    break;
                }
            }
            res->fFC = *p;
            fn_8039EBA4(mtx);
            {
            f32 t2 = fn_8039E128(20.0f) - 20.0f;
            vec1[0] = fn_8039E128(20.0f) - 10.0f;
            vec1[1] = t2;
            }
            vec1[2] = f31;
            vec1[3] = 1.0f;
            fn_803A11D0(vec1, vec1, (s32) vec2);
            if (vec1[1] < 5.0f) {
                vec1[1] = 5.0f;
            }
            fn_8039EBA4(mtx);
            fn_8039E338(mtx, mtx, vec1);
            fn_8039E270((u8 *) res + 0x114, mtx);
            res->fE8 |= 2;
            p++;
        }
        break;
    }
}
}

void *fn_8012080C(Obj803FDBC0 *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_8018C9F0(arg0);
    arg0->f10 = ((u8 *)lbl_803FDBC0);
    arg0->f34 = ((u8 *)lbl_803FDBC0) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x3C);
    arg0->fD8 = -1;
    return arg0;
}

/* unit-local structs (m2 fork A) */
#define N_fn_80120868_p_MEMBERS \
    u8 p0[0x88]; \
    Obj80406E20V *f88;
typedef struct N_fn_80120868_p { N_fn_80120868_p_MEMBERS } N_fn_80120868_p;
void fn_80120868(Obj803FDBC0 *arg0) {
    u8 *p;
    s32 i;

    fn_801B3A84((s32)arg0->f4C, 0x2710);
    fn_801B3A84((s32)arg0->f4C, 0x271A);
    fn_801B3A84((s32)arg0->f4C, 0x2724);
    fn_801B3A84((s32)arg0->f4C, 0x272E);
    fn_801B3A84((s32)arg0->f4C, 0x2738);
    fn_801B3A84((s32)arg0->f4C, 0xC350);
    fn_801B3A84((s32)arg0->f4C, 0x4E2A);
    fn_801B3A84((s32)arg0->f4C, 0x4E34);
    p = (u8 *) arg0;
    for (i = 0; i < 15; i++) {
        if (((N_fn_80120868_p *)p)->f88 != 0) {
            ((N_fn_80120868_p *)p)->f88->m800074F8();
            ((N_fn_80120868_p *)p)->f88 = 0;
        }
        p += 4;
    }
    fn_8018CC3C(arg0);
}

void fn_80121C18(M2C_UNK, Vec4 *);
void fn_80121D7C(void);
M2C_UNK fn_801B4074(s32, s32, s32, s32);
M2C_UNK fn_801B4100(s32, s32, s32);
M2C_UNK fn_801B417C(s32, s32);

s32 fn_801C1A10(void *);
s32 fn_80381544(f32);
s32 fn_8039E0C4(f32, f32);

M2C_UNK fn_8039EBA4(void *);
f32 fn_80381560(s32);

/* unit-local structs (m2 fork A) */
#define N_fn_80120950_p_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
typedef struct N_fn_80120950_p { N_fn_80120950_p_MEMBERS } N_fn_80120950_p;
void fn_80120950(void *arg0) {

    s32 n;
    s32 k;
    u8 *p;
    s32 i;
    u8 *self;
    s32 off;
    s32 c;
    s32 j;
    f32 fade;
    s32 time;

    self = (u8 *)arg0;
    p = self;
    for (i = 0; i < 15; i++) {
        void *obj = ((N_fn_80120950_p *)p)->f88;
        if (obj != NULL && (((Obj803FD3A0 *)obj)->f4 & 0x08000000)) {
            if (obj != NULL) {
                ((Obj80406E20V *)obj)->m800074F8();
                ((N_fn_80120950_p *)p)->f88 = NULL;
            }
        }
        p += 4;
    }
    time = ((Obj803FF070 *)self)->fD8;
    if (time >= 0) {
        ((Obj803FF070 *)self)->fD8 = time + 1;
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
                if (((Obj803FF070 *)self)->fD8 == ((Vfn_80120BCC_1 *)(self + k * 4))->fC4 + 0x1A) {
                    for (j = 0; j < 3; j++) {
                        p = self + (n + j) * 4;
                        if (((N_fn_80120950_p *)p)->f88 != NULL) {
                            ((Obj803FD3A0 *)((N_fn_80120950_p *)p)->f88)->f8C = fade;
                            ((Obj803FD3A0 *)((N_fn_80120950_p *)p)->f88)->f18 |= 0x8000;
                        }
                    }
                }
                break;
            case 4:
                if (((Obj803FF070 *)self)->fD8 == ((Vfn_80120BCC_1 *)(self + k * 4))->fC4 + 0x20) {
                    for (j = 0; j < 3; j++) {
                        p = self + (n + j) * 4;
                        if (((N_fn_80120950_p *)p)->f88 != NULL) {
                            ((Obj803FD3A0 *)((N_fn_80120950_p *)p)->f88)->f8C = fade;
                            ((Obj803FD3A0 *)((N_fn_80120950_p *)p)->f88)->f18 |= 0x8000;
                        }
                    }
                }
                if (((Obj803FF070 *)self)->fD8 == ((Vfn_80120BCC_1 *)(self + k * 4))->fC4 + 0x3A) {
                    ActorVt_v44(((Obj803FF070 *)self)->f4C, 0xF, 0);
                }
                if (((Obj803FF070 *)self)->fD8 == ((Vfn_80120BCC_1 *)(self + k * 4))->fC4 + 0x3C) {
                    p = self + off;
                    if (((N_fn_80120950_p *)p)->f88 != NULL) {
                        ((Obj803FD3A0 *)((N_fn_80120950_p *)p)->f88)->f104 = c;
                        fn_8011B300(((N_fn_80120950_p *)p)->f88);
                    }
                }
                break;
            }
        }
    }
    fn_8018CEA4(self);
}

/* unit-local structs (m2 fork A) */
#define N_fn_80120BCC_ip_MEMBERS \
    u8 p0[0xC4]; \
    s32 fC4;
typedef struct N_fn_80120BCC_ip { N_fn_80120BCC_ip_MEMBERS } N_fn_80120BCC_ip;
void fn_80120BCC(Obj803FDBC0 *arg0, s32 arg1) {
    s32 resId;
    s32 animId;
    u32 new_var4;
    void **list;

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
    void **slot;
    void *eff;
    void *obj;
    void *p;
    void *owner;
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
    new_var4 = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
    count = new_var4;
    list = (void **) (lbl_8056FFBC + 0xBB4);
    switch (arg1) {
    case 0x2C:
        p = fn_801B3700(OWN, ActorSubResFDC48(OWN, 0x43), 0x2710, 0);
        if (p != NULL) {
            fn_801B3040(p, ((Vfn_80120BCC_OWN *)OWN)->f90, -1);
        }
        isThree = fn_801CC084(((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94) == 3;
        if (!isThree) {
            ((void (*)(void *)) fn_80121D7C)(arg0);
        }
        fn_801B417C(OWNI, 0x29CC);
        break;
    case 0x2D:
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 1), 0x271A, 0);
        if (p != NULL) {
            fn_801B3040(p, ((Vfn_80120BCC_OWN *)OWN)->f90, -1);
        }
        fn_801B4074(OWNI, 0x271A, 0x19A, 1);
        break;
    case 0x2E:
        fn_801B3A84(OWNI, 0x2710);
        fn_801B3A84(OWNI, 0x271A);
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 2), 0x2724, 0);
        if (p != NULL) {
            fn_801B3040(p, ((Vfn_80120BCC_OWN *)OWN)->f90, -1);
        }
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4074(OWNI, 0x16, 0x1A4, 1);
        fn_801B417C(OWNI, 0x29CC);
        break;
    case 0x2F:
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 3), 0x272E, 0);
        if (p != NULL) {
            fn_801B3040(p, ((Vfn_80120BCC_OWN *)OWN)->f90, -1);
        }
        fn_801B4074(OWNI, 0x272E, 0x1AE, 1);
        break;
    case 0x30: {
        u32 pick; s32 base, variant; void *own30; void *chara; s32 k, i, j; u32 indexF; void *dataF; void *entryF; s32 eF; void *charaB; void *ownF; s32 jB, kB;
        arg0->fD8 = 0;
        fn_801B3A84(OWNI, 0x2724);
        fn_801B3A84(OWNI, 0x272E);
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x43, 4), 0x2738, 0);
        if (p != NULL) {
            fn_801B3040(p, ((Vfn_80120BCC_OWN *)OWN)->f90, -1);
        }
        GetActorResourceA9B8(OWN, 0x43);
        if (alt) {
            switch (((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94) {
            case 0x3EA:
                ((Vfn_80120BCC_OWN *)OWN)->fF0 = -0x1C71;
                break;
            case 0x3EB:
                ((Vfn_80120BCC_OWN *)OWN)->fF0 = 0x4000;
                break;
            case 0x3EC:
                ((Vfn_80120BCC_OWN *)OWN)->fF0 = 0x8000;
                break;
            default:
                fn_80121C18((M2C_UNK) arg0, &dir);
                ((Vfn_80120BCC_OWN *)OWN)->fF0 = fn_8039E0C4(-dir.x, -dir.z);
                break;
            }
        }
        owner = OWN;
        ((T_fn_80120BCC_owner *)owner)->fA4 |= 0x02000000;
        ((T_fn_80120BCC_owner *)owner)->fB0 |= 0x40;
        pick = fn_8039E1C8(5);
        for (i = 0, base = 0; i < 4; i++, base += 3) {
            chara = list[i % count];
            desc.res = GetActorEffectId17888(OWN, 0x43, 6);
            if (i == pick) {
                sf = 62.0f;
            } else {
                sf = 5.0f * fn_80381560(i) + 62.0f;
            }
            f = sf;
            desc.scale = sf;
            ((Vfn_80120BCC_1 *)((u8 *) arg0 + i * 4))->fC4 = fn_80381544(f);
            desc.a = 0.0f;
            desc.one = 1;
            desc.b = 35.0f;
            desc.zero = 0;
            variant = i % 5;
            for (j = 0; j < 3; j++) {
                k = j + base;
                desc.anim = GetActorAnimationA9B8(OWN, 0x44, k);
                if (j == 0) {
                    p = fn_8001787C(0x124);
                    if (p != NULL) {
                        s32 e_;
                        own30 = OWN;
                        if (!((T_fn_80120BCC_own30 *)own30)->f21C) e_ = 0;
                        else {
                            u32 index = fn_801B2D10(own30, 0x43);
                            void *data = ((T_fn_80120BCC_own30 *)own30)->f21C;
                            void *entry;
                            if (index >= ((T_fn_80120BCC_own30_f21C *)data)->f18->f8) entry = 0;
                            else entry = (u8 *) ((T_fn_80120BCC_own30_f21C *)data)->f1C + index * 12;
                            if (entry) {
                                if (((T_fn_80120BCC_entry *)entry)->f9 <= 8) e_ = 0;
                                else e_ = ((T_fn_80120BCC_entry *)entry)->f4 + 8 * 12;
                            } else e_ = 0;
                        }
                        p = fn_8011A4D4(p, (s32) own30, chara, k + 0x4E20, e_, variant);
                    }
                    slot = (void **)((u8*)arg0 + k * 4);
                    slot = (void **)((u8*)slot + 0x88);
                    *slot = p;
                } else {
                    p = fn_8001787C(0x124);
                    if (p != NULL) {
                        p = fn_8011A4D4(p, OWNI, chara, k + 0x4E20, 0, variant);
                    }
                    slot = (void **)((u8*)arg0 + k * 4);
                    slot = (void **)((u8*)slot + 0x88);
                    *slot = p;
                }
                fn_8011A72C(*slot, &desc, 1);
                ((Vfn_80120BCC_2 *)(*slot))->fF8 = 0xC350;
                actorScale=((T_fn_80120BCC_chara *)chara)->f298;
                fn_8011AFD0(*slot, actorScale);
            }
        }
        charaB = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
        desc.res = GetActorEffectId17888(OWN, 0x43, 6);
        if (pick == 4) {
            sf = 62.0f;
        } else {
            sf = 62.0f + fn_8039E128(5.0f);
        }
        f = sf;
        desc.scale = sf;
        arg0->fD4 = fn_80381544(f);
        desc.a = 0.0f;
        desc.one = 1;
        desc.b = 35.0f;
        desc.zero = 0;
        for (jB = 0; jB < 3; jB++) {
            kB = jB + 0xC;
            desc.anim = GetActorAnimationA9B8(OWN, 0x44, kB);
            if (jB == 0) {
                p = fn_8001787C(0x124);
                if (p != NULL) {
                    ownF = OWN;
                    if (!((T_fn_80120BCC_ownF *)ownF)->f21C) eF = 0;
                    else {
                        indexF = fn_801B2D10(ownF, 0x43);
                        dataF = ((T_fn_80120BCC_ownF *)ownF)->f21C;
                        if (indexF >= ((T_fn_80120BCC_ownF_f21C *)dataF)->f18->f8) entryF = 0;
                        else entryF = (u8 *) ((T_fn_80120BCC_ownF_f21C *)dataF)->f1C + indexF * 12;
                        if (entryF) {
                            if (((T_fn_80120BCC_entryF *)entryF)->f9 <= 8) eF = 0;
                            else eF = ((T_fn_80120BCC_entryF *)entryF)->f4 + 8 * 12;
                        } else eF = 0;
                    }
                    p = fn_8011A4D4(p, (s32) ownF, charaB, kB + 0x4E20, eF, 4);
                }
                slot = (void **)((u8*)arg0 + kB * 4);
                    slot = (void **)((u8*)slot + 0x88);
                *slot = p;
            } else {
                p = fn_8001787C(0x124);
                if (p != NULL) {
                    p = fn_8011A4D4(p, OWNI, charaB, kB + 0x4E20, 0, 4);
                }
                slot = (void **)((u8*)arg0 + kB * 4);
                    slot = (void **)((u8*)slot + 0x88);
                *slot = p;
            }
            fn_8011A72C(*slot, &desc, 1);
            ((Vfn_80120BCC_2 *)(*slot))->fF8 = 0xC350;
            p=*slot;
            ((Obj803FD3A0 *)p)->f100 = 0x13;
            ((Obj803FD3A0 *)p)->f108 = 0;
            fn_8011AFD0(*slot, 0.0f);
            ((Vfn_80120BCC_2 *)(*slot))->f50 |= 4;
        }
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4100(OWNI, 0x16, 0x1A4);
        fn_801B4074(OWNI, 0x16, 0x1B8, 1);
        fn_801B417C(OWNI, 0x29CC);
        break;
    }
    case 0x31: {
 u8 *ip; s32 base; void *own; u32 loop; s32 j,k; u32 n; u32 pick; void *chara;
        fn_801B3A84(OWNI, 0x2710);
        fn_801B3A84(OWNI, 0x271A);
        fn_801B3A84(OWNI, 0x2724);
        fn_801B3A84(OWNI, 0x272E);
        if (alt) {
            fn_80121C18((M2C_UNK) arg0, &dir2);
            ((Vfn_80120BCC_OWN *)OWN)->fF0 = fn_8039E0C4(-dir2.x, -dir2.z);
        }
        owner = OWN;
        ((T_fn_80120BCC_owner *)owner)->fA4 |= 0x02000000;
        ((T_fn_80120BCC_owner *)owner)->fB0 |= 0x40;
        n = arg0->f60 + 1;
        pick = fn_8039E1C8(n);
        for (ip = (u8 *) arg0, loop = 0, base = 0; (u32) loop < n; ip += 4, base += 3, loop++) {
            chara = list[loop % count];
            desc.res = GetActorEffectId17888(OWN, resId, 5);
            if (loop == pick) {
                sf = 0.0f;
            } else {
                sf = fn_8039E128(5.0f);
            }
            f = sf;
            desc.scale = sf;
            desc.a = 0.0f;
            desc.one = 1;
            desc.b = 40.0f;
            desc.zero = 0;
            ((N_fn_80120BCC_ip *)ip)->fC4 = fn_80381544(f);
            for (j = 0; j < 3; j++) {
                k = j + base;
                desc.anim = GetActorAnimationA9B8(OWN, animId, k);
                p = fn_8001787C(0x124);
                if (p != NULL) {
                    s32 e_;
                    own = OWN;
                    if (!((T_fn_80120BCC_own *)own)->f21C) e_ = 0;
                    else {
                        u32 index = fn_801B2D10(own, resId);
                        void *data = ((T_fn_80120BCC_own *)own)->f21C;
                        void *entry;
                        if (index >= ((T_fn_80120BCC_own30_f21C *)data)->f18->f8) entry = 0;
                        else entry = (u8 *) ((T_fn_80120BCC_own30_f21C *)data)->f1C + index * 12;
                        if (entry) {
                            if (((T_fn_80120BCC_entry *)entry)->f9 <= 7) e_ = 0;
                            else e_ = ((T_fn_80120BCC_entry *)entry)->f4 + 7 * 12;
                        } else e_ = 0;
                    }
                    p = fn_8011A4D4(p, (s32) own, chara, k + 0x4E20, e_, arg0->f60);
                }
                slot = (void **) ((u8 *) arg0 + k * 4);
                ((T_fn_80120BCC_slot *)slot)->f88 = p;
                fn_8011A72C(((T_fn_80120BCC_slot *)slot)->f88, &desc, 1);
                ((Vfn_80120BCC_3 *)(((T_fn_80120BCC_slot *)slot)->f88))->fF8 = 0xC350;
                p=((T_fn_80120BCC_slot *)slot)->f88;
                ((Obj803FD3A0 *)p)->f100 = 0xF;
                ((Obj803FD3A0 *)p)->f108 = 0;
                ((Vfn_80120BCC_3 *)(((T_fn_80120BCC_slot *)slot)->f88))->fFC = GetActorEffectId17888(OWN, 0x43, 9);
                actorScale=((T_fn_80120BCC_chara *)chara)->f298;
                fn_8011AFD0(((T_fn_80120BCC_slot *)slot)->f88,actorScale);
            }
        }
        ((Obj803FDBC0_f88 *)arg0->f88)->f104 = n + 9;
        fn_801B4100(OWNI, 0x16, 0x190);
        fn_801B4100(OWNI, 0x16, 0x1A4);
        fn_801B4074(OWNI, 0x16, 0x1C2, 1);
        obj = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40 != NULL ? *((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40 : NULL;
        eff = (void *) fn_801B4334(OWNI, 0x16);
        if (obj != NULL && eff != NULL) {
            fn_801C8D28(obj);
            pos.x = ((T_fn_80120BCC_obj *)obj)->f29C;
            pos.y = ((T_fn_80120BCC_obj *)obj)->f2A0;
            pos.z = ((T_fn_80120BCC_obj *)obj)->f2A4;
            pos.w = ((T_fn_80120BCC_obj *)obj)->f2A8;
            owner = OWN;
            ((T_fn_80120BCC_owner *)owner)->fBC = pos.x;
            ((T_fn_80120BCC_owner *)owner)->fC0 = pos.y;
            ((T_fn_80120BCC_owner *)owner)->fC4 = pos.z;
            ((T_fn_80120BCC_owner *)owner)->fC8 = pos.w;
            ((T_fn_80120BCC_owner *)owner)->fA4 |= 0x02000000;
            ((T_fn_80120BCC_owner *)owner)->fB0 |= 0x40;
            owner = OWN;
            ((T_fn_80120BCC_owner *)owner)->fEC = 0;
            ((T_fn_80120BCC_owner *)owner)->fF0 = 0;
            ((T_fn_80120BCC_owner *)owner)->fF4 = 0;
            ((T_fn_80120BCC_owner *)owner)->fA4 |= 0x02000000;
            ((T_fn_80120BCC_owner *)owner)->fB0 |= 0x40;
            fn_8039EBA4(mtx);
            fn_8039E338(mtx, mtx, &pos);
            ((R_fn_801B4334 *)eff)->f144 = 0;
            fn_8039E270((u8 *) eff + 0x114, mtx);
            ((R_fn_801B4334 *)eff)->fE8 |= 2;
        }
        fn_801B417C(OWNI, 0x29CC);
        break;
    }
    }
#undef OWN
#undef OWNI
}

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void fn_80121C18(M2C_UNK arg0, Vec4 *arg1) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_803787CC(void *, void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    extern M2C_UNK lbl_8056FFBC;

    f32 v[8];
    Vec4 m;
    Vec4 w;
    Vec4 x;
    Vec4 t;
    Vec4 o;
    T_lbl_8056FFBC_fBB4 *temp_r31;
    T_lbl_8056FFBC_fBB4_f46C *temp_r30;

    temp_r31 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4;
    temp_r30 = temp_r31->f46C;
    if (temp_r30 != NULL) {
        fn_801C8D28(temp_r30);
        v[0] = temp_r30->f278;
        v[1] = temp_r30->f27C;
        v[2] = temp_r30->f280;
        v[3] = temp_r30->f284;
        fn_801C8D28(temp_r30);
        fn_801C8D28(temp_r30);
        fn_803A1240(&t, (void *) ((u32) temp_r30 + 0x288), (void *) ((u32) temp_r30 + 0x278));
        *(Vec4Words *)&w = *(Vec4Words *)&t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        fn_801C8D28(temp_r31);
        fn_803787CC(&m, (char *) temp_r31 + 0x29C, v);
        fn_801C8D28(temp_r31);
        fn_803A1240(&o, &m, (void *) ((u32) temp_r31 + 0x29C));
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

void fn_80121D7C(void) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;

    f32 temp_f31 = 120.0f;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;
    void *temp_r3_3;

    var_r29 = 0U;
    temp_r30 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0;
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    while (var_r29 < temp_r30) {
        temp_r3 = fn_801CC084(((Vfn_80121D7C_0 *)(*var_r31))->f94);
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            temp_r3_2 = *var_r31;
            ((T_fn_80121D7C_temp_r3_2 *)temp_r3_2)->fC0 = (f32) (((T_fn_80121D7C_temp_r3_2 *)temp_r3_2)->fC0 + temp_f31);
            temp_r3_3 = *var_r31;
            ((T_fn_80121D7C_temp_r3_3 *)temp_r3_3)->fA4 |= 0x02000000;
            ((T_fn_80121D7C_temp_r3_3 *)temp_r3_3)->fB0 |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

void fn_80121E30(void) {

}

void *fn_80121E34(Obj803FDB38 *arg0) {
    M2C_UNK fn_8018D934(void *);
    extern s32 lbl_8056FFBC;

    fn_8018D934(arg0);
    arg0->f10 = ((u8 *)lbl_803FDB38);
    arg0->f34 = ((u8 *)lbl_803FDB38) + 0x38;
    arg0->fA8 = ((s32)((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0);
    arg0->fA4 = lbl_8056FFBC + 0xBB4;
    arg0->fAC = -1;
    return arg0;
}

void fn_80121E98(Obj803FDB38 *arg0) {
    M2C_UNK fn_8018DBE0(void *);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_801C19FC(s32);

    fn_8018DBE0(arg0);
    fn_801B4100((s32)arg0->f4C, 0xC35A, -1);
    if ((s32)arg0->f4C != 0) {
        fn_801C19FC((s32)arg0->f4C);
    }
}

void fn_80121EE8(Obj803FDB38 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    M2C_UNK fn_801C19C8(void *, s32);

    fn_803ABC68(arg0);
    if (arg0->fAC >= 0) {
        if (--arg0->fAC < 0) {
            if ((s32)arg0->f4C != 0) {
                fn_801C19C8((void *)((s32)arg0->f4C), 0x14);
            }
        }
    }
}

void fn_80121F40(Obj803FDB38 *arg0,s32 arg1) {
 M2C_UNK fn_801B3040(void*,s32,s32); M2C_UNK fn_801C8D28(void*);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039EBA4(void*); M2C_UNK fn_8039E338(void*,void*,void*); M2C_UNK fn_8039E270(void*,void*);
 extern s32 lbl_8056FF88;
 f32 matrix[12]; UnkVec4_1045 bounds,v;
 void *manager; s32 value; Obj80406808 *owner; s32 offset; S801B3040 *effect; void *actor; u32 i;
 Obj803EC3F8 *table; void *entry; s32 type; u32 index;
 f32 height,scale;
 if(arg1!=0x35)return;
 if(lbl_8056FF88)manager=((T_lbl_8056FF88 *)lbl_8056FF88)->f88;else manager=0;
 owner=(Obj80406808 *)arg0->f4C;
 if(!owner->f21C)value=0;
 else {
 index=fn_801B2D10(owner,0x43);table=owner->f21C;
 if(index>=((Obj803EC3F8_f18 *)table->f18)->f8)entry=0;
 else entry=(u8*)(void *)table->f1C+index*12;
 if(entry){if(((T_fn_80121F40_entry *)entry)->f9==0)value=0;else value=((T_fn_80121F40_entry *)entry)->f4;}else value=0;
 }
 if(!manager || !value)return;
 for(i=0,offset=0;i<(u32)arg0->fA8;offset+=4,i++){
 actor=M2C_FIELD(((void *)arg0->fA4),void**,offset);
 fn_801C8D28(actor);
 height=20.0f+((T_fn_80121F40_actor *)actor)->f298;
 effect=(S801B3040 *)fn_801B3700(arg0->f4C,value,0xC35A,0);
 scale=2.0f*fn_80381560(i)+110.0f;
 effect->fFC = scale;
 fn_801AF724(manager,((Obj80406808 *)arg0->f4C)->f90,((T_fn_80121F40_actor *)actor)->f90,0,1,5.0f+scale,0.0f,0.0f);
 type=((T_fn_80121F40_actor *)actor)->f94;
 switch(type){case 0xBB9:
 fn_801B3040(effect,((T_fn_80121F40_actor *)actor)->f90,-1);
 v.x=0.0f;v.y=50.0f;v.z=height;v.w=1.0f;
 break;case 0xBBB:
 fn_801B3040(effect,((T_fn_80121F40_actor *)actor)->f46C->f90,0x42);
 v.x=-10.0f;v.y=-15.0f;v.z=height;v.w=1.0f;
 break;case 0xBBA:
 fn_801B3040(effect,((T_fn_80121F40_actor *)actor)->f46C->f90,0x43);
 v.x=10.0f;v.y=-15.0f;v.z=height;v.w=1.0f;
 break;case 0x1F40:
 fn_801B3040(effect,((T_fn_80121F40_actor *)actor)->f90,-1);
 v.x=0.0f;v.y=40.0f;v.z=height;v.w=1.0f;
 break;case 0x2718:case 0x4E4F:case 0x4E54:
 fn_801B3040(effect,((T_fn_80121F40_actor *)actor)->f90,-1);
 v.x=0.0f;v.y=20.0f;v.z=height;v.w=1.0f;
 break;default:
 fn_801B3040(effect,((T_fn_80121F40_actor *)actor)->f90,-1);
 fn_801C8D28(actor);
 bounds.x=((T_fn_80121F40_actor *)actor)->f29C;bounds.y=((T_fn_80121F40_actor *)actor)->f2A0;bounds.z=((T_fn_80121F40_actor *)actor)->f2A4;bounds.w=((T_fn_80121F40_actor *)actor)->f2A8;
 if(bounds.y<28.0f){
 v.x=0.0f;v.y=28.0f;v.z=height;v.w=1.0f;
 }else{
 v.x=0.0f;v.y=0.0f;v.z=height;v.w=1.0f;
 }
 }
 fn_8039EBA4(matrix);fn_8039E338(matrix,matrix,&v);fn_8039E270((u8*)effect+0x114,matrix);
 effect->fE8|=2;
 }
 arg0->fAC=0x4B;
}

void *fn_8012233C(void *arg0) {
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
    M2C_UNK fn_8018D934(void *);
    u8 *vtable;

    fn_8018D934(arg0);
    vtable = ((u8 *)lbl_803FDAB0);
    ((Obj803FDAB0 *)arg0)->f10 = vtable;
    ((Obj803FDAB0 *)arg0)->f34 = vtable + 0x38;
    ((Obj803FDAB0 *)arg0)->f68 = (void *)tbl0;
    ((Obj803FDAB0 *)arg0)->f6C = 4;
    ((Obj803FDAB0 *)arg0)->f70 = (void *)tbl1;
    ((Obj803FDAB0 *)arg0)->f74 = 0x2D;
    ((Obj803FDAB0 *)arg0)->f78 = (void *)tbl2;
    ((Obj803FDAB0 *)arg0)->f7C = (void *)tbl3;
    ((Obj803FDAB0 *)arg0)->fA4 = -1;
    return arg0;
}
void fn_801223C8(Obj803FDAB0 *arg0) {
    fn_8018DBE0(arg0);
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1A);
    if (arg0->f4C != NULL) {
        fn_801C19FC((s32)arg0->f4C);
    }
}

void fn_80122434(Obj803FDAB0 *arg0) {
    M2C_UNK fn_803ABC68(void *);
    M2C_UNK fn_801C19C8(void *, s32);

    fn_803ABC68(arg0);
    if (arg0->fA4 >= 0) {
        if (--arg0->fA4 < 0) {
            if ((s32)arg0->f4C != 0) {
                fn_801C19C8((void *)((s32)arg0->f4C), 0x14);
            }
        }
    }
}

void fn_8012248C(Obj803FDAB0 *arg0) {
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;

 f32 x;
 s32 b,a;
 void *owner;
 T_lbl_8056FFBC_fBB4 *obj;
 if(lbl_8056FF88) owner=((T_lbl_8056FF88 *)lbl_8056FF88)->f88; else owner=0;
 obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
 x=1.0f;
 while(x<=10.0f) {
 b=obj->f90;
 a=((Obj80406808 *)arg0->f4C)->f90;
 fn_801AF724(owner,a,b,0,1,5.0f*x+120.0f+fn_8039E128(3.0f),0.0f,0.0f);
 x+=1.0f;
 }
 ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
 ((Obj80406E20V *)arg0->f4C)->m801BE074(0x1A, 1, -1);
 arg0->fA4 = 0x8C;
}

s32 fn_801225D8(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_80122650(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801226C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80122730(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_801227A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_80122810(s32 arg0, s32 arg1) {
    M2C_UNK fn_801225D8(void *, s32);
    fn_801225D8((char *)arg0 - 0x34, arg1);
}

void fn_80122818(s32 arg0, s32 arg1) {
    M2C_UNK fn_80122650(void *arg0, s32 arg1);
    fn_80122650((void *)(arg0 - 0x34), arg1);
}

void fn_80122820(s32 arg0, s32 arg1) {
    void fn_801200A4(s32, s32);
    fn_801200A4(arg0 - 0x34, arg1);
}

void fn_80122828(s32 arg0, s32 arg1) {
    M2C_UNK fn_801226C0(void *arg0, s32 arg1);
    fn_801226C0((void *)(arg0 - 0x34), arg1);
}

void fn_80122830(s32 arg0) {
    void fn_80120BCC(Obj803FDBC0 *arg0, s32 arg1);
    ((void (*)(s32))fn_80120BCC)(arg0 - 0x34);
}

void fn_80122838(s32 arg0, s32 arg1) {
    M2C_UNK fn_80122730(void *arg0, s32 arg1);
    fn_80122730((void *)(arg0 - 0x34), arg1);
}

void fn_80122840(s32 arg0) {
    void fn_80121F40(Obj803FDB38 *arg0,s32 arg1);
    ((void (*)(s32))fn_80121F40)(arg0 - 0x34);
}

void fn_80122848(s32 arg0, s32 arg1) {
    M2C_UNK fn_801227A0(void *arg0, s32 arg1);
    fn_801227A0((void *)(arg0 - 0x34), arg1);
}

void fn_80122850(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801228C0(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_801228C0)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801228C0(void *arg0);


M2C_UNK fn_801B7410(void *);

/* .rodata tail 0x803BDA74-0x803BDAA0 (fn_801200A4's tables; after fn_8012233C's local statics) */
extern const F5_801200A4 lbl_803BDA74 = {{ 2.0f, 5.0f, 6.0f, 5.0f, 79.0f }};
extern const F6_801200A4 lbl_803BDA88 = {{ 79.0f, 81.0f, 83.0f, 85.0f, 87.0f, 89.0f }};

/* data (moved from auto_data/data_803FDAB0.c) */
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FDAB0[34] = {
    0, 0, (void *)fn_801227A0, (void *)fn_8018DF0C,
    (void *)fn_803ABC64, (void *)fn_80122434, (void *)fn_803ABC6C, (void *)fn_8018E5D4,
    (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801223C8, 0, 0,
    (void *)fn_80122848, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018DC50,
    (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C,
    (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C,
    (void *)fn_80104208, (void *)fn_80104204, (void *)fn_8012248C, (void *)fn_80104200,
    (void *)fn_8018E66C, 0
};  /* 0x803FDAB0 size 0x88 */
void *lbl_803FDB38[34] = {
    0, 0, (void *)fn_80122730, (void *)fn_8018DF0C,
    (void *)fn_803ABC64, (void *)fn_80121EE8, (void *)fn_803ABC6C, (void *)fn_8018E5D4,
    (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80121E98, 0, 0,
    (void *)fn_80122838, (void *)fn_8019A3D0, (void *)fn_80122840, (void *)fn_8018DC50,
    (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C,
    (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C,
    (void *)fn_80104208, (void *)fn_80104204, (void *)fn_80106168, (void *)fn_80104200,
    (void *)fn_8018E66C, (void *)fn_80121F40
};  /* 0x803FDB38 size 0x88 */
void *lbl_803FDBC0[24] = {
    0, 0, (void *)fn_801226C0, (void *)fn_80120950,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80120868, 0, 0,
    (void *)fn_80122828, (void *)fn_8019A3D0, (void *)fn_80122830, (void *)fn_8018CD3C,
    (void *)fn_800F02DC, (void *)fn_80121E30, (void *)fn_8018D578, (void *)fn_80120BCC
};  /* 0x803FDBC0 size 0x60 */
void *lbl_803FDC20[24] = {
    0, 0, (void *)fn_80122650, (void *)fn_8018CEA4,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_8018CC3C, 0, 0,
    (void *)fn_80122818, (void *)fn_8019A3D0, (void *)fn_80122820, (void *)fn_8018CD3C,
    (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_801200A4
};  /* 0x803FDC20 size 0x60 */
void *lbl_803FDC80[58] = {
    0, 0, (void *)fn_801225D8, (void *)fn_801A54E8,
    (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778,
    (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801A47CC, 0, 0,
    (void *)fn_80122810, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8,
    (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_8011FF30,
    (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4,
    (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C,
    (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4,
    (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4,
    (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC,
    (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0,
    (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC,
    (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4,
    (void *)fn_800F054C, 0
};  /* 0x803FDC80 size 0xE8 */

} /* extern "C" */
