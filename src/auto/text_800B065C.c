/* Functions from 0x800B065C to 0x800B1700, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const char lbl_803B91D8[];
extern void *lbl_803EC338[];
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct VObj10_800B14F4 {
    u8 pad[0x10];
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
};

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

typedef struct Vec4B111C { f32 x, y, z, w; } Vec4B111C;

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct DrawParams1034 { f32 x,y,z,w; u32 color; s32 a,b; } DrawParams1034;

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" 

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

struct VChild {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
};

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
extern "C" static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

extern "C" s32 fn_803718D8(void *);

void *fn_8000D760(s32);

extern "C" u8 lbl_803EC1D8[];

#pragma cplusplus reset

s32 fn_800B065C(void *arg0) {
    s32 fn_803718D8(void *);
    u32 i;
    void *p;

    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x14); i++) {
        p = M2C_FIELD(arg0, void ***, 0x18)[i];
        if (p != NULL && M2C_FIELD(p, s32 *, 0x90) == 0) {
            return 0;
        }
    }
    for (i = 0; i < M2C_FIELD(arg0, u32 *, 0x44); i++) {
        p = M2C_FIELD(arg0, void ***, 0x48)[i];
        if (p != NULL && fn_803718D8(p) == 0) {
            return 0;
        }
    }
    return 1;
}

#pragma global_optimizer off
M2C_UNK fn_800B071C(void *arg0, void *arg1);
M2C_UNK fn_800B071C(void *arg0, void *arg1) {
void *fn_800B09F4(void*,u32);
u32 count,x,i,n,zero;
u32 *base;
u32 *entry;
s8 *p;
u32 flags,flags2;
M2C_FIELD(arg0,s32*,0)=(s32)arg1;
zero=0;
M2C_FIELD(arg0,s32*,4)=zero;
if(arg1 && M2C_FIELD(arg1,u32*,0)==0x47545041){
flags=M2C_FIELD(arg1,u16*,0xC);
if((((s32)flags>>8)|(flags<<8))&0x100){
x=M2C_FIELD(arg1,u32*,8);
M2C_FIELD(arg0,s32*,4)=(s32)arg1+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
} else {
x=M2C_FIELD(arg1,u32*,8);
M2C_FIELD(arg0,s32*,4)=(s32)arg1+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
x=M2C_FIELD(M2C_FIELD(arg0,void**,4),u32*,0);
count=(x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
for(i=0,n=0;i<count;i++,n+=4){
base=M2C_FIELD(arg0,u32**,4);
entry=(u32*)((u8*)base+n);
x=entry[1];
entry[1]=(u32)base+((x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)));
}
flags2=M2C_FIELD(arg1,u16*,0xE);
if((((s32)flags2>>8)|(flags2<<8))&1){
for(i=0;i<count;i++){
p=(s8*)fn_800B09F4(arg0,i);
while(*p){(*p)--;p++;}
}
}
M2C_FIELD(arg1,u16*,0xC)=1;
}
}
return (s32)arg0;
}
#pragma global_optimizer reset

u32 fn_800B0960(void *arg0) {
    u32 *p = M2C_FIELD(arg0, u32 **, 4);
    u32 x;
    u32 result = 0;

    if (p != NULL) {
        x = *p;
        result = (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000));
    }
    return result;
}

s32 fn_800B098C(void *arg0, u32 arg1) {
    u32 fn_800B0960();
    s32 temp_r4;
    s32 var_r31;
    u32 temp_r3;

    var_r31 = 0;
    temp_r3 = fn_800B0960();
    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if ((temp_r4 != 0) && (arg1 < temp_r3)) {
        var_r31 = M2C_FIELD((temp_r4 + (arg1 * 4)), s32 *, 4);
    }
    return var_r31;
}

void * fn_800B09F4(void *arg0, u32 arg1);
void *fn_800B09F4(void *arg0, u32 arg1) {

    void *def = (void *) lbl_803B91D8;
    u32 *p;
    u32 x;

    p = (u32 *) fn_800B098C(arg0, arg1);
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

    p = (u32 *) fn_800B098C(arg0, arg1);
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

    p = (u32 *) fn_800B098C(arg0, arg1);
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

void fn_800B0CB4(void *arg0,s32 arg1,s32 arg2) {

extern const f32 lbl_80571DA8, lbl_80571DAC, lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0x4)=0;
M2C_FIELD(arg0,s32 *,0x8)=0;
M2C_FIELD(arg0,s32 *,0xc)=0;
M2C_FIELD(arg0,void * *,0x10)=lbl_803EC338;
M2C_FIELD(arg0,s32 *,0x0)=0x434C5547;
M2C_FIELD(arg0,s32 *,0x14)=arg1;
M2C_FIELD(arg0,s32 *,0x18)=arg2;
M2C_FIELD(arg0,s32 *,0x24)=1;
M2C_FIELD(arg0,s32 *,0x28)=0;
M2C_FIELD(arg0,s32 *,0x2c)=0;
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
M2C_FIELD(arg0,f32 *,0x5c)=1.0f;
M2C_FIELD(arg0,s32 *,0x60)=2;
M2C_FIELD(arg0,f32 *,0x64)=1.0f;
M2C_FIELD(arg0,f32 *,0x68)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0x6c)=1;
M2C_FIELD(arg0,f32 *,0x78)=0.0f;
M2C_FIELD(arg0,f32 *,0x74)=0.0f;
M2C_FIELD(arg0,f32 *,0x70)=0.0f;
M2C_FIELD(arg0,f32 *,0x7c)=1.0f;
M2C_FIELD(arg0,f32 *,0x80)=0.0f;
M2C_FIELD(arg0,f32 *,0x84)=0.0f;
M2C_FIELD(arg0,f32 *,0x88)=0.0f;
M2C_FIELD(arg0,f32 *,0x8c)=1.0f;
M2C_FIELD(arg0,f32 *,0x90)=0.0f;
M2C_FIELD(arg0,f32 *,0x94)=0.0f;
M2C_FIELD(arg0,f32 *,0x98)=0.0f;
M2C_FIELD(arg0,f32 *,0x9c)=1.0f;
M2C_FIELD(arg0,s32 *,0xa0)=2;
M2C_FIELD(arg0,f32 *,0xa4)=1.0f;
M2C_FIELD(arg0,f32 *,0xa8)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0xac)=1;
M2C_FIELD(arg0,s32 *,0xb0)=0x2AAA;
M2C_FIELD(arg0,s32 *,0xb4)=0x2AAA;
M2C_FIELD(arg0,s32 *,0xb8)=0x2AAA;
M2C_FIELD(arg0,s32 *,0xbc)=2;
M2C_FIELD(arg0,f32 *,0xc0)=1.0f;
M2C_FIELD(arg0,f32 *,0xc4)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0xc8)=1;
M2C_FIELD(arg0,s32 *,0xcc)=0;
M2C_FIELD(arg0,s32 *,0xd0)=0;
M2C_FIELD(arg0,s32 *,0xd4)=0;
M2C_FIELD(arg0,s32 *,0xd8)=2;
M2C_FIELD(arg0,f32 *,0xdc)=1.0f;
M2C_FIELD(arg0,f32 *,0xe0)=lbl_80571DB0;
M2C_FIELD(arg0,s32 *,0xe4)=1;
M2C_FIELD(arg0,s32 *,0xe8)=0;
M2C_FIELD(arg0,s32 *,0xec)=0;
M2C_FIELD(arg0,f32 *,0xf4)=0.0f;
M2C_FIELD(arg0,f32 *,0xf8)=1.0f;
M2C_FIELD(arg0,s32 *,0xfc)=0;
M2C_FIELD(arg0,f32 *,0x108)=0.0f;
M2C_FIELD(arg0,f32 *,0x104)=0.0f;
M2C_FIELD(arg0,f32 *,0x100)=0.0f;
M2C_FIELD(arg0,f32 *,0x10c)=1.0f;
M2C_FIELD(arg0,f32 *,0x118)=0.0f;
M2C_FIELD(arg0,f32 *,0x114)=0.0f;
M2C_FIELD(arg0,f32 *,0x110)=0.0f;
M2C_FIELD(arg0,f32 *,0x11c)=1.0f;
M2C_FIELD(arg0,s32 *,0x120)=0;
M2C_FIELD(arg0,s32 *,0x124)=0;
M2C_FIELD(arg0,f32 *,0x130)=0.0f;
M2C_FIELD(arg0,f32 *,0x12c)=0.0f;
M2C_FIELD(arg0,f32 *,0x128)=0.0f;
M2C_FIELD(arg0,f32 *,0x134)=1.0f;
M2C_FIELD(arg0,s32 *,0x140)=0;
M2C_FIELD(arg0,s32 *,0x13c)=0;
M2C_FIELD(arg0,s32 *,0x138)=0;
}

#pragma cplusplus on
extern "C" void *fn_800B0E2C(void *arg0, s32 arg1) {

    extern u8 lbl_803DF4E0[];
    VChild *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, VChild **, 0xE8);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EC338;
        if (child != NULL) {
            child->v03();
        }
        if (arg0 != NULL) {
            M2C_FIELD(arg0, u8 **, 0x10) = lbl_803DF4E0;
            M2C_FIELD(arg0, s32 *, 0) = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus reset

void fn_800B0EC8(void *arg0) {
s32 fn_800B111C(void*,void*,void*,s32,void*,void*,f32);
s32 fn_800B12AC(void*,s32*,f32*,s32,s32,s32,f32);
void fn_800B13AC(void*);
void fn_8035E7B8(s32,void*,void*,s32);
void fn_8036EBB0(s32,s32);
if (M2C_FIELD(arg0,s32*,0x14)) {
if (!M2C_FIELD(arg0,s32*,0x28)) {
if (!M2C_FIELD(arg0,s32*,0xE8)) {
if(!M2C_FIELD(arg0,s32*,108)) M2C_FIELD(arg0,s32*,108)=fn_800B111C(arg0,(u8*)arg0+48,(u8*)arg0+100,M2C_FIELD(arg0,s32*,96),(u8*)arg0+64,(u8*)arg0+80,M2C_FIELD(arg0,f32*,104));
if(!M2C_FIELD(arg0,s32*,172)) M2C_FIELD(arg0,s32*,172)=fn_800B111C(arg0,(u8*)arg0+112,(u8*)arg0+164,M2C_FIELD(arg0,s32*,160),(u8*)arg0+128,(u8*)arg0+144,M2C_FIELD(arg0,f32*,168));
if(!M2C_FIELD(arg0,s32*,200)) M2C_FIELD(arg0,s32*,200)=fn_800B12AC(arg0,(s32*)((u8*)arg0+176),(f32*)((u8*)arg0+192),M2C_FIELD(arg0,s32*,188),M2C_FIELD(arg0,s32*,180),M2C_FIELD(arg0,s32*,184),M2C_FIELD(arg0,f32*,196));
if(!M2C_FIELD(arg0,s32*,228)) M2C_FIELD(arg0,s32*,228)=fn_800B12AC(arg0,(s32*)((u8*)arg0+204),(f32*)((u8*)arg0+220),M2C_FIELD(arg0,s32*,216),M2C_FIELD(arg0,s32*,208),M2C_FIELD(arg0,s32*,212),M2C_FIELD(arg0,f32*,224));
} else fn_800B13AC(arg0);
}
if(M2C_FIELD(arg0,s32*,0x24)) {
if(M2C_FIELD(arg0,s32*,0xE8)) {
fn_8035E7B8(M2C_FIELD(arg0,s32*,0x14),(u8*)arg0+0x100,(u8*)arg0+0x110,M2C_FIELD(arg0,s32*,0x124));
fn_8036EBB0(M2C_FIELD(arg0,s32*,0x18),M2C_FIELD(arg0,s32*,0x120));
} else {
fn_8035E7B8(M2C_FIELD(arg0,s32*,0x14),(u8*)arg0+0x30,(u8*)arg0+0x70,M2C_FIELD(arg0,s32*,0xCC));
fn_8036EBB0(M2C_FIELD(arg0,s32*,0x18),M2C_FIELD(arg0,s32*,0xB0));
}
}
}
}

void fn_800B1034(void *arg0){
extern void *lbl_805709A0;

s32 fn_80362950(void *);
s32 fn_80362980(void *);
M2C_UNK fn_80362968(void *);
M2C_UNK fn_8039E338(void *,void *,void *);
M2C_UNK fn_8036DAF8(void *,s32);
DrawParams1034 p;
void *m;
if(M2C_FIELD(arg0,s32*,0x2C)){
p.x=M2C_FIELD(arg0,f32*,0x20);p.y=p.x;p.z=p.x;
p.w=1.0f;
p.color=-1;p.a=10;p.b=10;
if(fn_80362950(lbl_805709A0)){
m=(void*)fn_80362980(lbl_805709A0);fn_8039E338(m,m,(u8*)arg0+0x70);
fn_8036DAF8(&p,0);fn_80362968(lbl_805709A0);
}
if(!M2C_FIELD(arg0,s32*,0x24)){
p.color=0xFF0000FF;
if(fn_80362950(lbl_805709A0)){
m=(void*)fn_80362980(lbl_805709A0);fn_8039E338(m,m,(u8*)arg0+0x30);
fn_8036DAF8(&p,0);fn_80362968(lbl_805709A0);
}
}
}
}

s32 fn_800B111C(void *self,void *out,void *progress,s32 mode,void *start,void *end,f32 speed);
s32 fn_800B111C(void *self,void *out,void *progress,s32 mode,void *start,void *end,f32 speed) {
 void fn_803A1308(void *,void *,void *,f32);
 void fn_803A1240(void *,void *,void *);
 void fn_803A12B0(void *,void *,f32);
 void fn_803A11D0(void *,void *,void *);
 
 Vec4B111C result,scaled,delta,tmpDelta,tmpScaled,tmpResult;
 f32 t,ease;
 s32 done=0;
 *(f32 *)progress=speed*M2C_FIELD(self,f32 *,0x1c)+*(f32 *)progress;
 if(*(f32 *)progress>1.0f) {*(f32 *)progress=1.0f;done=1;}
 switch(mode) {
 default: {
 f32 w,z,y,x;
 y=M2C_FIELD(end,f32 *,4);z=M2C_FIELD(end,f32 *,8);w=M2C_FIELD(end,f32 *,12);x=M2C_FIELD(end,f32 *,0);
 M2C_FIELD(out,f32 *,0)=x;M2C_FIELD(out,f32 *,4)=y;M2C_FIELD(out,f32 *,8)=z;M2C_FIELD(out,f32 *,12)=w;
 *(f32 *)progress=1.0f;
 done=1;break;
 }
 case 1: fn_803A1308(out,start,end,*(f32 *)progress);break;
 case 2:
 t=1.0f-*(f32 *)progress;
 ease=1.0f-t*t;
 fn_803A1240(&tmpDelta,end,start);
 delta=tmpDelta;
 fn_803A12B0(&tmpScaled,&delta,ease);
 scaled=tmpScaled;
 fn_803A11D0(&tmpResult,start,&scaled);
 result=tmpResult;
 {f32 w,z,y,x;
 x=result.x;y=result.y;z=result.z;w=result.w;
 M2C_FIELD(out,f32 *,0)=x;M2C_FIELD(out,f32 *,4)=y;M2C_FIELD(out,f32 *,8)=z;M2C_FIELD(out,f32 *,12)=w;
 }
 break;
 }
 return done;
}

s32 fn_800B12AC(void *arg0,s32 *out,f32 *t,s32 mode,s32 start,s32 end,f32 delta);
s32 fn_800B12AC(void *arg0,s32 *out,f32 *t,s32 mode,s32 start,s32 end,f32 delta){
 s32 fn_80381544(f32);
 f32 fn_80381560(s32);
 
 s32 done=0;
 u16 a,b;
 *t=delta*M2C_FIELD(arg0,f32 *,0x1c)+*t;
 if(*t>1.0f){*t=1.0f;done=1;}
 switch(mode){
 default:*out=end;done=1;*t=1.0f;break;
 case 1:{
 f32 f;
 start=(u16)start;b=end;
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

#pragma global_optimizer off
void fn_800B13AC(void *arg0);
void fn_800B13AC(void *arg0) {
    void fn_800B14F4(void *);
    M2C_UNK fn_8035E844(s32, void *);
    M2C_UNK fn_8035E898(s32, void *);
    s32 fn_8035E8D8(s32);
    M2C_UNK fn_8035EB68(s32, s32);
    M2C_UNK fn_8035EC28(s32, s32);
    M2C_UNK fn_8035F110(s32, f32);
    f32 fn_8035F120(s32);
    s32 fn_8036EC20(s32);

    if (M2C_FIELD(arg0, s32 *, 0xE8) != 0) {
        fn_8035F110(M2C_FIELD(arg0, s32 *, 0xE8), M2C_FIELD(arg0, f32 *, 0xF4));
        if (M2C_FIELD(arg0, s32 *, 0xF0) != 0) {
            fn_8035EC28(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xE8));
        } else {
            fn_8035EB68(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0xE8));
        }
        fn_8035E844(M2C_FIELD(arg0, s32 *, 0x14), (u8 *)arg0 + 0x100);
        fn_8035E898(M2C_FIELD(arg0, s32 *, 0x14), (u8 *)arg0 + 0x110);
        M2C_FIELD(arg0, s32 *, 0x124) = fn_8035E8D8(M2C_FIELD(arg0, s32 *, 0x14));
        M2C_FIELD(arg0, s32 *, 0x120) = fn_8036EC20(M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, f32 *, 0xF4) += M2C_FIELD(arg0, f32 *, 0xF8);
        if (M2C_FIELD(arg0, s32 *, 0xFC) < 0) {
            if (M2C_FIELD(arg0, f32 *, 0xF4) >= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8))) {
                M2C_FIELD(arg0, f32 *, 0xF4) -= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8));
            }
        } else if (M2C_FIELD(arg0, s32 *, 0xFC) == 0) {
            if (M2C_FIELD(arg0, f32 *, 0xF4) > fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8)) - 1.0f) {
                fn_800B14F4(arg0);
            }
        } else {
            if (M2C_FIELD(arg0, f32 *, 0xF4) >= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8))) {
                M2C_FIELD(arg0, f32 *, 0xF4) -= fn_8035F120(M2C_FIELD(arg0, s32 *, 0xE8));
                M2C_FIELD(arg0, s32 *, 0xFC)--;
            }
        }
    }
}
#pragma global_optimizer reset
#pragma cplusplus on
extern "C" void fn_800B14F4(void *arg0) {

f32 temp_f1,temp_f2,temp_f3,temp_f4,temp_f5,temp_f6,temp_f7,temp_f8;
if(M2C_FIELD(arg0,VObj10_800B14F4 **,0xE8)) {
M2C_FIELD(arg0,VObj10_800B14F4 **,0xE8)->v14();
M2C_FIELD(arg0,void **,0xE8)=0;
}
if(M2C_FIELD(arg0,s32 *,0xEC)) {
M2C_FIELD(arg0,s32 *,0xEC)=0;
temp_f8=M2C_FIELD(arg0,f32 *,0x100);
temp_f7=M2C_FIELD(arg0,f32 *,0x104);
temp_f6=M2C_FIELD(arg0,f32 *,0x108);
temp_f5=M2C_FIELD(arg0,f32 *,0x10c);
temp_f4=M2C_FIELD(arg0,f32 *,0x110);
temp_f3=M2C_FIELD(arg0,f32 *,0x114);
temp_f2=M2C_FIELD(arg0,f32 *,0x118);
temp_f1=M2C_FIELD(arg0,f32 *,0x11c);
M2C_FIELD(arg0,f32 *,0x50)=temp_f8;
M2C_FIELD(arg0,f32 *,0x54)=temp_f7;
M2C_FIELD(arg0,f32 *,0x58)=temp_f6;
M2C_FIELD(arg0,f32 *,0x5c)=temp_f5;
M2C_FIELD(arg0,f32 *,0x30)=temp_f8;
M2C_FIELD(arg0,f32 *,0x34)=temp_f7;
M2C_FIELD(arg0,f32 *,0x38)=temp_f6;
M2C_FIELD(arg0,f32 *,0x3c)=temp_f5;
M2C_FIELD(arg0,f32 *,0x90)=temp_f4;
M2C_FIELD(arg0,f32 *,0x94)=temp_f3;
M2C_FIELD(arg0,f32 *,0x98)=temp_f2;
M2C_FIELD(arg0,f32 *,0x9c)=temp_f1;
M2C_FIELD(arg0,f32 *,0x70)=temp_f4;
M2C_FIELD(arg0,f32 *,0x74)=temp_f3;
M2C_FIELD(arg0,f32 *,0x78)=temp_f2;
M2C_FIELD(arg0,f32 *,0x7c)=temp_f1;
M2C_FIELD(arg0,s32 *,0xb0)=M2C_FIELD(arg0,s32 *,0xb8)=M2C_FIELD(arg0,s32 *,0x120);
M2C_FIELD(arg0,s32 *,0xcc)=M2C_FIELD(arg0,s32 *,0xd4)=M2C_FIELD(arg0,s32 *,0x124);
M2C_FIELD(arg0,f32 *,0xdc)=1.0f;
M2C_FIELD(arg0,f32 *,0xc0)=1.0f;
M2C_FIELD(arg0,f32 *,0xa4)=1.0f;
M2C_FIELD(arg0,f32 *,0x64)=1.0f;
M2C_FIELD(arg0,s32 *,0xe4)=1;
M2C_FIELD(arg0,s32 *,0xc8)=1;
M2C_FIELD(arg0,s32 *,0xac)=1;
M2C_FIELD(arg0,s32 *,0x6c)=1;
}
}
#pragma cplusplus reset

void fn_800B15F8(void *arg0, const void *arg1) {
    if ((M2C_FIELD(arg0, f32 *, 0x50) != M2C_FIELD(arg1, f32 *, 0)) || (M2C_FIELD(arg0, f32 *, 0x54) != M2C_FIELD(arg1, f32 *, 4)) || (M2C_FIELD(arg0, f32 *, 0x58) != M2C_FIELD(arg1, f32 *, 8))) {
        f32 k, h, g, f, e, d, c, b, a;
        a = M2C_FIELD(arg0, f32 *, 0x30);
        b = M2C_FIELD(arg0, f32 *, 0x34);
        c = M2C_FIELD(arg0, f32 *, 0x38);
        d = M2C_FIELD(arg0, f32 *, 0x3C);
        e = M2C_FIELD(arg1, f32 *, 0);
        f = M2C_FIELD(arg1, f32 *, 4);
        g = M2C_FIELD(arg1, f32 *, 8);
        h = M2C_FIELD(arg1, f32 *, 0xC);
        k = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x40) = a;
        M2C_FIELD(arg0, f32 *, 0x44) = b;
        M2C_FIELD(arg0, f32 *, 0x48) = c;
        M2C_FIELD(arg0, f32 *, 0x4C) = d;
        M2C_FIELD(arg0, f32 *, 0x50) = e;
        M2C_FIELD(arg0, f32 *, 0x54) = f;
        M2C_FIELD(arg0, f32 *, 0x58) = g;
        M2C_FIELD(arg0, f32 *, 0x5C) = h;
        M2C_FIELD(arg0, f32 *, 0x64) = k;
        M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    }
}

void fn_800B167C(void *arg0, const void *arg1) {
    if ((M2C_FIELD(arg0, f32 *, 0x90) != M2C_FIELD(arg1, f32 *, 0)) || (M2C_FIELD(arg0, f32 *, 0x94) != M2C_FIELD(arg1, f32 *, 4)) || (M2C_FIELD(arg0, f32 *, 0x98) != M2C_FIELD(arg1, f32 *, 8))) {
        f32 k, h, g, f, e, d, c, b, a;
        a = M2C_FIELD(arg0, f32 *, 0x70);
        b = M2C_FIELD(arg0, f32 *, 0x74);
        c = M2C_FIELD(arg0, f32 *, 0x78);
        d = M2C_FIELD(arg0, f32 *, 0x7C);
        e = M2C_FIELD(arg1, f32 *, 0);
        f = M2C_FIELD(arg1, f32 *, 4);
        g = M2C_FIELD(arg1, f32 *, 8);
        h = M2C_FIELD(arg1, f32 *, 0xC);
        k = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x80) = a;
        M2C_FIELD(arg0, f32 *, 0x84) = b;
        M2C_FIELD(arg0, f32 *, 0x88) = c;
        M2C_FIELD(arg0, f32 *, 0x8C) = d;
        M2C_FIELD(arg0, f32 *, 0x90) = e;
        M2C_FIELD(arg0, f32 *, 0x94) = f;
        M2C_FIELD(arg0, f32 *, 0x98) = g;
        M2C_FIELD(arg0, f32 *, 0x9C) = h;
        M2C_FIELD(arg0, f32 *, 0xA4) = k;
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
}

M2C_UNK fn_80362980(void *);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

extern "C" M2C_UNK fn_8039E338(void*,void*,void*);

/* .sdata2 tail 0x80571DAC-0x80571DB8 (fn_800B0CB4's constants; defined after every function = after the literal pool) */
#pragma cplusplus off
const f32 lbl_80571DAC = 200.0f;
const f32 lbl_80571DB0 = 0.2f;

/* .data 803EC338-803EC348 */
void *lbl_803EC338[4] = {
    0, 0, &fn_800B0E2C, 0
};

/* .rodata 803B91D8-803B91E0 */
const char lbl_803B91D8[8] = "";
