/* Functions from 0x8016FDC8 to 0x801732D0, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80170570.h"
#include "cls/Obj804037E8.h"
#include "cls/Obj803E70C4.h"
#include "cls/Obj803EC338.h"
#include "cls/Obj80406808.h"
#include "cls/S8039E528.h"
#include "cls/S8037686C.h"
#include "cls/S801C8D28.h"
/* structs of this unit (struct conversion, hgen) */
/* T801712F8_out: object behind fn_801712F8:out (inferred from its accesses, s51) */
#define T801712F8_out_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    u8 p5C[0x14]; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C;
typedef struct T801712F8_out { T801712F8_out_MEMBERS } T801712F8_out;
/* S80170358: first parameter of fn_80170358 */
#define S80170358_MEMBERS \
    u8 p0[0x48]; \
    struct S801CDD3C *f48;
typedef struct S80170358 { S80170358_MEMBERS } S80170358;
/* S80170BC4: first parameter of fn_80170BC4, fn_801718B8, fn_80172034, fn_801723EC, fn_80170C50, fn_801711A0, fn_80171E40, fn_80171EE4 */
#define S80170BC4_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x48]; \
    s32 f50; \
    struct T_fn_801723EC_q *f54; \
    struct T_fn_801723EC_q *f58; \
    u8 p5C[0x8]; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    s32 f70; \
    s32 f74;
typedef struct S80170BC4 { S80170BC4_MEMBERS } S80170BC4;
/* S801712F8: first parameter of fn_801712F8 */
#define S801712F8_MEMBERS \
    u8 p0[0x50]; \
    T801712F8_out *f50; \
    u8 p54[0x8]; \
    f32 f5C; \
    u8 p60[0xC]; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x24]; \
    s32 f98; \
    s32 f9C; \
    u8 pA0[0x8]; \
    s32 fA8; \
    s32 fAC; \
    u8 pB0[0xC]; \
    s32 fBC; \
    u8 pC0[0x8]; \
    f32 fC8; \
    f32 fCC; \
    u8 pD0[0x10]; \
    f32 fE0; \
    f32 fE4; \
    f32 fE8; \
    f32 fEC;
typedef struct S801712F8 { S801712F8_MEMBERS } S801712F8;
/* S801727E0: first parameter of fn_801727E0 */
#define S801727E0_MEMBERS \
    u8 p0[0x50]; \
    void *f50; \
    struct T_fn_801723EC_q *f54;
typedef struct S801727E0 { S801727E0_MEMBERS } S801727E0;
#include "cls/Obj804050C8.h"
#include "cls/Obj80406E20.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct Obj804037E8_f50 Obj804037E8_f50;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_8016FDC8_obj T_fn_8016FDC8_obj;
typedef struct T_fn_80170408_obj T_fn_80170408_obj;
typedef struct T_fn_80170570_res T_fn_80170570_res;
typedef struct T_fn_801720E0_arg3 T_fn_801720E0_arg3;
typedef struct T_fn_801723EC_sceneEntry T_fn_801723EC_sceneEntry;
typedef struct T_fn_801723EC_q T_fn_801723EC_q;
typedef struct T_fn_801727E0_arg1 T_fn_801727E0_arg1;
typedef struct T_fn_801727E0_res T_fn_801727E0_res;
typedef struct T_fn_801727E0_res_f78 T_fn_801727E0_res_f78;
typedef struct T_fn_801727E0_obj T_fn_801727E0_obj;
typedef struct T_fn_80173150_index T_fn_80173150_index;
typedef struct T_fn_80173150_index_f140 T_fn_80173150_index_f140;
typedef struct T_fn_801711A0_a T_fn_801711A0_a;
typedef struct T_fn_801720E0_arg2 T_fn_801720E0_arg2;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0xC]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 p64[0x4]; \
    struct Obj803FBC00 *f68; \
    u8 p6C[0x3028]; \
    f32 f3094; \
    u8 p3098[0xC]; \
    f32 f30A4; \
    f32 f30A8;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0x140]; \
    void *f140;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    void *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define Obj804037E8_f50_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct Obj804037E8_f50 { Obj804037E8_f50_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    s32 f0; \
    u8 p4[0x1C]; \
    u8 *f20; \
    u8 p24[0x1F8]; \
    f32 f21C;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f60_MEMBERS \
    u8 p0[0xF4]; \
    u32 fF4;
struct T_lbl_8056FFBC_f60 { T_lbl_8056FFBC_f60_MEMBERS };
#define T_fn_8016FDC8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8016FDC8_obj { T_fn_8016FDC8_obj_MEMBERS };
#define T_fn_80170408_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80170408_obj { T_fn_80170408_obj_MEMBERS };
#define T_fn_80170570_res_MEMBERS \
    u8 p0[0x24]; \
    f32 f24;
struct T_fn_80170570_res { T_fn_80170570_res_MEMBERS };
#define T_fn_801720E0_arg3_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_fn_801720E0_arg3 { T_fn_801720E0_arg3_MEMBERS };
#define T_fn_801723EC_sceneEntry_MEMBERS \
    u8 p0[0x24]; \
    f32 f24; \
    u8 p28[0x8]; \
    f32 f30;
struct T_fn_801723EC_sceneEntry { T_fn_801723EC_sceneEntry_MEMBERS };
#define T_fn_801723EC_q_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    u8 p3C[0x32C]; \
    f32 f368; \
    u8 p36C[0xC]; \
    f32 f378; \
    u8 p37C[0x3B8]; \
    f32 f734; \
    f32 f738; \
    f32 f73C; \
    f32 f740; \
    f32 f744; \
    f32 f748; \
    f32 f74C; \
    f32 f750; \
    f32 f754; \
    f32 f758; \
    f32 f75C; \
    f32 f760; \
    f32 f764; \
    f32 f768; \
    f32 f76C; \
    f32 f770; \
    u8 p774[0x28]; \
    f32 f79C; \
    f32 f7A0; \
    f32 f7A4; \
    f32 f7A8;
struct T_fn_801723EC_q { T_fn_801723EC_q_MEMBERS };
#define T_fn_801727E0_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_801727E0_arg1 { T_fn_801727E0_arg1_MEMBERS };
#define T_fn_801727E0_res_MEMBERS \
    f32 f0; \
    u8 p4[0x4]; \
    f32 f8; \
    u8 pC[0x6C]; \
    struct T_fn_801727E0_res_f78 *f78;
struct T_fn_801727E0_res { T_fn_801727E0_res_MEMBERS };
#define T_fn_801727E0_res_f78_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    u8 p14[0xC]; \
    f32 f20; \
    u8 p24[0x1C]; \
    s32 f40;
struct T_fn_801727E0_res_f78 { T_fn_801727E0_res_f78_MEMBERS };
#define T_fn_801727E0_obj_MEMBERS \
    u8 p0[0x30]; \
    u32 f30; \
    u8 p34[0x8]; \
    void **f3C;
struct T_fn_801727E0_obj { T_fn_801727E0_obj_MEMBERS };
#define T_fn_80173150_index_MEMBERS \
    u8 p0[0x140]; \
    struct T_fn_80173150_index_f140 *f140;
struct T_fn_80173150_index { T_fn_80173150_index_MEMBERS };
#define T_fn_80173150_index_f140_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_80173150_index_f140 { T_fn_80173150_index_f140_MEMBERS };
#define T_fn_801711A0_a_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_fn_801711A0_a { T_fn_801711A0_a_MEMBERS };
#define T_fn_801720E0_arg2_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_fn_801720E0_arg2 { T_fn_801720E0_arg2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801723EC_q_2 T_fn_801723EC_q_2;
#define T_fn_801723EC_q_2_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    s32 f20;
struct T_fn_801723EC_q_2 { T_fn_801723EC_q_2_MEMBERS };

extern T_lbl_805709A0 *lbl_805709A0;

extern T_lbl_8056FFC8 *lbl_8056FFC8;

f32 fn_80381560(s32);

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}

static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }
void fn_80171F90(S80170570 *, void *, void *, void *);
void fn_801720E0(S80170570 *, void *, void *, void *);
void fn_80171598(void *, void *, void *, void *);
extern T_lbl_8056FFE8 *lbl_8056FFE8;
void *fn_8019F284(void *, s32);

extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FFBC *lbl_8056FFBC;

s32 fn_8019F8C0(void *);

M2C_UNK fn_801C8D28(void *);

M2C_UNK fn_8039E2A8(void *, void *, void *);
M2C_UNK fn_8039E528(void *, void *);

extern T_lbl_8056FF88 *lbl_8056FF88;

static inline s32 GetSceneType8016FDC8(void) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    T_lbl_8056FFBC_f50 *data = lbl_8056FFBC->f50;
    s32 *entry;
    if (data != NULL) entry = (s32 *)(data->f20 + lbl_8056FF68->f8 * 0x17C);
    else entry = NULL;
    if (entry != NULL) return *entry;
    return 0;
}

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

M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);

s32 fn_801C113C(void *);

