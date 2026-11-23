/* Functions from 0x8012DE60 to 0x801300FC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj804013B8.h"
#include "cls/Obj803E70C4.h"
#include "cls/S801B27DC.h"
#include "cls/S80362BB0.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
void fn_801B28A4(void *);
M2C_UNK fn_8039E270(u32, u32);
/* structs of this unit (struct conversion, hgen) */
/* T8012EAAC_mgr: object behind fn_8012EAAC:mgr (inferred from its accesses, s51) */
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
/* T8012ED10_actor: object behind fn_8012ED10:actor (inferred from its accesses, s51) */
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
    struct Obj803EC3F8 *f21C;
} S_ActorSubResFDC48_8012DE60;
/* Obj803FEF00: vtable lbl_803FEF00 (auto/text_8012DE60.c) */
typedef struct Obj803FEF00 {
    u8 p0[0x34];
    u8 f34[0x18];
    s32 f4C;
    u8 p50[0x244];
    s32 f294;
} Obj803FEF00;
/* Slot8012DE60: one of the three 0x1C-byte meteorite slots of Obj803FEF88 / Actor8012DE60 at 0x4CC */
typedef struct Slot8012DE60 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    s32 unk10;
    s32 unk14;
    s32 unk18;
} Slot8012DE60;
/* Obj803FEF88: vtable lbl_803FEF88 (auto/text_8012DE60.c) */
typedef struct Obj803FEF88 {
    u8 p0[0x4];
    u8 f4[0x18];
    u8 f1C[0x38];
    u32 f54;
    u8 p58[0x54];
    u32 fAC;
    u8 pB0[0x16C];
    struct Obj803EC3F8 *f21C;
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
} Obj803FEF88;
/* T8012ED10_v1: first parameter of pointer type inferred from use (tinf): fn_8012ED10:v0, pointer type inferred from use (tinf): fn_8012ED10:v1, pointer type inferred from use (tinf): fn_8012ED10:v4 */
typedef struct T8012ED10_v1 { union { f32 f0; u32 f0_1; }; union { f32 f4; u32 f4_1; }; union { f32 f8; u32 f8_1; }; u32 fC; } T8012ED10_v1;
#include "cls/Obj80406178.h"
#include "cls/Obj804070A8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803FEF88_f538 Obj803FEF88_f538;
typedef struct Obj803FEF88_f52C Obj803FEF88_f52C;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_8012E650_obj T_fn_8012E650_obj;
typedef struct T_fn_8012EAAC_temp T_fn_8012EAAC_temp;
typedef struct T_Cam8CSub50_c T_Cam8CSub50_c;
typedef struct T_fn_8012ED10_value T_fn_8012ED10_value;
typedef struct T_fn_8012ED10_o3 T_fn_8012ED10_o3;
typedef struct T_fn_8012ED10_cam T_fn_8012ED10_cam;
typedef struct T_fn_8012ED10_o8 T_fn_8012ED10_o8;
typedef struct T_fn_8012FB20_sel2 T_fn_8012FB20_sel2;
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
    struct Obj804038C0 **f3C;
} T_fn_8012E650_obj;
#define T_fn_8012EAAC_temp_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14; \
    s32 f18;
struct T_fn_8012EAAC_temp { T_fn_8012EAAC_temp_MEMBERS };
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
#define T_fn_8012FB20_sel2_MEMBERS \
    u8 p0[0x5C]; \
    u32 f5C;
struct T_fn_8012FB20_sel2 { T_fn_8012FB20_sel2_MEMBERS };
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
M2C_UNK fn_801C19C8(void *, s32);
s32 fn_8019F2E8(s32, s32, s32);

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

f32 fn_8039E128(f32);

void fn_8039E528(void *, void *);

void fn_801BFED8(void *, s16);

static inline void VecSet80136CB0(f32 *out, f32 x, f32 y, f32 z, f32 w) { out[0]=x; out[1]=y; out[2]=z; out[3]=w; }

u32 fn_801B2D10(void *, s32);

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

void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_801C8D28(void *);

s32 fn_8000D760(s32);

static inline void ActorVt_v44_19(Obj80406E20V *obj) { obj->m801BE074(0x19, 1, -1); }
static inline void ActorVt_v44(Obj80406E20V *obj, s32 a, s32 b) { obj->m801BE074(a, b, -1); }

static inline void ActorVt_v18(Obj80406E20V *obj, s32 value) { obj->m8019A3D0(value); }

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);

static inline s32 GetActorEffectId17888(S_ActorSubResFDC48_8012DE60 *owner, s32 id, u32 n) {
    u32 index;
    Obj803EC3F8 *data;
    Obj803EC3F8_entry *entry;
    if (!owner->f21C) return 0;
    index = fn_801B2D10(owner, id);
    data = owner->f21C;
    if (index >= data->f18->f8) entry = (Obj803EC3F8_entry *)0;
    else entry = &data->f1C[index];
    if (entry) {
        if (entry->f9 <= n) return 0;
        return entry->f4 + n * 12;
    }
    return 0;
}

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_8012DE60 *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    Obj803EC3F8 *table;
    Obj803EC3F8_entry *entry;
    u32 index;
    if (!owner->f21C) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = (Obj803EC3F8_entry *)NULL;
    else entry = &table->f1C[index];

    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

