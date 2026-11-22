/* Functions from 0x80195D74 to 0x801963BC, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406F80.h"
#include "cls/Obj80406808.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SubResource_80195D74_f21C: object pointed to by S_Actor_SubResource_80195D74.f21C (pointee struct, s52) */
#define S_Actor_SubResource_80195D74_f21C_MEMBERS \
    u8 p0[0x18]; \
    void *f18; \
    void *f1C;
typedef struct S_Actor_SubResource_80195D74_f21C { S_Actor_SubResource_80195D74_f21C_MEMBERS } S_Actor_SubResource_80195D74_f21C;
/* S_Actor_SetPosFrom_80195D74: first parameter of Actor_SetPosFrom; merged with 1 other struct of this unit with a compatible layout (s52) */
#define S_Actor_SetPosFrom_80195D74_MEMBERS \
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
    s32 fF4; \
    s32 fF8;
typedef struct S_Actor_SetPosFrom_80195D74 { S_Actor_SetPosFrom_80195D74_MEMBERS } S_Actor_SetPosFrom_80195D74;
/* S_Actor_SubResource_80195D74: first parameter of Actor_SubResource */
#define S_Actor_SubResource_80195D74_MEMBERS \
    u8 p0[0x21C]; \
    S_Actor_SubResource_80195D74_f21C *f21C;
typedef struct S_Actor_SubResource_80195D74 { S_Actor_SubResource_80195D74_MEMBERS } S_Actor_SubResource_80195D74;
/* S_fn_80197728_80195D74: first parameter of fn_80197728 */
#define S_fn_80197728_80195D74_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_80195D74 { S_fn_80197728_80195D74_MEMBERS } S_fn_80197728_80195D74;
/* pointee structs (pointer analysis, s58) */
typedef struct S_Actor_SubResource_80195D74_f21C_f18 S_Actor_SubResource_80195D74_f21C_f18;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_Actor_SubResource_entry T_Actor_SubResource_entry;
typedef struct T_fn_80196304_arg0 T_fn_80196304_arg0;
typedef struct T_fn_80196304_arg0_f4C T_fn_80196304_arg0_f4C;
#define S_Actor_SubResource_80195D74_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_Actor_SubResource_80195D74_f21C_f18 { S_Actor_SubResource_80195D74_f21C_f18_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x50]; \
    struct T_lbl_8056FFBC_f50 *f50; \
    u8 p54[0x20]; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x1C4]; \
    f32 f1C4; \
    f32 f1C8;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
#define T_Actor_SubResource_entry_MEMBERS \
    u8 p0[0x4]; \
    void *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_Actor_SubResource_entry { T_Actor_SubResource_entry_MEMBERS };
#define T_fn_80196304_arg0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48; \
    struct T_fn_80196304_arg0_f4C *f4C; \
    u8 p50[0xC]; \
    f32 f5C;
struct T_fn_80196304_arg0 { T_fn_80196304_arg0_MEMBERS };
#define T_fn_80196304_arg0_f4C_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_80196304_arg0_f4C { T_fn_80196304_arg0_f4C_MEMBERS };

void fn_801B3040(void *, s32, s32);

extern void *lbl_8056FFBC;

M2C_UNK fn_803ABC68();

extern void *lbl_8056FF88;

s32 fn_801B2D10(void *, s32);

static inline void *Actor_SubResource(S_Actor_SubResource_80195D74 *p, s32 id) {
    S_Actor_SubResource_80195D74_f21C *table;
    void *entry;
    void *result;
    u32 index;
    if (!p->f21C) result = NULL;
    else {
        index = fn_801B2D10(p, id);
        table = p->f21C;
        if (index >= ((S_Actor_SubResource_80195D74_f21C_f18 *)table->f18)->f8) entry = NULL;
        else entry = (u8 *)table->f1C + index * 12;
        if (entry) {
            if (((T_Actor_SubResource_entry *)entry)->f9 == 0) result = NULL;
            else result = ((T_Actor_SubResource_entry *)entry)->f4;
        } else result = NULL;
    }
    return result;
}

M2C_UNK fn_803ABC60();
void fn_801BFC14(s32);

