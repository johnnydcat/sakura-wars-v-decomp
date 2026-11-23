/* Functions from 0x80068988 to 0x80069C8C, a part of text_800635A4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B8218 { char s0[10]; char sA[14]; char s18[3]; char s1B[15]; char s2A[12]; char s36[5]; char s3B[11]; char s46[11]; char s51[11]; char s5C[11]; char s67[13]; char s74[13]; char s81[11]; char s8C[11]; char s97[11]; char sA2[3]; char sA5[11]; char sB0[11]; char sBB[11]; char sC6[10]; char sD0[9]; char sD9[7]; } StrPool_803B8218;
#include "cls/Obj803E71D0.h"
#include "cpp/Obj803E71D0.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    u8 pC[0x24]; \
    void *f30; \
    u32 f34; \
    s32 f38; \
    u8 p3C[0x10]; \
    s32 f4C;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x4]; \
    u16 f4; \
    u16 f6; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };

extern "C" {
extern StrPool_803B8218 lbl_803B8218;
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

extern T_lbl_805709A0 *lbl_805709A0;

extern s32 lbl_8056FDA0;

f32 fn_80372FDC(void);
f32 fn_80372FEC(void);

typedef struct Unk80064A44Value { u32 value; s32 type; } Unk80064A44Value;

M2C_UNK fn_80063E80(void *, s32);

void fn_80063770(void *);
void fn_8006905C(Obj803E7510 *);
void fn_8006965C(Obj803E7510 *);
s32 fn_800B4718(void *);
f32 fn_800B4758(void *);
void fn_8036EBB0(void *, s32);

M2C_UNK fn_80017884(void *);

void *fn_8001787C(s32);

struct T800696C4_e *fn_8000FBB0(s32 arg0);

s32 fn_8000FC10(void);

extern T_lbl_8043B210 lbl_8043B210;

typedef struct T80069B04_arg0 {
    u8 p0[0x130];
    Obj803E71D0V *f130;
} T80069B04_arg0;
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

void * fn_80064BD8(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_80064CAC(void *arg0, s32 arg1, s32 arg2, s32 arg3, char *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9);

void * fn_80064E18(void *arg0, s32 a, s32 b, s32 c, char *d, s32 e, f32 x, f32 y, f32 z, f32 w);

void * fn_800659C0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void *fn_80068988(Obj803E7510 *arg0,s32 arg1,s32 arg2,s32 arg3) {
f32 fn_80372FDC(void);f32 fn_80372FEC(void);void fn_80069318(void*);

fn_800636FC(arg0,arg1,arg2,arg3);
arg0->f10=lbl_803E7510;
arg0->f0 = 0x43534447;
{
void *obj0;
obj0=fn_8001787C(0x140);
if(obj0)obj0=fn_800659C0(obj0,(s32)arg0,-0x2904,(s32)lbl_803B8218.s0,0,1);
arg0->fF4 = (s32)obj0;
}
{
void *obj1;
obj1=fn_8001787C(0xf0);
if(obj1)obj1=fn_80064CAC(obj1,(s32)arg0,-10498,(s32)(lbl_803B8218.sA),lbl_803B8218.s18,0,10000,(s32)fn_80372FDC(),16,0);
arg0->fFC=obj1;
}
{
void *obj2;
obj2=fn_8001787C(0xf0);
if(obj2)obj2=fn_80064CAC(obj2,(s32)arg0,-10497,(s32)(lbl_803B8218.s1B),lbl_803B8218.s18,0,10000,(s32)fn_80372FEC(),16,0);
arg0->f100 = (s32)obj2;
}
{
void *obj3;
obj3=fn_8001787C(0xf0);
if(obj3)obj3=fn_80064E18(obj3,(s32)arg0,-10496,(s32)(lbl_803B8218.s2A),lbl_803B8218.s36,0,0.0f,180.0f,0.0f,0.10000000149011612f);
arg0->f104=obj3;
}
{
void *obj4;
obj4=fn_8001787C(0xf0);
if(obj4)obj4=fn_80064E18(obj4,(s32)arg0,-10495,(s32)(lbl_803B8218.s3B),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f108=obj4;
}
{
void *obj5;
obj5=fn_8001787C(0xf0);
if(obj5)obj5=fn_80064E18(obj5,(s32)arg0,-10494,(s32)(lbl_803B8218.s46),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f10C=obj5;
}
{
void *obj6;
obj6=fn_8001787C(0xf0);
if(obj6)obj6=fn_80064E18(obj6,(s32)arg0,-10493,(s32)(lbl_803B8218.s51),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f110=obj6;
}
{
void *obj7;
obj7=fn_8001787C(0xf0);
if(obj7)obj7=fn_80064E18(obj7,(s32)arg0,-10492,(s32)(lbl_803B8218.s5C),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f114=obj7;
}
{
void *obj8;
obj8=fn_8001787C(0xf0);
if(obj8)obj8=fn_80064E18(obj8,(s32)arg0,-10491,(s32)(lbl_803B8218.s67),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f118=obj8;
}
{
void *obj9;
obj9=fn_8001787C(0xf0);
if(obj9)obj9=fn_80064E18(obj9,(s32)arg0,-10490,(s32)(lbl_803B8218.s74),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f11C=obj9;
}
{
void *obj10;
obj10=fn_8001787C(0xf0);
if(obj10)obj10=fn_80064E18(obj10,(s32)arg0,-10489,(s32)(lbl_803B8218.s81),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f120=obj10;
}
{
void *obj11;
obj11=fn_8001787C(0xf0);
if(obj11)obj11=fn_80064E18(obj11,(s32)arg0,-10488,(s32)(lbl_803B8218.s8C),lbl_803B8218.s36,0,-1000.0f,1000.0f,0.0f,1.0f);
arg0->f124 = (s32)obj11;
}
{
void *obj12;
obj12=fn_8001787C(0xf0);
if(obj12)obj12=fn_80064E18(obj12,(s32)arg0,-10487,(s32)(lbl_803B8218.s97),lbl_803B8218.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f128 = (s32)obj12;
}
{
void *obj13;
obj13=fn_8001787C(0xf0);
if(obj13)obj13=fn_80064E18(obj13,(s32)arg0,-10486,(s32)(lbl_803B8218.sA5),lbl_803B8218.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f12C=obj13;
}
{
void *obj14;
obj14=fn_8001787C(0xf0);
if(obj14)obj14=fn_80064E18(obj14,(s32)arg0,-10485,(s32)(lbl_803B8218.sB0),lbl_803B8218.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f130_p=obj14;
}
{
void *obj15;
obj15=fn_8001787C(0xf0);
if(obj15)obj15=fn_80064E18(obj15,(s32)arg0,-10484,(s32)(lbl_803B8218.sBB),lbl_803B8218.sA2,0,0.0f,100.0f,0.0f,0.009999999776482582f);
arg0->f134=obj15;
}
{
void *obj16;
obj16=fn_8001787C(0xf0);
if(obj16)obj16=fn_80064E18(obj16,(s32)arg0,-10483,(s32)(lbl_803B8218.sC6),lbl_803B8218.s36,0,0.0f,100000.0f,0.0f,1.0f);
arg0->f138=obj16;
}
{
void *obj17;
obj17=fn_8001787C(0xf0);
if(obj17)obj17=fn_80064E18(obj17,(s32)arg0,-10482,(s32)(lbl_803B8218.sD0),lbl_803B8218.s36,0,0.0f,100000.0f,0.0f,1.0f);
arg0->f13C = (s32)obj17;
}
{
void *obj18;
obj18=fn_8001787C(0xf0);
if(obj18)obj18=fn_80064BD8(obj18,(s32)arg0,-0x28f1,(s32)(lbl_803B8218.sD9));
arg0->f140=obj18;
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

void fn_80068F5C(Obj803E7510 *arg0) {
    Obj803E71D0_f38 *p;
    Obj803E71D0V *obj;
    u64 val;
    s32 flag;

    fn_80063770(arg0);
    p = arg0->f38;
    if (p->f8 != arg0) {
        obj = ((Obj803E71D0V*)arg0->fF4);
        val = obj->m80063C40();
        if (fn_800B4718(&val) != 0) {
            fn_8006965C(arg0);
        }
    } else {
        flag = 0;
        if (p->f38 != 0 && p->f30 == arg0) {
            flag = 1;
        }
        if (flag != 0 && p->f34 + 0x2904 == 0x13) {
            fn_8006905C(arg0);
        }
        fn_8006965C(arg0);
    }
}

void fn_80069018(Obj803E7510 *arg0) {
    Obj803E71D0_f38 *p;

    fn_80063884(arg0);
    p = arg0->f38;
    if (p->f8 == arg0) {
        if (p->f4C != 0) {
            return;
        }
    }
}

void fn_8006905C(Obj803E7510 *arg0) {
    extern T_lbl_8043B210 lbl_8043B210;
    Unk80064A44Value v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    Obj803E71D0V *p0 = ((Obj803E71D0V*)arg0->fFC);
    v0.value = lbl_8043B210.f4;
    v0.type = 1;
    p0->m80063C2C(&v0);
    Obj803E71D0V *p1 = ((Obj803E71D0V*)arg0->f100);
    v1.value = lbl_8043B210.f6;
    v1.type = 1;
    p1->m80063C2C(&v1);
    Obj803E71D0V *p2 = ((Obj803E71D0V*)arg0->f104);
    *(f32 *) &v2.value = 60.0f;
    v2.type = 2;
    p2->m80063C2C(&v2);
    f32 f3 = fn_80372FDC();
    Obj803E71D0V *p3 = ((Obj803E71D0V*)arg0->f108);
    *(f32 *) &v3.value = 0.5f * f3;
    v3.type = 2;
    p3->m80063C2C(&v3);
    f32 f4 = fn_80372FEC();
    Obj803E71D0V *p4 = ((Obj803E71D0V*)arg0->f10C);
    *(f32 *) &v4.value = 0.5f * f4;
    v4.type = 2;
    p4->m80063C2C(&v4);
    Obj803E71D0V *p5 = ((Obj803E71D0V*)arg0->f110);
    *(f32 *) &v5.value = 0.0f;
    v5.type = 2;
    p5->m80063C2C(&v5);
    Obj803E71D0V *p6 = ((Obj803E71D0V*)arg0->f114);
    *(f32 *) &v6.value = 0.0f;
    v6.type = 2;
    p6->m80063C2C(&v6);
    Obj803E71D0V *p7 = ((Obj803E71D0V*)arg0->f118);
    *(f32 *) &v7.value = 0.0f;
    v7.type = 2;
    p7->m80063C2C(&v7);
    Obj803E71D0V *p8 = ((Obj803E71D0V*)arg0->f11C);
    *(f32 *) &v8.value = 0.0f;
    v8.type = 2;
    p8->m80063C2C(&v8);
    f32 f9 = fn_80372FDC();
    Obj803E71D0V *p9 = ((Obj803E71D0V*)arg0->f120);
    *(f32 *) &v9.value = f9;
    v9.type = 2;
    p9->m80063C2C(&v9);
    f32 f10 = fn_80372FEC();
    Obj803E71D0V *p10 = ((Obj803E71D0V*)arg0->f124);
    *(f32 *) &v10.value = f10;
    v10.type = 2;
    p10->m80063C2C(&v10);
    Obj803E71D0V *p11 = ((Obj803E71D0V*)arg0->f128);
    *(f32 *) &v11.value = lbl_8043B210.f8;
    v11.type = 2;
    p11->m80063C2C(&v11);
    Obj803E71D0V *p12 = ((Obj803E71D0V*)arg0->f12C);
    *(f32 *) &v12.value = lbl_8043B210.fC;
    v12.type = 2;
    p12->m80063C2C(&v12);
    T80069B04_arg0 *vT80069B04_arg0 = (T80069B04_arg0 *)arg0;
    Obj803E71D0V *p13 = vT80069B04_arg0->f130;
    *(f32 *) &v13.value = lbl_8043B210.f10;
    v13.type = 2;
    p13->m80063C2C(&v13);
    Obj803E71D0V *p14 = ((Obj803E71D0V*)arg0->f134);
    *(f32 *) &v14.value = lbl_8043B210.f14;
    v14.type = 2;
    p14->m80063C2C(&v14);
    Obj803E71D0V *p15 = ((Obj803E71D0V*)arg0->f138);
    *(f32 *) &v15.value = 1.0f;
    v15.type = 2;
    p15->m80063C2C(&v15);
    Obj803E71D0V *p16 = ((Obj803E71D0V*)arg0->f13C);
    *(f32 *) &v16.value = 60000.0f;
    v16.type = 2;
    p16->m80063C2C(&v16);
}

s32 fn_8036EC20(s32);

M2C_UNK fn_8036ECD0(s32,f32*,f32*);
M2C_UNK fn_8036ECF0(s32,f32*,f32*);

M2C_UNK fn_8036ED78(s32,f32*,f32*);

void fn_80069318(T80069B04_arg0 *arg0){
extern T_lbl_805709A0 *lbl_805709A0;
extern const f32 lbl_805717C0;
f32 xy[2],zw[2];
Unk80064A44Value v0,v1,v2,v3,v4,v5,v6,v7,v8,v9,v10,v11,v12,v13,v14,v15,v16;
s32 target=lbl_805709A0->f28;
s32 n0=(s32)fn_80372FDC();
Obj803E7510 *vObj803E7510 = (Obj803E7510 *)arg0;
Obj803E71D0V *p0=((Obj803E71D0V*)vObj803E7510->fFC);
    Obj803E7510 *obj = (Obj803E7510 *)arg0;
v0.value=n0;v0.type=1;p0->m80063C2C(&v0);
s32 n1=(s32)fn_80372FEC();
Obj803E71D0V *p1=((Obj803E71D0V*)(obj)->f100);
v1.value=n1;v1.type=1;p1->m80063C2C(&v1);
f32 f2=(f32)fn_8036EC20(target);
Obj803E71D0V *p2=((Obj803E71D0V*)(obj)->f104);
*(f32*)&v2.value=0.0054931640625f*f2;v2.type=2;p2->m80063C2C(&v2);
fn_8036ECB0(target,&xy[0],&xy[1]);
Obj803E71D0V *p3=((Obj803E71D0V*)(obj)->f108);
*(f32*)&v3.value=xy[0];v3.type=2;p3->m80063C2C(&v3);
Obj803E71D0V *p4=((Obj803E71D0V*)(obj)->f10C);
*(f32*)&v4.value=xy[1];v4.type=2;p4->m80063C2C(&v4);
fn_8036ECD0(target,&xy[0],&xy[1]);
Obj803E71D0V *p5=((Obj803E71D0V*)(obj)->f110);
*(f32*)&v5.value=xy[0];v5.type=2;p5->m80063C2C(&v5);
Obj803E71D0V *p6=((Obj803E71D0V*)(obj)->f114);
*(f32*)&v6.value=xy[1];v6.type=2;p6->m80063C2C(&v6);
fn_8036ED78(target,xy,zw);
Obj803E71D0V *p7=((Obj803E71D0V*)(obj)->f118);
*(f32*)&v7.value=xy[0];v7.type=2;p7->m80063C2C(&v7);
Obj803E71D0V *p8=((Obj803E71D0V*)(obj)->f11C);
*(f32*)&v8.value=xy[1];v8.type=2;p8->m80063C2C(&v8);
Obj803E71D0V *p9=((Obj803E71D0V*)(obj)->f120);
*(f32*)&v9.value=zw[0];v9.type=2;p9->m80063C2C(&v9);
Obj803E71D0V *p10=((Obj803E71D0V*)(obj)->f124);
*(f32*)&v10.value=zw[1];v10.type=2;p10->m80063C2C(&v10);
fn_8036ECF0(target,&xy[0],&xy[1]);
Obj803E71D0V *p11=((Obj803E71D0V*)(obj)->f128);
*(f32*)&v11.value=xy[0];v11.type=2;p11->m80063C2C(&v11);
Obj803E71D0V *p12=((Obj803E71D0V*)(obj)->f12C);
*(f32*)&v12.value=xy[1];v12.type=2;p12->m80063C2C(&v12);
fn_8036ED10(target,&xy[0],&xy[1]);
Obj803E71D0V *p13=arg0->f130;
*(f32*)&v13.value=xy[0];v13.type=2;p13->m80063C2C(&v13);
Obj803E71D0V *p14=((Obj803E71D0V*)(obj)->f134);
*(f32*)&v14.value=xy[1];v14.type=2;p14->m80063C2C(&v14);
f32 f15=fn_8036ED2C(target);
Obj803E71D0V *p15=((Obj803E71D0V*)(obj)->f138);
*(f32*)&v15.value=f15;v15.type=2;p15->m80063C2C(&v15);
f32 f16=fn_8036ED3C(target);
Obj803E71D0V *p16=((Obj803E71D0V*)(obj)->f13C);
*(f32*)&v16.value=f16;v16.type=2;p16->m80063C2C(&v16);
}

void fn_8006965C(Obj803E7510 *arg0) {
    void fn_800696C0();
    void fn_800696C4(Obj803E7510 *);
    void fn_8006977C(Obj803E7510 *);
    void fn_80069844(Obj803E7510 *);
    void fn_8006990C(Obj803E7510 *);
    void fn_80069A3C(Obj803E7510 *);
    void fn_80069B04(void *);
    void fn_80069BCC(Obj803E7510 *);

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

typedef struct T800696C4_e {
    u8 p0[0x28];
    void *f28;
} T800696C4_e;
void fn_800696C4(Obj803E7510 *arg0) {
    void *target;
    Obj803E71D0V *obj;
    u32 count;
    u32 i;
    u64 val;

    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = fn_8000FBB0(i)->f28;
        Obj803E71D0V *vObj803E71D0V = (Obj803E71D0V *)arg0->f104;
        val = vObj803E71D0V->m80063C40();
        fn_8036EBB0(target, (s32) (182.04445f * fn_800B4758(&val)));
    }
}

void fn_8036ECA4(void *, f32, f32);
void fn_8006977C(Obj803E7510 *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 a;

    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = fn_8000FBB0(i)->f28;
        Obj803E71D0V *vObj803E71D0V2 = (Obj803E71D0V *)arg0->f10C;
        val1 = vObj803E71D0V2->m80063C40();
        a = fn_800B4758(&val1);
        Obj803E71D0V *vObj803E71D0V3 = (Obj803E71D0V *)arg0->f108;
        val2 = vObj803E71D0V3->m80063C40();
        fn_8036ECA4(target, fn_800B4758(&val2), a);
    }
}

void fn_8036ECC4(void *,f32,f32);
void fn_80069844(Obj803E7510 *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=fn_8000FBB0(i)->f28;
Obj803E71D0V *vObj803E71D0V4 = (Obj803E71D0V *)arg0->f114;
val1=vObj803E71D0V4->m80063C40();
value=fn_800B4758(&val1);
Obj803E71D0V *vObj803E71D0V5 = (Obj803E71D0V *)arg0->f110;
val2=vObj803E71D0V5->m80063C40();
fn_8036ECC4(target,fn_800B4758(&val2),value);
}
}

void fn_8036ED44(void *,f32,f32,f32,f32);
void fn_8006990C(Obj803E7510 *arg0) {
void *target;
u32 count;
u32 i;
u64 val4,val3,val2,val1;
f32 c,b,a;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=fn_8000FBB0(i)->f28;
Obj803E71D0V *vObj803E71D0V6 = (Obj803E71D0V *)arg0->f124;
val1=vObj803E71D0V6->m80063C40();
c=fn_800B4758(&val1);
Obj803E71D0V *vObj803E71D0V7 = (Obj803E71D0V *)arg0->f120;
val2=vObj803E71D0V7->m80063C40();
b=fn_800B4758(&val2);
Obj803E71D0V *vObj803E71D0V8 = (Obj803E71D0V *)arg0->f11C;
val3=vObj803E71D0V8->m80063C40();
a=fn_800B4758(&val3);
Obj803E71D0V *vObj803E71D0V9 = (Obj803E71D0V *)arg0->f118;
val4=vObj803E71D0V9->m80063C40();
fn_8036ED44(target,fn_800B4758(&val4),a,b,c);
}
}

void fn_8036ECE4(void *, f32, f32);
void fn_80069A3C(Obj803E7510 *arg0) {
    void *target;
    u32 count;
    u32 i;
    u64 val2;
    u64 val1;
    f32 second;
    count = fn_8000FC10();
    for (i = 0; i < count; i++) {
        target = fn_8000FBB0(i)->f28;
        Obj803E71D0V *vObj803E71D0V10 = (Obj803E71D0V *)arg0->f12C;
        val1 = vObj803E71D0V10->m80063C40();
        second = fn_800B4758(&val1);
        Obj803E71D0V *vObj803E71D0V11 = (Obj803E71D0V *)arg0->f128;
        val2 = vObj803E71D0V11->m80063C40();
        fn_8036ECE4(target, fn_800B4758(&val2), second);
    }
}

void fn_8036ED04(void *, f32, f32);
void fn_80069B04(T80069B04_arg0 *arg0) {
void *target;
u32 count;
u32 i;
u64 val2;
u64 val1;
f32 value;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=fn_8000FBB0(i)->f28;
Obj803E7510 *vObj803E75102 = (Obj803E7510 *)arg0;
Obj803E71D0V *vObj803E71D0V12 = (Obj803E71D0V *)vObj803E75102->f134;
val1=vObj803E71D0V12->m80063C40();
value=fn_800B4758(&val1);
val2=arg0->f130->m80063C40();
fn_8036ED04(target,fn_800B4758(&val2),value);
}
}

void fn_8036ED24(void *, f32);
void fn_8036ED34(void *, f32);
void fn_80069BCC(Obj803E7510 *arg0) {
void *target;
u32 count;
u32 i;
u64 val1;
u64 val2;
count=fn_8000FC10();
for(i=0;i<count;i++) {
target=fn_8000FBB0(i)->f28;
Obj803E71D0V *vObj803E71D0V13 = (Obj803E71D0V *)arg0->f138;
val1=vObj803E71D0V13->m80063C40();
fn_8036ED24(target,fn_800B4758(&val1));
Obj803E71D0V *vObj803E71D0V14 = (Obj803E71D0V *)arg0->f13C;
val2=vObj803E71D0V14->m80063C40();
fn_8036ED34(target,fn_800B4758(&val2));
}
}

/* .data 0x803E7510-0x803E7560 */
void *lbl_803E7510[20] = {
    0, 0, &fn_80068F00, &fn_803ABC60,
    &fn_803ABC64, &fn_80068F5C, &fn_803ABC6C, &fn_80069018,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B8218-0x803B82F8 */
__declspec(section ".rodata") StrPool_803B8218 lbl_803B8218 = { "Force Set", "Display Width", "%d", "Display Height", "Perspective", "%.1f", "Center3D X", "Center3D Y", "Center2D X", "Center2D Y", "Rect Start X", "Rect Start Y", "Rect End X", "Rect End Y", "Aspect3D X", "%f", "Aspect3D Y", "Aspect2D X", "Aspect2D Y", "Clip Near", "Clip Far", "Init\000\000" };

} /* extern "C" */
