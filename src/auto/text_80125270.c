/* Functions from 0x80125000 to 0x80128CFC, a part of text_80122C74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803FE2D0.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj803FD3A0.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/S801B3040.h"
#include "cls/S801B444C.h"
/* structs of this unit (struct conversion, hgen) */
/* T80128244_e: object behind fn_80128244:e (inferred from its accesses, s51) */
#define T80128244_e_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x14]; \
    u32 fAC; \
    u32 fB0; \
    u8 pB4[0xF4]; \
    s32 f1A8; \
    u8 p1AC[0x1C]; \
    f32 f1C8;
typedef struct T80128244_e { T80128244_e_MEMBERS } T80128244_e;
/* TGetActorEffectId17888_owner: object behind GetActorEffectId17888:owner, MakeLast6108:owner, fn_80126108:owner, fn_80126108:owner3 (inferred from its accesses, s51) */
#define TGetActorEffectId17888_owner_MEMBERS \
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
typedef struct TGetActorEffectId17888_owner { TGetActorEffectId17888_owner_MEMBERS } TGetActorEffectId17888_owner;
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
/* Obj80406E20_f21C: object pointed to by Obj80406E20.f21C (pointee struct, s52); merged with 3 other structs of this unit with a compatible layout (s52) */
#define Obj80406E20_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct Obj80406E20_f21C { Obj80406E20_f21C_MEMBERS } Obj80406E20_f21C;
/* S801B444C_f46C: object pointed to by S801B444C.f46C (pointee struct, s52) */
#define S801B444C_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
typedef struct S801B444C_f46C { S801B444C_f46C_MEMBERS } S801B444C_f46C;
/* S_ActorSubResFDC48_80125270: first parameter of ActorSubResFDC48; merged with 2 other structs of this unit with a compatible layout (s52) */
#define S_ActorSubResFDC48_80125270_MEMBERS \
    u8 p0[0x21C]; \
    Obj80406E20_f21C *f21C;
typedef struct S_ActorSubResFDC48_80125270 { S_ActorSubResFDC48_80125270_MEMBERS } S_ActorSubResFDC48_80125270;
/* S_MakeLast6108_80125270: first parameter of MakeLast6108 */
#define S_MakeLast6108_80125270_MEMBERS \
    u8 p0[0x4C]; \
    TGetActorEffectId17888_owner *f4C;
typedef struct S_MakeLast6108_80125270 { S_MakeLast6108_80125270_MEMBERS } S_MakeLast6108_80125270;
/* S_SelectionCodeIs_80125270: first parameter of SelectionCodeIs; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_SelectionCodeIs_80125270_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S_SelectionCodeIs_80125270 { S_SelectionCodeIs_80125270_MEMBERS } S_SelectionCodeIs_80125270;
/* S801253E4: first parameter of fn_801253E4 */
#define S801253E4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    s32 fA4; \
    u8 pA8[0x4]; \
    s32 fAC; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x24]; \
    s32 fF0; \
    u8 pF4[0xB0]; \
    f32 f1A4; \
    u8 p1A8[0x1B0]; \
    u32 f358;
typedef struct S801253E4 { S801253E4_MEMBERS } S801253E4;
/* Obj803FE1C0: vtable lbl_803FE1C0 (auto/text_80125270.c) */
#define Obj803FE1C0_MEMBERS \
    u8 p0[0x4C]; \
    Obj80406E20 *f4C; \
    u8 p50[0x10]; \
    u32 f60;
typedef struct Obj803FE1C0 { Obj803FE1C0_MEMBERS } Obj803FE1C0;
/* Obj803FE220: vtable lbl_803FE220 (auto/text_80125270.c) */
#define Obj803FE220_MEMBERS \
    u8 p0[0x4C]; \
    S801253E4 *f4C; \
    u8 p50[0x50]; \
    s32 fA0;
typedef struct Obj803FE220 { Obj803FE220_MEMBERS } Obj803FE220;
/* Obj803FE278: vtable lbl_803FE278 (auto/text_80125270.c); ctor/dtor fn_80125538 */
#define Obj803FE278_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10; \
    u8 p14[0x20]; \
    u8 *f34; \
    u8 p38[0x14]; \
    S801253E4 *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    s32 f64; \
    s32 f68; \
    s32 f6C; \
    s32 f70;
typedef struct Obj803FE278 { Obj803FE278_MEMBERS } Obj803FE278;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80406E20_f21C_f18 Obj80406E20_f21C_f18;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj804054A0_f88 Obj804054A0_f88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_GetActorAnimationA9B8_entry T_GetActorAnimationA9B8_entry;
typedef struct T_GetActorEffectId17888_entry T_GetActorEffectId17888_entry;
typedef struct T_ActorSubResFDC48_entry T_ActorSubResFDC48_entry;
typedef struct T_fn_80125000_obj T_fn_80125000_obj;
typedef struct T_fn_801253E4_work T_fn_801253E4_work;
typedef struct T_fn_80125AD8_entry T_fn_80125AD8_entry;
typedef struct T_fn_80126108_obj T_fn_80126108_obj;
typedef struct T_fn_80127E7C_temp_r3_2 T_fn_80127E7C_temp_r3_2;
typedef struct T_fn_80127F70_a T_fn_80127F70_a;
#define Obj80406E20_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80406E20_f21C_f18 { Obj80406E20_f21C_f18_MEMBERS };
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
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    void **fD40;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj804054A0_f88_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj804054A0_f88 { Obj804054A0_f88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x8]; \
    s32 fC;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x3D4]; \
    struct T_lbl_8056FFBC_fBB4_f46C *f46C;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FFBC_fBB4_f46C_MEMBERS \
    u8 p0[0x278]; \
    f32 f278; \
    f32 f27C; \
    f32 f280; \
    f32 f284;
struct T_lbl_8056FFBC_fBB4_f46C { T_lbl_8056FFBC_fBB4_f46C_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f60_MEMBERS \
    u8 p0[0xF4]; \
    u32 fF4;
struct T_lbl_8056FFBC_f60 { T_lbl_8056FFBC_f60_MEMBERS };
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
#define T_fn_80125AD8_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80125AD8_entry { T_fn_80125AD8_entry_MEMBERS };
#define T_fn_80126108_obj_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_80126108_obj { T_fn_80126108_obj_MEMBERS };
#define T_fn_80127E7C_temp_r3_2_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0xC]; \
    f32 fC0;
struct T_fn_80127E7C_temp_r3_2 { T_fn_80127E7C_temp_r3_2_MEMBERS };
#define T_fn_80127F70_a_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80127F70_a { T_fn_80127F70_a_MEMBERS };
extern void *lbl_803FE050[34];
extern void *lbl_803FE0D8[34];
extern void *lbl_803FE160[24];
extern void *lbl_803FE1C0[24];
extern void *lbl_803FE220[22];
extern void *lbl_803FE278[22];
extern void *lbl_803FE2D0[58];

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

extern s32 lbl_8056FFBC;

typedef struct EffectStep232D4 { void *animation; s32 effect; f32 time, rate; s32 mode; f32 scale; s32 flags; } EffectStep232D4;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);
f32 fn_8039E128(f32);

s32 fn_801CC084(s32);
static inline BOOL IsTypeCategory(s32 type, s32 category) {
    return fn_801CC084(type) == category;
}

extern void *lbl_8056FFC8;

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

M2C_UNK fn_8018CC3C();
M2C_UNK fn_801978CC();
void fn_8018CEA4();

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" void *fn_801B3700(void *, s32, s32, s32);
extern "C" M2C_UNK fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);

extern "C" void *fn_8001787C(s32);

extern "C" static inline void ActorVt_v44(void *obj, s32 a, s32 b) { ((Obj80406E20V *) obj)->m801BE074(a, b, -1); }

extern "C" static inline void ActorVt_v45(void *obj, s32 arg) { ((Obj80406E20V *) obj)->m801BE0F0(arg); }

