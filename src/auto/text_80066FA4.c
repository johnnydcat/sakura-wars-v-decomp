/* Functions from 0x80066FA4 to 0x80068988, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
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

#include "stdarg.h"

typedef struct Unk80065930Pair {
    s32 unk0;
    s32 unk4;
} Unk80065930Pair;

typedef struct Unk80065930 {
    s32 unk0;
    Unk80065930Pair unk4;
} Unk80065930;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" M2C_UNK fn_80063E80(void *, s32);
extern "C" u8 lbl_803E7960[];

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
};

struct VSelect65AAC {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual s32 v15(void *);
};
struct VTransform67390 {
 u8 pad[0x10];
 virtual void v00(); virtual void v01(void *);
};
struct VValue {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual u64 v13();
    virtual void v14(void *); virtual void v15(); virtual void v16(void *);
};

extern "C" void fn_80063770(void *);

extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);

extern "C" M2C_UNK fn_80017884(void *);

extern "C" void *fn_80067E34(void *, s32);
extern "C" void *fn_80067A98(void *, s32);
extern "C" void fn_80067E64(void *, s32, s32);

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset

void *fn_8001787C(s32);

s32 fn_8000D7B8(s32 arg0);

s32 fn_8000D810(void *arg0);

void fn_8000D82C(s32 arg0);

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000FBD0(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma cplusplus off

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

#pragma cplusplus on
struct CollisionNode80060E50 { u8 pad[0x6C]; virtual s32 test(void *,s32)=0; };
extern "C" { static inline s32 TestCollision80060E50(void *a,void *b,s32 c) { return ((CollisionNode80060E50*)a)->test(b,c); } }
#pragma cplusplus reset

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
#pragma opt_common_subs off
#pragma opt_propagation off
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
M2C_FIELD(self,void**,0x10)=lbl_803E74C0;
fn_80069C8C((u8*)self+0x148);
M2C_FIELD(self,u32*,0)=0x474C4447;
arg2=DefaultContext_80066FA4(arg2);
M2C_FIELD(self,s32*,0x140)=arg2;
fn_8037EEDC((u8*)self+0xF4,0,0x4C);
zero.value=0;
M2C_FIELD(self,s32*,0x144)=zero.value;
p=(void*)fn_8000D7B8(0x48);
M2C_FIELD(self,void**,0x144)=p;
fn_8037EEDC(p,0,0x48);
if(!lbl_8056FDD8){
p8=lbl_803B8170+8; p10=lbl_803B8170+10; p12=lbl_803B8170+12; p14=lbl_803B8170+14;
p16=lbl_803B8170+16; p18=lbl_803B8170+18; p20=lbl_803B8170+20; p22=lbl_803B8170+22;
M2C_FIELD(lbl_8043BA68,const u8**,0)=lbl_803B8170; s32 &value = M2C_FIELD(lbl_8043BA68,s32*,4); value=-1; M2C_FIELD(lbl_8043BA68,s32*,8)=1;
M2C_FIELD(lbl_8043BA68,const u8**,12)=p8; M2C_FIELD(lbl_8043BA68,s32*,16)=zero.value; M2C_FIELD(lbl_8043BA68,s32*,20)=1;
M2C_FIELD(lbl_8043BA68,const u8**,24)=p10; M2C_FIELD(lbl_8043BA68,s32*,28)=1; M2C_FIELD(lbl_8043BA68,s32*,32)=1;
M2C_FIELD(lbl_8043BA68,const u8**,36)=p12; M2C_FIELD(lbl_8043BA68,s32*,40)=2; M2C_FIELD(lbl_8043BA68,s32*,44)=1;
M2C_FIELD(lbl_8043BA68,const u8**,48)=p14; M2C_FIELD(lbl_8043BA68,s32*,52)=3; M2C_FIELD(lbl_8043BA68,s32*,56)=1;
M2C_FIELD(lbl_8043BA68,const u8**,60)=p16; M2C_FIELD(lbl_8043BA68,s32*,64)=4; M2C_FIELD(lbl_8043BA68,s32*,68)=1;
M2C_FIELD(lbl_8043BA68,const u8**,72)=p18; M2C_FIELD(lbl_8043BA68,s32*,76)=5; M2C_FIELD(lbl_8043BA68,s32*,80)=1;
M2C_FIELD(lbl_8043BA68,const u8**,84)=p20; M2C_FIELD(lbl_8043BA68,s32*,88)=6; M2C_FIELD(lbl_8043BA68,s32*,92)=1;
M2C_FIELD(lbl_8043BA68,const u8**,96)=p22; M2C_FIELD(lbl_8043BA68,s32*,100)=7; M2C_FIELD(lbl_8043BA68,s32*,104)=1;

lbl_8056FDD8=1;
}
table=lbl_8043BA68;
for(i=0,off=0;i<9;i++,table+=12,off+=8){
s32 value=fn_800B4718(table+4);
M2C_FIELD(M2C_FIELD(self,u8**,0x144)+off,s32*,0)=value;
}
p=fn_8001787C(0x140);
if(p)p=fn_80065364(p,(s32)self,-0x283C,(s32)(lbl_803B8170+0x18),(const Unk80065930*)lbl_8043BA68,9,1);
M2C_FIELD(self,void**,0xF4)=p;
{ u64 a=((VValue*)p)->v13();
fn_80067EE0(self,fn_800B4718(&a)); }
{ u64 b=M2C_FIELD(self,VValue**,0xF4)->v13();
fn_80067C34(self,fn_80067E34(self,fn_800B4718(&b))); }
M2C_FIELD(self,s32*,0x184)=M2C_FIELD(self,s32*,0x140);
fb=fn_8000FBD0();
x=lbl_803E74B0[0];y=lbl_803E74B0[1];z=lbl_803E74B0[2];w=lbl_803E74B0[3];
M2C_FIELD(self,s32*,0x188)=fb;
M2C_FIELD(self,f32*,0x16C)=x;
M2C_FIELD(self,f32*,0x170)=y;
M2C_FIELD(self,f32*,0x174)=z;
M2C_FIELD(self,f32*,0x178)=w;
M2C_FIELD(self,u32*,0x14C)|=3;
M2C_FIELD(self,f32*,0x180)=40.0f;
return self;
}
#pragma opt_propagation reset
#pragma cplusplus reset

void *fn_8006723C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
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

#pragma cplusplus on
extern "C" void *fn_8006729C(void *arg0, s32 arg1) {
 extern u8  lbl_803DF4E0[];
 s32 off, i;
 if(arg0) {
 M2C_FIELD(arg0,void **,0x10)=lbl_803E74C0;
 if(M2C_FIELD(arg0,void **,0x144)) {
 for(i=0,off=0;i<9;i++,off+=8) {
 VTask *p=M2C_FIELD((u8*)M2C_FIELD(arg0,void **,0x144)+off,VTask **,4);
 if(p) p->v03();
 }
 fn_8000D82C(M2C_FIELD(arg0,s32 *,0x144));
 }
 void *p=(u8*)arg0+0x148;
 if(p) { if(p) { M2C_FIELD(p,void **,0x10)=lbl_803DF4E0; M2C_FIELD(p,u32 *,0)=0x44414544; } }
 if(arg0) fn_80063E80(arg0,0);
 if(arg1>0) fn_80017884(arg0);
 }
 return arg0;
}

extern "C" void fn_80067390(void *arg0) {
 M2C_UNK fn_80067C34(void *,void *); void fn_80067EE0(void *,s32);
 void fn_80068738(void *,s32,s32,s32); void fn_800687F4(void *,s32,s32);
 void fn_80068830(void *,f32);
 void fn_80068874(void *,s32,s32); void fn_800688B0(void *,s32,s32); void fn_800688EC(void *,s32,s32);
 void fn_80068928(void *,s32,f32,f32);
 
 f32 color[4], position[4], rotation[4];
 s32 id, value; void *obj; void *parent; s32 active;
 fn_80063770(arg0);
 if(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,8)==arg0) {
 u64 a=M2C_FIELD(arg0,VValue **,0xF4)->v13(); id=fn_800B4718(&a);
 u64 b=M2C_FIELD(arg0,VValue **,0xF8)->v13(); value=fn_800B4718(&b);
 obj=fn_80067E34(arg0,id);
 parent=M2C_FIELD(arg0,void **,0x38); active=0;
 if(M2C_FIELD(parent,s32 *,0x38)&&M2C_FIELD(parent,void **,0x30)==arg0) active=1;
 if(active) { switch((u32)M2C_FIELD(parent,s32 *,0x34)+0x283C) {
 case 0: fn_80067EE0(arg0,id); fn_80067C34(arg0,obj); break;
 case 1: fn_80068738(arg0,id,value,1); obj=fn_80067E34(arg0,id); break;
 } }
 u64 c=M2C_FIELD(arg0,VValue **,0xF4)->v13(); fn_80067A98(arg0,fn_800B4718(&c));
 u64 d=M2C_FIELD(arg0,VValue **,0xF8)->v13(); value=fn_800B4718(&d);
 if(obj) {
 fn_800687F4(arg0,id,value);
 if(M2C_FIELD(arg0,void **,0xFC)) { u64 e=M2C_FIELD(arg0,VValue **,0xFC)->v13(); fn_80068830(arg0,fn_800B4758(&e)); }
 if(M2C_FIELD(arg0,void **,0x100)) {
 u64 e,f,g,h;
 h=M2C_FIELD(arg0,VValue **,0x10C)->v13(); f32 w=fn_800B4758(&h);
 g=M2C_FIELD(arg0,VValue **,0x108)->v13(); f32 z=fn_800B4758(&g);
 f=M2C_FIELD(arg0,VValue **,0x104)->v13(); f32 y=fn_800B4758(&f);
 e=M2C_FIELD(arg0,VValue **,0x100)->v13(); f32 x=fn_800B4758(&e);
 color[3]=w; color[0]=x; color[1]=y; color[2]=z;
 fn_80068874(arg0,id,(s32)color);
 }
 if(M2C_FIELD(arg0,void **,0x120)) {
 u64 e,f,g;
 g=M2C_FIELD(arg0,VValue **,0x128)->v13(); f32 z=fn_800B4758(&g);
 f=M2C_FIELD(arg0,VValue **,0x124)->v13(); f32 y=fn_800B4758(&f);
 e=M2C_FIELD(arg0,VValue **,0x120)->v13(); f32 x=fn_800B4758(&e);
 position[0]=x; position[1]=y; position[2]=z; position[3]=1.0f;
 fn_800688B0(arg0,id,(s32)position);
 }
 if(M2C_FIELD(arg0,void **,0x12C)) {
 u64 e,f,g;
 g=M2C_FIELD(arg0,VValue **,0x134)->v13(); f32 z=fn_800B4758(&g);
 f=M2C_FIELD(arg0,VValue **,0x130)->v13(); f32 y=fn_800B4758(&f);
 e=M2C_FIELD(arg0,VValue **,0x12C)->v13(); f32 x=fn_800B4758(&e);
 rotation[0]=x; rotation[1]=y; rotation[2]=z; rotation[3]=1.0f;
 M2C_FIELD(arg0,f32 *,0x15C)=(f32)(f64)x; M2C_FIELD(arg0,f32 *,0x160)=rotation[1]; M2C_FIELD(arg0,f32 *,0x164)=rotation[2]; M2C_FIELD(arg0,f32 *,0x168)=rotation[3];
 ((VTransform67390 *)((u8 *)arg0+0x148))->v01(M2C_FIELD(M2C_FIELD(arg0,void **,0x38),void **,0x28));
 rotation[0]=M2C_FIELD(arg0,f32 *,0x15C); rotation[1]=M2C_FIELD(arg0,f32 *,0x160); rotation[2]=M2C_FIELD(arg0,f32 *,0x164); rotation[3]=M2C_FIELD(arg0,f32 *,0x168);
 FloatValue8006C694 a,b,c;
 VValue *control;
 control=M2C_FIELD(arg0,VValue **,0x12C); a.value=rotation[0]; a.type=2; control->v14(&a);
 control=M2C_FIELD(arg0,VValue **,0x130); b.value=rotation[1]; b.type=2; control->v14(&b);
 control=M2C_FIELD(arg0,VValue **,0x134); c.value=rotation[2]; c.type=2; control->v14(&c);
 fn_800688EC(arg0,id,(s32)rotation);
 }
 if(M2C_FIELD(arg0,void **,0x138)) {
 u64 e,f;
 f=M2C_FIELD(arg0,VValue **,0x13C)->v13(); f32 y=fn_800B4758(&f);
 e=M2C_FIELD(arg0,VValue **,0x138)->v13(); f32 x=fn_800B4758(&e);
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
extern "C" void fn_800678E4(void *arg0) {
extern s32 lbl_805709A0;

f32 pos[4],scale[4];
u64 a,b;
f32 outer,inner;
s32 id,mode;
void *obj,*parent;
fn_80063884(arg0);
parent=M2C_FIELD(arg0,void**,0x38);
if(M2C_FIELD(parent,void**,8)==arg0 && M2C_FIELD(parent,s32*,0x4C)) {
a=M2C_FIELD(arg0,VValue**,0xF4)->v13();id=fn_800B4718(&a);
b=M2C_FIELD(arg0,VValue**,0xF8)->v13();mode=fn_800B4718(&b);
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
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=-1;
scale[0]=outer;scale[1]=outer;scale[2]=outer;scale[3]=1.0f;
fn_8036D658(pos,scale,0); }
{ void *ctx=(void*)lbl_805709A0;fn_80362BB0(ctx);
M2C_FIELD(M2C_FIELD(ctx,void**,0x120),s32*,0x20)=0xFFFF0000;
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
    struct Entry *p = M2C_FIELD(arg0, struct Entry **, 0x144);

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
    VTask *temp_r3;
    s32 zero;

    temp_r3 = (VTask *) fn_80067E34(arg0, arg1);
    if (temp_r3 != NULL) {
        temp_r3->v03();
        fn_80067E64(arg0, arg1, 0);
        zero = 0;
        M2C_FIELD(fn_80067A98(arg0, arg1), s32 *, 4) = zero;
    }
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80067BC4(void *arg0) {
    s32 zero;
    u8 *p;
    u32 i;

    zero = 0;
    p = (u8 *) arg0 + 8;
    for (i = 2; i < 0x13; i++) {
        if (M2C_FIELD(p, VTask **, 0xF4) != NULL) {
            M2C_FIELD(p, VTask **, 0xF4)->v11();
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
VSelect65AAC *obj;
VSelect65AAC *obj2;
s32 type;
fn_80067BC4(arg0);
if (!arg1) {
 obj=M2C_FIELD(arg0,VSelect65AAC **,0xF8);
 sp30.unk0=-1; sp30.unk4=1;
 sp18=sp30;
 sp20.unk0=obj->v15(&sp18); sp20.unk4=1; obj->v14(&sp20);
} else {
 type=fn_80369D44((void*)arg1);
 obj2=M2C_FIELD(arg0,VSelect65AAC **,0xF8);
 sp28.unk0=type; sp28.unk4=1;
 sp8=sp28;
 sp10.unk0=obj2->v15(&sp8); sp10.unk4=1; obj2->v14(&sp10);
 switch(type) {
case 0:
 fn_8006814C(arg0,M2C_FIELD(M2C_FIELD(lbl_805709A0,void **,0x120),f32 *,0x3C));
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
        return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), void **, 0x180), void **, 4);
    }
    return M2C_FIELD((u8 *) M2C_FIELD(M2C_FIELD(arg0, void **, 0x140), void **, 0x180) + (arg1 * 4), void **, 0xC);
}

void fn_80067E64(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80362C34(void *);
    M2C_UNK fn_80369E98(s32, s32);
    M2C_UNK fn_80369EA0(s32, s32, s32);
    void *temp_r31;
    void *temp_r31_2;

    if (arg1 == -1) {
        temp_r31 = M2C_FIELD(arg0, void **, 0x140);
        fn_80362C34(temp_r31);
        fn_80369E98(M2C_FIELD(temp_r31, s32 *, 0x180), arg2);
        return;
    }
    temp_r31_2 = M2C_FIELD(arg0, void **, 0x140);
    fn_80362C34(temp_r31_2);
    fn_80369EA0(M2C_FIELD(temp_r31_2, s32 *, 0x180), arg1, arg2);
}

#pragma push
#pragma opt_propagation off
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
if(!M2C_FIELD(arg0,void**,0xF8)){
p=fn_8001787C(0x140);
if(p) p=fn_80065304(p,(s32)arg0,-0x283B,(s32)(lbl_803B8170+0x45),1);
M2C_FIELD(arg0,void**,0xF8)=p;
}
obj=M2C_FIELD(arg0,void**,0xF8);
fn_8006574C(obj);
value=fn_80067E34(arg0,arg1);
if(arg1==-1){
fn_80065930(obj,(const Unk80065930*)sAll80067EE0,1);
sp20.unk0=0;sp20.unk4=1;
((VSelect65AAC*)obj)->v14(&sp20);
} else if(arg1>=0) {
fn_80065930(obj,(const Unk80065930*)sFour80067EE0,4);
if(!value) {
sp18.unk0=0;sp18.unk4=1;
((VSelect65AAC*)obj)->v14(&sp18);
} else {
sp28.unk0=fn_80369D44(value);
sp28.unk4=1;sp8=sp28;
sp10.unk0=((VSelect65AAC*)obj)->v15(&sp8);sp10.unk4=1;
((VSelect65AAC*)obj)->v14(&sp10);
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
value=M2C_FIELD(M2C_FIELD(lbl_805709A0,void**,0x120),f32*,0x3C);
p=fn_80064FA0(p,arg0,-0x283A,str+0x4A,str+0x54,0,0.0f,1.0f,value,0.01f);
}
M2C_FIELD(arg0,void**,0xFC)=p;
}

void fn_800681C0(void *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
void fn_80369B0C(void*,void*);

f32 v[4]; void *p;
fn_80369B0C((void*)arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10297,lbl_803B8170+89,lbl_803B8170+0x54,0,0.0f,10000.0f,v[0],0.01f);
M2C_FIELD(arg0,void **,256)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10296,lbl_803B8170+91,lbl_803B8170+0x54,0,0.0f,10000.0f,v[1],0.01f);
M2C_FIELD(arg0,void **,260)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10295,lbl_803B8170+93,lbl_803B8170+0x54,0,0.0f,10000.0f,v[2],0.01f);
M2C_FIELD(arg0,void **,264)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10294,lbl_803B8170+95,lbl_803B8170+0x54,0,0.0f,10000.0f,v[3],0.01f);
M2C_FIELD(arg0,void **,268)=p;
}

void fn_80068304(void *arg0, void *arg1) {
void fn_80369B24(void *,void *);
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);

f32 v[4]; void *p;
fn_80369B24(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10293,lbl_803B8170+97,lbl_803B8170+0x54,0,0.0f,1.0f,v[0],0.01f);
M2C_FIELD(arg0,void **,272)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10292,lbl_803B8170+102,lbl_803B8170+0x54,0,0.0f,1.0f,v[1],0.01f);
M2C_FIELD(arg0,void **,276)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10291,lbl_803B8170+107,lbl_803B8170+0x54,0,0.0f,1.0f,v[2],0.01f);
M2C_FIELD(arg0,void **,280)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10290,lbl_803B8170+112,lbl_803B8170+0x54,0,0.0f,1.0f,v[3],0.01f);
M2C_FIELD(arg0,void **,284)=p;
}

void fn_80068448(void *arg0, s32 arg1) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);
M2C_UNK fn_80369C2C(s32,f32 *);

f32 v[3]; void *p;
fn_80369C2C(arg1,v);
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10289,lbl_803B8170+117,lbl_803B8170+0x7A,0,-10000.0f,10000.0f,v[0],0.1f);
M2C_FIELD(arg0,void **,288)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10288,lbl_803B8170+127,lbl_803B8170+0x7A,0,-10000.0f,10000.0f,v[1],0.1f);
M2C_FIELD(arg0,void **,292)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10287,lbl_803B8170+132,lbl_803B8170+0x7A,0,-10000.0f,10000.0f,v[2],0.1f);
M2C_FIELD(arg0,void **,296)=p;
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
M2C_FIELD(arg0,void **,0x12C)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282D,lbl_803B8170+0x8E,lbl_803B8170+0x54,0,-1000.0f,1000.0f,v[1],0.01f);
M2C_FIELD(arg0,void **,0x130)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-0x282C,lbl_803B8170+0x93,lbl_803B8170+0x54,0,-1000.0f,1000.0f,v[2],0.01f);
M2C_FIELD(arg0,void **,0x134)=p;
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
    M2C_FIELD(arg0, void **, 0x138) = var_r3;
    var_r3 = fn_8001787C(0xF0);
    if (var_r3 != NULL) {
        var_r3 = fn_80064FA0(var_r3, arg0, -0x282A, lbl_803B8170 + 0x9D, lbl_803B8170 + 0x7A, 0,
                             0.0f, 10000.0f, sp8, 0.1f);
    }
    M2C_FIELD(arg0, void **, 0x13C) = var_r3;
}

void fn_80068738(void *arg0, s32 arg1, s32 arg2, s32 arg3);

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
            M2C_FIELD(fn_80067A98(arg0, arg1), void **, 4) = obj;
        }
        fn_80369D3C(obj, arg2);
    }
    fn_80067E64(arg0, arg1, (s32) obj);
    if (arg3 != 0) {
        fn_80067C34(arg0, obj);
    }
}

void fn_800687F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_800687F4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369D3C(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369D3C(obj, arg2);
    }
}

void fn_80068830(void *arg0, f32 farg0);

void fn_80068830(void *arg0, f32 farg0) {
    M2C_UNK fn_80362BB0(void *);
    extern s32 lbl_805709A0;
    void *obj;

    obj = (void *) lbl_805709A0;
    fn_80362BB0(obj);
    M2C_FIELD(M2C_FIELD(obj, void **, 0x120), f32 *, 0x3C) = farg0;
}

void fn_80068874(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_80068874(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B04(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B04(obj, arg2);
    }
}

void fn_800688B0(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_800688B0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369BD8(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369BD8(obj, arg2);
    }
}

void fn_800688EC(void *arg0, M2C_UNK arg1, M2C_UNK arg2);

void fn_800688EC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80369B34(void *, M2C_UNK);
    void *fn_80067E34();
    void *obj;

    obj = fn_80067E34();
    if (obj != NULL) {
        fn_80369B34(obj, arg2);
    }
}

void fn_80068928(void *arg0, s32 arg1, f32 farg0, f32 farg1);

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

void fn_80069C8C(void *arg0);

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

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
