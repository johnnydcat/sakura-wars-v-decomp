/* Functions from 0x801228C0 to 0x80125000, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj803FD3A0.h"
#include "cls/Obj80406808.h"
#include "cls/Obj80406E20.h"
#include "cls/S801B3040.h"
#include "cpp/Obj80406E20.hpp"
#include "cls/S801B444C.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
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
/* Obj803FDEB0_f4C_f238: object pointed to by Obj803FDEB0_f4C.f238 (pointee struct, s52) */
#define Obj803FDEB0_f4C_f238_MEMBERS \
    u8 p0[0x2DC]; \
    f32 f2DC; \
    f32 f2E0;
typedef struct Obj803FDEB0_f4C_f238 { Obj803FDEB0_f4C_f238_MEMBERS } Obj803FDEB0_f4C_f238;
/* Obj803FDEB0_f4C: object pointed to by Obj803FDEB0.f4C (pointee struct, s52) */
#define Obj803FDEB0_f4C_MEMBERS \
    u8 p0[0x1B4]; \
    s32 f1B4; \
    u8 p1B8[0xC]; \
    f32 f1C4; \
    u8 p1C8[0x70]; \
    Obj803FDEB0_f4C_f238 *f238;
typedef struct Obj803FDEB0_f4C { Obj803FDEB0_f4C_MEMBERS } Obj803FDEB0_f4C;
/* Obj803FDF08_f4C: object pointed to by Obj803FDF08.f4C (pointee struct, s52) */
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
    Obj80406E20_f21C *f21C;
typedef struct S_ActorSubResFDC48_801228C0 { S_ActorSubResFDC48_801228C0_MEMBERS } S_ActorSubResFDC48_801228C0;
/* S_Actor_IsKind_801228C0: first parameter of Actor_IsKind */
#define S_Actor_IsKind_801228C0_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C;
typedef struct S_Actor_IsKind_801228C0 { S_Actor_IsKind_801228C0_MEMBERS } S_Actor_IsKind_801228C0;
/* Obj803FDE50: vtable lbl_803FDE50 (auto/text_801228C0.c) */
#define Obj803FDE50_MEMBERS \
    u8 p0[0x4C]; \
    Obj80406E20 *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct Obj803FDE50 { Obj803FDE50_MEMBERS } Obj803FDE50;
/* Obj803FDEB0: vtable lbl_803FDEB0 (auto/text_801228C0.c) */
#define Obj803FDEB0_MEMBERS \
    u8 p0[0x4C]; \
    Obj803FDEB0_f4C *f4C;
typedef struct Obj803FDEB0 { Obj803FDEB0_MEMBERS } Obj803FDEB0;
/* Obj803FDF08: vtable lbl_803FDF08 (auto/text_801228C0.c) */
#define Obj803FDF08_MEMBERS \
    u8 p0[0x4C]; \
    Obj803FDF08_f4C *f4C;
typedef struct Obj803FDF08 { Obj803FDF08_MEMBERS } Obj803FDF08;
/* Obj803FDF68: vtable lbl_803FDF68 (auto/text_801228C0.c) */
#define Obj803FDF68_MEMBERS \
    u8 p0[0x8C]; \
    void *f8C;
typedef struct Obj803FDF68 { Obj803FDF68_MEMBERS } Obj803FDF68;
/* S80124678_b: pointer type inferred from use (tinf): fn_80124678:b */
#define S80124678_b_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80124678_b { S80124678_b_MEMBERS } S80124678_b;
/* S80124678_c: pointer type inferred from use (tinf): fn_80124678:c */
#define S80124678_c_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80124678_c { S80124678_c_MEMBERS } S80124678_c;
/* S80124678_d: pointer type inferred from use (tinf): fn_80124678:d */
#define S80124678_d_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80124678_d { S80124678_d_MEMBERS } S80124678_d;
#include "cls/S801A67E0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj80406E20_f21C_f18 Obj80406E20_f21C_f18;
typedef struct Obj803FDF68_f8C Obj803FDF68_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj804054A0_f88 Obj804054A0_f88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFBC_fD40 T_lbl_8056FFBC_fD40;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_fBB4_f46C T_lbl_8056FFBC_fBB4_f46C;
typedef struct T_GetActorAnimationA9B8_entry T_GetActorAnimationA9B8_entry;
typedef struct T_GetActorEffectId17888_entry T_GetActorEffectId17888_entry;
typedef struct T_ActorSubResFDC48_entry T_ActorSubResFDC48_entry;
typedef struct T_fn_80122C74_entry T_fn_80122C74_entry;
typedef struct T_fn_801232D4_self T_fn_801232D4_self;
typedef struct T_fn_801232D4_actor48 T_fn_801232D4_actor48;
typedef struct T_fn_801232D4_actor49 T_fn_801232D4_actor49;
typedef struct T_fn_801232D4_lead T_fn_801232D4_lead;
typedef struct T_fn_80124588_temp_r3_2 T_fn_80124588_temp_r3_2;
typedef struct T_fn_80124678_a T_fn_80124678_a;
typedef struct T_fn_801248D0_temp_r28 T_fn_801248D0_temp_r28;
typedef struct T_801228C0_20 T_801228C0_20;
#define Obj80406E20_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj80406E20_f21C_f18 { Obj80406E20_f21C_f18_MEMBERS };
#define Obj803FDF68_f8C_MEMBERS \
    u8 p0[0x4]; \
    void *f4;
struct Obj803FDF68_f8C { Obj803FDF68_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0xBB0]; \
    u32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4; \
    u8 pBB8[0x188]; \
    struct T_lbl_8056FFBC_fD40 *fD40;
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
#define T_lbl_8056FFBC_fD40_MEMBERS \
    void *f0;
struct T_lbl_8056FFBC_fD40 { T_lbl_8056FFBC_fD40_MEMBERS };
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
#define T_fn_80122C74_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80122C74_entry { T_fn_80122C74_entry_MEMBERS };
#define T_fn_801232D4_self_MEMBERS \
    u8 p0[0x4C]; \
    struct S_ActorSubResFDC48_801228C0 *f4C; \
    u8 p50[0x10]; \
    u32 f60; \
    u8 p64[0x24]; \
    struct Obj803FD3A0 *f88; \
    u8 p8C[0xC]; \
    void *f98; \
    s32 f9C;
struct T_fn_801232D4_self { T_fn_801232D4_self_MEMBERS };
#define T_fn_801232D4_actor48_MEMBERS \
    u8 p0[0x298]; \
    f32 f298;
struct T_fn_801232D4_actor48 { T_fn_801232D4_actor48_MEMBERS };
#define T_fn_801232D4_actor49_MEMBERS \
    u8 p0[0x298]; \
    f32 f298;