s32 fn_801CC724(s32);
void fn_8039E270(void *, s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E338(void *, void *, void *);

M2C_UNK fn_8039E544(void *, void *);

void fn_803A11D0(void *, void *, void *);
void fn_803A1100(void *, void *);
void fn_803A12B0(void *, void *, f32);
M2C_UNK fn_803A1240(void *, void *, void *);

M2C_UNK fn_8016F840(void *arg0, s32 arg1);

void fn_8016F920(void *arg0, s32 arg1);

void fn_8016F954(s32 arg0);

typedef struct T_fn_8016FDC8_f50 {
    u8 pad0[0x1C];
    f32 f1C;
} T_fn_8016FDC8_f50;
void fn_8016FDC8(void *arg0) {
typedef struct { f32 x, y, z, w; } V4;
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_800B15F8(s32,void *);
M2C_UNK fn_800B167C(s32,void *);
M2C_UNK fn_800B0EC8(s32);
void fn_80170570(S80170570 *, void *);
void fn_80170BC4(S80170BC4 *, void *);
void fn_80170C50(S80170BC4 *);
void fn_801711A0(S80170BC4 *);
void fn_801712F8(S801712F8 *);
void fn_80170358(S80170358 *);
M2C_UNK fn_801727E0(S801727E0 *, void *, void *, s32, s32, s32, s32, s32);
s32 *fn_801C116C(void *);
M2C_UNK fn_8035E844(void *, void *);
void fn_8035E898(void *, void *);
M2C_UNK fn_8035E834(void *, void *);
M2C_UNK fn_8035E888(void *, void *);
M2C_UNK fn_8035E8EC(void *, const void *);
M2C_UNK fn_803A1240();
void fn_803A1100(void*,void*);
void fn_803A1018(void*,void*,void*);
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_805709A0 *lbl_805709A0;
extern const u8 lbl_803C4928[];

void *cam;
Obj803FBC00 *actor;
void *self;
Variant v;
V4 pos, rot;
V4 p2, r2;
V4 dir, neg, res, tmp;
s32 value, type;
void *data, *p, *scene, *obj;
s32 ok;
V4 *src;
s32 *entry;
self = arg0;
fn_800A6B68(&v, 1, 5);
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
if (&v.obj != NULL) {
obj = v.obj;
if (obj != NULL) {
if (--((T_fn_8016FDC8_obj *)obj)->f8 == 0) fn_8037D0E8(obj, 0);
}
}
if (value == 2) return;
actor = NULL;
switch (((Obj804037E8 *)self)->f60) {
case 1:
case 2:
if (!(((Obj804037E8 *)self)->f4 & 0x1000)) {
if (((Obj804037E8 *)self)->f60 == 1) {
actor = lbl_8056FFBC->f68;
if (actor == NULL) {
((Obj804037E8 *)self)->f4 = *(volatile u32 *)((u8 *)self + 4) & ~0x10; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
} else if (((u32)((Obj804037E8 *)self)->f68) != ((u32)actor->f90)) {
((Obj804037E8 *)self)->f4 = *(volatile u32 *)((u8 *)self + 4) & ~0x10;
fn_8016F954(actor->f90);
}
} else {
actor = fn_8019F284((u8 *)lbl_8056FFBC + 0x64, ((Obj804037E8 *)self)->f68);
}
if (actor != NULL && (((u32)actor->f54) & 0x4000)) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570(self, actor);
} else fn_80170BC4(self, actor);
}
}
break;
case 3:
if (lbl_8056FFE8 != NULL) actor = lbl_8056FFE8->f140;
else actor = NULL;
if (actor != NULL) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570(self, actor);
} else fn_80170BC4(self, actor);
}
break;
case 6: case 7: case 8:
fn_80170C50(self);
break;
case 4:
fn_801711A0(self);
break;
case 5:
fn_801712F8(self);
break;
}
((T_fn_8016FDC8_f50 *)((Obj804037E8 *)self)->f50)->f1C =
((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000)
? 0.0f : lbl_8056FFC8->f50;
cam = ((void*)((Obj804037E8 *)self)->f80);
if (((Obj804037E8 *)self)->f4 & 0x800) fn_8016F920(self, 0);
if (!(((Obj804037E8 *)self)->f4 & 0x40)) {
p = ((Obj804037E8 *)self)->f50;
if (p != NULL) {
src = (V4 *)(((Obj803EC338 *)p)->fE8 ? (u8 *)p + 0x100 : (u8 *)p + 0x50);
pos.x = src->x; pos.y = src->y; pos.z = src->z; pos.w = src->w;
p = ((Obj804037E8 *)self)->f50;
src = (V4 *)(((Obj803EC338 *)p)->fE8 ? (u8 *)p + 0x110 : (u8 *)p + 0x90);
rot.x = src->x; rot.y = src->y; rot.z = src->z; rot.w = src->w;
fn_801727E0(self, &pos, &rot, 1, 1, 1, 1, 1);
fn_800B15F8(((s32)((Obj804037E8 *)self)->f50), &pos);
fn_800B167C(((s32)((Obj804037E8 *)self)->f50), &rot);
}
}
fn_800B0EC8(((s32)((Obj804037E8 *)self)->f50));
if (((Obj804037E8 *)self)->f4 & 0x800) {
fn_8016F920(self, (s32)cam);
((Obj804037E8 *)self)->f4 &= ~0x800;
}
cam = lbl_805709A0->f24;
if (!(((Obj804037E8 *)self)->f4 & 0x40)) {
fn_8035E844(cam, &p2);
fn_8035E898(cam, &r2);
fn_801727E0(self, &p2, &r2, 1, 0, 0, 0, 1);
fn_8035E834(cam, &p2);
fn_8035E888(cam, &r2);
}
fn_80170358(self);
ok = 0;
scene = lbl_8056FFBC->f68;
if (scene != NULL && (((u32)((Obj803FBC00 *)scene)->fA8) & 1) && ((Obj803FBC00 *)scene)->f94 != 0x7D1 && ((Obj803FBC00 *)scene)->f94 != 0x4E3A && lbl_8056FFBC->f10 == 0) ok = 1;
if (((u32)(((Obj804037E8 *)self)->f60 - 1) <= 1 && !(((Obj804037E8 *)self)->f4 & 0x300) && ok && actor != NULL && (((u32)actor->f54) & 0x4000) && *fn_801C116C(actor) == 2) || ((Obj804037E8 *)self)->f60 == 8) {
fn_803A1240(&tmp, (u8 *)cam + 0xC0, (u8 *)cam + 0xD0);
dir = tmp;
fn_803A1100(&dir, &dir);
data = lbl_8056FFBC->f50;
if (data != NULL) entry = (s32 *)(((T_lbl_8056FFBC_f50 *)data)->f20 + lbl_8056FF68->f8 * 0x17C);
else entry = NULL;
fn_803A1100(&neg, (u8 *)entry + 0x80);
fn_803A1018(&res, &dir, &neg);
fn_8035E8EC(cam, &res);
} else {
fn_8035E8EC(cam, lbl_803C4928);
}
}

void fn_80170358(S80170358 *arg0);
void fn_80170358(S80170358 *arg0) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    typedef struct CamObj {
        u8 pad[0xC0];
        Vec4f c0;
        Vec4f d0;
    } CamObj;
    extern T_lbl_805709A0 *lbl_805709A0;
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_800B3EF0(s32 *, f32, f32, f32);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    Vec4f v;
    s32 out[3];
    Vec4f tmp;
    CamObj *cam;
    void *mtx;

    mtx = arg0->f48;
    fn_8039E28C(mtx);
    cam = lbl_805709A0->f24;
    if (cam != NULL) {
        fn_8039E544(mtx, &cam->c0);
        fn_803A1240(&tmp, &cam->d0, &cam->c0);
        v = tmp;
        fn_800B3EF0(out, v.x, v.y, v.z);
        fn_8039EA48(mtx, mtx, out[0], out[1], out[2]);
    }
}

