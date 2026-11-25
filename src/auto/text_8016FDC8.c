/* Functions from 0x8016FDC8 to 0x801732D0, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameState.h"
#include "cls/HyBase.h"
#include "cls/SlgCameraSys.h"
#include "cls/Obj803E70C4.h"
#include "cls/GnuCameraCtrl.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/S8039E528.h"
#include "cls/S8037686C.h"
#include "cls/S801C8D28.h"
/* structs of this unit (struct conversion, hgen) */
#include "cls/SlgMapSys.h"
#include "cls/SlgUnit.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FFBC_f60 T_lbl_8056FFBC_f60;
typedef struct T_fn_80170570_res T_fn_80170570_res;
typedef struct T_fn_801720E0_arg3 T_fn_801720E0_arg3;
typedef struct T_fn_801723EC_sceneEntry T_fn_801723EC_sceneEntry;
typedef struct T_fn_801723EC_q T_fn_801723EC_q;
typedef struct T_fn_801727E0_arg1 T_fn_801727E0_arg1;
typedef struct T_fn_801727E0_res T_fn_801727E0_res;
typedef struct T_fn_801727E0_res_f78 T_fn_801727E0_res_f78;
typedef struct T_fn_801727E0_obj T_fn_801727E0_obj;
typedef struct T_fn_80173150_index T_fn_80173150_index;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x3C]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0xC]; \
    struct T_lbl_8056FFBC_f60 *f60; \
    u8 f64[0x4]; \
    struct SlgUnitTn2 *f68; \
    u8 p6C[0x3028]; \
    f32 f3094; \
    u8 p3098[0xC]; \
    f32 f30A4; \
    f32 f30A8;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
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
    struct HyCamera *f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
/* UnitRec17C: one 0x17C-byte record of the unit table (gSlgWork->f50->f20, indexed by gSlgFlag->f8) */
typedef struct UnitRec17C {
    s32 f0; /* type */
    u8 p4[0x48];
    u8 f4C[0x34];
    f32 f80[4];
    u8 p90[0x40];
    u8 fD0[0x3C]; /* collision capsule (GnuCcol_GetShapeWorld) */
    u8 f10C[0x10]; /* position (IzMtx_MultVec) */
    u8 f11C[0x18]; /* matrix source (IzMtx_SetTrans) */
    s32 f134;
    s32 f138;
    u8 p13C[0x40];
} UnitRec17C;
#define T_lbl_8056FFBC_f50_MEMBERS \
    s32 f0; \
    u8 p4[0xC]; \
    u8 f10[0x10]; \
    struct UnitRec17C *f20; \
    u8 p24[0x1F8]; \
    f32 f21C;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_lbl_8056FFBC_f60_MEMBERS \
    u8 p0[0x48]; \
    u8 f48[0xAC]; \
    u32 fF4; \
    u8 pF8[0xC]; \
    u8 f104[0x4]; /* the collision world (CollQuery_Begin) */
struct T_lbl_8056FFBC_f60 { T_lbl_8056FFBC_f60_MEMBERS };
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
    u8 f3C[0x32C]; \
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
    u8 pC[0x4]; \
    u8 f10[0x68]; \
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
    u8 p0[0x14]; \
    u8 f14[0x1C]; \
    u32 f30; \
    u8 p34[0x8]; \
    void **f3C;
struct T_fn_801727E0_obj { T_fn_801727E0_obj_MEMBERS };
#define T_fn_80173150_index_MEMBERS \
    u8 p0[0x140]; \
    struct Obj804037E8_f54 *f140;
struct T_fn_80173150_index { T_fn_80173150_index_MEMBERS };

extern T_lbl_805709A0 *gHyCurrentEnv;

extern T_lbl_8056FFC8 *gSlgRoot;

f32 IzItoF(s32);

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;
/* T_fn_80170570_res: the hit record CollQuery_Begin returns: point, normal, then the distance at 0x24 */
struct T_fn_80170570_res { QuatA040 f0; QuatA040 f10; f32 f20; f32 f24; };
/* CollShape8: the 0x88-byte collision query shape (SlgCollisionObj_ctor init, CollCalcBounds prepares .work, CollQuery_Begin tests it) */
typedef struct CollShape8 {
    union {
        struct { QuatA040 origin, dir; } ray; /* type 4 */
        struct { QuatA040 c; f32 r; } sph;    /* type 0 */
    } u;
    u8 p20[0x20];
    s32 type;
    u8 p44[0x8];
    u8 work[0x3C];
} CollShape8;

static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}

static inline void assignA040(QuatA040 *q, const QuatA040 *r) { q->x=r->x; q->y=r->y; q->z=r->z; q->w=r->w; }
void fn_80171F90(SlgCameraSys *, SlgUnitTn2 *, QuatA040 *, QuatA040 *);
void fn_801720E0(SlgCameraSys *, SlgUnitTn2 *, S8039E528 *, S8039E528 *);
void fn_80171598(SlgCameraSys *, SlgUnitTn2 *, S8039E528 *, S8039E528 *);
extern T_lbl_8056FFE8 *gSlgFreeCursor;
void *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;

s32 SlgGetBattleIndex(void *);

M2C_UNK SlgUnit_UpdateTransform(void *);

M2C_UNK IzMtx_Concat(void *, void *, void *);
M2C_UNK IzMtx_GetTrans(void *, void *);

extern T_lbl_8056FF88 *gSlgMain;

static inline s32 GetSceneType8016FDC8(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    T_lbl_8056FFBC_f50 *data = gSlgWork->f50;
    UnitRec17C *entry;
    if (data != NULL) entry = &data->f20[gSlgFlag->f8];
    else entry = NULL;
    if (entry != NULL) return entry->f0;
    return 0;
}

#include "cls/Variant.h"

M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);

s32 fn_801C113C(void *);

s32 fn_801CC724(s32);
void IzMtx_Copy(void *, s32);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);

M2C_UNK IzMtx_SetTrans(void *, void *);

void IzVec_Add(void *, void *, void *);
void IzVec_Normalize(void *, void *);
void IzVec_Scale(void *, void *, f32);
M2C_UNK IzVec_Sub(void *, void *, void *);

M2C_UNK SlgCameraSys_SetMoveFrames(void *arg0, s32 arg1);

void fn_8016F920(void *arg0, s32 arg1);

void SlgCameraSysSetTargetUnit(s32 arg0);

void SlgCameraSys_Update(SlgCameraSys *arg0) {
typedef struct { f32 x, y, z, w; } V4;
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);
M2C_UNK GnuCameraCtrl_SetEye(GnuCameraCtrl *, void *);
M2C_UNK GnuCameraCtrl_SetTarget(GnuCameraCtrl *, void *);
M2C_UNK GnuCameraCtrl_Update(GnuCameraCtrl *);
void fn_80170570(SlgCameraSys *, SlgUnitTn2 *);
void fn_80170BC4(SlgCameraSys *, void *);
void fn_80170C50(SlgCameraSys *);
void fn_801711A0(SlgCameraSys *);
void fn_801712F8(SlgCameraSys *);
void fn_80170358(SlgCameraSys *);
M2C_UNK fn_801727E0(SlgCameraSys *, T_fn_801727E0_arg1 *, T_fn_801727E0_arg1 *, s32, s32, s32, s32, s32);
s32 *SlgUnit_GetFieldData(void *);
M2C_UNK HyCamera_GetPosition(void *, void *);
void HyCamera_GetTarget(void *, void *);
M2C_UNK HyCamera_SetPosition(void *, void *);
M2C_UNK HyCamera_SetTarget(void *, void *);
M2C_UNK HyCamera_SetUp(void *, const void *);
M2C_UNK IzVec_Sub();
void IzVec_Normalize(void*,void*);
void IzVec_Cross(void*,void*,void*);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_805709A0 *gHyCurrentEnv;
extern const u8 lbl_803C4928[];

