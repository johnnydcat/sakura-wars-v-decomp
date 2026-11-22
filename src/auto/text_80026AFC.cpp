/* Functions from 0x80026AFC to 0x80028B0C, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Row12_f32 { f32 a[12]; } Row12_f32;
typedef struct Vfn_80028888_0 { u8 p0[0x4]; f32 f4; f32 f8; u8 pC[0xC]; f32 f18; f32 f1C; f32 f20; } Vfn_80028888_0;
typedef struct Vfn_800286B0_0 { u8 p0[0x24]; s32 f24; s32 f28; } Vfn_800286B0_0;
typedef struct Vfn_80027A10_0 { u8 p0[0x4]; f32 f4; u8 p8[0x8]; u32 f10; u32 f14; u8 p18[0x4]; u32 f1C; u8 p20[0x24]; u32 f44; f32 f48; u8 p4C[0x24]; u32 f70; f32 f74; } Vfn_80027A10_0;
typedef struct Vfn_80027A10_lbl_805709A0 { u8 p0[0x24]; s32 f24; } Vfn_80027A10_lbl_805709A0;
typedef struct Vfn_80027A10_2 { u8 p0[0x3C]; f32 f3C; u8 p40[0x4]; f32 f44; f32 f48; } Vfn_80027A10_2;
typedef struct Vfn_80027540_0 { f32 f0; f32 f4; f32 f8; f32 fC; f32 f10; u32 f14; f32 f18; f32 f1C; f32 f20; f32 f24; f32 f28; u32 f2C; } Vfn_80027540_0;
typedef struct Vfn_80027540_1 { s32 f0; s32 f4; } Vfn_80027540_1;
typedef struct Vfn_80027540_2 { s32 f0; } Vfn_80027540_2;
typedef struct Vfn_80027540_3 { u8 p0[0xC]; f32 fC; } Vfn_80027540_3;
typedef struct Vfn_80027540_4 { u8 p0[0xC]; f32 fC; } Vfn_80027540_4;
/* T_S_SetSlot_800373F4_80026AFC_120: what S_SetSlot_800373F4_80026AFC.f120 points to (struct conversion, step 5) */
#define T_S_SetSlot_800373F4_80026AFC_120_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
typedef struct T_S_SetSlot_800373F4_80026AFC_120 { T_S_SetSlot_800373F4_80026AFC_120_MEMBERS } T_S_SetSlot_800373F4_80026AFC_120;
/* S_SetSlot_800373F4_80026AFC: first parameter of SetSlot_800373F4 */
#define S_SetSlot_800373F4_80026AFC_MEMBERS \
    u8 p0[0x120]; \
    struct T_S_SetSlot_800373F4_80026AFC_120 *f120;
typedef struct S_SetSlot_800373F4_80026AFC { S_SetSlot_800373F4_80026AFC_MEMBERS } S_SetSlot_800373F4_80026AFC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_Obj803E52A0_24_f40 T_Obj803E52A0_24_f40;
typedef struct Obj803E52A0_f58 Obj803E52A0_f58;
typedef struct Obj803E52A0_f8 Obj803E52A0_f8;
typedef struct Obj803E52A0_f8_f10 Obj803E52A0_f8_f10;
typedef struct T_UV27A10_d T_UV27A10_d;
typedef struct T_fn_800282CC_entry T_fn_800282CC_entry;
typedef struct T_fn_800273AC_state T_fn_800273AC_state;
typedef struct T_fn_80028380_v T_fn_80028380_v;
#define T_Obj803E52A0_24_f40_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
struct T_Obj803E52A0_24_f40 { T_Obj803E52A0_24_f40_MEMBERS };
#define Obj803E52A0_f58_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct Obj803E52A0_f58 { Obj803E52A0_f58_MEMBERS };
#define Obj803E52A0_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E52A0_f8_f10 *f10;
struct Obj803E52A0_f8 { Obj803E52A0_f8_MEMBERS };
#define Obj803E52A0_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct Obj803E52A0_f8_f10 { Obj803E52A0_f8_f10_MEMBERS };
#define T_UV27A10_d_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    u8 p50[0x28]; \
    f32 f78;
struct T_UV27A10_d { T_UV27A10_d_MEMBERS };
#define T_fn_800282CC_entry_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
struct T_fn_800282CC_entry { T_fn_800282CC_entry_MEMBERS };
#define T_fn_800273AC_state_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C; \
    u8 p20[0x2D]; \
    u8 f4D;
struct T_fn_800273AC_state { T_fn_800273AC_state_MEMBERS };
#define T_fn_80028380_v_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_80028380_v { T_fn_80028380_v_MEMBERS };
extern void *lbl_803E52A0[16];

void fn_803A1100(s32,s32);

    M2C_UNK fn_8035EB38(s32);

    M2C_UNK fn_8039E270(u32, u32);
    