struct T_fn_801232D4_actor49 { T_fn_801232D4_actor49_MEMBERS };
#define T_fn_801232D4_lead_MEMBERS \
    u8 p0[0x29C]; \
    f32 f29C; \
    f32 f2A0; \
    f32 f2A4; \
    f32 f2A8;
struct T_fn_801232D4_lead { T_fn_801232D4_lead_MEMBERS };
#define T_fn_80124588_temp_r3_2_MEMBERS \
    u8 p0[0xA4]; \
    u32 fA4; \
    u8 pA8[0x8]; \
    u32 fB0; \
    u8 pB4[0xC]; \
    f32 fC0;
struct T_fn_80124588_temp_r3_2 { T_fn_80124588_temp_r3_2_MEMBERS };
#define T_fn_80124678_a_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_80124678_a { T_fn_80124678_a_MEMBERS };
#define T_fn_801248D0_temp_r28_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    u8 p98[0x18]; \
    s32 fB0;
struct T_fn_801248D0_temp_r28 { T_fn_801248D0_temp_r28_MEMBERS };
#define T_801228C0_20_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_801228C0_20 { T_801228C0_20_MEMBERS };
extern void *lbl_803FDD68[34];
extern void *lbl_803FDDF0[24];
extern void *lbl_803FDE50[24];
extern void *lbl_803FDEB0[22];
extern void *lbl_803FDF08[24];
extern void *lbl_803FDF68[58];
M2C_UNK fn_803A1240(void *, void *, void *);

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

extern const s32 lbl_80572A5C;
extern const s32 lbl_80572A60;

extern f32 lbl_8056FF00;
extern f32 lbl_8056FF08;
extern u8 lbl_8056FF04;
extern u8 lbl_8056FF0C;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);
f32 fn_801AFD10(void *,void *,void *,s32,s32,s32);
M2C_UNK fn_801AF97C(void *,s32);

s32 fn_801CC084(s32);

void fn_801BFED8(void *, s16);

typedef struct { f32 x, y, z, w; } UnkVec4_1045;

u32 fn_801B2D10(void *, s32);

M2C_UNK fn_8018CC3C(void *);
M2C_UNK fn_801978CC();
void fn_8018CEA4(void *);

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline void ActorVt_v44(void *obj, s32 a, s32 b) { ((Obj80406E20V *) obj)->m801BE074(a, b, -1); }

s32 fn_801C113C(void *);

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_8018DC50(void *);
M2C_UNK fn_8018E600(void *);
M2C_UNK fn_8018CD3C(void *);
M2C_UNK fn_80197A08(void *);
M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);
M2C_UNK fn_8018DBE0(void *);

static inline void *GetActorAnimationA9B8(S_ActorSubResFDC48_801228C0 *owner,s32 id,s32 variant) {
if(!owner->f21C) return 0;
u32 index=fn_801B2D10(owner,id);
Obj80406E20_f21C *data=owner->f21C;
void *entry;
if(index>=((Obj80406E20_f21C_f18 *)data->f18)->f8) entry=0;
else entry=(u8*)data->f1C+index*12;
if(entry) {
if((u8)variant>=((T_GetActorAnimationA9B8_entry *)entry)->f8) return 0;
return (u8*)((T_GetActorAnimationA9B8_entry *)entry)->f0+(u8)variant*40;
}
return 0;
}

static inline s32 GetActorEffectId17888(S_ActorSubResFDC48_801228C0 *owner, s32 id, u32 n) {
    u32 index;
    Obj80406E20_f21C *data;
    void *entry;
    if (!owner->f21C) return 0;
    index = fn_801B2D10(owner, id);
    data = owner->f21C;
    if (index >= ((Obj80406E20_f21C_f18 *)data->f18)->f8) entry = 0;
    else entry = (u8 *)data->f1C + index * 12;
    if (entry) {
        if (((T_GetActorEffectId17888_entry *)entry)->f9 <= n) return 0;
        return ((T_GetActorEffectId17888_entry *)entry)->f4 + n * 12;
    }
    return 0;
}

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_801228C0 *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    Obj80406E20_f21C *table;
    void *entry;
    u32 index;
    if (!owner->f21C) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((Obj80406E20_f21C_f18 *)table->f18)->f8) entry = NULL;
    else entry = (u8 *)table->f1C + index * 12;
    if (entry) {
        if (((T_ActorSubResFDC48_entry *)entry)->f9 == 0) return 0;
        return ((T_ActorSubResFDC48_entry *)entry)->f4;
    }
    return 0;
}

extern T_lbl_8056FF88 *lbl_8056FF88;

static inline BOOL Actor_IsKind(void *arg0, s32 kind) {
    return fn_801C113C(((S_Actor_IsKind_801228C0 *)arg0)->f4C) == kind;
}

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

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

void fn_800F0D20(void);

s32 fn_800F6B98(void);

void fn_800F6E6C(s32 arg0);

M2C_UNK fn_801A3E10(void *a);
M2C_UNK fn_8039E338(void *a, void *b, void *c);

void fn_80104200(void);

void fn_80104204(void);

void fn_80104208(void);

void fn_8010420C(void);

void fn_80104214(void);

void fn_80104218(void);

void fn_8010421C(void);

void fn_80104220(void);

void fn_80104224(void);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801B3040(void *, s32, s32);

f32 fn_800B4758(s32);

void * fn_8011A4D4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5);

void fn_8011A72C(void *arg0, void *arg1, s32 arg2);

void fn_8011AFD0(void *arg0, f32 arg1);

void *fn_801228C0(void *arg0) {
    M2C_UNK fn_801A3E10(void *a);
    fn_801A3E10(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDF68);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDF68) + 0x38;
    return arg0;
}