extern "C" s32 fn_801C113C(void *);
static inline bool SelectionIsInactive(void *obj) {
    return fn_801CC084(M2C_FIELD(obj,s32 *,0x94)) == 0;
}

static inline bool SelectionCodeIs(S_SelectionCodeIs_80125270 *obj, s32 code) {
    return (fn_801CC084(obj->f94) - code) == 0;
}

extern "C" M2C_UNK fn_801A47CC(s32);

extern "C" M2C_UNK fn_801B28A4(s32);

extern "C" M2C_UNK fn_801B2C3C(s32, s32, s32);

extern "C" M2C_UNK fn_8018DC50(void *);
extern "C" M2C_UNK fn_8018E600(void *);
extern "C" M2C_UNK fn_8018CD3C(void *);

extern "C" M2C_UNK fn_801B3A84(s32, s32);
extern "C" M2C_UNK fn_803ABC68(void *);
extern "C" M2C_UNK fn_8018DBE0(void *);
extern "C" M2C_UNK fn_801C19FC(s32);

extern "C" M2C_UNK fn_801B4214(s32, s32);
extern "C" M2C_UNK fn_801B41DC(s32, s32);

static inline void *GetActorAnimationA9B8(void *owner,s32 id,s32 variant) {
if(!((S_ActorSubResFDC48_80125270 *)owner)->f21C) return 0;
u32 index=fn_801B2D10(owner,id);
Obj80406E20_f21C *data=((S_ActorSubResFDC48_80125270 *)owner)->f21C;
void *entry;
if(index>=((Obj80406E20_f21C_f18 *)data->f18)->f8) entry=0;
else entry=(u8*)data->f1C+index*12;
if(entry) {
if((u8)variant>=((T_GetActorAnimationA9B8_entry *)entry)->f8) return 0;
return (u8*)((T_GetActorAnimationA9B8_entry *)entry)->f0+(u8)variant*40;
}
return 0;
}
#pragma cplusplus reset

static inline s32 GetActorEffectId17888(void *owner, s32 id, u32 n) {
    u32 index;
    Obj80406E20_f21C *data;
    void *entry;
    if (!((S_ActorSubResFDC48_80125270 *)owner)->f21C) return 0;
    index = fn_801B2D10(owner, id);
    data = ((S_ActorSubResFDC48_80125270 *)owner)->f21C;
    if (index >= ((Obj80406E20_f21C_f18 *)data->f18)->f8) entry = 0;
    else entry = (u8 *)data->f1C + index * 12;
    if (entry) {
        if (((T_GetActorEffectId17888_entry *)entry)->f9 <= n) return 0;
        return ((T_GetActorEffectId17888_entry *)entry)->f4 + n * 12;
    }
    return 0;
}

static inline s32 ActorSubResFDC48(void *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    Obj80406E20_f21C *table;
    void *entry;
    u32 index;
    if (!((S_ActorSubResFDC48_80125270 *)owner)->f21C) return 0;
    index = fn_801B2D10(owner, id);
    table = ((S_ActorSubResFDC48_80125270 *)owner)->f21C;
    if (index >= ((Obj80406E20_f21C_f18 *)table->f18)->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry) {
        if (((T_ActorSubResFDC48_entry *)entry)->f9 == 0) return 0;
        return ((T_ActorSubResFDC48_entry *)entry)->f4;
    }
    return 0;
}

static inline void Actor_Call19C8(void *arg0, s32 arg1) {
    M2C_UNK fn_801C19C8();
    fn_801C19C8(arg0, arg1);
}

extern M2C_UNK lbl_8056FF88;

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

s32 fn_8039E1C8(s32);
const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

void * fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_8011A72C(void *arg0, void *arg1, s32 arg2);

M2C_UNK fn_8036AF3C(s32, f32);

void fn_8011AFD0(void *arg0, f32 arg1);

M2C_UNK fn_801B4074(s32, s32, s32, s32);
M2C_UNK fn_801B4100(s32, s32, s32);
M2C_UNK fn_801B417C(s32, s32);

s32 fn_801C1A10(void *);

s32 fn_8039E0C4(f32, f32);

M2C_UNK fn_8039EBA4(void *);

#define OWN M2C_FIELD(arg0, void **, 0x4C)
#define OWNI M2C_FIELD(arg0, s32 *, 0x4C)
#undef OWN
#undef OWNI

void fn_80121D7C(void);

