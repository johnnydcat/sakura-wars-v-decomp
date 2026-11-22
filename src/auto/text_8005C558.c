/* Functions from 0x8005C558 to 0x8005D16C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6DF8[16];

s32 fn_8038155C();

    M2C_UNK fn_8039E5C8();

M2C_UNK fn_8039E338(s32,s32,s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6DF8: vtable lbl_803E6DF8 (auto/text_8005C558.c); ctor/dtor fn_8005C558; alloc size 0x7C */
#define Obj803E6DF8_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    s32 f20; \
    struct Obj803E6DF8_f24 *f24; \
    struct Obj803E6DF8_f68 *f28; \
    struct Obj803E6DF8_f2C *f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    s32 f60; \
    u32 f64; \
    f32 *f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78;
typedef struct Obj803E6DF8 { Obj803E6DF8_MEMBERS } Obj803E6DF8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6DF8_f68 Obj803E6DF8_f68;
typedef struct Obj803E6DF8_f2C Obj803E6DF8_f2C;
typedef struct Obj803E6DF8_f24 Obj803E6DF8_f24;
typedef struct Obj803E6DF8_f8 Obj803E6DF8_f8;
typedef struct Obj803E6DF8_f2C_f0 Obj803E6DF8_f2C_f0;
typedef struct Obj803E6DF8_f8_f10 Obj803E6DF8_f8_f10;
typedef struct T_SetVec4_80031B38_p T_SetVec4_80031B38_p;
typedef struct T_fn_8005CF6C_arg1 T_fn_8005CF6C_arg1;
typedef struct T_8005C558_8 T_8005C558_8;
#define Obj803E6DF8_f68_MEMBERS \
    u8 p0[0x18]; \
    u32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    u8 p24[0x8]; \
    u32 f2C; \
    u32 f30; \
    u32 f34; \
    u32 f38; \
    u32 f3C; \
    u8 p40[0x16]; \
    u16 f56;
struct Obj803E6DF8_f68 { Obj803E6DF8_f68_MEMBERS };
#define Obj803E6DF8_f2C_MEMBERS \
    struct Obj803E6DF8_f2C_f0 *f0; \
    u32 f4; \
    u32 f8;
struct Obj803E6DF8_f2C { Obj803E6DF8_f2C_MEMBERS };
#define Obj803E6DF8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30; \
    u8 p34[0xC]; \
    void *f40;
struct Obj803E6DF8_f24 { Obj803E6DF8_f24_MEMBERS };
#define Obj803E6DF8_f8_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803E6DF8_f8_f10 *f10;
struct Obj803E6DF8_f8 { Obj803E6DF8_f8_MEMBERS };
#define Obj803E6DF8_f2C_f0_MEMBERS \
    u32 f0; \
    struct T_8005C558_8 **f4;
struct Obj803E6DF8_f2C_f0 { Obj803E6DF8_f2C_f0_MEMBERS };
#define Obj803E6DF8_f8_f10_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct Obj803E6DF8_f8_f10 { Obj803E6DF8_f8_f10_MEMBERS };
#define T_SetVec4_80031B38_p_MEMBERS \
    f32 f0;
struct T_SetVec4_80031B38_p { T_SetVec4_80031B38_p_MEMBERS };
#define T_fn_8005CF6C_arg1_MEMBERS \
    volatile f32 f0; \
    volatile f32 f4; \
    f32 f8; \
    volatile f32 fC;