HyCamera *cam;
SlgUnitTn2 *actor;
SlgCameraSys *self;
Variant v;
V4 pos, rot;
V4 p2, r2;
V4 dir, neg, res, tmp;
s32 value, type;
T_lbl_8056FFBC_f50 *data; GnuCameraCtrl *p; SlgUnitTn2 *scene; T_lbl_8056FF68 *obj;
s32 ok;
V4 *src;
UnitRec17C *entry;
self = arg0;
ScrReadFlag(&v, 1, 5);
if (v.type == 0) value = v.value.i;
else if (v.type == 1) value = (s32)v.value.f;
else value = 0;
if (&v.obj != NULL) {
obj = v.obj;
if (obj != NULL) {
if (--obj->f8 == 0) IzFree(obj, 0);
}
}
if (value == 2) return;
actor = NULL;
switch (self->f60) {
case 1:
case 2:
if (!(self->f4 & 0x1000)) {
if (self->f60 == 1) {
actor = gSlgWork->f68;
if (actor == NULL) {
self->f4 = *(volatile u32 *)&self->f4 & ~0x10; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
} else if (((u32)(self)->f68) != ((u32)actor->f90)) {
self->f4 = *(volatile u32 *)&self->f4 & ~0x10;
SlgCameraSysSetTargetUnit(actor->f90);
}
} else {
actor = SlgUnits_FindById(gSlgWork->f64, self->f68);
}
if (actor != NULL && (((u32)actor->f54) & 0x4000)) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570((void *)self, actor);
} else fn_80170BC4((void *)self, actor);
}
}
break;
case 3:
if (gSlgFreeCursor != NULL) actor = gSlgFreeCursor->f140;
else actor = NULL;
if (actor != NULL) {
type = GetSceneType8016FDC8();
if (type < 1 || 2 < type) {
if (type == 0) fn_80170570((void *)self, actor);
} else fn_80170BC4((void *)self, actor);
}
break;
case 6: case 7: case 8:
fn_80170C50((void *)self);
break;
case 4:
fn_801711A0((void *)self);
break;
case 5:
fn_801712F8((void *)self);
break;
}
self->f50->f1C =
((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000)
? 0.0f : gSlgRoot->f50;
cam = (HyCamera *)self->f80;
if (self->f4 & 0x800) fn_8016F920(self, 0);
if (!(self->f4 & 0x40)) {
p = self->f50;
if (p != NULL) {
src = (V4 *)(p->fE8 ? (u8 *)&p->f100 : (u8 *)&p->f50);
pos.x = src->x; pos.y = src->y; pos.z = src->z; pos.w = src->w;
p = self->f50;
src = (V4 *)(p->fE8 ? (u8 *)&p->f110 : (u8 *)&p->f90);
rot.x = src->x; rot.y = src->y; rot.z = src->z; rot.w = src->w;
fn_801727E0((void *)self, (T_fn_801727E0_arg1 *)&pos, (T_fn_801727E0_arg1 *)&rot, 1, 1, 1, 1, 1);
GnuCameraCtrl_SetEye(self->f50, &pos);
GnuCameraCtrl_SetTarget(self->f50, &rot);
}
}
GnuCameraCtrl_Update(self->f50);
if (self->f4 & 0x800) {
fn_8016F920(self, (s32)cam);
self->f4 &= ~0x800;
}
cam = gHyCurrentEnv->f24;
if (!(self->f4 & 0x40)) {
HyCamera_GetPosition(cam, &p2);
HyCamera_GetTarget(cam, &r2);
fn_801727E0((void *)self, (T_fn_801727E0_arg1 *)&p2, (T_fn_801727E0_arg1 *)&r2, 1, 0, 0, 0, 1);
HyCamera_SetPosition(cam, &p2);
HyCamera_SetTarget(cam, &r2);
}
fn_80170358(self);
ok = 0;
scene = gSlgWork->f68;
if (scene != NULL && (((u32)scene->fA8) & 1) && scene->f94 != 0x7D1 && scene->f94 != 0x4E3A && gSlgWork->f10 == 0) ok = 1;
if (((u32)(self->f60 - 1) <= 1 && !(self->f4 & 0x300) && ok && actor != NULL && (((u32)actor->f54) & 0x4000) && *SlgUnit_GetFieldData(actor) == 2) || self->f60 == 8) {
IzVec_Sub(&tmp, &cam->fC0, &cam->fD0);
dir = tmp;
IzVec_Normalize(&dir, &dir);
data = gSlgWork->f50;
if (data != NULL) entry = &data->f20[gSlgFlag->f8];
else entry = NULL;
IzVec_Normalize(&neg, entry->f80);
IzVec_Cross(&res, &dir, &neg);
HyCamera_SetUp(cam, &res);
} else {
HyCamera_SetUp(cam, lbl_803C4928);
}
}

void fn_80170358(SlgCameraSys *arg0);
void fn_80170358(SlgCameraSys *arg0) {
    typedef struct Vec4f {
        f32 x, y, z, w;
    } Vec4f;
    extern T_lbl_805709A0 *gHyCurrentEnv;
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    M2C_UNK GnuVecToAngles(s32 *, f32, f32, f32);
    M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
    Vec4f v;
    s32 out[3];
    Vec4f tmp;
    HyCamera *cam;
    void *mtx;

    mtx = arg0->f48;
    IzMtx_Identity(mtx);
    cam = gHyCurrentEnv->f24;
    if (cam != NULL) {
        IzMtx_SetTrans(mtx, &cam->fC0);
        IzVec_Sub(&tmp, &cam->fD0, &cam->fC0);
        v = tmp;
        GnuVecToAngles(out, v.x, v.y, v.z);
        IzMtx_CopyRotZYX(mtx, mtx, out[0], out[1], out[2]);
    }
}

void fn_80170408(void *self) {
M2C_UNK ScrReadFlag(void *,s32,s32);
M2C_UNK IzFree(void *,M2C_UNK);
M2C_UNK GnuCameraCtrl_SetEye(GnuCameraCtrl *, void *);
M2C_UNK GnuCameraCtrl_SetTarget(GnuCameraCtrl *, void *);
void fn_80171598(SlgCameraSys *,SlgUnitTn2 *,S8039E528 *,S8039E528 *);
void fn_801718B8(SlgCameraSys *,SlgFreeCursorUnit *,S8039E528 *,S8037686C *);
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;
Variant v;
f32 pos[4], rot[4];
s32 value,count,type;
SlgCameraSys *arg0;
T_lbl_8056FF68 *obj; SlgUnitTn2 *actor; T_lbl_8056FFBC_f50 *data;
UnitRec17C *entry;
arg0=self;
ScrReadFlag(&v,1,5);
if(v.type==0) value=v.value.i;
else if(v.type==1) value=(s32)v.value.f;
else value=0;
if(&v.obj!=NULL){
obj=v.obj;
if(obj!=NULL){
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}}
if(value!=2 && (arg0->f60==1 || arg0->f60==5)){
actor=(SlgUnitTn2 *)gSlgWork->f68;
if(actor!=NULL && (((u32)actor->f54)&0x4000)){
data=gSlgWork->f50;
if(data!=NULL) entry = &data->f20[gSlgFlag->f8];
else entry=NULL;
if(entry!=NULL) type=entry->f0; else type=0;
if(type<1 || 2<type) {
if(type==0) fn_80171598(arg0,actor,(S8039E528 *)pos,(S8039E528 *)rot);
} else fn_801718B8(((void *)arg0),(SlgFreeCursorUnit *)actor,(S8039E528 *)pos,(S8037686C *)rot);
GnuCameraCtrl_SetTarget(arg0->f50,rot);
GnuCameraCtrl_SetEye(arg0->f50,pos);
}}
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80170570(SlgCameraSys *arg0, SlgUnitTn2 *arg1);
void fn_80170570(SlgCameraSys *arg0, SlgUnitTn2 *arg1) { SlgCameraSys *obj = arg0;
    typedef struct { QuatA040 p, n; } Hit8;
    typedef struct { QuatA040 origin, dir; } Ray8;

    void fn_80171F90(SlgCameraSys *, SlgUnitTn2 *, QuatA040 *, QuatA040 *);
    void fn_801720E0(SlgCameraSys *, SlgUnitTn2 *, S8039E528 *, S8039E528 *);
    void fn_80171598(SlgCameraSys *, SlgUnitTn2 *, S8039E528 *, S8039E528 *);
    M2C_UNK IzVec_Sub();
    void IzVec_Normalize(void *, void *);
    f32 IzVec_Length(void *);
    void IzVec_Cross(void *, void *, void *);
    void *SlgCollisionObj_ctor(void *, s8);
    void *SlgCollisionObj_ctor2(void *, s32);
    void CollCalcBounds(void *, void *);
    s32 CollQuery_Begin(s32, void *, s32, s32, s32);
    s32 fn_80175DA4(s32, s32);
    void fn_80175364(s32 *, u32);
    s32 IzFtoI(f32);
    M2C_UNK GnuCameraCtrl_SetTarget(GnuCameraCtrl *, void *);
    M2C_UNK GnuCameraCtrl_SetEye(GnuCameraCtrl *, void *);
#ifdef TARGET_PC
    f64 atan2(f64, f64);
#else
    f64 asin(f32, f32);
#endif
    u32 flags;
    T_fn_80170570_res *res;
    T_lbl_8056FFBC_f60 *w; void *p;
    s32 saved;
    f32 radius, len, s, best, dx, dz, vx, vz;
    CollShape8 shape;
    s32 hit[5];
    Ray8 ray;
    Hit8 hitA, hitB;
    QuatA040 pos, rot, c78, v68, t58, c48, c38, t28, t18, t8;

    flags = arg0->f4;
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(obj, arg1, (S8039E528 *)&pos, (S8039E528 *)&rot);
    } else {
        fn_80171598(obj, arg1, (S8039E528 *)&pos, (S8039E528 *)&rot);
    }
    radius = arg0->f50->f20;
    if (0.0f == gSlgWork->f3094) {
        if (gSlgWork->f30A4 > 0.0f && (((u32)(arg1)->fA8) & 1)) {
            arg0->f4 &= ~2;
        }
    }
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    IzVec_Sub(&t28, &rot, &pos);
    c78 = t28;
    IzVec_Normalize(&c78, &c78);
    gSlgWork->f60->fF4 |= 8;
    gSlgWork->f60->fF4 &= ~0x10;
    SlgCollisionObj_ctor(&shape, 3);
    assignA040(&ray.origin, &rot);
    IzVec_Sub(&t18, &pos, &rot);
    c48 = t18;
    assignA040(&ray.dir, &c48);
    len = IzVec_Length(&ray.dir);
    IzVec_Normalize(&ray.dir, &ray.dir);
    s = len - radius;
    ray.dir.x *= s;
    ray.dir.y *= s;
    ray.dir.z *= s;
    *(Ray8 *)&shape.u.ray = ray;
    shape.type = 4;
    CollCalcBounds(shape.work, &shape);
    w = gSlgWork->f60;
    p = w;
    if (w) p = w->f104;
    res = (T_fn_80170570_res *)CollQuery_Begin((s32)(w->f48), p, (s32)&shape, (s32)hit, 1);
    if (res) {
        best = res->f24;
        assignA040(&hitA.p, &res->f0);
        assignA040(&hitA.n, &res->f10);
        if (!(arg0->f4 & 2)) {
            vz = ray.dir.z;
            vx = ray.dir.x;
            v68.x = vx;
            v68.y = 0.0f;
            v68.z = vz;
            v68.w = 1.0f;
            IzVec_Normalize(&v68, &v68);
            IzVec_Cross(&t58, &res->f10, &v68);
            saved = arg0->f70;
            arg0->f70 += (t58.y >= 0.0f) ? -arg0->f54->f20
                                                                    : arg0->f54->f20;
            flags = arg0->f4;
            if (flags & 0x80) {
                fn_80171F90(arg0, arg1, &pos, &rot);
            } else if ((flags & 0x100) || (flags & 0x200)) {
                fn_801720E0(obj, arg1, (S8039E528 *)&pos, (S8039E528 *)&rot);
            } else {
                fn_80171598(obj, arg1, (S8039E528 *)&pos, (S8039E528 *)&rot);
            }
            assignA040(&ray.origin, &rot);
            IzVec_Sub(&t8, &pos, &rot);
            c38 = t8;
            assignA040(&ray.dir, &c38);
            len = IzVec_Length(&ray.dir);
            IzVec_Normalize(&ray.dir, &ray.dir);
            s = len - radius;
            ray.dir.x *= s;
            ray.dir.y *= s;
            ray.dir.z *= s;
            *(Ray8 *)&shape.u.ray = ray;
            shape.type = 4;
            CollCalcBounds(shape.work, &shape);
            w = gSlgWork->f60;
            p = w;
            if (w) p = w->f104;
            res = (T_fn_80170570_res *)CollQuery_Begin((s32)(w->f48), p, (s32)&shape, (s32)hit, 1);
            if (res) {
                assignA040(&hitB.p, &res->f0);
                assignA040(&hitB.n, &res->f10);
                if (!fn_80175DA4((s32)&hitA, (s32)&hitB) && res->f24 <= best) {
                    arg0->f70 = saved;
                }
            }
        }
    }
    flags = arg0->f4;
    if (flags & 0x80) {
        fn_80171F90(arg0, arg1, &pos, &rot);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801720E0(obj, arg1, (S8039E528 *)&pos, (S8039E528 *)&rot);
    } else {
        fn_80171598(obj, arg1, (S8039E528 *)&pos, (S8039E528 *)&rot);
    }
    GnuCameraCtrl_SetTarget(arg0->f50, &rot);
    GnuCameraCtrl_SetEye(arg0->f50, &pos);
    dz = pos.z - rot.z;
    dx = pos.x - rot.x;
#ifdef TARGET_PC
    arg0->f70 = IzFtoI(10430.3779f * (f32)atan2(dx, dz));
#else
    arg0->f70 = IzFtoI(10430.3779f * (f32)asin(dx, dz));
#endif
    SlgCollisionObj_ctor2(&shape, -1);
}