s32 fn_80122904(Obj803FDF68 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8001787C(s32);
    void *fn_80122AB0(void *arg0);
    void *fn_80122B4C(void *arg0);
    void *fn_80122BE0(void *arg0);
    void *fn_80123088(Obj803FDDF0 *arg0);
    void *fn_801247D4(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);
    s32 fn_801C113C(void *);
    M2C_UNK fn_801B41DC(s32, s32);
    M2C_UNK fn_801B4214(s32, s32);
    void *p;
    s32 flag;

    flag = fn_801C113C(arg0) == 1;
    if (flag && ((Obj803FDF68_f8C *)arg0->f8C)->f4 == arg0) {
        if (arg1 == 7 || arg1 == 14 || arg1 == 0x18) {
            fn_801B41DC((s32) arg0, 0x283C);
        } else {
            fn_801B4214((s32) arg0, 0x283C);
        }
    }
    switch (arg1) {
    case 7:
        p = fn_8001787C(0x64);
        if (p != NULL) p = ((void * (*)(void *, void *, s32, s32, s32))fn_80122AB0)(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 9:
        p = fn_8001787C(0x70);
        if (p != NULL) p = ((void * (*)(void *, void *, s32, s32, s32))fn_80122B4C)(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    case 14:
        flag = fn_801C113C(arg0) == 0;
        if (flag) {
            p = fn_8001787C(0x8C);
            if (p != NULL) p = ((void * (*)(void *, void *, s32, s32, s32))fn_80122BE0)(p, arg0, arg1, arg2, arg3);
        } else {
            p = fn_8001787C(0xA0);
            if (p != NULL) p = ((void * (*)(void *, void *, s32, s32, s32))fn_80123088)(p, arg0, arg1, arg2, arg3);
        }
        return (s32) p;
    case 15:
        p = fn_8001787C(0xA4);
        if (p != NULL) p = fn_801247D4(p, arg0, arg1, arg2, arg3);
        return (s32) p;
    }
    return 0;
}

void fn_80122AAC(void) {
    M2C_UNK fn_801BC2B8();
    fn_801BC2B8();
}

void *fn_80122AB0(void *arg0) {
    M2C_UNK fn_801978CC();
    fn_801978CC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDEB0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDEB0) + 0x38;
    return arg0;
}

void fn_80122AF4(Obj803FDEB0 *arg0) {
    M2C_UNK fn_8019862C();
    Obj803FDEB0_f4C_f238 *temp_r3;
    Obj803FDEB0_f4C *temp_r4;

    fn_8019862C();
    temp_r4 = arg0->f4C;
    if ((s32) temp_r4->f1B4 == 0xC) {
        temp_r3 = temp_r4->f238;
        temp_r4->f1C4 = (f32) (temp_r4->f1C4 * (temp_r3->f2E0 / temp_r3->f2DC));
    }
}

void *fn_80122B4C(void *arg0) {
    M2C_UNK fn_801963BC();
    fn_801963BC();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDF08);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDF08) + 0x38;
    return arg0;
}

void fn_80122B90(Obj803FDF08 *arg0) {
    M2C_UNK fn_8019667C();
    Obj803FDF08_f4C *temp_r3;

    fn_8019667C();
    if (Actor_IsKind(arg0, 0)) {
        temp_r3 = arg0->f4C;
        temp_r3->fB0 = (s32) (temp_r3->fB0 | 0x08000000);
    }
}

void *fn_80122BE0(void *arg0) {
    M2C_UNK fn_8018C9F0(void *);

    fn_8018C9F0(arg0);
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803FDE50);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803FDE50) + 0x38;
    *(s32 *)((char *)arg0 + 0x88) = 0;
    return arg0;
}

void fn_80122C2C(Obj803FDE50 *arg0) {
    ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x13);
    fn_8018CC3C(arg0);
}

void * fn_80123088(Obj803FDDF0 *arg0);

void fn_80124424(M2C_UNK arg0, Vec4 *arg1);

void fn_80124588(s32 arg0, s32 arg1);

M2C_UNK fn_80124678(Obj803FDDF0 *arg0);

void * fn_801247D4(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4);

void * fn_80125000(void *arg0);

M2C_UNK fn_801B7410(void *);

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
typedef struct T_fn_80122C74_weights_e0 {
    f32 f0;
    u8 pad4[0x8];
} T_fn_80122C74_weights_e0;

typedef struct T_fn_80122C74_weights {
    T_fn_80122C74_weights_e0 f0[1];
} T_fn_80122C74_weights;
void fn_80122C74(Obj803FDE50 *arg0) {
M2C_UNK fn_801AF97C(void*,s32); f32 fn_801AFD10(void*,void*,void*,s32,s32,s32);
M2C_UNK fn_801AF724(void*,s32,s32,s32,s32,f32,f32,f32);
u32 fn_801B2D10(void*,s32); void *fn_801B3700(void*,s32,s32,s32);
M2C_UNK fn_801B3040(void*,s32,s32); M2C_UNK fn_801B444C(void*,s32,f32);
f32 fn_80377728(void*,void*);
M2C_UNK fn_8039EBA4(void*); M2C_UNK fn_8039E338(void*,void*,void*); M2C_UNK fn_8039E270(void*,void*);
extern s32 lbl_8056FFBC;
extern T_lbl_8056FF88 *lbl_8056FF88;
f32 mat[12]; union {f32 f[4]; s32 i[4];} v;
const u8 *points,*weights,*base=(const u8*)lbl_803BDAA0;
void **list; u32 count; void *manager; s32 resource; u32 i; void *actor;
Obj80406E20 *owner; void *entry; void *table; void *effect; u32 index; s32 region,key;
f32 c31,c30,c29,c28; f64 farLimit; f32 c26; f64 nearLimit; f32 c24,c23,c22,c21,value,height; f32 distance; f32 result;
count=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0; list=(void**)(lbl_8056FFBC+0xBB4);
manager=lbl_8056FF88 ? lbl_8056FF88->f88:NULL;
if(!manager) return;
owner=arg0->f4C; key=arg0->f60+0x1B;
if(!owner->f21C)resource=0;
else {
index=fn_801B2D10(owner,key);
table=owner->f21C;
if(index>=((T_801228C0_20 *)((Obj80406E20_f21C *)table)->f18)->f8)entry=NULL;
else entry=(u8*)((Obj80406E20_f21C *)table)->f1C+index*12;
if(entry) {if(!((T_fn_80122C74_entry *)entry)->f9)resource=0;else resource=((T_fn_80122C74_entry *)entry)->f4;} else resource=0;
}
fn_801AF97C(manager,0);
points=base+0x6C8; weights=base+0x678;
s32 p0=8,p1=0x18,p2=0x28;
c21=0.0700000003f;c24=0.5f;c22=M2C_FIELD(points,f32*,p0);c23=M2C_FIELD(points,f32*,p1);c26=M2C_FIELD(points,f32*,p2);
nearLimit=lbl_8056FF00;farLimit=lbl_8056FF08;c28=0.0500000007f;c21=0.0700000003f;c29=0.0f;c30=20.0f;c31=170.0f;
for(i=0;i<count;list++,i++){
actor=*list;
if((u32)arg0->f60==1){
fn_80377728((void*)(base+0x6B8),(u8*)actor+0xBC);
value=(((T_fn_80122C74_weights *)weights)->f0[arg0->f60].f0);
value+=c21*fn_80377728((u8*)actor+0xBC,(void*)(base+0x6B8));
}else{
if((s8)lbl_8056FF04==0){lbl_8056FF04=1;lbl_8056FF00=nearLimit=c24*(c22+c23);}
if((s8)lbl_8056FF0C==0){lbl_8056FF0C=1;lbl_8056FF08=farLimit=c24*(c23+c26);}
height=((S801B444C *)actor)->f264;
distance=fn_80377728((u8*)arg0->f4C+0xBC,(u8*)actor+0xBC)-height;
if(distance<(f32)nearLimit)region=0;else if(distance<(f32)farLimit)region=1;else region=2;
value=M2C_FIELD(weights,f32*,arg0->f60*12+region*4);
value+=c28*fn_80377728((u8*)actor+0xBC,(void*)(points+region*16));
}
result=fn_801AFD10(manager,arg0->f4C,actor,0,arg0->f60,1);
fn_801AF724(manager,arg0->f4C->f90,((S801B444C *)actor)->f90,0,1,value,result,0.0f);
if(arg0->f60) fn_801B444C(actor,arg0->f60+0x2773,value);
if(resource){
effect=fn_801B3700(arg0->f4C,resource,arg0->f60+0x2774,0);
if(effect){
((S801B3040 *)effect)->fFC = value;
if(((S801B444C *)actor)->f94==2000 || ((S801B444C *)actor)->f94==2001){
fn_8039EBA4(mat);
v.i[0]=0;v.i[1]=0;v.i[2]=0;v.i[3]=0;
v.f[0]=c29;v.f[1]=c30;v.f[2]=c31;
fn_8039E338(mat,mat,&v);fn_8039E270((u8*)effect+0x114,mat);
((S801B3040 *)effect)->fE8|=2;
}else fn_801B3040(effect,((S801B444C *)actor)->f90,-1);
}
}
}
}
#pragma fp_contract reset
#pragma global_optimizer reset