void fn_80170408(void *self) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_800B15F8(s32,void *);
M2C_UNK fn_800B167C(s32,void *);
void fn_80171598(void *,void *,void *,void *);
void fn_801718B8(S80170BC4 *,void *,void *,void *);
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern T_lbl_8056FF68 *lbl_8056FF68;
Variant v;
f32 pos[4], rot[4];
s32 value,count,type;
void *arg0;
void *obj,*actor,*data;
s32 *entry;
arg0=self;
fn_800A6B68(&v,1,5);
if(v.type==0) value=v.value.i;
else if(v.type==1) value=(s32)v.value.f;
else value=0;
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=((T_fn_80170408_obj *)obj)->f8-1;
((T_fn_80170408_obj *)obj)->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}}
if(value!=2 && (((Obj804037E8 *)arg0)->f60==1 || ((Obj804037E8 *)arg0)->f60==5)){
actor=lbl_8056FFBC->f68;
if(actor!=NULL && (((u32)((Obj803FBC00 *)actor)->f54)&0x4000)){
data=lbl_8056FFBC->f50;
if(data!=NULL) entry=(s32 *)(((T_lbl_8056FFBC_f50 *)data)->f20+lbl_8056FF68->f8*0x17C);
else entry=NULL;
if(entry!=NULL) type=*entry; else type=0;
if(type<1 || 2<type) {
if(type==0) fn_80171598(arg0,actor,pos,rot);
} else fn_801718B8(arg0,actor,pos,rot);
fn_800B167C(((s32)((Obj804037E8 *)arg0)->f50),rot);
fn_800B15F8(((s32)((Obj804037E8 *)arg0)->f50),pos);
}}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80170570(S80170570 *arg0, void *arg1);
typedef struct T_fn_80170570_f50 {
    u8 pad0[0x20];
    f32 f20;
} T_fn_80170570_f50;
void fn_80170570(S80170570 *arg0, void *arg1) {
    typedef struct { QuatA040 p, n; } Hit8;
    typedef struct { QuatA040 origin, dir; } Ray8;

    void fn_80171F90(S80170570 *, void *, void *, void *);
    void fn_801720E0(S80170570 *, void *, void *, void *);
    void fn_80171598(void *, void *, void *, void *);
    M2C_UNK fn_803A1240();
    void fn_803A1100(void *, void *);
    f32 fn_803A1194(void *);
    void fn_803A1018(void *, void *, void *);
    void *fn_80174E00(void *, s8);
    void *fn_80174E6C(void *, s32);
    void fn_8006063C(void *, void *);
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    s32 fn_80175DA4(s32, s32);
    void fn_80175364(s32 *, u32);
    s32 fn_80381544(f32);
    M2C_UNK fn_800B167C(s32, void *);
    M2C_UNK fn_800B15F8(s32, void *);
    f64 fn_8022457C(f32, f32);
    u32 flags;
    QuatA040 *res;
    void *w, *p;
    s32 saved;
    f32 radius, len, s, best, dx, dz, vx, vz;
    u8 shape[0x88];
    s32 hit[5];
    Ray8 ray;
    Hit8 hitA, hitB;
    QuatA040 pos, rot, c78, v68, t58, c48, c38, t28, t18, t8;

    flags = arg0->f4;
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(arg0, arg1, &pos, &rot);
    } else {
        fn_80171598(arg0, arg1, &pos, &rot);
    }
    radius = ((T_fn_80170570_f50 *)arg0->f50)->f20;
    if (0.0f == lbl_8056FFBC->f3094) {
        if (lbl_8056FFBC->f30A4 > 0.0f && (((u32)((Obj803FBC00 *)arg1)->fA8) & 1)) {
            arg0->f4 &= ~2;
        }
    }
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    fn_803A1240(&t28, &rot, &pos);
    c78 = t28;
    fn_803A1100(&c78, &c78);
    lbl_8056FFBC->f60->fF4 |= 8;
    lbl_8056FFBC->f60->fF4 &= ~0x10;
    fn_80174E00(shape, 3);
    assignA040(&ray.origin, &rot);
    fn_803A1240(&t18, &pos, &rot);
    c48 = t18;
    assignA040(&ray.dir, &c48);
    len = fn_803A1194(&ray.dir);
    fn_803A1100(&ray.dir, &ray.dir);
    s = len - radius;
    ray.dir.x *= s;
    ray.dir.y *= s;
    ray.dir.z *= s;
    *(Ray8 *)shape = ray;
    ((Obj804038C0 *)shape)->f40 = 4;
    fn_8006063C(shape + 0x4C, shape);
    w = lbl_8056FFBC->f60;
    p = w;
    if (w) p = (u8 *)w + 0x104;
    res = (QuatA040 *)fn_80060E00((s32)((u8 *)w + 0x48), p, (s32)shape, (s32)hit, 1);
    if (res) {
        best = ((T_fn_80170570_res *)res)->f24;
        assignA040(&hitA.p, &res[0]);
        assignA040(&hitA.n, &res[1]);
        if (!(arg0->f4 & 2)) {
            vz = ray.dir.z;
            vx = ray.dir.x;
            v68.x = vx;
            v68.y = 0.0f;
            v68.z = vz;
            v68.w = 1.0f;
            fn_803A1100(&v68, &v68);
            fn_803A1018(&t58, &res[1], &v68);
            saved = arg0->f70;
            arg0->f70 += (t58.y >= 0.0f) ? -((T_fn_801723EC_q_2 *)arg0->f54)->f20
                                                                    : ((T_fn_801723EC_q_2 *)arg0->f54)->f20;
            flags = arg0->f4;
            if (flags & 0x80) {
                fn_80171F90(arg0, arg1, &pos, &rot);
            } else if ((flags & 0x100) || (flags & 0x200)) {
                fn_801720E0(arg0, arg1, &pos, &rot);
            } else {
                fn_80171598(arg0, arg1, &pos, &rot);
            }
            assignA040(&ray.origin, &rot);
            fn_803A1240(&t8, &pos, &rot);
            c38 = t8;
            assignA040(&ray.dir, &c38);
            len = fn_803A1194(&ray.dir);
            fn_803A1100(&ray.dir, &ray.dir);
            s = len - radius;
            ray.dir.x *= s;
            ray.dir.y *= s;
            ray.dir.z *= s;
            *(Ray8 *)shape = ray;
            ((Obj804038C0 *)shape)->f40 = 4;
            fn_8006063C(shape + 0x4C, shape);
            w = lbl_8056FFBC->f60;
            p = w;
            if (w) p = (u8 *)w + 0x104;
            res = (QuatA040 *)fn_80060E00((s32)((u8 *)w + 0x48), p, (s32)shape, (s32)hit, 1);
            if (res) {
                assignA040(&hitB.p, &res[0]);
                assignA040(&hitB.n, &res[1]);
                if (!fn_80175DA4((s32)&hitA, (s32)&hitB) && ((T_fn_80170570_res *)res)->f24 <= best) {
                    arg0->f70 = saved;
                }
            }
        }
    }
    flags = arg0->f4;
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(arg0, arg1, &pos, &rot);
    } else {
        fn_80171598(arg0, arg1, &pos, &rot);
    }
    fn_800B167C(arg0->f50, &rot);
    fn_800B15F8(arg0->f50, &pos);
    dz = pos.z - rot.z;
    dx = pos.x - rot.x;
    arg0->f70 = fn_80381544(10430.3779f * (f32)fn_8022457C(dx, dz));
    fn_80174E6C(shape, -1);
}

void fn_80170BC4(S80170BC4 *arg0, void *arg1);
void fn_80170BC4(S80170BC4 *arg0, void *arg1) {
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    void fn_801718B8(S80170BC4 *, void *, void *, void *);
    void fn_80172034(S80170BC4 *, void *, void *, void *);
    void fn_801723EC(S80170BC4 *, void *, void *, void *);
    f32 sp18[4];
    f32 sp8[4];
    s32 flags;

    flags = ((s32)arg0->f4);
    if (flags & 0x80) {
        fn_80172034(arg0, arg1, sp18, sp8);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801723EC(arg0, arg1, sp18, sp8);
    } else {
        fn_801718B8(arg0, arg1, sp18, sp8);
    }
    fn_800B167C(arg0->f50, sp8);
    fn_800B15F8(arg0->f50, sp18);
}