static inline S801B27DC *FindObject(s32 id) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    M2C_UNK fn_8019F2E8(void *, s32, s32);
    return (S801B27DC *) fn_8019F2E8(lbl_8056FFBC->f64, id, (long)0);
}

extern T_lbl_8056FF88 *lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

extern const u32 lbl_803BF048[];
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

void fn_800F0240(void);

void fn_800F02D4(void);

void fn_800F02D8(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0478(s32 arg0);

s32 fn_800F055C(void);

s32 fn_801C8110(void *, s32);

M2C_UNK fn_8039E338(void *a, void *b, void *c);

s32 fn_8039E1C8(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

M2C_UNK fn_801474CC(void *, s32, s32, s32);
M2C_UNK fn_801B3040(void *, s32, s32);

M2C_UNK fn_801A2CF0(s32, s32, s32, f32);

f32 fn_800B4758(s32);

#include "Actor801A3E10.h"
#pragma push
/* fn_8012DE60 is a C++ constructor (compiled as __ct__13Actor8012DE60FlllPv, aliased to fn_8012DE60 in
   ldscript.tpl): the base constructor fn_801A3E10 gets this constructor's own arguments, then the compiler's two
   vtable stores (lbl_803FEF88, +0x38), then the body. */
extern const f32 lbl_80572BCC; extern const f32 lbl_80572BD0; extern const f32 lbl_80572BD4;
s32 fn_80186764(s32, s32, s32);
s32 fn_8036A7EC(s32, s32);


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
    virtual void v00();
};
typedef struct TActor8012DE60_Actor8012DE60_e {
    u8 p0[0x14];
    s32 f14;
    s32 *f18;
} TActor8012DE60_Actor8012DE60_e;
typedef struct TActor8012DE60_Actor8012DE60_this {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x218];
    void *f220;
} TActor8012DE60_Actor8012DE60_this;
Actor8012DE60::Actor8012DE60(s32 arg1, s32 arg2, s32 arg3, void *arg4) : Actor801A3E10(arg1, arg2, arg3, arg4) {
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
    unk52C = fn_80186764((void *) lbl_8056FF88 != NULL ? lbl_8056FF88->f80 : 0, 0, 0);
    arr = ((TActor8012DE60_Actor8012DE60_e *)((TActor8012DE60_Actor8012DE60_this *)this)->f220)->f18;
    if (arr == NULL || ((TActor8012DE60_Actor8012DE60_e *)((TActor8012DE60_Actor8012DE60_this *)this)->f220)->f14 == 0) {
        v = 0;
    } else {
        v = *arr;
    }
    unk534 = v;
    if (v != 0) {
        p = (s32) fn_8000D760(0x150);
        if (p != 0) {
            p = fn_8036A7EC(p, unk534);
        }
        unk530 = p;
    } else {
        ((TActor8012DE60_Actor8012DE60_this *)this)->f4 |= 0x40000000;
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

void *fn_8012E008(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_801C61A4(void *, s32);
    extern void *lbl_803FEF00[];
    Obj804070A8 *temp_r3;

    temp_r3 = (Obj804070A8 *)fn_8001787C(0x298);
    if (temp_r3 != NULL) {
        fn_801C61A4(temp_r3, arg0);
        temp_r3->f10 = ((u8 *)lbl_803FEF00);
        temp_r3->f34 = ((u8 *)lbl_803FEF00) + 0x38;
        temp_r3->f294 = 0;
    }
    return temp_r3;
}

void fn_8012E074(Obj803FEF88 *arg0) {
    Obj80406E20V *obj;

    fn_801B3A84((s32)arg0, 0x4E20);
    fn_801B3A84((s32)arg0, 0x4E21);
    fn_801B3A84((s32)arg0, 0x4E22);
    fn_801B3A84((s32)arg0, 0x4E23);
    fn_801B3A84((s32)arg0, 0x4E24);
    arg0->f538[0] = 0;
    arg0->f538[1] = 0;
    arg0->f538[2] = 0;
    fn_801A47CC((s32)arg0);
    obj = arg0->f530;
    if (obj != NULL) {
        obj->m803ABC68();
        arg0->f530 = 0;
    }
}

void fn_8012E114(Obj803FEF88 *arg0) {
    extern T_lbl_8056FF88 *lbl_8056FF88;
    M2C_UNK fn_803ABC68(void *);
    void fn_8012E650(Obj803FEF88 *);
    void *fn_8018667C(s32, s32);
    s32 fn_8001B7A4(void *, s32);
    M2C_UNK fn_80187BE0(void *);
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_8001A7F8(s32, f32);
    Obj80405118 *temp_r31;
    s32 temp_r3;
    Obj803FEF88_f52C *temp_r3_2;

    fn_803ABC68(arg0);
    if (arg0->f548 != 0) {
        fn_8012E650(arg0);
    }
    if (arg0->f544 == 0) {
        if (lbl_8056FF88 != 0) {
            temp_r3 = lbl_8056FF88->f80;
        } else {
            temp_r3 = 0;
        }
        temp_r31 = (Obj80405118 *)fn_8018667C(temp_r3, 0);
        temp_r3 = fn_8001B7A4((void *) arg0->f52C, 0);
        if (temp_r31 != NULL && temp_r3 != 0) {
            temp_r31->f34 = temp_r3;
            fn_80187BE0(temp_r31);
            arg0->f544 = 1;
            fn_8000ECA8((void *) "[SLG][Map13] Renew Primitive Collisioin.");
        }
    }
    temp_r3_2 = arg0->f52C;
    if (temp_r3_2 != NULL) {
        fn_8001A7F8((s32) temp_r3_2, temp_r3_2->f88);
    }
}

void fn_8012E1E0(Obj803FEF88 *arg0) {
M2C_UNK fn_801A5778(void *);
f32 fn_801BC04C(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_803630F4(void *);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363164(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8035E06C(s32,s32,s32);
M2C_UNK fn_8000FC9C(s32,s32);
M2C_UNK fn_8001A974(s32);
M2C_UNK fn_8001AAF0(s32);
M2C_UNK fn_8039EBA4(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_801B4074(s32,s32,s32,s32);
M2C_UNK fn_801B4100(s32,s32,s32);
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern S80362BB0 *lbl_805709A0;
extern const f32 lbl_80572BD8;
f32 matrix[12];
Obj803FEF88 *p31;
Obj803FEF88 *p30;
Slot8012DE60 *p29;
s32 i;
u64 saved;
s32 value;
S80362BB0 *ctx;
f32 time;
Obj803FEF88_f538 *effect;
Obj803EC3F8_entry *entry;
Obj803EC3F8 *table;
u32 index;
fn_801A5778(arg0);
if(!arg0->f550 || lbl_8056FFBC->f5C<lbl_80572BD8 || fn_801BC04C(arg0)<lbl_80572BD8) return;
{
if(arg0->f52C) {
ctx=lbl_805709A0;
saved=(ctx->f120)->f42;
fn_80363004(ctx); fn_803630F4(ctx); fn_80362BB0(ctx);
(ctx->f120)->f42=3000;
time=lbl_8056FFBC->f5C;
fn_80362BB0(ctx);
(ctx->f120)->f3C=time;
fn_80362BB0(ctx);
fn_8035E06C(((s32)ctx->f120),-1,16);
fn_8000FC9C(1,0);
fn_8001A974((s32)arg0->f52C);
fn_80363164(ctx); fn_80363074(ctx);
fn_8001AAF0((s32)arg0->f52C);
fn_80362BB0(ctx);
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
index=fn_801B2D10(arg0,0x44); table=arg0->f21C;
if(index>=table->f18->f8) entry=(Obj803EC3F8_entry *)0;
else entry=&table->f1C[index];
if(entry) { if(!entry->f9) value=0; else value=entry->f4; }
else value=0;
}
arg0->f538[i]=(Obj803FEF88_f538 *)fn_801B3700(arg0,value,i+0x4E22,0);
}
fn_8039EBA4(matrix);
fn_8039E338(matrix,matrix,p29);
effect=arg0->f538[i];
fn_8039E270((unsigned long)(effect->f114), (unsigned long)matrix);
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

s32 fn_8012E454(s32 arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0(arg1, arg0 + 0x4CC, 0x60);
    return 0x60;
}

s32 fn_8012E488(Obj803FEF88 *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(s32, s32, M2C_UNK);
    fn_8037EDD0((s32)arg0 + 0x4CC, arg1, 0x60);
    arg0->f548 = 1;
    return 0x60;
}

void fn_8012E4C8(Obj803FEF88 *arg0,s32 arg1) {
 M2C_UNK fn_801BC2B8(s32);
 M2C_UNK fn_8001A7F8(s32,f32);
 void fn_8012E7EC(Obj803FEF88 *);
 void fn_8012E974(Obj803FEF88 *);
 M2C_UNK fn_8016FB80(s32);
 M2C_UNK fn_801B3A84(s32,s32);
 extern T_lbl_8056FFBC *lbl_8056FFBC;
 Obj803FEF88_f52C *p;
 fn_801BC2B8((s32)arg0);
 switch(arg1) {
 case 0:
 p=arg0->f52C;
 if(p) fn_8001A7F8((s32)p,p->f88);
 break;
 case 8:
 if(lbl_8056FFBC->f68==arg0) {
 fn_8012E7EC(arg0);fn_8012E974(arg0);
 } break;
 case 9:
 if(lbl_8056FFBC->f68==arg0) {
 arg0->f54&=0xFFFFBFFF;
 fn_8016FB80(1);
 } break;
 case 0x47: case 0x10:
 arg0->f550=0;
 case 0xC:
 if(lbl_8056FFBC->f68!=arg0) {
 arg0->f54C=0;
 fn_801B3A84((s32)arg0,0x4E22);
 fn_801B3A84((s32)arg0,0x4E23);
 fn_801B3A84((s32)arg0,0x4E24);
 arg0->f538[0]=0;
 arg0->f538[1]=0;
 arg0->f538[2]=0;
 } break;
 case 0x48: case 0x11:
 arg0->f550=1;
 case 0xD:
 if(lbl_8056FFBC->f68!=arg0)
 arg0->f54C=1;
 break;
 }
}

s32 fn_8012E640(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0x1C) + 0x4CC;
}

#pragma push
#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_8012E650(Obj803FEF88 *arg0) {
    s32 fn_8001B7A4(void *, s32);
    void *fn_8018667C(s32, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    u32 fn_800A8BDC(void *, s32, s32);
    void fn_80175294(void *);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    s32 a;
    u32 idx;
    T_fn_8012E650_obj *obj;
    s32 b;
    s32 i;
    Obj804038C0 *e;

    a = fn_8001B7A4(((void *)arg0->f52C), 0);
    b = fn_8001B7A4(((void *)arg0->f52C), 1);
    if (a != 0 && b != 0) {
        obj = (T_fn_8012E650_obj *)fn_8018667C(lbl_8056FF88 != 0 ? lbl_8056FF88->f80 : 0, 0);
        for (i = 1; i < 0x1A; i++) {
            if (arg0->f524 & (1 << i)) {
                fn_8036BD48(a, i, 1);
                fn_8036BD48(b, i, 1);
                idx = fn_800A8BDC(obj->f14, i, 0);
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

void fn_8012E7EC(Obj803FEF88 *arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    s32 i;

    i = 0;
    do {
        if (arg0->f4CC[i].unk18 >= 0) {
            if (--arg0->f4CC[i].unk18 == 0) {
                arg0->f524 |= 1 << arg0->f4CC[i].unk10;
                fn_801B3A84((s32)arg0, i + 0x4E22);
                arg0->f538[i] = 0;
            }
        }
        i++;
    } while (i < 3);

}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 fn_8012E878(Obj803FEF88 *arg0, s32 arg1) {
    s32 fn_8001B7A4(void *, s32);
    void fn_8036AFF0(s32, void *, s32);
    M2C_UNK fn_8039EBA4(void *);
    extern const s32 lbl_803BEFD0[];
    f32 mat[12];
    Obj803FEF88 *base = arg0;
    s32 offset;
    s32 obj;
    s32 id = arg1;
    Obj803FEF88 *p;
    s32 i;
    i = 0;
    p = base;
    for (; i < 3; p = (Obj803FEF88 *)&p->f1C, i++) {
        if (p->f4CC[0].unk18 < 0) {
            offset = i * 0x1C;
            *(s32 *)((u8 *)base + offset + 0x4DC) = id;
            *(s32 *)((u8 *)base + offset + 0x4E0) = lbl_803BEFD0[id];
            *(s32 *)((u8 *)base + offset + 0x4E4) = 3;
            obj = fn_8001B7A4(((void *)base->f52C), 0);
            if (!obj) return 0;
            fn_8039EBA4(mat);
            fn_8036AFF0(obj, mat, id);
            fn_8039E528((u8 *)base + offset + 0x4CC, mat);
            base->f520 |= 1 << id;
            return 1;
        }
    }
    return 0;
}
#pragma global_optimizer reset


void fn_8012E974(Obj803FEF88 *arg0) {
s32 fn_8001B7A4(void *, s32);
s32 fn_8039E1C8(s32);
M2C_UNK fn_8000ECA8(void *, ...);
s32 i, start;
if (arg0->f528) {
for(i=0;i<3;i++) {
if(arg0->f4CC[i].unk18>=0) break;
if(i==2) arg0->fAC|=0x200;
}
} else if(fn_8001B7A4(((void*)arg0->f52C),0)) {
i=fn_8039E1C8(25)+1;
if(i<1)i=1;
if(i>25)i=25;
start=i;
while(arg0->f520&(1<<i)) {
if(++i>25)i=1;
if(i==start) {
fn_8000ECA8((void *) "[SLG][Think] Meteorite Finished.");
arg0->f528=1;
return;
}
}
fn_8012E878(arg0,i);
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T8012EAAC_e {
    u8 p0[0x90];
    s32 f90;
    u8 p94[0x1A4];
    s32 f238;
    u8 p23C[0x2F0];
    s32 f52C;
} T8012EAAC_e;
typedef struct T8012EAAC_p {
    u8 p0[0x4];
    u8 f4[0x58];
    s32 f5C;
} T8012EAAC_p;
void *fn_8012EAAC(Obj803FEF5C *arg0, void *arg1, s32 arg2) {
    M2C_UNK fn_801474CC(void *, s32, s32, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    s32 fn_8012E640(s32, s32);
    f32 fn_8039E128(f32);
    M2C_UNK fn_8039EBFC(void *, void *, s32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_801C8F18(void *);
    extern void *lbl_803FEF5C[];
    extern const f32 lbl_80572BCC;
    extern const f32 lbl_80572BDC; extern const f32 lbl_80572BE0; extern const f32 lbl_80572BE4; extern const f32 lbl_80572BE8;
    s32 i;
    s32 type;
    T_fn_8012EAAC_temp *temp;
    f32 f31;
    T8012EAAC_p *p;
    T8012EAAC_mgr *mgr;

    fn_801474CC(arg0, (s32) arg1, 0xA, arg2);
    arg0->f10 = ((u8 *)lbl_803FEF5C);
    arg0->f14 = ((u8 *)lbl_803FEF5C) + 0xC;
    arg0->f0 = 0x5351374D;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f34 = ((T8012EAAC_e *)arg0->f2C)->f52C;
    arg0->f50 = 0;
    p = (T8012EAAC_p *)arg0;
    for (i = 0; i < 25; i++) {
        p->f5C = 0;
        p = (T8012EAAC_p *)p->f4;
    }
    for (i = 0; i < 3; i++) {
        temp = (T_fn_8012EAAC_temp *)fn_8012E640((s32) arg0->f2C, i);
        if (temp->f18 == 0) {
            f31 = lbl_80572BDC + fn_8039E128(lbl_80572BE0);
            fn_8039EBFC(&arg0->f38, (void *) temp, 0x10);
            arg0->f3C_f = arg0->f3C_f + f31;
            mgr = (T8012EAAC_mgr *)arg0->f2C;
            mgr->fBC = arg0->f38_f;
            mgr->fC0 = arg0->f3C_f;
            mgr->fC4 = arg0->f40_f;
            mgr->fC8 = arg0->f44_f;
            mgr->fA4 |= 0x02000000;
            mgr->fB0 |= 0x40;
            fn_801C8D28(arg0->f2C);
            fn_801C8F18(arg0->f2C);
            arg0->f50 = temp->f10;
            type = temp->f14;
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
    fn_8000ECA8((void *) "[SLG][Think] Start Meteorite.");
    return arg0;
}
#pragma global_optimizer reset

void *fn_8012EC8C(Obj803FEF5C *arg0, s32 arg1) {
    M2C_UNK fn_8000ECA8(void *, ...);
    M2C_UNK fn_80147574(void *, s32);
    M2C_UNK fn_8000D810(void *);
    extern void *lbl_803FEF5C[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_803FEF5C);
        arg0->f14 = ((u8 *)lbl_803FEF5C) + 0xC;
        fn_8000ECA8((void *) "[SLG][Think] End Meteorite.");
        fn_80147574(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

static inline T_Cam8CSub50_c_f50 *Cam8CSub50(void) { T_Cam8CSub50_c *c = (T_Cam8CSub50_c *)(lbl_8056FF88 ? lbl_8056FF88->f8C : 0); return c->f50; }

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
struct T8012FB20_a;
void fn_8012ED10(Obj803FEF5C *arg0) {

    extern M2C_UNK fn_8016FB80(s32);
    extern M2C_UNK fn_8016F954(s32);
    M2C_UNK fn_801B27DC(void *, s32);
    M2C_UNK fn_801B4100(s32, s32, s32);
    M2C_UNK fn_800B167C(void *, void *);
    M2C_UNK fn_800B15F8(void *, void *);
    extern M2C_UNK fn_801C8F18(void *);
    extern M2C_UNK fn_8039EBA4(void *);
    M2C_UNK fn_8039E3D0(s32, s32, s32);
    extern f32 fn_80377728(void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    s32 fn_8001B7A4(void *, s32);
    M2C_UNK fn_8036BD48(s32, s32, s32);
    void *fn_8018667C(s32, s32);
    u32 fn_800A8BDC(void *, s32, s32);
    f32 fn_800B4758(s32);
    void fn_8012FB20(struct T8012FB20_a *, T_Cam8CSub50_c_f50 *);
    void fn_80175294(void *);
    extern T_lbl_8056FF88 *lbl_8056FF88;
    extern const f32 lbl_80572BC8; extern const f32 lbl_80572BCC; extern const f32 lbl_80572BE0; extern const f32 lbl_80572BEC; extern const f32 lbl_80572BF0; extern const f32 lbl_80572BF4; extern const f32 lbl_80572BF8; extern const f32 lbl_80572BFC;
    extern const s32 lbl_803BEFD0[];
    extern const f32 lbl_803BF038[];
    T_fn_8012ED10_o3 *o3;
    S801B27DC *entity0;
    
    struct { void **p; } actors;
    s32 i;
     Obj803EC3F8 *table; Obj803EC3F8_entry *entry;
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
    count = lbl_8056FFBC->f3B4;
    actors.p = lbl_8056FFBC->f228;

    switch (arg0->f48) {
    case 0:
        fn_801A5B18(arg0->f2C, 6, 0, 0, 1, lbl_80572BC8);
        entity0 = FindObject(0x1F40);
        if (entity0 == NULL) {
            arg0->f48 = 3;
            return;
        }
        fn_8016FB80(2);
        fn_8016F954(entity0->f90);
        arg0->f48 = 1;
    case 1:
        o7b = FindObject(0x1F40);
        if (o7b->f21C == NULL) {
            value = 0;
        } else {
            idx = fn_801B2D10(o7b, 0x46);
            table = (Obj803EC3F8 *)(o7b->f21C);
            if (idx >= table->f18->f8) entry = (Obj803EC3F8_entry *)NULL;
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
        fn_801B27DC(o7b, sub);
        obj = (T8012ED10_obj *)(o7b->f238);
        cam = (T_fn_8012ED10_cam *)(lbl_8056FF88 ? lbl_8056FF88->fA8 : 0);
        fn_801A2CF0((s32)cam, obj->f5E4, 0, obj->f5E8);
        fn_8016FB80(0);
        o6 = Cam8CSub50();
        if (o6 != NULL) {
            v5[0] = o7b->fBC;
            v5[1] = o7b->fC0;
            v5[2] = o7b->fC4;
            v5[3] = o7b->fC8;
            v5[1] = v5[1] + lbl_80572BF0;
            fn_800B167C(o6, (void *)v5);
            v5[1] = v5[1] + lbl_80572BF4;
            v5[2] = v5[2] + lbl_80572BF8;
            fn_800B15F8(o6, (void *)v5);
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
                fn_800B167C(o7, (void *)v5);
                v5[1] = v5[1] - lbl_80572BF8;
                v5[2] = v5[2] + lbl_80572BF8;
                fn_800B15F8(o7, (void *)v5);
            }
        }
        if (arg0->f4C <= 0x64) return;
        fn_801B28A4(entity2);
        arg0->f48 = 3;
    case 3:
        if (ActorSubResFDC48((S_ActorSubResFDC48_8012DE60 *)arg0->f2C, (long)0x43) == 0) return;
        obj = (T8012ED10_obj *)fn_801B3700(arg0->f2C, ActorSubResFDC48((S_ActorSubResFDC48_8012DE60 *)arg0->f2C, (long)0x43), 0x4E20, 0);
        if (obj == NULL) return;
        fn_801B3040(obj, ((T8012EAAC_e *)arg0->f2C)->f90, -1);
        fn_8039EBA4(matrix);
        fv = arg0->f58_f;
        v1.f0_1 = 0;
        v1.f4_1 = 0;
        v1.f8_1 = 0;
        v1.fC = 0;
        v1.f0 = fv;
        v1.f4 = fv;
        v1.f8 = fv;
        fn_8039E3D0((s32)matrix, (s32)matrix, (long)&v1);
        fn_8039E270((unsigned long)(obj->f114), (unsigned long)matrix);
        obj->fE8 |= 2;
        actor = (T8012ED10_actor *)arg0->f2C;
        actor->f54 |= 0x4000;
        fn_8016FB80(2);
        fn_8016F954(((T8012EAAC_e *)arg0->f2C)->f90);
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
                if (fn_80377728(&v4, v3)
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
        fn_801C8D28(arg0->f2C);
        fn_801C8F18(arg0->f2C);
        cam = (T_fn_8012ED10_cam *)(lbl_8056FF88 ? lbl_8056FF88->f8C : 0);
        obj = (T8012ED10_obj *)(cam->f50);
        if (obj != NULL) {
            actor = (T8012ED10_actor *)arg0->f2C;
            v5[0] = actor->fBC;
            v5[1] = actor->fC0;
            v5[2] = actor->fC4;
            v5[3] = actor->fC8;
            fn_800B167C((void *)obj, (void *)v5);
        }
        actor = (T8012ED10_actor *)arg0->f2C;
        if (actor->fC0 < lbl_80572BC8) {
            VecSet80136CB0(&actor->fBC, arg0->f38_f, lbl_80572BC8, arg0->f40_f
, lbl_80572BCC);
            actor->fA4 |= 0x02000000;
            actor->fB0 |= 0x40;
            fn_801C8D28(arg0->f2C);
            fn_801C8F18(arg0->f2C);
            arg0->f48 = 6;
        }
        return;
    case 6:
        obj = (T8012ED10_obj *)fn_801B3700(arg0->f2C, GetActorEffectId17888((S_ActorSubResFDC48_8012DE60 *)arg0->f2C, (long)0x43, (unsigned long)1), 0x4E21, 0);
        if (obj == NULL) return;
        fn_801B4100((s32)arg0->f2C, 0x4E20, -1);
        fn_801B3040(obj, ((T8012EAAC_e *)arg0->f2C)->f90, -1);
        fn_8039EBA4(matrix);
        fv = arg0->f58_f;
        v0.f0_1 = 0;
        v0.f4_1 = 0;
        v0.f8_1 = 0;
        v0.fC = 0;
        v0.f0 = fv;
        v0.f4 = fv;
        v0.f8 = fv;
        fn_8039E3D0((s32)matrix, (s32)matrix, (long)&v0);
        fn_8039E270((unsigned long)((u8 *)&obj->f114), (unsigned long)matrix);
        obj->fE8 |= 2;
        for (i = 0; i < count; i++) {
            o6 = (T_Cam8CSub50_c_f50 *)actors.p[i];
            if (o6->fA4 & 0x01000000) fn_8012FB20((T8012FB20_a *)arg0, (T_Cam8CSub50_c_f50 *)o6);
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
                    fn_803A1240(v2, o6->fCC, &o6->fBC);
                    fn_803A12B0(v2, v2, lbl_80572BFC);
                    AddPos8013E914((ActorPos8013E914 *)o6, v2[0], v2[1], v2[2]);
                    fn_801C8D28(o6);
                }
            }
        }
        if (arg0->f4C == 9) {
            if (arg0->f34 != 0) {
                obj1 = fn_8001B7A4((void *)arg0->f34, 0);
                obj2 = fn_8001B7A4((void *)arg0->f34, 1);
                if (obj1 != 0 && obj2 != 0) {
                    fn_8036BD48(obj1, arg0->f50, 1);
                    fn_8036BD48(obj2, arg0->f50, 1);
                }
                cam = (T_fn_8012ED10_cam *)(lbl_8056FF88 ? ((void *)((T_lbl_8056FF88 *)((void *)lbl_8056FF88))->f80) : 0);
                ctx = (T_fn_8012E650_obj *)fn_8018667C((s32)cam, 0);
                sel = fn_800A8BDC(ctx->f14, arg0->f50, 0);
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
        fn_8016FB80(1);
        for (i = 0; i < count; i++) {
            o7b = (S801B27DC *)actors.p[i];

            if (o7b != arg0->f2C && o7b->f94 != 0x1F40 && (((u32)o7b->fA4) & 0x01000000)) {
                o7b->fBC = o7b->fCC;
                o7b->fC0 = o7b->fD0;
                o7b->fC4 = o7b->fD4;
                o7b->fC8 = o7b->fD8;
                o7b->fA4 |= 0x02000000;
                o7b->fB0 |= 0x40;
                fn_801C8D28(o7b);
            }
        }
        arg0->f48 = 8;
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xC);
    case 8: { f32 damage;
        for (j = 0; j < count; j++) {
            o8 = (T_fn_8012ED10_o8 *)actors.p[j];
            if (o8 != arg0->f2C && o8->f94 != 0x1F40 && (o8->fA4 & 0x01000000)) {
                switch (arg0->f54) {
                case 1: damage = fn_800B4758(((T8012EAAC_e *)arg0->f2C)->f238 + 0x7AC); break;
                case 2: damage = fn_800B4758(((T8012EAAC_e *)arg0->f2C)->f238 + 0x7B4); break;
                case 3: damage = fn_800B4758(((T8012EAAC_e *)arg0->f2C)->f238 + 0x7BC); break;
                }
                cam = (T_fn_8012ED10_cam *)(lbl_8056FF88 ? lbl_8056FF88->f88 : 0);
                fn_801AF724(cam, ((T8012EAAC_e *)arg0->f2C)->f90, o8->f90, 0, 1, lbl_80572BC8, damage, lbl_80572BC8);
                o8->fA4 |= 0x8000;
            }
        }
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xD);
        ActorVt_v18((Obj80406E20V *)arg0->f2C, 0xE);
        arg0->f48 = 9;
    }
    case 9:
        if (lbl_8056FFBC->f10 == 2) return;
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
typedef struct T8012FB20_sel {
    u8 p0[0x4];
    u8 f4[0x58];
    u32 f5C;
} T8012FB20_sel;
typedef struct T8012FB20_a {
    u8 p0[0x5C];
    u32 f5C[1];
} T8012FB20_a;
void fn_8012FB20(T8012FB20_a *arg0, T_Cam8CSub50_c_f50 *p1) {
    s32 fn_8012FD78(T8012FB20_a *, T_Cam8CSub50_c_f50 *);
    f32 fn_80377728(void *, void *);
    M2C_UNK fn_8039EBFC(void *, void *, s32);

    T8012FB20_a *p0;
    const Vec4 *entry;
    T8012FB20_sel *sel;
    s32 i;
    f32 pos[4];
    f32 lim;
    f32 dist;
    f32 best;
    const Vec4 *entry2;
    T_fn_8012FB20_sel2 *sel2;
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
        entry = ((const Vec4 *)lbl_803BF048);
        sel = (T8012FB20_sel *)p0;
        for (i = 0; i < 25; i++) {
            if (sel->f5C == 0) {
                p1->fBC = entry->x;
                p1->fC0 = entry->y;
                p1->fC4 = entry->z;
                p1->fC8 = entry->w;
                p1->fA4 |= 0x02000000;
                p1->fB0 |= 0x40;
                if (fn_8012FD78(p0, p1) == 0) {
                    dist = fn_80377728(pos, &p1->fBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC(p1->fCC, &p1->fBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel = (T8012FB20_sel *)sel->f4;
            entry++;
        }
    } else {
        lim = lbl_80572C04;
        sel2 = (T_fn_8012FB20_sel2 *)((u8 *)p0 + 0x60);
        entry2 = ((const Vec4 *)lbl_803BF048) + 24;
        for (i = 24; i >= 0; i--) {
            if (sel2->f5C == 0) {
                p1->fBC = entry2->x;
                p1->fC0 = entry2->y;
                p1->fC4 = entry2->z;
                p1->fC8 = entry2->w;
                p1->fA4 |= 0x02000000;
                p1->fB0 |= 0x40;
                if (fn_8012FD78(p0, p1) == 0) {
                    dist = fn_80377728(pos, &p1->fBC);
                    if (dist < best) {
                        best = dist;
                        idx = i;
                        fn_8039EBFC(p1->fCC, &p1->fBC, 0x10);
                        if (dist < lim) {
                            break;
                        }
                    }
                }
            }
            sel2 = (T_fn_8012FB20_sel2 *)((u8 *)sel2 - 4);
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

s32 fn_8012FD78(T8012FB20_a *arg0, T_Cam8CSub50_c_f50 *arg1) {
    M2C_UNK fn_80174E00(void *, s8);
    M2C_UNK fn_80175364(void *, u32);
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_8006063C(void *, void *);
    s32 fn_80060E00(void *, s32, s32, s32, s32);
    M2C_UNK fn_80174E6C(void *, s32);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    s32 sp8[5];
    Blob24 info;
    Blob24 tmp;
    T_fn_8012FD78_work work;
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
    fn_80174E00(&info, 0);
    fn_80175364(sp8, 6);
    fn_801C8D28(arg1);
    fn_8037EDD0(&tmp, arg1->f244, 0x24);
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
    fn_8006063C(work.f28, &info);

    { s32 limit = work.f5E; s32 value = arg1->f90; work.f5C = value; value = (s16)value; if (limit < 0) work.f5E = value; } /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
    lbl_8056FFBC->f60->fF4 &= 0xFFFFFFEF;
    obj = lbl_8056FFBC->f60;
    var = obj;
    if (obj != NULL) {
        var = obj->f104;
    }
    if (fn_80060E00((void *)obj->f48, (long)var, (long)(&info), (long)sp8, (long)0) != 0) {
        fn_80174E6C(&info, -1);
        return 1;
    }
    fn_80174E6C(&info, -1);
    return 0;
}

s32 fn_8012FEDC(s32 arg0, s32 arg1) {
    M2C_UNK fn_801C8284();

    if (arg1 == 0xA) {
        return 1;
    }
    return fn_801C8284();
}

s32 fn_8012FEF4(Obj803FEF00 *arg0, s32 arg1) {
    M2C_UNK fn_801C8110(void *, s32);

    if (arg1 == 0xA) {
        if (arg0->f294 != 0) {
            return 0;
        }
        arg0->f294 = 1;
        return 1;
    }
    return fn_801C8110(arg0, arg1);
}

void *fn_8012FF28(Obj803FEF00 *arg0, s32 arg1) {
    s32 fn_8000D760(s32);
    void *fn_8012EAAC(Obj803FEF5C *arg0, void *arg1, s32 arg2);
    Obj803FEF5C *obj;
    void *base;

    if (arg1 == 0xA) {
        obj = (Obj803FEF5C *)fn_8000D760(0xC0);
        if (obj != NULL) {
            base = arg0;
            if (arg0 != NULL) {
                base = arg0->f34;
            }
            obj = (Obj803FEF5C *)(fn_8012EAAC(obj, base, arg0->f4C));
        }
    } else {
        obj = (Obj803FEF5C *)NULL;
    }
    return obj;
}

M2C_UNK fn_8012FF88(Obj80406E20 *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C(&arg0->f2E0, -1);
            fn_8019A2F0(&arg0->f34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void *fn_80130000(Obj80406E20 *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_8019A2F0(&arg0->f34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8013006C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012FF88(Obj80406E20 *, s32);
    fn_8012FF88((Obj80406E20 *)(arg0 - 0x34), arg1);

}

void fn_80130074(s32 arg0, s32 arg1) {
    void fn_8012E4C8(Obj803FEF88 *, s32);
    fn_8012E4C8((Obj803FEF88 *)(arg0 - 0x34), arg1);
}

void fn_8013007C(s32 arg0) {
    void *fn_8012EC8C(Obj803FEF5C *arg0, s32 arg1);
    ((void * (*)(s32))fn_8012EC8C)(arg0 - 0x14);
}

void fn_80130084(s32 arg0, s32 arg1) {
    void *fn_80130000(Obj80406E20 *, s32);
    fn_80130000((Obj80406E20 *)(arg0 - 0x34), arg1);

}

void fn_8013008C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801300FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        fn_801300FC(temp_r3, (long)arg0, arg1, arg2, arg3);
    }
}

void * fn_801300FC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

extern M2C_UNK fn_801B7410(void *);

static inline s32 SelValue8013AC4C(S_ActorSubResFDC48_8012DE60 *owner, s32 id, s32 variant) {
    Obj803EC3F8_entry *entry;
    u32 index;
    Obj803EC3F8 *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = (Obj803EC3F8 *)owner->f21C;
    if (index >= table->f18->f8) entry = (Obj803EC3F8_entry *)NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

/* data (moved from auto_data/data_803FEF00.c) */
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_801C6308();
extern void fn_803ABC6C();
extern void fn_801C6584();
extern void fn_803ABC74();
extern void fn_801C659C();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801C6278();
extern void fn_8019A3D0();
extern void fn_801C7CC8();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();

extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801C03C4();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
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
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_803FEF00[23] = {
    0, 0, &fn_80130000, &fn_803ABC60,
    &fn_803ABC64, &fn_801C6308, &fn_803ABC6C, &fn_801C6584,
    &fn_803ABC74, &fn_801C659C, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_801C6278, 0, 0,
    &fn_80130084, &fn_8019A3D0, &fn_800F0240, &fn_8012FF28,
    &fn_8012FEF4, &fn_8012FEDC, &fn_801C7CC8
};
void *lbl_803FEF5C[11] = {
    0, 0, &fn_8012EC8C, 0,
    0, &fn_8013007C, &fn_8019A3D0, &fn_800F0240,
    &fn_8012ED10, &fn_800F02D8, &fn_800F02D4
};
#pragma force_active on   /* referenced only through an ldscript alias / not by name */
void *lbl_803FEF88[58] = {
    0, 0, &fn_8012FF88, &fn_801A54E8,
    &fn_801A54EC, &fn_8012E114, &fn_801A5624, &fn_8012E1E0,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8012E074, 0, 0,
    &fn_8013006C, &fn_800F0478, &fn_80130074, &fn_8012E4C8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_801C03C4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_8012E008, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_8012E454,
    &fn_8012E488, 0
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
extern const u32 lbl_803BF048[100] = {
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
