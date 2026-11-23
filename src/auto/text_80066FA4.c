/* Functions from 0x80066FA4 to 0x80068988, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct Pool_lbl_803B8170 {
    u8 s0[0x8];
    u8 s8[0x2];
    u8 sA[0x2];
    u8 sC[0x2];
    u8 sE[0x2];
    u8 s10[0x2];
    u8 s12[0x2];
    u8 s14[0x2];
    u8 s16[0x2];
    u8 s18[0x3];
    u8 s1B[0x5];
    u8 s20[0x9];
    u8 s29[0x9];
    u8 s32[0x6];
    u8 s38[0xD];
    u8 s45[0x5];
    u8 s4A[0xA];
    u8 s54[0x5];
    u8 s59[0x2];
    u8 s5B[0x2];
    u8 s5D[0x2];
    u8 s5F[0x2];
    u8 s61[0x5];
    u8 s66[0x5];
    u8 s6B[0x5];
    u8 s70[0x5];
    u8 s75[0x5];
    u8 s7A[0x5];
    u8 s7F[0x5];
    u8 s84[0x5];
    u8 s89[0x5];
    u8 s8E[0x5];
    u8 s93[0x5];
    u8 s98[0x5];
    u8 s9D[0xB];
};
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803E71D0.h"
#include "cls/S80362BB0.h"
#include "cls/S80362C34.h"
extern const struct Pool_lbl_803B8170 lbl_803B8170;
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

extern S80362BB0 *lbl_805709A0;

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

typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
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

#pragma cplusplus on
#include "cpp/Obj803E71D0.hpp"
#include "cls/Obj80438A40.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80067BC4_p T_fn_80067BC4_p;
typedef struct T_fn_80067BC4_p {
    u8 p0[0x4];
    u8 f4[0xF0];
    union { void *fF4; Obj803E71D0V *fF4_1; s32 fF4_2; };
} T_fn_80067BC4_p;
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern "C" M2C_UNK fn_80063E80(void *, s32);

struct VTransform67390 {
 u8 pad[0x10];
 virtual void v00(); virtual void v01(void *);
};
extern "C" void fn_80063770(void *);

extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);

extern "C" M2C_UNK fn_80017884(void *);

extern "C" void *fn_80067E34(Obj803E74C0 *, s32);
extern "C" Obj803E74C0_slot *fn_80067A98(Obj803E74C0 *, s32);
extern "C" void fn_80067E64(Obj803E74C0 *, s32, s32);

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
    ctx = (s32)lbl_805709A0;
    return ctx;
}
#pragma cplusplus on
struct SelEntry80066FA4 { SelEntry80066FA4(const u8 *n, s32 v) : name(n), value(v), one(1) {} const u8 *name; s32 value; s32 one; };
#pragma cplusplus reset
/* a selection-table entry filled by hand (no constructor runs for these tables) */
typedef struct SelPod7EE0 { const u8 *name; s32 value; s32 one; } SelPod7EE0;
static SelPod7EE0 lbl_8043BA68[9];
#pragma cplusplus on
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void *fn_80066FA4(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
static s8 lbl_8056FDD8;
void *fn_8037EEDC(void*,s32,u32);
void fn_80069C8C(void*); void fn_80067EE0(void*,s32);
M2C_UNK fn_80067C34(Obj803E74C0 *,void*);
extern S80362BB0 *lbl_805709A0;

 Obj803E71D0V *p; f32 w,z,y,x; s32 fb;
Obj803E74C0 *self = (Obj803E74C0 *)arg0;
struct {s32 value;} zero;
const u8 *p8,*p10,*p12,*p14,*p16,*p18,*p20,*p22;
SelPod7EE0 *table; s32 off,i;
fn_800636FC(self,arg1,arg3,arg4);
self->f10=lbl_803E74C0;
fn_80069C8C(&self->f148_o);
self->f0 = 0x474C4447;
arg2=DefaultContext_80066FA4(arg2);
self->f140 = (S80362C34 *)arg2;
fn_8037EEDC(&self->fF4,0,0x4C);
zero.value=0;
self->f144 = (Obj803E74C0_slot *)zero.value;
p=(Obj803E71D0V *)fn_8000D7B8(0x48);
self->f144=(Obj803E74C0_slot *)p;
fn_8037EEDC(p,0,0x48);
if(!lbl_8056FDD8){
p8=lbl_803B8170.s8; p10=lbl_803B8170.sA; p12=lbl_803B8170.sC; p14=lbl_803B8170.sE;
p16=lbl_803B8170.s10; p18=lbl_803B8170.s12; p20=lbl_803B8170.s14; p22=lbl_803B8170.s16;
lbl_8043BA68[0].name=lbl_803B8170.s0; s32 &value = lbl_8043BA68[0].value; value=-1; lbl_8043BA68[0].one=1;
lbl_8043BA68[1].name=p8; lbl_8043BA68[1].value=zero.value; lbl_8043BA68[1].one=1;
lbl_8043BA68[2].name=p10; lbl_8043BA68[2].value=1; lbl_8043BA68[2].one=1;
lbl_8043BA68[3].name=p12; lbl_8043BA68[3].value=2; lbl_8043BA68[3].one=1;
lbl_8043BA68[4].name=p14; lbl_8043BA68[4].value=3; lbl_8043BA68[4].one=1;
lbl_8043BA68[5].name=p16; lbl_8043BA68[5].value=4; lbl_8043BA68[5].one=1;
lbl_8043BA68[6].name=p18; lbl_8043BA68[6].value=5; lbl_8043BA68[6].one=1;
lbl_8043BA68[7].name=p20; lbl_8043BA68[7].value=6; lbl_8043BA68[7].one=1;
lbl_8043BA68[8].name=p22; lbl_8043BA68[8].value=7; lbl_8043BA68[8].one=1;

lbl_8056FDD8=1;
}
table=lbl_8043BA68;
for(i=0,off=0;i<9;i++,table++,off+=8){
s32 value=fn_800B4718(&table->value);
((Obj803E74C0_slot *)((u8 *)self->f144+off))->id=value; /* the target walks the table with a byte counter */
}
p=(Obj803E71D0V *)fn_8001787C(0x140);
if(p)p=(Obj803E71D0V *)fn_80065364(p,(s32)self,-0x283C,(s32)lbl_803B8170.s18,(const Unk80065930*)lbl_8043BA68,9,1);
self->fF4 = (s32)p;
{ u64 a=p->m80063C40();
fn_80067EE0(self,fn_800B4718(&a)); }
{ u64 b=((Obj803E71D0V*)(self)->fF4)->m80063C40();
fn_80067C34(self,fn_80067E34(self,fn_800B4718(&b))); }
self->f184=((s32)(self)->f140);
fb=fn_8000FBD0();
x=lbl_803E74B0[0];y=lbl_803E74B0[1];z=lbl_803E74B0[2];w=lbl_803E74B0[3];
self->f188=fb;
self->f16C=x;
self->f170=y;
self->f174=z;
self->f178=w;
self->f14C|=3;
self->f180=40.0f;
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
 s32 i;
 Obj803E74C0_slot *slot;
 if(arg0) {
 arg0->f10=lbl_803E74C0;
 if(arg0->f144) {
 for(i=0;i<9;i++) {
 slot=arg0->f144;
 Obj803E71D0V *p=(Obj803E71D0V *)slot[i].obj;
 if(p) p->m803ABC68();
 }
 fn_8000D82C(((s32)arg0->f144));
 }
 Obj803DF4E0 *p=&arg0->f148_o;
 if(p) { if(p) { p->f10=lbl_803DF4E0; p->f0=0x44414544; } }
 if(arg0) fn_80063E80(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

extern "C" void fn_80067390(Obj803E74C0 *arg0) {
 M2C_UNK fn_80067C34(Obj803E74C0 *,void *); void fn_80067EE0(void *,s32);
 void fn_80068738(Obj803E74C0 *,s32,s32,s32); void fn_800687F4(Obj803E74C0 *,s32,s32);
 void fn_80068830(Obj803E74C0 *,f32);
 void fn_80068874(Obj803E74C0 *,s32,s32); void fn_800688B0(Obj803E74C0 *,s32,s32); void fn_800688EC(Obj803E74C0 *,s32,s32);
 void fn_80068928(Obj803E74C0 *,s32,f32,f32);

 f32 color[4], position[4], rotation[4];
 s32 id, value; void *obj; Obj803E71D0_f38 *parent; s32 active;
 fn_80063770(arg0);
 if(arg0->f38->f8==arg0) {
 u64 a=((Obj803E71D0V*)arg0->fF4)->m80063C40(); id=fn_800B4718(&a);
 u64 b=((Obj803E71D0V*)arg0->fF8)->m80063C40(); value=fn_800B4718(&b);
 obj=fn_80067E34(arg0,id);
 parent=arg0->f38; active=0;
 if(parent->f38&&parent->f30==arg0) active=1;
 if(active) { switch((u32)parent->f34+0x283C) {
 case 0: fn_80067EE0(arg0,id); fn_80067C34(arg0,obj); break;
 case 1: fn_80068738(arg0,id,value,1); obj=fn_80067E34(arg0,id); break;
 } }
 u64 c=((Obj803E71D0V*)arg0->fF4)->m80063C40(); fn_80067A98(arg0,fn_800B4718(&c));
 u64 d=((Obj803E71D0V*)arg0->fF8)->m80063C40(); value=fn_800B4718(&d);
 if(obj) {
 fn_800687F4(arg0,id,value);
 if(arg0->fFC) { u64 e=((Obj803E71D0V*)arg0->fFC)->m80063C40(); fn_80068830(arg0,fn_800B4758(&e)); }
 if((arg0->f100)) {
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
 f=((Obj803E71D0V*)arg0->f130_p)->m80063C40(); f32 y=fn_800B4758(&f);
 e=((Obj803E71D0V*)arg0->f12C)->m80063C40(); f32 x=fn_800B4758(&e);
 rotation[0]=x; rotation[1]=y; rotation[2]=z; rotation[3]=1.0f;
 arg0->f15C=(f32)(f64)x; arg0->f160_f=rotation[1]; arg0->f164=rotation[2]; arg0->f168=rotation[3];
 ((VTransform67390 *)&arg0->f148_o)->v01(arg0->f38->f28);
 rotation[0]=arg0->f15C; rotation[1]=arg0->f160_f; rotation[2]=arg0->f164; rotation[3]=arg0->f168;
 FloatValue8006C694 a,b,c;
 Obj803E71D0V *control;
 control=((Obj803E71D0V*)arg0->f12C); a.value=rotation[0]; a.type=2; control->m80063C2C(&a);
 control=((Obj803E71D0V*)arg0->f130_p); b.value=rotation[1]; b.type=2; control->m80063C2C(&b);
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
extern S80362BB0 *lbl_805709A0;

f32 pos[4],scale[4];
u64 a,b;
f32 outer,inner;
s32 id,mode;
void *obj; Obj803E71D0_f38 *parent;
fn_80063884(arg0);
parent=arg0->f38;
if(parent->f8==arg0 && parent->f4C) {
a=((Obj803E71D0V*)arg0->fF4)->m80063C40();id=fn_800B4718(&a);
b=((Obj803E71D0V*)arg0->fF8)->m80063C40();mode=fn_800B4718(&b);
obj=fn_80067E34(arg0,id);
if(obj) {
switch(mode) {
case 2: case 3: fn_80069CFC(&arg0->f148_o);break;
case 4: case 5: case 6:
if(fn_80362950((void*)lbl_805709A0)){
fn_80369CA4((s32)obj,&outer,&inner);
fn_80369C2C((s32)obj,pos);
((M2C_UNK (*)(void*))fn_8039E28C)((void*)fn_80362980((void*)lbl_805709A0));
fn_80363004((void*)lbl_805709A0);
{ S80362BB0 *ctx = (S80362BB0 *)lbl_805709A0;fn_80362BB0(ctx);
ctx->f120->f20=-1;
scale[0]=outer;scale[1]=outer;scale[2]=outer;scale[3]=1.0f;
fn_8036D658(pos,scale,0); }
{ S80362BB0 *ctx = (S80362BB0 *)lbl_805709A0;fn_80362BB0(ctx);
ctx->f120->f20=0xFFFF0000;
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

Obj803E74C0_slot *fn_80067A98(Obj803E74C0 *arg0, s32 arg1) {
    Obj803E74C0_slot *p = arg0->f144;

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
extern "C" void fn_80067B50(Obj803E74C0 *arg0, s32 arg1) {
    Obj803E71D0V *temp_r3;
    s32 zero;

    temp_r3 = (Obj803E71D0V *) fn_80067E34(arg0, arg1);
    if (temp_r3 != NULL) {
        temp_r3->m803ABC68();
        fn_80067E64(arg0, arg1, 0);
        zero = 0;
        fn_80067A98(arg0, arg1)->obj = (void *)zero;
    }
}
extern "C" void fn_80067BC4(Obj803E74C0 *arg0) {
    s32 zero;
    T_fn_80067BC4_p *p;
    u32 i;

    zero = 0;
    p = (T_fn_80067BC4_p *)(&arg0->f8);
    for (i = 2; i < 0x13; i++) {
        if (p->fF4 != NULL) {
            p->fF4_1->m800074F8();
            p->fF4_2 = zero;
        }
        p = (T_fn_80067BC4_p *)((u8 *)p->f4);
    }
}

extern "C" void fn_8006814C(Obj803E74C0 *, f32);
extern "C" void fn_800681C0(Obj803E74C0 *, s32);
extern "C" void fn_80068304(Obj803E74C0 *, void *);
extern "C" void fn_80068448(Obj803E74C0 *, s32);
extern "C" void fn_80068548(Obj803E74C0 *, s32);
extern "C" void fn_80068678(Obj803E74C0 *, s32);
extern "C" s32 fn_80369D44(void *);
extern "C" M2C_UNK fn_80067C34(Obj803E74C0 *arg0, void *arg1) {
extern S80362BB0 *lbl_805709A0;
Unk80065930Pair sp30, sp28, sp20, sp18, sp10, sp8;
Obj803E71D0V *obj;
Obj803E71D0V *obj2;
s32 type;
fn_80067BC4(arg0);
if (!arg1) {
 obj=((Obj803E71D0V*)arg0->fF8);
 sp30.unk0=-1; sp30.unk4=1;
 sp18=sp30;
 sp20.unk0=obj->m80063C24(&sp18); sp20.unk4=1; obj->m80063C2C(&sp20);
} else {
 type=fn_80369D44(arg1);
 obj2=((Obj803E71D0V*)arg0->fF8);
 sp28.unk0=type; sp28.unk4=1;
 sp8=sp28;
 sp10.unk0=obj2->m80063C24(&sp8); sp10.unk4=1; obj2->m80063C2C(&sp10);
 switch(type) {
case 0:
 fn_8006814C(arg0,lbl_805709A0->f120->f3C);
 fn_800681C0(arg0,(s32)arg1);
 break;
case 1:fn_800681C0(arg0,(s32)arg1);break;
case 2:fn_800681C0(arg0,(s32)arg1);fn_80068548(arg0,(s32)arg1);break;
case 3:fn_800681C0(arg0,(s32)arg1);fn_80068304(arg0,arg1);fn_80068548(arg0,(s32)arg1);break;
case 4: case 6:fn_800681C0(arg0,(s32)arg1);fn_80068448(arg0,(s32)arg1);fn_80068678(arg0,(s32)arg1);break;
case 5:fn_800681C0(arg0,(s32)arg1);fn_80068304(arg0,arg1);fn_80068448(arg0,(s32)arg1);fn_80068678(arg0,(s32)arg1);}
}
}

#pragma cplusplus reset

void *fn_80067E34(Obj803E74C0 *arg0, s32 arg1) {
    S80362C34_f180 *slots;
    if (arg1 == -1) {
        slots = arg0->f140->f180_p;
        return slots->f4;
    }
    slots = arg0->f140->f180_p;
    return slots->fC[arg1];
}

void fn_80067E64(Obj803E74C0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    S80362C34 *temp_r31;
    S80362C34 *temp_r31_2;

    if (arg1 == -1) {
        temp_r31 = arg0->f140;
        fn_80362C34(temp_r31);
        fn_80369E98(temp_r31->f180, arg2);
        return;
    }
    temp_r31_2 = arg0->f140;
    fn_80362C34(temp_r31_2);
    fn_80369EA0(temp_r31_2->f180, arg1, arg2);
}

#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80067EE0(void *arg0,s32 arg1);

#pragma cplusplus on
extern "C" void fn_80067EE0(void *arg0,s32 arg1) {
Obj803E74C0 *self = (Obj803E74C0 *)arg0;

Unk80065930Pair sp28,sp20,sp18,sp10,sp8;
Obj803E71D0V *obj; void *value, *p;
static SelEntry80066FA4 sAll80067EE0[1] = { SelEntry80066FA4(lbl_803B8170.s0,0) };
static SelPod7EE0 sTwo80067EE0[2]; static s8 gTwo7EE0; Obj803E74C0 *obj0 = (Obj803E74C0 *)arg0;
if(!gTwo7EE0){ SelPod7EE0 *t; const struct Pool_lbl_803B8170 *s; const u8 *m27,*m32;
s=&lbl_803B8170;m27=s->s1B;m32=s->s20;
sTwo80067EE0[0].name=m27;
t=sTwo80067EE0;
t[0].value=-1;t[0].one=1;
t[1].name=m32;t[1].value=1;t[1].one=1;
gTwo7EE0=1;}
static SelPod7EE0 sFour80067EE0[4]; static s8 gFour7EE0;
if(!gFour7EE0){ SelPod7EE0 *e; const u8 *n27,*n41,*n50,*n56;
n27=lbl_803B8170.s1B;n41=lbl_803B8170.s29;n50=lbl_803B8170.s32;n56=lbl_803B8170.s38;
e=sFour80067EE0;
sFour80067EE0[0].name=n27;e[0].value=-1;e[0].one=1;
e[1].name=n41;e[1].value=2;e[1].one=1;
e[2].name=n50;e[2].value=4;e[2].one=1;
e[3].name=n56;e[3].value=6;e[3].one=1;
gFour7EE0=1;}
if(!(self->fF8)){
p=fn_8001787C(0x140);
if(p) p=fn_80065304(p,(s32)self,-0x283B,(s32)lbl_803B8170.s45,1);
self->fF8 = (s32)p;
}
obj=(Obj803E71D0V *)(((void*)(obj0)->fF8));
fn_8006574C(obj);
value=fn_80067E34(obj0,arg1);
if(arg1==-1){
fn_80065930(obj,(const Unk80065930*)sAll80067EE0,1);
sp20.unk0=0;sp20.unk4=1;
obj->m80063C2C(&sp20);
} else if(arg1>=0) {
fn_80065930(obj,(const Unk80065930*)sFour80067EE0,4);
if(!value) {
sp18.unk0=0;sp18.unk4=1;
obj->m80063C2C(&sp18);
} else {
sp28.unk0=fn_80369D44(value);
sp28.unk4=1;sp8=sp28;
sp10.unk0=obj->m80063C24(&sp8);sp10.unk4=1;
obj->m80063C2C(&sp10);
}
}
}
#pragma pop

void fn_8006814C(Obj803E74C0 *arg0, f32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
extern S80362BB0 *lbl_805709A0;

void *p;
f32 value;
p=fn_8001787C(0xF0);
if(p) {
value=lbl_805709A0->f120->f3C;
p=fn_80064FA0(p,arg0,-0x283A,lbl_803B8170.s4A,lbl_803B8170.s54,0,0.0f,1.0f,value,0.01f);
}
arg0->fFC=p;
}

void fn_800681C0(Obj803E74C0 *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
void fn_80369B0C(void*,void*);

f32 v[4]; void *p;
fn_80369B0C((void*)arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10297,lbl_803B8170.s59,lbl_803B8170.s54,0,0.0f,10000.0f,v[0],0.01f);
arg0->f100 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10296,lbl_803B8170.s5B,lbl_803B8170.s54,0,0.0f,10000.0f,v[1],0.01f);
arg0->f104=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10295,lbl_803B8170.s5D,lbl_803B8170.s54,0,0.0f,10000.0f,v[2],0.01f);
arg0->f108=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10294,lbl_803B8170.s5F,lbl_803B8170.s54,0,0.0f,10000.0f,v[3],0.01f);
arg0->f10C=p;
}

void fn_80068304(Obj803E74C0 *arg0, void *arg1) {
void fn_80369B24(void *,void *);
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);

f32 v[4]; void *p;
fn_80369B24(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10293,lbl_803B8170.s61,lbl_803B8170.s54,0,0.0f,1.0f,v[0],0.01f);
arg0->f110=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10292,lbl_803B8170.s66,lbl_803B8170.s54,0,0.0f,1.0f,v[1],0.01f);
arg0->f114=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10291,lbl_803B8170.s6B,lbl_803B8170.s54,0,0.0f,1.0f,v[2],0.01f);
arg0->f118=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10290,lbl_803B8170.s70,lbl_803B8170.s54,0,0.0f,1.0f,v[3],0.01f);
arg0->f11C=p;
}

void fn_80068448(Obj803E74C0 *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK fn_80369C2C(s32,f32 *);

f32 v[3]; void *p;
fn_80369C2C(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10289,lbl_803B8170.s75,lbl_803B8170.s7A,0,-10000.0f,10000.0f,v[0],0.1f);
arg0->f120=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10288,lbl_803B8170.s7F,lbl_803B8170.s7A,0,-10000.0f,10000.0f,v[1],0.1f);
arg0->f124 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10287,lbl_803B8170.s84,lbl_803B8170.s7A,0,-10000.0f,10000.0f,v[2],0.1f);
arg0->f128 = (s32)p;
}

void fn_80068548(Obj803E74C0 *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK fn_80369B88(s32,f32 *);

f32 v[3]; void *p;
fn_80369B88(arg1,v);
if(0.0f==v[0] && 0.0f==v[1] && 0.0f==v[2]) v[2]=-1.0f;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282E,lbl_803B8170.s89,lbl_803B8170.s54,0,-1000.0f,1000.0f,v[0],0.01f);
arg0->f12C=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282D,lbl_803B8170.s8E,lbl_803B8170.s54,0,-1000.0f,1000.0f,v[1],0.01f);
arg0->f130_p=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282C,lbl_803B8170.s93,lbl_803B8170.s54,0,-1000.0f,1000.0f,v[2],0.01f);
arg0->f134=p;
}

void fn_80068678(Obj803E74C0 *arg0, s32 arg1) {
    void *fn_8001787C(s32);
    void *fn_80064FA0(void *, void *, s32, const u8 *, const u8 *, s32, f32, f32, f32, f32);
    M2C_UNK fn_80369CA4(s32, f32 *, f32 *);

    f32 spC;
    f32 sp8;
    void *var_r3;

    fn_80369CA4(arg1, &spC, &sp8);
    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        var_r3 = fn_80064FA0(var_r3, arg0, -0x282B, lbl_803B8170.s98, lbl_803B8170.s7A, 0,
                             0.0f, 10000.0f, spC, 0.1f);
    }
    arg0->f138 = var_r3;
    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        var_r3 = fn_80064FA0(var_r3, arg0, -0x282A, lbl_803B8170.s9D, lbl_803B8170.s7A, 0,
                             0.0f, 10000.0f, sp8, 0.1f);
    }
    arg0->f13C = (s32)var_r3;
}

