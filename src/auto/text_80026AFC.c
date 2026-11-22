/* Functions from 0x80026AFC to 0x80028B0C, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E52A0[16];

void fn_803A1100(s32,s32);

    M2C_UNK fn_8035EB38();

    M2C_UNK fn_8039E270();
    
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

#include "stdarg.h"

typedef struct ColorVertex { f32 x,y,z; u32 color; } ColorVertex;

static inline void SetSlot_800373F4(void *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),s8 *,0x4C)=slot;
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

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

extern "C" u8 lbl_803E7960[];

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" M2C_UNK fn_8037D388(s32, s32, s32);
extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];
extern "C" { static inline void DeleteObj10(void *p) { delete (DelObj10 *) p; } }
extern "C" { static inline void CallObjV01(void *p) { ((Obj *) p)->v01(); } }
extern "C" { static inline void CallVTask11(void *p) { ((VTask *) p)->v11(); } }
extern "C" { static inline void CallVTask03(void *p) { ((VTask *) p)->v03(); } }
extern "C" { static inline void CallVTask12(void *p) { ((VTask *) p)->v12(); } }
extern "C" void fn_800643CC(void *);

#pragma cplusplus reset
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

M2C_UNK fn_80026AFC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E52A0;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x74) = 3;
    return (M2C_UNK) arg0;
}

void *fn_80026B8C(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_80026BF8();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E52A0;
        fn_80026BF8(arg0, lbl_803E52A0);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_80026BF8(void *arg0);

void fn_80026BF8(void *arg0) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *q;
 void *r;
 q=M2C_FIELD(arg0,void**,0x40); if(q!=0){DeleteObj10(q);M2C_FIELD(arg0,void**,0x40)=0;}
 r=M2C_FIELD(arg0,void**,0x3C); if(r!=0){DeleteObj10(r);M2C_FIELD(arg0,void**,0x3C)=0;}
 if(M2C_FIELD(arg0,s32*,88)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,88),0);M2C_FIELD(arg0,s32*,88)=0;}
 if(M2C_FIELD(arg0,s32*,84)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,84),0);M2C_FIELD(arg0,s32*,84)=0;}
 if(M2C_FIELD(arg0,s32*,80)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,80),0);M2C_FIELD(arg0,s32*,80)=0;}
 if(M2C_FIELD(arg0,s32*,76)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,76),0);M2C_FIELD(arg0,s32*,76)=0;}
 if(M2C_FIELD(arg0,s32*,72)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,72),0);M2C_FIELD(arg0,s32*,72)=0;}
 if(M2C_FIELD(arg0,s32*,68)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,68),0);M2C_FIELD(arg0,s32*,68)=0;}
 if(M2C_FIELD(arg0,s32*,56)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,56),0);M2C_FIELD(arg0,s32*,56)=0;}
 if(M2C_FIELD(arg0,s32*,48)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,48),0);M2C_FIELD(arg0,s32*,48)=0;}
}

void fn_80026D7C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80026AFC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_80026AFC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80026DDC(void) {
    return 0x78;
}

#pragma push
#pragma opt_common_subs off
void fn_80026DE4(void *arg0) {
s32 fn_8037D2CC(s32,s32,s32); s32 fn_8037E314(s32,s32,s32);
void fn_8036EB8C(s32,void*,void*); void fn_80027540(void*,f32);
extern s32 lbl_8056FDA0; extern s32 lbl_805709A0; 
void *data; s32 obj, count; f32 low,high;
data=M2C_FIELD(arg0,void**,0x2C);
if(SwapF32Pair_8005F35C(&M2C_FIELD(data,f32*,0x40)) > SwapF32Pair_8005F35C(&M2C_FIELD(data,f32*,0x6C)))
{ count=fn_80381544(255.0f*SwapF32Pair_8005F35C(&M2C_FIELD(data,f32*,0x40))/SwapF32Pair_8005F35C(&M2C_FIELD(data,f32*,0xC))); M2C_FIELD(arg0,s32*,0x6C)=count; }
else { count=fn_80381544(255.0f*SwapF32p_8004747C(&M2C_FIELD(data,f32*,0x6C))/SwapF32p_8004747C(&M2C_FIELD(data,f32*,0xC))); M2C_FIELD(arg0,s32*,0x6C)=count; }
while((f32)M2C_FIELD(arg0,s32*,0x6C)*SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC))<255.0f) M2C_FIELD(arg0,s32*,0x6C)++;
data=M2C_FIELD(arg0,void**,0x2C);
M2C_FIELD(arg0,s32*,0x68)=SwapU32_80048E44(M2C_FIELD(data,u32*,0x10))+1;
M2C_FIELD(arg0,s32*,0x60)=SwapU32_80048E44(M2C_FIELD(data,u32*,0x14))+1;
M2C_FIELD(arg0,s32*,0x5C)=M2C_FIELD(arg0,s32*,0x60)*2;
M2C_FIELD(arg0,u32*,0x74)=SwapU32_80048E44(M2C_FIELD(data,u32*,0x20));
M2C_FIELD(arg0,s32*,48)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,92)*24,0);
M2C_FIELD(arg0,s32*,56)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,92)*4,0);
M2C_FIELD(arg0,s32*,68)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,104)*88,0);
M2C_FIELD(arg0,s32*,72)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,104)*88,0);
M2C_FIELD(arg0,s32*,76)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,104)*16,0);
M2C_FIELD(arg0,s32*,80)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,104)*16,0);
M2C_FIELD(arg0,s32*,84)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,104)*4,0);
M2C_FIELD(arg0,s32*,88)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,104)*4,0);
if(M2C_FIELD(arg0,s32*,48)!=0&&M2C_FIELD(arg0,s32*,56)!=0&&M2C_FIELD(arg0,s32*,68)!=0&&M2C_FIELD(arg0,s32*,72)!=0&&M2C_FIELD(arg0,s32*,88)!=0&&M2C_FIELD(arg0,s32*,76)!=0&&M2C_FIELD(arg0,s32*,80)!=0&&M2C_FIELD(arg0,s32*,84)!=0) {
obj=fn_8000D760(0x2C); if(obj) obj=fn_8037E314(obj,M2C_FIELD(arg0,s32*,0x44),M2C_FIELD(arg0,s32*,0x68)); M2C_FIELD(arg0,s32*,0x3C)=obj;
obj=fn_8000D760(0x2C); if(obj) obj=fn_8037E314(obj,M2C_FIELD(arg0,s32*,0x48),M2C_FIELD(arg0,s32*,0x68)); M2C_FIELD(arg0,s32*,0x40)=obj;
if(M2C_FIELD(arg0,s32*,0x3C)&&obj) {
M2C_FIELD(arg0,s32*,0x34)=fn_800241D8(M2C_FIELD(arg0,void**,0x28));
fn_8036EB8C(M2C_FIELD(lbl_805709A0,s32*,0x28),(u8*)arg0+0x80,(u8*)arg0+0x84);
M2C_FIELD(arg0,f32*,0x88)=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x84))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x80));
M2C_FIELD(arg0,f32*,0x8C)=(high=SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x8C)))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x88));
fn_80027540(arg0,high);return;
}}
M2C_FIELD(arg0,u32*,0)|=0x40000000;
}
#pragma pop

#pragma opt_lifetimes off
void fn_800271A4(void *arg0,s32 arg1,f32 dt) {
 void fn_80027540(void *, f32); void fn_80027A10(void *,s32,f32);
 void fn_800282CC(void *); f64 fn_802240F0(f64);
 void *owner; void *data; void *dataB; void *data2; f32 time;
 if((M2C_FIELD(arg0,u32*,0)&0x40000000) || !(owner=M2C_FIELD(M2C_FIELD(arg0,void**,0x24),void**,0x40))) return;
 data=M2C_FIELD(arg0,void**,0x2C);
 if(SwapU32_80048E44(M2C_FIELD(data,u32*,0))) {
 time=M2C_FIELD(owner,f32*,0x4C);
 if(time<SwapF32p_8004747C(&M2C_FIELD(data,f32*,4)))return;
 if(time<=0.0001f+SwapF32p_8004747C(&M2C_FIELD(data,f32*,4)))fn_80027540(arg0,time);
 }else {
 time=fn_80022D94(arg0);dataB=M2C_FIELD(arg0,void**,0x2C);
 if(time<SwapF32p_8004747C(&M2C_FIELD(dataB,f32*,4)))return;
 if(time<=0.0001f+SwapF32p_8004747C(&M2C_FIELD(dataB,f32*,4)))fn_80027540(arg0,time);
 }
 M2C_FIELD(arg0,f32*,0x7C)=(f32)fn_802240F0(M2C_FIELD(arg0,f32*,0x78));
 data2=M2C_FIELD(arg0,void**,0x2C);
 time=M2C_FIELD(arg0,f32*,0x78)+dt;
 M2C_FIELD(arg0,f32*,0x78)=time;
 if(time<=SwapF32p_8004747C(&M2C_FIELD(data2,f32*,8))||SwapF32p_8004747C(&M2C_FIELD(data2,f32*,8))<0.0f)fn_80027A10(arg0,arg1,dt);
 else if(time<=SwapF32p_8004747C(&M2C_FIELD(data2,f32*,8))+SwapF32p_8004747C(&M2C_FIELD(data2,f32*,0xC))) {
 fn_80027A10(arg0,arg1,dt);fn_800282CC(arg0);
 }
}
#pragma opt_lifetimes reset

void fn_800273A4(void) {
    void fn_80026BF8();
    fn_80026BF8();
}

void fn_800273A8(void) {

}

void fn_800273AC(void *arg0) {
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
void fn_80028888(void *);
extern s32 lbl_805709A0;
void *current;
s32 slot;
void *ctx;
s32 old;
void *restore,*state;
if((M2C_FIELD(arg0,u32*,0)&0x40000000) || M2C_FIELD(M2C_FIELD(arg0,void**,0x58),s32*,4)==0) return;
ctx=(void*)lbl_805709A0;
fn_80363004(ctx);
fn_803629A8(ctx,M2C_FIELD(arg0,s32*,0x34),M2C_FIELD(arg0,s32*,0x70));
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xF8)|1;
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xC7)|0x18;
current=(void*)lbl_805709A0;
slot=M2C_FIELD(arg0,s32*,0x74);
old=M2C_FIELD(M2C_FIELD(current,void**,0x120),s8*,0x4C);
SetSlot_800373F4(current,slot);
fn_80362950((void*)lbl_805709A0);
fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
if(fn_80022E30(arg0)) {
if((M2C_FIELD(arg0,f32*,0x78) <= SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0xC)))
 || SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8)) < 0.0f)
 fn_80028888(arg0);
} else {
fn_803623F8(M2C_FIELD(arg0,s32*,0x30),M2C_FIELD(arg0,s32*,0x5C),1);
}
fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
SetSlot_800373F4(restore,old);
fn_80363074(ctx);
}
void fn_80027540(void *arg0, f32 arg1) {
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    ColF_8003E18C color;
    u32 green, rg;
    void *node;
    s32 off1, off2, i, k, n, j;
    f32 f7, f27, f26;
    f32 v18, v40;

    (void) arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    f7 = fn_80381560(M2C_FIELD(arg0, s32 *, 0x60) - 1);
    f26=1.0f/f7;
    node = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x78) = ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x4));

    i=0; k=0; off1=0; off2=0;
    for (; i < M2C_FIELD(arg0, s32 *, 0x5C); i += 2, k++) {
        node = M2C_FIELD(arg0, void **, 0x2C);
        v18 = ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x18));
        f27 = (f32)k * v18;
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x0) = 0.0f;
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x4) = 0.0f;
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x8) = 0.0f;
        v40 = SwapF32v_800376C4(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C), f32*,0x40));
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x0) = fn_80381544(255.0f * (v40 - f27));
        if (M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x0) < 0) M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x0) = 0;
        f7 = fn_80381560(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x0)) / 255.0f;
        SetColF_8003E18C(&color,f7,ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x34)),ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x38)),ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x3C)));
        rg=(u8)(s32)(255.0f*color.r);
        green=(s32)(255.0f*color.g);
        rg=(rg&~0xFF00)|((green<<8)&0xFF00);
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1,u32*,0x14) = rg | (((s32)(255.0f*color.a)<<24) | (((s32)(255.0f*color.b)<<16)&0xFF0000));
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x18) = 0.0f;
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x1C) = 0.0f;
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x20) = 0.0f;
        v40 = ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x6C));
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x4) = fn_80381544(255.0f * (v40 - f27));
        if (M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x4) < 0) M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x4) = 0;
        f7 = fn_80381560(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x38)+off2, s32 *, 0x4)) / 255.0f;
        SetColF_8003E18C(&color,f7,ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x60)),ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x64)),ReadSwapF32((f32*)((u8*)M2C_FIELD(arg0,void**,0x2C)+0x68)));
        rg=(u8)(s32)(255.0f*color.r);
        green=(s32)(255.0f*color.g);
        rg=(rg&~0xFF00)|((green<<8)&0xFF00);
        M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1,u32*,0x2C) = rg | (((s32)(255.0f*color.a)<<24) | (((s32)(255.0f*color.b)<<16)&0xFF0000));
        if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x1C)) == 0) {
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0xC) = f26 * (f32) k;
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x10) = 0.0f;
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x24) = M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0xC);
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x28) = 1.0f;
        } else {
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0xC) = 0.0f;
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x10) = 0.0f;
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x24) = 0.0f;
            M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+off1, f32 *, 0x28) = 1.0f;
        }
        off1 += 0x30;
        off2 += 8;
    }
    for (j = 0; j < M2C_FIELD(arg0, s32 *, 0x68); j++) {
        M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x58) + j * 4, s32 *, 0x0) = 0;
    }
    node = M2C_FIELD(arg0, void **, 0x2C);
    if (abda_swap32s(M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0x1C)) == 0) {
        n = M2C_FIELD(arg0, s32 *, 0x5C);
        M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x30) + (n - 2) * 0x18, f32 *, 0xC) = 1.0f;
        M2C_FIELD((u8 *)M2C_FIELD(arg0, void **, 0x30) + (M2C_FIELD(arg0,s32*,0x5C) - 1) * 0x18, f32 *, 0xC) = 1.0f;
    }
}

static inline void UV27A10(f32 *u0,f32 *v0,f32 *u1,f32 *v1,Vec80036E70 *dir,void *d){f32 x,y;*u0=(x=dir->x)*SwapF32p_8004747C(&M2C_FIELD(d,f32*,0x4c))+*u0;*v0=(y=dir->y)*SwapF32p_8004747C(&M2C_FIELD(d,f32*,0x4c))+*v0;*u1=x*SwapF32p_8004747C(&M2C_FIELD(d,f32*,0x78))+*u1;*v1=y*SwapF32p_8004747C(&M2C_FIELD(d,f32*,0x78))+*v1;}
void fn_80027A10(void *arg0,s32 arg1,f32 farg0) {
void fn_8037ED84(void*,f32,f32,f32,f32,f32,f32,f32,f32,f32);
void fn_80028380(void*,s32,s32,s32);void fn_80028578(void*,s32,void*,void*,s32,f32);
void fn_800286B0(void*,s32,s32,s32);void fn_80028794(void*,s32,s32,s32);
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
fn_80028380(arg0,(s32)&a,(s32)&b,arg1);
if(!self->valid[0]){
((M2C_UNK (*)(void*,void*))fn_803A1010)(self->posA,&a);
((M2C_UNK (*)(void*,void*))fn_803A1010)(self->posB,&b);
self->times[0]=0.0f;
fn_8037ED84(self->nodesA,self->times[0],(self->posA)[0],(self->posA)[1],(self->posA)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
fn_8037ED84(self->nodesB,self->times[0],(self->posB)[0],(self->posB)[1],(self->posB)[2],0.0f,0.0f,0.0f,0.0f,0.0f);
self->valid[0]=1;
return;
}
time=self->time-SwapF32p_8004747C(&M2C_FIELD(self->data,f32*,4));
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
raw=M2C_FIELD(self->data,u32*,0x10);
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
denom=fn_80381560(abda_swap32s(M2C_FIELD(self->data,u32*,0x14)));
width=(p[17]-p[15])/denom;
fn_8035E844(M2C_FIELD(lbl_805709A0,s32*,0x24),(f32*)&camera);
for(k=0,i=0,vertexOffset=0;k<self->vertexCount;i++,vertexOffset+=48,k+=2){
fn_8037EAF8(self->curveA,&a,time);
fn_8037EAF8(self->curveB,&b,time);
fn_803A1240(&dir,&b,&a);fn_803A1100((s32)&dir,(s32)&dir);
fn_80028578(arg0,abda_swap32s(M2C_FIELD(self->data,u32*,0x44)),&a,&dir,i,SwapF32p_8004747C(&M2C_FIELD(self->data,f32*,0x48)));
fn_80028578(arg0,abda_swap32s(M2C_FIELD(self->data,u32*,0x70)),&b,&dir,i,SwapF32p_8004747C(&M2C_FIELD(self->data,f32*,0x74)));
switch(abda_swap32s(M2C_FIELD(self->data,u32*,0x1c))){
default:
fn_80028794(arg0,(s32)&a,(s32)&b,(s32)&camera);
next=k+1;out=self->vertices;
Vec3Set_80025B28((Vec3_80025B28*)((u8*)out+vertexOffset),(Vec3_80025B28*)&a);next=k+1;out=self->vertices;Vec3Set_80025B28(&out[next].pos,(Vec3_80025B28*)&b);break;
case 1:
u0=width*(f32)i+M2C_FIELD(self->uv,f32*,0x3c);
if(u0>M2C_FIELD(self->uv,f32*,0x44))u0=M2C_FIELD(self->uv,f32*,0x44);
fn_80028794(arg0,(s32)&a,(s32)&b,(s32)&camera);
next=k+1;out=self->vertices;
SplineVertex27A10((Vtx_80025B28*)((u8*)self->vertices+vertexOffset),a.x,a.y,a.z,u0,self->uv[16]);
next=k+1;out=self->vertices;
SplineVertex27A10(&out[next],b.x,b.y,b.z,u0,M2C_FIELD(self->uv,f32*,0x48));break;
case 2:
fn_800286B0(arg0,(s32)&a,(s32)&u0,(s32)&v0);
fn_800286B0(arg0,(s32)&b,(s32)&u1,(s32)&v1);
uvdir.y=v1-v0;uvdir.x=u1-u0;uvdir.z=0.0f;uvdir.w=1.0f;
fn_803A1100((s32)&uvdir,(s32)&uvdir);
UV27A10(&u0,&v0,&u1,&v1,&uvdir,self->data);
fn_80028794(arg0,(s32)&a,(s32)&b,(s32)&camera);
next=k+1;out=self->vertices;SplineVertex27A10((Vtx_80025B28*)((u8*)out+vertexOffset),a.x,a.y,a.z,u0,v0);
next=k+1;out=self->vertices;SplineVertex27A10(&out[next],b.x,b.y,b.z,u1,v1);
break;
}
time-=step;if(time<0.0f)time=0.0f;
}
}

void fn_800282CC(void *arg0);

void fn_800282CC(void *arg0) {
    s32 fn_80381544(f32);
    s32 i;
    s32 val;
    f32 f;
    u32 u;
    f32 v;
    Unk800282CCEntry *entry;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x5C); i++) {
        v = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8);
        u = __lwbrx(&v, 0);
        f = *(f32 *) &u;
        val = M2C_FIELD(arg0, s32 **, 0x38)[i] - M2C_FIELD(arg0, s32 *, 0x6C) * fn_80381544(M2C_FIELD(arg0, f32 *, 0x78) - f);
        if (val < 0) {
            val = 0;
        }
        entry = &M2C_FIELD(arg0, Unk800282CCEntry **, 0x30)[i];
        M2C_FIELD(entry, u32 *, 0x14) = (val << 24) | (M2C_FIELD(entry, u32 *, 0x14) & 0xFFFFFF);
    }
}

void fn_80028380(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80028380(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
void fn_80028ACC(void *, s32, s32);
M2C_UNK fn_8036B194();
M2C_UNK fn_8039E528(f32 *,void *);
M2C_UNK fn_8039E750();
M2C_UNK fn_803A11D0();
u8 mtx[0x30];
f32 v[4], rot[4], res[4];
s32 h;
u32 raw;
h = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x40);
if (h) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x24);
fn_8036B194(h, mtx, mtx, ABDA_SWAP32(raw));
fn_8039E528(rot, mtx);
SetVec4_80031B38(v, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x28)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x2C)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x30)), 1.0f);
fn_8039E750(res, mtx, v);
fn_803A11D0(arg1, rot, res);
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50);
if ((s32)ABDA_SWAP32(raw) >= 0) {
fn_80028ACC(arg0, (s32)mtx, arg3);
raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x50);
fn_8036B194(h, mtx, mtx, ABDA_SWAP32(raw));
fn_8039E528(rot, mtx);
}
SetVec4_80031B38(v, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x58)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x5C)), 1.0f);
fn_8039E750(res, mtx, v);
fn_803A11D0(arg2, rot, res);
}
}

void fn_80028578(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0);

void fn_80028578(void *arg0, s32 arg1, void *arg2, void *arg3, s32 arg4, f32 farg0) {
f32 fn_80381560(s32);
void fn_803A12B0(void *,void *,f32);
M2C_UNK fn_803A11D0();
f32 sp8[4];
f32 denom, scale;
s32 n;
switch(arg1) {
case 1:
denom=fn_80381560(M2C_FIELD(arg0,s32*,0x60));
fn_803A12B0(sp8,arg3,farg0*(fn_80381560(arg4)/denom));
fn_803A11D0(arg2,arg2,sp8);
break;
case 2:
n=M2C_FIELD(arg0,s32*,0x60);
farg0 *= 2.0f;
if(arg4 <= n/2) {
denom=fn_80381560(n);
scale=farg0*(fn_80381560(arg4)/denom);
} else {
denom=fn_80381560(n);
scale=farg0*(fn_80381560(M2C_FIELD(arg0,s32*,0x60)-(arg4+1))/denom);
}
fn_803A12B0(sp8,arg3,scale);
fn_803A11D0(arg2,arg2,sp8);
break;
}
}

void fn_800286B0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800286B0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_805709A0;
    s32 fn_8035EB38(s32);
    void fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    s32 manager = M2C_FIELD((void *)lbl_805709A0, s32 *, 0x28);

    fn_8036ED9C(manager, fn_8035EB38(M2C_FIELD((void *)lbl_805709A0, s32 *, 0x24)), arg1, &x, &y);
    x = x * (M2C_FIELD(arg0, f32 *, 0x88) / M2C_FIELD(arg0, f32 *, 0x80)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x80));
    y = y * (M2C_FIELD(arg0, f32 *, 0x8C) / M2C_FIELD(arg0, f32 *, 0x84)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x88));
    fn_80023640(fn_800241D8(M2C_FIELD(arg0, void **, 0x28)), arg2, arg3, x, y);
}

void fn_80028794(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80028794(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 void fn_803A1100(s32,s32);
 M2C_UNK fn_803A11D0();
 void fn_803A12B0(void*,void*,f32);
 f32 vec[4];
 u32 u1;
 f32 v1;
 u32 u2;
 f32 v2;
 fn_803A1240(vec,(void*)arg3,(void*)arg1);
 fn_803A1100((s32)vec,(s32)vec);
 v1=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x7C);
 u1=__lwbrx(&v1,0);
 fn_803A12B0(vec,vec,*(f32*)&u1);
 fn_803A11D0(arg1,arg1,vec);
 fn_803A1240(vec,(void*)arg3,(void*)arg2);
 fn_803A1100((s32)vec,(s32)vec);
 v2=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0x7C);
 u2=__lwbrx(&v2,0);
 fn_803A12B0(vec,vec,*(f32*)&u2);
 fn_803A11D0(arg2,arg2,vec);
}

#pragma opt_strength_reduction off
void fn_80028888(void *arg0) {
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_80362458(void*,s32,s32);
M2C_UNK fn_80362450(void*,s32,s32,s32);
M2C_UNK fn_80362BB0(void*);
extern s32 lbl_805709A0;
void *ctx=(void*)lbl_805709A0;
ColorVertex *a=(ColorVertex*)fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x60)*16,0);
ColorVertex *b=(ColorVertex*)fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x60)*16,0);
ColorVertex *c=(ColorVertex*)fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x5C)*16,0);
ColorVertex *p;
ColorVertex *q;
ColorVertex *r;
s32 i;
if(!a || !b) { M2C_FIELD(arg0,u32*,0)|=0x40000000; return; }
p=a; q=b;
for(i=0;i<M2C_FIELD(arg0,s32*,0x60);i++) {
p->x=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,(i*48));
p->y=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,4);
p->z=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,8);
p->color=0xFF00FF00; p++;
q->x=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,24);
q->y=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,28);
q->z=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,32);
q->color=0xFFFF0000; q++;
r=(ColorVertex*)((u8*)c+i*0x20);
c[i*2].x=M2C_FIELD(M2C_FIELD(arg0,void**,0x30),f32*,(i*48));
r->y=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,4);
r->z=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,8);
r->color=0xFF0000FF;
r[1].x=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,24);
r[1].y=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,28);
r[1].z=M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0x30)+(i*48),f32*,32);
r[1].color=0xFF0000FF;
}
fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),f32*,0x1C)=1.0f;
fn_80362458(a,M2C_FIELD(arg0,s32*,0x60),0);
fn_80362458(b,M2C_FIELD(arg0,s32*,0x60),0);
fn_80362450(c,M2C_FIELD(arg0,s32*,0x5C),2,0);
if(a) fn_8037D388(lbl_8056FDA0,(s32)a,0);
if(b) fn_8037D388(lbl_8056FDA0,(s32)b,0);
if(c) fn_8037D388(lbl_8056FDA0,(s32)c,0);
}

void fn_80028ACC(void *arg0, s32 arg1, s32 arg2);

void fn_80028ACC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039E270();
    M2C_UNK fn_8039E28C();
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0x10), s32 *, 0x18);
    if (temp_r0 == 1) {
        fn_8039E270(arg1, M2C_FIELD(arg0, s32 *, 0x20));
        return;
    }
    if (temp_r0 == 2) {
        fn_8039E270(arg1, arg2);
        return;
    }
    fn_8039E28C(arg1);
}

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

void fn_800643CC(void *arg0);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E52A0-0x803E52E0 */
void *lbl_803E52A0[16] = {
    0, 0, &fn_80026B8C, &fn_80026DE4,
    &fn_800271A4, &fn_800273A4, &fn_800273A8, &fn_80022C4C,
    &fn_80022D70, &fn_800273AC, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
