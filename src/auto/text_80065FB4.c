/* Functions from 0x80065FB4 to 0x8006633C, a part of text_80064BD8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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

#include "stdarg.h"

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

extern "C" f32 fn_800B4758(void *);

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

void fn_8000E950(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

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

void *fn_80065FB4(void *arg0) {
void *fn_8001787C(s32);
void *fn_80064FA0(void *,void *,s32,const u8 *,const u8 *,s32,f32,f32,f32,f32);

void *p;
s32 a1, a2, a3;
fn_800636FC(arg0, a1, a2, a3);
M2C_FIELD(arg0,void **,0x10)=lbl_803E7410;
M2C_FIELD(arg0,u32 *,0)=0x43424447;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-10000,lbl_803B7E90,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
M2C_FIELD(arg0,void **,0xF4)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9999,lbl_803B7E90+8,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
M2C_FIELD(arg0,void **,0xF8)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9998,lbl_803B7E90+10,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
M2C_FIELD(arg0,void **,0xFC)=p;
p=fn_8001787C(0xF0);
if(p!=NULL) p=fn_80064FA0(p,arg0,-9997,lbl_803B7E90+12,lbl_803B7E90+2,0,0.0f,1.0f,0.0f,0.00999999978f);
M2C_FIELD(arg0,void **,0x100)=p;
return arg0;
}

void fn_80066108(void *arg0) {
    M2C_UNK fn_8006614C(void *);

    fn_80063770(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 8) == arg0) {
        fn_8006614C(arg0);
    }
}

#pragma cplusplus on
extern "C" void fn_80372EEC(void *);
extern "C" M2C_UNK fn_8006614C(void *arg0) {
f32 values[4];
u64 a,b,c,d,e,f,g,h;
f32 z,y,x;
a=M2C_FIELD(arg0,VValue**,0xF4)->v13();values[0]=fn_800B4758(&a);
b=M2C_FIELD(arg0,VValue**,0xF8)->v13();values[1]=fn_800B4758(&b);
c=M2C_FIELD(arg0,VValue**,0xFC)->v13();values[2]=fn_800B4758(&c);
d=M2C_FIELD(arg0,VValue**,0x100)->v13();values[3]=fn_800B4758(&d);
fn_80372EEC(values);
h=M2C_FIELD(arg0,VValue**,0xFC)->v13();z=fn_800B4758(&h);
g=M2C_FIELD(arg0,VValue**,0xF8)->v13();y=fn_800B4758(&g);
f=M2C_FIELD(arg0,VValue**,0xF4)->v13();x=fn_800B4758(&f);
e=M2C_FIELD(arg0,VValue**,0x100)->v13();
fn_8000E950(fn_800B4758(&e),x,y,z);
}

#pragma cplusplus off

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

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E7218-0x803E7460 */

void *lbl_803E7410[20] = {
    0, 0, &fn_800662E0, &fn_803ABC60,
    &fn_803ABC64, &fn_80066108, &fn_803ABC6C, &fn_80063884,
    &fn_800639E0, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800641FC, &fn_80063B44, &fn_80063C40,
    &fn_80063C2C, &fn_80063C24, &fn_80063A90, 0
};

/* .rodata 0x803B7D78-0x803B7F48 */

const u8 lbl_803B7E90[0xB8] =
    "R\0%3.2f\0G\0B\0A\0DEF/ON/OFF\0Near\0%5.2f\0Far\0Min\0Max\0Frame Num\0%d\0Line Filter\0"
    "Line Filter Rate\0%2.3f\0Texture Sampling Mode\0Axis\0Grid Size\0%.1f\0Grid Num for Axis\0CenterX\0"
    "CenterY\0CenterZ";
