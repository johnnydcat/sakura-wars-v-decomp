/* Functions from 0x801BC2B8 to 0x801BD224, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S801A67E0.h"
#include "cls/Obj80406E20.h"
#include "cls/S8019F284.h"
/* structs of this unit (struct conversion, hgen) */
/* S_Actor_SetPosFrom_801BC2B8: first parameter of Actor_SetPosFrom, Actor_SetRotFrom, fn_801BCDCC (merged: same object) */
#define S_Actor_SetPosFrom_801BC2B8_MEMBERS \
    u8 p0[0x8C]; \
    struct S_Actor_SetPosFrom_801BC2B8_f8C_3 *f8C; \
    u8 p90[0x14]; \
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
    s32 fF8; \
    u8 pFC[0x370]; \
    struct S_Actor_SetPosFrom_801BC2B8_f46C *f46C;
typedef struct S_Actor_SetPosFrom_801BC2B8 { S_Actor_SetPosFrom_801BC2B8_MEMBERS } S_Actor_SetPosFrom_801BC2B8;
/* S_fn_80197728_801BC2B8: first parameter of fn_80197728 */
#define S_fn_80197728_801BC2B8_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801BC2B8 { S_fn_80197728_801BC2B8_MEMBERS } S_fn_80197728_801BC2B8;
/* S_Actor_SetPosFrom_801BC2B8_f8C_3: pointer type inferred from use (tinf): pointee of S_Actor_SetPosFrom_801BC2B8.f8C */
#define S_Actor_SetPosFrom_801BC2B8_f8C_3_MEMBERS \
    u8 p0[0x4E8]; \
    void *f4E8;
typedef struct S_Actor_SetPosFrom_801BC2B8_f8C_3 { S_Actor_SetPosFrom_801BC2B8_f8C_3_MEMBERS } S_Actor_SetPosFrom_801BC2B8_f8C_3;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S8019F284_f4 S8019F284_f4;
typedef struct S_Actor_SetPosFrom_801BC2B8_f46C S_Actor_SetPosFrom_801BC2B8_f46C;
typedef struct S_Actor_SetPosFrom_801BC2B8_f8C S_Actor_SetPosFrom_801BC2B8_f8C;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_801BC3EC_obj T_fn_801BC3EC_obj;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x44]; \
    s32 f44; \
    u8 p48[0x8]; \
    void *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    struct T_lbl_8056FFBC_f68 *f68; \
    u8 p6C[0x4DC]; \
    s32 f548; \
    u8 p54C[0x664]; \
    s32 fBB0; \
    struct T_lbl_8056FFBC_fBB4 *fBB4;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define S8019F284_f4_MEMBERS \
    u8 p0[0x3B4]; \
    s32 f3B4;
struct S8019F284_f4 { S8019F284_f4_MEMBERS };
#define S_Actor_SetPosFrom_801BC2B8_f46C_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
struct S_Actor_SetPosFrom_801BC2B8_f46C { S_Actor_SetPosFrom_801BC2B8_f46C_MEMBERS };
#define S_Actor_SetPosFrom_801BC2B8_f8C_MEMBERS \
    u8 p0[0x4E4]; \
    s32 f4E4; \
    void *f4E8;