void fn_80170C50(S80170BC4 *arg0);
void fn_80170C50(S80170BC4 *arg0) {
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern T_lbl_8056FF68 *lbl_8056FF68;
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(void *, void *, void *);
    M2C_UNK fn_8039E528(void *, void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    f32 sp28[12];
    f32 sp18[4];
    f32 sp8[4];
    T_lbl_8056FFBC_f50 *temp_r4;
    u8 *var_r31;

    temp_r4 = lbl_8056FFBC->f50;
    if (temp_r4 != NULL) {
        var_r31 = temp_r4->f20 + lbl_8056FF68->f8 * 0x17C;
    } else {
        var_r31 = NULL;
    }
    fn_8039E28C(sp28);
    fn_8039E544(sp28, var_r31 + 0x11C);
    fn_8039E338(sp28, sp28, (u8 *)arg0 + 0x88);
    fn_8039E528(sp18, sp28);
    fn_8039EA48(sp28, sp28, arg0->f6C, arg0->f70, arg0->f74);
    fn_8039E5C8(sp8, sp28, var_r31 + 0x10C);
    fn_800B167C(arg0->f50, sp18);
    fn_800B15F8(arg0->f50, sp8);
}

void fn_80170D1C(Obj804037E8 *arg0) {
extern T_lbl_8056FF68 *lbl_8056FF68;

M2C_UNK fn_8039E28C(void*);
M2C_UNK fn_8039E544(void*,void*);
M2C_UNK fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039E528(void*,void*);
M2C_UNK fn_8039EA48(void*,void*,s32,s32,s32);
M2C_UNK fn_8039E5C8(void*,void*,void*);
M2C_UNK fn_800B167C(s32,void*);
M2C_UNK fn_800B15F8(s32,void*);
void fn_80170FD4(void*,s32);
void fn_803A11D0(void*,void*,void*);
void fn_803A12B0(void*,void*,f32);
void fn_80371F58(void*,void*);
f32 matrix[12];
QuatA040 out1,out2,q,scaled,sum,conj,t1,t2;
u8 *entry;
void *state,*data;
T_lbl_8056FFBC *manager;
s32 active;
u32 index;
void *lookup;
f32 one,zero;
manager=lbl_8056FFBC;
data=manager->f50;
if(data)entry=((T_lbl_8056FFBC_f50 *)data)->f20+lbl_8056FF68->f8*0x17C;else entry=NULL;
state=manager->f68;
fn_8039E28C(matrix);
fn_8039E544(matrix,entry+0x11C);
index=((u32)lbl_8056FF68->f8);
if(((u32)((Obj803FBC00 *)state)->f454)==index) {
lookup=lbl_8056FFBC->f50;
if(lookup)lookup=((T_lbl_8056FFBC_f50 *)lookup)->f20+index*0x17C;else lookup=NULL;
active=lookup?((T_lbl_8056FFBC_f50 *)lookup)->f0:0;
if(active) {
arg0->f88=((Obj803FBC00 *)state)->f444;
arg0->f8C=((Obj803FBC00 *)state)->f448;
arg0->f90=((Obj803FBC00 *)state)->f44C;
arg0->f94=((Obj803FBC00 *)state)->f450;
data=entry+0x4C;
fn_803A11D0(&t1,data,(u8*)data+0x10);sum=t1;
fn_803A12B0(&t2,&sum,0.5f);scaled=t2;
arg0->f88-=scaled.x;
arg0->f8C-=scaled.y;
arg0->f90-=scaled.z;
q=*(QuatA040*)((u8*)state+0x434);
conj=conjugateA040(&q);assignA040(&q,&conj);
fn_80371F58((u8*)arg0+0x6C,&q);
fn_80170FD4(arg0,0);
} else goto reset;
} else {
reset:
zero=0.0f;one=1.0f;
arg0->f90=zero;
arg0->f8C=zero;
arg0->f88=zero;
arg0->f94=one;
arg0->f74=0;
arg0->f70=0;
arg0->f6C=0;
fn_80170FD4(arg0,1);
}
fn_8039E338(matrix,matrix,(u8*)arg0+0x88);
fn_8039E528(&out1,matrix);
fn_8039EA48(matrix,matrix,arg0->f6C,arg0->f70,arg0->f74);
fn_8039E5C8(&out2,matrix,entry+0x10C);
fn_800B167C(((s32)arg0->f50),&out1);
fn_800B15F8(((s32)arg0->f50),&out2);
}

void fn_80170FD4(void *self,s32 reset);
typedef struct T_fn_80170FD4_p {
    u8 pad0[0x134];
    s32 f134;
    s32 f138;
} T_fn_80170FD4_p;
void fn_80170FD4(void *self,s32 reset) {
s32 fn_8019F8C0(void*);
struct Z { s32 v; };
struct Limit {void *p;} limits;
T_lbl_8056FFBC_f50 *manager;
Obj804037E8 *arg0=self;
s32 arg1=reset;
s32 value,x,y,kind,lo,hi,offset;
struct Z zero;
s32 saved;
manager=lbl_8056FFBC->f50;
if(manager) {void *p=(u8*)manager->f20+lbl_8056FF68->f8*0x17C; limits=*(struct Limit *)&p;} else {void *p=0; limits=*(struct Limit *)&p;}
value=arg0->f6C;x=(value&0xFFFF)|0xFFFF0000;if(value>=0) x=value&0xFFFF;if(x>=0x8000) x-=0xFFFF;else if(x< -0x8000) x+=0xFFFF;arg0->f6C=x;
if(x< -((T_fn_80170FD4_p *)limits.p)->f138) arg0->f6C=-((T_fn_80170FD4_p *)limits.p)->f138;
else if(x> -((T_fn_80170FD4_p *)limits.p)->f134) arg0->f6C=-((T_fn_80170FD4_p *)limits.p)->f134;
offset=0;saved=0;zero=*(struct Z*)&saved;
if(arg0->f60==8) {
kind=fn_8019F8C0((u8*)arg0+0x34);
lo=((T_fn_80170FD4_p *)limits.p)->f134;hi=((T_fn_80170FD4_p *)limits.p)->f138;
offset=0;
if(kind==4) offset=0x8000;
else if(kind==18) {
offset=-0x4000;if(lbl_8056FF68->f8==0) offset=0x4000;
value=arg0->f70;y=(value&0xFFFF)|0xFFFF0000;if(value>=0) y=value&0xFFFF;if(y>=0x8000) y-=0xFFFF;else if(y< -0x8000) y+=0xFFFF;arg0->f70=y;
}
hi+=offset;lo+=offset;
value=arg0->f70;
if(value>hi) arg0->f70=hi;else if(value<lo) arg0->f70=lo;
}
if(arg1) {arg0->f6C=zero.v;arg0->f70=offset;arg0->f74=0;arg0->f78 = (s32)limits.p;}
}
void fn_801711A0(S80170BC4 *arg0);
typedef struct T_fn_801711A0_cam {
    u8 pad0[0x4AC];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
} T_fn_801711A0_cam;
void fn_801711A0(S80170BC4 *arg0) {
    M2C_UNK fn_800B15F8(s32, void *);
    M2C_UNK fn_800B167C(s32, void *);
    void fn_80171E40(S80170BC4 *, void *, void *, void *);
    void fn_80171EE4(S80170BC4 *, void *, void *, void *);
    M2C_UNK fn_801C8D28(void *);
    double fn_8022457C(f32, f32);
    s32 fn_80381544(f32);
    extern T_lbl_8056FF68 *lbl_8056FF68;
    extern T_lbl_8056FFBC *lbl_8056FFBC;

    f32 b[4];
    f32 a[4];
    Obj803FBC00 *cam;
    Obj803EC338 *obj;
    f32 *src;
    s32 *entry;
    T_lbl_8056FFBC_f50 *tbl;
    s32 flag;

    cam = lbl_8056FFBC->f68;
    fn_801C8D28(cam);
    a[0] = ((T_fn_801711A0_cam *)cam)->f4AC;
    a[1] = ((T_fn_801711A0_cam *)cam)->f4B0;
    a[2] = ((T_fn_801711A0_cam *)cam)->f4B4;
    a[3] = ((T_fn_801711A0_cam *)cam)->f4B8;
    obj = ((void*)arg0->f50);
    if (obj->fE8 != 0) {
        src = (f32 *)((u8 *)obj + 0x100);
    } else {
        src = (f32 *)((u8 *)obj + 0x50);
    }
    b[0] = src[0];
    b[1] = src[1];
    b[2] = src[2];
    b[3] = src[3];
    tbl = lbl_8056FFBC->f50;
    if (tbl != NULL) {
        entry = (s32 *)(tbl->f20 + lbl_8056FF68->f8 * 0x17C);
    } else {
        entry = NULL;
    }
    if (entry != NULL) {
        flag = *entry;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        fn_80171E40(arg0, cam, b, a);
    } else {
        fn_80171EE4(arg0, cam, b, a);
    }
    fn_800B167C(arg0->f50, a);
    fn_800B15F8(arg0->f50, b);
    {
        f32 dz, dx;
        dz = b[2] - a[2];
        dx = b[0] - a[0];
        arg0->f70 = fn_80381544(10430.3779f * (f32)fn_8022457C(dx, dz));
    }
}

void fn_801712F8(S801712F8 *arg0);
void fn_801712F8(S801712F8 *arg0) {
s32 fn_80381544(f32);
f32 fn_80381560(s32);
M2C_UNK fn_8039E28C(void *);
M2C_UNK fn_8039E544(void *,void *);
M2C_UNK fn_8039EA48(void *,void *,s32,s32,s32);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8039E528(void *,void *);
M2C_UNK fn_803A1308(void *,void *,void *,f32);
f32 mtx[12],pos[4],rot[4];
u32 move[4];
f32 t;
void *cam,*data,*out;
s32 sum,angle;
u16 start;
cam=lbl_8056FFBC->f68;
if(((Obj803FBC00 *)cam)->f3B8!=3) {
data=((Obj803FBC00 *)cam)->f238;
t=arg0->f5C/(((T_fn_801723EC_q *)data)->f368+((T_fn_801723EC_q *)data)->f378);
if(t>=1.0f) {
arg0->f6C=arg0->fA8;
arg0->f70=arg0->fAC;
rot[0]=arg0->fE0;rot[1]=arg0->fE4;rot[2]=arg0->fE8;rot[3]=arg0->fEC;
t=arg0->fCC;
} else {
start=arg0->f98;
arg0->f6C=(s16)((s16)start+(s16)fn_80381544(t*fn_80381560((s16)(u16)arg0->fA8-(s16)start)));
sum=arg0->f9C+fn_80381544(t*fn_80381560(arg0->fBC));
angle=(u16)sum|0xFFFF0000;
if(sum>=0)angle=(u16)sum;
if(angle>=0x8000)angle-=0xFFFF;
else if(angle < -0x8000)angle+=0xFFFF;
arg0->f70=angle;
fn_803A1308(rot,(u8*)arg0+0xD0,(u8*)arg0+0xE0,t);
t=t*(arg0->fCC-arg0->fC8)+arg0->fC8;
}
fn_8039E28C(mtx);
fn_8039E544(mtx,rot);
fn_8039EA48(mtx,mtx,arg0->f6C,arg0->f70,0);
move[2]=0;move[0]=0;move[1]=0;move[3]=0;*(f32*)&move[2]=t;
fn_8039E338(mtx,mtx,move);
fn_8039E528(pos,mtx);
out=arg0->f50;
((T801712F8_out *)out)->f70=rot[0];
((T801712F8_out *)out)->f74=rot[1];
((T801712F8_out *)out)->f78=rot[2];
((T801712F8_out *)out)->f7C=rot[3];
((Obj803EC338 *)out)->f90=rot[0];
((Obj803EC338 *)out)->f94=rot[1];
((Obj803EC338 *)out)->f98=rot[2];
((Obj803EC338 *)out)->f9C=rot[3];
((Obj803EC338 *)out)->f80=rot[0];
((Obj803EC338 *)out)->f84=rot[1];
((Obj803EC338 *)out)->f88=rot[2];
((Obj803EC338 *)out)->f8C=rot[3];
((Obj803EC338 *)out)->fAC=1;
out=arg0->f50;
((T801712F8_out *)out)->f30=pos[0];
((T801712F8_out *)out)->f34=pos[1];
((T801712F8_out *)out)->f38=pos[2];
((T801712F8_out *)out)->f3C=pos[3];
((T801712F8_out *)out)->f50=pos[0];
((T801712F8_out *)out)->f54=pos[1];
((T801712F8_out *)out)->f58=pos[2];
((Obj803EC338 *)out)->f5C=pos[3];
((T801712F8_out *)out)->f40=pos[0];
((T801712F8_out *)out)->f44=pos[1];
((T801712F8_out *)out)->f48=pos[2];
((T801712F8_out *)out)->f4C=pos[3];
((Obj803EC338 *)out)->f6C=1;
}
}

typedef struct T_fn_80171598_arg1 {
    u8 pad0[0x4AC];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
} T_fn_80171598_arg1;
void fn_80171598(void *arg0,void *arg1,void *arg2,void *arg3) {
 f32 fn_8037E0B4(void*,f32);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);
 s32 fn_801C113C(void*);

 f32 matrix[12],vec[3];
 void *first,*second,*data,*g;
 s32 angle;
 f32 value,limit;
 if(((Obj804037E8 *)arg0)->f4&0x400) {
 data=((Obj804037E8 *)arg0)->f54;first=(u8*)data+0x3C;second=(u8*)data+0x48;
 } else {data=((Obj804037E8 *)arg0)->f54;first=(u8*)data+0x24;second=(u8*)data+0x30;}
 vec[0]=0.0f;
 vec[1]=fn_8037E0B4(first,((Obj804037E8 *)arg0)->f7C);
 vec[2]=fn_8037E0B4(second,((Obj804037E8 *)arg0)->f7C);
 if(((u32)((Obj803FBC00 *)arg1)->fAC)&0x800) {
 data=((Obj803FBC00 *)arg1)->f238;
 ((S8039E528 *)arg3)->f0=((T_fn_801723EC_q *)data)->f79C;
((S8039E528 *)arg3)->f4=((T_fn_801723EC_q *)data)->f7A0;
((S8039E528 *)arg3)->f8=((T_fn_801723EC_q *)data)->f7A4;
((T_fn_801720E0_arg3 *)arg3)->fC=((T_fn_801723EC_q *)data)->f7A8;
 } else {fn_801C8D28(arg1);((S8039E528 *)arg3)->f0=((T_fn_80171598_arg1 *)arg1)->f4AC;
((S8039E528 *)arg3)->f4=((T_fn_80171598_arg1 *)arg1)->f4B0;
((S8039E528 *)arg3)->f8=((T_fn_80171598_arg1 *)arg1)->f4B4;
((T_fn_801720E0_arg3 *)arg3)->fC=((T_fn_80171598_arg1 *)arg1)->f4B8;}
 angle=((Obj804037E8 *)arg0)->f6C;
 if(angle>=0 && ((T_fn_801723EC_q *)((Obj804037E8 *)arg0)->f58)->f1C) {
 value=fn_80381560(angle);data=((Obj804037E8 *)arg0)->f58;
 ((S8039E528 *)arg3)->f4+=((T_fn_801723EC_q *)data)->f24*((0.00549316406f*value)/((T_fn_801723EC_q *)data)->f10);
 } else if(((T_fn_801723EC_q *)((Obj804037E8 *)arg0)->f58)->f18) {
 value=fn_80381560(-angle);data=((Obj804037E8 *)arg0)->f58;
 value=((S8039E528 *)arg3)->f4-((T_fn_801723EC_q *)data)->f28*((0.00549316406f*value)/((T_fn_801723EC_q *)data)->fC);
 ((S8039E528 *)arg3)->f4=value;
 limit=((T_fn_801723EC_q *)((Obj804037E8 *)arg0)->f54)->f0+((Obj803FBC00 *)arg1)->fC0;
 if(value<limit) ((S8039E528 *)arg3)->f4=limit;
 }
 fn_8039E28C(matrix);fn_8039E544(matrix,arg3);fn_8039E9C0(matrix,matrix,((Obj804037E8 *)arg0)->f70);fn_8039E5C8(arg2,matrix,vec);
 g=lbl_8056FFBC->f68;
 if(g && ((u32)__cntlzw(fn_801C113C(g)-1)>>5) && lbl_8056FFBC->f10==2) {
 g=lbl_8056FFBC->f68;
 if(!g) return;
 switch(((Obj803FBC00 *)g)->f94) {
 case 2001:
 fn_801C8D28(arg1);((S8039E528 *)arg2)->f0=((S801C8D28 *)arg1)->f29C;
((S8039E528 *)arg2)->f4=((S801C8D28 *)arg1)->f2A0;
((S8039E528 *)arg2)->f8=((S801C8D28 *)arg1)->f2A4;
((T_fn_801720E0_arg2 *)arg2)->fC=((S801C8D28 *)arg1)->f2A8;
 ((S8039E528 *)arg2)->f0-=50.0f;((S8039E528 *)arg2)->f8+=100.0f;
 fn_801C8D28(arg1);((S8039E528 *)arg3)->f0=((S801C8D28 *)arg1)->f29C;
((S8039E528 *)arg3)->f4=((S801C8D28 *)arg1)->f2A0;
((S8039E528 *)arg3)->f8=((S801C8D28 *)arg1)->f2A4;
((T_fn_801720E0_arg3 *)arg3)->fC=((S801C8D28 *)arg1)->f2A8;
 break;
 case 2004:
 fn_801C8D28(arg1);((S8039E528 *)arg2)->f0=((S801C8D28 *)arg1)->f29C;
((S8039E528 *)arg2)->f4=((S801C8D28 *)arg1)->f2A0;
((S8039E528 *)arg2)->f8=((S801C8D28 *)arg1)->f2A4;
((T_fn_801720E0_arg2 *)arg2)->fC=((S801C8D28 *)arg1)->f2A8;
 ((S8039E528 *)arg2)->f0-=50.0f;((S8039E528 *)arg2)->f8-=100.0f;
 fn_801C8D28(arg1);((S8039E528 *)arg3)->f0=((S801C8D28 *)arg1)->f29C;
((S8039E528 *)arg3)->f4=((S801C8D28 *)arg1)->f2A0;
((S8039E528 *)arg3)->f8=((S801C8D28 *)arg1)->f2A4;
((T_fn_801720E0_arg3 *)arg3)->fC=((S801C8D28 *)arg1)->f2A8;
 break;
 }
 }
 if(((u32)((Obj803FBC00 *)arg1)->fAC)&0x100) {
 ((S8039E528 *)arg2)->f0=-209.0f;((S8039E528 *)arg2)->f4=-337.0f;((S8039E528 *)arg2)->f8=-447.0f;
 ((S8039E528 *)arg3)->f0=-117.0f;((S8039E528 *)arg3)->f4=-302.0f;((S8039E528 *)arg3)->f8=-303.0f;
 }
}