M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);
void fn_8036ED9C(s32,s32,s32,f32*,f32*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_803A1240(void*,void*,void*);

M2C_UNK fn_803629A8(void*,s32,s32);

M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

M2C_UNK fn_803A1010();
typedef struct Vec80036E70 { f32 x,y,z,w; } Vec80036E70;

M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

static inline void SetSlot_800373F4(S_SetSlot_800373F4_80026AFC *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 ctx->f120->f4C=slot;
}

typedef struct Vec3_80025B28 { f32 x, y, z; } Vec3_80025B28;

typedef struct Vtx_80025B28 { Vec3_80025B28 pos; f32 u, v, pad; } Vtx_80025B28;

typedef struct SplineState27A10 {
u8 pad[0x28];f32 *uv;void *data;Vtx_80025B28 *vertices;void *unk34,*unk38,*curveA,*curveB;u8 *nodesA,*nodesB;f32 *posA,*posB,*times;s32 *valid;s32 vertexCount,samples,index,capacity,unk6c,unk70,unk74;f32 time,previous;
} SplineState27A10;
static inline void SplineVertex27A10(Vtx_80025B28 *v,f32 x,f32 y,f32 z,f32 u,f32 t) {
v->pos.x=x;v->pos.y=y;v->pos.z=z;v->u=u;v->v=t;
}

static inline void Vec3Set_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *s) {
    f32 z = s->z;
    f32 y = s->y;
    f32 x = s->x;
    d->x = x;
    d->y = y;
    d->z = z;
}

typedef struct Unk800282CCEntry {
    u8 pad0[0x14];
    s32 unk14_0 : 8;
    u32 unk14_8 : 24;
} Unk800282CCEntry;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

static inline void DeleteObj10(void *p) { delete (Obj803DFE00V *) p; } 

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *, void *, s32, s32);

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_fn_80028380_v *)p)->f0 = x;
    ((T_fn_80028380_v *)p)->f4 = y;
    ((Obj803E52A0 *)p)->f8 = z;
    ((Obj803E52A0 *)p)->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

static inline f32 SwapF32v_800376C4(f32 x) {
    f32 v;
    u32 u;
    v = x;
    u = SwapU32p_8004747C(&v);
    return *(f32 *)&u;
}

typedef struct { f32 r, g, b, a; } ColF_8003E18C;

static inline void SetColF_8003E18C(ColF_8003E18C *c, f32 a, f32 r, f32 g, f32 b) {
    c->a = a; c->r = r; c->g = g; c->b = b;
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

s32 fn_8037D2CC(s32, s32, s32);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

s32 fn_80022E30(void *arg0);

void fn_800233D8(void);

void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);

s32 fn_800241D8(void *arg0);

M2C_UNK fn_80026AFC(Obj803E52A0 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0, arg1, arg2, arg3);
    arg0->f4 = lbl_803E52A0;
    arg0->f14 |= 0x40;
    arg0->f30 = (void *)0;
    arg0->f38 = (void *)0;
    arg0->f44 = 0;
    arg0->f48 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f70 = 0;
    arg0->f64 = 0;
    arg0->f78 = 0.0f;
    arg0->f7C = 0.0f;
    arg0->f74 = 3;
    return (M2C_UNK) arg0;
}

