/* Functions from 0x800B065C to 0x800B1700, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC338.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800B0960: first parameter of fn_800B0960 */
#define S800B0960_MEMBERS \
    u8 p0[0x4]; \
    u32 *f4;
typedef struct S800B0960 { S800B0960_MEMBERS } S800B0960;
/* S800B098C: first parameter of fn_800B098C */
#define S800B098C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S800B098C { S800B098C_MEMBERS } S800B098C;
/* S800B111C: first parameter of fn_800B111C, fn_800B12AC (merged: same object) */
#define S800B111C_MEMBERS \
    u8 p0[0x1C]; \
    f32 f1C;
typedef struct S800B111C { S800B111C_MEMBERS } S800B111C;
#include "cls/Obj80438A40.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800B071C_arg1 T_fn_800B071C_arg1;
typedef struct T_fn_800B111C_end T_fn_800B111C_end;
typedef struct T_fn_800B111C_out T_fn_800B111C_out;
typedef struct T_fn_800B15F8_arg1 T_fn_800B15F8_arg1;
typedef struct T_fn_800B167C_arg1 T_fn_800B167C_arg1;
typedef struct T_fn_800B071C_base T_fn_800B071C_base;
#define T_fn_800B071C_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_fn_800B071C_arg1 { T_fn_800B071C_arg1_MEMBERS };
#define T_fn_800B111C_end_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800B111C_end { T_fn_800B111C_end_MEMBERS };
#define T_fn_800B111C_out_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800B111C_out { T_fn_800B111C_out_MEMBERS };
#define T_fn_800B15F8_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800B15F8_arg1 { T_fn_800B15F8_arg1_MEMBERS };
#define T_fn_800B167C_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800B167C_arg1 { T_fn_800B167C_arg1_MEMBERS };
#define T_fn_800B071C_base_MEMBERS \
    u32 f0;
struct T_fn_800B071C_base { T_fn_800B071C_base_MEMBERS };
extern const char lbl_803B91D8[];
extern void *lbl_803EC338[];

typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct DrawParams1034 { f32 x,y,z,w; u32 color; s32 a,b; } DrawParams1034;

