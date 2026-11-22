/* Functions from 0x80024D4C to 0x80026AFC, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E5180.h"
#include "cpp/Obj803DFE00.hpp"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_S_SetSlot_800373F4_80024D4C_120: what S_SetSlot_800373F4_80024D4C.f120 points to (struct conversion, step 5) */
#define T_S_SetSlot_800373F4_80024D4C_120_MEMBERS \
    u8 p0[0x4C]; \
    s8 f4C;
typedef struct T_S_SetSlot_800373F4_80024D4C_120 { T_S_SetSlot_800373F4_80024D4C_120_MEMBERS } T_S_SetSlot_800373F4_80024D4C_120;
/* S_SetSlot_800373F4_80024D4C: first parameter of SetSlot_800373F4 */
#define S_SetSlot_800373F4_80024D4C_MEMBERS \
    u8 p0[0x120]; \
    struct T_S_SetSlot_800373F4_80024D4C_120 *f120;
typedef struct S_SetSlot_800373F4_80024D4C { S_SetSlot_800373F4_80024D4C_MEMBERS } S_SetSlot_800373F4_80024D4C;
/* T_S800265B4_2C: what S800265B4.f2C points to (struct conversion, step 5) */
#define T_S800265B4_2C_MEMBERS \
    u8 p0[0x24]; \
    u32 f24; \
    u8 p28[0x10]; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    u8 p44[0x10]; \
    f32 f54;
typedef struct T_S800265B4_2C { T_S800265B4_2C_MEMBERS } T_S800265B4_2C;
/* S800265B4: first parameter of fn_800265B4, fn_800267E0 */
#define S800265B4_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x14]; \
    s32 f20; \
    void *f24; \
    u8 p28[0x4]; \
    struct T_S800265B4_2C *f2C;
typedef struct S800265B4 { S800265B4_MEMBERS } S800265B4;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5260_f24 Obj803E5260_f24;
typedef struct Obj803E5260_f8 Obj803E5260_f8;
typedef struct Obj803E5260_f8_f10 Obj803E5260_f8_f10;
typedef struct T_fn_80025458_startData T_fn_80025458_startData;
typedef struct T_fn_80025458_owner T_fn_80025458_owner;
typedef struct T_fn_80025458_data T_fn_80025458_data;
typedef struct T_fn_80025664_state T_fn_80025664_state;
typedef struct T_fn_800264C8_entry T_fn_800264C8_entry;
typedef struct T_fn_800265B4_v T_fn_800265B4_v;
typedef struct T_80024D4C_9 T_80024D4C_9;
#define Obj803E5260_f24_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct Obj803E5260_f24 { Obj803E5260_f24_MEMBERS };
#define Obj803E5260_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E5260_f8_f10 *f10;
struct Obj803E5260_f8 { Obj803E5260_f8_MEMBERS };
#define Obj803E5260_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct Obj803E5260_f8_f10 { Obj803E5260_f8_f10_MEMBERS };
#define T_fn_80025458_startData_MEMBERS \
    u32 f0; \
    f32 f4;
struct T_fn_80025458_startData { T_fn_80025458_startData_MEMBERS };
#define T_fn_80025458_owner_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C;
struct T_fn_80025458_owner { T_fn_80025458_owner_MEMBERS };
#define T_fn_80025458_data_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_80025458_data { T_fn_80025458_data_MEMBERS };
#define T_fn_80025664_state_MEMBERS \
    u8 p0[0x4D]; \
    u8 f4D;
struct T_fn_80025664_state { T_fn_80025664_state_MEMBERS };
#define T_fn_800264C8_entry_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    u8 p18[0x14]; \
    u32 f2C;
struct T_fn_800264C8_entry { T_fn_800264C8_entry_MEMBERS };
#define T_fn_800265B4_v_MEMBERS \
    f32 f0; \
    f32 f4;
struct T_fn_800265B4_v { T_fn_800265B4_v_MEMBERS };
#define T_80024D4C_9_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_80024D4C_9 { T_80024D4C_9_MEMBERS };
extern void *lbl_803E5260[16];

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

M2C_UNK fn_803A1010(s32, s32);

M2C_UNK fn_8037EAF8(void*,void*,f32);
void fn_803A12B0(void*,void*,f32);

s32 fn_8000D760(s32);

