/* Functions from 0x8021213C to 0x802127A8, a part of text_8021213C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80212198_lbl_8044AE00 { u8 p0[0xC]; s32 fC; } Vfn_80212198_lbl_8044AE00;
/* Obj8040B2D0: vtable lbl_8040B2D0 (auto/text_8021213C.c); ctor/dtor fn_8021213C, fn_80212198; alloc size 0x3C; base Obj803DFE00 */
#define Obj8040B2D0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    void *f38;
typedef struct Obj8040B2D0 { Obj8040B2D0_MEMBERS } Obj8040B2D0;
/* S80212198_child: pointer type inferred from use (tinf): fn_80212198:child, fn_80212240:p */
#define S80212198_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80212198_child { S80212198_child_MEMBERS } S80212198_child;
/* S80212240_a: pointer type inferred from use (tinf): fn_80212240:a */
#define S80212240_a_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80212240_a { S80212240_a_MEMBERS } S80212240_a;
/* S80212240_b: pointer type inferred from use (tinf): fn_80212240:b */
#define S80212240_b_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x78]; \
    s32 f80;
typedef struct S80212240_b { S80212240_b_MEMBERS } S80212240_b;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044AE00 T_lbl_8044AE00;
typedef struct T_ReleaseValue12E34_p T_ReleaseValue12E34_p;
#define T_lbl_8044AE00_MEMBERS \
    u8 p0[0xC]; \
    struct S80212198_child *fC;
struct T_lbl_8044AE00 { T_lbl_8044AE00_MEMBERS };
#define T_ReleaseValue12E34_p_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_ReleaseValue12E34_p { T_ReleaseValue12E34_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044AE00_2 T_lbl_8044AE00_2;
#define T_lbl_8044AE00_2_MEMBERS \
    u8 p0[0xC]; \
    struct S80212198_child *fC;