M2C_UNK fn_8000D810(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

s32 fn_803718D8(void *);

s32 fn_800B065C(void *arg0) {
    s32 fn_803718D8(void *);
    u32 i;
    void *p;

    for (i = 0; i < ((u32)((Obj803EC338 *)arg0)->f14); i++) {
        p = ((void **)((Obj803EC338 *)arg0)->f18)[i];
        if (p != NULL && ((Obj80439350 *)p)->f90 == 0) {
            return 0;
        }
    }
    for (i = 0; i < ((u32)((Obj803EC338 *)arg0)->f44); i++) {
        p = ((void **)((Obj803EC338 *)arg0)->f48)[i];
        if (p != NULL && fn_803718D8(p) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
M2C_UNK fn_800B071C(Obj803EC338 *arg0, void *arg1) {
void *fn_800B09F4(void*,u32);
u32 count,x,i,n,zero;
u32 *base;
u32 *entry;
s8 *p;
u32 flags,flags2;
arg0->f0=(s32)arg1;
zero=0;
arg0->f4=zero;
if(arg1 && ((T_fn_800B071C_arg1 *)arg1)->f0==0x47545041){
flags=((T_fn_800B071C_arg1 *)arg1)->fC;
if((((s32)flags>>8)|(flags<<8))&0x100){
x=((T_fn_800B071C_arg1 *)arg1)->f8;
arg0->f4=(s32)arg1+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
} else {
x=((T_fn_800B071C_arg1 *)arg1)->f8;
arg0->f4=(s32)arg1+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
x=((T_fn_800B071C_base *)((void *)arg0->f4))->f0;
count=(x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
for(i=0,n=0;i<count;i++,n+=4){
base=((u32 *)arg0->f4);
entry=(u32*)((u8*)base+n);
x=entry[1];
entry[1]=(u32)base+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
}
flags2=((T_fn_800B071C_arg1 *)arg1)->fE;
if((((s32)flags2>>8)|(flags2<<8))&1){
for(i=0;i<count;i++){
p=(s8*)fn_800B09F4(arg0,i);
while(*p){(*p)--;p++;}
}
}
((T_fn_800B071C_arg1 *)arg1)->fC=1;
}
}
return (s32)arg0;
}
#pragma global_optimizer reset

u32 fn_800B0960(S800B0960 *arg0) {
    u32 *p = arg0->f4;
    u32 x;
    u32 result = 0;

    if (p != NULL) {
        x = *p;
        result = (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
    }
    return result;
}

s32 fn_800B098C(S800B098C *arg0, u32 arg1) {
    u32 fn_800B0960(S800B0960 *arg0);
    s32 temp_r4;
    s32 var_r31;
    u32 temp_r3;

    var_r31 = 0;
    temp_r3 = fn_800B0960((S800B0960 *)arg0);
    temp_r4 = arg0->f4;
    if ((temp_r4 != 0) && (arg1 < temp_r3)) {
        var_r31 = M2C_FIELD((temp_r4 + (arg1 * 4)), s32 *, 4);
    }
    return var_r31;
}

void *fn_800B09F4(void *arg0, u32 arg1) {

    void *def = (void *) lbl_803B91D8;
    u32 *p;
    u32 x;

    p = (u32 *) fn_800B098C((S800B098C *)arg0, arg1);
    if (p != NULL) {
        x = *p;
        return &p[((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000))) + 1];
    }
    return def;
}

s32 fn_800B0A58(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    u32 *p;
    u32 x;
    u32 *items;

    p = (u32 *) fn_800B098C((S800B098C *)arg0, arg1);
    if (p != NULL) {
        x = *p;
        items = p + 1;
        if (arg2 < (s32) ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
            x = items[arg2];
            arg3 = (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
        }
    }
    return arg3;
}

f32 fn_800B0ADC(void *arg0, u32 arg1, s32 arg2, f32 arg3) {
    u32 *p;
    u32 x;
    f32 *items;
    f32 v;
    u32 u;

    p = (u32 *) fn_800B098C((S800B098C *)arg0, arg1);
    if (p != NULL) {
        x = *p;
        items = (f32 *) (p + 1);
        if (arg2 < (s32) ((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)))) {
            v = items[arg2];
            u = __lwbrx(&v, 0);
            arg3 = *(f32 *) &u;
        }
    }
    return arg3;
}

s32 fn_800B0B68(u32 arg0,u32 arg1,f32 farg0) {
s32 fn_80381544(f32);
f32 fn_80381560(s32);
f32 fn_8039DFA8(s32);

s32 r,a,g,b,red,alpha,green,blue,angle;
f32 f,delta;
angle=fn_80381544(182.044449f*(90.0f*farg0));
red=(arg0>>16)&255;
f=fn_8039DFA8(angle);
delta=fn_80381560(((arg1>>16)&255)-red);
r=red+fn_80381544(delta*f);
angle=fn_80381544(182.044449f*(90.0f*farg0));
alpha=arg0>>24;
f=fn_8039DFA8(angle);
delta=fn_80381560((arg1>>24)-alpha);
a=alpha+fn_80381544(delta*f);
angle=fn_80381544(182.044449f*(90.0f*farg0));
green=(arg0>>8)&255;
f=fn_8039DFA8(angle);
delta=fn_80381560(((arg1>>8)&255)-green);
g=green+fn_80381544(delta*f);
angle=fn_80381544(182.044449f*(90.0f*farg0));
blue=arg0&255;
f=fn_8039DFA8(angle);
delta=fn_80381560((arg1&255)-blue);
b=blue+fn_80381544(delta*f);
return (b&255)|((g<<8)&0xFF00)|((a<<24)|((r<<16)&0xFF0000));
}

void fn_800B0CB4(Obj803EC338 *arg0,s32 arg1,s32 arg2) {

extern const f32 lbl_80571DAC;
extern const f32 lbl_80571DB0;
arg0->f4=0;
arg0->f8=0;
arg0->fC=0;
arg0->f10=lbl_803EC338;
arg0->f0=0x434C5547;
arg0->f14= (void *)(arg1);
arg0->f18= (void *)(arg2);
arg0->f24=1;
arg0->f28=0;
arg0->f2C=0;
M2C_FIELD(arg0,f32 *,0x20)=10.0f;
M2C_FIELD(arg0,f32 *,0x1c)=1.0f;
M2C_FIELD(arg0,f32 *,0x30)=0.0f;
M2C_FIELD(arg0,f32 *,0x34)=0.0f;
M2C_FIELD(arg0,f32 *,0x38)=lbl_80571DAC;
M2C_FIELD(arg0,f32 *,0x3c)=1.0f;
M2C_FIELD(arg0,f32 *,0x40)=0.0f;
M2C_FIELD(arg0,f32 *,0x44)=0.0f;
M2C_FIELD(arg0,f32 *,0x48)=lbl_80571DAC;
M2C_FIELD(arg0,f32 *,0x4c)=1.0f;
M2C_FIELD(arg0,f32 *,0x50)=0.0f;
M2C_FIELD(arg0,f32 *,0x54)=0.0f;
M2C_FIELD(arg0,f32 *,0x58)=lbl_80571DAC;
arg0->f5C=1.0f;
arg0->f60=2;
arg0->f64=1.0f;
arg0->f68=lbl_80571DB0;
arg0->f6C=1;
M2C_FIELD(arg0,f32 *,0x78)=0.0f;
M2C_FIELD(arg0,f32 *,0x74)=0.0f;
M2C_FIELD(arg0,f32 *,0x70)=0.0f;
M2C_FIELD(arg0,f32 *,0x7c)=1.0f;
arg0->f80=0.0f;
arg0->f84=0.0f;
arg0->f88=0.0f;
arg0->f8C=1.0f;
arg0->f90=0.0f;
arg0->f94=0.0f;
arg0->f98=0.0f;
arg0->f9C=1.0f;
arg0->fA0=2;
arg0->fA4=1.0f;
arg0->fA8=lbl_80571DB0;
arg0->fAC=1;
arg0->fB0=0x2AAA;
arg0->fB4=0x2AAA;
arg0->fB8=0x2AAA;
arg0->fBC=2;
arg0->fC0=1.0f;
arg0->fC4=lbl_80571DB0;
arg0->fC8=1;
arg0->fCC=0;
arg0->fD0=0;
arg0->fD4=0;
arg0->fD8=2;
arg0->fDC=1.0f;
arg0->fE0=lbl_80571DB0;
arg0->fE4=1;
arg0->fE8=0;
arg0->fEC=0;
arg0->fF4=0.0f;
arg0->fF8=1.0f;
arg0->fFC=0;
arg0->f108=0.0f;
arg0->f104=0.0f;
arg0->f100=0.0f;
arg0->f10C=1.0f;
arg0->f118=0.0f;
arg0->f114=0.0f;
arg0->f110=0.0f;
arg0->f11C=1.0f;
arg0->f120=0;
arg0->f124=0;
arg0->f130=0.0f;
arg0->f12C=0.0f;
arg0->f128=0.0f;
arg0->f134=1.0f;
arg0->f140=0;
arg0->f13C=0;
arg0->f138=0;
}

void *fn_800B0E2C(Obj803EC338 *arg0, s32 arg1) {

    extern u8 lbl_803DF4E0[];
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = ((Obj803DFE00V *)arg0->fE8);
        arg0->f10 = lbl_803EC338;
        if (child != NULL) {
            child->m803ABC68();
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800B0EC8(void *arg0) {
s32 fn_800B111C(S800B111C *,void*,void*,s32,void*,void*,f32);
s32 fn_800B12AC(S800B111C *,s32*,f32*,s32,s32,s32,f32);
void fn_800B13AC(Obj803EC338 *);
void fn_8035E7B8(s32,void*,void*,s32);
void fn_8036EBB0(s32,s32);
if (((s32)((Obj803EC338 *)arg0)->f14)) {
if (!((Obj803EC338 *)arg0)->f28) {
if (!((Obj803EC338 *)arg0)->fE8) {
if(!((Obj803EC338 *)arg0)->f6C) ((Obj803EC338 *)arg0)->f6C=fn_800B111C((S800B111C *)arg0, (void *)((u8*)arg0+48), (void *)((u8*)arg0+100), ((Obj803EC338 *)arg0)->f60, (void *)((u8*)arg0+64), (void *)((u8*)arg0+80), ((Obj803EC338 *)arg0)->f68);
if(!((Obj803EC338 *)arg0)->fAC) ((Obj803EC338 *)arg0)->fAC=fn_800B111C((S800B111C *)arg0, (void *)((u8*)arg0+112), (void *)((u8*)arg0+164), ((Obj803EC338 *)arg0)->fA0, (void *)((u8*)arg0+128), (void *)((u8*)arg0+144), ((Obj803EC338 *)arg0)->fA8);
if(!((Obj803EC338 *)arg0)->fC8) ((Obj803EC338 *)arg0)->fC8=fn_800B12AC((S800B111C *)arg0, (s32*)((u8*)arg0+176), (f32*)((u8*)arg0+192), ((Obj803EC338 *)arg0)->fBC, ((Obj803EC338 *)arg0)->fB4, ((Obj803EC338 *)arg0)->fB8, ((Obj803EC338 *)arg0)->fC4);
if(!((Obj803EC338 *)arg0)->fE4) ((Obj803EC338 *)arg0)->fE4=fn_800B12AC((S800B111C *)arg0, (s32*)((u8*)arg0+204), (f32*)((u8*)arg0+220), ((Obj803EC338 *)arg0)->fD8, ((Obj803EC338 *)arg0)->fD0, ((Obj803EC338 *)arg0)->fD4, ((Obj803EC338 *)arg0)->fE0);
} else fn_800B13AC((Obj803EC338 *)arg0);
}
if(((Obj803EC338 *)arg0)->f24) {
if(((Obj803EC338 *)arg0)->fE8) {
fn_8035E7B8(((s32)((Obj803EC338 *)arg0)->f14),(u8*)arg0+0x100,(u8*)arg0+0x110,((Obj803EC338 *)arg0)->f124);
fn_8036EBB0(((s32)((Obj803EC338 *)arg0)->f18),((Obj803EC338 *)arg0)->f120);
} else {
fn_8035E7B8(((s32)((Obj803EC338 *)arg0)->f14),(u8*)arg0+0x30,(u8*)arg0+0x70,((Obj803EC338 *)arg0)->fCC);
fn_8036EBB0(((s32)((Obj803EC338 *)arg0)->f18),((Obj803EC338 *)arg0)->fB0);
}
}
}
}

void fn_800B1034(Obj803EC338 *arg0){
extern void *lbl_805709A0;

s32 fn_80362950(void *);
s32 fn_80362980(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8036DAF8(void *,s32);
DrawParams1034 p;
void *m;
if(((s32)arg0->f2C)){
p.x=M2C_FIELD(arg0,f32*,0x20);p.y=p.x;p.z=p.x;
p.w=1.0f;
p.color=-1;p.a=10;p.b=10;
if(fn_80362950(lbl_805709A0)){
m=(void*)fn_80362980(lbl_805709A0);fn_8039E338(m,m,(u8*)arg0+0x70);
fn_8036DAF8(&p,0);fn_80362968(lbl_805709A0);
}
if(!arg0->f24){
p.color=0xFF0000FF;
if(fn_80362950(lbl_805709A0)){
m=(void*)fn_80362980(lbl_805709A0);fn_8039E338(m,m,(u8*)arg0+0x30);
fn_8036DAF8(&p,0);fn_80362968(lbl_805709A0);
}
}
}
}

typedef struct Vec4B111CWords { u32 w[sizeof(Vec4B111C) / 4]; } Vec4B111CWords; /* Vec4B111C as words: C++ would copy it member by member */
s32 fn_800B111C(S800B111C *self,void *out,void *progress,s32 mode,void *start,void *end,f32 speed) {
 void fn_803A1308(void *,void *,void *,f32);
 void fn_803A1240(void *,void *,void *);
 void fn_803A12B0(void *,void *,f32);
 void fn_803A11D0(void *,void *,void *);
 
 Vec4B111C result,scaled,delta,tmpDelta,tmpScaled,tmpResult;
 f32 t,ease;
 s32 done=0;
 *(f32 *)progress=speed*self->f1C+*(f32 *)progress;
 if(*(f32 *)progress>1.0f) {*(f32 *)progress=1.0f;done=1;}
 switch(mode) {
 default: {
 f32 w,z,y,x;
 y=((T_fn_800B111C_end *)end)->f4;z=((T_fn_800B111C_end *)end)->f8;w=((T_fn_800B111C_end *)end)->fC;x=((T_fn_800B111C_end *)end)->f0;
 ((T_fn_800B111C_out *)out)->f0=x;((T_fn_800B111C_out *)out)->f4=y;((T_fn_800B111C_out *)out)->f8=z;((T_fn_800B111C_out *)out)->fC=w;
 *(f32 *)progress=1.0f;
 done=1;break;
 }
 case 1: fn_803A1308(out,start,end,*(f32 *)progress);break;
 case 2:
 t=1.0f-*(f32 *)progress;
 ease=1.0f-t*t;
 fn_803A1240(&tmpDelta,end,start);
 *(Vec4B111CWords *)&delta = *(Vec4B111CWords *)&tmpDelta;
 fn_803A12B0(&tmpScaled,&delta,ease);
 *(Vec4B111CWords *)&scaled = *(Vec4B111CWords *)&tmpScaled;
 fn_803A11D0(&tmpResult,start,&scaled);
 *(Vec4B111CWords *)&result = *(Vec4B111CWords *)&tmpResult;
 {f32 w,z,y,x;
 x=result.x;y=result.y;z=result.z;w=result.w;
 ((T_fn_800B111C_out *)out)->f0=x;((T_fn_800B111C_out *)out)->f4=y;((T_fn_800B111C_out *)out)->f8=z;((T_fn_800B111C_out *)out)->fC=w;
 }
 break;
 }
 return done;
}

s32 fn_800B12AC(S800B111C *arg0,s32 *out,f32 *t,s32 mode,s32 start,s32 end,f32 delta){
 s32 fn_80381544(f32);
 f32 fn_80381560(s32);
 
 s32 done=0;
 u16 a,b;
 *t=delta*arg0->f1C+*t;
 if(*t>1.0f){*t=1.0f;done=1;}
 switch(mode){
 default:*out=end;done=1;*t=1.0f;break;
 case 1:{
 f32 f;
 start=(u16)start;b=end; /* hack: the second definition keeps this value its own variable web (register allocation); no natural form found */
 f=*t;
 *out=(s16)((s16)start+(s16)fn_80381544(f*fn_80381560((s16)b-(s16)start)));
 break;
 }
 case 2:{
 f32 f=1.0f-*t;
 f=1.0f-f*f;
 *out=start+fn_80381544(f*fn_80381560(end-start));
 break;
 }
 }
 return done;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800B13AC(Obj803EC338 *arg0) {
    void fn_800B14F4(Obj803EC338 *);
    M2C_UNK fn_8035E844(s32, void *);
    M2C_UNK fn_8035E898(s32, void *);
    s32 fn_8035E8D8(s32);
    M2C_UNK fn_8035EB68(s32, s32);
    M2C_UNK fn_8035EC28(s32, s32);
    M2C_UNK fn_8035F110(s32, f32);
    f32 fn_8035F120(s32);
    s32 fn_8036EC20(s32);

    if (arg0->fE8 != 0) {
        fn_8035F110(arg0->fE8, arg0->fF4);
        if (arg0->fF0 != 0) {
            fn_8035EC28(((s32)arg0->f14), arg0->fE8);
        } else {
            fn_8035EB68(((s32)arg0->f14), arg0->fE8);
        }
        fn_8035E844(((s32)arg0->f14), (u8 *)arg0 + 0x100);
        fn_8035E898(((s32)arg0->f14), (u8 *)arg0 + 0x110);
        arg0->f124 = fn_8035E8D8(((s32)arg0->f14));
        arg0->f120 = fn_8036EC20(((s32)arg0->f18));
        arg0->fF4 += arg0->fF8;
        if (arg0->fFC < 0) {
            if (arg0->fF4 >= fn_8035F120(arg0->fE8)) {
                arg0->fF4 -= fn_8035F120(arg0->fE8);
            }
        } else if (arg0->fFC == 0) {
            if (arg0->fF4 > fn_8035F120(arg0->fE8) - 1.0f) {
                fn_800B14F4(arg0);
            }
        } else {
            if (arg0->fF4 >= fn_8035F120(arg0->fE8)) {
                arg0->fF4 -= fn_8035F120(arg0->fE8);
                arg0->fFC--;
            }
        }
    }
}
#pragma global_optimizer reset
void fn_800B14F4(Obj803EC338 *arg0) {

f32 temp_f1,temp_f2,temp_f3,temp_f4,temp_f5,temp_f6,temp_f7,temp_f8;
if(((Obj803DFE00V *)arg0->fE8)) {
((Obj803DFE00V *)arg0->fE8)->m803ABC68();
arg0->fE8=0;
}
if(arg0->fEC) {
arg0->fEC=0;
temp_f8=arg0->f100;
temp_f7=arg0->f104;
temp_f6=arg0->f108;
temp_f5=arg0->f10C;
temp_f4=arg0->f110;
temp_f3=arg0->f114;
temp_f2=arg0->f118;
temp_f1=arg0->f11C;
M2C_FIELD(arg0,f32 *,0x50)=temp_f8;
M2C_FIELD(arg0,f32 *,0x54)=temp_f7;
M2C_FIELD(arg0,f32 *,0x58)=temp_f6;
arg0->f5C=temp_f5;
M2C_FIELD(arg0,f32 *,0x30)=temp_f8;
M2C_FIELD(arg0,f32 *,0x34)=temp_f7;
M2C_FIELD(arg0,f32 *,0x38)=temp_f6;
M2C_FIELD(arg0,f32 *,0x3c)=temp_f5;
arg0->f90=temp_f4;
arg0->f94=temp_f3;
arg0->f98=temp_f2;
arg0->f9C=temp_f1;
M2C_FIELD(arg0,f32 *,0x70)=temp_f4;
M2C_FIELD(arg0,f32 *,0x74)=temp_f3;
M2C_FIELD(arg0,f32 *,0x78)=temp_f2;
M2C_FIELD(arg0,f32 *,0x7c)=temp_f1;
arg0->fB0=arg0->fB8=arg0->f120;
arg0->fCC=arg0->fD4=arg0->f124;
arg0->fDC=1.0f;
arg0->fC0=1.0f;
arg0->fA4=1.0f;
arg0->f64=1.0f;
arg0->fE4=1;
arg0->fC8=1;
arg0->fAC=1;
arg0->f6C=1;
}
}

void fn_800B15F8(Obj803EC338 *arg0, const void *arg1) {
    if ((M2C_FIELD(arg0, f32 *, 0x50) != ((T_fn_800B15F8_arg1 *)arg1)->f0) || (M2C_FIELD(arg0, f32 *, 0x54) != ((T_fn_800B15F8_arg1 *)arg1)->f4) || (M2C_FIELD(arg0, f32 *, 0x58) != ((T_fn_800B15F8_arg1 *)arg1)->f8)) {
        f32 k, h, g, f, e, d, c, b, a;
        a = M2C_FIELD(arg0, f32 *, 0x30);
        b = M2C_FIELD(arg0, f32 *, 0x34);
        c = M2C_FIELD(arg0, f32 *, 0x38);
        d = M2C_FIELD(arg0, f32 *, 0x3C);
        e = ((T_fn_800B15F8_arg1 *)arg1)->f0;
        f = ((T_fn_800B15F8_arg1 *)arg1)->f4;
        g = ((T_fn_800B15F8_arg1 *)arg1)->f8;
        h = ((T_fn_800B15F8_arg1 *)arg1)->fC;
        k = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x40) = a;
        M2C_FIELD(arg0, f32 *, 0x44) = b;
        M2C_FIELD(arg0, f32 *, 0x48) = c;
        M2C_FIELD(arg0, f32 *, 0x4C) = d;
        M2C_FIELD(arg0, f32 *, 0x50) = e;
        M2C_FIELD(arg0, f32 *, 0x54) = f;
        M2C_FIELD(arg0, f32 *, 0x58) = g;
        arg0->f5C = h;
        arg0->f64 = k;
        arg0->f6C = 0;
    }
}

void fn_800B167C(Obj803EC338 *arg0, const void *arg1) {
    if ((arg0->f90 != ((T_fn_800B167C_arg1 *)arg1)->f0) || (arg0->f94 != ((T_fn_800B167C_arg1 *)arg1)->f4) || (arg0->f98 != ((T_fn_800B167C_arg1 *)arg1)->f8)) {
        f32 k, h, g, f, e, d, c, b, a;
        a = M2C_FIELD(arg0, f32 *, 0x70);
        b = M2C_FIELD(arg0, f32 *, 0x74);
        c = M2C_FIELD(arg0, f32 *, 0x78);
        d = M2C_FIELD(arg0, f32 *, 0x7C);
        e = ((T_fn_800B167C_arg1 *)arg1)->f0;
        f = ((T_fn_800B167C_arg1 *)arg1)->f4;
        g = ((T_fn_800B167C_arg1 *)arg1)->f8;
        h = ((T_fn_800B167C_arg1 *)arg1)->fC;
        k = 0.0f;
        arg0->f80 = a;
        arg0->f84 = b;
        arg0->f88 = c;
        arg0->f8C = d;
        arg0->f90 = e;
        arg0->f94 = f;
        arg0->f98 = g;
        arg0->f9C = h;
        arg0->fA4 = k;
        arg0->fAC = 0;
    }
}

M2C_UNK fn_80362980(void *);

extern u8 lbl_803EC7C0[];

extern const f32 lbl_80571DAC = 200.0f;
extern const f32 lbl_80571DB0 = 0.2f;

/* .data 803EC338-803EC348 */
void *lbl_803EC338[4] = {
    0, 0, &fn_800B0E2C, 0
};

/* .rodata 803B91D8-803B91E0 */
extern const char lbl_803B91D8[8] = "";

} /* extern "C" */