void fn_80170BC4(SlgCameraSys *arg0, void *arg1);
struct T_fn_80172034_arg1;
void fn_80170BC4(SlgCameraSys *arg0, void *arg1) {
    M2C_UNK GnuCameraCtrl_SetEye(GnuCameraCtrl *, void *);
    M2C_UNK GnuCameraCtrl_SetTarget(GnuCameraCtrl *, void *);
    void fn_801718B8(SlgCameraSys *, SlgFreeCursorUnit *, S8039E528 *, S8037686C *);
    void fn_80172034(SlgCameraSys *, struct T_fn_80172034_arg1 *, void *, T_fn_801727E0_arg1 *);
    void fn_801723EC(SlgCameraSys *, SlgUnitTn2 *, void *, S8039E528 *);
    f32 sp18[4];
    f32 sp8[4];
    s32 flags;

    flags = ((s32)arg0->f4);
    if (flags & 0x80) {
        fn_80172034(arg0, arg1, sp18, (T_fn_801727E0_arg1 *)sp8);
    } else if ((flags & 0x100) || (flags & 0x200)) {
        fn_801723EC(arg0, arg1, sp18, (S8039E528 *)sp8);
    } else {
        fn_801718B8(arg0, arg1, (S8039E528 *)sp18, (S8037686C *)sp8);
    }
    GnuCameraCtrl_SetTarget(arg0->f50, sp8);
    GnuCameraCtrl_SetEye(arg0->f50, sp18);
}