void fn_80068738(Obj803E74C0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_80067E34();
    M2C_UNK fn_80067C34(Obj803E74C0 *, void *);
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
            fn_80067A98(arg0, arg1)->obj = obj;
        }
        fn_80369D3C(obj, arg2);
    }
    fn_80067E64(arg0, arg1, (s32) obj);
    if (arg3 != 0) {
        fn_80067C34(arg0, obj);
    }
}

void fn_800687F4(Obj803E74C0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369D3C(obj, arg2);
    }
}

void fn_80068830(Obj803E74C0 *arg0, f32 farg0) {
    M2C_UNK fn_80362BB0(void *);
    extern S80362BB0 *lbl_805709A0;
    S80362BB0 *obj;

    obj = (void *) lbl_805709A0;
    fn_80362BB0(obj);
    obj->f120->f3C = farg0;
}

void fn_80068874(Obj803E74C0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B04(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B04(obj, arg2);
    }
}

void fn_800688B0(Obj803E74C0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369BD8(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369BD8(obj, arg2);
    }
}

void fn_800688EC(Obj803E74C0 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B34(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B34(obj, arg2);
    }
}

void fn_80068928(Obj803E74C0 *arg0, s32 arg1, f32 farg0, f32 farg1) {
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
const struct Pool_lbl_803B8170 lbl_803B8170 = {
    "Ambient",
    "0",
    "1",
    "2",
    "3",
    "4",
    "5",
    "6",
    "7",
    "ID",
    "None",
    "Emission",
    "Parallel",
    "Point",
    "Pseudo Point",
    "TYPE",
    "Intensity",
    "%.2f",
    "R",
    "G",
    "B",
    "A",
    "SpeR",
    "SpeG",
    "SpeB",
    "SpeA",
    "PosX",
    "%.1f",
    "PosY",
    "PosZ",
    "VecX",
    "VecY",
    "VecZ",
    "Near",
    "Far\000\000\000\000\000\000\000"
};