void fn_80123058(void) {
    ((void (*)(void))fn_8018CEA4)();
}

void fn_8012305C(Obj803FDE50 *arg0, s32 arg1) {
    if (arg1 == 0x30) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x13, 1, -1);
    }
}

void *fn_80123088(Obj803FDDF0 *arg0) {
    M2C_UNK fn_8018C9F0(void *);
    M2C_UNK fn_8037EEDC(s32, s32, s32);

    fn_8018C9F0(arg0);
    arg0->f10 = ((u8 *)lbl_803FDDF0);
    arg0->f34 = ((u8 *)lbl_803FDDF0) + 0x38;
    fn_8037EEDC((s32) arg0 + 0x88, 0, 0x14);
    arg0->f9C = 0;
    return arg0;
}

typedef struct T_fn_801230E4_p {
    u8 pad0[0x88];
    Obj80406E20V * f88;
} T_fn_801230E4_p;
void fn_801230E4(Obj803FDDF0 *arg0) {
    u8 *p;
    s32 i;

    fn_801B3A84((s32)arg0->f4C, 0x2710);
    fn_801B3A84((s32)arg0->f4C, 0x271A);
    fn_801B3A84((s32)arg0->f4C, 0x2724);
    fn_801B3A84((s32)arg0->f4C, 0x272E);
    fn_801B3A84((s32)arg0->f4C, 0x2738);
    fn_801B3A84((s32)arg0->f4C, 0xC350);
    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        if (((T_fn_801230E4_p *)p)->f88 != 0) {
            ((T_fn_801230E4_p *)p)->f88->m800074F8();
            ((T_fn_801230E4_p *)p)->f88 = 0;
        }
        p += 4;
    }
    fn_8018CC3C(arg0);
}
void fn_801231B4(void *arg0) {
    ((Obj80406E20V *)((Obj803FDDF0 *)arg0)->f4C)->m801BE0F0(0x1A);
    fn_8018CD3C(arg0);
}
typedef struct T_fn_801231FC_p {
    u8 pad0[0x88];
    union { Obj80406E20V * f88; void * f88_pvoid; };
} T_fn_801231FC_p;
void fn_801231FC(Obj803FDDF0 *arg0) {
    M2C_UNK fn_80124678(Obj803FDDF0 *);
    extern T_lbl_8056FF68 *lbl_8056FF68;
    Obj80406E20V *obj;
    void *p;
    s32 i;
    s32 n;

    p = arg0;
    for (i = 0; i < 5; i++) {
        obj = ((T_fn_801231FC_p *)p)->f88;
        if (obj != NULL && (((Obj804054A0_f88 *)obj)->f4 & 0x08000000)) {
            if (obj != NULL) {
                obj->m800074F8();
                ((T_fn_801231FC_p *)p)->f88_pvoid = NULL;
            }
        }
        p = (char *) p + 4;
    }
    if ((lbl_8056FF68->f0 == 1) && (lbl_8056FF68->fC == 1) && ((u32)arg0->f60 == 4)) {
        n = arg0->f9C + 1;
        arg0->f9C = n;
        if (n == 0x31) {
            fn_80124678(arg0);
        }
    }
    fn_8018CEA4(arg0);
}
#pragma push
#pragma optimization_level 4
/* fn_801232D4 (d8x): every role has its own variable (case 48 / case 49 suffixes, one `owner` per assignment); the
 * declaration order below was solved with the exact allocator simulator against the target's registers (first
 * declared = coloured first among the named locals). n48/actors48/slot48 stay one-member structs (late-numbered
 * webs), and `cnt=(u32)(s32)cnt;` keeps the self->0x60 load a named (low-numbered) node so the lbl_8056FFBC base is
 * coloured before it. No code is generated for any of this. */
typedef struct T_fn_801232D4_v {
    u8 pad0[0x88];
    void* f88;
} T_fn_801232D4_v;

typedef struct T_fn_801232D4_f98 {
    u8 pad0[0xF8];
    s32 fF8;
    s32 fFC;
    u8 pad100[0x4];
    s32 f104;
} T_fn_801232D4_f98;

typedef struct T_fn_801232D4_v_2 {
    u8 pad0[0x298];
    f32 f298;
} T_fn_801232D4_v_2;

typedef struct T_fn_801232D4_effect48 {
    u8 pad0[0x100];
    s32 f100;
    u8 pad104[0x4];
    s32 f108;
} T_fn_801232D4_effect48;