void fn_801718B8(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3);
typedef struct T_fn_801718B8_arg1 {
    u8 pad0[0x6C];
    f32 f6C;
} T_fn_801718B8_arg1;
void fn_801718B8(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    f32 fn_80381560(s32);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    M2C_UNK fn_8039E97C(void *, void *, s32);
    s32 fn_801C113C(void *);
    s32 *fn_801C116C(void *);
    f32 fn_80377728(void *, void *);
    s32 fn_801CC724(s32);
    void fn_8039E270(void *, s32);
    M2C_UNK fn_801CAD48(void *, void *, s32, void *, void *);
    extern T_lbl_8056FF30 *lbl_8056FF30;

    extern T_lbl_8056FFBC *lbl_8056FFBC;
    QuatA040 a;
    QuatA040 b;
    QuatA040 c;
    QuatA040 v;
    QuatA040 t;
    f32 m1[12];
    f32 m2[12];
    s32 id;
    f32 f;
    s32 flag;
    T_fn_801723EC_q *data;
    f32 *first;
    f32 *second;
    f32 k;
    void *g;
    s32 angle;

    fn_801C8D28(arg1);
    ((S8037686C *)arg3)->f0 = ((Obj80406808 *)arg1)->f4AC;
    ((S8037686C *)arg3)->f4 = ((Obj80406808 *)arg1)->f4B0;
    ((S8037686C *)arg3)->f8 = ((Obj80406808 *)arg1)->f4B4;
    ((S8037686C *)arg3)->fC = ((Obj80406808 *)arg1)->f4B8;
    id = ((Obj80406808 *)arg1)->f94;
    if (id == 1000 || id == 1013 || id == 1007 || id == 1009 || id == 1010 || id == 4000) {
        fn_801C8D28(arg1);
        b.x = ((Obj80406808 *)arg1)->f4AC;
        b.y = ((Obj80406808 *)arg1)->f4B0;
        b.z = ((Obj80406808 *)arg1)->f4B4;
        b.w = ((Obj80406808 *)arg1)->f4B8;
        fn_801CAD48(arg1, &b, 0, &a, m1);
    } else if (fn_801CC724(id) == 1) {
        fn_801C8D28(arg1);
        c.x = ((Obj80406808 *)arg1)->f4AC;
        c.y = ((Obj80406808 *)arg1)->f4B0;
        c.z = ((Obj80406808 *)arg1)->f4B4;
        c.w = ((Obj80406808 *)arg1)->f4B8;
        switch (id) {
        case 2000:
            c.y += 60.0f;
            break;
        case 2001:
        case 2002:
        case 2003:
            c.y += 20.0f;
            break;
        default:
            c.y += 40.0f;
            break;
        }
        fn_801CAD48(arg1, &c, 0, &a, m1);
    } else {
        a.x = ((Obj80406808 *)arg1)->f434;
        a.y = ((Obj80406808 *)arg1)->f438;
        a.z = ((Obj80406808 *)arg1)->f43C;
        a.w = ((Obj80406808 *)arg1)->f440;
        fn_801C8D28(arg1);
        fn_8039E270(m1, (s32)arg1 + 0x404);
    }
    if (((Obj80406808 *)arg1)->f45C != 2) {
        f = ((T_fn_801718B8_arg1 *)fn_801C116C(arg1))->f6C;
        if (((Obj80406808 *)arg1)->f46C != 0) {
            f -= fn_80377728(arg3, (u8 *)arg1 + 0x444);
        } else {
            f -= fn_80377728((u8 *)arg1 + 0xBC, (u8 *)arg1 + 0x444);
        }
        fn_803A12B0(&t, &a, f);
        v = t;
        ((S8037686C *)arg3)->f0 -= v.x;
        ((S8037686C *)arg3)->f4 -= v.y;
        ((S8037686C *)arg3)->f8 -= v.z;
    }
    angle = arg0->f6C;
    if (angle >= 0 && ((T_fn_801723EC_q *)arg0->f58)->f1C) {
        k = fn_80381560(angle);
        data = arg0->f58;
        ((S8037686C *)arg3)->f4 -= data->f24 * ((0.00549316406f * k) / data->f10);
    } else if (((T_fn_801723EC_q *)arg0->f58)->f18) {
        k = fn_80381560(-angle);
        data = arg0->f58;
        ((S8037686C *)arg3)->f4 += data->f28 * ((0.00549316406f * k) / data->fC);
    }
    angle = arg0->f70;
    if (angle >= 0 && ((T_fn_801723EC_q *)arg0->f58)->f14) {
        k = fn_80381560(angle);
        data = arg0->f58;
        ((S8037686C *)arg3)->f0 -= data->f20 * ((0.00549316406f * k) / data->f8);
    } else if (((T_fn_801723EC_q *)arg0->f58)->f14) {
        k = fn_80381560(-angle);
        data = arg0->f58;
        ((S8037686C *)arg3)->f0 += data->f20 * ((0.00549316406f * k) / data->f8);
    }
    fn_8039E270(m2, (s32)m1);
    fn_8039E544(m2, arg3);
    fn_8039E97C(m2, m2, arg0->f6C);
    fn_8039E9C0(m2, m2, arg0->f70);
    if (lbl_8056FF30 != NULL) {
        flag = lbl_8056FF30->f4C & 8;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        f32 w, y, x, z;
        data = arg0->f54;
        y = 0.0f;
        z = data->f30;
        x = data->f24;
        w = 1.0f;
        ((S8039E528 *)arg2)->f0 = x;
        ((S8039E528 *)arg2)->f4 = y;
        ((S8039E528 *)arg2)->f8 = z;
        ((T_fn_801720E0_arg2 *)arg2)->fC = w;
    } else {
        f32 s1, s0, t1, t0, z, x;
        if (arg0->f4 & 0x400) {
            data = arg0->f54;
            first = (f32 *)((u8 *)data + 0x3C);
            second = (f32 *)((u8 *)data + 0x48);
        } else {
            data = arg0->f54;
            first = (f32 *)((u8 *)data + 0x24);
            second = (f32 *)((u8 *)data + 0x30);
        }
        s1 = second[1];
        s0 = second[0];
        t1 = first[1];
        k = first[0];
        t0 = lbl_8056FFBC->f30A8;
        z = t0 * (s1 - s0) + s0;
        x = t0 * (t1 - k) + k;
        ((S8039E528 *)arg2)->f4 = 0.0f;
        ((S8039E528 *)arg2)->f8 = z;
        ((S8039E528 *)arg2)->f0 = x;
        ((T_fn_801720E0_arg2 *)arg2)->fC = 1.0f;
    }
    fn_8039E5C8(arg2, m2, arg2);
    g = lbl_8056FFBC->f68;
    if (g && ((u32)__cntlzw(fn_801C113C(g)) >> 5) && lbl_8056FFBC->f10 == 2) {
        switch (((Obj80406808 *)arg1)->f94) {
        case 2000:
            fn_801C8D28(arg1);
            ((S8039E528 *)arg2)->f0 = ((Obj80406808 *)arg1)->f29C;
            ((S8039E528 *)arg2)->f4 = ((Obj80406808 *)arg1)->f2A0;
            ((S8039E528 *)arg2)->f8 = ((Obj80406808 *)arg1)->f2A4;
            ((T_fn_801720E0_arg2 *)arg2)->fC = ((Obj80406808 *)arg1)->f2A8;
            ((S8039E528 *)arg2)->f0 -= 80.0f;
            ((S8039E528 *)arg2)->f4 -= 15.0f;
            fn_801C8D28(arg1);
            ((S8037686C *)arg3)->f0 = ((Obj80406808 *)arg1)->f29C;
            ((S8037686C *)arg3)->f4 = ((Obj80406808 *)arg1)->f2A0;
            ((S8037686C *)arg3)->f8 = ((Obj80406808 *)arg1)->f2A4;
            ((S8037686C *)arg3)->fC = ((Obj80406808 *)arg1)->f2A8;
            ((S8037686C *)arg3)->f4 += 10.0f;
            break;
        case 2001:
            fn_801C8D28(arg1);
            ((S8039E528 *)arg2)->f0 = ((Obj80406808 *)arg1)->f29C;
            ((S8039E528 *)arg2)->f4 = ((Obj80406808 *)arg1)->f2A0;
            ((S8039E528 *)arg2)->f8 = ((Obj80406808 *)arg1)->f2A4;
            ((T_fn_801720E0_arg2 *)arg2)->fC = ((Obj80406808 *)arg1)->f2A8;
            ((S8039E528 *)arg2)->f0 -= 50.0f;
            ((S8039E528 *)arg2)->f8 += 160.0f;
            fn_801C8D28(arg1);
            ((S8037686C *)arg3)->f0 = ((Obj80406808 *)arg1)->f29C;
            ((S8037686C *)arg3)->f4 = ((Obj80406808 *)arg1)->f2A0;
            ((S8037686C *)arg3)->f8 = ((Obj80406808 *)arg1)->f2A4;
            ((S8037686C *)arg3)->fC = ((Obj80406808 *)arg1)->f2A8;
            break;
        }
    }
}