s32 fn_80381544(f32);

typedef struct T_lbl_805709A0 {
    u8 pad0[0x24];
    s32 f24;
    s32 f28;
} T_lbl_805709A0;
extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct Unk80025458 { u32 flags; u8 pad4[0x20]; void *owner; u32 unk28; void *data; u8 pad30[0x1C]; f32 time; } Unk80025458;

static inline void SetSlot_800373F4(S_SetSlot_800373F4_80024D4C *ctx, s32 slot) {
 M2C_UNK fn_80362BB0(void *);
 fn_80362BB0(ctx);
 ctx->f120->f4C=slot;
}

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;
/* the vector as words: C copies the struct with integer loads, C++ member by member */
typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords;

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

M2C_UNK fn_8037D388(s32, s32, s32);

static inline void DeleteObj10(void *p) { delete (Obj803DFE00V *) p; } 

typedef void *Ret80022978;
Ret80022978 fn_80022978(void *);

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_fn_800265B4_v *)p)->f0 = x;
    ((T_fn_800265B4_v *)p)->f4 = y;
    ((Obj803E5260 *)p)->f8 = z;
    ((Obj803E5260 *)p)->fC = w;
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

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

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

M2C_UNK fn_80024D4C(Obj803E5260 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5260;
    arg0->f14 |= 0x40;
    arg0->f74 = (u8 *)0;
    arg0->f78 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f70 = 0;
    arg0->f44 = 0;
    arg0->f3C = 0;
    arg0->f4C = 0.0f;
    arg0->f30 = 3;
    return (M2C_UNK) arg0;
}