struct S_Actor_SetPosFrom_801BC2B8_f8C { S_Actor_SetPosFrom_801BC2B8_f8C_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    u8 pFC[0x19C]; \
    f32 f298; \
    u8 p29C[0x1D0]; \
    void *f46C; \
    u8 p470[0x5A4]; \
    f32 fA14; \
    f32 fA18; \
    f32 fA1C; \
    f32 fA20; \
    s32 fA24; \
    u8 pA28[0x64]; \
    f32 fA8C; \
    f32 fA90; \
    f32 fA94; \
    f32 fA98; \
    s32 fA9C; \
    u8 pAA0[0x64]; \
    f32 fB04; \
    f32 fB08; \
    f32 fB0C; \
    f32 fB10; \
    s32 fB14;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x3B4]; \
    s32 f3B4;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_801BC3EC_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_801BC3EC_obj { T_fn_801BC3EC_obj_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC_2 T_lbl_8056FFBC_2;
typedef struct S_Actor_SetPosFrom_801BC2B8_f8C_2 S_Actor_SetPosFrom_801BC2B8_f8C_2;
#define T_lbl_8056FFBC_2_MEMBERS \
    u8 p0[0x68]; \
    void *f68;
struct T_lbl_8056FFBC_2 { T_lbl_8056FFBC_2_MEMBERS };
#define S_Actor_SetPosFrom_801BC2B8_f8C_2_MEMBERS \
    u8 p0[0x4E8]; \
    void *f4E8;
struct S_Actor_SetPosFrom_801BC2B8_f8C_2 { S_Actor_SetPosFrom_801BC2B8_f8C_2_MEMBERS };

typedef void Ret801C8D28;

typedef void Ret801BC2B8;

/* first declared in a C region of the file this was cut from: keeps C linkage */

void fn_801B3040(void *, s32, s32);

void *fn_801B3780(void *, s32, s32, s32, s32);

extern void *lbl_8056FFBC;

typedef struct { s32 a, b, c; } S3_801AE0DC;

extern void *lbl_8056FF88;

typedef struct Vec4Copy { f32 x, y, z, w; } Vec4Copy;

M2C_UNK fn_801BF154(u8 *);

void fn_801B417C(void *, s32);

s32 fn_801BFF68(void *, s32);

M2C_UNK fn_801B43D8(void *, s32);
struct Quat {
    s32 v[4];
};

struct V4 {
    f32 x, y, z, w;
};

struct V4 fn_803A11D0(const struct V4 *, s32);
M2C_UNK fn_803A1240(struct Quat *, s32, s32);

static inline struct V4 V4_NegateXYZ(const struct V4 *v) { struct V4 r; r.x=-v->x; r.y=-v->y; r.z=-v->z; r.w=v->w; return r; }
static inline void V4_CopyFloats(struct V4 *d, const struct V4 *s) { f32 x,y,z,w; x=s->x;y=s->y;z=s->z;w=s->w;d->x=x;d->y=y;d->z=z;d->w=w; }

static inline struct V4 V4_Scale(const struct V4 *a, f32 f) { M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32); return ((struct V4 (*)(const struct V4 *, f32))fn_803A12B0)(a, f); }

static inline struct V4 V4_Add(const struct V4 *a, const struct V4 *b) { return fn_803A11D0(a, (s32)b); }
static inline struct V4 V4_Sub(const struct V4 *a, const void *b) { return ((struct V4 (*)(const void *, const void *))fn_803A1240)(a, b); }

#pragma cplusplus on
#include "cpp/Obj80406E20.hpp"

extern "C" Ret801C8D28 fn_801C8D28(void *);

extern "C" M2C_UNK fn_8039E28C(s32);

extern "C" void fn_8039E2A8(s32,s32,void *);



extern "C" void fn_801B4214(void *, s32);

#pragma cplusplus reset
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

void fn_801B41DC(void *arg0, s32 arg1);

M2C_UNK fn_803A12B0(struct Quat *, struct Quat *, f32);

M2C_UNK fn_8039E9C0(s32, s32, s32);

void fn_801A5B18(void *, s32, s32, s32, s32, f32);

static void fn_80197728(S_fn_80197728_801BC2B8 *arg0) {
    M2C_UNK fn_801B3A84(s32, M2C_UNK);
    arg0->f60 = 1;
    fn_801B3A84(arg0->f4C, 0x2A94);
}

#pragma cplusplus on


#pragma cplusplus off
void * fn_8019F630(void *arg0, s32 arg1);
#pragma cplusplus reset

extern "C" const char lbl_803C2BB0[];

extern "C" f32 fn_803A1194(struct Quat *);

extern "C" void fn_801B3A84(void *arg0, s32 arg1);

#pragma cplusplus reset

