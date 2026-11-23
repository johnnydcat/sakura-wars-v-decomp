/* Functions from 0x80065FB4 to 0x8006633C, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E71D0.h"
#include "cpp/Obj803E71D0.hpp"
struct Pool_lbl_803B7E90 {
    u8 s0[2];
    u8 s2[6];
    u8 s8[2];
    u8 sA[2];
    u8 sC[172];
};
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E71D0_f38 Obj803E71D0_f38;
#define Obj803E71D0_f38_MEMBERS \
    u8 p0[0x8]; \
    void *f8;
struct Obj803E71D0_f38 { Obj803E71D0_f38_MEMBERS };

extern "C" {

extern const struct Pool_lbl_803B7E90 lbl_803B7E90;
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
if(p!=NULL) p=fn_80064FA0(p,arg0,-10000,lbl_803B7E90.s0,lbl_803B7E90.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fF4 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9999,lbl_803B7E90.s8,lbl_803B7E90.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fF8 = (s32)p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9998,lbl_803B7E90.sA,lbl_803B7E90.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->fFC=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9997,lbl_803B7E90.sC,lbl_803B7E90.s2,0,0.0f,1.0f,0.0f,0.00999999978f);
arg0->f100 = (s32)p;
return arg0;
}

void fn_80066108(Obj803E7410 *arg0) {
    M2C_UNK fn_8006614C(Obj803E7410 *);

    fn_80063770(arg0);
    if (arg0->f38->f8 == arg0) {
        fn_8006614C(arg0);
    }
}

void fn_80372EEC(void *);
M2C_UNK fn_8006614C(Obj803E7410 *arg0) {
f32 values[4];
u64 a,b,c,d,e,f,g,h;
f32 z,y,x;
Obj803E71D0V *vObj803E71D0V = (Obj803E71D0V *)arg0->fF4; a=vObj803E71D0V->m80063C40();values[0]=fn_800B4758(&a);
Obj803E71D0V *vObj803E71D0V2 = (Obj803E71D0V *)arg0->fF8; b=vObj803E71D0V2->m80063C40();values[1]=fn_800B4758(&b);
Obj803E71D0V *vObj803E71D0V3 = (Obj803E71D0V *)arg0->fFC; c=vObj803E71D0V3->m80063C40();values[2]=fn_800B4758(&c);
Obj803E71D0V *vObj803E71D0V4 = (Obj803E71D0V *)arg0->f100; d=vObj803E71D0V4->m80063C40();values[3]=fn_800B4758(&d);
fn_80372EEC(values);
Obj803E71D0V *vObj803E71D0V5 = (Obj803E71D0V *)arg0->fFC; h=vObj803E71D0V5->m80063C40();z=fn_800B4758(&h);
Obj803E71D0V *vObj803E71D0V6 = (Obj803E71D0V *)arg0->fF8; g=vObj803E71D0V6->m80063C40();y=fn_800B4758(&g);
Obj803E71D0V *vObj803E71D0V7 = (Obj803E71D0V *)arg0->fF4; f=vObj803E71D0V7->m80063C40();x=fn_800B4758(&f);
Obj803E71D0V *vObj803E71D0V8 = (Obj803E71D0V *)arg0->f100;
e=vObj803E71D0V8->m80063C40();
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

extern const struct Pool_lbl_803B7E90 lbl_803B7E90 = {
    {0x52, 0x00},
    {0x25, 0x33, 0x2E, 0x32, 0x66, 0x00},
    {0x47, 0x00},
    {0x42, 0x00},
    {0x41, 0x00, 0x44, 0x45, 0x46, 0x2F, 0x4F, 0x4E, 0x2F, 0x4F, 0x46, 0x46, 0x00, 0x4E, 0x65, 0x61, 0x72, 0x00, 0x25, 0x35, 0x2E, 0x32, 0x66, 0x00, 0x46, 0x61, 0x72, 0x00, 0x4D, 0x69, 0x6E, 0x00, 0x4D, 0x61, 0x78, 0x00, 0x46, 0x72, 0x61, 0x6D, 0x65, 0x20, 0x4E, 0x75, 0x6D, 0x00, 0x25, 0x64, 0x00, 0x4C, 0x69, 0x6E, 0x65, 0x20, 0x46, 0x69, 0x6C, 0x74, 0x65, 0x72, 0x00, 0x4C, 0x69, 0x6E, 0x65, 0x20, 0x46, 0x69, 0x6C, 0x74, 0x65, 0x72, 0x20, 0x52, 0x61, 0x74, 0x65, 0x00, 0x25, 0x32, 0x2E, 0x33, 0x66, 0x00, 0x54, 0x65, 0x78, 0x74, 0x75, 0x72, 0x65, 0x20, 0x53, 0x61, 0x6D, 0x70, 0x6C, 0x69, 0x6E, 0x67, 0x20, 0x4D, 0x6F, 0x64, 0x65, 0x00, 0x41, 0x78, 0x69, 0x73, 0x00, 0x47, 0x72, 0x69, 0x64, 0x20, 0x53, 0x69, 0x7A, 0x65, 0x00, 0x25, 0x2E, 0x31, 0x66, 0x00, 0x47, 0x72, 0x69, 0x64, 0x20, 0x4E, 0x75, 0x6D, 0x20, 0x66, 0x6F, 0x72, 0x20, 0x41, 0x78, 0x69, 0x73, 0x00, 0x43, 0x65, 0x6E, 0x74, 0x65, 0x72, 0x58, 0x00, 0x43, 0x65, 0x6E, 0x74, 0x65, 0x72, 0x59, 0x00, 0x43, 0x65, 0x6E, 0x74, 0x65, 0x72, 0x5A, 0x00, 0x00, 0x00, 0x00, 0x00}
};

} /* extern "C" */
