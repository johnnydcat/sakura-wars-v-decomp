/* Functions from 0x80024D4C to 0x80026AFC, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5260[16];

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

M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Unk80025458 { u32 flags; u8 pad4[0x20]; void *owner; u32 unk28; void *data; u8 pad30[0x1C]; f32 time; } Unk80025458;

#include "stdarg.h"

static inline void SetSlot_800373F4(void *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 M2C_FIELD(M2C_FIELD(ctx,void **,0x120),s8 *,0x4C)=slot;
}

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

typedef struct Vec3_80025B28 { f32 x, y, z; } Vec3_80025B28;

typedef struct Vtx_80025B28 { Vec3_80025B28 pos; f32 u, v, pad; } Vtx_80025B28;
static inline void SetUV_80025B28(Vtx_80025B28 *p, f32 u, f32 v) { p->u = u; p->v = v; }

typedef struct Trail_80025B28 {
    u8 pad0[0x24];
    void *unk24;
    f32 *unk28;
    u32 *unk2C;
    u8 pad30[0x8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    u8 pad44[0x4];
    s32 unk48;
    f32 unk4C;
    u8 pad50[0x4];
    f32 unk54;
    f32 unk58;
    u8 pad5C[0x10];
    s32 unk6C;
    u8 pad70[0x4];
    Vtx_80025B28 *unk74;
    u8 pad78[0x4];
    u8 *unk7C;
    s32 *unk80;
    f32 *unk84;
    u8 *unk88;
    f32 *unk8C;
    void *unk90;
} Trail_80025B28;
static inline void Vec3Sub_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *a, const Vec3_80025B28 *b) {
    f32 z = a->z - b->z;
    f32 y = a->y - b->y;
    f32 x = a->x - b->x;
    d->z = z;
    d->y = y;
    d->x = x;
}
static inline void Vec3Add_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *a, const Vec3_80025B28 *b) {
    f32 z = a->z + b->z;
    f32 y = a->y + b->y;
    f32 x = a->x + b->x;
    d->z = z;
    d->x = x;
    d->y = y;
}
static inline void Vec3Set_80025B28(Vec3_80025B28 *d, const Vec3_80025B28 *s) {
    f32 z = s->z;
    f32 y = s->y;
    f32 x = s->x;
    d->x = x;
    d->y = y;
    d->z = z;
}

static inline void Vec3Values_80025B28(Vec3_80025B28 *d, f32 x, f32 y, f32 z) { d->x=x; d->y=y; d->z=z; }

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

extern const f32 lbl_8057102C;
static inline u32 PackColor_8002576C(f32 r, f32 g, f32 b, f32 a) {
    struct { f32 r, g, b, a; } c;
    u32 lo;
    u32 hi;
    c.a = a;
    c.r = r;
    c.g = g;
    c.b = b;
    lo = (u8)(s32)(255.0f * c.r);
    hi = (s32)(255.0f * c.g);
    lo = (lo & ~0xFF00) | ((hi << 8) & 0xFF00);
    hi = ((u8)(s32)(255.0f * c.a) << 24) | ((u8)(s32)(255.0f * c.b) << 16);
    return lo | hi;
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

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

void fn_80023640(s32 arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1);

s32 fn_800241D8(void *arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

M2C_UNK fn_80024D4C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5260;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x30) = 3;
    return (M2C_UNK) arg0;
}

void *fn_80024DD4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80024E40();
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E5260;
        fn_80024E40(arg0, lbl_803E5260);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80024E40(void *arg0);

M2C_UNK fn_80024E40(void *arg0) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *q;
 q=M2C_FIELD(arg0,void**,0x90); if(q!=0){DeleteObj10(q);M2C_FIELD(arg0,void**,0x90)=0;}
 if(M2C_FIELD(arg0,s32*,0x8C)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x8C),0);M2C_FIELD(arg0,s32*,0x8C)=0;}
 if(M2C_FIELD(arg0,s32*,0x88)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x88),0);M2C_FIELD(arg0,s32*,0x88)=0;}
 if(M2C_FIELD(arg0,s32*,0x84)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x84),0);M2C_FIELD(arg0,s32*,0x84)=0;}
 if(M2C_FIELD(arg0,s32*,0x80)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x80),0);M2C_FIELD(arg0,s32*,0x80)=0;}
 if(M2C_FIELD(arg0,s32*,0x7C)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x7C),0);M2C_FIELD(arg0,s32*,0x7C)=0;}
 if(M2C_FIELD(arg0,s32*,0x78)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x78),0);M2C_FIELD(arg0,s32*,0x78)=0;}
 if(M2C_FIELD(arg0,s32*,0x74)!=0){fn_8037D388(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x74),0);M2C_FIELD(arg0,s32*,0x74)=0;}
}

void fn_80024F78(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80024D4C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_80024D4C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80024FD8(void) {
    return 0x7A;
}

/* named at their pool position (literals here change fn_80024FE0's register allocation) */
const f32 lbl_8057100C[1] = {1.0f / 255.0f};
const f32 lbl_80571010[1] = {1.0f};
const f32 lbl_80571014[1] = {0.5f};
const f32 lbl_80571018[1] = {2.0f};

