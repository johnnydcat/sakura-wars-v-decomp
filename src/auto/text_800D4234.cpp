/* Functions from 0x800D4234 to 0x800D6868, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj803ED188.h"
#include "cls/Obj803DF4D0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803ED438.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800D59B0_q: object behind fn_800D59B0:q (inferred from its accesses, s51) */
#define T800D59B0_q_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 fB;
typedef struct T800D59B0_q { T800D59B0_q_MEMBERS } T800D59B0_q;
/* S800D4AD4: first parameter of fn_800D4AD4 */
#define S800D4AD4_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C; \
    Obj803ECB10 *f70;
typedef struct S800D4AD4 { S800D4AD4_MEMBERS } S800D4AD4;
/* S800D4C6C: first parameter of fn_800D4C6C, fn_800D530C */
#define S800D4C6C_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    s32 f70;
typedef struct S800D4C6C { S800D4C6C_MEMBERS } S800D4C6C;
/* S800D5694: first parameter of fn_800D5694 */
#define S800D5694_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x64]; \
    s32 f6C;
typedef struct S800D5694 { S800D5694_MEMBERS } S800D5694;
/* S800D67E0: first parameter of fn_800D67E0 */
#define S800D67E0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
typedef struct S800D67E0 { S800D67E0_MEMBERS } S800D67E0;
/* Obj803ED1D8: vtable lbl_803ED1D8 (auto/text_800D4234.c); ctor/dtor fn_800D4DB0; alloc size 0x78 */
#define Obj803ED1D8_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x8]; \
    M2C_UNK *f10; \
    u8 p14[0x38]; \
    s32 f4C; \
    u8 p50[0x20]; \
    s32 f70; \
    s32 f74;
typedef struct Obj803ED1D8 { Obj803ED1D8_MEMBERS } Obj803ED1D8;
/* Obj803ED288: vtable lbl_803ED288 (auto/text_800D4234.c); ctor/dtor fn_800D5450, fn_800D5500; alloc size 0xA8 */
#define Obj803ED288_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x50]; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x10]; \
    s32 f84; \
    s32 f88; \
    Obj803DFE00V *f8C; \
    s32 f90; \
    s32 f94; \
    void *f98; \
    void *f9C; \
    void *fA0; \
    Obj803DFE00V *fA4;
typedef struct Obj803ED288 { Obj803ED288_MEMBERS } Obj803ED288;
/* S800D4234_obj: pointer type inferred from use (tinf): fn_800D4234:obj */
#define S800D4234_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800D4234_obj { S800D4234_obj_MEMBERS } S800D4234_obj;
/* S800D6664_temp_r3: pointer type inferred from use (tinf): fn_800D6664:temp_r3 */
#define S800D6664_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s8 f4; \
    u8 p5[0x530EF]; \
    s8 f530F4;
typedef struct S800D6664_temp_r3 { S800D6664_temp_r3_MEMBERS } S800D6664_temp_r3;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FEB0 T_lbl_8056FEB0;
typedef struct T_fn_800D5774_value T_fn_800D5774_value;
typedef struct T_fn_800D66FC_temp_r3 T_fn_800D66FC_temp_r3;
#define T_lbl_8056FEB0_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x8]; \
    s32 f70; \
    u8 p74[0x14]; \
    s32 f88; \
    s32 f8C;
struct T_lbl_8056FEB0 { T_lbl_8056FEB0_MEMBERS };
#define T_fn_800D5774_value_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C; \
    s32 f40;
struct T_fn_800D5774_value { T_fn_800D5774_value_MEMBERS };
#define T_fn_800D66FC_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s8 f4;
struct T_fn_800D66FC_temp_r3 { T_fn_800D66FC_temp_r3_MEMBERS };
extern const u8 lbl_803BA020[];

M2C_UNK fn_8001788C(s32,void*,...);

void fn_8037D0E8(void *,s32);

void *fn_800CF168(void *, s32);
void *fn_8000E708(void *, s32, s32, s32);
s32 fn_8000CB44(void *);
s32 fn_8000C10C(void);
s32 fn_8000C150(void);
void fn_800D6480(s32);
s32 fn_800D8794(s32, s32);
s32 fn_8039E1C8(s32);

typedef struct { union { s32 i; f32 f; } value; void *obj; s32 unk8, unkC, type; } Variant;
/* word array: C++ would copy a multi-member struct member by member (different code) */
struct Unk803ED228 { s32 w[3]; };
extern struct Triple lbl_803ED158;
extern u32 lbl_803ED188[14];

extern s32 lbl_8044AE00[4];

M2C_UNK fn_8037D388(s32, s32, s32);

struct VDeleteC4224 { u8 pad[0x10]; virtual ~VDeleteC4224(); };
void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

M2C_UNK fn_800179FC(s32, void *, ...);

/* word array: C++ would copy a multi-member struct member by member (different code) */
typedef struct Triple {
    s32 w[3];
} Triple;

void fn_800D8064(s32,void*,s32);

extern Triple lbl_803ECFAC;

void fn_800D43A0(Obj803ED188 *); void fn_800D4AD4(S800D4AD4 *); void fn_800D4C6C(S800D4C6C *); void fn_800D4A24(Obj803ED188 *);
Triple lbl_803ED158={0,-1,(s32)fn_800D43A0};
static Triple menuStateD43A0_1={0,-1,(s32)fn_800D4AD4};
static Triple menuStateD43A0_2={0,-1,(s32)fn_800D4C6C};
static Triple menuStateD43A0_3={0,-1,(s32)fn_800D4A24};

extern Triple lbl_803ED1CC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

void fn_800A6B68(void *arg0, s32 arg1, s32 arg2);

void fn_800A6BDC(s32 arg0, s32 arg1, void *arg2);

void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void * fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

s32 fn_8000C308(void);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

s32 fn_800D9CAC(void);

void *fn_8001480C(void*,s32);

s32 fn_800D6754(void);

extern u8 lbl_803ED120[];