typedef struct T_fn_801232D4_effect49 {
    u8 pad0[0xE8];
    u32 fE8;
} T_fn_801232D4_effect49;
typedef struct T_fn_801232D4_f88 {
    u8 pad0[0x50];
    u32 f50;
    u8 pad54[0xA4];
    s32 fF8;
} T_fn_801232D4_f88;
void fn_801232D4(void *arg0,s32 event){
s32 fn_801C1A10(void*);
void fn_80124424(M2C_UNK,Vec4*);void fn_80124588(s32,s32);
M2C_UNK fn_801B3040(void*,s32,s32);
M2C_UNK fn_801B417C(s32,s32);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801B4100(s32,s32,s32);
M2C_UNK fn_8001B6A0(void*,s32,s32,s32,s32);
s32 fn_8039E0C4(f32,f32);
M2C_UNK fn_8039EBA4(void*);
M2C_UNK fn_8039E338(void*,void*,void*);
EffectStep232D4 steps[2];
f32 matrix[12];
EffectStep232D4 step;
Vec4 directionA,directionB;
UnkVec4_1045 position;
s32 variant49; s32 special; Obj803FD3A0 *effect49; S_ActorSubResFDC48_801228C0 *owner48; s32 nextVariant; void *owner48b; s32 anim48; u8 *slot49; void *owner49b; s32 kind49; T_lbl_8056FFBC_fD40 *manager; s32 check; s32 anim49; u32 total; s32 kind; s32 action; s32 kind48; S_ActorSubResFDC48_801228C0 *owner49d; s32 variant48; u32 n49; void *lead; u32 i; S_ActorSubResFDC48_801228C0 *owner49; void **actors49; s32 action49; u32 j; S_ActorSubResFDC48_801228C0 *owner49c; void *actor48; void *actor49; s32 action48; struct {void **v;} actors48; struct {u8 *v;} slot48; struct {u32 v;} n48; void *self=arg0; u32 actorIndex; s32 res49; void *effect48; s32 res48; s32 resource; S801B3040 *effect; u32 cnt; 
f32 value;
special=fn_801C1A10(((T_fn_801232D4_self *)self)->f4C)==1;
switch (event) {
case 44:
kind=0x45;if(special)kind=0x43;
resource=ActorSubResFDC48((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind);
effect=(S801B3040 *)fn_801B3700(((T_fn_801232D4_self *)self)->f4C,resource,0x2710,0);
if(effect)fn_801B3040(effect,((T_fn_801232D4_self *)self)->f4C->f90,-1);
resource=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind, 1);
effect=(S801B3040 *)fn_801B3700(((T_fn_801232D4_self *)self)->f4C,resource,0x271a,0);
if(effect){fn_801B3040(effect,((T_fn_801232D4_self *)self)->f4C->f90,-1);effect->fE8|=16;}
check=fn_801CC084(((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94)==3;
if(!check)fn_80124588((s32)self,special);
fn_801B417C(((s32)((T_fn_801232D4_self *)self)->f4C),0x29cc);return;
case 45:
effect=(S801B3040 *)(void*)fn_801B4334(((s32)((T_fn_801232D4_self *)self)->f4C),0x271a);
if(effect){
effect->fE8&=~16;
if(special)fn_8001B6A0((u8*)effect+0x14,-1,0,2,lbl_80572A5C);
fn_801B4074(((s32)((T_fn_801232D4_self *)self)->f4C),0x271a,0x19a,1);
}return;
case 46:
kind=0x45;if(special)kind=0x43;
if(special){fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x2710);fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x271a);}
resource=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind, 2);
effect=(S801B3040 *)fn_801B3700(((T_fn_801232D4_self *)self)->f4C,resource,0x2724,0);
if(effect)fn_801B3040(effect,((T_fn_801232D4_self *)self)->f4C->f90,-1);
resource=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind, 3);
effect=(S801B3040 *)fn_801B3700(((T_fn_801232D4_self *)self)->f4C,resource,0x272e,0);
if(effect){fn_801B3040(effect,((T_fn_801232D4_self *)self)->f4C->f90,-1);effect->fE8|=16;}
action=0x3d;if(special)action=0x16;
fn_801B4100(((s32)((T_fn_801232D4_self *)self)->f4C),action,0x190);
fn_801B4074(((s32)((T_fn_801232D4_self *)self)->f4C),action,0x1a4,1);
fn_801B417C(((s32)((T_fn_801232D4_self *)self)->f4C),0x29cc);return;
case 47:
effect=(S801B3040 *)(void*)fn_801B4334(((s32)((T_fn_801232D4_self *)self)->f4C),0x272e);
if(effect){
effect->fE8&=~16;
if(special)fn_8001B6A0((u8*)effect+0x14,-1,0,2,lbl_80572A60);
fn_801B4074(((s32)((T_fn_801232D4_self *)self)->f4C),0x272e,0x1ae,1);
}return;
case 48:
((T_fn_801232D4_self *)self)->f9C=0;
kind48=0x45;if(special)kind48=0x43;
anim48=0x46;if(special)anim48=0x44;
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x2710);
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x271a);
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x2724);
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x272e);
res48=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind48, 4);
effect48=fn_801B3700(((T_fn_801232D4_self *)self)->f4C,res48,0x2738,0);
if(effect48)fn_801B3040(effect48,((T_fn_801232D4_self *)self)->f4C->f90,-1);
if(special){fn_80124424((s32)self,&directionA);((T_fn_801232D4_self *)self)->f4C->fF0=fn_8039E0C4(directionA.x,directionA.z);}
owner48=((T_fn_801232D4_self *)self)->f4C;owner48->fA4|=0x2000000;owner48->fB0|=0x40;
n48.v=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;actors48.v=(void**)(lbl_8056FFBC+0xbb4);
slot48.v=(u8*)self;i=0;variant48=0;
do{
nextVariant=variant48+1;actor48=actors48.v[i%n48.v];
steps[0].animation=GetActorAnimationA9B8((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), anim48, (s32)((u8)variant48));
steps[0].effect=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind48, 5);
steps[0].time=0.0f;steps[0].rate=0.0f;steps[0].mode=0;steps[0].scale=50.0f;steps[0].flags=0;
steps[1].animation=GetActorAnimationA9B8((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), anim48, (s32)((u8)nextVariant));
steps[1].effect=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind48, 6);
steps[1].time=10.0f;steps[1].rate=0.0f;steps[1].mode=1;
if(special)value=32.0f;else value=40.0f;steps[1].scale=value;
steps[1].flags=0;
effect48=fn_8001787C(0x124);if(effect48)effect48=fn_8011A4D4(effect48,((s32)((T_fn_801232D4_self *)self)->f4C),actor48,i+0x4e20,0,i);
((T_fn_801232D4_v *)slot48.v)->f88=effect48;
fn_8011A72C(effect48,steps,2);
((T_fn_801232D4_f88 *)((T_fn_801232D4_v *)slot48.v)->f88)->fF8=0xc350;
value=((T_fn_801232D4_actor48 *)actor48)->f298;fn_8011AFD0(((T_fn_801232D4_v *)slot48.v)->f88,value);
((T_fn_801232D4_f88 *)((T_fn_801232D4_v *)slot48.v)->f88)->f50|=4;
i++;variant48+=2;slot48.v+=4;
}while(i<4);
steps[0].animation=GetActorAnimationA9B8((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), anim48, 9);
steps[0].effect=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind48, 6);
steps[0].time=60.0f;steps[0].rate=0.0f;steps[0].mode=1;
if(special)value=32.0f;else value=40.0f;steps[0].scale=value;
steps[0].flags=0;
effect48=fn_8001787C(0x124);
if(effect48){owner48b=((T_fn_801232D4_self *)self)->f4C;res48=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)owner48b, kind48, 8);effect48=fn_8011A4D4(effect48,(s32)owner48b,actors48.v[4%n48.v],0x4e24,res48,4);}
((T_fn_801232D4_self *)self)->f98=effect48;fn_8011A72C(effect48,steps,1);
((T_fn_801232D4_f98 *)((T_fn_801232D4_self *)self)->f98)->fF8=0xc350;
fn_8011AFD0(((T_fn_801232D4_self *)self)->f98,((T_fn_801232D4_v_2 *)actors48.v[4%n48.v])->f298);
effect48=((T_fn_801232D4_self *)self)->f98;((T_fn_801232D4_effect48 *)effect48)->f100=0x1b;((T_fn_801232D4_effect48 *)effect48)->f108=1;
res48=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind48, 9);((T_fn_801232D4_f98 *)((T_fn_801232D4_self *)self)->f98)->fFC=res48;
ActorVt_v44(((T_fn_801232D4_self *)self)->f4C,0x1a,1);
((T_fn_801232D4_f98 *)((T_fn_801232D4_self *)self)->f98)->f104=0xe;
action48=0x3d;if(special)action48=0x16;
fn_801B4100(((s32)((T_fn_801232D4_self *)self)->f4C),action48,0x190);
fn_801B4100(((s32)((T_fn_801232D4_self *)self)->f4C),action48,0x1a4);
fn_801B4074(((s32)((T_fn_801232D4_self *)self)->f4C),action48,0x1b8,1);
fn_801B417C(((s32)((T_fn_801232D4_self *)self)->f4C),0x29cc);return;
case 49:
kind49=0x45;if(special)kind49=0x43;
anim49=0x46;if(special)anim49=0x44;
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x2710);
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x271a);
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x2724);
fn_801B3A84(((s32)((T_fn_801232D4_self *)self)->f4C),0x272e);
if(special){fn_80124424((s32)self,&directionB);((T_fn_801232D4_self *)self)->f4C->fF0=fn_8039E0C4(-directionB.x,-directionB.z);}
owner49=((T_fn_801232D4_self *)self)->f4C;owner49->fA4|=0x2000000;owner49->fB0|=0x40;
n49=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;actors49=(void**)(lbl_8056FFBC+0xbb4);cnt=((T_fn_801232D4_self *)self)->f60;cnt=(u32)(s32)cnt;total=cnt+1; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
slot49=(u8*)self;j=0;variant49=1;
for(;j<total;variant49+=2,slot49+=4,j++){
actorIndex=(j%n49)*4;actor49=M2C_FIELD(actors49,void**,actorIndex);
step.animation=GetActorAnimationA9B8((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), anim49, (s32)((u8)variant49));
step.effect=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind49, 6);
if(special)value=0.0f;else value=10.0f;step.time=value;
step.rate=0.0f;step.mode=1;step.scale=32.0f;step.flags=0;
effect49=(Obj803FD3A0 *)fn_8001787C(0x124);
if(effect49){owner49b=((T_fn_801232D4_self *)self)->f4C;if((s32)j==0)res49=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)owner49b, kind49, 7);else res49=0;
effect49=(Obj803FD3A0 *)fn_8011A4D4(effect49,(s32)owner49b,M2C_FIELD(actors49,void**,actorIndex),j+0x4e20,res49,((s32)((T_fn_801232D4_self *)self)->f60));}
((T_fn_801232D4_self *)slot49)->f88=effect49;fn_8011A72C(effect49,&step,1);
((T_fn_801232D4_self *)slot49)->f88->fF8=0xc350;
value=((T_fn_801232D4_actor49 *)actor49)->f298;fn_8011AFD0(((T_fn_801232D4_self *)slot49)->f88,value);
((T_fn_801232D4_self *)slot49)->f88->f50|=4;
}
effect49=(Obj803FD3A0 *)((T_fn_801232D4_self *)self)->f88;effect49->f100 = 0x19;effect49->f108 = 1;
res49=GetActorEffectId17888((S_ActorSubResFDC48_801228C0 *)(((T_fn_801232D4_self *)self)->f4C), kind49, 9);
((T_fn_801232D4_self *)self)->f88->fFC=res49;
((T_fn_801232D4_self *)self)->f88->f104=total+9;
action49=0x3d;if(special)action49=0x16;
fn_801B4100(((s32)((T_fn_801232D4_self *)self)->f4C),action49,0x190);
fn_801B4100(((s32)((T_fn_801232D4_self *)self)->f4C),action49,0x1a4);
fn_801B4074(((s32)((T_fn_801232D4_self *)self)->f4C),action49,0x1c2,1);
manager=((T_lbl_8056FFBC *)lbl_8056FFBC)->fD40;if(manager)lead=manager->f0;else lead=0;
effect49=(Obj803FD3A0 *)(void*)fn_801B4334(((s32)((T_fn_801232D4_self *)self)->f4C),action49);
if(lead&&effect49){
fn_801C8D28(lead);
position.x=((T_fn_801232D4_lead *)lead)->f29C;position.y=((T_fn_801232D4_lead *)lead)->f2A0;position.z=((T_fn_801232D4_lead *)lead)->f2A4;position.w=((T_fn_801232D4_lead *)lead)->f2A8;
if(!special)position.y-=159.0f;
owner49c=((T_fn_801232D4_self *)self)->f4C;
owner49c->fBC=position.x;owner49c->fC0=position.y;owner49c->fC4=position.z;owner49c->fC8=position.w;
owner49c->fA4|=0x2000000;owner49c->fB0|=0x40;
owner49d=((T_fn_801232D4_self *)self)->f4C;owner49d->fEC=0;owner49d->fF0=0;owner49d->fF4=0;
owner49d->fA4|=0x2000000;owner49d->fB0|=0x40;
fn_8039EBA4(matrix);fn_8039E338(matrix,matrix,&position);
effect49->f144 = 0;fn_8039E270((u8*)effect49+0x114,matrix);((T_fn_801232D4_effect49 *)effect49)->fE8|=2;
}
fn_801B417C(((s32)((T_fn_801232D4_self *)self)->f4C),0x29cc);
}
}
#pragma pop

