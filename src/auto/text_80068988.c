/* Functions from 0x80068988 to 0x80069C8C, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern char lbl_803B8218[];
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void *lbl_803E7510[20];

    f32 fn_8036ED2C(s32);
    f32 fn_8036ED3C(s32);

M2C_UNK fn_8036ECB0(s32,f32*,f32*);
M2C_UNK fn_8036ED10(s32,f32*,f32*);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

f32 fn_80372FDC(void);
f32 fn_80372FEC(void);

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" M2C_UNK fn_80063E80(void *, s32);
extern "C" u8 lbl_803E7960[];

struct VValue {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual u64 v13();
    virtual void v14(void *); virtual void v15(); virtual void v16(void *);
};

extern "C" void fn_80063770(void *);
extern "C" void fn_8006905C(void *);
extern "C" void fn_8006965C(void *);
extern "C" s32 fn_800B4718(void *);
extern "C" f32 fn_800B4758(void *);
extern "C" void fn_8036EBB0(void *, s32);

extern "C" M2C_UNK fn_80017884(void *);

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

#pragma cplusplus on
extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

#pragma cplusplus reset

s32 fn_8000FBB0(s32 arg0);

s32 fn_8000FC10(void);

#pragma cplusplus on
extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern s32 lbl_8043B210[24];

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

void * fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80064CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);

void * fn_80064E18(void *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w);

void * fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void *fn_80068988(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
f32 fn_80372FDC(void);f32 fn_80372FEC(void);void fn_80069318(void*);

fn_800636FC(arg0,arg1,arg2,arg3);
M2C_FIELD(arg0,void**,0x10)=lbl_803E7510;
M2C_FIELD(arg0,u32*,0)=0x43534447;
{
void *obj0;
obj0=fn_8001787C(0x140);
if(obj0)obj0=fn_800659C0(obj0,(s32)arg0,-0x2904,(s32)lbl_803B8218,0,1);
M2C_FIELD(arg0,void**,0xf4)=obj0;
}
{
void *obj1;
obj1=fn_8001787C(0xf0);
if(obj1)obj1=fn_80064CAC(obj1,(s32)arg0,-10498,(s32)(lbl_803B8218+10),lbl_803B8218+0x18,0,10000,(s32)fn_80372FDC(),16,0);
M2C_FIELD(arg0,void**,252)=obj1;
}
{
void *obj2;
obj2=fn_8001787C(0xf0);
if(obj2)obj2=fn_80064CAC(obj2,(s32)arg0,-10497,(s32)(lbl_803B8218+27),lbl_803B8218+0x18,0,10000,(s32)fn_80372FEC(),16,0);
M2C_FIELD(arg0,void**,256)=obj2;
}
{
void *obj3;
obj3=fn_8001787C(0xf0);
if(obj3)obj3=fn_80064E18(obj3,(s32)arg0,-10496,(s32)(lbl_803B8218+42),lbl_803B8218+54,0,0.0f,180.0f,0.0f,0.10000000149011612f);
M2C_FIELD(arg0,void**,260)=obj3;
}
{
void *obj4;
obj4=fn_8001787C(0xf0);
if(obj4)obj4=fn_80064E18(obj4,(s32)arg0,-10495,(s32)(lbl_803B8218+59),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,264)=obj4;
}
{
void *obj5;
obj5=fn_8001787C(0xf0);
if(obj5)obj5=fn_80064E18(obj5,(s32)arg0,-10494,(s32)(lbl_803B8218+70),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,268)=obj5;
}
{
void *obj6;
obj6=fn_8001787C(0xf0);
if(obj6)obj6=fn_80064E18(obj6,(s32)arg0,-10493,(s32)(lbl_803B8218+81),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,272)=obj6;
}
{
void *obj7;
obj7=fn_8001787C(0xf0);
if(obj7)obj7=fn_80064E18(obj7,(s32)arg0,-10492,(s32)(lbl_803B8218+92),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,276)=obj7;
}
{
void *obj8;
obj8=fn_8001787C(0xf0);
if(obj8)obj8=fn_80064E18(obj8,(s32)arg0,-10491,(s32)(lbl_803B8218+103),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,280)=obj8;
}
{
void *obj9;
obj9=fn_8001787C(0xf0);
if(obj9)obj9=fn_80064E18(obj9,(s32)arg0,-10490,(s32)(lbl_803B8218+116),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,284)=obj9;
}
{
void *obj10;
obj10=fn_8001787C(0xf0);
if(obj10)obj10=fn_80064E18(obj10,(s32)arg0,-10489,(s32)(lbl_803B8218+129),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,288)=obj10;
}
{
void *obj11;
obj11=fn_8001787C(0xf0);
if(obj11)obj11=fn_80064E18(obj11,(s32)arg0,-10488,(s32)(lbl_803B8218+140),lbl_803B8218+54,0,-1000.0f,1000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,292)=obj11;
}
{
void *obj12;
obj12=fn_8001787C(0xf0);
if(obj12)obj12=fn_80064E18(obj12,(s32)arg0,-10487,(s32)(lbl_803B8218+151),lbl_803B8218+162,0,0.0f,100.0f,0.0f,0.009999999776482582f);
M2C_FIELD(arg0,void**,296)=obj12;
}
{
void *obj13;
obj13=fn_8001787C(0xf0);
if(obj13)obj13=fn_80064E18(obj13,(s32)arg0,-10486,(s32)(lbl_803B8218+165),lbl_803B8218+162,0,0.0f,100.0f,0.0f,0.009999999776482582f);
M2C_FIELD(arg0,void**,300)=obj13;
}
{
void *obj14;
obj14=fn_8001787C(0xf0);
if(obj14)obj14=fn_80064E18(obj14,(s32)arg0,-10485,(s32)(lbl_803B8218+176),lbl_803B8218+162,0,0.0f,100.0f,0.0f,0.009999999776482582f);
M2C_FIELD(arg0,void**,304)=obj14;
}
{
void *obj15;
obj15=fn_8001787C(0xf0);
if(obj15)obj15=fn_80064E18(obj15,(s32)arg0,-10484,(s32)(lbl_803B8218+187),lbl_803B8218+162,0,0.0f,100.0f,0.0f,0.009999999776482582f);
M2C_FIELD(arg0,void**,308)=obj15;
}
{
void *obj16;
obj16=fn_8001787C(0xf0);
if(obj16)obj16=fn_80064E18(obj16,(s32)arg0,-10483,(s32)(lbl_803B8218+198),lbl_803B8218+54,0,0.0f,100000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,312)=obj16;
}
{
void *obj17;
obj17=fn_8001787C(0xf0);
if(obj17)obj17=fn_80064E18(obj17,(s32)arg0,-10482,(s32)(lbl_803B8218+208),lbl_803B8218+54,0,0.0f,100000.0f,0.0f,1.0f);
M2C_FIELD(arg0,void**,316)=obj17;
}
{
void *obj18;
obj18=fn_8001787C(0xf0);
if(obj18)obj18=fn_80064BD8(obj18,(s32)arg0,-0x28f1,(s32)(lbl_803B8218+0xd9));
M2C_FIELD(arg0,void**,0x140)=obj18;
}
fn_80069318(arg0);return arg0;
}

void *fn_80068F00(void *arg0, s32 arg1) {
    M2C_UNK fn_80063E80(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != 0) {
        if (arg0 != 0) {
            fn_80063E80(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80068F5C(void *arg0) {
    void *p;
    VValue *obj;
    u64 val;
    s32 flag;

    fn_80063770(arg0);
    p = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(p, void **, 8) != arg0) {
        obj = M2C_FIELD(arg0, VValue **, 0xF4);
        val = obj->v13();
        if (fn_800B4718(&val) != 0) {
            fn_8006965C(arg0);
        }
    } else {
        flag = 0;
        if (M2C_FIELD(p, s32 *, 0x38) != 0 && M2C_FIELD(p, void **, 0x30) == arg0) {
            flag = 1;
        }
        if (flag != 0 && M2C_FIELD(p, u32 *, 0x34) + 0x2904 == 0x13) {
            fn_8006905C(arg0);
        }
        fn_8006965C(arg0);
    }
}
#pragma cplusplus reset

void fn_80069018(void *arg0) {
    void *p;

    fn_80063884(arg0);
    p = M2C_FIELD(arg0, void **, 0x38);
    if (M2C_FIELD(p, void **, 8) == arg0) {
        if (M2C_FIELD(p, s32 *, 0x4C) != 0) {
            return;
        }
    }
}

#pragma cplusplus on
extern "C" void fn_8006905C(void *arg0) {
    extern s32 lbl_8043B210[24];
    Unk80064A44Value v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    VValue *p0 = M2C_FIELD(arg0, VValue **, 0xFC);
    v0.value = M2C_FIELD(lbl_8043B210, u16 *, 0x4);
    v0.type = 1;
    p0->v14(&v0);
    VValue *p1 = M2C_FIELD(arg0, VValue **, 0x100);
    v1.value = M2C_FIELD(lbl_8043B210, u16 *, 0x6);
    v1.type = 1;
    p1->v14(&v1);
    VValue *p2 = M2C_FIELD(arg0, VValue **, 0x104);
    *(f32 *) &v2.value = 60.0f;
    v2.type = 2;
    p2->v14(&v2);
    f32 f3 = fn_80372FDC();
    VValue *p3 = M2C_FIELD(arg0, VValue **, 0x108);
    *(f32 *) &v3.value = 0.5f * f3;
    v3.type = 2;
    p3->v14(&v3);
    f32 f4 = fn_80372FEC();
    VValue *p4 = M2C_FIELD(arg0, VValue **, 0x10C);
    *(f32 *) &v4.value = 0.5f * f4;
    v4.type = 2;
    p4->v14(&v4);
    VValue *p5 = M2C_FIELD(arg0, VValue **, 0x110);
    *(f32 *) &v5.value = 0.0f;
    v5.type = 2;
    p5->v14(&v5);
    VValue *p6 = M2C_FIELD(arg0, VValue **, 0x114);
    *(f32 *) &v6.value = 0.0f;
    v6.type = 2;
    p6->v14(&v6);
    VValue *p7 = M2C_FIELD(arg0, VValue **, 0x118);
    *(f32 *) &v7.value = 0.0f;
    v7.type = 2;
    p7->v14(&v7);
    VValue *p8 = M2C_FIELD(arg0, VValue **, 0x11C);
    *(f32 *) &v8.value = 0.0f;
    v8.type = 2;
    p8->v14(&v8);
    f32 f9 = fn_80372FDC();
    VValue *p9 = M2C_FIELD(arg0, VValue **, 0x120);
    *(f32 *) &v9.value = f9;
    v9.type = 2;
    p9->v14(&v9);
    f32 f10 = fn_80372FEC();
    VValue *p10 = M2C_FIELD(arg0, VValue **, 0x124);
    *(f32 *) &v10.value = f10;
    v10.type = 2;
    p10->v14(&v10);
    VValue *p11 = M2C_FIELD(arg0, VValue **, 0x128);
    *(f32 *) &v11.value = M2C_FIELD(lbl_8043B210, f32 *, 0x8);
    v11.type = 2;
    p11->v14(&v11);
    VValue *p12 = M2C_FIELD(arg0, VValue **, 0x12C);
    *(f32 *) &v12.value = M2C_FIELD(lbl_8043B210, f32 *, 0xC);
    v12.type = 2;
    p12->v14(&v12);
    VValue *p13 = M2C_FIELD(arg0, VValue **, 0x130);
    *(f32 *) &v13.value = M2C_FIELD(lbl_8043B210, f32 *, 0x10);
    v13.type = 2;
    p13->v14(&v13);
    VValue *p14 = M2C_FIELD(arg0, VValue **, 0x134);
    *(f32 *) &v14.value = M2C_FIELD(lbl_8043B210, f32 *, 0x14);
    v14.type = 2;
    p14->v14(&v14);
    VValue *p15 = M2C_FIELD(arg0, VValue **, 0x138);
    *(f32 *) &v15.value = 1.0f;
    v15.type = 2;
    p15->v14(&v15);
    VValue *p16 = M2C_FIELD(arg0, VValue **, 0x13C);
    *(f32 *) &v16.value = 60000.0f;
    v16.type = 2;
    p16->v14(&v16);
}

extern "C" s32 fn_8036EC20(s32);

extern "C" M2C_UNK fn_8036ECD0(s32,f32*,f32*);
extern "C" M2C_UNK fn_8036ECF0(s32,f32*,f32*);

extern "C" M2C_UNK fn_8036ED78(s32,f32*,f32*);

extern "C" void fn_80069318(void *arg0){
extern s32 lbl_805709A0;
extern const f32 lbl_805717C0;
f32 xy[2],zw[2];
Unk80064A44Value v0,v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12,v13,v14,v15,v16;
s32 target=M2C_FIELD(lbl_805709A0,s32*,0x28);
s32 n0=(s32)fn_80372FDC();
VValue *p0=M2C_FIELD(arg0,VValue**,0xFC);
v0.value=n0;v0.type=1;p0->v14(&v0);
s32 n1=(s32)fn_80372FEC();
VValue *p1=M2C_FIELD(arg0,VValue**,0x100);
v1.value=n1;v1.type=1;p1->v14(&v1);
f32 f2=(f32)fn_8036EC20(target);
VValue *p2=M2C_FIELD(arg0,VValue**,0x104);
*(f32*)&v2.value=0.0054931640625f*f2;v2.type=2;p2->v14(&v2);
fn_8036ECB0(target,&xy[0],&xy[1]);
VValue *p3=M2C_FIELD(arg0,VValue**,264);
*(f32*)&v3.value=xy[0];v3.type=2;p3->v14(&v3);
VValue *p4=M2C_FIELD(arg0,VValue**,268);
*(f32*)&v4.value=xy[1];v4.type=2;p4->v14(&v4);
fn_8036ECD0(target,&xy[0],&xy[1]);
VValue *p5=M2C_FIELD(arg0,VValue**,272);
*(f32*)&v5.value=xy[0];v5.type=2;p5->v14(&v5);
VValue *p6=M2C_FIELD(arg0,VValue**,276);
*(f32*)&v6.value=xy[1];v6.type=2;p6->v14(&v6);
fn_8036ED78(target,xy,zw);
VValue *p7=M2C_FIELD(arg0,VValue**,280);
*(f32*)&v7.value=xy[0];v7.type=2;p7->v14(&v7);
VValue *p8=M2C_FIELD(arg0,VValue**,284);
*(f32*)&v8.value=xy[1];v8.type=2;p8->v14(&v8);
VValue *p9=M2C_FIELD(arg0,VValue**,288);
*(f32*)&v9.value=zw[0];v9.type=2;p9->v14(&v9);
VValue *p10=M2C_FIELD(arg0,VValue**,292);
*(f32*)&v10.value=zw[1];v10.type=2;p10->v14(&v10);
fn_8036ECF0(target,&xy[0],&xy[1]);
VValue *p11=M2C_FIELD(arg0,VValue**,296);
*(f32*)&v11.value=xy[0];v11.type=2;p11->v14(&v11);
VValue *p12=M2C_FIELD(arg0,VValue**,300);
*(f32*)&v12.value=xy[1];v12.type=2;p12->v14(&v12);
fn_8036ED10(target,&xy[0],&xy[1]);
VValue *p13=M2C_FIELD(arg0,VValue**,304);
*(f32*)&v13.value=xy[0];v13.type=2;p13->v14(&v13);
VValue *p14=M2C_FIELD(arg0,VValue**,308);
*(f32*)&v14.value=xy[1];v14.type=2;p14->v14(&v14);
f32 f15=fn_8036ED2C(target);
VValue *p15=M2C_FIELD(arg0,VValue**,312);
*(f32*)&v15.value=f15;v15.type=2;p15->v14(&v15);
f32 f16=fn_8036ED3C(target);
VValue *p16=M2C_FIELD(arg0,VValue**,316);
*(f32*)&v16.value=f16;v16.type=2;p16->v14(&v16);
}

#pragma cplusplus reset

void fn_8006965C(void *arg0) {
    void fn_800696C0();
    void fn_800696C4(void *);
    void fn_8006977C(void *);
    void fn_80069844(void *);
    void fn_8006990C(void *);
    void fn_80069A3C(void *);
    void fn_80069B04(void *);
    void fn_80069BCC(void *);

    fn_800696C0();
    fn_800696C4(arg0);
    fn_8006977C(arg0);
    fn_80069844(arg0);
    fn_8006990C(arg0);
    fn_80069A3C(arg0);
    fn_80069B04(arg0);
    fn_80069BCC(arg0);
}

void fn_800696C0(void);

void fn_800696C0(void) {

}

#pragma cplusplus on
extern "C" void fn_800696C4(void *arg0) {
    void *target;
    VValue *obj;
    u32 count;
    u32 i;
    u64 val;

    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = M2C_FIELD(fn_8000FBB0(i), void **, 0x28);
        val = M2C_FIELD(arg0, VValue **, 0x104)->v13();
        fn_8036EBB0(target, (s32) (182.04445f * fn_800B4758(&val)));
    }
}

extern "C" void fn_8036ECA4(void *, f32, f32);
extern "C" void fn_8006977C(void *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 a;

    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = M2C_FIELD(fn_8000FBB0(i), void **, 0x28);
        val1 = M2C_FIELD(arg0, VValue **, 0x10C)->v13();
        a = fn_800B4758(&val1);
        val2 = M2C_FIELD(arg0, VValue **, 0x108)->v13();
        fn_8036ECA4(target, fn_800B4758(&val2), a);
    }
}

extern "C" void fn_8036ECC4(void *,f32,f32);
extern "C" void fn_80069844(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x114)->v13();
value=fn_800B4758(&val1);
val2=M2C_FIELD(arg0,VValue **,0x110)->v13();
fn_8036ECC4(target,fn_800B4758(&val2),value);
}
}

extern "C" void fn_8036ED44(void *,f32,f32,f32,f32);
extern "C" void fn_8006990C(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val4,val3,val2,val1;
f32 c,b,a;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x124)->v13();
c=fn_800B4758(&val1);
val2=M2C_FIELD(arg0,VValue **,0x120)->v13();
b=fn_800B4758(&val2);
val3=M2C_FIELD(arg0,VValue **,0x11C)->v13();
a=fn_800B4758(&val3);
val4=M2C_FIELD(arg0,VValue **,0x118)->v13();
fn_8036ED44(target,fn_800B4758(&val4),a,b,c);
}
}

extern "C" void fn_8036ECE4(void *, f32, f32);
extern "C" void fn_80069A3C(void *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 second;
    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = M2C_FIELD(fn_8000FBB0(i), void **, 0x28);
        val1 = M2C_FIELD(arg0, VValue **, 0x12C)->v13();
        second = fn_800B4758(&val1);
        val2 = M2C_FIELD(arg0, VValue **, 0x128)->v13();
        fn_8036ECE4(target, fn_800B4758(&val2), second);
    }
}

extern "C" void fn_8036ED04(void *, f32, f32);
extern "C" void fn_80069B04(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x134)->v13();
value=fn_800B4758(&val1);
val2=M2C_FIELD(arg0,VValue **,0x130)->v13();
fn_8036ED04(target,fn_800B4758(&val2),value);
}
}

extern "C" void fn_8036ED24(void *, f32);
extern "C" void fn_8036ED34(void *, f32);
extern "C" void fn_80069BCC(void *arg0) {
void *target;
u32 count;
u32 i;
u64 val1;
u64 val2;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=M2C_FIELD(fn_8000FBB0(i),void **,0x28);
val1=M2C_FIELD(arg0,VValue **,0x138)->v13();
fn_8036ED24(target,fn_800B4758(&val1));
val2=M2C_FIELD(arg0,VValue **,0x13c)->v13();
fn_8036ED34(target,fn_800B4758(&val2));
}
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E7510-0x803E7560 */
void *lbl_803E7510[20] = {
    0, 0, &fn_80068F00, &fn_803ABC60,
    &fn_803ABC64, &fn_80068F5C, &fn_803ABC6C, &fn_80069018,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B8218-0x803B82F8 */
__declspec(section ".rodata") char lbl_803B8218[0xE0] =
    "Force Set\0Display Width\0%d\0Display Height\0Perspective\0%.1f\0Center3D X\0Center3D Y\0"
    "Center2D X\0Center2D Y\0Rect Start X\0Rect Start Y\0Rect End X\0Rect End Y\0Aspect3D X\0%f\0"
    "Aspect3D Y\0Aspect2D X\0Aspect2D Y\0Clip Near\0Clip Far\0Init";