#pragma push
#pragma global_optimizer off
void fn_80024FE0(void *arg0) {
s32 fn_8037D2CC(s32,s32,s32); s32 fn_8037E314(s32,s32,s32);
void fn_8036EB8C(s32,void*,void*); void fn_8002576C(void*,f32);
extern s32 lbl_8056FDA0,lbl_805709A0;
extern const f32 lbl_8057100C[1],lbl_80571010[1],lbl_80571014[1],lbl_80571018[1];
f32 value0[2];
f32 value1[2];
f32 value2[2];
f32 value3[2];
f32 value4[2];
f32 value5[2];
f32 value6[2];
f32 value7[2];
f32 value8[2];
f32 value9[2];
void *data; u32 count; s32 remainder,obj; f32 high,low0,low5,low7,low9, numerator, sample, upper5, upper7;

if((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x68))<1) goto fail;
value1[0]=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),f32*,0xc); (*(u32*)&value1[1])=__lwbrx(&value1[0],0); low0=(*(f32*)&(*(u32*)&value1[1]));
value0[0]=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),f32*,0x50); (*(u32*)&value0[1])=__lwbrx(&value0[0],0); numerator=(*(f32*)&(*(u32*)&value0[1]));
M2C_FIELD(arg0,f32*,0x50)=numerator/low0;
while((value2[0]=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),f32*,0xc),(*(u32*)&value2[1])=__lwbrx(&value2[0],0), (sample=(*(f32*)&(*(u32*)&value2[1])),M2C_FIELD(arg0,f32*,0x50)*sample))<lbl_80571010[0]) M2C_FIELD(arg0,f32*,0x50)+=lbl_8057100C[0];

M2C_FIELD(arg0,s32*,0x40)=(s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x10))+1;
M2C_FIELD(arg0,s32*,0x38)=(s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x14));
remainder=M2C_FIELD(arg0,s32*,0x38)%(s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x68));
if(remainder>0) M2C_FIELD(arg0,s32*,0x38)+=(s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x68))-remainder;
M2C_FIELD(arg0,s32*,0x38)++;
M2C_FIELD(arg0,s32*,0x48)=M2C_FIELD(arg0,s32*,0x38)/(s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x68));
M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(arg0,s32*,0x38)*2;
M2C_FIELD(arg0,s32*,0x34)+=((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x68))-1)*2;
M2C_FIELD(arg0,s32*,0x30)=(s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x20));
if((s32)SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32*,0x34))==0) M2C_FIELD(arg0,s32*,0x6c)=1; else M2C_FIELD(arg0,s32*,0x6c)=0;
M2C_FIELD(arg0,s32*,0x74)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x34)*24,0);
M2C_FIELD(arg0,s32*,0x78)=fn_8037D2CC(lbl_8056FDA0,(M2C_FIELD(arg0,s32*,0x34)/2)*4,0);
M2C_FIELD(arg0,s32*,0x84)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x40)*16,0);
M2C_FIELD(arg0,s32*,0x80)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x40)*4,0);
M2C_FIELD(arg0,s32*,0x88)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x38)*16,0);
if(!M2C_FIELD(arg0,s32*,0x74)||!M2C_FIELD(arg0,s32*,0x78)||!M2C_FIELD(arg0,s32*,0x84)||!M2C_FIELD(arg0,s32*,0x80)||!M2C_FIELD(arg0,s32*,0x88)) goto fail;
if(M2C_FIELD(arg0,s32*,0x6c)) {
M2C_FIELD(arg0,s32*,0x7c)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x40)*88,0);
M2C_FIELD(arg0,s32*,0x8c)=fn_8037D2CC(lbl_8056FDA0,M2C_FIELD(arg0,s32*,0x40)*4,0);
if(!M2C_FIELD(arg0,s32*,0x7c)||!M2C_FIELD(arg0,s32*,0x8c))goto fail;
obj=fn_8000D760(44); if(obj) obj=fn_8037E314(obj,M2C_FIELD(arg0,s32*,0x7c),M2C_FIELD(arg0,s32*,0x40));
M2C_FIELD(arg0,s32*,0x90)=obj; if(!obj)goto fail;
}
M2C_FIELD(arg0,s32*,0x70)=fn_800241D8(M2C_FIELD(arg0,void **,0x28));
if(!M2C_FIELD(arg0,s32*,0x70))goto fail;
fn_8036EB8C(M2C_FIELD(lbl_805709A0,s32*,0x28),(u8*)arg0+0x5C,(u8*)arg0+0x60);