typedef struct Vec4Words { u32 w[sizeof(Vec4) / 4]; } Vec4Words; /* Vec4 as words: C++ would copy it member by member */
void fn_80124424(M2C_UNK arg0, Vec4 *arg1) {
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

typedef struct T_fn_80124588_deref_var_r31 {
    u8 pad0[0x94];
    s32 f94;
} T_fn_80124588_deref_var_r31;
void fn_80124588(s32 arg0, s32 arg1) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;

    f32 temp_f31;
    f32 temp_f30 = 530.0f;
    void **var_r31;
    s32 temp_r3;
    u32 temp_r30;
    u32 var_r29;
    void *temp_r3_2;

    temp_f31 = 300.0f;
    var_r29 = 0U;
    temp_r30 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0;
    var_r31 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
    while (var_r29 < temp_r30) {
        temp_r3 = fn_801CC084(((T_fn_80124588_deref_var_r31 *)(*var_r31))->f94);
        if ((temp_r3 != 0) && (temp_r3 != 3)) {
            if (arg1 != 0) {
                temp_r3_2 = *var_r31;
                ((T_fn_80124588_temp_r3_2 *)temp_r3_2)->fC0 = (f32) (((T_fn_80124588_temp_r3_2 *)temp_r3_2)->fC0 + temp_f30);
            } else {
                temp_r3_2 = *var_r31;
                ((T_fn_80124588_temp_r3_2 *)temp_r3_2)->fC0 = (f32) (((T_fn_80124588_temp_r3_2 *)temp_r3_2)->fC0 + temp_f31);
            }
            temp_r3_2 = *var_r31;
            ((T_fn_80124588_temp_r3_2 *)temp_r3_2)->fA4 |= 0x02000000;
            ((T_fn_80124588_temp_r3_2 *)temp_r3_2)->fB0 |= 0x40;
        }
        var_r31++;
        var_r29++;
    }
}