struct T_lbl_8044AE00_2 { T_lbl_8044AE00_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044AE00_3 T_lbl_8044AE00_3;
#define T_lbl_8044AE00_3_MEMBERS \
    u8 p0[0xC]; \
    struct S80212198_child *fC;
struct T_lbl_8044AE00_3 { T_lbl_8044AE00_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044AE00_4 T_lbl_8044AE00_4;
#define T_lbl_8044AE00_4_MEMBERS \
    u8 p0[0xC]; \
    struct S80212198_child *fC;
struct T_lbl_8044AE00_4 { T_lbl_8044AE00_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8044AE00_5 T_lbl_8044AE00_5;
#define T_lbl_8044AE00_5_MEMBERS \
    u8 p0[0xC]; \
    struct S80212198_child *fC;
struct T_lbl_8044AE00_5 { T_lbl_8044AE00_5_MEMBERS };

void fn_8037D0E8(void *,s32);

struct PlainValue12E34 { void *str; s32 value,flags; };
static inline void ReleaseValue12E34(PlainValue12E34 *self) { if(self) { void *p=self->str; if(p && --((T_ReleaseValue12E34_p *)p)->f8==0) fn_8037D0E8(p,0); } }

typedef struct ScriptValue12240 {
    union { s32 i; f32 f; } value;
    void *obj;
    s32 unk8, unkC, type;
} ScriptValue12240;
static inline s32 ScriptInt12240(const ScriptValue12240 *v) {
    if(v->type == 0) return v->value.i;
    if(v->type == 1) return (s32)v->value.f;
    return 0;
}
static inline f32 ScriptFloat12240(const ScriptValue12240 *v) {
    if(v->type == 0) return (f32)v->value.i;
    if(v->type == 1) return v->value.f;
    return 0.0f;
}

void fn_8007655C(void*, f32);

M2C_UNK fn_8021213C(Obj8040B2D0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_800160A8(s32, void *);
    extern u32 lbl_8040B2D0[];
    extern u8 lbl_8044AE00[];

    fn_800177E8(arg0, arg1);
    arg0->f10 = (u8 *)lbl_8040B2D0;
    arg0->f34 = 0;
    arg0->f38 = 0;
    ((Vfn_80212198_lbl_8044AE00 *)lbl_8044AE00)->fC = 0;
    fn_800160A8(1, lbl_8044AE00);
    return (s32) arg0;
}

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);
extern u32 lbl_8040B2D0[];
extern u8 lbl_8044AE00[];

void *fn_80212198(Obj8040B2D0 *arg0, s32 arg1) {
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = ((Obj803DFE00V *)arg0->f38);
        arg0->f10 = (u8 *)lbl_8040B2D0;
        if (child != NULL) {
            delete child;
            arg0->f38 = NULL;
        }
        ((Vfn_80212198_lbl_8044AE00 *)lbl_8044AE00)->fC = 0;
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80212240(Obj8040B2D0 *arg0) {
void *fn_80095D1C(s32);
s32 fn_8000F660(s32); s32 fn_8000F530(void);
void fn_8008F54C(void*);s32 fn_8008F638(void);
void *fn_8001787C(s32);void *fn_800E15CC(void*,void*,s32);
s32 fn_800160C8(void);void *fn_800A6B18(void);void fn_80099F50(void*);
void fn_800A6B68(void*,s32,s32);void fn_800A6BDC(s32,s32,void*);
void fn_800943B0(void*,s32,void*);void fn_80094348(void*,s32);
void fn_8007655C(void*,f32);void fn_80076590(void*,f32,f32);
void fn_8001595C(void);M2C_UNK fn_800160A8(s32,void*);
s32 setup[7];ScriptValue12240 v1,v2,v3,v4,v5;
S80212240_a *a;
s32 id,flag,test,active,out;
void *c; S80212240_b *b; S80212198_child *p;
a=(S80212240_a *)(fn_80095D1C(0x115));b=(S80212240_b *)(fn_80095D1C(0x100B));c=fn_80095D1C(0x11B);
switch(arg0->f34){
case 0:
setup[0]=fn_8000F660(1);setup[1]=fn_8000F530();
setup[2]=0x80000;setup[3]=0x10000;setup[4]=0x4000;setup[5]=0x40000;setup[6]=0x480000;
fn_8008F54C(setup);arg0->f34++;
case 1:
if(fn_8008F638()!=0)return;
p=(S80212198_child *)(fn_8001787C(0x54));if(p)p=(S80212198_child *)(fn_800E15CC(p,arg0,0));
arg0->f38=p;((T_lbl_8044AE00 *)lbl_8044AE00)->fC=p;
if(fn_800160C8()==0x76C)goto state10; /* goto ladder: a switch compiles to a different compare sequence */
case 5:
arg0->f34=5;
id=fn_800160C8();fn_80099F50((u8*)fn_800A6B18()+0x4C);
flag=0;fn_800A6B68(&v1,0,0x10);test=ScriptInt12240(&v1)>0;ReleaseValue12E34((PlainValue12E34*)&v1.obj);
if(test){
active=0;
test=id>=1000;
if(test)test=id<=1099;
if(!test){test=id==1100;if(test){fn_800A6B68(&v2,0,0x43);active=1;test=ScriptInt12240(&v2)>0;}}
if(active)ReleaseValue12E34((PlainValue12E34*)&v2.obj);
if(test)flag=1;
}
v3.obj=0;v3.value.i=flag;v3.type=0;fn_800A6BDC(3,0x12,&v3);ReleaseValue12E34((PlainValue12E34*)&v3.obj);
out=id;fn_800943B0(a,0x1151000,&out);fn_80094348(a,0x1151001);
((S80212198_child *)arg0->f38)->f4|=0x10000000;
arg0->f34++;break;
case 6:
if(a->f4&0x80000000)return;
goto state20;
case 10:
state10:arg0->f34=10;
fn_80094348(b,0x100B1001);arg0->f34++;break;
case 11:
if(b->f4&0x80000000)return;
if(b->f80<0)goto state20;
fn_80094348(a,0x1151001);
((S80212198_child *)arg0->f38)->f4|=0x10000000;
arg0->f34++;break;
case 12:
if(a->f4&0x80000000)return;
case 20:
state20:arg0->f34=20;
((Obj803E8538 *)c)->fB0=0;fn_8007655C(c,0.0f);
fn_800A6B68(&v4,2,0);fn_80076590(c,255.0f,ScriptFloat12240(&v4));ReleaseValue12E34((PlainValue12E34*)&v4.obj);
arg0->f34++;break;
case 21:{
if(((Obj803E8538 *)c)->f4&0x8000)return;
if(fn_800160C8()==0x3EF){((void(*)(s32))fn_800160A8)(200);}
else{
fn_800A6B68(&v5,1,0);bool finalTest=ScriptInt12240(&v5)>0;ReleaseValue12E34((PlainValue12E34*)&v5.obj);
if(finalTest)((void(*)(s32))fn_800160A8)(100);else ((void(*)(s32))fn_800160A8)(1);
}
fn_8001595C();arg0->f34++;break;
}
}
}

/* This file's data (values from the DOL). Defined here, after fn_80212240, so its jump table comes first in .data
 * and the small strings land in .sdata2 between fn_80212240's float literals and fn_802128FC's 1.0f. */

void fn_803ABC60(void);
void fn_803ABC64(void);
void fn_803ABC6C(void);
void fn_803ABC70(void);
void fn_803ABC74(void);
void fn_803ABC78(void);
void fn_803ABC7C(void);
void fn_803ABC80(void);
void fn_803ABC88(void);
void fn_800074F8(void);

u32 lbl_8040B2D0[14] = {
    0, 0, (u32)fn_80212198, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80212240, (u32)fn_803ABC6C,
    (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88,
    (u32)fn_800074F8,
};

void fn_80212768(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8021213C(Obj8040B2D0 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_8021213C((Obj8040B2D0 *)temp_r3, arg0);
    }
}

} /* extern "C" */