data=M2C_FIELD(arg0,void **,0x2c);
value3[0]=M2C_FIELD(data,f32*,0x28); (*(u32*)&value3[1])=__lwbrx(&value3[0],0);
M2C_FIELD(arg0,f32*,0x54)=(*(f32*)&(*(u32*)&value3[1]))*lbl_80571014[0];
value5[0]=M2C_FIELD(data,f32*,0x2c); (*(u32*)&value5[1])=__lwbrx(&value5[0],0); low5=(*(f32*)&(*(u32*)&value5[1]));
value4[0]=M2C_FIELD(data,f32*,0x28); remainder=__lwbrx(&value4[0],0); (*(u32*)&value4[1])=remainder; upper5=(*(f32*)&(*(u32*)&value4[1]));
count=M2C_FIELD(data,u32*,0x14);
M2C_FIELD(arg0,f32*,0x58)=(upper5-low5)/(lbl_80571018[0]*(f32)((s32)SwapU32_80048E44(count)));
value7[0]=M2C_FIELD(data,f32*,0x58); (*(u32*)&value7[1])=__lwbrx(&value7[0],0); low7=(*(f32*)&(*(u32*)&value7[1]));
value6[0]=M2C_FIELD(data,f32*,0x5c); (*(u32*)&value6[1])=__lwbrx(&value6[0],0); upper7=(*(f32*)&(*(u32*)&value6[1]));
M2C_FIELD(arg0,f32*,0x64)=upper7-low7;
value9[0]=M2C_FIELD(data,f32*,0x60); (*(u32*)&value9[1])=__lwbrx(&value9[0],0); low9=(*(f32*)&(*(u32*)&value9[1]));
value8[0]=M2C_FIELD(data,f32*,0x64); (*(u32*)&value8[1])=__lwbrx(&value8[0],0);
M2C_FIELD(arg0,f32*,0x68)=(high=(*(f32*)&(*(u32*)&value8[1])))-low9;
fn_8002576C(arg0,high);
return;
fail:
M2C_FIELD(arg0,s32*,0x0)|=0x40000000;
}
#pragma pop

void fn_80025458(void *arg0,s32 arg1,f32 dt) {
void fn_8002576C(void *,f32);
void fn_80025B28(void *,s32,f32);
void fn_800264C8(void *);
extern const f32 lbl_80571008;
Unk80025458 *self=(Unk80025458*)arg0;
void *owner;
void *data;
void *startData;
f32 current;
if(self->flags&0x40000000) return;
owner=M2C_FIELD(self->owner,void**,0x40);
if(owner && (startData=self->data, SwapU32_80048E44(M2C_FIELD(startData,u32*,0)))) {
current=M2C_FIELD(owner,f32*,0x4C);
if(current<SwapF32p_8004747C(&M2C_FIELD(startData,f32*,4))) return;
if(current<=0.0001f+SwapF32p_8004747C(&M2C_FIELD(startData,f32*,4))) fn_8002576C(arg0,current);
} else {
f32 time=fn_80022D94(arg0);
data=self->data;
if(time<SwapF32p_8004747C(&M2C_FIELD(data,f32*,4))) return;
if(time<=0.0001f+SwapF32p_8004747C(&M2C_FIELD(data,f32*,4))) fn_8002576C(arg0,time);
}
data=self->data;
if(self->time<=SwapF32p_8004747C(&M2C_FIELD(data,f32*,8)) || SwapF32p_8004747C(&M2C_FIELD(data,f32*,8))<0.0f) {
fn_80025B28(arg0,arg1,dt);
} else if(self->time<=SwapF32p_8004747C(&M2C_FIELD(data,f32*,8))+SwapF32p_8004747C(&M2C_FIELD(data,f32*,0xC))) {
fn_80025B28(arg0,arg1,dt);
fn_800264C8(arg0);
} else self->flags|=0x08000000;
self->time+=dt;
}