void *fn_80026B8C(Obj803E52A0 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80026BF8(Obj803E52A0 *arg0, void *unused1);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E52A0;
        fn_80026BF8(arg0, lbl_803E52A0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80026BF8(Obj803E52A0 *arg0, void *unused1);

void fn_80026BF8(Obj803E52A0 *arg0, void *unused1) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *q;
 void *r;
 q=(void*)arg0->f40; if(q!=0){DeleteObj10(q);arg0->f40 = (s32)0;}
 r=(void*)arg0->f3C; if(r!=0){DeleteObj10(r);arg0->f3C = (s32)0;}
 if(arg0->f58!=0){fn_8037D388(lbl_8056FDA0,arg0->f58,0);arg0->f58=0;}
 if(arg0->f54!=0){fn_8037D388(lbl_8056FDA0,arg0->f54,0);arg0->f54=0;}
 if(arg0->f50!=0){fn_8037D388(lbl_8056FDA0,arg0->f50,0);arg0->f50=0;}
 if(arg0->f4C!=0){fn_8037D388(lbl_8056FDA0,arg0->f4C,0);arg0->f4C=0;}
 if(arg0->f48!=0){fn_8037D388(lbl_8056FDA0,arg0->f48,0);arg0->f48=0;}
 if(arg0->f44!=0){fn_8037D388(lbl_8056FDA0,arg0->f44,0);arg0->f44=0;}
 if((s32)arg0->f38!=0){fn_8037D388(lbl_8056FDA0,(s32)arg0->f38,0);arg0->f38 = (void *)0;}
 if((s32)arg0->f30!=0){fn_8037D388(lbl_8056FDA0,(s32)arg0->f30,0);arg0->f30 = (void *)0;}
}

void fn_80026D7C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80026AFC(Obj803E52A0 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_80026AFC((Obj803E52A0 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80026DDC(void) {
    return 0x78;
}

#pragma push
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
/* unit-local structs (m2 fork A) */
#define N_fn_80026DE4_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
typedef struct N_fn_80026DE4_lbl_805709A0 { N_fn_80026DE4_lbl_805709A0_MEMBERS } N_fn_80026DE4_lbl_805709A0;
void fn_80026DE4(Obj803E52A0 *arg0) {
s32 fn_8037D2CC(s32,s32,s32); s32 fn_8037E314(s32,s32,s32);
void fn_8036EB8C(s32,void*,void*); void fn_80027540(Obj803E52A0 *,f32);
extern s32 lbl_8056FDA0; extern s32 lbl_805709A0; 
T_Obj803E52A0_2C *data; s32 obj, count; f32 low,high;
data=arg0->f2C;
if(SwapF32Pair_8005F35C(&data->f40) > SwapF32Pair_8005F35C(&data->f6C))
{ count=fn_80381544(255.0f*SwapF32Pair_8005F35C(&data->f40)/SwapF32Pair_8005F35C(&data->fC)); arg0->f6C=count; }
else { count=fn_80381544(255.0f*SwapF32p_8004747C(&data->f6C)/SwapF32p_8004747C(&data->fC)); arg0->f6C=count; }
while((f32)arg0->f6C*SwapF32p_8004747C(&arg0->f2C->fC)<255.0f) arg0->f6C++;
data=arg0->f2C;
arg0->f68=SwapU32_80048E44(data->f10)+1;
arg0->f60=SwapU32_80048E44(data->f14)+1;
arg0->f5C=arg0->f60*2;
arg0->f74=SwapU32_80048E44(data->f20);
arg0->f30 = (void *)(fn_8037D2CC(lbl_8056FDA0,arg0->f5C*24,0));
arg0->f38 = (void *)(fn_8037D2CC(lbl_8056FDA0,arg0->f5C*4,0));
arg0->f44=fn_8037D2CC(lbl_8056FDA0,arg0->f68*88,0);
arg0->f48=fn_8037D2CC(lbl_8056FDA0,arg0->f68*88,0);
arg0->f4C=fn_8037D2CC(lbl_8056FDA0,arg0->f68*16,0);
arg0->f50=fn_8037D2CC(lbl_8056FDA0,arg0->f68*16,0);
arg0->f54=fn_8037D2CC(lbl_8056FDA0,arg0->f68*4,0);
arg0->f58=fn_8037D2CC(lbl_8056FDA0,arg0->f68*4,0);
if((s32)arg0->f30!=0&&(s32)arg0->f38!=0&&arg0->f44!=0&&arg0->f48!=0&&arg0->f58!=0&&arg0->f4C!=0&&arg0->f50!=0&&arg0->f54!=0) {
obj=fn_8000D760(0x2C); if(obj) obj=fn_8037E314(obj,arg0->f44,arg0->f68); arg0->f3C=obj;
obj=fn_8000D760(0x2C); if(obj) obj=fn_8037E314(obj,arg0->f48,arg0->f68); arg0->f40=obj;
if(arg0->f3C&&obj) {
arg0->f34=fn_800241D8(arg0->f28);
fn_8036EB8C(((N_fn_80026DE4_lbl_805709A0 *)lbl_805709A0)->f28,(u8*)arg0+0x80,(u8*)arg0+0x84);
arg0->f88=SwapF32p_8004747C(&arg0->f2C->f84)-SwapF32p_8004747C(&arg0->f2C->f80);
arg0->f8C=(high=SwapF32p_8004747C(&arg0->f2C->f8C))-SwapF32p_8004747C(&arg0->f2C->f88);
fn_80027540(arg0,high);return;
}}
arg0->f0|=0x40000000;
}
#pragma pop

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_800271A4(Obj803E52A0 *arg0,s32 arg1,f32 dt) {
 void fn_80027540(Obj803E52A0 *, f32); void fn_80027A10(void *,s32,f32);
 void fn_800282CC(Obj803E52A0 *); f64 fn_802240F0(f64);
 void *owner; void *data; void *dataB; void *data2; f32 time;
 if((arg0->f0&0x40000000) || !(owner=arg0->f24->f40)) return;
 data=arg0->f2C;
 if(SwapU32_80048E44(((T_Obj803E52A0_2C *)data)->f0)) {
 time=((T_Obj803E52A0_24_f40 *)owner)->f4C;
 if(time<SwapF32p_8004747C(&((T_Obj803E52A0_2C *)data)->f4))return;
 if(time<=0.0001f+SwapF32p_8004747C(&((T_Obj803E52A0_2C *)data)->f4))fn_80027540(arg0,time);
 }else {
 time=fn_80022D94(arg0);dataB=arg0->f2C;
 if(time<SwapF32p_8004747C(&((T_Obj803E52A0_2C *)dataB)->f4))return;
 if(time<=0.0001f+SwapF32p_8004747C(&((T_Obj803E52A0_2C *)dataB)->f4))fn_80027540(arg0,time);
 }
 arg0->f7C=(f32)fn_802240F0(arg0->f78);
 data2=arg0->f2C;
 time=arg0->f78+dt;
 arg0->f78=time;
 if(time<=SwapF32p_8004747C(&((T_Obj803E52A0_2C *)data2)->f8)||SwapF32p_8004747C(&((T_Obj803E52A0_2C *)data2)->f8)<0.0f)fn_80027A10(arg0,arg1,dt);
 else if(time<=SwapF32p_8004747C(&((T_Obj803E52A0_2C *)data2)->f8)+SwapF32p_8004747C(&((T_Obj803E52A0_2C *)data2)->fC)) {
 fn_80027A10(arg0,arg1,dt);fn_800282CC(arg0);
 }
}
#pragma opt_lifetimes reset

void fn_800273A4(void) {
    void fn_80026BF8(Obj803E52A0 *arg0, void *unused1);
    ((void (*)(void))fn_80026BF8)();
}

void fn_800273A8(void) {

}

void fn_800273AC(Obj803E52A0 *arg0) {
M2C_UNK fn_803623F8(s32,s32,s32);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
s32 fn_80362980(void *);
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C(void *);
s32 fn_80022E30(void *);
void fn_80028888(Obj803E52A0 *);
extern s32 lbl_805709A0;
S_SetSlot_800373F4_80026AFC *current;
s32 slot;
S80362BB0 *ctx;
s32 old;
void *restore,*state;
if((arg0->f0&0x40000000) || ((Obj803E52A0_f58 *)((void*)arg0->f58))->f4==0) return;
ctx=(S80362BB0 *)((void*)lbl_805709A0);
fn_80363004(ctx);
fn_803629A8(ctx,arg0->f34,arg0->f70);
fn_80362BB0(ctx);
state=ctx->f120;
((T_fn_800273AC_state *)state)->f4D=(((T_fn_800273AC_state *)state)->f4D&0xF8)|1;
fn_80362BB0(ctx);
state=ctx->f120;
((T_fn_800273AC_state *)state)->f4D=(((T_fn_800273AC_state *)state)->f4D&0xC7)|0x18;
current=(S_SetSlot_800373F4_80026AFC *)(void*)lbl_805709A0;
slot=arg0->f74;
old=current->f120->f4C;
SetSlot_800373F4(current,slot);
fn_80362950((void*)lbl_805709A0);
fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
if(fn_80022E30(arg0)) {
if((arg0->f78 <= SwapF32p_8004747C(&arg0->f2C->f8) + SwapF32p_8004747C(&arg0->f2C->fC))
 || SwapF32p_8004747C(&arg0->f2C->f8) < 0.0f)
 fn_80028888(arg0);
} else {
fn_803623F8((s32)arg0->f30,arg0->f5C,1);
}
fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
SetSlot_800373F4((S_SetSlot_800373F4_80026AFC *)restore, old);
fn_80363074(ctx);
}
void fn_80027540(Obj803E52A0 *arg0, f32 arg1) {
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    ColF_8003E18C color;
    u32 green, rg;
    void *node;
    s32 off1, off2, i, k, n, j;
    f32 f7, f27, f26;
    f32 v18, v40;

    (void) arg1;
    arg0->f64 = 0;
    f7 = fn_80381560(arg0->f60 - 1);
    f26=1.0f/f7;
    node = arg0->f2C;
    arg0->f78 = ReadSwapF32((f32*)((u8*)arg0->f2C+0x4));

    i=0; k=0; off1=0; off2=0;
    for (; i < arg0->f5C; i += 2, k++) {
        node = arg0->f2C;
        v18 = ReadSwapF32((f32*)((u8*)arg0->f2C+0x18));
        f27 = (f32)k * v18;
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f0 = 0.0f;
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f4 = 0.0f;
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f8 = 0.0f;
        v40 = SwapF32v_800376C4(arg0->f2C->f40);
        ((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f0 = fn_80381544(255.0f * (v40 - f27));
        if (((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f0 < 0) ((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f0 = 0;
        f7 = fn_80381560(((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f0) / 255.0f;
        SetColF_8003E18C(&color,f7,ReadSwapF32((f32*)((u8*)arg0->f2C+0x34)),ReadSwapF32((f32*)((u8*)arg0->f2C+0x38)),ReadSwapF32((f32*)((u8*)arg0->f2C+0x3C)));
        rg=(u8)(s32)(255.0f*color.r);
        green=(s32)(255.0f*color.g);
        rg=(rg&~0xFF00)|((green<<8)&0xFF00);
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f14 = rg | (((s32)(255.0f*color.a)<<24) | (((s32)(255.0f*color.b)<<16)&0xFF0000));
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f18 = 0.0f;
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f1C = 0.0f;
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f20 = 0.0f;
        v40 = ReadSwapF32((f32*)((u8*)arg0->f2C+0x6C));
        ((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f4 = fn_80381544(255.0f * (v40 - f27));
        if (((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f4 < 0) ((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f4 = 0;
        f7 = fn_80381560(((Vfn_80027540_1 *)((u8*)arg0->f38+off2))->f4) / 255.0f;
        SetColF_8003E18C(&color,f7,ReadSwapF32((f32*)((u8*)arg0->f2C+0x60)),ReadSwapF32((f32*)((u8*)arg0->f2C+0x64)),ReadSwapF32((f32*)((u8*)arg0->f2C+0x68)));
        rg=(u8)(s32)(255.0f*color.r);
        green=(s32)(255.0f*color.g);
        rg=(rg&~0xFF00)|((green<<8)&0xFF00);
        ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f2C = rg | (((s32)(255.0f*color.a)<<24) | (((s32)(255.0f*color.b)<<16)&0xFF0000));
        if (abda_swap32s(arg0->f2C->f1C) == 0) {
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->fC = f26 * (f32) k;
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f10 = 0.0f;
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f24 = ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->fC;
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f28 = 1.0f;
        } else {
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->fC = 0.0f;
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f10 = 0.0f;
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f24 = 0.0f;
            ((Vfn_80027540_0 *)((u8*)arg0->f30+off1))->f28 = 1.0f;
        }
        off1 += 0x30;
        off2 += 8;
    }
    for (j = 0; j < arg0->f68; j++) {
        ((Vfn_80027540_2 *)((u8 *)(void *)arg0->f58 + j * 4))->f0 = 0;
    }
    node = arg0->f2C;
    if (abda_swap32s(arg0->f2C->f1C) == 0) {
        n = arg0->f5C;
        ((Vfn_80027540_3 *)((u8 *)arg0->f30 + (n - 2) * 0x18))->fC = 1.0f;
        ((Vfn_80027540_4 *)((u8 *)arg0->f30 + (arg0->f5C - 1) * 0x18))->fC = 1.0f;
    }
}

static inline void UV27A10(f32 *u0,f32 *v0,f32 *u1,f32 *v1,Vec80036E70 *dir,void *d){f32 x,y;*u0=(x=dir->x)*SwapF32p_8004747C(&((T_UV27A10_d *)d)->f4C)+*u0;*v0=(y=dir->y)*SwapF32p_8004747C(&((T_UV27A10_d *)d)->f4C)+*v0;*u1=x*SwapF32p_8004747C(&((T_UV27A10_d *)d)->f78)+*u1;*v1=y*SwapF32p_8004747C(&((T_UV27A10_d *)d)->f78)+*v1;}
void fn_80027A10(void *arg0,s32 arg1,f32 farg0) {
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_80028380(Obj803E52A0 *,s32,s32,s32);void fn_80028578(Obj803E52A0 *,s32,void*,void*,s32,f32);
void fn_800286B0(Obj803E52A0 *,s32,s32,s32);void fn_80028794(Obj803E52A0 *,s32,s32,s32);
M2C_UNK fn_803A1240(void*,void*,void*);void fn_803A1100(s32,s32);
void fn_8037E458(void*,void*,u32);M2C_UNK fn_8035E844(s32,f32*);
f64 fn_80223EB0(f64);f64 fn_802240F0(f64);f32 fn_80381560(s32);
SplineState27A10 *self=(SplineState27A10*)arg0;
Vec80036E70 a,b,dir,camera,uvdir;
f32 u0,v0,u1,v1;
f32 time,step,width,frac,denom;
s32 vertexOffset,k,j,i,index,next;
u32 raw;
f32 *p;
Vtx_80025B28 *out;
fn_80028380((Obj803E52A0 *)arg0, (s32)&a, (s32)&b, arg1);
if(!self->valid[0]){
((M2C_UNK (*)(void*,void*))fn_803A1010)(self->posA,&a);
((M2C_UNK (*)(void*,void*))fn_803A1010)(self->posB,&b);
self->times[0]=0.0f;
fn_8037ED84(self->nodesA,self->times[0],(self->posA)[0],(self->posA)[1],(self->posA)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
fn_8037ED84(self->nodesB,self->times[0],(self->posB)[0],(self->posB)[1],(self->posB)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
self->valid[0]=1;
return;
}
time=self->time-SwapF32p_8004747C(&((Vfn_80027A10_0 *)(self->data))->f4);
if(farg0<0.0001f)time+=1.0f;
if(time<0.0f)frac=time-(f32)fn_80223EB0(time);else frac=time-(f32)fn_802240F0(time);
if(frac)self->index=fn_80381544(time)+1;
else self->index=fn_80381544(time);
for(i=1;i<self->index;i++)if(!self->valid[i])self->index=i;
if(self->index>=self->capacity){
if(self->time-self->previous>=1.0f){
for(j=0;j<self->capacity-1;j++){
((M2C_UNK (*)(void*,void*))fn_803A1010)(self->posA+j*4,self->posA+(j+1)*4);
((M2C_UNK (*)(void*,void*))fn_803A1010)(self->posB+j*4,self->posB+(j+1)*4);
self->times[j]=self->times[j+1];
fn_8037ED84(self->nodesA+j*0x58,self->times[j],(self->posA+j*4)[0],(self->posA+j*4)[1],(self->posA+j*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
fn_8037ED84(self->nodesB+j*0x58,self->times[j],(self->posB+j*4)[0],(self->posB+j*4)[1],(self->posB+j*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
}}
self->index=self->capacity-1;
raw=((Vfn_80027A10_0 *)(self->data))->f10;
denom=fn_80381560(self->samples);
step=fn_80381560(abda_swap32s(raw))/denom;
}else step=time/fn_80381560(self->samples);
p=self->posA+self->index*4;
Vec3Set_80025B28((Vec3_80025B28*)p,(Vec3_80025B28*)&a);p[3]=1.0f;
p=self->posB+self->index*4;
Vec3Set_80025B28((Vec3_80025B28*)p,(Vec3_80025B28*)&b);p[3]=1.0f;
self->times[self->index]=time;
if(farg0>0.0001f)self->valid[self->index]=1;
index=self->index;
fn_8037ED84(self->nodesA+index*0x58,self->times[index],(self->posA+index*4)[0],(self->posA+index*4)[1],(self->posA+index*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
index=self->index;
fn_8037ED84(self->nodesB+index*0x58,self->times[index],(self->posB+index*4)[0],(self->posB+index*4)[1],(self->posB+index*4)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
if(!self->valid[1])return;
fn_8037E458(self->curveA,self->nodesA,self->index+1);
fn_8037E458(self->curveB,self->nodesB,self->index+1);
p=self->uv;
denom=fn_80381560(abda_swap32s(((Vfn_80027A10_0 *)(self->data))->f14));
width=(p[17]-p[15])/denom;
fn_8035E844(((Vfn_80027A10_lbl_805709A0 *)lbl_805709A0)->f24,(f32*)&camera);
for(k=0,i=0,vertexOffset=0;k<self->vertexCount;i++,vertexOffset+=48,k+=2){
fn_8037EAF8(self->curveA,&a,time);
fn_8037EAF8(self->curveB,&b,time);
fn_803A1240(&dir,&b,&a);fn_803A1100((s32)&dir,(s32)&dir);
fn_80028578((Obj803E52A0 *)arg0, abda_swap32s(((Vfn_80027A10_0 *)(self->data))->f44), (void *)(&a), (void *)(&dir), i, SwapF32p_8004747C(&((Vfn_80027A10_0 *)(self->data))->f48));
fn_80028578((Obj803E52A0 *)arg0, abda_swap32s(((Vfn_80027A10_0 *)(self->data))->f70), (void *)(&b), (void *)(&dir), i, SwapF32p_8004747C(&((Vfn_80027A10_0 *)(self->data))->f74));
switch(abda_swap32s(((Vfn_80027A10_0 *)(self->data))->f1C)){
default:
fn_80028794((Obj803E52A0 *)arg0, (s32)&a, (s32)&b, (s32)&camera);
next=k+1;out=self->vertices;
Vec3Set_80025B28((Vec3_80025B28*)((u8*)out+vertexOffset),(Vec3_80025B28*)&a);next=k+1;out=self->vertices;Vec3Set_80025B28(&out[next].pos,(Vec3_80025B28*)&b);break;
case 1:
u0=width*(f32)i+((Vfn_80027A10_2 *)(self->uv))->f3C;
if(u0>((Vfn_80027A10_2 *)(self->uv))->f44)u0=((Vfn_80027A10_2 *)(self->uv))->f44;
fn_80028794((Obj803E52A0 *)arg0, (s32)&a, (s32)&b, (s32)&camera);
next=k+1;out=self->vertices;
SplineVertex27A10((Vtx_80025B28*)((u8*)self->vertices+vertexOffset),a.x,a.y,a.z,u0,self->uv[16]);
next=k+1;out=self->vertices;
SplineVertex27A10(&out[next],b.x,b.y,b.z,u0,((Vfn_80027A10_2 *)(self->uv))->f48);break;
case 2:
fn_800286B0((Obj803E52A0 *)arg0, (s32)&a, (s32)&u0, (s32)&v0);
fn_800286B0((Obj803E52A0 *)arg0, (s32)&b, (s32)&u1, (s32)&v1);
uvdir.y=v1-v0;uvdir.x=u1-u0;uvdir.z=0.0f;uvdir.w=1.0f;
fn_803A1100((s32)&uvdir,(s32)&uvdir);
UV27A10(&u0,&v0,&u1,&v1,&uvdir,self->data);
fn_80028794((Obj803E52A0 *)arg0, (s32)&a, (s32)&b, (s32)&camera);
next=k+1;out=self->vertices;SplineVertex27A10((Vtx_80025B28*)((u8*)out+vertexOffset),a.x,a.y,a.z,u0,v0);
next=k+1;out=self->vertices;SplineVertex27A10(&out[next],b.x,b.y,b.z,u1,v1);
break;
}
time-=step;if(time<0.0f)time=0.0f;
}
}

void fn_800282CC(Obj803E52A0 *arg0);

/* unit-local structs (m2 fork A) */
#define N_fn_800282CC_arg0_MEMBERS \
    u8 p0[0x30]; \
    Unk800282CCEntry *f30;
typedef struct N_fn_800282CC_arg0 { N_fn_800282CC_arg0_MEMBERS } N_fn_800282CC_arg0;
void fn_800282CC(Obj803E52A0 *arg0) {
    s32 fn_80381544(f32);
    s32 i;
    s32 val;
    f32 f;
    u32 u;
    f32 v;
    Unk800282CCEntry *entry;

    for (i = 0; i < arg0->f5C; i++) {
        v = arg0->f2C->f8;
        u = __lwbrx(&v, 0);
        f = *(f32 *) &u;
        val = ((s32 *)arg0->f38)[i] - arg0->f6C * fn_80381544(arg0->f78 - f);
        if (val < 0) {
            val = 0;
        }
        entry = &((N_fn_800282CC_arg0 *)arg0)->f30[i];
        ((T_fn_800282CC_entry *)entry)->f14 = (val << 24) | (((T_fn_800282CC_entry *)entry)->f14 & 0xFFFFFF);
    }
}

void fn_80028380(Obj803E52A0 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80028380(Obj803E52A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80028ACC(Obj803E52A0 *, s32, s32);
M2C_UNK fn_8036B194(s32, s32, s32, s32);
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8039E750(void *, void *, void *);
M2C_UNK fn_803A11D0(void *, void *, void *);
u8 mtx[0x30];
f32 v[4], rot[4], res[4];
s32 h;
u32 raw;
h = (s32)arg0->f24->f40;
if (h) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = arg0->f2C->f24;
fn_8036B194(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
fn_8039E528(rot, mtx);
SetVec4_80031B38(v, SwapF32p_8004747C(&arg0->f2C->f28), SwapF32p_8004747C(&arg0->f2C->f2C), SwapF32p_8004747C(&arg0->f2C->f30), 1.0f);
fn_8039E750(res, mtx, v);
fn_803A11D0((void *)arg1, (void *)rot, (void *)res);
raw = arg0->f2C->f50;
if ((s32)ABDA_SWAP32(raw) >= 0) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = arg0->f2C->f50;
fn_8036B194(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
fn_8039E528(rot, mtx);
}
SetVec4_80031B38(v, SwapF32p_8004747C(&arg0->f2C->f54), SwapF32p_8004747C(&arg0->f2C->f58), SwapF32p_8004747C(&arg0->f2C->f5C), 1.0f);
fn_8039E750(res, mtx, v);
fn_803A11D0((void *)arg2, (void *)rot, (void *)res);
}
}

void fn_80028578(Obj803E52A0 *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0);

void fn_80028578(Obj803E52A0 *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0) {
f32 fn_80381560(s32);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0(void *, void *, void *);
f32 sp8[4];
f32 denom, scale;
s32 n;
switch(arg1) {
case 1:
denom=fn_80381560(arg0->f60);
fn_803A12B0(sp8,arg3,farg0*(fn_80381560(arg4)/denom));
fn_803A11D0(arg2,arg2,sp8);
break;
case 2:
n=arg0->f60;
farg0 *= 2.0f;
if(arg4 <= n/2) {
denom=fn_80381560(n);
scale=farg0*(fn_80381560(arg4)/denom);
} else {
denom=fn_80381560(n);
scale=farg0*(fn_80381560(arg0->f60-(arg4+1))/denom);
}
fn_803A12B0(sp8,arg3,scale);
fn_803A11D0(arg2,arg2,sp8);
break;
}
}

void fn_800286B0(Obj803E52A0 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800286B0(Obj803E52A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_805709A0;
    s32 fn_8035EB38(s32);
    void fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    s32 manager = ((Vfn_800286B0_0 *)((void *)lbl_805709A0))->f28;

    fn_8036ED9C(manager, fn_8035EB38(((Vfn_800286B0_0 *)((void *)lbl_805709A0))->f24), arg1, &x, &y);
    x = x * (arg0->f88 / arg0->f80) + SwapF32p_8004747C(&arg0->f2C->f80);
    y = y * (arg0->f8C / arg0->f84) + SwapF32p_8004747C(&arg0->f2C->f88);
    fn_80023640(fn_800241D8(arg0->f28), arg2, arg3, x, y);
}

void fn_80028794(Obj803E52A0 *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80028794(Obj803E52A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0(void *, void *, void *);
 void fn_803A12B0(void*,void*,f32);
 f32 vec[4];
 u32 u1;
 f32 v1;
 u32 u2;
 f32 v2;
 fn_803A1240(vec,(void*)arg3,(void*)arg1);
 fn_803A1100((s32)vec,(s32)vec);
 v1=arg0->f2C->f7C;
 u1=__lwbrx(&v1,0);
 fn_803A12B0(vec,vec,*(f32*)&u1);
 fn_803A11D0((void *)arg1, (void *)arg1, (void *)vec);
 fn_803A1240(vec,(void*)arg3,(void*)arg2);
 fn_803A1100((s32)vec,(s32)vec);
 v2=arg0->f2C->f7C;
 u2=__lwbrx(&v2,0);
 fn_803A12B0(vec,vec,*(f32*)&u2);
 fn_803A11D0((void *)arg2, (void *)arg2, (void *)vec);
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80028888(Obj803E52A0 *arg0) {
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_80362458(void*,s32,s32);
M2C_UNK fn_80362450(void*,s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
extern s32 lbl_805709A0;
S80362BB0 *ctx =(S80362BB0 *)((void*)lbl_805709A0);
ColorVertex *a=(ColorVertex*)fn_8037D2CC(lbl_8056FDA0,arg0->f60*16,0);
ColorVertex *b=(ColorVertex*)fn_8037D2CC(lbl_8056FDA0,arg0->f60*16,0);
ColorVertex *c=(ColorVertex*)fn_8037D2CC(lbl_8056FDA0,arg0->f5C*16,0);
ColorVertex *p;
ColorVertex *q;
ColorVertex *r;
s32 i;
if(!a || !b) { arg0->f0|=0x40000000; return; }
p=a; q=b;
for(i=0;i<arg0->f60;i++) {
p->x=((Row12_f32 *)(arg0->f30))[i].a[0];
p->y=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f4;
p->z=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f8;
p->color=0xFF00FF00; p++;
q->x=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f18;
q->y=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f1C;
q->z=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f20;
q->color=0xFFFF0000; q++;
r=(ColorVertex*)((u8*)c+i*0x20);
c[i*2].x=((Row12_f32 *)(arg0->f30))[i].a[0];
r->y=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f4;
r->z=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f8;
r->color=0xFF0000FF;
r[1].x=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f18;
r[1].y=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f1C;
r[1].z=((Vfn_80028888_0 *)((u8*)arg0->f30+(i*48)))->f20;
r[1].color=0xFF0000FF;
}
fn_80362BB0(ctx);
((T_fn_800273AC_state *)ctx->f120)->f1C=1.0f;
fn_80362458(a,arg0->f60,0);
fn_80362458(b,arg0->f60,0);
fn_80362450(c,arg0->f5C,2,0);
if(a) fn_8037D388(lbl_8056FDA0,(s32)a,0);
if(b) fn_8037D388(lbl_8056FDA0,(s32)b,0);
if(c) fn_8037D388(lbl_8056FDA0,(s32)c,0);
}

void fn_80028ACC(Obj803E52A0 *arg0, s32 arg1, s32 arg2);

/* unit-local structs (m2 fork A) */
#define N_fn_80028ACC_arg0_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
typedef struct N_fn_80028ACC_arg0 { N_fn_80028ACC_arg0_MEMBERS } N_fn_80028ACC_arg0;
void fn_80028ACC(Obj803E52A0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E270(u32, u32);
    M2C_UNK fn_8039E28C(void*);
    s32 temp_r0;

    temp_r0 = ((Obj803E52A0_f8 *)((N_fn_80028ACC_arg0 *)arg0)->f8)->f10->f18;
    if (temp_r0 == 1) {
        fn_8039E270(arg1, arg0->f20);
        return;
    }
    if (temp_r0 == 2) {
        fn_8039E270(arg1, arg2);
        return;
    }
    fn_8039E28C((void *)arg1);
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E52A0-0x803E52E0 */
void *lbl_803E52A0[16] = {
    0, 0, &fn_80026B8C, &fn_80026DE4,
    &fn_800271A4, &fn_800273A4, &fn_800273A8, &fn_80022C4C,
    &fn_80022D70, &fn_800273AC, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