M2C_UNK fn_801BE2D0();
M2C_UNK fn_801BE340();
M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

static inline void Actor_fn_801B3A84(void *arg0, s32 arg1) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    fn_801B3A84((s32) arg0, arg1);
}

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" { static inline void *Manager951B4(s32 offset) { return lbl_8056FF88 ? M2C_FIELD(lbl_8056FF88,void**,offset):0; } }

extern "C" { static inline void Actor_v44(void *p, s32 a, s32 b, s32 c) { ((Obj80406E20V *) p)->m801BE074(a, b, c); }

 }

#pragma cplusplus reset

void fn_801BE33C();

M2C_UNK fn_801BE204();

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern void fn_800F0240();
extern void fn_800F02DC();
M2C_UNK fn_801258A8(s32);
void fn_8019623C(void);
void fn_80196240(Obj80405B10 *arg0);
void fn_801962B4(Obj80405B10 *arg0);
void fn_80196304(T_fn_80196304_arg0 *arg0);
void fn_80196388(void *arg0);
void fn_801963B4(s32 arg0);
void fn_8019A3D0(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_80405B10[22] = {
    0, 0, &fn_801258A8, &fn_801962B4,
    &fn_803ABC64, &fn_80196304, &fn_803ABC6C, &fn_80196388,
    &fn_803ABC74, &fn_801BE340, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_8019623C, 0, 0,
    &fn_801963B4, &fn_8019A3D0, &fn_800F0240, &fn_80196240,
    &fn_800F02DC, 0
};  /* 0x80405B10 size 0x58 */

void *fn_80195D74(Obj80405B10 *arg0,s32 arg1,s32 arg2,s32 arg3,u32 arg4) {
void fn_8037E2BC(void*); void fn_8037E458(void*,void*,u32);
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
f32 fn_8039DF18(f32); void fn_801CBC9C(void*,const void*);
void *fn_801B3700(void*,void*,s32,s32); void fn_801B3040(void*,s32,s32);

extern const f32 lbl_80573470;
extern const f32 lbl_80573474;
extern const f32 lbl_80573478;
extern const f32 lbl_8057347C;
extern const f32 lbl_80573480;
u8 points[4][0x58];
struct V4 delta;
f32 extra,y,scale;
T_lbl_8056FFBC *target;
Obj80406808 *actor; void *effect; void *resource;
fn_801BE204(arg0,arg1,arg2,arg3,arg4);
arg0->f10=lbl_80405B10;
arg0->f34=&lbl_80405B10[14];
fn_8037E2BC((u8*)arg0+0x60);
arg0->f0 = 0x504D554A;
if(arg4==0)goto type0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg4==1u)goto type1;
goto typeDone;
type0:arg0->f8C=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f1C4;goto typeDone;
type1:arg0->f8C=((T_lbl_8056FFBC *)lbl_8056FFBC)->f50->f1C8;
typeDone:
target=lbl_8056FFBC;
delta=V4_Sub((struct V4*)((u8*)target+0x74),(u8*)arg0->f4C+0xBC);
actor=arg0->f4C;
fn_8037ED84(points[0],lbl_80573470,actor->fBC,actor->fC0,actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
scale=lbl_80573474;
if(arg4==0){
y=delta.y;
extra=y>=lbl_80573470?lbl_80573470:lbl_80573478*fn_8039DF18(y);
fn_8037ED84(points[1],arg0->f8C*scale,delta.x*scale+actor->fBC,(delta.y*scale+actor->fC0)+(y=extra),delta.z*scale+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
y=delta.y;extra=lbl_80573470;scale=lbl_8057347C;
if(y>=extra)extra=lbl_80573478*fn_8039DF18(y);
fn_8037ED84(points[2],arg0->f8C*scale,delta.x*scale+actor->fBC,(delta.y*scale+actor->fC0)+(y=extra),delta.z*scale+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}else{
fn_8037ED84(points[1],arg0->f8C*scale,delta.x*scale+actor->fBC,lbl_80573480+actor->fC0,delta.z*scale+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
fn_8037ED84(points[2],arg0->f8C*lbl_8057347C,delta.x*lbl_8057347C+actor->fBC,lbl_80573480+actor->fC0,delta.z*lbl_8057347C+actor->fC4,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
}
target=lbl_8056FFBC;
fn_8037ED84(points[3],arg0->f8C,target->f74,target->f78,target->f7C,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470,lbl_80573470);
fn_8037E458((u8*)arg0+0x60,points,4);
fn_801CBC9C(arg0->f4C,(u8*)lbl_8056FFBC+0x74);
Actor_fn_801B3A84(arg0->f4C,12);
Actor_fn_801B3A84(arg0->f4C,10);
effect=0;
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f78>=actor->fC0){
resource=Actor_SubResource(arg0->f4C,14);
if(resource)effect=fn_801B3700(arg0->f4C,resource,12,0);
}else{
resource=Actor_SubResource(arg0->f4C,15);
if(resource)effect=fn_801B3700(arg0->f4C,resource,12,0);
}
if(effect)fn_801B3040(effect,((Obj80406808 *)arg0->f4C)->f90,-1);
if(!(arg0->f48&0x11)){
if(delta.y>=lbl_80573470)Actor_v44(arg0->f4C,4,1,-1);
else Actor_v44(arg0->f4C,5,1,-1);
}
return arg0;
}
#pragma pop

void fn_8019623C(void) {
    M2C_UNK fn_801BE2D0();

    fn_801BE2D0();
}

void fn_80196240(Obj80405B10 *arg0) {
    M2C_UNK fn_801B43D8(void *, s32);
    extern void *lbl_8056FFBC;
    Obj80406808 *dst;
    void *src;

    fn_801B43D8(arg0->f4C, 0xD2);
    src = lbl_8056FFBC;
    dst = arg0->f4C;
    dst->fBC = ((T_lbl_8056FFBC *)src)->f74;
    dst->fC0 = ((T_lbl_8056FFBC *)src)->f78;
    dst->fC4 = ((T_lbl_8056FFBC *)src)->f7C;
    dst->fC8 = ((T_lbl_8056FFBC *)src)->f80;
    dst->fA4 |= 0x02000000;
    dst->fB0 |= 0x40;
}

void fn_801962B4(Obj80405B10 *arg0) {
    void fn_801BFC14(s32);
    M2C_UNK fn_803ABC60();
    fn_803ABC60();
    if (!((s32)arg0->f48 & 3) && (arg0->f5C > arg0->f8C)) {
        fn_801BFC14((s32)arg0->f4C);
    }
}

void fn_80196304(T_fn_80196304_arg0 *arg0) {
    M2C_UNK fn_803ABC68();
    M2C_UNK fn_8037EAF8(void *, f32 *, f32);
    f32 sp8[4];
    T_fn_80196304_arg0_f4C *dst;

    fn_803ABC68();
    if (!(arg0->f48 & 3)) {
        fn_8037EAF8((u8 *) arg0 + 0x60, sp8, arg0->f5C);
        dst = arg0->f4C;
        dst->fBC = sp8[0];
        dst->fC0 = sp8[1];
        dst->fC4 = sp8[2];
        dst->fC8 = sp8[3];
        dst->fA4 |= 0x02000000;
        dst->fB0 |= 0x40;
    }
}

void fn_80196388(void *arg0) {
 fn_801BE33C(arg0);
 if (arg0) return;
}

void fn_801963B4(s32 arg0) {
    M2C_UNK fn_801258A8(s32);
    fn_801258A8(arg0 - 0x34);
}

static void fn_80197728(S_fn_80197728_80195D74 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

const char lbl_803C2BB0[];

void * fn_801B3700(void *arg0, void *arg1, s32 arg2, s32 arg3);

void fn_801CBC9C(void *arg0, const void *arg1);

const f32 lbl_80573470 = 0.0f;  /* 0x80573470 */
const f32 lbl_80573474 = 0.333333343f;  /* 0x80573474 */
const f32 lbl_80573478 = 0.5f;  /* 0x80573478 */
const f32 lbl_8057347C = 0.666666687f;  /* 0x8057347C */
const f32 lbl_80573480 = 50.0f;  /* 0x80573480 (+4 pad) */