void *fn_800D4234(Obj803ED188 *arg0) {
M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);
s32 fn_800116AC(M2C_UNK *);
void fn_800D62F4(void *,s32,s32);
void fn_800A6B68(void *,s32,s32);
void fn_800A6BDC(s32,s32,void *);
void fn_8037D0E8(void *,s32);
Variant a,b;
s32 value;
S800D4234_obj *obj;
s32 count;
((M2C_UNK (*)(void))fn_800D7FE8)();
arg0->f10=lbl_803ED188;
arg0->f70=0;
arg0->f74=0;
arg0->f78=0;
fn_800D62F4(arg0,fn_800116AC((long *)lbl_803ED188),0);
fn_800A6B68(&a,0,0xB8);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
arg0->f78=value==1;
if(&a.obj != NULL) {
obj=(S800D4234_obj *)a.obj;
if(obj != NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}}
if(arg0->f78==0) {
b.obj=NULL; b.value.i=1; b.type=0;
fn_800A6BDC(0,0xB8,&b);
if(&b.obj != NULL) {
obj=(S800D4234_obj *)b.obj;
if(obj != NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) fn_8037D0E8(obj,0);
}}
}
*(struct Unk803ED228 *)((u8*)arg0+0x34)=*(struct Unk803ED228 *)&lbl_803ED158;
arg0->f4C=0;
arg0->f4|=0x80000000;
return arg0;
}