void fn_8002565C(void) {
    M2C_UNK fn_80024E40();
    fn_80024E40();
}

void fn_80025660(void) {

}

void fn_80025664(register void *arg0) {
M2C_UNK fn_803623F8(s32,s32,s32);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
s32 fn_80362980(void *);
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C(void *);
extern s32 lbl_805709A0;
void *current;
s32 slot;
void *ctx;
s32 old;
void *restore,*state;
if((M2C_FIELD(arg0,u32*,0)&0x40000000) || M2C_FIELD(M2C_FIELD(arg0,void**,0x80),s32*,4)==0) return;
ctx=(void*)lbl_805709A0;
fn_80363004(ctx);
fn_803629A8(ctx,M2C_FIELD(arg0,s32*,0x70),M2C_FIELD(arg0,s32*,0x44));
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xF8)|1;
fn_80362BB0(ctx);
state=M2C_FIELD(ctx,void**,0x120);
M2C_FIELD(state,u8*,0x4D)=(M2C_FIELD(state,u8*,0x4D)&0xC7)|0x18;
current=(void*)lbl_805709A0;
slot=M2C_FIELD(arg0,s32*,0x30);
old=M2C_FIELD(M2C_FIELD(current,void**,0x120),s8*,0x4C);
SetSlot_800373F4(current,slot);
fn_80362950((void*)lbl_805709A0);
fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
fn_803623F8(M2C_FIELD(arg0,s32*,0x74),M2C_FIELD(arg0,s32*,0x34),1);
fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
SetSlot_800373F4(restore,old);
fn_80363074(ctx);
}

void fn_8002576C(void *arg0, f32 farg0) {
    f32 fn_80381560(s32);
    extern const f32 lbl_80571008, lbl_80571010[1];
    void *data;
    f32 scale;
    f32 t;
    s32 i;
    s32 j;
    s32 k;
    s32 m;

    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    scale = lbl_80571010[0] / fn_80381560(M2C_FIELD(arg0, s32 *, 0x38) - 1);
    data = M2C_FIELD(arg0, void **, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x4C) = ReadSwapF32(&M2C_FIELD(data, f32 *, 4));
    scale *= fn_80381560(SwapU32_80048E44(M2C_FIELD(data, u32 *, 0x68)));
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x40); i++) {
        M2C_FIELD(arg0, s32 **, 0x80)[i] = 0;
    }
    for (i = 0, k = 0; i < M2C_FIELD(arg0, s32 *, 0x34) / 2; i++, k++) {
        if (i > 0 && i % (M2C_FIELD(arg0, s32 *, 0x48) + 1) == 0) {
            k--;
        }
        t = ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x18)) * fn_80381560(k);
        M2C_FIELD(arg0, f32 **, 0x78)[i] = ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x50)) - t;
        if (M2C_FIELD(arg0, f32 **, 0x78)[i] < 0.0f) {
            M2C_FIELD(arg0, f32 **, 0x78)[i] = 0.0f;
        }
    }
    for (i = 0, k = 0, j = 0, m = 0; i < M2C_FIELD(arg0, s32 *, 0x34); j++, i += 2, m++, k++) {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x18) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x0) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x1C) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x4) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x20) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x8) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, u32 *, 0x14) =
            PackColor_8002576C(ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x44)), ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x48)),
                               ReadSwapF32(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4C)), M2C_FIELD(arg0, f32 **, 0x78)[m]);
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, u32 *, 0x2C) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, u32 *, 0x14);
        if (SwapU32_80048E44(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C)) == 0) {
            if (k == M2C_FIELD(arg0, s32 *, 0x48)) {
                k = -1;
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0xC) = lbl_80571010[0];
            } else {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0xC) = scale * fn_80381560(k);
            }
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x10) = 0.0f;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x24) = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0xC);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x28) = lbl_80571010[0];
        } else {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0xC) = 0.0f;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x10) = 0.0f;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x24) = 0.0f;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x74) + j * 0x30, f32 *, 0x28) = lbl_80571010[0];
        }
    }
}