Ret801BC2B8 fn_801BC2B8(void *arg0, s32 arg1) {
    void fn_801BC3E8(void);
    void fn_801BC3EC(S801A67E0 *);
    void fn_801BC4F8(S801A67E0 *);
    void fn_801BCCA0(S801A67E0 *);
    void fn_801BCD00(void);
    void fn_801BCD04(S801A67E0 *);
    void fn_801BCD70(S801A67E0 *);
    void fn_801BCFD8(struct Obj80406E20V *);
    void fn_801BD03C(S801A67E0 *);
    void fn_801BD0B4(S801A67E0 *);
    void fn_801BD0D4(S801A67E0 *);
    void fn_801BD144(void *);
    void fn_801BD148(S801A67E0 *);
    void fn_801BD164(S801A67E0 *);
    void fn_801CBE8C(void *);
    void fn_801CBD98(void *);
    void fn_801A5B18(void *, s32, s32, s32, s32, f32);

    switch ((u32) arg1) {
    case 0:
fn_801BC3E8();
        break;
    case 8:
fn_801BC3EC(arg0);
        break;
    case 16:
fn_801BC4F8(arg0);
        break;
    case 17:
fn_801BCCA0(arg0);
        break;
    case 2:
if (((S801A67E0 *)arg0)->f3F8 == 9) {
            fn_801A5B18(arg0, 6, 0, 0, 1, 0.0f);
        }
        break;
    case 3:
fn_801BCD00();
        break;
    case 73:
fn_801BCD04(arg0);
        break;
    case 74:
fn_801BCD70(arg0);
        break;
    case 18:
((S801A67E0 *)arg0)->fB0 |= 0x40;
        break;
    case 11:
fn_801BCFD8((struct Obj80406E20V *) arg0);
        break;
    case 12:
fn_801BD03C(arg0);
        break;
    case 13:
fn_801BD0B4(arg0);
        break;
    case 15:
fn_801BD0D4(arg0);
        break;
    case 36:
fn_801BD144(arg0);
        break;
    case 96:
fn_801BD148(arg0);
        break;
    case 97:
fn_801BD164(arg0);
        break;
    case 69:
if (((S8019F284 *)((S801A67E0 *)arg0)->f8C)->f4 != arg0 && (((s32)((S801A67E0 *)arg0)->f54) & 2)) {
            fn_801CBE8C(arg0);
        }
        break;
    case 70:
if (((S8019F284 *)((S801A67E0 *)arg0)->f8C)->f4 == arg0 || (((s32)((S801A67E0 *)arg0)->f54) & 2)) {
            fn_801CBD98(arg0);
        }
        break;
    default:
        break;
    }
}

void fn_801BC388(void *arg0, s32 arg1) {
    void fn_801BCDCC(S_Actor_SetPosFrom_801BC2B8 *);
    void fn_801BCFC8(void);
    void fn_8019A3D0(void *, s32);

    switch (arg1) {
    case 0x10:
        fn_801BCDCC(arg0);
        break;
    case 0x11:
        fn_801BCFC8();
        break;
    }
    fn_8019A3D0((u8 *) arg0 + 0x34, arg1);
}

void fn_801BC3E8(void);

void fn_801BC3E8(void) {

}

void fn_801BC3EC(S801A67E0 *arg0);

void fn_801BC3EC(S801A67E0 *arg0) {
M2C_UNK fn_800A6B68(void *,s32,s32);
M2C_UNK fn_8037D0E8(void *,M2C_UNK);
M2C_UNK fn_801BF154(u8 *);
extern void *lbl_8056FFBC;

Variant v;
void *obj;
s32 result;
s32 count;
if(((T_lbl_8056FFBC_2 *)lbl_8056FFBC)->f68==arg0) {
fn_800A6B68(&v,1,5);
if(v.type==0) result=v.value.i;
else if(v.type==1) result=(s32)v.value.f;
else result=0;
if(&v.obj!=NULL) {
obj=v.obj;
if(obj) {
count=((T_fn_801BC3EC_obj *)obj)->f8-1;
((T_fn_801BC3EC_obj *)obj)->f8=count;
if(!count) fn_8037D0E8(obj,0);
}
}
if(result!=1 && !(arg0->fAC&0x10)) {
arg0->fA4&=0xFFFFFF00;
arg0->f9C++;
}
fn_801BF154((u8 *)arg0);
return;
}
if(arg0->f3F8!=2) fn_801A5B18(arg0,2,0,0,1,0.0f);
}

void fn_801BC4F8(S801A67E0 *arg0);