void fn_800D43A0(Obj803ED188 *arg0) {
M2C_UNK __ptmf_test(s32);
s32 fn_800D62DC(void); s32 fn_800D6754(void); s32 fn_8000C308(void);
void *fn_800D6868(void *,s32,s32,s32,s32);
void *fn_800D992C(void *,s32,s32);
void fn_800DB770(void);
Triple tmp1,tmp2,tmp3; Obj803DFE00V *obj; void *p;
switch(arg0->f4C) {
case 0: if(fn_800D62DC()==0) { arg0->f70= (Obj803ECB10 *)(fn_800D6754()); arg0->f4C=100; } break;
case 100: tmp1=menuStateD43A0_1; fn_800D8064((s32)arg0,&tmp1,0); arg0->f4C++; break;
case 101: if(!__ptmf_test((s32)arg0+0x50)) arg0->f4C=200; break;
case 200: fn_800C9F20(arg0->f70,0,83); arg0->f4C++; break;
case 201: switch(fn_800C9FA4(arg0->f70)) { case 1: arg0->f4C=300; break; case 2: arg0->f4C=700; break; } break;
case 700: fn_800C9F20(arg0->f70,0,86); arg0->f4C++; break;
case 701: switch(fn_800C9FA4(arg0->f70)) { case 1: arg0->f4C=1000; break; case 2: arg0->f4C=200; break; } break;
case 300: obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=fn_8001787C(0x84); if(p) p=fn_800D6868(p,(s32)arg0,(s32)arg0->f70,0,0); arg0->f74=p; arg0->f4C++; break;
case 301: if(!(((Obj803ED400 *)arg0->f74)->f4&0x80000000)) { if(!(((Obj803ED400 *)arg0->f74)->f4&0x40000000)) arg0->f4C=400; else arg0->f4C=200; obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 400: obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=fn_8001787C(0x78); if(p) p=fn_800D992C(p,(s32)arg0,(s32)arg0->f70); arg0->f74=p; arg0->f4C++; break;
case 401: if(!(((Obj803ED400 *)arg0->f74)->f4&0x80000000)) { switch(((Obj803ED400 *)arg0->f74)->f74) { case 1: arg0->f4C=500; break; case 2: arg0->f4C=600; break; case 3: arg0->f4C=200; break; default: arg0->f4C=300; break; } obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 500: fn_800C9F20(arg0->f70,0,40); arg0->f4C++; break;
case 501: switch(fn_800C9FA4(arg0->f70)) { case 1: arg0->f4C=600; break; case 2: arg0->f4C=700; break; default: if(fn_8000C308()) arg0->f4C=300; break; } break;
case 600: tmp2=menuStateD43A0_2; fn_800D8064((s32)arg0,&tmp2,0); arg0->f4C++; break;
case 601: if(!__ptmf_test((s32)arg0+0x50)) { if(arg0->f64==0) arg0->f4C=900; else arg0->f4C=800; } break;
case 800: fn_800C9F20(arg0->f70,0,84); arg0->f4C++; break;
case 801: if(fn_800C9FA4(arg0->f70)) { if(fn_800C9FA4(arg0->f70)==1) arg0->f4C=1000; else arg0->f4C=200; } break;
case 900: fn_800C9F20(arg0->f70,0,34); arg0->f4C++; break;
case 901: if(fn_800C9FA4(arg0->f70)) arg0->f4C=1100; break;
case 1000: fn_800C9F20(arg0->f70,0,85); arg0->f4C++; break;
case 1001: if(fn_800C9FA4(arg0->f70)) arg0->f4C=1200; break;
case 1100: tmp3=menuStateD43A0_3; fn_800D8064((s32)arg0,&tmp3,0); arg0->f4C++; break;
case 1101: if(!__ptmf_test((s32)arg0+0x50)) arg0->f4C++; break;
case 1102: fn_800C9F20(arg0->f70,0,35); arg0->f4C++; break;
case 1103: if(fn_800C9FA4(arg0->f70)) arg0->f4C=1200; break;
case 1200: fn_800C9F70((s32)arg0->f70); arg0->f4C++; break;
case 1201: if(!(arg0->f70->f4&0x80000000)) { fn_800DB770(); arg0->f4=(arg0->f4|0x08000000)&0x7FFFFFFF; } break;
}
}

void fn_800D4A24(Obj803ED188 *arg0) {
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    s32 temp_r4;

    temp_r4 = arg0->f6C;
    switch (temp_r4) {
    case 0:
        if (arg0->f78 != 0) {
            fn_800D80E4(arg0, 0);
            break;
        }
        arg0->f78 = 1;
        arg0->f6C = temp_r4 + 1;
        break;
    case 1:
        fn_800C9F20(arg0->f70, 0, 3);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 2:
        if (fn_800C9FA4(arg0->f70) != 0) {
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D4AD4(S800D4AD4 *arg0) {
    s32 fn_80008B0C(void);
    void fn_800C9F20(void *, s32, s32);
    s32 fn_800C9FA4(void *);
    void fn_800087B0(void);
    M2C_UNK fn_800D80E4(void *, s32);

    switch (arg0->f6C) {
    case 0:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(arg0->f70, 0, 4);
        } else {
            fn_800C9F20(arg0->f70, 0, 7);
        }
        arg0->f6C = arg0->f6C + 1;
        break;
    case 1:
        if (fn_800C9FA4(arg0->f70) != 0) {
            if (fn_800C9FA4(arg0->f70) == 1) {
                arg0->f6C = 10;
            } else {
                arg0->f6C = 20;
            }
        }
        break;
    case 10:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(arg0->f70, 0, 5);
        } else {
            fn_800C9F20(arg0->f70, 0, 8);
        }
        arg0->f6C = arg0->f6C + 1;
        break;
    case 11:
        if (fn_800C9FA4(arg0->f70) != 0) {
            fn_800087B0();
            fn_800D80E4(arg0, 0);
        }
        break;
    case 20:
        if (fn_80008B0C() == 0) {
            fn_800C9F20(arg0->f70, 0, 6);
        } else {
            fn_800C9F20(arg0->f70, 0, 9);
        }
        arg0->f6C = arg0->f6C + 1;
        break;
    case 21:
        if (fn_800C9FA4(arg0->f70) != 0) {
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D4C6C(S800D4C6C *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    void fn_800D65AC();
    s32 fn_800116AC(M2C_UNK *);
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (arg0->f6C) {
    case 0:
        fn_800C9F70(arg0->f70);
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 1:
        fn_800D65AC();
        arg0->f6C = arg0->f6C + 1;
        break;
    case 2:
        fn_800116AC((long *)arg0);
        fn_800D63C0();
        arg0->f6C = arg0->f6C + 1;
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() != 0) {
                arg0->f64 = 1;
            }
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void *fn_800D4D50(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D4DB0(Obj803ED1D8 *arg0) {
    s32 fn_800116AC(M2C_UNK *);
    void fn_800D62F4(void *, s32, M2C_UNK);
    M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);
    extern Triple lbl_803ED1C0;
    extern M2C_UNK lbl_803ED1D8[14];

    ((M2C_UNK (*)(void))fn_800D7FE8)();
    arg0->f10 = lbl_803ED1D8;
    arg0->f70 = 0;
    arg0->f74 = 0;
    fn_800D62F4(arg0, fn_800116AC(lbl_803ED1D8), 0);
    *(Triple *) ((char *) arg0 + 0x34) = lbl_803ED1C0;
    arg0->f4C = 0;
    arg0->f4 = (s32) (arg0->f4 | 0x80000000);
    return arg0;
}

s32 fn_800D62DC(void);
void *fn_800D6868(void *,s32,s32,s32,s32);
void *fn_800D992C(void *,s32,s32);

void fn_800D4E40(Obj803ED188 *arg0) {
M2C_UNK __ptmf_test(s32);
Triple tmp; Obj803DFE00V *obj; void *p;
switch(arg0->f4C) {
case 0: if(fn_800D62DC()==0) { arg0->f70= (Obj803ECB10 *)(fn_800D6754()); arg0->f4C=100; } break;
case 100: fn_800C9F20(arg0->f70,0,0x57); arg0->f4C++; break;
case 101: if(fn_800C9FA4(arg0->f70)) { if(fn_800C9FA4(arg0->f70)==1) arg0->f4C=300; else arg0->f4C=200; } break;
case 200: fn_800C9F20(arg0->f70,0,0x58); arg0->f4C++; break;
case 201: if(fn_800C9FA4(arg0->f70)) { if(fn_800C9FA4(arg0->f70)==1) arg0->f4C=800; else arg0->f4C=100; } break;
case 300: obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=fn_8001787C(0x84); if(p) p=fn_800D6868(p,(s32)arg0,(s32)arg0->f70,0,0); arg0->f74=p; arg0->f4C++; break;
case 301: if(!(((Obj803ED400 *)arg0->f74)->f4&0x80000000)) { if(!(((Obj803ED400 *)arg0->f74)->f4&0x40000000)) arg0->f4C=400; else arg0->f4C=100; obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 400: obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=fn_8001787C(0x78); if(p) p=fn_800D992C(p,(s32)arg0,(s32)arg0->f70); arg0->f74=p; arg0->f4C++; break;
case 401: if(!(((Obj803ED400 *)arg0->f74)->f4&0x80000000)) { switch(((Obj803ED400 *)arg0->f74)->f74) { case 1: arg0->f4C=500; break; case 2: arg0->f4C=600; break; case 3: arg0->f4C=100; break; default: arg0->f4C=300; break; } obj=((Obj803DFE00V *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 500: fn_800C9F20(arg0->f70,0,0x28); arg0->f4C++; break;
case 501: switch(fn_800C9FA4(arg0->f70)) { case 1: arg0->f4C=600; break; case 2: arg0->f4C=200; break; default: if(fn_8000C308()) arg0->f4C=300; break; } break;
case 600: tmp=lbl_803ED1CC; fn_800D8064((s32)arg0,&tmp,0); arg0->f4C++; break;
case 601: if(!__ptmf_test((s32)arg0+0x50)) { if(arg0->f64==0) arg0->f4|=0x08000000; arg0->f4C=700; } break;
case 700: if(arg0->f4&0x08000000) fn_800C9F20(arg0->f70,0,0x24); else fn_800C9F20(arg0->f70,0,0x25); arg0->f4C++; break;
case 701: if(fn_800C9FA4(arg0->f70)) { if(arg0->f4&0x08000000) arg0->f4C=800; else arg0->f4C=100; } break;
case 800: fn_800C9F70((s32)arg0->f70); arg0->f4C++; break;
case 801: if(!(arg0->f70->f4&0x80000000)) arg0->f4&=0x7FFFFFFF; break;
}
}

void fn_800D530C(S800D4C6C *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001743C();
    M2C_UNK fn_8001941C(M2C_UNK);
    void fn_800D65AC();
    s32 fn_800116AC(M2C_UNK *);
    void fn_800D63C0();
    s32 fn_800D62DC(void);
    M2C_UNK fn_800173EC();
    M2C_UNK fn_800193F8();
    s32 fn_800D62E8();
    M2C_UNK fn_800D80E4(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (arg0->f6C) {
    case 0:
        fn_800C9F70(arg0->f70);
        fn_8001743C();
        lbl_8056FCE8 = 1;
        fn_8001941C(1);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 1:
        fn_800D65AC();
        arg0->f6C = arg0->f6C + 1;
        break;
    case 2:
        fn_800116AC((long *)arg0);
        fn_800D63C0();
        arg0->f6C = arg0->f6C + 1;
        break;
    case 3:
        if (fn_800D62DC() == 0) {
            fn_800173EC();
            lbl_8056FCE8 = 0;
            fn_800193F8();
            if (fn_800D62E8() != 0) {
                arg0->f64 = 1;
            }
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void *fn_800D53F0(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_800D5450(Obj803ED288 *arg0, void *arg1) {
    M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);
    void fn_800D8064(s32, void *, s32);
    extern Triple lbl_803ED210;
    extern M2C_UNK lbl_803ED288[14];
    extern s32 lbl_8056FEB0;
    Triple tmp;

    fn_800D7FE8((void *)arg0, (long)arg1);
    arg0->f10 = lbl_803ED288;
    arg0->f0 = 0x4D4C5353;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    arg0->fA4 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f70 = 0;
    arg0->f4 &= ~0x20000000;
    tmp = lbl_803ED210;
    fn_800D8064((s32) arg0, &tmp, 0);
    lbl_8056FEB0 = (s32) arg0;
    return arg0;
}

void *fn_800D5500(Obj803ED288 *arg0, s32 arg1) {
    extern M2C_UNK lbl_803ED288[14];
    extern s32 lbl_8056FEB0;
    VDeleteC4224 *p;

    if (arg0 != NULL) {
        p = (VDeleteC4224 *)((void *)arg0->f84);
        arg0->f10 = lbl_803ED288;
        if (p != NULL) {
            if (p != NULL && (void *)arg0->f88 != NULL) {
                fn_8037D388((s32) p, (s32) ((void *)arg0->f88), 0);
                arg0->f88 = 0;
            }
            arg0->f84 = 0;
        }
        p = (VDeleteC4224 *)((void *)arg0->f94);
        if (p != NULL) {
            if (p != NULL && arg0->f98 != NULL) {
                fn_8037D388((s32) p, (s32) arg0->f98, 0);
                arg0->f98 = NULL;
            }
            arg0->f94 = 0;
        }
        p = (VDeleteC4224 *)arg0->f9C;
        if (p != NULL) { delete p; arg0->f9C = NULL; }
        p = (VDeleteC4224 *)arg0->fA0;
        if (p != NULL) { delete p; arg0->fA0 = NULL; }
        if ((u32) lbl_8056FEB0 == (u32) arg0) {
            lbl_8056FEB0 = 0;
        }
        if (arg0 != NULL) {
            if (arg0 != NULL) fn_80017824(arg0, 0);
        }
        if (arg1 > 0) fn_80017884(arg0);
    }
    return arg0;
}

s32 fn_800D564C(Obj803ED288 *arg0) {
    Obj803DFAF0 *temp_r3;
    Obj803DFAF0 *temp_r4;

    temp_r4 = (Obj803DFAF0 *)arg0->f9C;
    if ((temp_r4 != NULL) && (((s32)temp_r4->f4) & 0x80000000)) {
        return 0;
    }
    temp_r3 = (Obj803DFAF0 *)arg0->fA0;
    if ((temp_r3 != NULL) && (((s32)temp_r3->f4) & 0x80000000)) {
        return 0;
    }
    return 1;
}

typedef struct T_fn_800D5694_fn_800D9CAC {
    u8 pad0[0x4];
    u32 f4;
} T_fn_800D5694_fn_800D9CAC;

typedef struct T_fn_800D5694_fn_800D971C {
    u8 pad0[0x4];
    u32 f4;
} T_fn_800D5694_fn_800D971C;
void fn_800D5694(S800D5694 *arg0) {
    M2C_UNK fn_8001788C(s32, void *, ...);
    M2C_UNK fn_800D80E4(void *, s32);
    void fn_800D6448(void);
    M2C_UNK fn_8000BDBC(void *);
    void fn_800D9C6C(s32);
    void fn_800D96DC(s32);
    s32 fn_800D9CAC(void);
    s32 fn_800D971C(void);

    switch (arg0->f6C) {
    case 0:
        fn_8001788C((s32)arg0, (void *)lbl_803BA020, 0x1B, 6, 1, 1, 0x11);
        fn_800D6448();
        fn_8000BDBC(arg0);
        fn_800D9C6C((s32)arg0);
        fn_800D96DC((s32)arg0);
        arg0->f6C++;
        break;
    case 1:
        if (fn_800D9CAC() != 0 && (((T_fn_800D5694_fn_800D9CAC *)fn_800D9CAC())->f4 & 0x20000000) &&
            fn_800D971C() != 0 && (((T_fn_800D5694_fn_800D971C *)fn_800D971C())->f4 & 0x20000000)) {
            arg0->f4 |= 0x20000000;
            fn_800D80E4(arg0, 0);
        }
        break;
    }
}

void fn_800D5774(Obj803ED288 *arg0) {
void *fn_8001787C(s32);
void fn_800D6588(void);
M2C_UNK fn_800D80E4(void*,s32);
s32 fn_800D8794(s32,s32);

s32 busy;
Obj803DFE00V *p;
T_fn_800D5774_value *value;
s32 *objects;
s32 i;
switch(arg0->f6C) {
case 0:
objects=lbl_8044AE00;
for(i=0;i<4;i++) {
value=(T_fn_800D5774_value *)objects[i];
if(value && value->f3C==1 && value->f40==0) { busy=1; goto checked; }
}
busy=0;
checked:
if(!busy) {
value=(T_fn_800D5774_value *)arg0->f84;
if(value && arg0->f88) {
fn_8037D388((s32)value,arg0->f88,0);
arg0->f88=0;
}
value=(T_fn_800D5774_value *)(fn_800D8794(arg0->f84,0x53100));
arg0->f88=(s32)value;
if(value) {
p=(Obj803DFE00V *)(fn_8001787C(0xc8));
if(p) p=(Obj803DFE00V *)(fn_800C83A8(p,(s32)arg0,(s32)(lbl_803BA020+0x65),(s32)(lbl_803BA020+0x74),arg0->f90));
arg0->f8C=p;
arg0->f6C++;
}
}
break;
case 1:
if(arg0->f8C->f4&0x20000000) {
fn_800D6588();
fn_800D80E4(arg0,0);
}
break;
}
}

M2C_UNK fn_800D80E4(void *, s32);

void fn_800D591C(Obj803ED288 *arg0) {
    Obj803DFE00V *temp_r3;

    if (arg0->f6C == 0) {
        temp_r3 = arg0->fA4;
        if (temp_r3 != NULL) {
            temp_r3->m800074F8();
            arg0->fA4 = (Obj803DFE00V *)NULL;
        }
        if (arg0->f84 != 0 && arg0->f88 != 0) {
            fn_8037D388(arg0->f84, arg0->f88, 0);
            arg0->f88 = 0;
        }
        arg0->f84 = 0;
        fn_800D80E4(arg0, 0);
    }
}

void fn_8000BF74(s32, s32, s32 *, s32 *);
typedef struct T_fn_800D59B0_f98 {
    u8 pad0[0x4];
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
    u8 f8;
    u8 f9;
    u8 fA;
    u8 fB;
} T_fn_800D59B0_f98;
void fn_800D59B0(Obj803ED288 *arg0) {
    Obj803DFE00V *p;
    T800D59B0_q *q;
    u8 *a4;
    s32 v;

    switch (arg0->f6C) {
    case 0:
        if (arg0->fA4 == NULL) {
            p = (Obj803DFE00V *)(fn_8001787C(0xB4));
            if (p != NULL) p = (Obj803DFE00V *)(fn_800CF168(p, (s32)arg0));
            arg0->fA4 = p;
        }
        arg0->f6C++;
        break;
    case 1:
        if (!(arg0->fA4->f4 & 0x80000000)) {
            arg0->f6C = 0x64;
        }
        break;
    case 0x64:
        fn_8000CB44((void *)arg0->f88);
        arg0->f6C = 0xC8;
        break;
    case 0xC8:
        v = arg0->f94;
        if (v != 0 && arg0->f98 != NULL) {
            fn_8037D388(v, (s32)arg0->f98, 0);
            arg0->f98 = NULL;
        }
        p = (Obj803DFE00V *)(void *)fn_800D8794(arg0->f94, 0x53100);
        arg0->f98 = p;
        if (p == NULL) break;
        fn_8037EDD0((s32)p, arg0->f88, 0x53100);
        ((T_fn_800D59B0_f98 *)arg0->f98)->f4 = fn_8039E1C8(0xFF);
        ((T_fn_800D59B0_f98 *)arg0->f98)->f5 = fn_8039E1C8(0xFF);
        ((T_fn_800D59B0_f98 *)arg0->f98)->f6 = fn_8039E1C8(0xFF);
        ((T_fn_800D59B0_f98 *)arg0->f98)->f7 = fn_8039E1C8(0xFF);
        ((T_fn_800D59B0_f98 *)arg0->f98)->f8 = fn_8039E1C8(0xFF);
        ((T_fn_800D59B0_f98 *)arg0->f98)->f9 = fn_8039E1C8(0xFF);
        ((T_fn_800D59B0_f98 *)arg0->f98)->fA = fn_8039E1C8(0xFF);
        ((T_fn_800D59B0_f98 *)arg0->f98)->fB = fn_8039E1C8(0xFF);
        arg0->f6C++;
        break;
    case 0xC9:
        p = (Obj803DFE00V *)arg0->f9C;
        if (p) {
            delete (DelObj10 *)p;
            arg0->f9C = NULL;
        }
        p = (Obj803DFE00V *)(fn_8000D760(0x30));
        if (p != NULL) {
            q = (T800D59B0_q *)arg0->f98;
            p = (Obj803DFE00V *)(fn_8000E708(p, q->f4, (s32)&q->f5, 0x530FB));
        }
        arg0->f9C = p;
        arg0->f6C++;
        break;
    case 0xCA:
        p = (Obj803DFE00V *)arg0->f9C;
        if (!(p->f4 & 0x80000000)) {
            if (p) {
                delete (DelObj10 *)p;
                arg0->f9C = NULL;
            }
            arg0->f6C = 0x12C;
        }
        break;
    case 0x12C:
        if (fn_8000C10C() == 0) {
            a4 = (u8 *)arg0->fA4;
            ((void (*)(s32, s32, s32 *, s32 *))fn_8000BF74)((s32)arg0->f98, 0x53100,
                        (s32 *)(a4 + 0x44), (s32 *)(a4 + 0x68));
            arg0->f6C++;
        }
        break;
    case 0x12D:
        if (fn_8000C10C() == 0) {
            if (fn_8000C150() != 0) {
                fn_800D6480(1);
                arg0->f6C = 0x1F4;
            } else {
                arg0->f6C = 0x190;
            }
        }
        break;
    case 0x190:
        arg0->f64 = 1;
        arg0->f6C = 0x1F4;
        break;
    case 0x1F4:
        v = arg0->f94;
        if (v != 0 && arg0->f98 != NULL) {
            fn_8037D388(v, (s32)arg0->f98, 0);
            arg0->f98 = NULL;
        }
        arg0->f94 = 0;
        arg0->f6C++;
        break;
    case 0x1F5:
        fn_800D80E4(arg0, 0);
        break;
    }
}

s32 fn_8000CB78(void*);
void *fn_8000E82C(void*,u8,void*,s32);
M2C_UNK fn_8000C054(void*,s32);

typedef struct T_fn_800D5D28_f98 {
    u8 pad0[0x4];
    u8 f4;
} T_fn_800D5D28_f98;
void fn_800D5D28(Obj803ED288 *arg0) {
Obj803DFAF0 *p; s32 value;
switch(arg0->f6C) {
case 0:
value=arg0->f94;
if(value && (s32)arg0->f98) {
fn_8037D388(value,(s32)arg0->f98,0);
arg0->f98=0;
}
value=fn_800D8794(arg0->f94,0x53100);
arg0->f98= (void *)(value);
if(value) arg0->f6C++;
break;
case 1:
if(!fn_8000C10C()) { fn_8000C054(arg0->f98,0x53100); arg0->f6C++; }
break;
case 2:
if(!fn_8000C10C()) { if(fn_8000C150()) arg0->f6C=200; else arg0->f6C=100; }
break;
case 100: arg0->f64=1; arg0->f6C=300; break;
case 200:
p=(Obj803DFAF0 *)arg0->fA0;
if(p) { delete (DelObj10*)p; arg0->fA0=0; }
p=(Obj803DFAF0 *)(fn_8000D760(0x30));
if(p) p=(Obj803DFAF0 *)(fn_8000E82C(p,((T_fn_800D5D28_f98 *)arg0->f98)->f4,(u8*)arg0->f98+5,0x530fb));
arg0->fA0=p;
arg0->f6C++;
break;
case 201:
p=(Obj803DFAF0 *)arg0->fA0;
if(!(p->f4&0x80000000)) {
if(p) { delete (DelObj10*)p; arg0->fA0=0; }
if(!fn_8000CB78(arg0->f98)) { arg0->f64=1; arg0->f6C=300; }
else { fn_8037EDD0(arg0->f88,(s32)arg0->f98,0x53100); arg0->f6C=300; }
}
break;
case 300:
value=arg0->f94;
if(value && (s32)arg0->f98) { fn_8037D388(value,(s32)arg0->f98,0); arg0->f98=0; }
arg0->f94=0; arg0->f6C++; break;
case 301: fn_800D80E4(arg0,0); break;
}
}

void fn_800D5FA4(s32 arg0, s32 arg1, s32 arg2) {
M2C_UNK __ptmf_test(s32);
M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_8001788C(s32, void *, ...);
void fn_800D8064(s32, void *, s32);

extern Triple lbl_803ED21C;
Triple tmp;
    Obj803ED288 *obj = (Obj803ED288 *)arg0;
if (__ptmf_test(arg0+0x50)!=0 || obj->f84!=0) {
fn_800179FC(arg0,(void *)(lbl_803BA020+0x80));
return;
}
obj->f84=arg1;
obj->f90=arg2;
tmp=lbl_803ED21C;
fn_800D8064(arg0,&tmp,0);
fn_8001788C(arg0,(void *)(lbl_803BA020+0x94));
}

M2C_UNK __ptmf_test(s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800D6068(s32 arg0) {

    extern Triple lbl_803ED228;
    Triple tmp;
    Obj803DFE00V *obj;
    Obj803ED288 *self = (Obj803ED288 *)arg0;
    if (__ptmf_test(arg0 + 0x50) != 0 || self->f84 == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xA2));
        return;
    }
    if (self->f84 != 0) {
    tmp = lbl_803ED228;
    fn_800D8064(arg0, &tmp, 0);
    obj = self->f8C;
    if (obj) {
        obj->m800074F8();
        self->f8C = (Obj803DFE00V *)NULL;
    }
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xB4));
    }
}
#pragma global_optimizer reset

M2C_UNK fn_800D6134(s32 arg0, s32 arg1) { Obj803ED288 *obj = (Obj803ED288 *)arg0;
    M2C_UNK __ptmf_test(s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8001788C(s32, void *, ...);
    void fn_800D8064(s32, void *, s32);

    extern Triple lbl_803ED234;
    Triple tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || obj->f84 == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xC0));
        return;
    }
    obj->f94 = arg1;
    tmp = lbl_803ED234;
    fn_800D8064(arg0, &tmp, 0);
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xD5));
}

void fn_800D61E8(s32 arg0, s32 arg1) { Obj803ED288 *obj = (Obj803ED288 *)arg0;
    M2C_UNK __ptmf_test(s32);
    M2C_UNK fn_800179FC(s32, void *, ...);
    M2C_UNK fn_8001788C(s32, void *, ...);
    void fn_800D8064(s32, void *, s32);

    extern Triple lbl_803ED240;
    Triple tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || obj->f84 == 0) {
        fn_800179FC(arg0, (void *) (lbl_803BA020 + 0xE4));
        return;
    }
    obj->f94 = arg1;
    tmp = lbl_803ED240;
    fn_800D8064(arg0, &tmp, 0);
    fn_8001788C(arg0, (void *) (lbl_803BA020 + 0xF9));
}

void fn_800D629C(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_800D5450(Obj803ED288 *, void *);
    Obj803ED288 *ptr;

    ptr = (Obj803ED288 *)(void *) fn_8001787C(0xA8);
    if (ptr != NULL) {
        fn_800D5450(ptr, arg0);
    }
}

s32 fn_800D62DC(void) {
    M2C_UNK __ptmf_test(s32);
    extern s32 lbl_8056FEB0;
    return __ptmf_test(lbl_8056FEB0 + 0x50);
}

s32 fn_800D62E8(void) {
    extern s32 lbl_8056FEB0;
    return ((T_lbl_8056FEB0 *)lbl_8056FEB0)->f64;
}

extern Obj803DFE00V *lbl_8056FEB4;

void fn_800D62F4(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK fn_800177E8(void *,s32);
M2C_UNK fn_8001788C(s32,void *,...);
extern u32 lbl_803ED250[]; extern char lbl_803ED2C0[];
extern s32 lbl_8056FEB0;
Obj803DFE00V *old;
Obj803DFE00 *p =(Obj803DFE00 *)(fn_8001787C(0x34));
if(p) {
fn_800177E8(p,(s32)arg0);
p->f10=lbl_803ED250;
p->f0=0x494C5353;
fn_8001788C((s32)p,lbl_803ED2C0);
fn_800D5FA4(lbl_8056FEB0,arg1,arg2);
old=(Obj803DFE00V *)lbl_8056FEB4;
if(old) lbl_8056FEB4->m800074F8();
lbl_8056FEB4=(Obj803DFE00V *)((void *)p);
p->f4|=0x80000000;
}
}

void fn_800D63C0(s32 arg0) {
    M2C_UNK fn_800D6134(s32, s32);
    extern s32 lbl_8056FEB0;
    fn_800D6134(lbl_8056FEB0, arg0);
}

void fn_800D63CC(s32 arg0) {
    void fn_800D61E8(s32, s32);
    extern s32 lbl_8056FEB0;
    fn_800D61E8(lbl_8056FEB0, arg0);
}

s32 fn_800D63D8(void) {
    extern s32 lbl_8056FEB0;
    return ((T_lbl_8056FEB0 *)lbl_8056FEB0)->f88;
}

s32 fn_800D63E4(s32 arg0) {
    struct Elem { u8 pad[0x11CC]; };
    struct Owner { u8 pad[0xD3C4]; struct Elem e[1]; };
    s32 fn_800D63D8(void);
    return (s32) &((struct Owner *) fn_800D63D8())->e[arg0];
}

u16 *fn_800D6420(void) {
    s32 fn_800D63D8(void);

    return (u16 *) (fn_800D63D8() + 0x42A04);
}

void fn_800D6448(void) {
    M2C_UNK fn_8000905C(M2C_UNK);
    M2C_UNK fn_80009D30();
    void fn_800D6480(s32);
    void fn_800D8848(M2C_UNK);
    fn_800D8848(0);
    fn_80009D30();
    fn_8000905C(1);
    fn_800D6480(0);
}

void fn_800D6480(s32 arg0) {
extern s32 lbl_8056FEB0;
s32 i;
if(arg0) {
((T_lbl_8056FEB0 *)lbl_8056FEB0)->f70=1;
for(i=0;i<16;i++) { u8 *src=((u8 *)((T_lbl_8056FEB0 *)lbl_8056FEB0)->f88); u8 *dst=(u8 *)lbl_8056FEB0; dst[i+0x74]=src[i+0x14]; }
} else ((T_lbl_8056FEB0 *)lbl_8056FEB0)->f70=0;
}

s32 fn_800D657C(void) {
    extern s32 lbl_8056FEB0;
    return ((T_lbl_8056FEB0 *)lbl_8056FEB0)->f70;
}

void fn_800D6588(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C4E0(void);

    fn_800D63D8();
    fn_8000C4E0();
}

void fn_800D65AC(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C5EC(void);

    fn_800D63D8();
    fn_8000C5EC();
}

void fn_800D65D0(void) {
    M2C_UNK fn_8000C684();
    void fn_800D6480(s32);
    M2C_UNK fn_800D63D8(void);

    fn_800D63D8();
    fn_8000C684();
    fn_800D6480(1);
}

void fn_800D65FC(s32 arg0) {
    s32 fn_800D63D8();
    M2C_UNK fn_8000C6F4(s32, s32);

    fn_8000C6F4(fn_800D63D8(), arg0);
}

void fn_800D6630(s32 arg0) {
    s32 fn_800D63D8();
    M2C_UNK fn_8000C7EC(s32, s32);

    fn_8000C7EC(fn_800D63D8(), arg0);
}

void fn_800D6664(s32 arg0) {
    s32 fn_800D63D8(void);
    s32 fn_800D63E4(s32);
    S800D6664_temp_r3 *temp_r3;

    temp_r3 = (S800D6664_temp_r3 *)(fn_800D63E4(arg0));
    temp_r3->f4 = 0;
    temp_r3 = (S800D6664_temp_r3 *)(fn_800D63D8());
    temp_r3->f530F4 = 0;
}

void fn_800D66A0(void) {
    s32 fn_80008168(void);
    M2C_UNK fn_8000C884(s32, s32);
    s32 fn_800D63D8(void);
    s32 temp_r31;

    temp_r31 = fn_80008168();
    fn_8000C884(fn_800D63D8(), temp_r31);
}

void fn_800D66D8(void) {
    M2C_UNK fn_800D63D8(void);
    M2C_UNK fn_8000C9CC(void);

    fn_800D63D8();
    fn_8000C9CC();
}

void fn_800D66FC(void) {
    u16 *fn_800D6420();
    T_fn_800D66FC_temp_r3 *temp_r3;

    temp_r3 = (T_fn_800D66FC_temp_r3 *)(fn_800D6420());
    temp_r3->f4 = 0;
}

s32 fn_800D6724(void) {
    u16 *fn_800D6420();
    return (*fn_800D6420() - 0x11) == 0;
}

s32 fn_800D6754(void) {
    extern s32 lbl_8056FEB0;

    if (lbl_8056FEB0 != 0) {
        return ((T_lbl_8056FEB0 *)lbl_8056FEB0)->f8C;
    }
    return 0;
}

s32 fn_800D6770(u32 arg0) {
    void fn_800D6068(s32);
    s32 fn_800D62DC(void);
    s32 fn_800D63D8(void);
    extern s32 lbl_8056FEB0;

    if (fn_800D62DC() != 0) {
        return 0;
    }
    if (fn_800D63D8() != 0) {
        fn_800D6068(lbl_8056FEB0);
        return 0;
    }
    if ((u32) lbl_8056FEB4 == arg0) {
        lbl_8056FEB4 = 0;
    }
    return 1;
}

void *fn_800D67E0(S800D67E0 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_800179FC(s32, void *, ...);
    s32 fn_800D63D8(void);
    extern u32 lbl_803ED250[];
    extern char lbl_803ED2D0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803ED250;
        if (fn_800D63D8() != 0) {
            fn_800179FC((s32) arg0, lbl_803ED2D0);
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_800D7FE8(void *arg0, s32 arg1);

void fn_800D8848(M2C_UNK arg0);

void fn_800D96DC(s32 arg0);

s32 fn_800D971C(void);

void fn_800D9C6C(s32 arg0);

M2C_UNK fn_8001941C(s32);

s32 fn_800193F8();

extern void fn_8000C47C();
extern void fn_803ABC64();
extern void fn_8000C41C();
extern void fn_803ABC6C();
extern void fn_8000C40C();
extern void fn_803ABC74();
extern void fn_8000C3FC();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
u32 lbl_803ED188[14] = { 0x0, 0x0, (u32)fn_800D4D50, (u32)fn_8000C47C, (u32)fn_803ABC64, (u32)fn_8000C41C, (u32)fn_803ABC6C, (u32)fn_8000C40C, (u32)fn_803ABC74, (u32)fn_8000C3FC, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
Triple lbl_803ED1C0 = { 0x0, -1, (s32)fn_800D4E40 };
Triple lbl_803ED1CC = { 0x0, -1, (s32)fn_800D530C };

s32 lbl_803ED1D8[14] = { 0x0, 0x0, (s32)fn_800D53F0, (s32)fn_8000C47C, (s32)fn_803ABC64, (s32)fn_8000C41C, (s32)fn_803ABC6C, (s32)fn_8000C40C, (s32)fn_803ABC74, (s32)fn_8000C3FC, (s32)fn_803ABC7C, (s32)fn_803ABC80, (s32)fn_803ABC88, (s32)fn_800074F8 };
Triple lbl_803ED210 = { 0x0, -1, (s32)fn_800D5694 };
Triple lbl_803ED21C = { 0x0, -1, (s32)fn_800D5774 };
Triple lbl_803ED228 = { 0x0, -1, (s32)fn_800D591C };
Triple lbl_803ED234 = { 0x0, -1, (s32)fn_800D59B0 };
Triple lbl_803ED240 = { 0x0, -1, (s32)fn_800D5D28 };
extern void fn_803ABC60();

extern void fn_803ABC68();

extern void fn_803ABC70();

extern void fn_803ABC78();

u32 lbl_803ED250[14]__attribute__((aligned(8))) = { 0x0, 0x0, (u32)fn_800D67E0, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_803ABC68, (u32)fn_803ABC6C, (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_800D6770, (u32)fn_803ABC88, (u32)fn_800074F8 };

s32 lbl_803ED288[14] = { 0x0, 0x0, (s32)fn_800D5500, (s32)fn_8000C47C, (s32)fn_803ABC64, (s32)fn_8000C41C, (s32)fn_803ABC6C, (s32)fn_8000C40C, (s32)fn_803ABC74, (s32)fn_8000C3FC, (s32)fn_803ABC7C, (s32)fn_800D564C, (s32)fn_803ABC88, (s32)fn_800074F8 };
char lbl_803ED2C0[] = "SysSaveLoadInit";
char lbl_803ED2D0[] = "SysSaveLoadInit Error";

/* .rodata 803BA020-803BA128 */
extern const u8 lbl_803BA020[264] = {
    0x53, 0x61, 0x76, 0x65, 0x44, 0x61, 0x74, 0x61, 0x20, 0x56, 0x65, 0x72, 0x73, 0x69, 0x6F, 0x6E,
    0x20, 0x49, 0x6E, 0x66, 0x6F, 0x20, 0x0A, 0x20, 0x47, 0x61, 0x6D, 0x65, 0x46, 0x69, 0x6C, 0x65,
    0x20, 0x20, 0x20, 0x20, 0x3A, 0x20, 0x25, 0x78, 0x2E, 0x25, 0x78, 0x20, 0x0A, 0x20, 0x53, 0x79,
    0x73, 0x74, 0x65, 0x6D, 0x46, 0x69, 0x6C, 0x65, 0x20, 0x20, 0x3A, 0x20, 0x25, 0x78, 0x20, 0x0A,
    0x20, 0x50, 0x6C, 0x61, 0x79, 0x46, 0x69, 0x6C, 0x65, 0x20, 0x20, 0x20, 0x20, 0x3A, 0x20, 0x25,
    0x78, 0x20, 0x0A, 0x20, 0x53, 0x75, 0x73, 0x70, 0x65, 0x6E, 0x64, 0x46, 0x69, 0x6C, 0x65, 0x20,
    0x3A, 0x20, 0x25, 0x78, 0, 0x64, 0x65, 0x66, 0x2B, 0x49, 0x46, 0x2F, 0x43, 0x41, 0x55, 0x54,
    0x49, 0x4F, 0x4E, 0, 0x6D, 0x63, 0x63, 0x68, 0x65, 0x63, 0x6B, 0x2E, 0x67, 0x74, 0x70, 0,
    0x43, 0x6D, 0x64, 0x53, 0x74, 0x61, 0x72, 0x74, 0x20, 0x70, 0x6F, 0x73, 0x74, 0x20, 0x65, 0x72,
    0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x53, 0x74, 0x61, 0x72, 0x74, 0x20, 0x70, 0x6F, 0x73,
    0x74, 0, 0x43, 0x6D, 0x64, 0x45, 0x6E, 0x64, 0x20, 0x70, 0x6F, 0x73, 0x74, 0x20, 0x65, 0x72,
    0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x45, 0x6E, 0x64, 0x20, 0x70, 0x6F, 0x73, 0x74, 0,
    0x43, 0x6D, 0x64, 0x4D, 0x63, 0x53, 0x61, 0x76, 0x65, 0x20, 0x70, 0x6F, 0x73, 0x74, 0x20, 0x65,
    0x72, 0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x4D, 0x63, 0x53, 0x61, 0x76, 0x65, 0x20, 0x70,
    0x6F, 0x73, 0x74, 0, 0x43, 0x6D, 0x64, 0x4D, 0x63, 0x4C, 0x6F, 0x61, 0x64, 0x20, 0x70, 0x6F,
    0x73, 0x74, 0x20, 0x65, 0x72, 0x72, 0x6F, 0x72, 0, 0x43, 0x6D, 0x64, 0x4D, 0x63, 0x4C, 0x6F,
    0x61, 0x64, 0x20, 0x70, 0x6F, 0x73, 0x74, 0
};

s32 lbl_8056FEB0 = 0;
Obj803DFE00V *lbl_8056FEB4 = 0;

} /* extern "C" */