void fn_80025B28(void *arg0, s32 arg1, f32 arg2);

void fn_80025B28(void *arg0, s32 arg1, f32 arg2) {
    void fn_800265B4(void *, s32, s32);
    void fn_800266FC(void *, s32, s32, s32);
    void fn_800267E0(void *, void *, void *);
    void fn_80026868(void *, s32, s32);
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_80377728(void *, void *);
    void fn_8037E458(void *, void *, u32);
    M2C_UNK fn_8037EAF8(void *, void *, f32);
    void fn_8037ED84(void *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
    f32 fn_80381560(s32);
    f32 fn_8039DF18(f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    M2C_UNK fn_8039EBFC(M2C_UNK, M2C_UNK, s32);
    M2C_UNK fn_803A1010();
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    void fn_803A1100(s32, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    extern s32 lbl_805709A0;
    extern const f32 lbl_80571008;
    extern const f32 lbl_80571010[1];
    s32 off;
    s32 i;
    s32 pi;
    s32 k;
    s32 col;
    Trail_80025B28 *t;
    s32 idx;
    s32 j;
    s32 n;
    f32 q[4];
    Vec4_8003EB0C dir;
    f32 cam[4];
    f32 d0[4];
    f32 d1[4];
    Vec4_8003EB0C a;
    Vec4_8003EB0C b;
    Vec4_8003EB0C prev;
    f32 u0;
    f32 v0;
    f32 u1;
    f32 v1;
    u32 bits;
    f32 raw;
    f32 alpha;
    f32 step;
    f32 vstep;
    f32 width;
    f32 denominator;
    f32 zero;
    f32 *uv;
    u32 x;

    t = arg0;
    if (M2C_FIELD(t->unk24, s32 *, 0x40) != 0 && abda_swap32s(t->unk2C[9]) >= 0) {
        fn_800265B4(t, (s32)q, arg1);
    } else {
        q[2] = 0.0f;
        q[1] = 0.0f;
        q[0] = 0.0f;
        q[3] = lbl_80571010[0];
        fn_8039E528(q, (void *)arg1);
    }
    if (t->unk80[0] == 0) {
        fn_803A1010(t->unk84, q);
        if (t->unk6C != 0) {
            t->unk8C[0] = 0.0f;
            fn_8037ED84(t->unk7C, t->unk8C[0], t->unk84[0], t->unk84[1], t->unk84[2],
                        0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
        }
        t->unk80[0] = 1;
        return;
    }
    raw = ((f32 *)t->unk2C)[1];
    bits = __lwbrx(&raw, 0);
    alpha = *(f32 *)&bits;
    alpha = t->unk4C - alpha;
    if (arg2 > 0.0001f && t->unk80[t->unk3C] != 0) {
        t->unk3C++;
    }
    j = t->unk3C;
    if (j > 0) {
        --j;
        if (t->unk80[j] == 0) {
            t->unk3C = j;
        }
    }
    if (t->unk3C >= t->unk40) {
        if (fn_8039DF18(arg2) > 0.0001f) {
            zero = 0.0f;
            for (j = 0; j < t->unk40 - 1; j++) {
                fn_803A1010(&t->unk84[j * 4], &t->unk84[(j + 1) * 4]);
                if (t->unk6C != 0) {
                    t->unk8C[j] = t->unk8C[j + 1];
                    fn_8037ED84(t->unk7C + j * 0x58, t->unk8C[j], t->unk84[j * 4], t->unk84[j * 4 + 1],
                                t->unk84[j * 4 + 2], zero, zero, zero, zero, zero);
                }
            }
        }
        t->unk3C = t->unk40 - 1;
        x = t->unk2C[4];
        denominator = fn_80381560(t->unk38);
        step = fn_80381560(abda_swap32s(x)) / denominator;
    } else {
        denominator = fn_80381560(t->unk38);
        step = fn_80381560(t->unk3C) / denominator;
    }
    fn_8039EBFC((s32)&t->unk84[t->unk3C * 4], (s32)q, 0x10);
    t->unk80[t->unk3C] = 1;
    if (t->unk6C != 0) {
        t->unk8C[t->unk3C] = alpha;
        n = t->unk3C;
        fn_8037ED84(t->unk7C + n * 0x58, t->unk8C[n], t->unk84[n * 4], t->unk84[n * 4 + 1],
                    t->unk84[n * 4 + 2], 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    if (t->unk80[1] == 0) {
        return;
    }
    if (t->unk6C != 0) {
        fn_8037E458(t->unk90, t->unk7C, t->unk3C + 1);
    }
    fn_8035E844(M2C_FIELD(lbl_805709A0, s32 *, 0x24), cam);
    zero = 0.0f;
    for (j = 0; j < t->unk38; j++) {
        if (t->unk6C != 0) {
            fn_8037EAF8(t->unk90, t->unk88 + j * 0x10, alpha);
        } else if (j == 0) {
            fn_8039EBFC((s32)(t->unk88 + j * 0x10), (s32)&t->unk84[t->unk3C * 4], 0x10);
        } else {
            fn_80026868(t, (s32)(t->unk88 + j * 0x10), j);
        }
        fn_800267E0(t, t->unk88 + j * 0x10, cam);
        alpha -= step;
        if (alpha < zero) {
            alpha = zero;
        }
    }
    if (abda_swap32s(t->unk2C[0x1A]) == 0) {
        uv = t->unk28;
        vstep = (uv[17] - uv[15]) / fn_80381560(t->unk38);
    } else {
        uv = t->unk28;
        vstep = (uv[17] - uv[15]) / fn_80381560(t->unk48);
    }
    width = t->unk54;
    i = 0;
    k = 0;
    col = 0;
    off = 0;
    for (; i < t->unk38;) {
        idx = k * 2;
        pi = (k - 1) * 2;
        if (i == 0 || abda_swap32s(t->unk2C[0xC]) == 1) {
            if (i == t->unk38 - 1) {
                fn_803A1240(d0, t->unk88 + (i - 1) * 0x10, t->unk88 + off);
            } else {
                fn_803A1240(d0, t->unk88 + off, t->unk88 + (i + 1) * 0x10);
            }
            fn_803A1240(d1, t->unk88 + off, cam);
            fn_803A1018(&dir.x, d0, d1);
        }
        width -= t->unk58;
        fn_803A1100((s32)&dir, (s32)&dir);
        fn_803A12B0(&dir, &dir, width);
        Vec3Sub_80025B28((Vec3_80025B28 *)&a, (Vec3_80025B28 *)(t->unk88 + off), (Vec3_80025B28 *)&dir);
        a.w = lbl_80571010[0];
        Vec3Add_80025B28((Vec3_80025B28 *)&b, (Vec3_80025B28 *)&dir, (Vec3_80025B28 *)(t->unk88 + off));
        b.w = lbl_80571010[0];
        if (abda_swap32s(t->unk2C[0xC]) == 1) {
            if (i > 0) {
                Vec3Set_80025B28((Vec3_80025B28 *)&prev, &t->unk74[pi].pos);
                prev.w = lbl_80571010[0];
                alpha = fn_80377728(&prev, &b);
                if (fn_80377728(&prev, &a) < alpha) {
                    Vec3Set_80025B28(&t->unk74[idx].pos, (Vec3_80025B28 *)&a);
                    Vec3Set_80025B28(&t->unk74[idx + 1].pos, (Vec3_80025B28 *)&b);
                } else {
                    Vec3Set_80025B28(&t->unk74[idx].pos, (Vec3_80025B28 *)&b);
                    Vec3Set_80025B28(&t->unk74[idx + 1].pos, (Vec3_80025B28 *)&a);
                }
            } else {
                Vec3Set_80025B28(&t->unk74[0].pos, (Vec3_80025B28 *)&a);
                Vec3Values_80025B28(&t->unk74[1].pos, b.x, b.y, b.z);
            }
        } else {
            Vec3Set_80025B28(&t->unk74[idx].pos, (Vec3_80025B28 *)&a);
            Vec3Set_80025B28(&t->unk74[idx + 1].pos, (Vec3_80025B28 *)&b);
        }
        switch (abda_swap32s(t->unk2C[7])) {
        case 1:
            if (col == t->unk48) {
                u0 = t->unk28[17];
            } else {
                u0 = vstep * fn_80381560(col) + t->unk28[15];
            }
            SetUV_80025B28(&t->unk74[idx], u0, t->unk28[16]);
            SetUV_80025B28(&t->unk74[idx + 1], u0, t->unk28[18]);
            break;
        case 2:
            fn_800266FC(t, (s32)&a, (s32)&u0, (s32)&v0);
            fn_800266FC(t, (s32)&b, (s32)&u1, (s32)&v1);
            SetUV_80025B28(&t->unk74[idx], u0, v0);
            SetUV_80025B28(&t->unk74[idx + 1], u1, v1);
            break;
        }
        if (i > 0 && i % t->unk48 == 0 && i < t->unk38 - 1) {
            s32 m = (k + 1) * 2;
            Vec3Values_80025B28(&t->unk74[m].pos, t->unk74[idx].pos.x, t->unk74[idx].pos.y, t->unk74[idx].pos.z);
            Vec3Set_80025B28(&t->unk74[m + 1].pos, &(t->unk74 + idx)[1].pos);
            switch (abda_swap32s(t->unk2C[7])) {
            case 1:
            case 2:
                SetUV_80025B28(&t->unk74[m], t->unk28[15], t->unk74[idx].v);
                SetUV_80025B28(&t->unk74[m + 1], t->unk28[15], t->unk74[idx + 1].v);
                break;
            }
            col = 0;
            k++;
        }
        off += 0x10;
        i++;
        k++;
        col++;
    }
}

#pragma push
#pragma fp_contract off
#pragma cplusplus on
extern "C" void fn_800264C8(void *arg0) {
    s32 fn_80381544(f32);
    extern const f32 lbl_8057102C;
    s32 i;
    void *self = arg0;
    u32 u;
    f32 v;
    s32 val;
    f32 f;
    void *entry;
    for (i = 0; i < M2C_FIELD(self, s32 *, 0x34) / 2; i++) {
        v = M2C_FIELD(M2C_FIELD(self, void **, 0x2C), f32 *, 8);
        u = __lwbrx(&v, 0);
        f = *(f32 *)&u;
        val = fn_80381544(255.0f * (M2C_FIELD(M2C_FIELD(self, u8 **, 0x78) + i * 4, f32 *, 0) - M2C_FIELD(self, f32 *, 0x50) * (M2C_FIELD(self, f32 *, 0x4C) - f)));
        if (val < 0) val = 0;
        s32 offset = i * 0x18;
        entry = M2C_FIELD(self, u8 **, 0x74) + offset * 2;
        M2C_FIELD(entry, u32 *, 0x14) = (val << 24) | (M2C_FIELD(entry, u32 *, 0x14) & 0xFFFFFF);
        entry = M2C_FIELD(self, u8 **, 0x74) + offset * 2;
        M2C_FIELD(entry, u32 *, 0x2C) = M2C_FIELD(entry, u32 *, 0x14);
    }
}
#pragma cplusplus reset

void fn_800265B4(void *arg0, s32 arg1, s32 arg2);

void fn_800265B4(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8036B194();
 M2C_UNK fn_8039E270();
 M2C_UNK fn_8039E28C();
 M2C_UNK fn_8039E528(f32 *,void *);
 M2C_UNK fn_8039E750();
 M2C_UNK fn_803A11D0();
 extern const f32 lbl_80571010[1];
 u8 mtx[0x30];
 f32 v[4],rot[4],res[4];
 void *p;
 s32 h,type;
 u32 raw;
 h=M2C_FIELD(M2C_FIELD(arg0,void **,0x24),s32 *,0x40);
 if(h) {
 type=M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0,void **,8),void **,0x10),s32 *,0x18);
 if(type==1) fn_8039E270(mtx,M2C_FIELD(arg0,s32 *,0x20));
 else if(type==2) fn_8039E270(mtx,arg2);
 else fn_8039E28C(mtx);
 raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x24);
 fn_8036B194(h,mtx,mtx,ABDA_SWAP32(raw));
 fn_8039E528(rot,mtx);
 SetVec4_80031B38(v,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x38)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x3C)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0x40)),lbl_80571010[0]);
 fn_8039E750(res,mtx,v);
 fn_803A11D0(arg1,rot,res);
 }
}