void fn_80170C50(SlgCameraSys *arg0);
void fn_80170C50(SlgCameraSys *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(void *, void *, void *);
    M2C_UNK IzMtx_GetTrans(void *, void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_MultVec(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
    M2C_UNK GnuCameraCtrl_SetEye(GnuCameraCtrl *, void *);
    M2C_UNK GnuCameraCtrl_SetTarget(GnuCameraCtrl *, void *);
    f32 sp28[12];
    f32 sp18[4];
    f32 sp8[4];
    T_lbl_8056FFBC_f50 *temp_r4;
    UnitRec17C *var_r31;

    temp_r4 = gSlgWork->f50;
    if (temp_r4 != NULL) {
        var_r31 = &temp_r4->f20[gSlgFlag->f8];
    } else {
        var_r31 = NULL;
    }
    IzMtx_Identity(sp28);
    IzMtx_SetTrans(sp28, var_r31->f11C);
    IzMtx_CopyTranslate(sp28, sp28, &arg0->f88);
    IzMtx_GetTrans(sp18, sp28);
    IzMtx_CopyRotZYX(sp28, sp28, arg0->f6C, arg0->f70, arg0->f74);
    IzMtx_MultVec(sp8, sp28, var_r31->f10C);
    GnuCameraCtrl_SetTarget(arg0->f50, sp18);
    GnuCameraCtrl_SetEye(arg0->f50, sp8);
}

void fn_80170D1C(SlgCameraSys *arg0) {
extern T_lbl_8056FF68 *gSlgFlag;

M2C_UNK IzMtx_Identity(void*);
M2C_UNK IzMtx_SetTrans(void*,void*);
M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
M2C_UNK IzMtx_GetTrans(void*,void*);
M2C_UNK IzMtx_CopyRotZYX(void*,void*,s32,s32,s32);
M2C_UNK IzMtx_MultVec(void*,void*,void*);
M2C_UNK GnuCameraCtrl_SetTarget(GnuCameraCtrl *, void *);
M2C_UNK GnuCameraCtrl_SetEye(GnuCameraCtrl *, void *);
void fn_80170FD4(SlgCameraSys *,s32);
void IzVec_Add(void*,void*,void*);
void IzVec_Scale(void*,void*,f32);
void HyVecToAnglesV(void*,void*);
f32 matrix[12];
QuatA040 out1,out2,q,scaled,sum,conj,t1,t2;
UnitRec17C *entry;
SlgUnitTn2 *state; T_lbl_8056FFBC_f50 *data;
T_lbl_8056FFBC *manager;
s32 active;
u32 index;
T_lbl_8056FFBC_f50 *lookup;
f32 one,zero;
manager=gSlgWork;
data=(T_lbl_8056FFBC_f50 *)manager->f50;
if(data)entry = &data->f20[gSlgFlag->f8];else entry=NULL;
state=manager->f68;
IzMtx_Identity(matrix);
IzMtx_SetTrans(matrix,entry->f11C);
index=((u32)gSlgFlag->f8);
if(((u32)state->f454)==index) {
lookup=(T_lbl_8056FFBC_f50 *)gSlgWork->f50;
if(lookup)lookup=(T_lbl_8056FFBC_f50 *)(&lookup->f20[index]);else lookup=0;
active=lookup?lookup->f0:0;
if(active) {
arg0->f88=state->f444;
arg0->f8C=state->f448;
arg0->f90=state->f44C;
arg0->f94=state->f450;
data=(T_lbl_8056FFBC_f50 *)entry->f4C;
IzVec_Add(&t1,data,data->f10);sum=t1;
IzVec_Scale(&t2,&sum,0.5f);scaled=t2;
arg0->f88-=scaled.x;
arg0->f8C-=scaled.y;
arg0->f90-=scaled.z;
q=*(QuatA040*)(&state->f434);
conj=conjugateA040(&q);assignA040(&q,&conj);
HyVecToAnglesV(&arg0->f6C,&q);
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
IzMtx_CopyTranslate(matrix,matrix,&arg0->f88);
IzMtx_GetTrans(&out1,matrix);
IzMtx_CopyRotZYX(matrix,matrix,arg0->f6C,arg0->f70,arg0->f74);
IzMtx_MultVec(&out2,matrix,entry->f10C);
GnuCameraCtrl_SetTarget(arg0->f50,&out1);
GnuCameraCtrl_SetEye(arg0->f50,&out2);
}

void fn_80170FD4(SlgCameraSys *self,s32 reset);
void fn_80170FD4(SlgCameraSys *self,s32 reset) {
s32 SlgGetBattleIndex(void*);
struct Z { s32 v; };
struct Limit {UnitRec17C *p;} limits;
T_lbl_8056FFBC_f50 *manager;
SlgCameraSys *arg0=self;
s32 arg1=reset;
s32 value,x,y,kind,lo,hi,offset;
struct Z zero;
s32 saved;
manager=gSlgWork->f50;
if(manager) {void *p=&manager->f20[gSlgFlag->f8]; limits=*(struct Limit *)&p;} else {void *p=0; limits=*(struct Limit *)&p;}
value=arg0->f6C;x=(value&0xFFFF)|0xFFFF0000;if(value>=0) x=value&0xFFFF;if(x>=0x8000) x-=0xFFFF;else if(x< -0x8000) x+=0xFFFF;arg0->f6C=x;
if(x< -limits.p->f138) arg0->f6C=-limits.p->f138;
else if(x> -limits.p->f134) arg0->f6C=-limits.p->f134;
offset=0;saved=0;zero=*(struct Z*)&saved;
if(arg0->f60==8) {
kind=SlgGetBattleIndex(&arg0->f34);
lo=limits.p->f134;hi=limits.p->f138;
offset=0;
if(kind==4) offset=0x8000;
else if(kind==18) {
offset=-0x4000;if(gSlgFlag->f8==0) offset=0x4000;
value=arg0->f70;y=(value&0xFFFF)|0xFFFF0000;if(value>=0) y=value&0xFFFF;if(y>=0x8000) y-=0xFFFF;else if(y< -0x8000) y+=0xFFFF;arg0->f70=y;
}
hi+=offset;lo+=offset;
value=arg0->f70;
if(value>hi) arg0->f70=hi;else if(value<lo) arg0->f70=lo;
}
if(arg1) {arg0->f6C=zero.v;arg0->f70=offset;arg0->f74=0;arg0->f78 = (s32)limits.p;}
}
void fn_801711A0(SlgCameraSys *arg0);
void fn_801711A0(SlgCameraSys *arg0) {
    M2C_UNK GnuCameraCtrl_SetEye(GnuCameraCtrl *, void *);
    M2C_UNK GnuCameraCtrl_SetTarget(GnuCameraCtrl *, void *);
    void fn_80171E40(SlgCameraSys *, SlgUnitTn2 *, void *, void *);
    void fn_80171EE4(SlgCameraSys *, SlgUnitTn2 *, void *, S8039E528 *);
    M2C_UNK SlgUnit_UpdateTransform(void *);
#ifdef TARGET_PC
    f64 atan2(f64, f64);
#else
    double asin(f32, f32);
#endif
    s32 IzFtoI(f32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;

    f32 b[4];
    f32 a[4];
    SlgUnitTn2 *cam;
    GnuCameraCtrl *obj;
    f32 *src;
    UnitRec17C *entry;
    T_lbl_8056FFBC_f50 *tbl;
    s32 flag;

    cam = (SlgUnitTn2 *)gSlgWork->f68;
    SlgUnit_UpdateTransform(cam);
    a[0] = cam->f4AC;
    a[1] = cam->f4B0;
    a[2] = cam->f4B4;
    a[3] = cam->f4B8;
    obj = ((void*)arg0->f50);
    if (obj->fE8 != 0) {
        src = (f32 *)(&obj->f100);
    } else {
        src = (f32 *)(&obj->f50);
    }
    b[0] = src[0];
    b[1] = src[1];
    b[2] = src[2];
    b[3] = src[3];
    tbl = gSlgWork->f50;
    if (tbl != NULL) {
        entry = &tbl->f20[gSlgFlag->f8];
    } else {
        entry = NULL;
    }
    if (entry != NULL) {
        flag = entry->f0;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        fn_80171E40(arg0, cam, b, a);
    } else {
        fn_80171EE4(arg0, cam, b, (S8039E528 *)a);
    }
    GnuCameraCtrl_SetTarget(arg0->f50, a);
    GnuCameraCtrl_SetEye(arg0->f50, b);
    {
        f32 dz, dx;
        dz = b[2] - a[2];
        dx = b[0] - a[0];
#ifdef TARGET_PC
        arg0->f70 = IzFtoI(10430.3779f * (f32)atan2(dx, dz));
#else
        arg0->f70 = IzFtoI(10430.3779f * (f32)asin(dx, dz));
#endif
    }
}

void fn_801712F8(SlgCameraSys *arg0);
void fn_801712F8(SlgCameraSys *arg0) {
s32 IzFtoI(f32);
f32 IzItoF(s32);
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_SetTrans(void *,void *);
M2C_UNK IzMtx_CopyRotZYX(void *,void *,s32,s32,s32);
M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK IzMtx_GetTrans(void *,void *);
M2C_UNK IzVec_Lerp(void *,void *,void *,f32);
f32 mtx[12],pos[4],rot[4];
u32 move[4];
f32 t;
SlgUnitTn2 *cam; T_fn_801723EC_q *data; GnuCameraCtrl *out;
s32 sum,angle;
u16 start;
cam=gSlgWork->f68;
if(cam->f3B8!=3) {
data=cam->f238;
t=arg0->f5C/(data->f368+data->f378);
if(t>=1.0f) {
arg0->f6C=arg0->fA8;
arg0->f70=arg0->fAC;
rot[0]=arg0->fE0;rot[1]=arg0->fE4;rot[2]=arg0->fE8;rot[3]=arg0->fEC;
t=arg0->fCC;
} else {
start=arg0->f98;
arg0->f6C=(s16)((s16)start+(s16)IzFtoI(t*IzItoF((s16)(u16)arg0->fA8-(s16)start)));
sum=arg0->f9C+IzFtoI(t*IzItoF(arg0->fBC));
angle=(u16)sum|0xFFFF0000;
if(sum>=0)angle=(u16)sum;
if(angle>=0x8000)angle-=0xFFFF;
else if(angle < -0x8000)angle+=0xFFFF;
arg0->f70=angle;
IzVec_Lerp(rot,&arg0->fD0,&arg0->fE0,t);
t=t*(arg0->fCC-arg0->fC8)+arg0->fC8;
}
IzMtx_Identity(mtx);
IzMtx_SetTrans(mtx,rot);
IzMtx_CopyRotZYX(mtx,mtx,arg0->f6C,arg0->f70,0);
move[2]=0;move[0]=0;move[1]=0;move[3]=0;*(f32*)&move[2]=t;
IzMtx_CopyTranslate(mtx,mtx,move);
IzMtx_GetTrans(pos,mtx);
out=arg0->f50;
out->f70=rot[0];
out->f74=rot[1];
out->f78=rot[2];
out->f7C=rot[3];
out->f90=rot[0];
out->f94=rot[1];
out->f98=rot[2];
out->f9C=rot[3];
out->f80=rot[0];
out->f84=rot[1];
out->f88=rot[2];
out->f8C=rot[3];
out->fAC=1;
out=arg0->f50;
out->f30=pos[0];
out->f34=pos[1];
out->f38=pos[2];
out->f3C=pos[3];
out->f50=pos[0];
out->f54=pos[1];
out->f58=pos[2];
out->f5C=pos[3];
out->f40=pos[0];
out->f44=pos[1];
out->f48=pos[2];
out->f4C=pos[3];
out->f6C=1;
}
}

void fn_80171598(SlgCameraSys *arg0,SlgUnitTn2 *arg1,S8039E528 *arg2,S8039E528 *arg3) {
 f32 IzBezier2(void*,f32);
 f32 IzItoF(s32);
 M2C_UNK IzMtx_Identity(void*);
 M2C_UNK IzMtx_SetTrans(void*,void*);
 M2C_UNK IzMtx_MultVec(void*,void*,void*);
 M2C_UNK IzMtx_CopyRotY(void*,void*,s32);
 s32 fn_801C113C(void*);

 f32 matrix[12],vec[3];
 void *first, *second; T_fn_801723EC_q *data; Obj804037E8_f54 *set; Obj804037E8_cam *lim; SlgUnitTn2 *g;
 s32 angle;
 f32 value,limit; T_fn_801720E0_arg3 *obj3 = (T_fn_801720E0_arg3 *)arg3; T_fn_801720E0_arg3 *obj2 = (T_fn_801720E0_arg3 *)arg2;
 if(arg0->f4&0x400) {
 set=arg0->f54;first=set->f3C;second=set->f48;
 } else {set=arg0->f54;first=&set->f24;second=&set->f30;}
 vec[0]=0.0f;
 vec[1]=IzBezier2(first,arg0->f7C);
 vec[2]=IzBezier2(second,arg0->f7C);
 if(((u32)(arg1)->fAC)&0x800) {
 data=arg1->f238;
 arg3->f0=data->f79C;
arg3->f4=data->f7A0;
arg3->f8=data->f7A4;
obj3->fC=data->f7A8;
 } else {SlgUnit_UpdateTransform(arg1);arg3->f0=arg1->f4AC;
arg3->f4=arg1->f4B0;
arg3->f8=arg1->f4B4;
obj3->fC=arg1->f4B8;}
 angle=arg0->f6C;
 if(angle>=0 && arg0->f58->vOffsetOnPos) {
 value=IzItoF(angle);lim=arg0->f58;
 arg3->f4+=lim->vOffsetPos*((0.00549316406f*value)/lim->f10);
 } else if(arg0->f58->vOffsetOnNeg) {
 value=IzItoF(-angle);lim=arg0->f58;
 value=arg3->f4-lim->vOffsetNeg*((0.00549316406f*value)/lim->fC);
 arg3->f4=value;
 limit=arg0->f54->f0+arg1->fC0;
 if(value<limit) arg3->f4=limit;
 }
 IzMtx_Identity(matrix);IzMtx_SetTrans(matrix,arg3);IzMtx_CopyRotY(matrix,matrix,arg0->f70);IzMtx_MultVec(arg2,matrix,vec);
 g=gSlgWork->f68;
 if(g && ((u32)__cntlzw(fn_801C113C(g)-1)>>5) && gSlgWork->f10==2) {
 g=gSlgWork->f68;
 if(!g) return;
 switch(g->f94) {
 case 2001:
 SlgUnit_UpdateTransform(arg1);arg2->f0=arg1->f29C;
arg2->f4=arg1->f2A0;
arg2->f8=arg1->f2A4;
obj2->fC=arg1->f2A8;
 arg2->f0-=50.0f;arg2->f8+=100.0f;
 SlgUnit_UpdateTransform(arg1);arg3->f0=arg1->f29C;
arg3->f4=arg1->f2A0;
arg3->f8=arg1->f2A4;
obj3->fC=arg1->f2A8;
 break;
 case 2004:
 SlgUnit_UpdateTransform(arg1);arg2->f0=arg1->f29C;
arg2->f4=arg1->f2A0;
arg2->f8=arg1->f2A4;
obj2->fC=arg1->f2A8;
 arg2->f0-=50.0f;arg2->f8-=100.0f;
 SlgUnit_UpdateTransform(arg1);arg3->f0=arg1->f29C;
arg3->f4=arg1->f2A0;
arg3->f8=arg1->f2A4;
obj3->fC=arg1->f2A8;
 break;
 }
 }
 if(((u32)(arg1)->fAC)&0x100) {
 arg2->f0=-209.0f;arg2->f4=-337.0f;arg2->f8=-447.0f;
 arg3->f0=-117.0f;arg3->f4=-302.0f;arg3->f8=-303.0f;
 }
}

void fn_801718B8(SlgCameraSys *arg0, SlgFreeCursorUnit *arg1, S8039E528 *arg2, S8037686C *arg3);
typedef struct T_fn_801718B8_arg1 {
    u8 pad0[0x6C];
    f32 f6C;
} T_fn_801718B8_arg1;
void fn_801718B8(SlgCameraSys *arg0, SlgFreeCursorUnit *arg1,S8039E528 *arg2,S8037686C *arg3) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_MultVec(void *, void *, void *);
    void IzVec_Scale(void *, void *, f32);
    f32 IzItoF(s32);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_CopyRotY(void *, void *, s32);
    M2C_UNK IzMtx_CopyRotX(void *, void *, s32);
    s32 fn_801C113C(void *);
    s32 *SlgUnit_GetFieldData(void *);
    f32 IzVecDistance(void *, void *);
    s32 fn_801CC724(s32);
    void IzMtx_Copy(void *, s32);
    M2C_UNK fn_801CAD48(void *, void *, s32, void *, void *);
    extern T_lbl_8056FF30 *gSlgCameraSys;

    extern T_lbl_8056FFBC *gSlgWork;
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
    Obj804037E8_cam *data;
    Obj804037E8_f54 *set;
    f32 *first;
    f32 *second;
    f32 k;
    SlgUnitTn2 *g;
    s32 angle; T_fn_801720E0_arg3 *obj2 = (T_fn_801720E0_arg3 *)arg2;

    SlgUnit_UpdateTransform(arg1);
    arg3->f0 = arg1->f4AC;
    arg3->f4 = arg1->f4B0;
    arg3->f8 = arg1->f4B4;
    arg3->fC = arg1->f4B8;
    id = arg1->f94;
    if (id == 1000 || id == 1013 || id == 1007 || id == 1009 || id == 1010 || id == 4000) {
        SlgUnit_UpdateTransform(arg1);
        b.x = arg1->f4AC;
        b.y = arg1->f4B0;
        b.z = arg1->f4B4;
        b.w = arg1->f4B8;
        fn_801CAD48(arg1, &b, 0, &a, m1);
    } else if (fn_801CC724(id) == 1) {
        SlgUnit_UpdateTransform(arg1);
        c.x = arg1->f4AC;
        c.y = arg1->f4B0;
        c.z = arg1->f4B4;
        c.w = arg1->f4B8;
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
        a.x = arg1->f434;
        a.y = arg1->f438;
        a.z = arg1->f43C;
        a.w = arg1->f440;
        SlgUnit_UpdateTransform(arg1);
        IzMtx_Copy(m1, (s32)&arg1->f404);
    }
    if (arg1->f45C != 2) {
        f = ((T_fn_801718B8_arg1 *)SlgUnit_GetFieldData(arg1))->f6C;
        if (arg1->f46C != 0) {
            f -= IzVecDistance(arg3, &arg1->f444);
        } else {
            f -= IzVecDistance(&arg1->fBC, &arg1->f444);
        }
        IzVec_Scale(&t, &a, f);
        v = t;
        arg3->f0 -= v.x;
        arg3->f4 -= v.y;
        arg3->f8 -= v.z;
    }
    angle = arg0->f6C;
    if (angle >= 0 && (arg0->f58)->vOffsetOnPos) {
        k = IzItoF(angle);
        data = arg0->f58;
        arg3->f4 -= data->vOffsetPos * ((0.00549316406f * k) / data->f10);
    } else if ((arg0->f58)->vOffsetOnNeg) {
        k = IzItoF(-angle);
        data = arg0->f58;
        arg3->f4 += data->vOffsetNeg * ((0.00549316406f * k) / data->fC);
    }
    angle = arg0->f70;
    if (angle >= 0 && (arg0->f58)->hOffsetOn) {
        k = IzItoF(angle);
        data = arg0->f58;
        arg3->f0 -= data->hOffset * ((0.00549316406f * k) / data->yawLimit);
    } else if ((arg0->f58)->hOffsetOn) {
        k = IzItoF(-angle);
        data = arg0->f58;
        arg3->f0 += data->hOffset * ((0.00549316406f * k) / data->yawLimit);
    }
    IzMtx_Copy(m2, (s32)m1);
    IzMtx_SetTrans(m2, arg3);
    IzMtx_CopyRotX(m2, m2, arg0->f6C);
    IzMtx_CopyRotY(m2, m2, arg0->f70);
    if (gSlgCameraSys != NULL) {
        flag = gSlgCameraSys->f4C & 8;
    } else {
        flag = 0;
    }
    if (flag == 0) {
        f32 w, y, x, z;
        set = arg0->f54;
        y = 0.0f;
        z = set->f30;
        x = set->f24;
        w = 1.0f;
        arg2->f0 = x;
        arg2->f4 = y;
        arg2->f8 = z;
        obj2->fC = w;
    } else {
        f32 s1, s0, t1, t0, z, x;
        if (arg0->f4 & 0x400) {
            set = arg0->f54;
            first = set->f3C;
            second = set->f48;
        } else {
            set = arg0->f54;
            first = &set->f24;
            second = &set->f30;
        }
        s1 = second[1];
        s0 = second[0];
        t1 = first[1];
        k = first[0];
        t0 = gSlgWork->f30A8;
        z = t0 * (s1 - s0) + s0;
        x = t0 * (t1 - k) + k;
        arg2->f4 = 0.0f;
        arg2->f8 = z;
        arg2->f0 = x;
        obj2->fC = 1.0f;
    }
    IzMtx_MultVec(arg2, m2, arg2);
    g = gSlgWork->f68;
    if (g && ((u32)__cntlzw(fn_801C113C(g)) >> 5) && gSlgWork->f10 == 2) {
        switch (arg1->f94) {
        case 2000:
            SlgUnit_UpdateTransform(arg1);
            arg2->f0 = arg1->f29C;
            arg2->f4 = arg1->f2A0;
            arg2->f8 = arg1->f2A4;
            obj2->fC = arg1->f2A8;
            arg2->f0 -= 80.0f;
            arg2->f4 -= 15.0f;
            SlgUnit_UpdateTransform(arg1);
            arg3->f0 = arg1->f29C;
            arg3->f4 = arg1->f2A0;
            arg3->f8 = arg1->f2A4;
            arg3->fC = arg1->f2A8;
            arg3->f4 += 10.0f;
            break;
        case 2001:
            SlgUnit_UpdateTransform(arg1);
            arg2->f0 = arg1->f29C;
            arg2->f4 = arg1->f2A0;
            arg2->f8 = arg1->f2A4;
            obj2->fC = arg1->f2A8;
            arg2->f0 -= 50.0f;
            arg2->f8 += 160.0f;
            SlgUnit_UpdateTransform(arg1);
            arg3->f0 = arg1->f29C;
            arg3->f4 = arg1->f2A0;
            arg3->f8 = arg1->f2A4;
            arg3->fC = arg1->f2A8;
            break;
        }
    }
}

void fn_80171E40(SlgCameraSys *arg0, SlgUnitTn2 *arg1, void *arg2, void *arg3);
void fn_80171E40(SlgCameraSys *arg0, SlgUnitTn2 *arg1, void *arg2, void *arg3) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_MultVec(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotY(void *, void *, s32);
    extern u8 lbl_804035A0[];
    extern u8 lbl_804035B0[];
    u8 sp8[0x30];
    SlgFreeCursorUnit *var_r31;
    void *var_r4;

    var_r31 = arg1->f46C;
    if (var_r31 != NULL) {
        SlgUnit_UpdateTransform(var_r31);
        var_r4 = var_r31->f150;
    } else {
        SlgUnit_UpdateTransform(arg1);
        var_r4 = &arg1->f150;
    }
    IzMtx_MultVec(arg3, var_r4, lbl_804035A0);
    IzMtx_Identity(sp8);
    IzMtx_SetTrans(sp8, arg3);
    IzMtx_CopyRotY(sp8, sp8, arg0->f70);
    IzMtx_MultVec(arg2, sp8, lbl_804035B0);
}

void fn_80171EE4(SlgCameraSys *arg0, SlgUnitTn2 *arg1, void *arg2, S8039E528 *arg3);
void fn_80171EE4(SlgCameraSys *arg0,SlgUnitTn2 *arg1, void *arg2, S8039E528 *arg3) {    T_fn_801720E0_arg3 *arg3_s;

    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_MultVec(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotY(void *, void *, s32);
    extern u8 lbl_804035C0[];
    u8 sp8[0x30];

    SlgUnit_UpdateTransform(arg1);
    arg3_s = (T_fn_801720E0_arg3 *)arg3;
    arg3->f0 = arg1->f4AC;
    arg3->f4 = arg1->f4B0;
    arg3->f8 = arg1->f4B4;
    arg3_s->fC = arg1->f4B8;
    IzMtx_Identity(sp8);
    IzMtx_SetTrans(sp8, arg3);
    IzMtx_CopyRotY(sp8, sp8, arg0->f70);
    IzMtx_MultVec(arg2, sp8, lbl_804035C0);
}

void fn_80171F90(SlgCameraSys *arg0, SlgUnitTn2 *arg1, QuatA040 *arg2, QuatA040 *arg3) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_MultVec(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotY(void *, void *, s32);
    extern u8 lbl_804035D0[];
    extern u8 lbl_804035E0[];
    u8 sp8[0x30];
    SlgFreeCursorUnit *var_r31;
    void *var_r4;

    var_r31 = arg1->f46C;
    if (var_r31 != NULL) {
        SlgUnit_UpdateTransform(var_r31);
        var_r4 = var_r31->f150;
    } else {
        SlgUnit_UpdateTransform(arg1);
        var_r4 = &arg1->f150;
    }
    IzMtx_MultVec(arg3, var_r4, lbl_804035D0);
    IzMtx_Identity(sp8);
    IzMtx_SetTrans(sp8, arg3);
    IzMtx_CopyRotY(sp8, sp8, arg0->f70);
    IzMtx_MultVec(arg2, sp8, lbl_804035E0);
}

struct T_fn_80172034_arg1;
void fn_80172034(SlgCameraSys *arg0, struct T_fn_80172034_arg1 *arg1, void *arg2, T_fn_801727E0_arg1 *arg3);
typedef struct T_fn_80172034_arg1 {
    u8 pad0[0x4AC];
    f32 f4AC;
    f32 f4B0;
    f32 f4B4;
    f32 f4B8;
} T_fn_80172034_arg1;
void fn_80172034(SlgCameraSys *arg0, T_fn_80172034_arg1 *arg1, void *arg2, T_fn_801727E0_arg1 *arg3) {
    M2C_UNK SlgUnit_UpdateTransform(void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    M2C_UNK IzMtx_MultVec(void *, void *, void *);
    M2C_UNK IzMtx_CopyRotY(void *, void *, s32);
    extern u8 lbl_804035F0[];
    u8 sp8[0x30];

    SlgUnit_UpdateTransform(arg1);
    arg3->f0 = arg1->f4AC;
    arg3->f4 = arg1->f4B0;
    arg3->f8 = arg1->f4B4;
    arg3->fC = arg1->f4B8;
    IzMtx_Identity(sp8);
    IzMtx_SetTrans(sp8, arg3);
    IzMtx_CopyRotY(sp8, sp8, arg0->f70);
    IzMtx_MultVec(arg2, sp8, lbl_804035F0);
}

void fn_801720E0(SlgCameraSys *arg0, SlgUnitTn2 *arg1, S8039E528 *arg2, S8039E528 *arg3) {
 void fn_80171598(SlgCameraSys *,SlgUnitTn2 *,S8039E528 *,S8039E528 *);
 M2C_UNK SlgUnit_UpdateTransform(void*);
 f32 IzBezier2(void*,f32);
 f32 IzItoF(s32);
 f32 IzVec2_Length(f32,f32);
 M2C_UNK IzMtx_Identity(void*);
 M2C_UNK IzMtx_SetTrans(void*,void*);
 M2C_UNK IzMtx_MultVec(void*,void*,void*);
 M2C_UNK IzMtx_CopyRotY(void*,void*,s32);

 f32 mat[12],a[4],b[4],y[3],z[3];
    T_fn_801720E0_arg3 *arg3_s = (T_fn_801720E0_arg3 *)arg3;
 T_fn_801723EC_q *data; Obj804037E8_f54 *cfg; Obj804037E8_cam *lim; SlgFreeCursorUnit *parent; void *transform;
 s32 step;
 f32 val,limit;
 data=arg1->f238;
 if(arg0->f4&0x100) {
 a[0]=data->f734;a[1]=data->f738;a[2]=data->f73C;a[3]=data->f740;
 b[0]=data->f744;b[1]=data->f748;b[2]=data->f74C;b[3]=data->f750;
 }else{
 a[0]=data->f754;a[1]=data->f758;a[2]=data->f75C;a[3]=data->f760;
 b[0]=data->f764;b[1]=data->f768;b[2]=data->f76C;b[3]=data->f770;
 }
 if(0.0f==a[0] && 0.0f==a[1] && 0.0f==a[2] && 0.0f==b[0] && 0.0f==b[1] && 0.0f==b[2]){
 fn_80171598(arg0,arg1,arg2,arg3);return;
 }
 cfg=arg0->f54;
 y[0]=b[1]+cfg->f24-cfg->f28; y[1]=b[1];y[2]=b[1]+cfg->f2C-cfg->f28;
 b[2]=IzVec2_Length(b[0],b[2]);
 z[0]=b[2]+cfg->f30-cfg->f34;z[1]=b[2];z[2]=b[2]+cfg->f38-cfg->f34;
 b[0]=0.0f;
 b[1]=IzBezier2(y,arg0->f7C);
 b[2]=IzBezier2(z,arg0->f7C);
 if(((u32)arg1->fAC)&0x800){
 data=arg1->f238;
 arg3->f0=data->f79C;arg3->f4=data->f7A0;arg3->f8=data->f7A4;arg3_s->fC=data->f7A8;
 }else{
 parent=arg1->f46C;
 if(parent){SlgUnit_UpdateTransform(parent);transform=parent->f150;}
 else{SlgUnit_UpdateTransform(arg1);transform=&arg1->f150;}
 IzMtx_MultVec(arg3,transform,a);
 }
 step=arg0->f6C;
 if(step>=0 && arg0->f58->vOffsetOnPos){
 val=IzItoF(step);lim=arg0->f58;
 arg3->f4=lim->vOffsetPos*((0.00549316406f*val)/lim->f10)+arg3->f4;
 }else if(arg0->f58->vOffsetOnNeg){
 val=IzItoF(-step);lim=arg0->f58;
 arg3->f4=arg3->f4-lim->vOffsetNeg*((0.00549316406f*val)/lim->fC);
 limit=arg0->f54->f0+arg1->fC0;
 if(arg3->f4<limit)arg3->f4=limit;
 }
 IzMtx_Identity(mat);IzMtx_SetTrans(mat,arg3);IzMtx_CopyRotY(mat,mat,arg0->f70);IzMtx_MultVec(arg2,mat,b);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_801723EC(SlgCameraSys *arg0,SlgUnitTn2 *arg1,void *arg2,S8039E528 *arg3);
typedef struct T_fn_801723EC_sceneData_e140 {
    void* f0;
    u8 pad4[0x178];
} T_fn_801723EC_sceneData_e140;

typedef struct T_fn_801723EC_sceneData {
    u8 pad0[0x140];
    T_fn_801723EC_sceneData_e140 f140[1];
} T_fn_801723EC_sceneData;
void fn_801723EC(SlgCameraSys *arg0,SlgUnitTn2 *arg1,void *arg2,S8039E528 *arg3){
void fn_801718B8(SlgCameraSys *,SlgFreeCursorUnit *,S8039E528 *,S8037686C *);
M2C_UNK IzMtx_Identity(void*);M2C_UNK IzMtx_SetTrans(void*,void*);
M2C_UNK IzMtx_MultVec(void*,void*,void*);M2C_UNK IzMtx_CopyRotX(void*,void*,s32);M2C_UNK IzMtx_CopyRotY(void*,void*,s32);
void IzVec_Add(void*,void*,void*);
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF30 *gSlgCameraSys;

f32 matrix[12];QuatA040 rot,a,b,sum,tmp;
S801A67E0_f238 *actorData; Obj804037E8_cam *verticalData; Obj804037E8_cam *verticalData2; Obj804037E8_cam *horizontalData; Obj804037E8_cam *horizontalData2; T_fn_801723EC_sceneData *sceneData; T_fn_801723EC_sceneEntry *sceneEntry; SlgFreeCursorUnit *p; Obj804037E8_f54 *q; T_lbl_8056FF30 *g; s32 actorId;s32 angle,flag;f32 value,dx,dz;
actorData=arg1->f238_p;
if(arg0->f4&0x100){
assignA040(&a,(QuatA040*)actorData->f734);assignA040(&b,(QuatA040*)actorData->f744);
}else{
assignA040(&a,(QuatA040*)actorData->f754);assignA040(&b,(QuatA040*)actorData->f764);
}
if(0.0f==a.x&&0.0f==a.y&&0.0f==a.z&&0.0f==b.x&&0.0f==b.y&&0.0f==b.z){fn_801718B8(arg0,(SlgFreeCursorUnit *)arg1,arg2,((void *)arg3));return;}
p=arg1->f46C;
if(p)assignA040(&rot,(QuatA040*)(&p->fBC));
else assignA040(&rot,(QuatA040*)(&arg1->fBC));
IzVec_Add(&tmp,&rot,&a);
sum=tmp;assignA040(((void *)arg3),&sum);
angle=arg0->f6C;
if(angle>=0&&(arg0->f58)->vOffsetOnPos){
value=IzItoF(angle);verticalData=arg0->f58;
arg3->f4-=verticalData->vOffsetPos*(0.00549316406f*value/verticalData->f10);
}else if((arg0->f58)->vOffsetOnNeg){
value=IzItoF(-angle);verticalData2=arg0->f58;
arg3->f4+=verticalData2->vOffsetNeg*(0.00549316406f*value/verticalData2->fC);
}
angle=arg0->f70;
if(angle>=0&&(arg0->f58)->hOffsetOn){
value=IzItoF(angle);horizontalData=arg0->f58;
arg3->f0-=horizontalData->hOffset*(0.00549316406f*value/horizontalData->yawLimit);
}else if((arg0->f58)->hOffsetOn){
value=IzItoF(-angle);horizontalData2=arg0->f58;
arg3->f0+=horizontalData2->hOffset*(0.00549316406f*value/horizontalData2->yawLimit);
}
IzMtx_Identity(matrix);IzMtx_SetTrans(matrix,&rot);
actorId=arg1->f94;
if(actorId>=0xFB1&&actorId<=0xFB4&&arg1->f184)IzMtx_Concat(matrix,matrix,arg1->f184);
IzMtx_CopyRotX(matrix,matrix,-arg0->f6C);
IzMtx_CopyRotY(matrix,matrix,arg0->f70);
if(arg0->f64==1){
sceneData=(T_fn_801723EC_sceneData *)gSlgWork->f50->f20;
sceneEntry=(sceneData->f140[gSlgFlag->f8].f0);
q=arg0->f54;
dx=sceneEntry->f24-q->f24;
dz=sceneEntry->f30-q->f30;
g=gSlgCameraSys;
flag=g?g->f4C&8:0;
if(!flag)b.z+=dz;else{b.x+=dx;b.z+=dz;}
}
IzMtx_MultVec(arg2,matrix,&b);
}

#pragma global_optimizer reset
M2C_UNK fn_801727E0(SlgCameraSys *arg0, T_fn_801727E0_arg1 *arg1, T_fn_801727E0_arg1 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

typedef struct T_fn_801727E0_item {
    u8 pad0[0x78];
    s32 f78;
} T_fn_801727E0_item;
M2C_UNK fn_801727E0(SlgCameraSys *arg0, T_fn_801727E0_arg1 *arg1, T_fn_801727E0_arg1 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) { QuatA040 *obj2 = (QuatA040 *)arg2; QuatA040 *obj1 = (QuatA040 *)arg1;
    typedef struct { QuatA040 c; f32 r; } CollSphere;
    typedef struct { QuatA040 a, b; f32 r; } CollCapsule;
    typedef struct { QuatA040 origin, dir; } Ray8;
    extern T_lbl_8056FF88 *gSlgMain;

    void fn_80175364(s32 *, u32);
    M2C_UNK IzVec_Sub(void *, void *, void *);
    void IzVec_Normalize(void *, void *);
    void IzVec_Add(void *, void *, void *);
    void IzVec_Scale(void *, void *, f32);
    void *SlgCollisionObj_ctor(void *, s8);
    void *SlgCollisionObj_ctor2(void *, s32);
    void CollCalcBounds(void *, void *);
    s32 CollQuery_Begin(s32, void *, s32, s32, s32);
    void *SlgMapSys_GetFieldCollision(void *, s32);
    s32 GnuCcol_GetShapeWorld(void *, void *, u32, void *);
    s32 IzCollSphereCapsule(void *, void *);
    f32 IzVec2_Length(f32, f32);
    f32 IzBezier2(void *, f32);
    s32 type; T_fn_801727E0_res *res;
    T_lbl_8056FFBC_f50 *data; T_lbl_8056FFBC_f60 *world; void *p; T_fn_801727E0_res_f78 *hitShape; T_fn_801727E0_item *item; UnitRec17C *entry; T_fn_801727E0_obj *obj;
    u32 off, i, count;
    s32 flags;
    f32 radius, distance, y, cur;
    CollShape8 shape;
    CollCapsule cap2, cap;
    s32 hit[5];
    Ray8 ray;
    CollSphere sph170, sph14C, c138;
    QuatA040 c128, c118, c108, cF8, cE8, cD8, cC8, cB8, cA8, c98;
    QuatA040 t88, t78, t68, t58, t48, t38, t28, t18, t8;

    type = GetSceneType8016FDC8();
    radius = arg0->f50->f20;
    hit[4] = 0;
    hit[0] = 0;
    hit[1] = 0;
    hit[2] = 0;
    hit[3] = 0;
    fn_80175364(hit, 4);
    gSlgWork->f60->fF4 |= 8;
    gSlgWork->f60->fF4 &= ~0x10;
    IzVec_Sub(&t88, arg1, arg2);
    c128 = t88;
    IzVec_Normalize(&c128, &c128);
    SlgCollisionObj_ctor(&shape, 3);
    assignA040(&ray.origin, obj2);
    IzVec_Scale(&t68, &c128, radius);
    cE8 = t68;
    IzVec_Sub(&t78, arg1, arg2);
    cF8 = t78;
    IzVec_Add(&t58, &cF8, &cE8);
    c108 = t58;
    assignA040(&ray.dir, &c108);
    *(Ray8 *)&shape.u.ray = ray;
    shape.type = 4;
    CollCalcBounds(shape.work, &shape);
    if (arg3 != 0 && type == 0) {
        world = gSlgWork->f60;
        p = world;
        if (world) p = world->f104;
        res = (T_fn_801727E0_res *)(CollQuery_Begin((s32) (world->f48), p, (s32)&shape, (s32) hit, 1));
        if (res) {
            { f32 z=arg1->f8 - arg2->f8; f32 x=arg1->f0 - arg2->f0; c128.y=0.0f; c128.x=x; c128.z=z; c128.w=1.0f; }
            IzVec_Normalize(&c128, &c128);
            arg1->f0 = res->f0;
            arg1->f8 = res->f8;
            IzVec_Scale(&t48, &c128, radius);
            cD8 = t48;
            arg1->f0 = arg1->f0 - cD8.x;
            arg1->f4 = arg1->f4 - cD8.y;
            arg1->f8 = arg1->f8 - cD8.z;
        }
    }
    if (arg4 != 0) {
        sph170.c.x = arg1->f0;
        sph170.c.y = arg1->f4;
        sph170.c.z = arg1->f8;
        sph170.c.w = arg1->fC;
        sph170.r = 2.0f * radius;
        shape.u.sph.c = sph170.c;
        shape.u.sph.r = sph170.r;
        shape.type = 0;
        CollCalcBounds(shape.work, &shape);
        world = gSlgWork->f60;
        p = world;
        if (world) p = world->f104;
        res = (T_fn_801727E0_res *)(CollQuery_Begin((s32) (world->f48), p, (s32)&shape, (s32) hit, 0));
        if (res) {
            hitShape = res->f78;
            if (hitShape->f40 == 0) {
                sph14C.c = *(QuatA040 *) hitShape;
                sph14C.r = hitShape->f10;
                y = sph14C.c.y + sph14C.r;
                cur = arg1->f4;
                arg1->f4 = cur > y ? cur : y;
            } else if (hitShape->f40 == 1) {
                cap2.a = *(QuatA040 *) hitShape;
                cap2.b = *(QuatA040 *) (&hitShape->f10);
                cap2.r = hitShape->f20;
                arg1->f4 = arg1->f4 > cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y))
                    ? arg1->f4
                    : cap2.r + (2.0f * radius + (cap2.a.y > cap2.b.y ? cap2.a.y : cap2.b.y));
            }
        }
    }
    if (GetSceneType8016FDC8() == 0) {
        { f32 z=arg1->f8 - arg2->f8; f32 x=arg1->f0 - arg2->f0; c118.y=0.0f; c118.x=x; c118.z=z; c118.w=1.0f; }
        distance = IzVec2_Length(c118.x, c118.z);
        if (distance < arg0->f54->f1C) {
            IzVec_Normalize(&c118, &c118);
            IzVec_Scale(&t38, &c118, arg0->f54->f1C - distance);
            cC8 = t38;
            arg2->f0 = arg2->f0 - cC8.x;
            arg2->f4 = arg2->f4 - cC8.y;
            arg2->f8 = arg2->f8 - cC8.z;
            arg1->f4 = arg1->f4 + (arg0->f54->f1C - distance);
            arg1->f4 = arg1->f4 < IzBezier2(&arg0->f54->f24, 1.0f)
                ? arg1->f4
                : IzBezier2(&arg0->f54->f24, 1.0f);
        }
    }
    if (arg6 != 0) {
        item = gSlgMain ? gSlgMain->f80 : NULL;
        obj = SlgMapSys_GetFieldCollision(item, gSlgFlag->f8);
        if (obj) {
            assignA040(&c138.c, obj1);
            c138.r = radius;
            count = obj->f30;
            for (i = 0, off = 0; i < count; off += 4, i++) {
                item = obj->f3C ? *(void**)((u8*)obj->f3C+off) : NULL;
                flags = item->f78;
                if (!(flags & 0x20)) {
                    data = gSlgWork->f50;
                    if (data) entry = &data->f20[gSlgFlag->f8];
                    else entry = NULL;
                    if (GnuCcol_GetShapeWorld(obj->f14, &cap, i, entry ? entry->fD0 : NULL) && (flags & 1) && IzCollSphereCapsule(&c138, &cap)) {
                        y = cap.a.y >= cap.b.y ? cap.a.y : cap.b.y;
                        y = y + (cap.r + radius);
                        c138.c.y = c138.c.y > y ? c138.c.y : y;
                    }
                }
            }
            assignA040(obj1, &c138.c);
        }
    }
    if (arg7 != 0) {
        fn_80175364(hit, 7);
        assignA040(&ray.origin, obj2);
        IzVec_Sub(&t28, arg1, arg2);
        cB8 = t28;
        assignA040(&ray.dir, &cB8);
        *(Ray8 *)&shape.u.ray = ray;
        shape.type = 4;
        CollCalcBounds(shape.work, &shape);
        world = gSlgWork->f60;
        p = world;
        if (world) p = world->f104;
        res = (T_fn_801727E0_res *)(CollQuery_Begin((s32) (world->f48), p, (s32)&shape, (s32) hit, 1));
        if (res) {
            IzVec_Scale(&t18, res->f10, radius);
            c98 = t18;
            IzVec_Add(&t8, (void *) res, &c98);
            cA8 = t8;
            assignA040(obj1, &cA8);
        }
    }
    SlgCollisionObj_ctor2(&shape, -1);
}

M2C_UNK fn_80173150(SlgCameraSys *arg0) {
void *SlgUnits_FindById(void *, s32);
s32 *SlgUnit_GetFieldData(void *);
extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFE8 *gSlgFreeCursor;

T_fn_80173150_index *index;
s32 slot;
u32 base;
Obj804037E8_f54 *data;
SlgUnitTn2 *actor;
slot=arg0->f64;
index=(T_fn_80173150_index *)gSlgFlag->f8;
base=((u32)gSlgWork->f50->f20);
index=(T_fn_80173150_index *)(((s32)index & ~((s32)index>>31))*0x17C);
index=(T_fn_80173150_index *)(base+(s32)index);
index=(T_fn_80173150_index *)((s32)index+slot*4);
data=index->f140;
arg0->f54 = data;
if(data) {
arg0->f50->f20=data->f0;
if(arg0->f7C<0.0f) arg0->f7C=gSlgWork->f50->f21C;
actor=NULL;
switch(arg0->f60) {
case 1: actor=gSlgWork->f68; break;
case 2: actor=SlgUnits_FindById(gSlgWork->f64,arg0->f68); break;
case 3: actor=gSlgFreeCursor ? gSlgFreeCursor->f140:NULL; break;
}
if(actor) {
arg0->f58=&arg0->f54->f54[actor->f45C];
switch(*SlgUnit_GetFieldData(actor)) {
case 0: fn_8016F920(arg0,2); break;
case 1: fn_8016F920(arg0,2); break;
case 2: fn_8016F920(arg0,0); break;
}
} else arg0->f58=arg0->f54->f54;
SlgCameraSys_SetMoveFrames(arg0,arg0->f54->f4);
}
}

void * SlgCollisionObj_ctor(void *arg0, s8 arg1);

void * SlgCollisionObj_ctor2(void *arg0, s32 arg1);

void fn_80175364(s32 *arg0, u32 arg1);

s32 fn_80175DA4(s32 arg0, s32 arg1);

/* data (moved from auto_data/data_804034CC.c) */
#ifdef TARGET_PC
u8 lbl_804035A0[16] = { 0, 0, 0, 0, 0, 0, 0x70, 0x41, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
u8 lbl_804035A0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
#endif
#ifdef TARGET_PC
u8 lbl_804035B0[16] = { 0, 0, 0, 0, 0, 0, 0x86, 0x42, 0, 0, 0xB6, 0x42, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
u8 lbl_804035B0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
#endif
#ifdef TARGET_PC
u8 lbl_804035C0[16] = { 0, 0, 0, 0, 0, 0, 0xF0, 0x41, 0, 0, 0xDC, 0x42, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
u8 lbl_804035C0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
#endif
#ifdef TARGET_PC
u8 lbl_804035D0[16] = { 0, 0, 0, 0, 0, 0, 0x70, 0x41, 0, 0, 0, 0, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
u8 lbl_804035D0[16] = {
    0, 0, 0, 0, 0x41, 0x70, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
#endif
#ifdef TARGET_PC
u8 lbl_804035E0[16] = { 0, 0, 0, 0, 0, 0, 0x86, 0x42, 0, 0, 0xB6, 0x42, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
u8 lbl_804035E0[16] = {
    0, 0, 0, 0, 0x42, 0x86, 0, 0,
    0x42, 0xB6, 0, 0, 0, 0, 0, 0
};
#endif
#ifdef TARGET_PC
u8 lbl_804035F0[16] = { 0, 0, 0, 0, 0, 0, 0xF0, 0x41, 0, 0, 0xDC, 0x42, 0, 0, 0, 0 }; /* PC: fields byte-reversed (tools/be_tables.py) */
#else
u8 lbl_804035F0[16] = {
    0, 0, 0, 0, 0x41, 0xF0, 0, 0,
    0x42, 0xDC, 0, 0, 0, 0, 0, 0
};
#endif