M2C_UNK fn_80124678(Obj803FDDF0 *arg0) {
s32 fn_801B4334(s32, s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *a, void *b, void *c);
M2C_UNK fn_8039E270(void *, void *);
extern s32 lbl_8056FFBC;

f32 mat[12];
f32 a[4], b[4], c[4], d[4];
R_fn_801B4334 *obj;
s32 type;
obj = (R_fn_801B4334 *)(void *)fn_801B4334((s32)arg0->f4C,0x3D);
if (obj != NULL) {
fn_8039E28C(mat);
type = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4->f94;
switch (type) {
case 2000: case 2001: case 2002: break;
case 2005: case 2006:
((T_fn_80124678_a *)a)->f8 = 0;
((T_fn_80124678_a *)a)->f0 = 0;
((T_fn_80124678_a *)a)->f4 = 0;
((T_fn_80124678_a *)a)->fC = 0;
a[2] = -180.0f;
fn_8039E338(mat,mat,a);
break;
case 2007: case 2008:
((S80124678_b *)b)->f8 = 0;
((S80124678_b *)b)->f0 = 0;
((S80124678_b *)b)->f4 = 0;
((S80124678_b *)b)->fC = 0;
b[2] = -280.0f;
fn_8039E338(mat,mat,b);
break;
case 2003: case 2009:
((S80124678_c *)c)->f8 = 0;
((S80124678_c *)c)->f0 = 0;
((S80124678_c *)c)->f4 = 0;
((S80124678_c *)c)->fC = 0;
c[2] = -380.0f;
fn_8039E338(mat,mat,c);
break;
default:
((S80124678_d *)d)->f4 = 0;
((S80124678_d *)d)->f0 = 0;
((S80124678_d *)d)->f8 = 0;
((S80124678_d *)d)->fC = 0;
d[1] = 140.0f;
fn_8039E338(mat,mat,d);
break;
}
fn_8039E270((u8 *)obj+0x114,mat);
obj->fE8 |= 2;
}
}

void fn_801247D0(void) {

}

void *fn_801247D4(void *arg0, void *unused1, s32 unused2, s32 unused3, s32 unused4) {
    M2C_UNK fn_8018D934(void *);
    s32 fn_801C113C(void *);
    BOOL one;

    fn_8018D934(arg0);
    ((Obj803FDD68 *)arg0)->f10 = ((u8 *)lbl_803FDD68);
    ((Obj803FDD68 *)arg0)->f34 = ((u8 *)lbl_803FDD68) + 0x38;
    one = fn_801C113C(((Obj803FDD68 *)arg0)->f4C) == 1;
    if (one) {
        ((Obj803FDD68 *)arg0)->f68 = (void *)(tbl0.t);
        ((Obj803FDD68 *)arg0)->f6C = 5;
        ((Obj803FDD68 *)arg0)->f70 = (void *)tbl1;
        ((Obj803FDD68 *)arg0)->f74 = 0x34;
        ((Obj803FDD68 *)arg0)->f78 = (void *)tbl2;
        ((Obj803FDD68 *)arg0)->f7C = (void *)tbl3;
    }
    return arg0;
}

void fn_80124870(Obj803FDD68 *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        ((Obj80406E20V *)arg0->f4C)->m801BE0F0(0x1C);
    }
    fn_8018DC50(arg0);
}