void fn_801BC4F8(S801A67E0 *arg0) {
extern f32 lbl_8057379C;
s32 fn_801CC084(s32);
void fn_8039E5C8(void*,void*,void*);
S3_801AE0DC fn_80371F58(void*);
s32 fn_801C113C(void*);

M2C_UNK fn_803A1100(struct Quat*,struct Quat*);
struct V4 n, neg, pos, dir;
struct V4 *offset;
void *p,*q,*group,*first,*leader;
u32 i;
s32 mode;
void *members;
void *entry;
BOOL cond;
f32 one,zero;
group=(u8*)lbl_8056FFBC+0x64;
first=((S8019F284 *)group)->f4;
if(first==arg0) {
if(arg0->f3B4==1 && (cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {p=(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50+(arg0->f94-1)*0x14;
arg0->fBC=((T_lbl_8056FFBC_fBB4 *)p)->fA14;
arg0->fC0=((T_lbl_8056FFBC_fBB4 *)p)->fA18;
arg0->fC4=((T_lbl_8056FFBC_fBB4 *)p)->fA1C;
arg0->fC8=((T_lbl_8056FFBC_fBB4 *)p)->fA20;
arg0->fF0=((T_lbl_8056FFBC_fBB4 *)p)->fA24;
arg0->fEC=0;arg0->fF4=0;} else if((cond=((u32)__cntlzw(fn_801CC084(arg0->f94))>>5)) && (cond=((u32)__cntlzw(fn_801C113C(arg0)-1)>>5))) {p=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;q=((T_lbl_8056FFBC_fBB4 *)p)->f46C;if(q)p=q;
arg0->fBC=((T_lbl_8056FFBC_fBB4 *)p)->fBC;
arg0->fC0=((T_lbl_8056FFBC_fBB4 *)p)->fC0;
arg0->fC4=((T_lbl_8056FFBC_fBB4 *)p)->fC4;
arg0->fC8=((T_lbl_8056FFBC_fBB4 *)p)->fC8;
arg0->fEC=((T_lbl_8056FFBC_fBB4 *)p)->fEC;
arg0->fF0=((T_lbl_8056FFBC_fBB4 *)p)->fF0;
arg0->fF4=((T_lbl_8056FFBC_fBB4 *)p)->fF4;
arg0->fF8=((T_lbl_8056FFBC_fBB4 *)p)->fF8;} else if(M2C_FIELD(arg0->f8C,s32*,0x4e4)!=3) {
zero=0.0f;one=1.0f;arg0->fC4=zero;arg0->fC0=zero;arg0->fBC=zero;
arg0->fC8=one;
arg0->fF4=0;arg0->fF0=0;arg0->fEC=0;
} arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(((S8019F284_f4 *)first)->f3B4==1 && arg0==fn_8019F630(group,0)) {
if((cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {p=(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50+(arg0->f94-1)*0x14;
arg0->fBC=((T_lbl_8056FFBC_fBB4 *)p)->fA8C;
arg0->fC0=((T_lbl_8056FFBC_fBB4 *)p)->fA90;
arg0->fC4=((T_lbl_8056FFBC_fBB4 *)p)->fA94;
arg0->fC8=((T_lbl_8056FFBC_fBB4 *)p)->fA98;
arg0->fF0=((T_lbl_8056FFBC_fBB4 *)p)->fA9C;
arg0->fEC=0;arg0->fF4=0;} else {p=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;q=((T_lbl_8056FFBC_fBB4 *)p)->f46C;if(q)p=q;
arg0->fBC=((T_lbl_8056FFBC_fBB4 *)p)->fBC;
arg0->fC0=((T_lbl_8056FFBC_fBB4 *)p)->fC0;
arg0->fC4=((T_lbl_8056FFBC_fBB4 *)p)->fC4;
arg0->fC8=((T_lbl_8056FFBC_fBB4 *)p)->fC8;
arg0->fEC=((T_lbl_8056FFBC_fBB4 *)p)->fEC;
arg0->fF0=((T_lbl_8056FFBC_fBB4 *)p)->fF0;
arg0->fF4=((T_lbl_8056FFBC_fBB4 *)p)->fF4;
arg0->fF8=((T_lbl_8056FFBC_fBB4 *)p)->fF8;} arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3B4==1 && M2C_FIELD(arg0->f8C,s32*,0x2f10)==1 && arg0==fn_8019F630(arg0->f8C,1)) {
if((cond=((u32)__cntlzw(fn_801C113C(arg0))>>5))) {p=(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f50+(arg0->f94-1)*0x14;
arg0->fBC=((T_lbl_8056FFBC_fBB4 *)p)->fB04;
arg0->fC0=((T_lbl_8056FFBC_fBB4 *)p)->fB08;
arg0->fC4=((T_lbl_8056FFBC_fBB4 *)p)->fB0C;
arg0->fC8=((T_lbl_8056FFBC_fBB4 *)p)->fB10;
arg0->fF0=((T_lbl_8056FFBC_fBB4 *)p)->fB14;
arg0->fEC=0;arg0->fF4=0;} else {p=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;q=((T_lbl_8056FFBC_fBB4 *)p)->f46C;if(q)p=q;
arg0->fBC=((T_lbl_8056FFBC_fBB4 *)p)->fBC;
arg0->fC0=((T_lbl_8056FFBC_fBB4 *)p)->fC0;
arg0->fC4=((T_lbl_8056FFBC_fBB4 *)p)->fC4;
arg0->fC8=((T_lbl_8056FFBC_fBB4 *)p)->fC8;
arg0->fEC=((T_lbl_8056FFBC_fBB4 *)p)->fEC;
arg0->fF0=((T_lbl_8056FFBC_fBB4 *)p)->fF0;
arg0->fF4=((T_lbl_8056FFBC_fBB4 *)p)->fF4;
arg0->fF8=((T_lbl_8056FFBC_fBB4 *)p)->fF8;} arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(arg0->fA4&0x01000000) {
{ void *it; s32 md; void *mem; u32 k;
mem=arg0->f8C;
for(k=0,it=mem;arg0!=M2C_FIELD(it,void**,0xb50) && k<M2C_FIELD(mem,u32*,0xb4c);it=(u8*)it+4,k++){}
md=M2C_FIELD(mem,s32*,0x4e4);
i=k; mode=md; members=mem; }
entry=(u8*)members+i*16;
offset=(struct V4*)((u8*)entry+0x4ec);
switch(mode) {
case 1:
if(((T_lbl_8056FFBC *)lbl_8056FFBC)->f68->f3B4==1) {
arg0->fBC=offset->x;arg0->fC0=offset->y;arg0->fC4=offset->z;arg0->fC8=offset->w;
arg0->fF0=0;
} else {
struct V4 sum,scale,inv;
fn_803A1100((struct Quat*)&n,(struct Quat*)offset);
scale=V4_Scale(&n,arg0->f264);
sum=V4_Add(offset,&scale);
V4_CopyFloats((struct V4*)((u8*)arg0+0xbc),&sum);
inv=V4_NegateXYZ(&n);
V4_CopyFloats(&n,&inv);
((void(*)(void*,void*))fn_80371F58)((u8*)arg0+0xec,&n);
}
break;
case 2: case 4:
((void(*)(void*,void*,void*))fn_8039E5C8)((u8*)arg0+0xbc,(u8*)members+0xb1c,(u8*)arg0+0xbc);
arg0->fC0=0.0f;
neg=V4_NegateXYZ((struct V4*)((u8*)arg0+0xbc));
((void(*)(void*,void*))fn_80371F58)((u8*)arg0+0xec,&neg);
break;
case 3: {
struct V4 sum,scale,inv;
leader=((T_lbl_8056FFBC *)lbl_8056FFBC)->f68;
fn_801C8D28(leader);
((void(*)(void*,void*,void*))fn_8039E5C8)(&pos,(u8*)leader+0x150,offset);
dir=V4_Sub(&pos,(u8*)((T_lbl_8056FFBC *)lbl_8056FFBC)->f68+0xbc);
fn_803A1100((struct Quat*)&dir,(struct Quat*)&dir);
scale=V4_Scale(&dir,arg0->f264);
sum=V4_Add(&pos,&scale);
V4_CopyFloats((struct V4*)((u8*)arg0+0xbc),&sum);
inv=V4_NegateXYZ(&dir);
V4_CopyFloats(&dir,&inv);
((void(*)(void*,void*))fn_80371F58)((u8*)arg0+0xec,&dir);
} break;
}
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
} else if(arg0->f54&0x20) {
((void(*)(void*,void*,void*))fn_8039E5C8)((u8*)arg0+0xbc,(u8*)arg0->f8C+0xb1c,(u8*)arg0+0xbc);
arg0->fA4|=0x02000000;arg0->fB0|=0x40;
}
if((cond=((u32)__cntlzw(fn_801CC084(arg0->f94))>>5)) && (cond=((u32)__cntlzw(fn_801C113C(arg0)-1)>>5))) fn_801B417C(arg0,0x29cc);
}

void fn_801BCCA0(S801A67E0 *arg0);

void fn_801BCCA0(S801A67E0 *arg0) {
    s32 fn_801CC084(s32);
    s32 fn_801C113C(void *);
    void fn_801B417C(void *, s32);
    s32 flag;

    flag = fn_801CC084(arg0->f94) == 0;
    if (flag) {
        flag = (fn_801C113C(arg0) - 1) == 0;
        if (flag) {
            fn_801B417C(arg0, 0x29CC);
        }
    }
}

void fn_801BCD00(void);

void fn_801BCD00(void) {
    M2C_UNK fn_801BF154();
    fn_801BF154();
}

void fn_801BCD04(S801A67E0 *arg0);

void fn_801BCD04(S801A67E0 *arg0) {
    s32 fn_801CC084(s32);
    s32 flag;

    if (((S8019F284 *)arg0->f8C)->f4 != arg0) {
        flag = (fn_801CC084(arg0->f94) - 6) == 0;
        if (!flag && (u32) (arg0->f94 - 0x4E3A) > 5) {
            arg0->fB0 = arg0->fB0 | 1;
        }
    }
}

void fn_801BCD70(S801A67E0 *arg0);

void fn_801BCD70(S801A67E0 *arg0) {
    s32 fn_801CC084(s32);
    s32 flag;

    if (((S8019F284 *)arg0->f8C)->f4 != arg0) {
        flag = (fn_801CC084(arg0->f94) - 6) == 0;
        if (!flag) {
            arg0->fB0 = arg0->fB0 & 0xFFFFFFFE;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_801BCDCC(S_Actor_SetPosFrom_801BC2B8 *arg0) {
 M2C_UNK fn_8039E414(void *,void *);
 M2C_UNK fn_8039E544(s32,void *);
 M2C_UNK fn_8039EA48(s32,s32,s32,s32,s32);
 M2C_UNK fn_8039E9C0(s32,s32,s32);
 M2C_UNK fn_803A1100(struct Quat *,struct Quat *);
 extern void *lbl_8056FFBC;
 f32 mat[12];
 Vec4Copy v;
 void *actor;
 void *p;
 void *transform;
 void *parent;
 void *transform2;
 void *transform3;
 void *transform4;
 void *transform5;
 s32 mode;
 f32 scale;
 f32 factor;
 if(arg0->f46C) {
 fn_8039E28C(((s32)arg0->f8C)+0xB1C);
 fn_8039E544(((s32)arg0->f8C)+0xB1C,(u8*)arg0->f46C+0xBC);
 p=arg0->f46C;
 transform=(u8*)arg0->f8C+0xB1C;
 fn_8039EA48((s32)transform,(s32)transform,((S_Actor_SetPosFrom_801BC2B8_f46C *)p)->fEC,((S_Actor_SetPosFrom_801BC2B8_f46C *)p)->fF0,((S_Actor_SetPosFrom_801BC2B8_f46C *)p)->fF4);
 transform2=(u8*)arg0->f8C+0xB1C;
 fn_8039E414(transform2,transform2);
 } else {
 mode=((T_lbl_8056FFBC *)lbl_8056FFBC)->f548;
 if(mode==3) fn_8039E28C(((s32)arg0->f8C)+0xB1C);
 else if(mode==4) {
 actor=((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB4;
 parent=((T_lbl_8056FFBC_fBB4 *)actor)->f46C;
 if(parent) actor=parent;
 scale=((T_lbl_8056FFBC_fBB4 *)actor)->f298;
 fn_803A1100((struct Quat*)&v,M2C_FIELD(arg0->f8C,struct Quat**,0x4E8));
 factor=scale+fn_803A1194(M2C_FIELD(arg0->f8C,struct Quat**,0x4E8));
 v.x*=factor; v.y*=factor; v.z*=factor;
 fn_8039E28C((s32)mat);
 fn_8039E544((s32)mat,&v);
 fn_8039E9C0((s32)mat,(s32)mat,0x8000);
 fn_801C8D28(actor);
 fn_8039E414((u8*)arg0->f8C+0xB1C,(u8*)actor+0x150);
 transform3=(u8*)arg0->f8C+0xB1C;
 fn_8039E2A8((s32)transform3,(s32)mat,transform3);
 } else {
 fn_8039E28C(((s32)arg0->f8C)+0xB1C);
 fn_8039E544(((s32)arg0->f8C)+0xB1C,(u8*)arg0+0xBC);
 transform4=(u8*)arg0->f8C+0xB1C;
 fn_8039EA48((s32)transform4,(s32)transform4,arg0->fEC,arg0->fF0,arg0->fF4);
 transform5=(u8*)arg0->f8C+0xB1C;
 fn_8039E414(transform5,transform5);
 }
 }
 mode=((S_Actor_SetPosFrom_801BC2B8_f8C *)arg0->f8C)->f4E4;
 if(mode==1 || mode==3) ((Obj80406E20V*)arg0)->m801C0258();
 ((T_lbl_8056FFBC *)lbl_8056FFBC)->f44=1;
}

void fn_801BCFC8(void) {
#pragma cplusplus reset
    extern void *lbl_8056FFBC;
    ((T_lbl_8056FFBC *)lbl_8056FFBC)->f44 = 0;
}

#pragma cplusplus on
extern "C" void fn_801BCFD8(Obj80406E20V *arg0) {
    if (fn_801BFF68(arg0, 1) != 0) {
        arg0->m801BFFF8();
    } else {
        arg0->m801C01AC();
    }
}

extern "C" void fn_801CBF44(void *);

extern "C" void fn_801BD03C(S801A67E0 *arg0) {
    fn_801CBF44(arg0);
    if (((S8019F284 *)arg0->f8C)->f4 != arg0 && (((s32)arg0->fA4) & 0x01000000)) {
        fn_801B41DC(arg0, 0x283C);
    }
    if (((Obj80406E20V *)arg0->f464) != NULL) {
        ((Obj80406E20V *)arg0->f464)->m800074F8();
        arg0->f464 = NULL;
    }
}

#pragma cplusplus reset

void fn_801BD0B4(S801A67E0 *arg0);

void fn_801BD0B4(S801A67E0 *arg0) {
    void fn_801CBFB4(void *);
    extern void *lbl_8056FFBC;

    if (((S8019F284 *)arg0->f8C)->f4 == arg0) {
        ((T_lbl_8056FFBC *)lbl_8056FFBC)->fBB0 = 0;
    }
    fn_801CBFB4(arg0);
}

#pragma cplusplus on

extern "C" void fn_801BD0D4(S801A67E0 *arg0) {
    if (((S8019F284 *)arg0->f8C)->f4 != arg0 && (((s32)arg0->fA4) & 0x01000000)) {
        fn_801B4214(arg0, 0x283C);
    }
    if (((Obj80406E20V *)arg0->f464) != NULL) {
        ((Obj80406E20V *)arg0->f464)->m800074F8();
        arg0->f464 = NULL;
    }
}
#pragma cplusplus reset

void fn_801BD144(void *arg0);

void fn_801BD144(void *arg0) {
    M2C_UNK fn_801C123C(void *);
    fn_801C123C(arg0);
}

void fn_801BD148(S801A67E0 *arg0);

void fn_801BD148(S801A67E0 *arg0) {
    M2C_UNK fn_801B43D8(void *, s32);

    if (((S8019F284 *)arg0->f8C)->f4 == arg0) {
        fn_801B43D8(arg0, 0x258);
    }
}

void fn_801BD164(S801A67E0 *arg0);

void fn_801BD164(S801A67E0 *arg0) {
    s32 fn_801CC084();
    s32 fn_801C113C();
    void *fn_801B3780(void *, s32, s32, s32, s32);
    extern void *lbl_8056FFBC;
    s32 check;
    void *obj;

    if (((S8019F284 *)arg0->f8C)->f4 == arg0) {
        check = fn_801CC084(arg0->f94) == 3;
        if (!check && arg0->f3B4 == 3) {
            fn_801B3A84(arg0, 0x27D8);
            check = fn_801C113C(arg0) == 0;
            obj = fn_801B3780(arg0, ((T_lbl_8056FFBC *)lbl_8056FFBC)->f64->f70,
                              check ? 0xC : 0xD, 0x27D8, 0);
            if (obj != NULL) {
                fn_801B3040(obj, arg0->f90, -1);
            }
        }
    }
}

void fn_801BD21C(s32 arg0) {
    M2C_UNK fn_800EF6C0(s32);
    fn_800EF6C0(arg0 - 0x34);
}

s32 fn_801C113C();

M2C_UNK fn_801C123C(void *arg0);

M2C_UNK fn_800A6B68(void *,s32,s32);

void fn_801CBD98(void *arg0);

void fn_801CBFB4(void *arg0);