#pragma pop
void fn_800266FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800266FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_805709A0;
    s32 fn_8035EB38(s32);
    void fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    
    s32 manager = M2C_FIELD((void *)lbl_805709A0, s32 *, 0x28);
    fn_8036ED9C(manager, fn_8035EB38(M2C_FIELD((void *)lbl_805709A0, s32 *, 0x24)), arg1, &x, &y);
    
    x = x * (M2C_FIELD(arg0, f32 *, 0x64) / M2C_FIELD(arg0, f32 *, 0x5C)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x58));
    y = y * (M2C_FIELD(arg0, f32 *, 0x68) / M2C_FIELD(arg0, f32 *, 0x60)) + SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x60));
    fn_80023640(fn_800241D8(M2C_FIELD(arg0, void **, 0x28)), arg2, arg3, x, y);
}

void fn_800267E0(void *arg0, void *arg1, void *arg2);

void fn_800267E0(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_803A1240();
    void fn_803A1100(s32, s32);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0();
    f32 sp10[4];
    u32 spC;
    f32 sp8;

    fn_803A1240(sp10, arg2, arg1);
    fn_803A1100((s32) sp10, (s32) sp10);
    sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x54);
    spC = __lwbrx(&sp8, 0);
    fn_803A12B0(sp10, sp10, *(f32 *) &spC);
    fn_803A11D0(arg1, arg1, sp10);
}