void fn_80171E40(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3);
void fn_80171E40(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035A0[];
    extern u8 lbl_804035B0[];
    u8 sp8[0x30];
    void *var_r31;
    void *var_r4;

    var_r31 = ((Obj803FBC00 *)arg1)->f46C;
    if (var_r31 != NULL) {
        fn_801C8D28(var_r31);
        var_r4 = (char *) var_r31 + 0x150;
    } else {
        fn_801C8D28(arg1);
        var_r4 = (char *) arg1 + 0x150;
    }
    fn_8039E5C8(arg3, var_r4, lbl_804035A0);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, arg0->f70);
    fn_8039E5C8(arg2, sp8, lbl_804035B0);
}

void fn_80171EE4(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3);
typedef struct T_fn_80171EE4_arg1 {
    u8 pad0[0x4AC];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
} T_fn_80171EE4_arg1;
void fn_80171EE4(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035C0[];
    u8 sp8[0x30];

    fn_801C8D28(arg1);
    ((S8039E528 *)arg3)->f0 = ((T_fn_80171EE4_arg1 *)arg1)->f4AC;
    ((S8039E528 *)arg3)->f4 = ((T_fn_80171EE4_arg1 *)arg1)->f4B0;
    ((S8039E528 *)arg3)->f8 = ((T_fn_80171EE4_arg1 *)arg1)->f4B4;
    ((T_fn_801711A0_a *)arg3)->fC = ((T_fn_80171EE4_arg1 *)arg1)->f4B8;
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, arg0->f70);
    fn_8039E5C8(arg2, sp8, lbl_804035C0);
}

void fn_80171F90(S80170570 *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035D0[];
    extern u8 lbl_804035E0[];
    u8 sp8[0x30];
    void *var_r31;
    void *var_r4;

    var_r31 = ((Obj803FBC00 *)arg1)->f46C;
    if (var_r31 != NULL) {
        fn_801C8D28(var_r31);
        var_r4 = (char *) var_r31 + 0x150;
    } else {
        fn_801C8D28(arg1);
        var_r4 = (char *) arg1 + 0x150;
    }
    fn_8039E5C8(arg3, var_r4, lbl_804035D0);
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, arg0->f70);
    fn_8039E5C8(arg2, sp8, lbl_804035E0);
}

void fn_80172034(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3);
typedef struct T_fn_80172034_arg1 {
    u8 pad0[0x4AC];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
} T_fn_80172034_arg1;
void fn_80172034(S80170BC4 *arg0, void *arg1, void *arg2, void *arg3) {
    M2C_UNK fn_801C8D28(void *);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E544(void *, void *);
    M2C_UNK fn_8039E5C8(void *, void *, void *);
    M2C_UNK fn_8039E9C0(void *, void *, s32);
    extern u8 lbl_804035F0[];
    u8 sp8[0x30];

    fn_801C8D28(arg1);
    ((S8039E528 *)arg3)->f0 = ((T_fn_80172034_arg1 *)arg1)->f4AC;
    ((S8039E528 *)arg3)->f4 = ((T_fn_80172034_arg1 *)arg1)->f4B0;
    ((S8039E528 *)arg3)->f8 = ((T_fn_80172034_arg1 *)arg1)->f4B4;
    ((T_fn_801727E0_arg1 *)arg3)->fC = ((T_fn_80172034_arg1 *)arg1)->f4B8;
    fn_8039E28C(sp8);
    fn_8039E544(sp8, arg3);
    fn_8039E9C0(sp8, sp8, arg0->f70);
    fn_8039E5C8(arg2, sp8, lbl_804035F0);
}