void *fn_80024DD4(Obj803E5260 *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    M2C_UNK fn_80024E40(Obj803E5260 *arg0, void *unused1);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5260;
        fn_80024E40(arg0, lbl_803E5260);
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80024E40(Obj803E5260 *arg0, void *unused1);

M2C_UNK fn_80024E40(Obj803E5260 *arg0, void *unused1) {
 M2C_UNK fn_8037D388(s32,s32,s32);
 extern s32 lbl_8056FDA0;
 void *q;
 q=(void*)arg0->f90; if(q!=0){DeleteObj10(q);arg0->f90 = (s32)0;}
 if(arg0->f8C!=0){fn_8037D388(lbl_8056FDA0,arg0->f8C,0);arg0->f8C=0;}
 if(arg0->f88!=0){fn_8037D388(lbl_8056FDA0,arg0->f88,0);arg0->f88=0;}
 if(arg0->f84!=0){fn_8037D388(lbl_8056FDA0,arg0->f84,0);arg0->f84=0;}
 if(arg0->f80!=0){fn_8037D388(lbl_8056FDA0,arg0->f80,0);arg0->f80=0;}
 if(arg0->f7C!=0){fn_8037D388(lbl_8056FDA0,arg0->f7C,0);arg0->f7C=0;}
 if(arg0->f78!=0){fn_8037D388(lbl_8056FDA0,arg0->f78,0);arg0->f78=0;}
 if((s32)arg0->f74!=0){fn_8037D388(lbl_8056FDA0,(s32)arg0->f74,0);arg0->f74 = (u8 *)0;}
}

void fn_80024F78(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80024D4C(Obj803E5260 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x94);
    if (ptr != NULL) {
        fn_80024D4C((Obj803E5260 *)ptr, arg0, arg1, arg2);
    }
}

s32 fn_80024FD8(void) {
    return 0x7A;
}

/* named at their pool position (literals here change fn_80024FE0's register allocation) */
extern const f32 lbl_8057100C[1] = {1.0f / 255.0f};
extern const f32 lbl_80571010[1] = {1.0f};
extern const f32 lbl_80571014[1] = {0.5f};
extern const f32 lbl_80571018[1] = {2.0f};

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_80024FE0(Obj803E5260 *arg0) {
s32 fn_8037D2CC(s32,s32,s32); s32 fn_8037E314(s32,s32,s32);
void fn_8036EB8C(s32,void*,void*); void fn_8002576C(Obj803E5260 *,f32);
extern s32 lbl_8056FDA0;
extern T_lbl_805709A0 *lbl_805709A0;
extern const f32 lbl_8057100C[1];
extern const f32 lbl_80571010[1];
extern const f32 lbl_80571014[1];
extern const f32 lbl_80571018[1];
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
T_Obj803E5260_2C *data; u32 count; s32 remainder,obj; f32 high,low0,low5,low7,low9, numerator, sample, upper5, upper7;

if((s32)ABDA_SWAP32(arg0->f2C->f68)<1) goto fail;
value1[0]=arg0->f2C->fC; (*(u32*)&value1[1])=__lwbrx(&value1[0],0); low0=(*(f32*)&(*(u32*)&value1[1]));
value0[0]=arg0->f2C->f50; (*(u32*)&value0[1])=__lwbrx(&value0[0],0); numerator=(*(f32*)&(*(u32*)&value0[1]));
arg0->f50=numerator/low0;
while((value2[0]=arg0->f2C->fC,(*(u32*)&value2[1])=__lwbrx(&value2[0],0), (sample=(*(f32*)&(*(u32*)&value2[1])),arg0->f50*sample))<lbl_80571010[0]) arg0->f50+=lbl_8057100C[0];

arg0->f40=(s32)SwapU32_80048E44(arg0->f2C->f10)+1;
arg0->f38=(s32)SwapU32_80048E44(arg0->f2C->f14);
remainder=arg0->f38%(s32)SwapU32_80048E44(arg0->f2C->f68);
if(remainder>0) arg0->f38+=(s32)SwapU32_80048E44(arg0->f2C->f68)-remainder;
arg0->f38++;
arg0->f48=arg0->f38/(s32)SwapU32_80048E44(arg0->f2C->f68);
arg0->f34=arg0->f38*2;
arg0->f34+=((s32)SwapU32_80048E44(arg0->f2C->f68)-1)*2;
arg0->f30=(s32)SwapU32_80048E44(arg0->f2C->f20);
if((s32)SwapU32_80048E44(arg0->f2C->f34)==0) arg0->f6C=1; else arg0->f6C=0;
arg0->f74 = (u8 *)(fn_8037D2CC(lbl_8056FDA0,arg0->f34*24,0));
arg0->f78=fn_8037D2CC(lbl_8056FDA0,(arg0->f34/2)*4,0);
arg0->f84=fn_8037D2CC(lbl_8056FDA0,arg0->f40*16,0);
arg0->f80=fn_8037D2CC(lbl_8056FDA0,arg0->f40*4,0);
arg0->f88=fn_8037D2CC(lbl_8056FDA0,arg0->f38*16,0);
if(!(s32)arg0->f74||!arg0->f78||!arg0->f84||!arg0->f80||!arg0->f88) goto fail;
if(arg0->f6C) {
arg0->f7C=fn_8037D2CC(lbl_8056FDA0,arg0->f40*88,0);
arg0->f8C=fn_8037D2CC(lbl_8056FDA0,arg0->f40*4,0);
if(!arg0->f7C||!arg0->f8C)goto fail;
obj=fn_8000D760(44); if(obj) obj=fn_8037E314(obj,arg0->f7C,arg0->f40);
arg0->f90=obj; if(!obj)goto fail;
}
arg0->f70=fn_800241D8(arg0->f28);
if(!arg0->f70)goto fail;
fn_8036EB8C(lbl_805709A0->f28,(u8*)arg0+0x5C,(u8*)arg0+0x60);

data=arg0->f2C;
value3[0]=data->f28; (*(u32*)&value3[1])=__lwbrx(&value3[0],0);
arg0->f54=(*(f32*)&(*(u32*)&value3[1]))*lbl_80571014[0];
value5[0]=data->f2C; (*(u32*)&value5[1])=__lwbrx(&value5[0],0); low5=(*(f32*)&(*(u32*)&value5[1]));
value4[0]=data->f28; remainder=__lwbrx(&value4[0],0); (*(u32*)&value4[1])=remainder; upper5=(*(f32*)&(*(u32*)&value4[1]));
count=data->f14;
arg0->f58=(upper5-low5)/(lbl_80571018[0]*(f32)((s32)SwapU32_80048E44(count)));
value7[0]=data->f58; (*(u32*)&value7[1])=__lwbrx(&value7[0],0); low7=(*(f32*)&(*(u32*)&value7[1]));
value6[0]=data->f5C; (*(u32*)&value6[1])=__lwbrx(&value6[0],0); upper7=(*(f32*)&(*(u32*)&value6[1]));
arg0->f64=upper7-low7;
value9[0]=data->f60; (*(u32*)&value9[1])=__lwbrx(&value9[0],0); low9=(*(f32*)&(*(u32*)&value9[1]));
value8[0]=data->f64; (*(u32*)&value8[1])=__lwbrx(&value8[0],0);
arg0->f68=(high=(*(f32*)&(*(u32*)&value8[1])))-low9;
fn_8002576C(arg0,high);
return;
fail:
arg0->f0|=0x40000000;
}
#pragma pop

typedef struct T_fn_80025458_owner_2 {
    u8 pad0[0x40];
    void* f40;
} T_fn_80025458_owner_2;
void fn_80025458(void *arg0,s32 arg1,f32 dt) {
void fn_8002576C(Obj803E5260 *,f32);
void fn_80025B28(void *,s32,f32);
void fn_800264C8(void *);
extern const f32 lbl_80571008;
Unk80025458 *self=(Unk80025458*)arg0;
void *owner;
void *data;
void *startData;
f32 current;
if(self->flags&0x40000000) return;
owner=((T_fn_80025458_owner_2 *)self->owner)->f40;
if(owner && (startData=self->data, SwapU32_80048E44(((T_fn_80025458_startData *)startData)->f0))) {
current=((T_fn_80025458_owner *)owner)->f4C;
if(current<SwapF32p_8004747C(&((T_fn_80025458_startData *)startData)->f4)) return;
if(current<=0.0001f+SwapF32p_8004747C(&((T_fn_80025458_startData *)startData)->f4)) fn_8002576C((Obj803E5260 *)arg0, current);
} else {
f32 time=fn_80022D94(arg0);
data=self->data;
if(time<SwapF32p_8004747C(&((T_fn_80025458_data *)data)->f4)) return;
if(time<=0.0001f+SwapF32p_8004747C(&((T_fn_80025458_data *)data)->f4)) fn_8002576C((Obj803E5260 *)arg0, time);
}
data=self->data;
if(self->time<=SwapF32p_8004747C(&((T_fn_80025458_data *)data)->f8) || SwapF32p_8004747C(&((T_fn_80025458_data *)data)->f8)<0.0f) {
fn_80025B28(arg0,arg1,dt);
} else if(self->time<=SwapF32p_8004747C(&((T_fn_80025458_data *)data)->f8)+SwapF32p_8004747C(&((T_fn_80025458_data *)data)->fC)) {
fn_80025B28(arg0,arg1,dt);
fn_800264C8(arg0);
} else self->flags|=0x08000000;
self->time+=dt;
}

void fn_8002565C(void) {
    M2C_UNK fn_80024E40(Obj803E5260 *arg0, void *unused1);
    ((M2C_UNK (*)(void))fn_80024E40)();
}

void fn_80025660(void) {

}

void fn_80025664(void *arg0) {
M2C_UNK fn_803623F8(s32,s32,s32);
M2C_UNK fn_80362950(void *);
M2C_UNK fn_80362968(void *);
s32 fn_80362980(void *);
M2C_UNK fn_803629A8(void *,s32,s32);
M2C_UNK fn_80362BB0(void *);
M2C_UNK fn_80363004(void *);
M2C_UNK fn_80363074(void *);
M2C_UNK fn_8039E28C(void *);
extern T_lbl_805709A0 *lbl_805709A0;
S_SetSlot_800373F4_80024D4C *current;
s32 slot;
S80362BB0 *ctx;
s32 old;
void *restore,*state;
if((((Obj803E5260 *)arg0)->f0&0x40000000) || ((T_80024D4C_9 *)(void*)((Obj803E5260 *)arg0)->f80)->f4==0) return;
ctx=(S80362BB0 *)((void*)lbl_805709A0);
fn_80363004(ctx);
fn_803629A8(ctx,((Obj803E5260 *)arg0)->f70,((Obj803E5260 *)arg0)->f44);
fn_80362BB0(ctx);
state=ctx->f120;
((T_fn_80025664_state *)state)->f4D=(((T_fn_80025664_state *)state)->f4D&0xF8)|1;
fn_80362BB0(ctx);
state=ctx->f120;
((T_fn_80025664_state *)state)->f4D=(((T_fn_80025664_state *)state)->f4D&0xC7)|0x18;
current=(S_SetSlot_800373F4_80024D4C *)(void*)lbl_805709A0;
slot=((Obj803E5260 *)arg0)->f30;
old=current->f120->f4C;
SetSlot_800373F4(current,slot);
fn_80362950((void*)lbl_805709A0);
fn_8039E28C((void*)fn_80362980((void*)lbl_805709A0));
fn_803623F8((s32)((Obj803E5260 *)arg0)->f74,((Obj803E5260 *)arg0)->f34,1);
fn_80362968((void*)lbl_805709A0);
restore=(void*)lbl_805709A0;
SetSlot_800373F4((S_SetSlot_800373F4_80024D4C *)restore, old);
fn_80363074(ctx);
}

typedef struct T_fn_8002576C_x30 {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
    u32 f14;
    f32 f18;
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    u32 f2C;
} T_fn_8002576C_x30;
void fn_8002576C(Obj803E5260 *arg0, f32 farg0) {
    f32 fn_80381560(s32);
    extern const f32 lbl_80571008;
    extern const f32 lbl_80571010[1];
    T_Obj803E5260_2C *data;
    f32 scale;
    f32 t;
    s32 i;
    s32 j;
    s32 k;
    s32 m;

    arg0->f3C = 0;
    scale = lbl_80571010[0] / fn_80381560(arg0->f38 - 1);
    data = arg0->f2C;
    arg0->f4C = ReadSwapF32(&data->f4);
    scale *= fn_80381560(SwapU32_80048E44(data->f68));
    for (i = 0; i < arg0->f40; i++) {
        ((s32 *)arg0->f80)[i] = 0;
    }
    for (i = 0, k = 0; i < arg0->f34 / 2; i++, k++) {
        if (i > 0 && i % (arg0->f48 + 1) == 0) {
            k--;
        }
        t = ReadSwapF32(&arg0->f2C->f18) * fn_80381560(k);
        ((f32 *)arg0->f78)[i] = ReadSwapF32(&arg0->f2C->f50) - t;
        if (((f32 *)arg0->f78)[i] < 0.0f) {
            ((f32 *)arg0->f78)[i] = 0.0f;
        }
    }
    for (i = 0, k = 0, j = 0, m = 0; i < arg0->f34; j++, i += 2, m++, k++) {
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f18 = 0.0f;
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f0 = 0.0f;
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f1C = 0.0f;
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f4 = 0.0f;
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f20 = 0.0f;
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f8 = 0.0f;
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f14 =
            PackColor_8002576C(ReadSwapF32(&arg0->f2C->f44), ReadSwapF32(&arg0->f2C->f48),
                               ReadSwapF32(&arg0->f2C->f4C), ((f32 *)arg0->f78)[m]);
        ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f2C = ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f14;
        if (SwapU32_80048E44(arg0->f2C->f1C) == 0) {
            if (k == arg0->f48) {
                k = -1;
                ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->fC = lbl_80571010[0];
            } else {
                ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->fC = scale * fn_80381560(k);
            }
            ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f10 = 0.0f;
            ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f24 = ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->fC;
            ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f28 = lbl_80571010[0];
        } else {
            ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->fC = 0.0f;
            ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f10 = 0.0f;
            ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f24 = 0.0f;
            ((T_fn_8002576C_x30 *)(arg0->f74 + j * 0x30))->f28 = lbl_80571010[0];
        }
    }
}

void fn_80025B28(void *arg0, s32 arg1, f32 arg2);

typedef struct T_fn_80025B28_unk24 {
    u8 pad0[0x40];
    s32 f40;
} T_fn_80025B28_unk24;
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
    M2C_UNK fn_803A1010(s32, s32);
    M2C_UNK fn_803A1018(f32 *, f32 *, f32 *);
    void fn_803A1100(s32, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    void fn_803A12B0(void *, void *, f32);
    extern T_lbl_805709A0 *lbl_805709A0;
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

    t = (Trail_80025B28 *)arg0;
    if (((T_fn_80025B28_unk24 *)t->unk24)->f40 != 0 && abda_swap32s(t->unk2C[9]) >= 0) {
        fn_800265B4(t, (s32)q, arg1);
    } else {
        q[2] = 0.0f;
        q[1] = 0.0f;
        q[0] = 0.0f;
        q[3] = lbl_80571010[0];
        fn_8039E528(q, (void *)arg1);
    }
    if (t->unk80[0] == 0) {
        fn_803A1010((long)t->unk84, (long)q);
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
                fn_803A1010((long)(&t->unk84[j * 4]), (long)(&t->unk84[(j + 1) * 4]));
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
    fn_8035E844(lbl_805709A0->f24, cam);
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
#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T_fn_800264C8_f2C {
    u8 pad0[0x8];
    f32 f8;
} T_fn_800264C8_f2C;

typedef struct T_fn_800264C8_i {
    f32 f0;
} T_fn_800264C8_i;
void fn_800264C8(void *arg0) {
    s32 fn_80381544(f32);
    extern const f32 lbl_8057102C;
    s32 i;
    void *self = arg0;
    u32 u;
    f32 v;
    s32 val;
    f32 f;
    void *entry;
    for (i = 0; i < ((Obj803E5260 *)self)->f34 / 2; i++) {
        v = ((T_fn_800264C8_f2C *)((Obj803E5260 *)self)->f2C)->f8;
        u = __lwbrx(&v, 0);
        f = *(f32 *)&u;
        val = fn_80381544(255.0f * (((T_fn_800264C8_i *)(((u8 *)((Obj803E5260 *)self)->f78) + i * 4))->f0 - ((Obj803E5260 *)self)->f50 * (((Obj803E5260 *)self)->f4C - f)));
        if (val < 0) val = 0;
        s32 offset = i * 0x18;
        entry = ((Obj803E5260 *)self)->f74 + offset * 2;
        ((T_fn_800264C8_entry *)entry)->f14 = (val << 24) | (((T_fn_800264C8_entry *)entry)->f14 & 0xFFFFFF);
        entry = ((Obj803E5260 *)self)->f74 + offset * 2;
        ((T_fn_800264C8_entry *)entry)->f2C = ((T_fn_800264C8_entry *)entry)->f14;
    }
}

void fn_800265B4(void *arg0, s32 arg1, s32 arg2);

void fn_800265B4(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8036B194(s32, s32, s32, s32);
 M2C_UNK fn_8039E270(u32, u32);
 M2C_UNK fn_8039E28C(void*);
 M2C_UNK fn_8039E528(f32 *,void *);
 M2C_UNK fn_8039E750(void *, void *, void *);
 M2C_UNK fn_803A11D0(void *, void *, void *);
 extern const f32 lbl_80571010[1];
 u8 mtx[0x30];
 f32 v[4],rot[4],res[4];
 void *p;
 s32 h,type;
 u32 raw;
 h=((Obj803E5260_f24 *)((S800265B4 *)arg0)->f24)->f40;
 if(h) {
 type=((Obj803E5260_f8 *)((S800265B4 *)arg0)->f8)->f10->f18;
 if(type==1) fn_8039E270((unsigned long)mtx, (unsigned long)(((S800265B4 *)arg0)->f20));
 else if(type==2) fn_8039E270((unsigned long)mtx, (unsigned long)arg2);
 else fn_8039E28C(mtx);
 raw=((S800265B4 *)arg0)->f2C->f24;
 fn_8036B194(h, (long)mtx, (long)mtx, (long)(ABDA_SWAP32(raw)));
 fn_8039E528(rot,mtx);
 SetVec4_80031B38(v,SwapF32p_8004747C(&((S800265B4 *)arg0)->f2C->f38),SwapF32p_8004747C(&((S800265B4 *)arg0)->f2C->f3C),SwapF32p_8004747C(&((S800265B4 *)arg0)->f2C->f40),lbl_80571010[0]);
 fn_8039E750(res,mtx,v);
 fn_803A11D0((void *)arg1, (void *)rot, (void *)res);
 }
}

#pragma pop
void fn_800266FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800266FC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern T_lbl_805709A0 *lbl_805709A0;
    s32 fn_8035EB38(s32);
    void fn_8036ED9C(s32, s32, s32, f32 *, f32 *);
    void fn_80023640(s32, s32, s32, f32, f32);
    s32 fn_800241D8(void *);
    f32 x, y;
    
    s32 manager = lbl_805709A0->f28;
    fn_8036ED9C(manager, fn_8035EB38(lbl_805709A0->f24), arg1, &x, &y);
    
    x = x * (((Obj803E5260 *)arg0)->f64 / ((Obj803E5260 *)arg0)->f5C) + SwapF32p_8004747C(&((Obj803E5260 *)arg0)->f2C->f58);
    y = y * (((Obj803E5260 *)arg0)->f68 / ((Obj803E5260 *)arg0)->f60) + SwapF32p_8004747C(&((Obj803E5260 *)arg0)->f2C->f60);
    fn_80023640(fn_800241D8(((Obj803E5260 *)arg0)->f28), arg2, arg3, x, y);
}

void fn_800267E0(void *arg0, void *arg1, void *arg2);

void fn_800267E0(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_803A1240(void*,void*,void*);
    void fn_803A1100(s32, s32);
    void fn_803A12B0(void *, void *, f32);
    M2C_UNK fn_803A11D0(void *, void *, void *);
    f32 sp10[4];
    u32 spC;
    f32 sp8;

    fn_803A1240(sp10, arg2, arg1);
    fn_803A1100((s32) sp10, (s32) sp10);
    sp8 = ((S800265B4 *)arg0)->f2C->f54;
    spC = __lwbrx(&sp8, 0);
    fn_803A12B0(sp10, sp10, *(f32 *) &spC);
    fn_803A11D0(arg1, arg1, sp10);
}

void fn_80026868(void *arg0, s32 arg1, s32 arg2);

void fn_80026868(void *arg0, s32 arg1, s32 arg2) {
 f64 fn_80223EB0(f64);
 f64 fn_802240F0(f64);
 f32 fn_80381560(s32);
 M2C_UNK fn_8039EBFC(s32, void *, s32);
 M2C_UNK fn_803A11D0(void *, void *, void *);
 void fn_803A12B0(void *,void *,f32);
 extern const f32 lbl_80571008;
 extern const f32 lbl_80571010[1];
 f32 a[4],b[4];
 f32 t,first,ratio;
 s32 index,next;
 first=fn_80381560(((Obj803E5260 *)arg0)->f38);
 ratio=fn_80381560(((Obj803E5260 *)arg0)->f3C)/first;
 t=(f32)((Obj803E5260 *)arg0)->f3C-ratio*(f32)arg2;
 if(t<0.0f) { fn_8039EBFC(arg1,(void *)((Obj803E5260 *)arg0)->f84,0x10); return; }
 index=(s32)(f32)fn_802240F0(t);
 next=index+1;
 if(t<0.0f) t=t-(f32)fn_80223EB0(t);
 else t=t-(f32)fn_802240F0(t);
 fn_803A12B0(a,(u8 *)((Obj803E5260 *)arg0)->f84+index*16,lbl_80571010[0]-t);
 fn_803A12B0(b,(u8 *)((Obj803E5260 *)arg0)->f84+next*16,t);
 fn_803A11D0((void *)arg1, (void *)a, (void *)b);
}

void fn_800269C0(Obj803E5260 *arg0, s32 arg1, Vec4_8003EB0C *arg2) {
 void fn_8037ED84(void *, f32,f32,f32,f32,f32,f32,f32,f32,f32);
 extern const f32 lbl_80571008;
 Vec4_8003EB0C delta;
 s32 index, off;
 Vec4_8003EB0C *p;
 s32 i, count;
 if (arg1 == 0) {
 *(Vec4_8003EB0CWords *)&delta=*(Vec4_8003EB0CWords *)arg2;
 p=(Vec4_8003EB0C *)arg0->f84;
 count=arg0->f40;
 for (i=0,index=0,off=0;i<count;index+=4,off+=0x58,i++,p++) {
 p->x+=delta.x; p->y+=delta.y; p->z+=delta.z;
 if (arg0->f6C) {
 fn_8037ED84((u8 *)arg0->f7C+off,M2C_FIELD((u8 *)arg0->f8C,f32 *,index),p->x,p->y,p->z,0.0f,0.0f,0.0f,0.0f,0.0f);
 }
 }
 }
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* .data 0x803E5260-0x803E52A0 */
void *lbl_803E5260[16] = {
    0, 0, &fn_80024DD4, &fn_80024FE0,
    &fn_80025458, &fn_8002565C, &fn_80025660, &fn_80022C4C,
    &fn_80022D70, &fn_80025664, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_800269C0, &fn_800233D8, &fn_80021C54
};

} /* extern "C" */