void fn_80026868(void *arg0, s32 arg1, s32 arg2);

void fn_80026868(void *arg0, s32 arg1, s32 arg2) {
 f64 fn_80223EB0(f64);
 f64 fn_802240F0(f64);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039EBFC();
 M2C_UNK fn_803A11D0();
 void fn_803A12B0(void *,void *,f32);
 extern const f32 lbl_80571008,lbl_80571010[1];
 f32 a[4],b[4];
 f32 t,first,ratio;
 s32 index,next;
 first=fn_80381560(M2C_FIELD(arg0,s32 *,0x38));
 ratio=fn_80381560(M2C_FIELD(arg0,s32 *,0x3C))/first;
 t=(f32)M2C_FIELD(arg0,s32 *,0x3C)-ratio*(f32)arg2;
 if(t<0.0f) { fn_8039EBFC(arg1,M2C_FIELD(arg0,void **,0x84),0x10); return; }
 index=(s32)(f32)fn_802240F0(t);
 next=index+1;
 if(t<0.0f) t=t-(f32)fn_80223EB0(t);
 else t=t-(f32)fn_802240F0(t);
 fn_803A12B0(a,M2C_FIELD(arg0,u8 **,0x84)+index*16,lbl_80571010[0]-t);
 fn_803A12B0(b,M2C_FIELD(arg0,u8 **,0x84)+next*16,t);
 fn_803A11D0(arg1,a,b);
}