void fn_801720E0(S80170570 *arg0, void *arg1, void *arg2, void *arg3) {
 void fn_80171598(void*,void*,void*,void*);
 M2C_UNK fn_801C8D28(void*);
 f32 fn_8037E0B4(void*,f32);
 f32 fn_80381560(s32);
 f32 fn_8039DF9C(f32,f32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E544(void*,void*);
 M2C_UNK fn_8039E5C8(void*,void*,void*);
 M2C_UNK fn_8039E9C0(void*,void*,s32);

 f32 mat[12],a[4],b[4],y[3],z[3];
 void *data,*cfg,*parent,*transform;
 s32 step;
 f32 val,limit;
 data=((Obj803FBC00 *)arg1)->f238;
 if(arg0->f4&0x100) {
 a[0]=((T_fn_801723EC_q *)data)->f734;a[1]=((T_fn_801723EC_q *)data)->f738;a[2]=((T_fn_801723EC_q *)data)->f73C;a[3]=((T_fn_801723EC_q *)data)->f740;
 b[0]=((T_fn_801723EC_q *)data)->f744;b[1]=((T_fn_801723EC_q *)data)->f748;b[2]=((T_fn_801723EC_q *)data)->f74C;b[3]=((T_fn_801723EC_q *)data)->f750;
 }else{
 a[0]=((T_fn_801723EC_q *)data)->f754;a[1]=((T_fn_801723EC_q *)data)->f758;a[2]=((T_fn_801723EC_q *)data)->f75C;a[3]=((T_fn_801723EC_q *)data)->f760;
 b[0]=((T_fn_801723EC_q *)data)->f764;b[1]=((T_fn_801723EC_q *)data)->f768;b[2]=((T_fn_801723EC_q *)data)->f76C;b[3]=((T_fn_801723EC_q *)data)->f770;
 }
 if(0.0f==a[0] && 0.0f==a[1] && 0.0f==a[2] && 0.0f==b[0] && 0.0f==b[1] && 0.0f==b[2]){
 fn_80171598(arg0,arg1,arg2,arg3);return;
 }
 cfg=arg0->f54;
 y[0]=b[1]+((T_fn_801723EC_q *)cfg)->f24-((T_fn_801723EC_q *)cfg)->f28; y[1]=b[1];y[2]=b[1]+((T_fn_801723EC_q *)cfg)->f2C-((T_fn_801723EC_q *)cfg)->f28;
 b[2]=fn_8039DF9C(b[0],b[2]);
 z[0]=b[2]+((T_fn_801723EC_q *)cfg)->f30-((T_fn_801723EC_q *)cfg)->f34;z[1]=b[2];z[2]=b[2]+((T_fn_801723EC_q *)cfg)->f38-((T_fn_801723EC_q *)cfg)->f34;
 b[0]=0.0f;
 b[1]=fn_8037E0B4(y,arg0->f7C);
 b[2]=fn_8037E0B4(z,arg0->f7C);
 if(((u32)((Obj803FBC00 *)arg1)->fAC)&0x800){
 data=((Obj803FBC00 *)arg1)->f238;
 ((S8039E528 *)arg3)->f0=((T_fn_801723EC_q *)data)->f79C;((S8039E528 *)arg3)->f4=((T_fn_801723EC_q *)data)->f7A0;((S8039E528 *)arg3)->f8=((T_fn_801723EC_q *)data)->f7A4;((T_fn_801720E0_arg3 *)arg3)->fC=((T_fn_801723EC_q *)data)->f7A8;
 }else{
 parent=((Obj803FBC00 *)arg1)->f46C;
 if(parent){fn_801C8D28(parent);transform=(u8*)parent+0x150;}
 else{fn_801C8D28(arg1);transform=(u8*)arg1+0x150;}
 fn_8039E5C8(arg3,transform,a);
 }
 step=arg0->f6C;
 if(step>=0 && ((T_fn_801723EC_q *)arg0->f58)->f1C){
 val=fn_80381560(step);cfg=arg0->f58;
 ((S8039E528 *)arg3)->f4=((T_fn_801723EC_q *)cfg)->f24*((0.00549316406f*val)/((T_fn_801723EC_q *)cfg)->f10)+((S8039E528 *)arg3)->f4;
 }else if(((T_fn_801723EC_q *)arg0->f58)->f18){
 val=fn_80381560(-step);cfg=arg0->f58;
 ((S8039E528 *)arg3)->f4=((S8039E528 *)arg3)->f4-((T_fn_801723EC_q *)cfg)->f28*((0.00549316406f*val)/((T_fn_801723EC_q *)cfg)->fC);
 limit=((T_fn_801723EC_q *)arg0->f54)->f0+((Obj803FBC00 *)arg1)->fC0;
 if(((S8039E528 *)arg3)->f4<limit)((S8039E528 *)arg3)->f4=limit;
 }
 fn_8039E28C(mat);fn_8039E544(mat,arg3);fn_8039E9C0(mat,mat,arg0->f70);fn_8039E5C8(arg2,mat,b);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801723EC(S80170BC4 *arg0,void *arg1,void *arg2,void *arg3);
typedef struct T_fn_801723EC_sceneData_e140 {
    void* f0;
    u8 pad4[0x178];
} T_fn_801723EC_sceneData_e140;

typedef struct T_fn_801723EC_sceneData {
    u8 pad0[0x140];
    T_fn_801723EC_sceneData_e140 f140[1];
} T_fn_801723EC_sceneData;
void fn_801723EC(S80170BC4 *arg0,void *arg1,void *arg2,void *arg3){
void fn_801718B8(S80170BC4 *,void*,void*,void*);
M2C_UNK fn_8039E28C(void*);M2C_UNK fn_8039E544(void*,void*);
M2C_UNK fn_8039E5C8(void*,void*,void*);M2C_UNK fn_8039E97C(void*,void*,s32);M2C_UNK fn_8039E9C0(void*,void*,s32);
void fn_803A11D0(void*,void*,void*);
extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FFBC *lbl_8056FFBC;
extern T_lbl_8056FF30 *lbl_8056FF30;

f32 matrix[12];QuatA040 rot,a,b,sum,tmp;
void *actorData,*verticalData,*verticalData2,*horizontalData,*horizontalData2,*sceneData,*sceneEntry,*p,*q,*g; s32 actorId;s32 angle,flag;f32 value,dx,dz;
actorData=((Obj803FBC00 *)arg1)->f238;
if(arg0->f4&0x100){
assignA040(&a,(QuatA040*)((u8*)actorData+0x734));assignA040(&b,(QuatA040*)((u8*)actorData+0x744));
}else{
assignA040(&a,(QuatA040*)((u8*)actorData+0x754));assignA040(&b,(QuatA040*)((u8*)actorData+0x764));
}
if(0.0f==a.x&&0.0f==a.y&&0.0f==a.z&&0.0f==b.x&&0.0f==b.y&&0.0f==b.z){fn_801718B8(arg0,arg1,arg2,arg3);return;}
p=((Obj803FBC00 *)arg1)->f46C;
if(p)assignA040(&rot,(QuatA040*)((u8*)p+0xBC));
else assignA040(&rot,(QuatA040*)((u8*)arg1+0xBC));
fn_803A11D0(&tmp,&rot,&a);
sum=tmp;assignA040(arg3,&sum);
angle=arg0->f6C;
if(angle>=0&&((T_fn_801723EC_q *)arg0->f58)->f1C){
value=fn_80381560(angle);verticalData=arg0->f58;
((S8039E528 *)arg3)->f4-=((T_fn_801723EC_q *)verticalData)->f24*(0.00549316406f*value/((T_fn_801723EC_q *)verticalData)->f10);
}else if(((T_fn_801723EC_q *)arg0->f58)->f18){
value=fn_80381560(-angle);verticalData2=arg0->f58;
((S8039E528 *)arg3)->f4+=((T_fn_801723EC_q *)verticalData2)->f28*(0.00549316406f*value/((T_fn_801723EC_q *)verticalData2)->fC);
}
angle=arg0->f70;
if(angle>=0&&((T_fn_801723EC_q *)arg0->f58)->f14){
value=fn_80381560(angle);horizontalData=arg0->f58;
((S8039E528 *)arg3)->f0-=((T_fn_801723EC_q *)horizontalData)->f20*(0.00549316406f*value/((T_fn_801723EC_q *)horizontalData)->f8);
}else if(((T_fn_801723EC_q *)arg0->f58)->f14){
value=fn_80381560(-angle);horizontalData2=arg0->f58;
((S8039E528 *)arg3)->f0+=((T_fn_801723EC_q *)horizontalData2)->f20*(0.00549316406f*value/((T_fn_801723EC_q *)horizontalData2)->f8);
}
fn_8039E28C(matrix);fn_8039E544(matrix,&rot);
actorId=((Obj803FBC00 *)arg1)->f94;
if(actorId>=0xFB1&&actorId<=0xFB4&&((Obj803FBC00 *)arg1)->f184)fn_8039E2A8(matrix,matrix,((Obj803FBC00 *)arg1)->f184);
fn_8039E97C(matrix,matrix,-arg0->f6C);
fn_8039E9C0(matrix,matrix,arg0->f70);
if(arg0->f64==1){
sceneData=lbl_8056FFBC->f50->f20;
sceneEntry=(((T_fn_801723EC_sceneData *)sceneData)->f140[lbl_8056FF68->f8].f0);
q=arg0->f54;
dx=((T_fn_801723EC_sceneEntry *)sceneEntry)->f24-((T_fn_801723EC_q *)q)->f24;
dz=((T_fn_801723EC_sceneEntry *)sceneEntry)->f30-((T_fn_801723EC_q *)q)->f30;
g=lbl_8056FF30;
flag=g?((T_lbl_8056FF30 *)g)->f4C&8:0;
if(!flag)b.z+=dz;else{b.x+=dx;b.z+=dz;}
}
fn_8039E5C8(arg2,matrix,&b);
}

#pragma global_optimizer reset
M2C_UNK fn_801727E0(S801727E0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
typedef struct T_fn_801727E0_f50 {
    u8 pad0[0x20];
    f32 f20;
} T_fn_801727E0_f50;

typedef struct T_fn_801727E0_item {
    u8 pad0[0x78];
    s32 f78;
} T_fn_801727E0_item;
M2C_UNK fn_801727E0(S801727E0 *arg0, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    typedef struct { QuatA040 c; f32 r; } CollSphere;
    typedef struct { QuatA040 a, b; f32 r; } CollCapsule;
    typedef struct { QuatA040 origin, dir; } Ray8;
    extern T_lbl_8056FF88 *lbl_8056FF88;

    void fn_80175364(s32 *, u32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A1100(void *, void *);
    void fn_803A11D0(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    void *fn_80174E00(void *, s8);
    void *fn_80174E6C(void *, s32);
    void fn_8006063C(void *, void *);
    s32 fn_80060E00(s32, void *, s32, s32, s32);
    void *fn_8018667C(void *, s32);
    s32 fn_800A8AD0(void *, void *, u32, void *);
    s32 fn_8037686C(void *, void *);
    f32 fn_8039DF9C(f32, f32);
    f32 fn_8037E0B4(void *, f32);
    s32 type, res;
    void *data, *world, *p, *hitShape, *item, *entry, *obj;
    u32 off, i, count;
    s32 flags;
    f32 radius, distance, y, cur;
    u8 shape[0x88];
    CollCapsule cap2, cap;
    s32 hit[5];
    Ray8 ray;
    CollSphere sph170, sph14C, c138;
    QuatA040 c128, c118, c108, cF8, cE8, cD8, cC8, cB8, cA8, c98;
    QuatA040 t88, t78, t68, t58, t48, t38, t28, t18, t8;

    type = GetSceneType8016FDC8();
    radius = ((T_fn_801727E0_f50 *)arg0->f50)->f20;
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    lbl_8056FFBC->f60->fF4 |= 8;
    lbl_8056FFBC->f60->fF4 &= ~0x10;
    fn_803A1240(&t88, arg1, arg2);
    c128 = t88;
    fn_803A1100(&c128, &c128);
    fn_80174E00(shape, 3);
    assignA040(&ray.origin, (QuatA040 *) arg2);
    fn_803A12B0(&t68, &c128, radius);
    cE8 = t68;
    fn_803A1240(&t78, arg1, arg2);
    cF8 = t78;
    fn_803A11D0(&t58, &cF8, &cE8);
    c108 = t58;
    assignA040(&ray.dir, &c108);
    *(Ray8 *) shape = ray;
    ((Obj804038C0 *)shape)->f40 = 4;
    fn_8006063C(shape + 0x4C, shape);
    if (arg3 != 0 && type == 0) {
        world = lbl_8056FFBC->f60;
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 1);
        if (res) {
            { f32 z=((T_fn_801727E0_arg1 *)arg1)->f8 - ((T_fn_801727E0_arg1 *)arg2)->f8; f32 x=((T_fn_801727E0_arg1 *)arg1)->f0 - ((T_fn_801727E0_arg1 *)arg2)->f0; c128.y=0.0f; c128.x=x; c128.z=z; c128.w=1.0f; }
            fn_803A1100(&c128, &c128);
            ((T_fn_801727E0_arg1 *)arg1)->f0 = ((T_fn_801727E0_res *)res)->f0;
            ((T_fn_801727E0_arg1 *)arg1)->f8 = ((T_fn_801727E0_res *)res)->f8;
            fn_803A12B0(&t48, &c128, radius);
            cD8 = t48;
            ((T_fn_801727E0_arg1 *)arg1)->f0 = ((T_fn_801727E0_arg1 *)arg1)->f0 - cD8.x;
            ((T_fn_801727E0_arg1 *)arg1)->f4 = ((T_fn_801727E0_arg1 *)arg1)->f4 - cD8.y;
            ((T_fn_801727E0_arg1 *)arg1)->f8 = ((T_fn_801727E0_arg1 *)arg1)->f8 - cD8.z;
        }
    }
    if (arg4 != 0) {
        sph170.c.x = ((T_fn_801727E0_arg1 *)arg1)->f0;
        sph170.c.y = ((T_fn_801727E0_arg1 *)arg1)->f4;
        sph170.c.z = ((T_fn_801727E0_arg1 *)arg1)->f8;
        sph170.c.w = ((T_fn_801727E0_arg1 *)arg1)->fC;
        sph170.r = 2.0f * radius;
        *(QuatA040 *) shape = sph170.c;
        ((Obj804038C0 *)shape)->f10 = sph170.r;
        ((Obj804038C0 *)shape)->f40 = 0;
        fn_8006063C(shape + 0x4C, shape);
        world = lbl_8056FFBC->f60;
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 0);
        if (res) {
            hitShape = ((T_fn_801727E0_res *)res)->f78;
            if (((T_fn_801727E0_res_f78 *)hitShape)->f40 == 0) {
                sph14C.c = *(QuatA040 *) hitShape;
                sph14C.r = ((T_fn_801727E0_res_f78 *)hitShape)->f10;
                y = sph14C.c.y + sph14C.r;
                cur = ((T_fn_801727E0_arg1 *)arg1)->f4;
                ((T_fn_801727E0_arg1 *)arg1)->f4 = cur > y ? cur : y;
            } else if (((T_fn_801727E0_res_f78 *)hitShape)->f40 == 1) {
                cap2.a = *(QuatA040 *) hitShape;
                cap2.b = *(QuatA040 *) ((u8 *) hitShape + 0x10);
                cap2.r = ((T_fn_801727E0_res_f78 *)hitShape)->f20;
                ((T_fn_801727E0_arg1 *)arg1)->f4 = ((T_fn_801727E0_arg1 *)arg1)->f4 > cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y))
                    ? ((T_fn_801727E0_arg1 *)arg1)->f4
                    : cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y));
            }
        }
    }
    if (GetSceneType8016FDC8() == 0) {
        { f32 z=((T_fn_801727E0_arg1 *)arg1)->f8 - ((T_fn_801727E0_arg1 *)arg2)->f8; f32 x=((T_fn_801727E0_arg1 *)arg1)->f0 - ((T_fn_801727E0_arg1 *)arg2)->f0; c118.y=0.0f; c118.x=x; c118.z=z; c118.w=1.0f; }
        distance = fn_8039DF9C(c118.x, c118.z);
        if (distance < ((T_fn_801723EC_q_2 *)arg0->f54)->f1C) {
            fn_803A1100(&c118, &c118);
            fn_803A12B0(&t38, &c118, ((T_fn_801723EC_q_2 *)arg0->f54)->f1C - distance);
            cC8 = t38;
            ((T_fn_801727E0_arg1 *)arg2)->f0 = ((T_fn_801727E0_arg1 *)arg2)->f0 - cC8.x;
            ((T_fn_801727E0_arg1 *)arg2)->f4 = ((T_fn_801727E0_arg1 *)arg2)->f4 - cC8.y;
            ((T_fn_801727E0_arg1 *)arg2)->f8 = ((T_fn_801727E0_arg1 *)arg2)->f8 - cC8.z;
            ((T_fn_801727E0_arg1 *)arg1)->f4 = ((T_fn_801727E0_arg1 *)arg1)->f4 + (((T_fn_801723EC_q_2 *)arg0->f54)->f1C - distance);
            ((T_fn_801727E0_arg1 *)arg1)->f4 = ((T_fn_801727E0_arg1 *)arg1)->f4 < fn_8037E0B4((u8 *) arg0->f54 + 0x24, 1.0f)
                ? ((T_fn_801727E0_arg1 *)arg1)->f4
                : fn_8037E0B4((u8 *) arg0->f54 + 0x24, 1.0f);
        }
    }
    if (arg6 != 0) {
        item = lbl_8056FF88 ? lbl_8056FF88->f80 : NULL;
        obj = fn_8018667C(item, lbl_8056FF68->f8);
        if (obj) {
            assignA040(&c138.c, (QuatA040 *) arg1);
            c138.r = radius;
            count = ((T_fn_801727E0_obj *)obj)->f30;
            for (i = 0, off = 0; i < count; off += 4, i++) {
                item = ((T_fn_801727E0_obj *)obj)->f3C ? *(void**)((u8*)((T_fn_801727E0_obj *)obj)->f3C+off) : NULL;
                flags = ((T_fn_801727E0_item *)item)->f78;
                if (!(flags & 0x20)) {
                    data = lbl_8056FFBC->f50;
                    if (data) entry = (u8 *) ((T_lbl_8056FFBC_f50 *)data)->f20 + lbl_8056FF68->f8 * 0x17C;
                    else entry = NULL;
                    if (fn_800A8AD0((u8 *) obj + 0x14, &cap, i, entry ? (u8 *) entry + 0xD0 : NULL) && (flags & 1) && fn_8037686C(&c138, &cap)) {
                        y = cap.a.y >= cap.b.y ? cap.a.y : cap.b.y;
                        y = y + (cap.r + radius);
                        c138.c.y = c138.c.y > y ? c138.c.y : y;
                    }
                }
            }
            assignA040((QuatA040 *) arg1, &c138.c);
        }
    }
    if (arg7 != 0) {
        fn_80175364(hit, 7);
        assignA040(&ray.origin, (QuatA040 *) arg2);
        fn_803A1240(&t28, arg1, arg2);
        cB8 = t28;
        assignA040(&ray.dir, &cB8);
        *(Ray8 *) shape = ray;
        ((Obj804038C0 *)shape)->f40 = 4;
        fn_8006063C(shape + 0x4C, shape);
        world = lbl_8056FFBC->f60;
        p = world;
        if (world) p = (u8 *) world + 0x104;
        res = fn_80060E00((s32) ((u8 *) world + 0x48), p, (s32) shape, (s32) hit, 1);
        if (res) {
            fn_803A12B0(&t18, (u8 *) res + 0x10, radius);
            c98 = t18;
            fn_803A11D0(&t8, (void *) res, &c98);
            cA8 = t8;
            assignA040((QuatA040 *) arg1, &cA8);
        }
    }
    fn_80174E6C(shape, -1);
}