/* ---- moved from auto/text_801228C0.c (functions 0x80125000-0x80125270: same original file) ---- */
void *fn_80125000(Obj803FE2D0 *arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    T_fn_80125000_obj *obj;
    s32 result;
    s32 count;

    ((M2C_UNK (*)())fn_801A3E10)();
    arg0->f10 = ((u8 *)lbl_803FE2D0);
    arg0->f34 = ((u8 *)lbl_803FE2D0) + 0x38;
    fn_800A6B68(&v, 1, 9);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
    if (&v.obj != NULL) {
        obj = v.obj;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
    if (result != 0) {
        ((M2C_UNK (*)(s32, s32, s32))fn_801B2C3C)((s32) arg0, 0x36, 0x4C);
    }
    return arg0;
}

s32 fn_801250D4(Obj803FE2D0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80125538(); void *fn_8012585C(); void *fn_80125A84(); void *fn_80125EF8();
    void *fn_801280C8(); void *fn_80128778();
    void *p;
    s32 flag;

    switch (arg1) {
    case 2:
        arg0->fAC &= ~0x400;
        break;
    case 7:
        p = ((void * (*)(s32))fn_8001787C)(0x74);
        if (p != NULL) p = fn_80125538(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 8:
        p = ((void * (*)(s32))fn_8001787C)(0xA4);
        if (p != NULL) p = fn_8012585C(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 14:
        flag = ((s32 (*)())fn_801C113C)(arg0) == 0;
        if (flag) {
            p = ((void * (*)(s32))fn_8001787C)(0x88);
            if (p != NULL) p = fn_80125A84(p, arg0, arg1, arg2, arg3);
        } else {
            p = ((void * (*)(s32))fn_8001787C)(0xA0);
            if (p != NULL) p = fn_80125EF8(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 15:
        flag = ((s32 (*)())fn_801C113C)(arg0) == 0;
        if (flag) {
            p = ((void * (*)(s32))fn_8001787C)(0xB0);
            if (p != NULL) p = fn_801280C8(p, arg0, arg1, arg2, arg3);
        } else {
            p = ((void * (*)(s32))fn_8001787C)(0xAC);
            if (p != NULL) p = fn_80128778(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    }
    return 0;
}
/* ---- end of moved functions (pragma state balanced) ---- */

void fn_80125270(Obj803FE2D0 *arg0) {
    M2C_UNK fn_803ABC68();

    f32 v;

    fn_803ABC68(arg0);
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

void fn_801252F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_801BE074(s32, s32, s32, s32);
    s32 fn_801C113C();
    s32 flag;

    flag = fn_801C113C() == 0;
    if (flag && arg1 == 3) {
        fn_801BE074(arg0, 0x19, arg2, arg3);
    }
    fn_801BE074(arg0, arg1, arg2, arg3);
}

void fn_80125380(void *arg0, s32 arg1) {
    M2C_UNK fn_801BE0F0(void *, s32);
    s32 flag;

    flag = fn_801C113C(arg0) == 0;
    if (flag && arg1 == 3) {
        fn_801BE0F0(arg0, 0x19);
    }
    fn_801BE0F0(arg0, arg1);
}

s32 fn_801253E4(S801253E4 *arg0) {
    M2C_UNK fn_80174E00();
    M2C_UNK fn_80175364();
    M2C_UNK fn_801C8D28();
    M2C_UNK fn_8037EDD0();
    M2C_UNK fn_8006063C();
    s32 fn_80060E00();
    M2C_UNK fn_80174E6C();
    extern s32 lbl_8056FFBC;
    s32 sp8[5];
    Blob24 info;
    Blob24 tmp;
    s32 work[25];
    void *obj;
    void *var;

    sp8[4] = 0;
    sp8[0] = 0;
    sp8[1] = 0;
    sp8[2] = 0;
    sp8[3] = 0;
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg0);
    fn_8037EDD0(&tmp, (u8 *) arg0 + 0x244, 0x24);
    info.f00 = tmp.f00;
    info.f04 = tmp.f04;
    info.f08 = tmp.f08;
    info.f0C = tmp.f0C;
    info.f10 = tmp.f10;
    info.f14 = tmp.f14;
    info.f18 = tmp.f18;
    info.f1C = tmp.f1C;
    info.f20 = tmp.f20;
    ((T_fn_801253E4_work *)work)->f1C = 1;
    fn_8006063C((u8 *) work + 0x28, &info);
    { s32 limit = ((T_fn_801253E4_work *)work)->f5E; s32 value = arg0->f90; ((T_fn_801253E4_work *)work)->f5C = value; value = (s16)value; if (limit < 0) ((T_fn_801253E4_work *)work)->f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60->fF4 &= 0xFFFFFFEF;
    obj = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f60;
    var = obj;
    if (obj != NULL) {
        var = (0x104) + ((u8 *) obj);
    }
    if (fn_80060E00((u8 *) obj + 0x48, var, &info, sp8, 0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

void * fn_80125538(Obj803FE278 *arg0, void *arg1);
void *fn_80125538(Obj803FE278 *arg0, void *arg1) {
    M2C_UNK fn_801978CC();

    fn_801978CC();
    arg0->f10 = ((u8 *)lbl_803FE278);
    arg0->f34 = ((u8 *)lbl_803FE278) + 0x38;
    arg0->f64 = 0;
    arg0->f68 = ((Obj803FE2D0 *)arg1)->fF0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    return arg0;
}

void fn_801255A0(Obj803FE278 *arg0) {
    M2C_UNK fn_80197A08();
    S801253E4 *temp_r3;

    fn_80197A08();
    temp_r3 = arg0->f4C;
    temp_r3->fAC = (s32) (temp_r3->fAC & 0xFFFFFBFF);
}

#pragma global_optimizer off
/* fn_801255DC: the virtual call's argument 3 and the actor pointer loaded after it share one variable (the target
 * keeps the pointer in r4); the One55dc guard gives the constant a second reaching definition so the backend's
 * constant propagation does not dissolve the variable's first use. It folds away. */
typedef struct { s32 v; } W55dc; static inline W55dc One55dc(void) { W55dc w; w.v = 1; return w; }
void fn_801255DC(Obj803FE278 *arg0) {
 s32 fn_801253E4(S801253E4 *); s32 fn_801887C4(void*);
 M2C_UNK fn_80197B48(); M2C_UNK fn_801B41DC(s32,s32); M2C_UNK fn_801B4214(s32,s32);
 f32 fn_8039DFA8(s32);
 
 f32 angle, current, height; S801253E4 *actor; S801253E4 *a2;
 fn_80197B48();
 if(arg0->f60) {
 angle=(f32)arg0->f64;
 height=0.150000006f*fn_8039DFA8((s32)(182.044449f*angle))+0.300000012f;
 arg0->f64=arg0->f64+20;
 } else {
 angle=(f32)arg0->f64;
 height=0.150000006f*fn_8039DFA8((s32)(182.044449f*angle))+0.600000024f;
 arg0->f64=arg0->f64+10;
 }
 actor=arg0->f4C;
 current=actor->f1A4;
 if(current-height>0.100000001f) actor->f1A4 = current-0.100000001f;
 else actor->f1A4 = height;
 if(arg0->f64>=360) arg0->f64=0;
 actor=arg0->f4C;
 if(((u32)actor->fAC)&4) {M2C_FIELD(actor,volatile u32 *,0xAC)&=~0x400;return;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 actor->f358&=~2;
 if(fn_801253E4(arg0->f4C)) {
 actor=arg0->f4C; actor->fAC|=0x400;
 if(fn_801887C4(actor)==0 || arg0->f70) {
 fn_801B41DC((s32)arg0->f4C,10);
 fn_801B4214((s32)arg0->f4C,0x283C);
 a2=(void*)0; if (One55dc().v) a2=(void*)3; ActorVt_v45(arg0->f4C,(s32)a2); /* hack: opaque constant keeps the frontend from folding this; no natural form found */
 a2=arg0->f4C;
 arg0->f6C=1;
 a2->fF0=arg0->f68;
 a2->fA4|=0x2000000;
 a2->fB0|=0x40;
 } else {
 actor=arg0->f4C;
 arg0->f68=actor->fF0;
 fn_801B4214((s32)actor,10);
 fn_801B41DC((s32)arg0->f4C,0x283C);
 if(arg0->f6C) {
 ActorVt_v44(arg0->f4C,3,0);
 arg0->f6C=0;
 }
 }
 } else {actor=arg0->f4C;actor->fAC&=~0x400;}
 actor=arg0->f4C; actor->f358|=2;
}

M2C_UNK fn_80125830(Obj803FE278 *arg0, s32 arg1) {
#pragma global_optimizer reset
    switch (arg1) {
    case 0x60:
        arg0->f70 = 1;
        break;
    case 0x61:
        arg0->f70 = 0;
        break;
    }
}

void * fn_8012585C(void *arg0);
void *fn_8012585C(void *arg0) {
    M2C_UNK fn_80195D74();

    fn_80195D74();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FE220);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FE220) + 0x38;
    *(s32 *)((char *)arg0 + 0xA0) = 0;
    return arg0;
}

void *fn_801258A8(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8037E394((char *) arg0 + 0x60, -1);
        if (arg0 != NULL) {
            fn_8019A2F0((char *) arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80125924(Obj803FE220 *arg0) {
    M2C_UNK fn_801962B4(void *);
    f32 fn_8039DFA8(s32);

    f32 temp_f2;
    f32 temp_f3;
    S801253E4 *temp_r3;

    temp_f3 = (0.150000006f * fn_8039DFA8((s32) (182.044449f * (f32) arg0->fA0))) + 0.300000012f;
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
    fn_801962B4(arg0);
}

void fn_801259E0(Obj803FE220 *arg0) {
    s32 fn_801253E4(S801253E4 *);
    M2C_UNK fn_801A5B18(void *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32);
    extern s32 lbl_8056FFBC;
    
    S801253E4 *dst;
    s32 src;

    if (fn_801253E4(arg0->f4C) != 0) {
        fn_801A5B18(arg0->f4C, 7, 0, 0, 1, 0.0f);
        arg0->f4C->fAC |= 0x400;
    }
    src = lbl_8056FFBC;
    dst = arg0->f4C;
    dst->fBC = ((T_lbl_8056FFBC *)src)->f74;
    dst->fC0 = ((T_lbl_8056FFBC *)src)->f78;
    dst->fC4 = ((T_lbl_8056FFBC *)src)->f7C;
    dst->fC8 = ((T_lbl_8056FFBC *)src)->f80;
    dst->fA4 |= 0x02000000;
    dst->fB0 |= 0x40;
}

void * fn_80125A84(void *arg0);
void *fn_80125A84(void *arg0) {
    M2C_UNK fn_8018C9F0();
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FE1C0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FE1C0) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

void fn_80125AD4(void) {
    M2C_UNK fn_803ABC68();
    fn_803ABC68();
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_80125AD8(Obj803FE1C0 *arg0,s32 arg1) {
 M2C_UNK fn_801B3040(void*,s32,s32); M2C_UNK fn_801C8D28(void*);
 void *fn_801B3700(void*,s32,s32,s32);
 M2C_UNK fn_801B444C(void*,s32,f32);
 f32 fn_80377728(void*,void*);
 f32 fn_80381560(s32);
 u32 fn_801B2D10(void*,s32);
 M2C_UNK fn_8039EBA4(void*); M2C_UNK fn_8039E338(void*,void*,void*); M2C_UNK fn_8039E270(void*,void*);
 extern s32 lbl_8056FF88;
 extern s32 lbl_8056FFBC;
 extern const f32 lbl_803BE900[];
 
 f32 matrix[12]; UnkVec4_1045 v;

 void *manager; u32 value; u32 count; u8 *table; u32 i;
 S801B444C *owner; Obj80406E20 *initialOwner; S801B3040 *effect;
 Obj80406E20_f21C *table2; void *entry; u32 type,index,kind; s32 key;
 f32 height,d;
 if(arg1<0x2c || 0x30<arg1)return;
 count=((T_lbl_8056FFBC *)((void*)lbl_8056FFBC))->fBB0;
 table=(u8*)lbl_8056FFBC+0xBB4;
 manager=(void*)lbl_8056FF88?((T_lbl_8056FF88 *)((void*)lbl_8056FF88))->f88:0;
 if(!manager)return;
 initialOwner=arg0->f4C;
 key=arg0->f60+0x1B;
 if(!initialOwner->f21C)value=0;
 else {
 index=fn_801B2D10(initialOwner,key);table2=initialOwner->f21C;
 if(index>=((Obj80406E20_f21C_f18 *)table2->f18)->f8)entry=0;
 else entry=(u8*)table2->f1C+index*12;
 if(entry){if(((T_fn_80125AD8_entry *)entry)->f9==0)value=0;else value=((T_fn_80125AD8_entry *)entry)->f4;}else value=0;
 }
 fn_801AF97C(manager,0);

 for(i=0;i<count;i++){
 owner=M2C_FIELD(table,void**,i*4);
 height=owner->f264;
 d=fn_80377728((u8*)arg0->f4C+0xBC,(u8*)owner+0xBC)-height;
 if(d<30.0f)kind=0;else if(d<60.0f)kind=1;else kind=2;
 type=arg0->f60;
 d=((f32 (*)[3])lbl_803BE900)[type][kind];
 fn_801AFD10(manager,arg0->f4C,owner,0,type,1);
 fn_801AF724(manager,arg0->f4C->f90,owner->f90,0,1,d,0.0f,0.0f);
 if(arg0->f60==4){
 s32 k;
 for(k=0;k<3;k++)fn_801AF724(manager,arg0->f4C->f90,owner->f90,0,1,15.0f*fn_80381560(k+1)+d,0.0f,0.0f);
 }
 type=arg0->f60;
 if(type)fn_801B444C(owner,type+0x2773,d);
 if(value){
 effect=fn_801B3700(arg0->f4C,value,arg0->f60+0x2774,0);
 if(effect){
 effect->fFC = d;
 switch(owner->f94){
 case 0x7D0:
 fn_801B3040(effect,owner->f90,-1);
 fn_801C8D28(owner);
 v.x=owner->f29C;v.y=owner->f2A0;v.z=owner->f2A4;v.w=owner->f2A8;
 v.x=0.0f;v.y+=125.0f;v.z=5.0f;
 break;
 case 0xBBB:
 fn_801B3040(effect,((S801B444C_f46C *)owner->f46C)->f90,0x42);
 v.x=-10.0f;v.y=0.0f;v.z=0.0f;v.w=1.0f;
 break;
 case 0xBBA:
 fn_801B3040(effect,((S801B444C_f46C *)owner->f46C)->f90,0x43);
 v.x=10.0f;v.y=0.0f;v.z=0.0f;v.w=1.0f;
 break;
 default:
 fn_801B3040(effect,owner->f90,-1);
 fn_801C8D28(owner);
 v.x=owner->f29C;v.y=owner->f2A0;v.z=owner->f2A4;v.w=owner->f2A8;
 v.x=0.0f;v.z=0.0f;
 break;
 }
 fn_8039EBA4(matrix);fn_8039E338(matrix,matrix,&v);fn_8039E270((u8*)effect+0x114,matrix);
 effect->fE8|=2;
 }
 }
 }
}
#pragma opt_common_subs reset

void * fn_80125EF8(void *arg0);
void *fn_80125EF8(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_8018C9F0(arg0);
    ((Obj803FE160 *)arg0)->f10 = ((u8 *)lbl_803FE160);
    ((Obj803FE160 *)arg0)->f34 = ((u8 *)lbl_803FE160) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80125F4C(Obj803FE160 *arg0) {
    Obj80406E20V *p;
    s32 i;

    fn_801B3A84((s32)arg0->f4C, 0x2710);
    fn_801B3A84((s32)arg0->f4C, 0x271A);
    fn_801B3A84((s32)arg0->f4C, 0x2724);
    fn_801B3A84((s32)arg0->f4C, 0x272E);
    fn_801B3A84((s32)arg0->f4C, 0x2738);
    fn_801B3A84((s32)arg0->f4C, 0xC350);
    fn_801B3A84((s32)arg0->f4C, 0xC35A);
    fn_801B3A84((s32)arg0->f4C, 0xC364);
    for (i = 0; i < 5; i++) {
        p = ((Obj80406E20V **) arg0)[i + 0x88 / 4];
        if (p != NULL) {
            p->m800074F8();
            ((Obj80406E20V **) arg0)[i + 0x88 / 4] = 0;
        }
    }
    fn_8018CC3C(arg0);
}
extern "C" void fn_80126034(Obj803FE160 *arg0) {
    M2C_UNK fn_80127F70(Obj803FE160 *);
    extern void *lbl_8056FF68;
    Obj80406E20V *obj;
    void *p;
    s32 i;
    s32 n;

    fn_8018CEA4(arg0);
    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = ((Obj80406E20V *)((Obj803FE160 *)p)->f88);
        if (obj != NULL && (((Obj804054A0_f88 *)obj)->f4 & 0x08000000)) {
            if (obj != NULL) {
                obj->m800074F8();
                ((Obj803FE160 *)p)->f88 = 0;
            }
        }
        p = (char *) p + 4;
    }
    if ((((T_lbl_8056FF68 *)lbl_8056FF68)->f0 == 1) && (((T_lbl_8056FF68 *)lbl_8056FF68)->fC == 1) && ((u32)arg0->f60 == 4)) {
        n = arg0->f9C + 1;
        arg0->f9C = n;
        if (n == 0x36) {
            fn_80127F70(arg0);
        }
    }
}

static inline void *MakeLast6108(void *arg0, s32 resId, void **list, u32 count) {
    void *owner; void *p;
    p=fn_8001787C(0x124);if(p){owner=((S_MakeLast6108_80125270 *)arg0)->f4C;p=fn_8011A4D4(p,(s32)owner,list[4%count],0x4E24,GetActorEffectId17888(owner,resId,9),4);}
    return p;
}
extern "C" void fn_80127E7C(s32 arg0, s32 arg1);
extern "C" void fn_80126108(Obj803FE160 *arg0, s32 arg1) {
    void *fn_8036B098(s32, s32);
    M2C_UNK fn_8039E2A8(void *, void *, void *);
    void fn_80127D18(s32,Vec4*);
    
    u8 mtxA[0x30];
    u8 mtxB[0x30];
    EffectStep232D4 desc[2];
    u8 mtx[0x30];
    EffectStep232D4 desc2;
    Vec4 dir,dir2,pos;
    u32 k2,next2;u8 *slot2;
    u32 count3;void **list3;u32 k3;u8 *slot3;void *owner3;
    u32 n,pick,k,next;struct{u32 v;} count;
    s32 isThree;
    struct{void **v;} list;
    u8 *slot;
    void *owner,*obj,*node;
    void *p;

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
        p = fn_801B3700(OWN, ActorSubResFDC48(OWN, resId.v), 0x2710, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        p = fn_801B3700(OWN, ActorSubResFDC48(OWN, 0x47), 50010, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), 1);
        }
        isThree=fn_801CC084(((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94) == 3;
        if (!isThree) {
            fn_80127E7C((s32) arg0, alt);
        }
        fn_801B417C(OWNI, 0x29CC);
        break;
    case 0x2D: { void *o,*m;
        fn_801B3A84(OWNI, 50020);
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, resId.v, 1), 0x271A, 0);
        m = fn_8036B098(M2C_FIELD(OWN, s32 *, 0x1A8), 1);
        o = OWN;
        fn_801C8D28(o);
        fn_8039E2A8(mtxA, (u8 *) o + 0x150, m);
        if (p != NULL) {
            fn_8039E270((u8 *) p + 0x114, mtxA);
            ((S801B3040 *)p)->fE8 |= 2;
        }
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), 1);
        }
        break;
    }
    case 0x2E:
        fn_801B3A84(OWNI, 0x2710);
        fn_801B3A84(OWNI, 0x271A);
        fn_801B3A84(OWNI, 50010);
        fn_801B3A84(OWNI, 50020);
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, resId.v, 2), 0x2724, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        p = fn_801B3700(OWN, ActorSubResFDC48(OWN, 0x47), 50010, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), -1);
        }
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), 1);
        }
        fn_801B417C(OWNI, 50010);
        fn_801B4100(OWNI, eff, 0x190);
        fn_801B4074(OWNI, eff, 0x1A4, 1);
        fn_801B417C(OWNI, 0x29CC);
        break;
    case 0x2F: { void *o,*m;
        fn_801B3A84(OWNI, 50020);
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, resId.v, 3), 0x272E, 0);
        m = fn_8036B098(M2C_FIELD(OWN, s32 *, 0x1A8), 1);
        o = OWN;
        fn_801C8D28(o);
        fn_8039E2A8(mtxB, (u8 *) o + 0x150, m);
        if (p != NULL) {
            fn_8039E270((u8 *) p + 0x114, mtxB);
            ((S801B3040 *)p)->fE8 |= 2;
        }
        p = fn_801B3700(OWN, GetActorEffectId17888(OWN, 0x47, 1), 50020, 0);
        if (p != NULL) {
            fn_801B3040(p, M2C_FIELD(OWN, s32 *, 0x90), 1);
        }
        break;
    }
    case 0x30: { u32 i;

        arg0->f9C=0;
        fn_801B3A84(OWNI,0x2724);fn_801B3A84(OWNI,0x272E);fn_801B3A84(OWNI,50010);fn_801B3A84(OWNI,50020);
        p=fn_801B3700(OWN,GetActorEffectId17888(OWN,resId.v,4),0x2738,0);
        if(p)fn_801B3040(p,M2C_FIELD(OWN,s32*,0x90),-1);
        p=fn_801B3700(OWN,ActorSubResFDC48(OWN,0x47),50010,0);
        if(p){fn_801B3040(p,M2C_FIELD(OWN,s32*,0x90),-1);((S801B3040 *)p)->fFC=20.0f;}
        p=fn_801B3700(OWN,GetActorEffectId17888(OWN,0x47,1),50020,0);
        if(p)fn_801B3040(p,M2C_FIELD(OWN,s32*,0x90),1);
        if(alt){fn_80127D18((s32)arg0,&dir);M2C_FIELD(OWN,s32*,0xF0)=fn_8039E0C4(dir.x,dir.z);}
        owner=OWN;((TGetActorEffectId17888_owner *)owner)->fA4|=0x02000000;((TGetActorEffectId17888_owner *)owner)->fB0|=0x40;
        pick=fn_8039E1C8(5);
        count.v=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;list.v=(void**)(lbl_8056FFBC+0xBB4);
if(alt){for(i=0,k=0,slot=(u8*)arg0;i<4;i++,k+=2,slot+=4){next=k+1;if(i<2){
desc[0].animation=GetActorAnimationA9B8(OWN,animId.v,k);desc[0].effect=GetActorEffectId17888(OWN,resId.v,6);desc[0].time=0.0f;desc[0].rate=0.0f;desc[0].mode=0;desc[0].scale=59.0f;desc[0].flags=-1;
desc[1].animation=GetActorAnimationA9B8(OWN,animId.v,next);desc[1].effect=GetActorEffectId17888(OWN,resId.v,7);desc[1].time=i==pick?0.0f:fn_8039E128(5.0f);desc[1].rate=0.0f;desc[1].mode=1;desc[1].scale=39.0f;desc[1].flags=0;
p=fn_8001787C(0x124);if(p){owner=OWN;p=fn_8011A4D4(p,(s32)owner,list.v[i%count.v],i+0x4E20,GetActorEffectId17888(owner,resId.v,9),i);}
((Obj803FE160 *)slot)->f88=p;fn_8011A72C(p,desc,2);M2C_FIELD(((Obj803FE160 *)slot)->f88,s32*,0xF8)=0xC350;
p=((Obj803FE160 *)slot)->f88;((Obj803FD3A0 *)p)->f100=0x13;((Obj803FD3A0 *)p)->f108=0;fn_8011AFD0(((Obj803FE160 *)slot)->f88,35.0f);
}else{
desc[0].animation=GetActorAnimationA9B8(OWN,animId.v,next);desc[0].effect=GetActorEffectId17888(OWN,resId.v,7);desc[0].time=i==pick?59.0f:59.0f+fn_8039E128(5.0f);desc[0].rate=0.0f;desc[0].mode=1;desc[0].scale=39.0f;desc[0].flags=0;
p=fn_8001787C(0x124);if(p){owner=OWN;p=fn_8011A4D4(p,(s32)owner,list.v[i%count.v],i+0x4E20,GetActorEffectId17888(owner,resId.v,9),i);}
((Obj803FE160 *)slot)->f88=p;fn_8011A72C(p,desc,1);M2C_FIELD(((Obj803FE160 *)slot)->f88,s32*,0xF8)=0xC350;
p=((Obj803FE160 *)slot)->f88;((Obj803FD3A0 *)p)->f100=0x13;((Obj803FD3A0 *)p)->f108=0;fn_8011AFD0(((Obj803FE160 *)slot)->f88,35.0f);
}}}else{for(i2=0,k2=0,slot2=(u8*)arg0;i2<4;i2++,k2+=2,slot2+=4){next2=k2+1;
desc[0].animation=GetActorAnimationA9B8(OWN,animId.v,k2);desc[0].effect=GetActorEffectId17888(OWN,resId.v,6);desc[0].time=0.0f;desc[0].rate=0.0f;desc[0].mode=0;desc[0].scale=52.0f;desc[0].flags=-1;
desc[1].animation=GetActorAnimationA9B8(OWN,animId.v,next2);desc[1].effect=GetActorEffectId17888(OWN,resId.v,7);desc[1].time=i2==pick?0.0f:fn_8039E128(5.0f);desc[1].rate=0.0f;desc[1].mode=1;desc[1].scale=37.0f;desc[1].flags=0;
p=fn_8001787C(0x124);if(p){owner=OWN;p=fn_8011A4D4(p,(s32)owner,list.v[i2%count.v],i2+0x4E20,GetActorEffectId17888(owner,resId.v,9),i2);}
((Obj803FE160 *)slot2)->f88=p;fn_8011A72C(p,desc,2);M2C_FIELD(((Obj803FE160 *)slot2)->f88,s32*,0xF8)=0xC350;
p=((Obj803FE160 *)slot2)->f88;((Obj803FD3A0 *)p)->f100=0x13;((Obj803FD3A0 *)p)->f108=0;fn_8011AFD0(((Obj803FE160 *)slot2)->f88,35.0f);
}}
desc[0].animation=GetActorAnimationA9B8(OWN,animId.v,9);desc[0].effect=GetActorEffectId17888(OWN,resId.v,7);desc[0].time=alt?59.0f:53.0f;desc[0].rate=0.0f;desc[0].mode=1;desc[0].scale=alt?32.0f:37.0f;desc[0].flags=0;

        p=MakeLast6108(arg0,resId.v,list.v,count.v);
        arg0->f98=p;fn_8011A72C(p,desc,1);((Obj803FD3A0 *)arg0->f98)->fF8 = 0xC350;
        p=arg0->f98;((Obj803FD3A0 *)p)->f100=0x13;((Obj803FD3A0 *)p)->f108=0;fn_8011AFD0(arg0->f98,35.0f);
        ((Obj803FD3A0 *)arg0->f98)->f104 = 14;
        fn_801B4100(OWNI,eff,0x190);fn_801B4100(OWNI,eff,0x1A4);fn_801B4074(OWNI,eff,0x1B8,1);fn_801B417C(OWNI,0x29CC);
        break;
    }
    case 0x31: { u32 i;

        fn_801B3A84(OWNI,0x2710);fn_801B3A84(OWNI,0x271A);fn_801B3A84(OWNI,0x2724);fn_801B3A84(OWNI,0x272E);fn_801B3A84(OWNI,50010);
        fn_80127D18((s32)arg0,&dir2);M2C_FIELD(OWN,s32*,0xF0)=fn_8039E0C4(-dir2.x,-dir2.z);
        owner=OWN;((TGetActorEffectId17888_owner *)owner)->fA4|=0x02000000;((TGetActorEffectId17888_owner *)owner)->fB0|=0x40;
        n=arg0->f60+1;pick=fn_8039E1C8(n);
        count3=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;list3=(void**)(lbl_8056FFBC+0xBB4);
        for(i=0,k3=1,slot3=(u8*)arg0;i<n;k3+=2,slot3+=4,i++){
            desc2.animation=GetActorAnimationA9B8(OWN,animId.v,k3);
            if(alt)desc2.effect=GetActorEffectId17888(OWN,resId.v,6);else desc2.effect=GetActorEffectId17888(OWN,resId.v,5);
            desc2.time=i==pick?0.0f:fn_8039E128(5.0f);desc2.rate=0.0f;desc2.mode=1;desc2.scale=-1.0f;desc2.flags=0;
            p=fn_8001787C(0x124);if(p){owner3=OWN;p=fn_8011A4D4(p,(s32)owner3,list3[i%count3],i+0x4E20,GetActorEffectId17888(owner3,resId.v,8),arg0->f60);}
            ((Obj803FE160 *)slot3)->f88=p;fn_8011A72C(p,&desc2,1);
            M2C_FIELD(((Obj803FE160 *)slot3)->f88,s32*,0xF8)=0xC350;
            p=((Obj803FE160 *)slot3)->f88;((Obj803FD3A0 *)p)->f100=i+15;((Obj803FD3A0 *)p)->f108=0;
            M2C_FIELD(((Obj803FE160 *)slot3)->f88,s32*,0xFC)=GetActorEffectId17888(OWN,0x47,2);
            fn_8011AFD0(((Obj803FE160 *)slot3)->f88,35.0f);
        }
        M2C_FIELD(arg0->f88,s32*,0x104)=n+9;
        fn_801B4100(OWNI,eff,0x190);fn_801B4100(OWNI,eff,0x1A4);fn_801B4074(OWNI,eff,0x1C2,1);
        obj=((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40?*((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40:NULL;
        node=(void*)fn_801B4334(OWNI,eff);
        if(obj && node){
            fn_801C8D28(obj);pos.x=((T_fn_80126108_obj *)obj)->f29C;pos.y=((T_fn_80126108_obj *)obj)->f2A0;pos.z=((T_fn_80126108_obj *)obj)->f2A4;pos.w=((T_fn_80126108_obj *)obj)->f2A8;
            if(!alt)pos.y-=157.0f;
            owner=OWN;((TGetActorEffectId17888_owner *)owner)->fBC=pos.x;((TGetActorEffectId17888_owner *)owner)->fC0=pos.y;((TGetActorEffectId17888_owner *)owner)->fC4=pos.z;((TGetActorEffectId17888_owner *)owner)->fC8=pos.w;
            ((TGetActorEffectId17888_owner *)owner)->fA4|=0x02000000;((TGetActorEffectId17888_owner *)owner)->fB0|=0x40;
            owner=OWN;((TGetActorEffectId17888_owner *)owner)->fEC=0;((TGetActorEffectId17888_owner *)owner)->fF0=0;((TGetActorEffectId17888_owner *)owner)->fF4=0;((TGetActorEffectId17888_owner *)owner)->fA4|=0x02000000;((TGetActorEffectId17888_owner *)owner)->fB0|=0x40;
            fn_8039EBA4(mtx);fn_8039E338(mtx,mtx,&pos);((R_fn_801B4334 *)node)->f144 = 0;fn_8039E270((u8*)node+0x114,mtx);((R_fn_801B4334 *)node)->fE8|=2;
        }
        fn_801B417C(OWNI,0x29CC);
        break;
    }
    }
#undef OWN
#undef OWNI
}

#pragma cplusplus reset
void fn_80127D18(M2C_UNK arg0, Vec4 *arg1);
void fn_80127D18(M2C_UNK arg0, Vec4 *arg1) {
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
        w = t;
        v[4] = w.x;
        v[5] = w.y;
        v[6] = w.z;
        v[7] = w.w;
        fn_801C8D28(temp_r31);
        fn_803787CC(&m, (char *) temp_r31 + 0x29C, v);
        fn_801C8D28(temp_r31);
        fn_803A1240(&o, &m, (void *) ((u32) temp_r31 + 0x29C));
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

void fn_80127E7C(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;

    f32 temp_f31;
    f32 temp_f30 = 400.0f;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    T_fn_80127E7C_temp_r3_2 *temp_r3_2;

    temp_f31 = 300.0f;
    var_r29 = 0U;
    temp_r30 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0;
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    while (var_r29 < temp_r30) {
        temp_r3 = fn_801CC084(M2C_FIELD(*var_r31, s32 *, 0x94));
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

void fn_80127F6C(void) {

}

M2C_UNK fn_80127F70(Obj803FE160 *arg0);
M2C_UNK fn_80127F70(Obj803FE160 *arg0) {
s32 fn_801B4334(s32, s32);
M2C_UNK fn_8039E28C();
M2C_UNK fn_8039E338();
M2C_UNK fn_8039E270();
extern s32 lbl_8056FFBC;

f32 mat[12];
f32 a[4], b[4], c[4], d[4];
R_fn_801B4334 *obj;
s32 type;
obj = (void *)fn_801B4334((s32)arg0->f4C,0x3D);
if (obj != NULL) {
fn_8039E28C(mat);
type = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94;
switch (type) {
case 2000: case 2001: case 2002: break;
case 2005: case 2006:
((T_fn_80127F70_a *)a)->f8 = 0;
((T_fn_80127F70_a *)a)->f0 = 0;
((T_fn_80127F70_a *)a)->f4 = 0;
((T_fn_80127F70_a *)a)->fC = 0;
a[2] = -180.0f;
fn_8039E338(mat,mat,a);
break;
case 2007: case 2008:
M2C_FIELD(b, s32 *, 8) = 0;
M2C_FIELD(b, s32 *, 0) = 0;
M2C_FIELD(b, s32 *, 4) = 0;
M2C_FIELD(b, s32 *, 12) = 0;
b[2] = -280.0f;
fn_8039E338(mat,mat,b);
break;
case 2003: case 2009:
M2C_FIELD(c, s32 *, 8) = 0;
M2C_FIELD(c, s32 *, 0) = 0;
M2C_FIELD(c, s32 *, 4) = 0;
M2C_FIELD(c, s32 *, 12) = 0;
c[2] = -380.0f;
fn_8039E338(mat,mat,c);
break;
default:
M2C_FIELD(d, s32 *, 4) = 0;
M2C_FIELD(d, s32 *, 0) = 0;
M2C_FIELD(d, s32 *, 8) = 0;
M2C_FIELD(d, s32 *, 12) = 0;
d[1] = 140.0f;
fn_8039E338(mat,mat,d);
break;
}
fn_8039E270((u8 *)obj+0x114,mat);
obj->fE8 |= 2;
}
}

void * fn_801280C8(Obj803FE0D8 *arg0);
void *fn_801280C8(Obj803FE0D8 *arg0) {
    M2C_UNK fn_8018D934();
    extern s32 lbl_8056FFBC;

    fn_8018D934(arg0);
    arg0->f10 = ((u8 *)lbl_803FE0D8);
    arg0->f34 = ((u8 *)lbl_803FE0D8) + 0x38;
    arg0->f48 |= 0x20;
    arg0->fAC = 0.0f;
    arg0->fA8 = ((s32)((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0);
    arg0->fA4 = (void **)(lbl_8056FFBC + 0xBB4);
    return arg0;
}

void fn_80128138(Obj803FE0D8 *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    M2C_UNK fn_801AF97C(void *, s32);
    extern M2C_UNK lbl_8056FF88;
    
    void *obj;
    u32 i;

    fn_8018DBE0(arg0);
    obj = (void *) lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f88 : NULL;
    for (i = 0; i < (u32) arg0->fA8; i++) {
        if (obj != NULL) {
            fn_801AF724(obj, ((Obj80406808 *)arg0->f4C)->f90, M2C_FIELD(arg0->fA4[i], s32 *, 0x90), 0, 1, 0.0f, fn_801AFD10(obj, arg0->f4C, arg0->fA4[i], 1, 0, 1), 0.0f);
        }
        fn_801B28A4((s32) arg0->fA4[i]);
        if (M2C_FIELD(arg0->fA4[i], s32 *, 0x94) == 0x75) {
            M2C_FIELD(arg0->fA4[i], s32 *, 0xB0) &= ~4;
        }
    }
    fn_801AF97C(obj, 0);
}

void fn_80128244(Obj803FE0D8 *arg0) {

    M2C_UNK fn_8036AF3C(s32, f32);
    M2C_UNK fn_803ABC68();
    u32 i;
    T80128244_e *e;
    f32 add;
    s32 type;

    fn_803ABC68();
    if (arg0->fAC > 0.0f) {
        for (i = 0; i < (u32)arg0->fA8; i++) {
            e = arg0->fA4[i];
            if (e->f94 == 0x1770 && (e->fAC & 2) == 1) {
                continue;
            }
            if (IsTypeCategory(e->f94, 0)) {
                continue;
            }
            if (IsTypeCategory(M2C_FIELD(arg0->fA4[i], s32 *, 0x94), 7)) {
                continue;
            }
            if (IsTypeCategory(M2C_FIELD(arg0->fA4[i], s32 *, 0x94), 3)) {
                continue;
            }
            if (IsTypeCategory(M2C_FIELD(arg0->fA4[i], s32 *, 0x94), 5)) {
                continue;
            }
            if ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                add = 0.0f;
            } else {
                add = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
            }
            M2C_FIELD(arg0->fA4[i], f32 *, 0x1C8) += add;
            if (M2C_FIELD(arg0->fA4[i], f32 *, 0x1C8) >= arg0->fAC - 1.0f) {
                M2C_FIELD(arg0->fA4[i], f32 *, 0x1C8) = arg0->fAC - 1.0f;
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
                fn_8036AF3C(e->f1A8, 0.0f);
            } else {
                fn_8036AF3C(e->f1A8, e->f1C8);
            }
        }
    }
}

static inline void *fn_8012841C_GetTarget(void *sub) {
    void *p = *(void **)((u8 *)sub + 0x28);
    if (p == NULL || *(u32 *)((u8 *)sub + 0x24) <= 0xE) {
        return NULL;
    }
    return *(void **)((u8 *)p + 0x38);
}

void fn_8012841C(void *arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    f32 fn_8035FA74(s32);
    f32 fn_8039E128(f32);
    M2C_UNK fn_801B27DC(void *, s32);

    s32 obj;
    u32 off;
    u32 i;
    f32 base;
    s32 flag;
    s32 id;

    if (arg1 == 0x35) {
        obj = (s32)fn_8012841C_GetTarget(*(void **)(*(u8 **)((u8 *)arg0 + 0x4C) + 0x224));
        if (obj != 0) {
            *(f32 *)((u8 *)arg0 + 0xAC) = fn_8035FA74(obj);
            base = -80.0f;
            for (i = 0, off = 0; i < *(u32 *)((u8 *)arg0 + 0xA8); off += 4, i++) {
#define E(i) (*(u8 **)(*(u8 **)((u8 *)arg0 + 0xA4) + off))
                if (*(s32 *)(E(i) + 0x94) == 0x1770 && !(*(u32 *)(E(i) + 0xAC) & 2)) {
                    goto apply;
                }
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 0;
                if (flag) continue;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 7;
                if (flag) continue;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 3;
                if (flag) continue;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 5;
                if (flag) continue;
                flag = fn_801CC084(*(s32 *)(E(i) + 0x94)) == 4;
                if (flag) {
                    id = *(s32 *)(E(i) + 0x94);
                    if (id != 0x2712 && id != 0x2713) continue;
                }
            apply:
                fn_801B27DC(E(i), obj);
                *(f32 *)(E(i) + 0x1C8) = base + fn_8039E128(20.0f);
#undef E
            }
        }
    }
}

void fn_801285CC(Obj803FE0D8 *arg0) {
    extern M2C_UNK lbl_8056FF88;
    
    void *owner;
    u32 i;
    s32 b, a;
    f32 lim, step, sub, add, mul, x;

    if ((void *) lbl_8056FF88 != NULL) {
        owner = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f88;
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
        if ((M2C_FIELD(arg0->fA4[i], s32 *, 0x94) != 0x1770 ||
             (M2C_FIELD(arg0->fA4[i], s32 *, 0xAC) & 2)) &&
            (SelectionIsInactive(arg0->fA4[i]) ||
             SelectionCodeIs(arg0->fA4[i], 7) ||
             SelectionCodeIs(arg0->fA4[i], 3))) {
            for (x = 1.0f; x <= lim; x += step) {
                b = M2C_FIELD(arg0->fA4[i], s32 *, 0x90);
                a = ((Obj80406808 *)arg0->f4C)->f90;
                fn_801AF724(owner, a, b, 0, 1,
                    (mul * x + add) + fn_8039E128(8.0f) - sub, 0.0f, 0.0f);
            }
        }
    }
}
/* ---- moved from auto/text_80128778.c (functions 0x80128778-0x80128CFC: same original file) ---- */

void *fn_80128778(void *arg0) {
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
    M2C_UNK fn_8018D934();
    u8 *vtable;

    fn_8018D934(arg0);
    vtable = ((u8 *)lbl_803FE050);
    ((Obj803FE050 *)arg0)->f10 = vtable;
    ((Obj803FE050 *)arg0)->f34 = vtable + 0x38;
    ((Obj803FE050 *)arg0)->f68 = (void *)tbl0;
    ((Obj803FE050 *)arg0)->f6C = 5;
    ((Obj803FE050 *)arg0)->f70 = (void *)tbl1;
    ((Obj803FE050 *)arg0)->f74 = 0x39;
    ((Obj803FE050 *)arg0)->f78 = (void *)tbl2;
    ((Obj803FE050 *)arg0)->f7C = (void *)tbl3;
    ((Obj803FE050 *)arg0)->fA4 = -1;
    ((Obj803FE050 *)arg0)->fA8 = -1;
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80128808(Obj803FE050 *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x19);
    if (arg0->f4C != NULL) {
        fn_801C19FC((s32)arg0->f4C);
    }
    fn_8018DBE0(arg0);
}
extern "C" void fn_80128860(Obj803FE050 *arg0) {
    fn_803ABC68(arg0);
    if (arg0->fA4 >= 0 && --arg0->fA4 < 0 &&
        (Obj80406E20V *)arg0->f4C != NULL) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x19, 1, -1);
    }
    if (arg0->fA8 >= 0 && --arg0->fA8 < 0 &&
        arg0->f4C != NULL) {
        Actor_Call19C8(arg0->f4C, 0x14);
    }
}
#pragma cplusplus reset

void fn_801288F8(Obj803FE050 *arg0) {
    arg0->fA4 = 0x39;
    arg0->fA8 = 0x5A;
}

M2C_UNK fn_8012890C(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80128984(void *arg0, s32 arg1) {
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

M2C_UNK fn_801289F4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037E394(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8037E394((char *) arg0 + 0x60, -1);
            if (arg0 != NULL) {
                fn_8019A2F0((char *) arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80128A74(void *arg0, s32 arg1) {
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

M2C_UNK fn_80128AE4(void *arg0, s32 arg1) {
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

M2C_UNK fn_80128B54(void *arg0, s32 arg1) {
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

M2C_UNK fn_80128BC4(void *arg0, s32 arg1) {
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

void fn_80128C34(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012890C(void *, s32);
    fn_8012890C((void *)(arg0 - 0x34), arg1);
}

void fn_80128C3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80128984(void *, s32);
    fn_80128984((void *)(arg0 - 0x34), arg1);
}

void fn_80128C44(s32 arg0) {
    ((M2C_UNK (*)())fn_80125830)(arg0 - 0x34);
}

void fn_80128C4C(s32 arg0) {
    M2C_UNK fn_801289F4();
    fn_801289F4(arg0 - 0x34);
}

void fn_80128C54(s32 arg0, s32 arg1) {
    M2C_UNK fn_80128A74(void *, s32);
    fn_80128A74((void *)(arg0 - 0x34), arg1);
}

void fn_80128C5C(s32 arg0) {
    ((void (*)())fn_80125AD8)(arg0 - 0x34);
}

void fn_80128C64(s32 arg0, s32 arg1) {
    M2C_UNK fn_80128AE4(void *, s32);
    fn_80128AE4((void *)(arg0 - 0x34), arg1);
}

void fn_80128C6C(s32 arg0, s32 arg1) {
    void fn_80126108();
    fn_80126108(arg0 - 0x34, arg1);
}

void fn_80128C74(s32 arg0) {
    M2C_UNK fn_80128B54();
    fn_80128B54(arg0 - 0x34);
}

void fn_80128C7C(s32 arg0) {
    ((void (*)())fn_8012841C)(arg0 - 0x34);
}

void fn_80128C84(s32 arg0) {
    M2C_UNK fn_80128BC4();
    fn_80128BC4(arg0 - 0x34);
}

void fn_80128C8C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80128CFC();
    void *temp_r3;

    temp_r3 = ((void * (*)(s32))fn_8001787C)(0x4CC);
    if (temp_r3 != NULL) {
        fn_80128CFC(temp_r3, arg0, arg1, arg2, arg3);
    }
}
/* ---- end of moved functions (pragma state balanced) ---- */

void * fn_80128CFC(void *arg0);

M2C_UNK fn_8039E2A8(void *a, void *b, void *c);

M2C_UNK fn_801B7410(void *);

/* data (moved from auto_data/rodata_803BE900.c): fn_80125AD8's [type][kind] table, after fn_80128778's tables */
const f32 lbl_803BE900[15] = {
    6.0f, 8.0f, 10.0f,
    7.0f, 9.0f, 11.0f,
    6.0f, 8.0f, 10.0f,
    10.0f, 12.0f, 14.0f,
    18.0f, 20.0f, 22.0f
};

/* data (moved from auto_data/data_803FDAB0.c) */
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_8018E66C();
extern void fn_8019623C();
extern void fn_80196304();
extern void fn_80196388();
extern void fn_80197A58();
extern void fn_8019862C();
extern void fn_80198658();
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
extern void fn_801BE340();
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
void *lbl_803FE050[34] = {
    0, 0, (void *)fn_80128BC4, (void *)fn_8018DF0C,
    (void *)fn_803ABC64, (void *)fn_80128860, (void *)fn_803ABC6C, (void *)fn_8018E5D4,
    (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80128808, 0, 0,
    (void *)fn_80128C84, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_8018DC50,
    (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C,
    (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C,
    (void *)fn_80104208, (void *)fn_80104204, (void *)fn_801288F8, (void *)fn_80104200,
    (void *)fn_8018E66C, 0
};  /* 0x803FE050 size 0x88 */
void *lbl_803FE0D8[34] = {
    0, 0, (void *)fn_80128B54, (void *)fn_8018DF0C,
    (void *)fn_803ABC64, (void *)fn_80128244, (void *)fn_803ABC6C, (void *)fn_8018E5D4,
    (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80128138, 0, 0,
    (void *)fn_80128C74, (void *)fn_8019A3D0, (void *)fn_80128C7C, (void *)fn_8018DC50,
    (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C,
    (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80104210, (void *)fn_8010420C,
    (void *)fn_80104208, (void *)fn_80104204, (void *)fn_801285CC, (void *)fn_80104200,
    (void *)fn_8018E66C, (void *)fn_8012841C
};  /* 0x803FE0D8 size 0x88 */
void *lbl_803FE160[24] = {
    0, 0, (void *)fn_80128AE4, (void *)fn_80126034,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80125F4C, 0, 0,
    (void *)fn_80128C64, (void *)fn_8019A3D0, (void *)fn_80128C6C, (void *)fn_8018CD3C,
    (void *)fn_800F02DC, (void *)fn_80127F6C, (void *)fn_8018D578, (void *)fn_80126108
};  /* 0x803FE160 size 0x60 */
void *lbl_803FE1C0[24] = {
    0, 0, (void *)fn_80128A74, (void *)fn_8018CEA4,
    (void *)fn_803ABC64, (void *)fn_80125AD4, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_8018CC3C, 0, 0,
    (void *)fn_80128C54, (void *)fn_8019A3D0, (void *)fn_80128C5C, (void *)fn_8018CD3C,
    (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80125AD8
};  /* 0x803FE1C0 size 0x60 */
void *lbl_803FE220[22] = {
    0, 0, (void *)fn_801289F4, (void *)fn_80125924,
    (void *)fn_803ABC64, (void *)fn_80196304, (void *)fn_803ABC6C, (void *)fn_80196388,
    (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_8019623C, 0, 0,
    (void *)fn_80128C4C, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_801259E0,
    (void *)fn_800F02DC, 0
};  /* 0x803FE220 size 0x58 */
void *lbl_803FE278[22] = {
    0, 0, (void *)fn_80128984, (void *)fn_801255DC,
    (void *)fn_803ABC64, (void *)fn_8019862C, (void *)fn_803ABC6C, (void *)fn_80198658,
    (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801255A0, 0, 0,
    (void *)fn_80128C3C, (void *)fn_8019A3D0, (void *)fn_80128C44, (void *)fn_80197A58,
    (void *)fn_800F02DC, (void *)fn_80125830
};  /* 0x803FE278 size 0x58 */
void *lbl_803FE2D0[58] = {
    0, 0, (void *)fn_8012890C, (void *)fn_801A54E8,
    (void *)fn_801A54EC, (void *)fn_80125270, (void *)fn_801A5624, (void *)fn_801A5778,
    (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801A47CC, 0, 0,
    (void *)fn_80128C34, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8,
    (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_801250D4,
    (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4,
    (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C,
    (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4,
    (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4,
    (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC,
    (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801252F4, (void *)fn_80125380,
    (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC,
    (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4,
    (void *)fn_800F054C, 0
};  /* 0x803FE2D0 size 0xE8 */