void fn_801248D0(void *arg0) {
    s32 fn_801CC084(s32);
    extern s32 lbl_8056FFBC;
    u32 temp_r31;
    void **var_r30;
    u32 var_r29;
    void *temp_r28;
    s32 flag;

    flag = (fn_801CC084(((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB4->f94) - 3) == 0;
    if (flag) {
        var_r29 = 0;
        temp_r31 = ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->fBB0;
        var_r30 = (void **) ((u8 *) lbl_8056FFBC + 0xBB4);
        while (var_r29 < temp_r31) {
            temp_r28 = *var_r30;
            flag = (fn_801CC084(((T_fn_801248D0_temp_r28 *)temp_r28)->f94) - 3) == 0;
            if (!flag) {
                ((T_fn_801248D0_temp_r28 *)temp_r28)->fB0 |= 1;
            }
            var_r30++;
            var_r29++;
        }
    }
}

void fn_80124978(void *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        fn_801248D0(arg0);
    }
}

void fn_801249C0(Obj803FDD68 *arg0) {
    if (Actor_IsKind(arg0, 1)) {
        ((Obj80406E20V *)arg0->f4C)->m801BE074(0x1C, 1, -1);
    }
}

void fn_80124A20(Obj803FDD68 *arg0) {
    M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
    f32 fn_801AFD10(void *, void *, void *, s32, s32, s32);
    s32 fn_801C113C(void *);
    M2C_UNK fn_8018E66C(void *);
    s32 fn_80381544(f32);
    f32 fn_80381560(s32);
    f32 fn_8039DF9C(f32, f32);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern s32 lbl_8056FFBC;
    extern const f32 lbl_803BE198[][5];
    
    s32 xi;
    s32 zi;
    void **list;
    u32 count;
    void *obj;
    u32 i;
    void *actor;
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
    fn_8018E66C(arg0);
    c = fn_801C113C(arg0->f4C) == 1;
    if (c) return;
    count = ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0;
    list = (void **) (lbl_8056FFBC + 0xBB4);
    if ((void *) lbl_8056FF88 != NULL) {
        obj = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f88;
    } else {
        obj = NULL;
    }
    if (obj == NULL) return;
    for (i = 0; i < count; list++, i++) {
        actor = *list;
        distance = fn_801AFD10(obj, arg0->f4C, actor, 1, 0, 1);
        xi = fn_80381544((70.0f + ((S801A67E0 *)actor)->fBC) / 28.0f);
        if (xi > 4) xi = 4;
        if (xi < 0) xi = 0;
        zi = fn_80381544((70.0f + ((S801A67E0 *)actor)->fC4) / 28.0f);
        if (zi > 4) zi = 4;
        if (zi < 0) zi = 0;
        base = lbl_803BE198[xi][zi];
        x = 28.0f * fn_80381560(xi) - 56.0f;
        z = 28.0f * fn_80381560(zi) - 56.0f;
        a = 0.0500000007f * fn_8039DF9C(x - ((S801A67E0 *)actor)->fBC, z - ((S801A67E0 *)actor)->fC4);
        fn_801AF724(obj, ((Obj80406808 *)arg0->f4C)->f90, ((S801A67E0 *)actor)->f90, 1, 1,
            base + a, distance, 0.0f);
        a = 0.0199999996f * fn_8039DF9C(((S801A67E0 *)actor)->fBC, ((S801A67E0 *)actor)->fC4);
        fn_801AF724(obj, ((Obj80406808 *)arg0->f4C)->f90, ((S801A67E0 *)actor)->f90, 1, 1,
            82.0f + a, 0.0f, 0.0f);
    }
}

M2C_UNK fn_80124CA0(void *arg0, s32 arg1) {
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

M2C_UNK fn_80124D18(void *arg0, s32 arg1) {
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

M2C_UNK fn_80124D88(void *arg0, s32 arg1) {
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

M2C_UNK fn_80124DF8(void *arg0, s32 arg1) {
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

M2C_UNK fn_80124E68(void *arg0, s32 arg1) {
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

M2C_UNK fn_80124ED8(void *arg0, s32 arg1) {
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

void fn_80124F48(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124CA0(void *, s32);
    fn_80124CA0((void *)(arg0 - 0x34), arg1);
}

void fn_80124F50(s32 arg0) {
    void fn_80122AAC(s32);
    fn_80122AAC(arg0 - 0x34);
}

void fn_80124F58(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124D18(void *, s32);
    fn_80124D18((void *)(arg0 - 0x34), arg1);
}

void fn_80124F60(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124D88(void *arg0, s32 arg1);
    fn_80124D88((void *)(arg0 - 0x34), arg1);
}

void fn_80124F68(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124DF8(void *arg0, s32 arg1);
    fn_80124DF8((void *)(arg0 - 0x34), arg1);
}

void fn_80124F70(s32 arg0, s32 arg1) {
    void fn_8012305C(void *, s32);
    fn_8012305C((char *) arg0 - 0x34, arg1);
}

void fn_80124F78(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124E68(void *arg0, s32 arg1);
    fn_80124E68((void *)(arg0 - 0x34), arg1);
}

void fn_80124F80(s32 arg0) {
    void fn_801232D4(void *arg0,s32 event);
    ((void (*)(s32))fn_801232D4)(arg0 - 0x34);
}

void fn_80124F88(s32 arg0, s32 arg1) {
    M2C_UNK fn_80124ED8(void *, s32);
    fn_80124ED8((void *)(arg0 - 0x34), arg1);
}

void fn_80124F90(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80125000(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4CC);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_80125000)(temp_r3, arg0, arg1, arg2, arg3);
    }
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
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_8018DF0C();
extern void fn_8018E5D4();
extern void fn_80196500();
extern void fn_801965AC();
extern void fn_80196964();
extern void fn_80196A94();
extern void fn_80197718();
extern void fn_8019773C();
extern void fn_80197A58();
extern void fn_80197B48();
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
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BE340();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803FDD68[34] = {
    0, 0, (void *)fn_80124ED8, (void *)fn_8018DF0C,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018E5D4,
    (void *)fn_803ABC74, (void *)fn_8018E600, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_8018DBE0, 0, 0,
    (void *)fn_80124F88, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80124870,
    (void *)fn_800F02DC, (void *)fn_80104224, (void *)fn_80104220, (void *)fn_8010421C,
    (void *)fn_80104218, (void *)fn_80104214, (void *)fn_80124978, (void *)fn_8010420C,
    (void *)fn_80104208, (void *)fn_80104204, (void *)fn_801249C0, (void *)fn_80104200,
    (void *)fn_80124A20, 0
};  /* 0x803FDD68 size 0x88 */
void *lbl_803FDDF0[24] = {
    0, 0, (void *)fn_80124E68, (void *)fn_801231FC,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801230E4, 0, 0,
    (void *)fn_80124F78, (void *)fn_8019A3D0, (void *)fn_80124F80, (void *)fn_801231B4,
    (void *)fn_800F02DC, (void *)fn_801247D0, (void *)fn_8018D578, (void *)fn_801232D4
};  /* 0x803FDDF0 size 0x60 */
void *lbl_803FDE50[24] = {
    0, 0, (void *)fn_80124DF8, (void *)fn_80123058,
    (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0,
    (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80122C2C, 0, 0,
    (void *)fn_80124F68, (void *)fn_8019A3D0, (void *)fn_80124F70, (void *)fn_8018CD3C,
    (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_80122C74, (void *)fn_8012305C
};  /* 0x803FDE50 size 0x60 */
void *lbl_803FDEB0[22] = {
    0, 0, (void *)fn_80124D88, (void *)fn_80197B48,
    (void *)fn_803ABC64, (void *)fn_80122AF4, (void *)fn_803ABC6C, (void *)fn_80198658,
    (void *)fn_803ABC74, (void *)fn_801BE340, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80197A08, 0, 0,
    (void *)fn_80124F60, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80197A58,
    (void *)fn_800F02DC, 0
};  /* 0x803FDEB0 size 0x58 */
void *lbl_803FDF08[24] = {
    0, 0, (void *)fn_80124D18, (void *)fn_803ABC60,
    (void *)fn_803ABC64, (void *)fn_80122B90, (void *)fn_803ABC6C, (void *)fn_80196964,
    (void *)fn_803ABC74, (void *)fn_80196A94, (void *)fn_803ABC7C, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_80196500, 0, 0,
    (void *)fn_80124F58, (void *)fn_8019A3D0, (void *)fn_800F6E6C, (void *)fn_801965AC,
    (void *)fn_800F02DC, (void *)fn_80197718, (void *)fn_800F6B98, (void *)fn_8019773C
};  /* 0x803FDF08 size 0x60 */
void *lbl_803FDF68[58] = {
    0, 0, (void *)fn_80124CA0, (void *)fn_801A54E8,
    (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778,
    (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80,
    (void *)fn_803ABC88, (void *)fn_801A47CC, 0, 0,
    (void *)fn_80124F48, (void *)fn_800F0478, (void *)fn_80124F50, (void *)fn_80122AAC,
    (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_80122904,
    (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4,
    (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C,
    (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4,
    (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4,
    (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC,
    (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0,
    (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC,
    (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4,
    (void *)fn_800F054C, 0
};  /* 0x803FDF68 size 0xE8 */

f32 lbl_8056FF00 = 0;
u8 lbl_8056FF04 = 0;
f32 lbl_8056FF08 = 0;
u8 lbl_8056FF0C = 0;

} /* extern "C" */
