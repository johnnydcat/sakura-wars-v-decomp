/* Functions from 0x80065FB4 to 0x8006633C, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E71D0.h"
#include "cpp/Obj803E71D0.hpp"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E7410_f38 Obj803E7410_f38;
#define Obj803E7410_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct Obj803E7410_f38 { Obj803E7410_f38_MEMBERS };

extern "C" {

extern const u8 lbl_803B7E90[];
extern void fn_803ABC60();
extern void fn_803ABC64();

extern void fn_803ABC6C();

extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

extern void *lbl_803E7410[20];

extern s32 lbl_8056FDA0;

M2C_UNK fn_80063E80(void *, s32);

void fn_80063770(void *);

f32 fn_800B4758(void *);

M2C_UNK fn_80017884(void *);

void *fn_8001787C(s32);

void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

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

void *fn_80065FB4(Obj803E7410 *arg0) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);

void *p;
s32 a1, a2, a3;
fn_800636FC(arg0, a1, a2, a3);
arg0->f10=lbl_803E7410;
arg0->f0 = 0x43424447;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10000,lbl_803B7E90,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fF4 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9999,lbl_803B7E90+8,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fF8 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9998,lbl_803B7E90+10,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fFC=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9997,lbl_803B7E90+12,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->f100 = (s32)p;
return arg0;
}

void fn_80066108(Obj803E7410 *arg0) {
    M2C_UNK fn_8006614C(void *);

    fn_80063770(arg0);
    if (((Obj803E7410_f38 *)arg0->f38)->f8 == arg0) {
        fn_8006614C(arg0);
    }
}

void fn_80372EEC(void *);
M2C_UNK fn_8006614C(void *arg0) {
f32 values[4];
u64 a,b,c,d,e,f,g,h;
f32 z,y,x;
a=((Obj803E71D0V*)((Obj803E7410 *)arg0)->fF4)->m80063C40();values[0]=fn_800B4758(&a);
b=((Obj803E71D0V*)((Obj803E7410 *)arg0)->fF8)->m80063C40();values[1]=fn_800B4758(&b);
c=((Obj803E71D0V*)((Obj803E7410 *)arg0)->fFC)->m80063C40();values[2]=fn_800B4758(&c);
d=((Obj803E71D0V*)((Obj803E7410 *)arg0)->f100)->m80063C40();values[3]=fn_800B4758(&d);
fn_80372EEC(values);
h=((Obj803E71D0V*)((Obj803E7410 *)arg0)->fFC)->m80063C40();z=fn_800B4758(&h);
g=((Obj803E71D0V*)((Obj803E7410 *)arg0)->fF8)->m80063C40();y=fn_800B4758(&g);
f=((Obj803E71D0V*)((Obj803E7410 *)arg0)->fF4)->m80063C40();x=fn_800B4758(&f);
e=((Obj803E71D0V*)((Obj803E7410 *)arg0)->f100)->m80063C40();
fn_8000E950(fn_800B4758(&e),x,y,z);
}

void *fn_800662E0(void *arg0, s32 arg1) {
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

/* .data 0x803E7410-0x803E7460 */

void *lbl_803E7410[20] = {
    0, 0, &fn_800662E0, &fn_803ABC60,
    &fn_803ABC64, &fn_80066108, &fn_803ABC6C, &fn_80063884,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B7E90-0x803B7F48 */

extern const u8 lbl_803B7E90[0xB8] =
    "R\0%3.2f\0G\0B\0A\0DEF/ON/OFF\0Near\0%5.2f\0Far\0Min\0Max\0Frame Num\0%d\0Line Filter\0"
    "Line Filter Rate\0%2.3f\0Texture Sampling Mode\0Axis\0Grid Size\0%.1f\0Grid Num for Axis\0CenterX\0"
    "CenterY\0CenterZ";

} /* extern "C" */