void fn_800269C0(void *arg0, s32 arg1, Vec4_8003EB0C *arg2) {
 void fn_8037ED84(void *, f32,f32,f32,f32,f32,f32,f32,f32,f32);
 extern const f32 lbl_80571008;
 Vec4_8003EB0C delta;
 s32 index, off;
 Vec4_8003EB0C *p;
 s32 i, count;
 if (arg1 == 0) {
 delta=*arg2;
 p=M2C_FIELD(arg0,Vec4_8003EB0C **,0x84);
 count=M2C_FIELD(arg0,s32 *,0x40);
 for (i=0,index=0,off=0;i<count;index+=4,off+=0x58,i++,p++) {
 p->x+=delta.x; p->y+=delta.y; p->z+=delta.z;
 if (M2C_FIELD(arg0,s32 *,0x6C)) {
 fn_8037ED84(M2C_FIELD(arg0,u8 **,0x7C)+off,M2C_FIELD(M2C_FIELD(arg0,u8 **,0x8C),f32 *,index),p->x,p->y,p->z,0.0f,0.0f,0.0f,0.0f,0.0f);
 }
 }
 }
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

/* .data 0x803E5260-0x803E52A0 */
void *lbl_803E5260[16] = {
    0, 0, &fn_80024DD4, &fn_80024FE0,
    &fn_80025458, &fn_8002565C, &fn_80025660, &fn_80022C4C,
    &fn_80022D70, &fn_80025664, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_800269C0, &fn_800233D8, &fn_80021C54
};
