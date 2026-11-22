/* Functions from 0x80066FA4 to 0x80068988, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803E71D0.h"
#include "cls/S80362BB0.h"
#include "cls/S80362C34.h"
extern const u8 lbl_803B8170[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern f32 lbl_803E74B0[4];
extern void *lbl_803E74C0[20];

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);
M2C_UNK fn_80363004(void*);
M2C_UNK fn_80363074(void*);

M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

s32 fn_8000D760(s32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

typedef struct FloatValue8006C694 { f32 value; s32 type; } FloatValue8006C694;

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

#pragma cplusplus on
#include "cpp/Obj803E71D0.hpp"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043BA68 T_lbl_8043BA68;
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct S80362C34_f180 S80362C34_f180;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_fn_80067A98_ret T_fn_80067A98_ret;
typedef struct T_fn_80067BC4_p T_fn_80067BC4_p;
#define T_lbl_8043BA68_MEMBERS \
    const u8 *f0; \
    s32 f4; \
    s32 f8; \
    const u8 *fC; \
    s32 f10; \
    s32 f14; \
    const u8 *f18; \
    s32 f1C; \
    s32 f20; \
    const u8 *f24; \
    s32 f28; \
    s32 f2C; \
    const u8 *f30; \
    s32 f34; \
    s32 f38; \
    const u8 *f3C; \
    s32 f40; \
    s32 f44; \
    const u8 *f48; \
    s32 f4C; \
    s32 f50; \
    const u8 *f54; \
    s32 f58; \
    s32 f5C; \
    const u8 *f60; \
    s32 f64; \
    s32 f68;
struct T_lbl_8043BA68 { T_lbl_8043BA68_MEMBERS };
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x1C]; \
    void *f28; \
    u8 p2C[0x4]; \
    void *f30; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0x10]; \
    s32 f4C;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define S80362C34_f180_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80438C20 *f4;
struct S80362C34_f180 { S80362C34_f180_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x18]; \
    f32 f3C;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_fn_80067A98_ret_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80438C20 *f4;
struct T_fn_80067A98_ret { T_fn_80067A98_ret_MEMBERS };
#define T_fn_80067BC4_p_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
struct T_fn_80067BC4_p { T_fn_80067BC4_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80067A98_ret_2 T_fn_80067A98_ret_2;
typedef struct T_fn_80067BC4_p_2 T_fn_80067BC4_p_2;
#define T_fn_80067A98_ret_2_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80438C20 *f4;
struct T_fn_80067A98_ret_2 { T_fn_80067A98_ret_2_MEMBERS };
#define T_fn_80067BC4_p_2_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
struct T_fn_80067BC4_p_2 { T_fn_80067BC4_p_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80067A98_ret_3 T_fn_80067A98_ret_3;
typedef struct T_fn_80067BC4_p_3 T_fn_80067BC4_p_3;
#define T_fn_80067A98_ret_3_MEMBERS \
    u8 p0[0x4]; \
    struct Obj80438C20 *f4;
struct T_fn_80067A98_ret_3 { T_fn_80067A98_ret_3_MEMBERS };
#define T_fn_80067BC4_p_3_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
struct T_fn_80067BC4_p_3 { T_fn_80067BC4_p_3_MEMBERS };

extern "C" M2C_UNK fn_80063E80(void *, s32);

struct VTransform67390 {
 u8 pad[0x10];
 virtual void v00(); virtual void v01(void *);
};
extern "C" void fn_80063770(void *);

extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);

extern "C" M2C_UNK fn_80017884(void *);

extern "C" void *fn_80067E34(void *, s32);
extern "C" void *fn_80067A98(void *, s32);
extern "C" void fn_80067E64(void *, s32, s32);

#pragma cplusplus reset

void *fn_8001787C(s32);

s32 fn_8000D7B8(s32 arg0);

s32 fn_8000D810(void *arg0);

void fn_8000D82C(s32 arg0);

s32 fn_8000FBD0(void);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void * fn_800636FC(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80063884(void *arg0);

void fn_800639E0(void *arg0);

void fn_80063A90(void);

void fn_80063B44(void *arg0);

s32 fn_80063C24(void);

void fn_80063C2C(void *arg0, void *arg1);

u64 fn_80063C40(void *arg0);

void fn_800641FC(void *arg0);

void * fn_80064FA0(void *arg0,void *arg1,s32 arg2,const u8 *arg3,const u8 *arg4,s32 arg5,f32 farg0,f32 farg1,f32 farg2,f32 farg3);

void * fn_80065304(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

void * fn_80065364(void *arg0, s32 arg1, s32 arg2, s32 arg3, const Unk80065930 *arg4, u32 arg5, s32 arg6);

M2C_UNK fn_8006574C(void *arg0);

s32 fn_80065930(void *arg0, const Unk80065930 *arg1, u32 arg2);

static inline s32 DefaultContext_80066FA4(s32 ctx) {
    if (ctx != 0) {
        return ctx;
    }
    ctx = lbl_805709A0;
    return ctx;
}
#pragma cplusplus on
struct SelEntry80066FA4 { SelEntry80066FA4(const u8 *n, s32 v) : name(n), value(v), one(1) {} const u8 *name; s32 value; s32 one; };
#pragma cplusplus reset
static u8 lbl_8043BA68[108];
#pragma cplusplus on
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void *fn_80066FA4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
static s8 lbl_8056FDD8;
void *fn_8037EEDC(void*,s32,u32);
void fn_80069C8C(void*); void fn_80067EE0(void*,s32);
M2C_UNK fn_80067C34(void*,void*);
extern s32 lbl_805709A0;

 void *p; f32 w,z,y,x; s32 fb;
void *self=arg0;
struct {s32 value;} zero;
const u8 *p8,*p10,*p12,*p14,*p16,*p18,*p20,*p22;
u8 *table; s32 off,i;
fn_800636FC(self,arg1,arg3,arg4);
((Obj803E71D0 *)self)->f10=lbl_803E74C0;
fn_80069C8C((u8*)self+0x148);
((Obj803E71D0 *)self)->f0 = 0x474C4447;
arg2=DefaultContext_80066FA4(arg2);
((Obj803E71D0 *)self)->f140 = (void *)arg2;
fn_8037EEDC((u8*)self+0xF4,0,0x4C);
zero.value=0;
((Obj803E71D0 *)self)->f144 = (void *)zero.value;
p=(void*)fn_8000D7B8(0x48);
((Obj803E71D0 *)self)->f144=p;
fn_8037EEDC(p,0,0x48);
if(!lbl_8056FDD8){
p8=lbl_803B8170+8; p10=lbl_803B8170+10; p12=lbl_803B8170+12; p14=lbl_803B8170+14;
p16=lbl_803B8170+16; p18=lbl_803B8170+18; p20=lbl_803B8170+20; p22=lbl_803B8170+22;
((T_lbl_8043BA68 *)lbl_8043BA68)->f0=lbl_803B8170; s32 &value = ((T_lbl_8043BA68 *)lbl_8043BA68)->f4; value=-1; ((T_lbl_8043BA68 *)lbl_8043BA68)->f8=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->fC=p8; ((T_lbl_8043BA68 *)lbl_8043BA68)->f10=zero.value; ((T_lbl_8043BA68 *)lbl_8043BA68)->f14=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->f18=p10; ((T_lbl_8043BA68 *)lbl_8043BA68)->f1C=1; ((T_lbl_8043BA68 *)lbl_8043BA68)->f20=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->f24=p12; ((T_lbl_8043BA68 *)lbl_8043BA68)->f28=2; ((T_lbl_8043BA68 *)lbl_8043BA68)->f2C=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->f30=p14; ((T_lbl_8043BA68 *)lbl_8043BA68)->f34=3; ((T_lbl_8043BA68 *)lbl_8043BA68)->f38=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->f3C=p16; ((T_lbl_8043BA68 *)lbl_8043BA68)->f40=4; ((T_lbl_8043BA68 *)lbl_8043BA68)->f44=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->f48=p18; ((T_lbl_8043BA68 *)lbl_8043BA68)->f4C=5; ((T_lbl_8043BA68 *)lbl_8043BA68)->f50=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->f54=p20; ((T_lbl_8043BA68 *)lbl_8043BA68)->f58=6; ((T_lbl_8043BA68 *)lbl_8043BA68)->f5C=1;
((T_lbl_8043BA68 *)lbl_8043BA68)->f60=p22; ((T_lbl_8043BA68 *)lbl_8043BA68)->f64=7; ((T_lbl_8043BA68 *)lbl_8043BA68)->f68=1;

lbl_8056FDD8=1;
}
table=lbl_8043BA68;
for(i=0,off=0;i<9;i++,table+=12,off+=8){
s32 value=fn_800B4718(table+4);
M2C_FIELD(((u8*)((Obj803E71D0 *)self)->f144)+off,s32*,0)=value;
}
p=fn_8001787C(0x140);
if(p)p=fn_80065364(p,(s32)self,-0x283C,(s32)(lbl_803B8170+0x18),(const Unk80065930*)lbl_8043BA68,9,1);
((Obj803E71D0 *)self)->fF4 = (s32)p;
{ u64 a=((Obj803E71D0V*)p)->m80063C40();
fn_80067EE0(self,fn_800B4718(&a)); }
{ u64 b=((Obj803E71D0V*)((Obj803E71D0 *)self)->fF4)->m80063C40();
fn_80067C34(self,fn_80067E34(self,fn_800B4718(&b))); }
((Obj803E71D0 *)self)->f184=((s32)((Obj803E71D0 *)self)->f140);
fb=fn_8000FBD0();
x=lbl_803E74B0[0];y=lbl_803E74B0[1];z=lbl_803E74B0[2];w=lbl_803E74B0[3];
((Obj803E71D0 *)self)->f188=fb;
((Obj803E71D0 *)self)->f16C=x;
((Obj803E71D0 *)self)->f170=y;
((Obj803E71D0 *)self)->f174=z;
((Obj803E71D0 *)self)->f178=w;
((Obj803E71D0 *)self)->f14C|=3;
((Obj803E71D0 *)self)->f180=40.0f;
return self;
}
#pragma opt_propagation reset
#pragma cplusplus reset

void *fn_8006723C(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_8006729C(Obj803E74C0 *arg0, s32 arg1) {
 extern u8  lbl_803DF4E0[];
 s32 off, i;
 if(arg0) {
 arg0->f10=lbl_803E74C0;
 if(arg0->f144) {
 for(i=0,off=0;i<9;i++,off+=8) {
 Obj803E71D0V *p=M2C_FIELD((u8*)arg0->f144+off,Obj803E71D0V **,4);
 if(p) p->m803ABC68();
 }
 fn_8000D82C(((s32)arg0->f144));
 }
 void *p=(u8*)arg0+0x148;
 if(p) { if(p) { ((Obj803DF4E0 *)p)->f10=lbl_803DF4E0; ((Obj803DF4E0 *)p)->f0=0x44414544; } }
 if(arg0) fn_80063E80(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

extern "C" void fn_80067390(Obj803E74C0 *arg0) {
 M2C_UNK fn_80067C34(void *,void *); void fn_80067EE0(void *,s32);
 void fn_80068738(void *,s32,s32,s32); void fn_800687F4(void *,s32,s32);
 void fn_80068830(void *,f32);
 void fn_80068874(void *,s32,s32); void fn_800688B0(void *,s32,s32); void fn_800688EC(void *,s32,s32);
 void fn_80068928(void *,s32,f32,f32);

 f32 color[4], position[4], rotation[4];
 s32 id, value; void *obj; void *parent; s32 active;
 fn_80063770(arg0);
 if(((Obj803E71D0_f38 *)arg0->f38)->f8==arg0) {
 u64 a=((Obj803E71D0V*)arg0->fF4)->m80063C40(); id=fn_800B4718(&a);
 u64 b=((Obj803E71D0V*)arg0->fF8)->m80063C40(); value=fn_800B4718(&b);
 obj=fn_80067E34(arg0,id);
 parent=arg0->f38; active=0;
 if(((Obj803E71D0_f38 *)parent)->f38&&((Obj803E71D0_f38 *)parent)->f30==arg0) active=1;
 if(active) { switch((u32)((Obj803E71D0_f38 *)parent)->f34+0x283C) {
 case 0: fn_80067EE0(arg0,id); fn_80067C34(arg0,obj); break;
 case 1: fn_80068738(arg0,id,value,1); obj=fn_80067E34(arg0,id); break;
 } }
 u64 c=((Obj803E71D0V*)arg0->fF4)->m80063C40(); fn_80067A98(arg0,fn_800B4718(&c));
 u64 d=((Obj803E71D0V*)arg0->fF8)->m80063C40(); value=fn_800B4718(&d);
 if(obj) {
 fn_800687F4(arg0,id,value);
 if(arg0->fFC) { u64 e=((Obj803E71D0V*)arg0->fFC)->m80063C40(); fn_80068830(arg0,fn_800B4758(&e)); }
 if(((void*)arg0->f100)) {
 u64 e,f,g,h;
 h=((Obj803E71D0V*)arg0->f10C)->m80063C40(); f32 w=fn_800B4758(&h);
 g=((Obj803E71D0V*)arg0->f108)->m80063C40(); f32 z=fn_800B4758(&g);
 f=((Obj803E71D0V*)arg0->f104)->m80063C40(); f32 y=fn_800B4758(&f);
 e=((Obj803E71D0V*)arg0->f100)->m80063C40(); f32 x=fn_800B4758(&e);
 color[3]=w; color[0]=x; color[1]=y; color[2]=z;
 fn_80068874(arg0,id,(s32)color);
 }
 if(arg0->f120) {
 u64 e,f,g;
 g=((Obj803E71D0V*)arg0->f128)->m80063C40(); f32 z=fn_800B4758(&g);
 f=((Obj803E71D0V*)arg0->f124)->m80063C40(); f32 y=fn_800B4758(&f);
 e=((Obj803E71D0V*)arg0->f120)->m80063C40(); f32 x=fn_800B4758(&e);
 position[0]=x; position[1]=y; position[2]=z; position[3]=1.0f;
 fn_800688B0(arg0,id,(s32)position);
 }
 if(arg0->f12C) {
 u64 e,f,g;
 g=((Obj803E71D0V*)arg0->f134)->m80063C40(); f32 z=fn_800B4758(&g);
 f=M2C_FIELD(arg0,Obj803E71D0V **,0x130)->m80063C40(); f32 y=fn_800B4758(&f);
 e=((Obj803E71D0V*)arg0->f12C)->m80063C40(); f32 x=fn_800B4758(&e);
 rotation[0]=x; rotation[1]=y; rotation[2]=z; rotation[3]=1.0f;
 arg0->f15C=(f32)(f64)x; M2C_FIELD(arg0,f32 *,0x160)=rotation[1]; arg0->f164=rotation[2]; arg0->f168=rotation[3];
 ((VTransform67390 *)((u8 *)arg0+0x148))->v01(((Obj803E71D0_f38 *)arg0->f38)->f28);
 rotation[0]=arg0->f15C; rotation[1]=M2C_FIELD(arg0,f32 *,0x160); rotation[2]=arg0->f164; rotation[3]=arg0->f168;
 FloatValue8006C694 a,b,c;
 Obj803E71D0V *control;
 control=((Obj803E71D0V*)arg0->f12C); a.value=rotation[0]; a.type=2; control->m80063C2C(&a);
 control=M2C_FIELD(arg0,Obj803E71D0V **,0x130); b.value=rotation[1]; b.type=2; control->m80063C2C(&b);
 control=((Obj803E71D0V*)arg0->f134); c.value=rotation[2]; c.type=2; control->m80063C2C(&c);
 fn_800688EC(arg0,id,(s32)rotation);
 }
 if(arg0->f138) {
 u64 e,f;
 f=((Obj803E71D0V*)arg0->f13C)->m80063C40(); f32 y=fn_800B4758(&f);
 e=((Obj803E71D0V*)arg0->f138)->m80063C40(); f32 x=fn_800B4758(&e);
 fn_80068928(arg0,id,x,y);
 }
 }
 fn_80067C34(arg0,obj);
 }
}

extern "C" M2C_UNK fn_80369CA4(s32,f32*,f32*);
extern "C" M2C_UNK fn_80369C2C(s32,f32*);
extern "C" M2C_UNK fn_8036D658(void*,void*,s32);
extern "C" void fn_80069CFC(void*);
extern "C" void fn_800678E4(Obj803E74C0 *arg0) {
extern s32 lbl_805709A0;

f32 pos[4],scale[4];
u64 a,b;
f32 outer,inner;
s32 id,mode;
void *obj,*parent;
fn_80063884(arg0);
parent=arg0->f38;
if(((Obj803E71D0_f38 *)parent)->f8==arg0 && ((Obj803E71D0_f38 *)parent)->f4C) {
a=((Obj803E71D0V*)arg0->fF4)->m80063C40();id=fn_800B4718(&a);
b=((Obj803E71D0V*)arg0->fF8)->m80063C40();mode=fn_800B4718(&b);
obj=fn_80067E34(arg0,id);
if(obj) {
switch(mode) {
case 2: case 3: fn_80069CFC((u8*)arg0+0x148);break;
case 4: case 5: case 6:
if(fn_80362950((void*)lbl_805709A0)){
fn_80369CA4((s32)obj,&outer,&inner);
fn_80369C2C((s32)obj,pos);
((M2C_UNK (*)(void*))fn_8039E28C)((void*)fn_80362980((void*)lbl_805709A0));
fn_80363004((void*)lbl_805709A0);
{ void *ctx=(void*)lbl_805709A0;fn_80362BB0(ctx);
((S80362BB0_f120 *)((S80362BB0 *)ctx)->f120)->f20=-1;
scale[0]=outer;scale[1]=outer;scale[2]=outer;scale[3]=1.0f;
fn_8036D658(pos,scale,0); }
{ void *ctx=(void*)lbl_805709A0;fn_80362BB0(ctx);
((S80362BB0_f120 *)((S80362BB0 *)ctx)->f120)->f20=0xFFFF0000;
scale[0]=inner;scale[1]=inner;scale[2]=inner;scale[3]=1.0f;
fn_8036D658(pos,scale,0); }
fn_80363074((void*)lbl_805709A0);
fn_80362968((void*)lbl_805709A0);
}
break;
}
}
}
}

#pragma cplusplus off

void *fn_80067A98(void *arg0, s32 arg1) {
    struct Entry { s32 id; s32 value; };
    struct Entry *p = ((Obj803E74C0 *)arg0)->f144;

    if (arg1 == p[0].id) {
        return &p[0];
    }
    if (arg1 == p[1].id) {
        return &p[1];
    }
    if (arg1 == p[2].id) {
        return &p[2];
    }
    if (arg1 == p[3].id) {
        return &p[3];
    }
    if (arg1 == p[4].id) {
        return &p[4];
    }
    if (arg1 == p[5].id) {
        return &p[5];
    }
    if (arg1 == p[6].id) {
        return &p[6];
    }
    if (arg1 == p[7].id) {
        return &p[7];
    }
    if (arg1 == p[8].id) {
        return &p[8];
    }
    return NULL;
}

#pragma cplusplus on
extern "C" void fn_80067B50(void *arg0, s32 arg1) {
    Obj803E71D0V *temp_r3;
    s32 zero;

    temp_r3 = (Obj803E71D0V *) fn_80067E34(arg0, arg1);
    if (temp_r3 != NULL) {
        temp_r3->m803ABC68();
        fn_80067E64(arg0, arg1, 0);
        zero = 0;
        M2C_FIELD(fn_80067A98(arg0, arg1), s32 *, 4) = zero;
    }
}
extern "C" void fn_80067BC4(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0 + 8;
    for (i = 2; i < 0x13; i++) {
        if (((T_fn_80067BC4_p *)p)->fF4 != NULL) {
            M2C_FIELD(p, Obj803E71D0V **, 0xF4)->m800074F8();
            M2C_FIELD(p, s32 *, 0xF4) = zero;
        }
        p += 4;
    }
}

extern "C" void fn_8006814C(void *, f32);
extern "C" void fn_800681C0(void *, s32);
extern "C" void fn_80068304(void *, void *);
extern "C" void fn_80068448(void *, s32);
extern "C" void fn_80068548(void *, s32);
extern "C" void fn_80068678(void *, s32);
extern "C" s32 fn_80369D44(void *);
extern "C" M2C_UNK fn_80067C34(void *arg0, void *arg1) {
extern s32 lbl_805709A0;
Unk80065930Pair sp30, sp28, sp20, sp18, sp10, sp8;
Obj803E71D0V *obj;
Obj803E71D0V *obj2;
s32 type;
fn_80067BC4(arg0);
if (!arg1) {
 obj=((Obj803E71D0V*)((Obj803E74C0 *)arg0)->fF8);
 sp30.unk0=-1; sp30.unk4=1;
 sp18=sp30;
 sp20.unk0=obj->m80063C24(&sp18); sp20.unk4=1; obj->m80063C2C(&sp20);
} else {
 type=fn_80369D44((void*)arg1);
 obj2=((Obj803E71D0V*)((Obj803E74C0 *)arg0)->fF8);
 sp28.unk0=type; sp28.unk4=1;
 sp8=sp28;
 sp10.unk0=obj2->m80063C24(&sp8); sp10.unk4=1; obj2->m80063C2C(&sp10);
 switch(type) {
case 0:
 fn_8006814C(arg0,((S80362BB0_f120 *)((S80362BB0 *)lbl_805709A0)->f120)->f3C);
 fn_800681C0(arg0,(s32)arg1);
 break;
case 1:fn_800681C0(arg0,(s32)arg1);break;
case 2:fn_800681C0(arg0,(s32)arg1);fn_80068548(arg0,(s32)arg1);break;
case 3:fn_800681C0(arg0,(s32)arg1);fn_80068304(arg0,(void*)arg1);fn_80068548(arg0,(s32)arg1);break;
case 4: case 6:fn_800681C0(arg0,(s32)arg1);fn_80068448(arg0,(s32)arg1);fn_80068678(arg0,(s32)arg1);break;
case 5:fn_800681C0(arg0,(s32)arg1);fn_80068304(arg0,(void*)arg1);fn_80068448(arg0,(s32)arg1);fn_80068678(arg0,(s32)arg1);}
}
}

#pragma cplusplus reset

void *fn_80067E34(void *arg0, s32 arg1) {
    if (arg1 == -1) {
        return ((S80362C34_f180 *)((void*)((S80362C34 *)((Obj803E74C0 *)arg0)->f140)->f180))->f4;
    }
    return M2C_FIELD((u8 *) ((void*)((S80362C34 *)((Obj803E74C0 *)arg0)->f140)->f180) + (arg1 * 4), void **, 0xC);
}

void fn_80067E64(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    S80362C34 *temp_r31;
    S80362C34 *temp_r31_2;

    if (arg1 == -1) {
        temp_r31 = ((Obj803E74C0 *)arg0)->f140;
        fn_80362C34(temp_r31);
        fn_80369E98(temp_r31->f180, arg2);
        return;
    }
    temp_r31_2 = ((Obj803E74C0 *)arg0)->f140;
    fn_80362C34(temp_r31_2);
    fn_80369EA0(temp_r31_2->f180, arg1, arg2);
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80067EE0(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void fn_80067EE0(void *arg0,s32 arg1) {

Unk80065930Pair sp28,sp20,sp18,sp10,sp8;
void *obj,*value,*p;
struct SelPod7EE0 { const u8 *name; s32 value; s32 one; };
static SelEntry80066FA4 sAll80067EE0[1] = { SelEntry80066FA4(lbl_803B8170,0) };
static SelPod7EE0 sTwo80067EE0[2]; static s8 gTwo7EE0;
if(!gTwo7EE0){ SelPod7EE0 *t; const u8 *s,*m27,*m32;
s=lbl_803B8170;m27=s+27;m32=s+32;
sTwo80067EE0[0].name=m27;
t=sTwo80067EE0;
t[0].value=-1;t[0].one=1;
t[1].name=m32;t[1].value=1;t[1].one=1;
gTwo7EE0=1;}
static SelPod7EE0 sFour80067EE0[4]; static s8 gFour7EE0;
if(!gFour7EE0){ SelPod7EE0 *e; const u8 *n27,*n41,*n50,*n56;
n27=lbl_803B8170+27;n41=lbl_803B8170+41;n50=lbl_803B8170+50;n56=lbl_803B8170+56;
e=sFour80067EE0;
sFour80067EE0[0].name=n27;e[0].value=-1;e[0].one=1;
e[1].name=n41;e[1].value=2;e[1].one=1;
e[2].name=n50;e[2].value=4;e[2].one=1;
e[3].name=n56;e[3].value=6;e[3].one=1;
gFour7EE0=1;}
if(!((void*)((Obj803E74C0 *)arg0)->fF8)){
p=fn_8001787C(0x140);
if(p) p=fn_80065304(p,(s32)arg0,-0x283B,(s32)(lbl_803B8170+0x45),1);
((Obj803E74C0 *)arg0)->fF8 = (s32)p;
}
obj=((void*)((Obj803E74C0 *)arg0)->fF8);
fn_8006574C(obj);
value=fn_80067E34(arg0,arg1);
if(arg1==-1){
fn_80065930(obj,(const Unk80065930*)sAll80067EE0,1);
sp20.unk0=0;sp20.unk4=1;
((Obj803E71D0V*)obj)->m80063C2C(&sp20);
} else if(arg1>=0) {
fn_80065930(obj,(const Unk80065930*)sFour80067EE0,4);
if(!value) {
sp18.unk0=0;sp18.unk4=1;
((Obj803E71D0V*)obj)->m80063C2C(&sp18);
} else {
sp28.unk0=fn_80369D44(value);
sp28.unk4=1;sp8=sp28;
sp10.unk0=((Obj803E71D0V*)obj)->m80063C24(&sp8);sp10.unk4=1;
((Obj803E71D0V*)obj)->m80063C2C(&sp10);
}
}
}
#pragma pop

void fn_8006814C(void *arg0, f32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
extern s32 lbl_805709A0;

void *p;
const u8 *str;
f32 value;
p=fn_8001787C(0xF0);
if(p) {
str=lbl_803B8170;
value=((S80362BB0_f120 *)((S80362BB0 *)lbl_805709A0)->f120)->f3C;
p=fn_80064FA0(p,arg0,-0x283A,str+0x4A,str+0x54,0,0.0f,1.0f,value,0.01f);
}
((Obj803E74C0 *)arg0)->fFC=p;
}

void fn_800681C0(void *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
void fn_80369B0C(void*,void*);

f32 v[4]; void *p;
fn_80369B0C((void*)arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10297,lbl_803B8170+89,lbl_803B8170+0x54,0,0.0f,10000.0f,v[0],0.01f);
((Obj803E74C0 *)arg0)->f100 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10296,lbl_803B8170+91,lbl_803B8170+0x54,0,0.0f,10000.0f,v[1],0.01f);
((Obj803E74C0 *)arg0)->f104=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10295,lbl_803B8170+93,lbl_803B8170+0x54,0,0.0f,10000.0f,v[2],0.01f);
((Obj803E74C0 *)arg0)->f108=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10294,lbl_803B8170+95,lbl_803B8170+0x54,0,0.0f,10000.0f,v[3],0.01f);
((Obj803E74C0 *)arg0)->f10C=p;
}

void fn_80068304(void *arg0, void *arg1) {
void fn_80369B24(void *,void *);
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);

f32 v[4]; void *p;
fn_80369B24(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10293,lbl_803B8170+97,lbl_803B8170+0x54,0,0.0f,1.0f,v[0],0.01f);
((Obj803E74C0 *)arg0)->f110=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10292,lbl_803B8170+102,lbl_803B8170+0x54,0,0.0f,1.0f,v[1],0.01f);
((Obj803E74C0 *)arg0)->f114=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10291,lbl_803B8170+107,lbl_803B8170+0x54,0,0.0f,1.0f,v[2],0.01f);
((Obj803E74C0 *)arg0)->f118=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10290,lbl_803B8170+112,lbl_803B8170+0x54,0,0.0f,1.0f,v[3],0.01f);
((Obj803E74C0 *)arg0)->f11C=p;
}

void fn_80068448(void *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK fn_80369C2C(s32,f32 *);

f32 v[3]; void *p;
fn_80369C2C(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10289,lbl_803B8170+117,lbl_803B8170+0x7A,0,-10000.0f,10000.0f,v[0],0.1f);
((Obj803E74C0 *)arg0)->f120=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10288,lbl_803B8170+127,lbl_803B8170+0x7A,0,-10000.0f,10000.0f,v[1],0.1f);
((Obj803E74C0 *)arg0)->f124 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10287,lbl_803B8170+132,lbl_803B8170+0x7A,0,-10000.0f,10000.0f,v[2],0.1f);
((Obj803E74C0 *)arg0)->f128 = (s32)p;
}

void fn_80068548(void *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK fn_80369B88(s32,f32 *);

f32 v[3]; void *p;
fn_80369B88(arg1,v);
if(0.0f==v[0] && 0.0f==v[1] && 0.0f==v[2]) v[2]=-1.0f;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282E,lbl_803B8170+0x89,lbl_803B8170+0x54,0,-1000.0f,1000.0f,v[0],0.01f);
((Obj803E74C0 *)arg0)->f12C=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282D,lbl_803B8170+0x8E,lbl_803B8170+0x54,0,-1000.0f,1000.0f,v[1],0.01f);
M2C_FIELD(arg0,void **,0x130)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282C,lbl_803B8170+0x93,lbl_803B8170+0x54,0,-1000.0f,1000.0f,v[2],0.01f);
((Obj803E74C0 *)arg0)->f134=p;
}

void fn_80068678(void *arg0, s32 arg1) {
    void *fn_8001787C(s32);
    void *fn_80064FA0(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
    M2C_UNK fn_80369CA4(s32, f32 *, f32 *);

    f32 spC;
    f32 sp8;
    void *var_r3;

    fn_80369CA4(arg1, &spC, &sp8);
    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        var_r3 = fn_80064FA0(var_r3, arg0, -0x282B, lbl_803B8170 + 0x98, lbl_803B8170 + 0x7A, 0,
                             0.0f, 10000.0f, spC, 0.1f);
    }
    ((Obj803E74C0 *)arg0)->f138 = var_r3;
    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        var_r3 = fn_80064FA0(var_r3, arg0, -0x282A, lbl_803B8170 + 0x9D, lbl_803B8170 + 0x7A, 0,
                             0.0f, 10000.0f, sp8, 0.1f);
    }
    ((Obj803E74C0 *)arg0)->f13C = (s32)var_r3;
}

void fn_80068738(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80067E34();
    M2C_UNK fn_80067C34(void *, void *);
    void *fn_803696A4(void *);
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *obj;

    obj = fn_80067E34();
    if (arg2 < 0) {
        fn_80067B50(arg0, arg1);
        obj = NULL;
    } else {
        if (obj == NULL) {
            obj = (void *) fn_8000D760(0x98);
            if (obj != NULL) {
                obj = fn_803696A4(obj);
            }
            ((T_fn_80067A98_ret *)fn_80067A98(arg0, arg1))->f4 = obj;
        }
        fn_80369D3C(obj, arg2);
    }
    fn_80067E64(arg0, arg1, (s32) obj);
    if (arg3 != 0) {
        fn_80067C34(arg0, obj);
    }
}

void fn_800687F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369D3C(obj, arg2);
    }
}

void fn_80068830(void *arg0, f32 farg0) {
    M2C_UNK fn_80362BB0(void *);
    extern s32 lbl_805709A0;
    S80362BB0 *obj;

    obj = (void *) lbl_805709A0;
    fn_80362BB0(obj);
    ((S80362BB0_f120 *)obj->f120)->f3C = farg0;
}

void fn_80068874(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B04(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B04(obj, arg2);
    }
}

void fn_800688B0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369BD8(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369BD8(obj, arg2);
    }
}

void fn_800688EC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B34(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B34(obj, arg2);
    }
}

void fn_80068928(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    void *fn_80067E34();
    M2C_UNK fn_80369CFC(void *, f32);
    M2C_UNK fn_80369D1C(void *, f32);
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369CFC(obj, farg0);
        fn_80369D1C(obj, farg1);
    }
}

/* .data 0x803E74B0-0x803E7510 */
f32 lbl_803E74B0[4] = {
    200.0f, -100.0f, -100.0f, 0.0f
};
void *lbl_803E74C0[20] = {
    0, 0, &fn_8006729C, &fn_803ABC60,
    &fn_803ABC64, &fn_80067390, &fn_803ABC6C, &fn_800678E4,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B8170-0x803B8218 */
const u8 lbl_803B8170[0xA8] =
    "Ambient\0" "0\0" "1\0" "2\0" "3\0" "4\0" "5\0" "6\0" "7\0ID\0None\0Emission\0Parallel\0Point\0"
    "Pseudo Point\0TYPE\0Intensity\0%.2f\0R\0G\0B\0A\0SpeR\0SpeG\0SpeB\0SpeA\0PosX\0%.1f\0PosY\0PosZ\0"
    "VecX\0VecY\0VecZ\0Near\0Far";