M2C_UNK fn_80173150(Obj804037E8 *arg0) {
void *fn_8019F284(void *, s32);
s32 *fn_801C116C(void *);
extern T_lbl_8056FF68 *lbl_8056FF68;
extern T_lbl_8056FFE8 *lbl_8056FFE8;

s32 index;
s32 slot;
u32 base;
f32 *data;
Obj803FBC00 *actor;
slot=arg0->f64;
index=lbl_8056FF68->f8;
base=((u32)lbl_8056FFBC->f50->f20);
index=(index & ~(index>>31))*0x17C;
index=base+index;
index=index+slot*4;
data=((f32*)((T_fn_80173150_index *)index)->f140);
arg0->f54 = (void *)data;
if(data) {
((Obj804037E8_f50 *)arg0->f50)->f20=*data;
if(arg0->f7C<0.0f) arg0->f7C=lbl_8056FFBC->f50->f21C;
actor=NULL;
switch(arg0->f60) {
case 1: actor=lbl_8056FFBC->f68; break;
case 2: actor=fn_8019F284((char*)lbl_8056FFBC+0x64,arg0->f68); break;
case 3: actor=lbl_8056FFE8 ? lbl_8056FFE8->f140:NULL; break;
}
if(actor) {
arg0->f58=(char*)arg0->f54+actor->f45C*0x2C+0x54;
switch(*fn_801C116C(actor)) {
case 0: fn_8016F920(arg0,2); break;
case 1: fn_8016F920(arg0,2); break;
case 2: fn_8016F920(arg0,0); break;
}
} else arg0->f58=(char*)arg0->f54+0x54;
fn_8016F840(arg0,((T_fn_80173150_index_f140 *)arg0->f54)->f4);
}
}

void * fn_80174E00(void *arg0, s8 arg1);

void * fn_80174E6C(void *arg0, s32 arg1);

void fn_80175364(s32 *arg0, u32 arg1);

s32 fn_80175DA4(s32 arg0, s32 arg1);

/* data (moved from auto_data/data_804034CC.c) */
u8 lbl_804035A0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035B0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035C0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035D0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035E0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
u8 lbl_804035F0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