struct T_fn_8005CF6C_arg1 { T_fn_8005CF6C_arg1_MEMBERS };
#define T_8005C558_8_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803E6DF8_f68 *f4;
struct T_8005C558_8 { T_8005C558_8_MEMBERS };

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" u8 lbl_803E7960[];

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
typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    ((T_SetVec4_80031B38_p *)p)->f0 = x;
    ((Obj803E6DF8 *)p)->f4 = y;
    ((Obj803E6DF8 *)p)->f8 = z;
    ((Obj803E6DF8 *)p)->fC = w;
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_800232F0(void *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void *fn_8005C558(Obj803E6DF8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    s32 fn_8005CAC4(Obj803E6DF8 *, s32);

    u32 raw;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6DF8;
    raw = **((u32 **)arg0->f2C);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    arg0->f58 = 0.0f;
    arg0->f54 = 0.0f;
    arg0->f50 = 0.0f;
    arg0->f5C = 1.0f;
    arg0->f64 = 0;
    arg0->f74 = 0.0f;
    arg0->f68 = 0;
    arg0->f60 = 1;
    fn_8005CAC4(arg0, 1);
    return arg0;
}

void *fn_8005C608(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005C660(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8005C558(Obj803E6DF8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x7C);
    if (ptr != NULL) {
        fn_8005C558(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005C6C0(void) {
    return 0xB;
}

void fn_8005C6C8(Obj803E6DF8 *arg0) {
    f32 fn_80022DB8(void *, u32);
    f64 fn_80224580(f32, f32);
    
    Obj803E6DF8_f2C_f0 *p; Obj803E6DF8_f2C *q;
    u32 i; u32 raw; u32 count;
    f32 sum; u32 u0; f32 v0; s32 ok; Obj803E6DF8_f68 *obj;
    q = arg0->f2C;
    raw = q->f8;
    p = q->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    arg0->f74 = fn_80022DB8(arg0, count);
    sum = 0.0f; ok = 1;
    raw = p->f0;
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    for (i = 0; i < count; i++) {
        obj = ((T_8005C558_8 *)((void **) p->f4)[i])->f4;
        u0 = obj->f38;
        if ((((u0 << 24) & 0xFF000000) | ((u0 << 8) & 0xFF0000) | ((u0 >> 8) & 0xFF00) | ((u0 >> 24) & 0xFF)) == 0) { ok = 0; break; }
        v0 = obj->f20;
        u0 = __lwbrx(&v0, 0);
        sum += *(f32 *) &u0;
    }
    if (ok != 0) {
        if (!(arg0->f74 <= sum)) {
            v0 = fn_80224580(arg0->f74, sum);
            arg0->f74 = v0 + sum;
        }
    }
    arg0->f0 |= 0x10000000;
}

void fn_8005C7EC(Obj803E6DF8 *arg0, s32 arg1, f32 delta) {
s32 fn_8005CAC4(Obj803E6DF8 *,s32);
void fn_8005CF6C(Obj803E6DF8 *,f32 *,void *,f32 *);
void fn_8005D03C();
M2C_UNK fn_803A1308();

Vec4_8003EB0C a,b;
u32 start; s32 changed; u32 raw,flags,kind,mode; void *data;
f32 total,remain,t;
flags=arg0->f0;
if(flags&0x40000000) return;
raw=arg0->f2C->f4;
if((s32)ABDA_SWAP32(raw)==3 && 0.0f!=delta && (flags&1)) fn_8005CAC4(arg0,0);
changed=0;
start=arg0->f64;
arg0->f0|=1;
while(arg0->f74>=arg0->f70) {
raw=((Obj803E6DF8_f68 *)arg0->f68)->f38;
if((__rlwimi((raw>>8)&0xFF00,raw,8,24,31)|__rlwimi((raw<<8)&0xFF0000,raw,24,0,7))==0) {
fn_8005D03C(arg0,(Vec4_8003EB0C*)((u8*)arg0+0x30),arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
return;
}
arg0->f74-=arg0->f70;
raw=**((u32 **)arg0->f2C);
if(arg0->f64==ABDA_SWAP32(raw)-1) arg0->f64=0;
else arg0->f64++;
changed|=((s32(*)(void*,s32))fn_8005CAC4)(arg0,1);
if(start==arg0->f64 && !changed) {
arg0->f0|=0x40000000; return;
}
}
arg0->f70-=arg0->f74;
arg0->f74=delta;
fn_8005CF6C(arg0,(f32*)&a,(void*)arg1,(f32*)((u8*)arg0+0x40));
fn_8005D03C(arg0,&b,arg1,(Vec4_8003EB0C*)((u8*)arg0+0x50));
if(0.0f==(total=arg0->f6C)) {
arg0->f30=b.x;
arg0->f34=b.y;
arg0->f38=b.z;
arg0->f3C=b.w;
} else {
data=arg0->f68;
mode=((Obj803E6DF8_f68 *)data)->f2C;
kind=((Obj803E6DF8_f68 *)data)->f18;
t=fn_800232F0(arg0,ABDA_SWAP32(kind),ABDA_SWAP32(mode),total-arg0->f70,total,arg0->f78);
fn_803A1308((u8*)arg0+0x30,&a,&b,t);
}
}

void fn_8005CA2C(Obj803E6DF8 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005CA6C(Obj803E6DF8 *arg0, s32 arg1) {
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E544();
    u32 flags;
    u32 raw;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    raw = ((Obj803E6DF8_f68 *)arg0->f68)->f30;
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        fn_8039E338(arg1, arg1, (s32) arg0 + 0x30);
    } else {
        fn_8039E544(arg1, (s32) arg0 + 0x30);
    }
}

s32 fn_8005CAC4(Obj803E6DF8 *arg0,s32 arg1);
s32 fn_8005CAC4(Obj803E6DF8 *arg0,s32 arg1) {
f32 fn_8005CDC0(Obj803E6DF8 *,s32,f32,f32);
s32 fn_8038155C();

s32 off=0,result;
u16 base;
void *obj,*other,*table;

f32 z,y,t;
switch((s32)ABDA_SWAP32(arg0->f2C->f4)) {
case 0:base=arg0->f28->f56;fn_80022D94(arg0);result=fn_8038155C();off=result+base;break;
case 1:other=arg0->f24;obj=arg0->f28;base=((Obj803E6DF8_f68 *)obj)->f56;result=fn_8038155C(obj,other,((Obj803E6DF8_f24 *)other)->f30);off=result+base;break;
}
table=arg0->f2C->f0;
obj=arg0->f68;
{f32 w,z,y,x;x=arg0->f50;y=arg0->f54;z=arg0->f58;w=arg0->f5C;arg0->f40=x;arg0->f44=y;arg0->f48=z;arg0->f4C=w;}
if(obj) {if(ABDA_SWAP32(((Obj803E6DF8_f68 *)obj)->f30)==0) arg0->f60=1;else arg0->f60=0;}
{f32 *p=((f32*)((Obj803E6DF8_f2C_f0 *)table)->f4[((s32)arg0->f64)]->f4);
arg0->f68=p;
if(arg1) {f32 duration=fn_8005CDC0(arg0,off,SwapF32p_8004747C(arg0->f68+7),SwapF32p_8004747C(arg0->f68+8));arg0->f6C=duration;arg0->f70=arg0->f6C;}
}
SetVec4_80031B38((u8*)arg0+0x50,
fn_8005CDC0(arg0,off+1,SwapF32p_8004747C(arg0->f68),SwapF32p_8004747C(arg0->f68+1)),
fn_8005CDC0(arg0,off+2,SwapF32p_8004747C(arg0->f68+2),SwapF32p_8004747C(arg0->f68+3)),
fn_8005CDC0(arg0,off+3,SwapF32p_8004747C(arg0->f68+4),SwapF32p_8004747C(arg0->f68+5)),
1.0f);
{f32 *p=arg0->f68;
arg0->f78=fn_8005CDC0(arg0,off+4,SwapF32p_8004747C(arg0->f68+9),SwapF32p_8004747C(arg0->f68+10));
}
if(0.0f==SwapF32p_8004747C(arg0->f68+8)) {
f32 w,z,y,x;x=arg0->f50;y=arg0->f54;z=arg0->f58;w=arg0->f5C;
arg0->f30=x;arg0->f34=y;arg0->f38=z;arg0->f3C=w;
return 0;
}
return 1;
}

f32 fn_8005CDC0(Obj803E6DF8 *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8005CDC0(Obj803E6DF8 *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    Obj803E6DF8_f2C *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = arg0->f2C;
    raw = obj->f4;
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_8005CE5C(Obj803E6DF8 *arg0,s32 arg1,s32 arg2) {
 s32 fn_8005CAC4(Obj803E6DF8 *,s32);
 u32 count;
 u32 raw;
 if(arg1==0) goto from_data; /* goto ladder: a switch compiles to a different compare sequence */
if(arg1==1) goto from_argument;
return;
{
 from_data:
 raw=((Obj803E6DF8_f68 *)arg0->f68)->f3C;
 if((s32)(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))<0)return;
 count=arg0->f2C->f0->f0;
 if((((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)))>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 arg0->f64=(((raw>>24)|((raw>>8)&0xFF00)) | ((raw<<24)|((raw<<8)&0xFF0000)));
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 fn_8005CAC4(arg0,1);
 return;
 from_argument:
 if(arg2<0)return;
 count=arg0->f2C->f0->f0;
 if((u32)arg2>=(((count>>24)|((count>>8)&0xFF00)) | ((count<<24)|((count<<8)&0xFF0000))))return;
 arg0->f64=arg2;
 { f32 w,z,y,x; x=arg0->f30; y=arg0->f34; z=arg0->f38; w=arg0->f3C; arg0->f50=x; arg0->f54=y; arg0->f58=z; arg0->f5C=w; }
 fn_8005CAC4(arg0,1);
 return;
 }
}
#pragma opt_common_subs reset

void fn_8005CF6C(Obj803E6DF8 *arg0, f32 *arg1, void *arg2, f32 *arg3);
void fn_8005CF6C(Obj803E6DF8 *arg0, f32 *arg1, void *arg2, f32 *arg3) {
    M2C_UNK fn_8039E414(void *, void *);
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    f32 mtx[12];
    s32 cond;
    u32 raw;
    f32 w, z, y, x;

    raw = ((Obj803E6DF8_f68 *)arg0->f68)->f30;
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        cond = arg0->f60 == 0;
    } else {
        cond = arg0->f60;
    }
    if (cond) {
        if (arg0->f60 != 0) {
            fn_8039E5C8(arg1, arg2, arg3);
        } else {
            fn_8039E414(mtx, arg2);
            fn_8039E5C8(arg1, mtx, arg3);
        }
    } else {
        x = arg3[0];
        y = arg3[1];
        z = arg3[2];
        w = arg3[3];
        ((T_fn_8005CF6C_arg1 *)arg1)->f0 = x;
        ((T_fn_8005CF6C_arg1 *)arg1)->f4 = y;
        ((T_fn_8005CF6C_arg1 *)arg1)->f8 = z;
        ((T_fn_8005CF6C_arg1 *)arg1)->fC = w;
    }
}

void fn_8005D03C(Obj803E6DF8 *arg0, Vec4_8003EB0C *arg1, s32 arg2, const Vec4_8003EB0C *arg3);
void fn_8005D03C(Obj803E6DF8 *arg0, Vec4_8003EB0C *arg1, s32 arg2, const Vec4_8003EB0C *arg3) {
 M2C_UNK fn_8036B194(void *, void *, s32, s32);
 M2C_UNK fn_8039E528(f32 *, void *);
 M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
 f32 matrix[12];
 u32 value;
 void *data;
 data = arg0->f68;
 value = ((Obj803E6DF8_f68 *)data)->f30;
 switch ((s32)ABDA_SWAP32(value)) {
 case -1: {
 void *p = arg0->f24->f40;
 if (p) {
 if (((Obj803E6DF8_f8 *)M2C_FIELD(arg0,void **,8))->f10->f18==1) arg2=arg0->f20;
 value=((Obj803E6DF8_f68 *)data)->f34;
 fn_8036B194(p,matrix,arg2,ABDA_SWAP32(value));
 fn_8039E5C8((f32 *)arg1,matrix,(f32 *)arg3);
 }
 break;
 }
 case 0: case 1: { f32 w,z,y,x; x=arg3->x; y=arg3->y; z=arg3->z; w=arg3->w; arg1->x=x; arg1->y=y; arg1->z=z; arg1->w=w; break; }
 case 2: {
 f32 x,y,z;
 fn_8039E528((f32 *)arg1,(void *)arg2);
 x=arg1->x+arg3->x; y=arg1->y+arg3->y; z=arg1->z+arg3->z;
 arg1->x=x; arg1->y=y; arg1->z=z;
 break;
 }
 }
}

/* .data 0x803E6DF8-0x803E6E38 */
void *lbl_803E6DF8[16] = {
    0, 0, &fn_8005C608, &fn_8005C6C8,
    &fn_8005C7EC, &fn_80022C44, &fn_8005CA2C, &fn_8005CA6C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_8005CE5C, &fn_800233D8, &fn_80021C54
};
