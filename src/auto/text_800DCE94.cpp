/* Functions from 0x800DCE94 to 0x800DF564, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj803ED3F0.h"
#include "cls/Obj80439668.h"
#include "cls/S800D85C8.h"
#include "cls/S800D861C.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T800DE768_arg0: object behind fn_800DE768:arg0 (inferred from its accesses, s51) */
#define T800DE768_arg0_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x4]; \
    void *f60;
typedef struct T800DE768_arg0 { T800DE768_arg0_MEMBERS } T800DE768_arg0;
/* T800DE9AC_arg0: object behind fn_800DE9AC:arg0 (inferred from its accesses, s51) */
#define T800DE9AC_arg0_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x4]; \
    void *f60;
typedef struct T800DE9AC_arg0 { T800DE9AC_arg0_MEMBERS } T800DE9AC_arg0;
/* T800DEDC4_arg0: object behind fn_800DEDC4:arg0 (inferred from its accesses, s51) */
#define T800DEDC4_arg0_MEMBERS \
    u8 p0[0x60]; \
    void *f60;
typedef struct T800DEDC4_arg0 { T800DEDC4_arg0_MEMBERS } T800DEDC4_arg0;
/* Obj803ED904: vtable lbl_803ED904 (auto/text_800DCE94.c); ctor/dtor fn_800DD048 */
#define Obj803ED904_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    u8 p50[0x4]; \
    void *f54; \
    u8 p58[0xC]; \
    s32 f64;
typedef struct Obj803ED904 { Obj803ED904_MEMBERS } Obj803ED904;
/* Obj803ED910: vtable lbl_803ED910 (auto/text_800DCE94.c); ctor/dtor fn_800DD110 */
#define Obj803ED910_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
typedef struct Obj803ED910 { Obj803ED910_MEMBERS } Obj803ED910;
/* Obj803ED91C: vtable lbl_803ED91C (auto/text_800DCE94.c); ctor/dtor fn_800DD168 */
#define Obj803ED91C_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x4]; \
    void *f60;
typedef struct Obj803ED91C { Obj803ED91C_MEMBERS } Obj803ED91C;
/* Obj803ED940: vtable lbl_803ED940 (auto/text_800DCE94.c) */
#define Obj803ED940_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x3C]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    s32 f50; \
    u8 p54[0x20]; \
    Obj803ECB10 *f74;
typedef struct Obj803ED940 { Obj803ED940_MEMBERS } Obj803ED940;
/* Obj803EDA28: vtable lbl_803EDA28 (auto/text_800DCE94.c) */
#define Obj803EDA28_MEMBERS
typedef struct Obj803EDA28 { u8 unused; } Obj803EDA28;
/* Obj803EDA34: vtable lbl_803EDA34 (auto/text_800DCE94.c); ctor/dtor fn_800DDDD8; base Obj803EDA28 */
#define Obj803EDA34_MEMBERS \
    Obj803EDA28_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x18]; \
    void *f68;
typedef struct Obj803EDA34 { Obj803EDA34_MEMBERS } Obj803EDA34;
/* Obj803EDA40: vtable lbl_803EDA40 (auto/text_800DCE94.c) */
#define Obj803EDA40_MEMBERS
typedef struct Obj803EDA40 { u8 unused; } Obj803EDA40;
/* Obj803EDA4C: vtable lbl_803EDA4C (auto/text_800DCE94.c); ctor/dtor fn_800DDF50; base Obj803EDA40 */
#define Obj803EDA4C_MEMBERS \
    Obj803EDA40_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x1C]; \
    void *f6C;
typedef struct Obj803EDA4C { Obj803EDA4C_MEMBERS } Obj803EDA4C;
/* Obj803EDA58: vtable lbl_803EDA58 (auto/text_800DCE94.c); ctor/dtor fn_800DE0C0 */
#define Obj803EDA58_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x20]; \
    void *f70;
typedef struct Obj803EDA58 { Obj803EDA58_MEMBERS } Obj803EDA58;
/* Obj803EDA64: vtable lbl_803EDA64 (auto/text_800DCE94.c); ctor/dtor fn_800DE1F8 */
#define Obj803EDA64_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct Obj803EDA64 { Obj803EDA64_MEMBERS } Obj803EDA64;
/* Obj803EDA70: vtable lbl_803EDA70 (auto/text_800DCE94.c); ctor/dtor fn_800DE340 */
#define Obj803EDA70_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58;
typedef struct Obj803EDA70 { Obj803EDA70_MEMBERS } Obj803EDA70;
/* Obj803EDA7C: vtable lbl_803EDA7C (auto/text_800DCE94.c); ctor/dtor fn_800DE420 */
#define Obj803EDA7C_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x24]; \
    s32 f74; \
    Obj803ED348 *f78;
typedef struct Obj803EDA7C { Obj803EDA7C_MEMBERS } Obj803EDA7C;
/* Obj803EDAB0: vtable lbl_803EDAB0 (auto/text_800DCE94.c); ctor/dtor fn_800DCF7C */
#define Obj803EDAB0_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x48]; \
    void *f5C; \
    void *f60; \
    s32 f64; \
    void *f68; \
    void *f6C; \
    Obj803ED438 *f70; \
    void *f74;
typedef struct Obj803EDAB0 { Obj803EDAB0_MEMBERS } Obj803EDAB0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED904_f54 Obj803ED904_f54;
typedef struct Obj803EDAB0_f74 Obj803EDAB0_f74;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct T_fn_800DD168_node T_fn_800DD168_node;
typedef struct T_fn_800DD498_arg0 T_fn_800DD498_arg0;
typedef struct T_fn_800DD498_arg0_f5C T_fn_800DD498_arg0_f5C;
typedef struct T_fn_800DD498_cur T_fn_800DD498_cur;
typedef struct T_fn_800DD498_node T_fn_800DD498_node;
typedef struct T_fn_800DDF50_p T_fn_800DDF50_p;
typedef struct T_fn_800DE768_e T_fn_800DE768_e;
typedef struct T_fn_800DE9AC_e T_fn_800DE9AC_e;
typedef struct T_fn_800DEDC4_n1 T_fn_800DEDC4_n1;
typedef struct T_fn_800DEDC4_n2 T_fn_800DEDC4_n2;
typedef struct T_fn_800DF420_a T_fn_800DF420_a;
typedef struct T_fn_800DF420_b T_fn_800DF420_b;
typedef struct T_800DCE94_15 T_800DCE94_15;
typedef struct T_800DCE94_16 T_800DCE94_16;
#define Obj803ED904_f54_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ED904_f54 { Obj803ED904_f54_MEMBERS };
#define Obj803EDAB0_f74_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803EDAB0_f74 { Obj803EDAB0_f74_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define T_fn_800DD168_node_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DD168_node { T_fn_800DD168_node_MEMBERS };
#define T_fn_800DD498_arg0_MEMBERS \
    u8 p0[0x44]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x8]; \
    s32 f58; \
    struct T_fn_800DD498_arg0_f5C *f5C; \
    struct S800D85C8 *f60; \
    u8 p64[0x10]; \
    struct Obj803ECB10 *f74;
struct T_fn_800DD498_arg0 { T_fn_800DD498_arg0_MEMBERS };
#define T_fn_800DD498_arg0_f5C_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
struct T_fn_800DD498_arg0_f5C { T_fn_800DD498_arg0_f5C_MEMBERS };
#define T_fn_800DD498_cur_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DD498_cur { T_fn_800DD498_cur_MEMBERS };
#define T_fn_800DD498_node_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x24]; \
    struct T_fn_800DD498_node *f3C;
struct T_fn_800DD498_node { T_fn_800DD498_node_MEMBERS };
#define T_fn_800DDF50_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800DDF50_p { T_fn_800DDF50_p_MEMBERS };
#define T_fn_800DE768_e_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DE768_e { T_fn_800DE768_e_MEMBERS };
#define T_fn_800DE9AC_e_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DE9AC_e { T_fn_800DE9AC_e_MEMBERS };
#define T_fn_800DEDC4_n1_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DEDC4_n1 { T_fn_800DEDC4_n1_MEMBERS };
#define T_fn_800DEDC4_n2_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DEDC4_n2 { T_fn_800DEDC4_n2_MEMBERS };
#define T_fn_800DF420_a_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DF420_a { T_fn_800DF420_a_MEMBERS };
#define T_fn_800DF420_b_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_800DF420_b { T_fn_800DF420_b_MEMBERS };
#define T_800DCE94_15_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_800DCE94_15 { T_800DCE94_15_MEMBERS };
#define T_800DCE94_16_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_800DCE94_16 { T_800DCE94_16_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800DDF50_p_2 T_fn_800DDF50_p_2;
typedef struct T_800DCE94_1 T_800DCE94_1;
typedef struct T_800DCE94_2 T_800DCE94_2;
#define T_fn_800DDF50_p_2_MEMBERS \
    u8 p0[0x4]; \
    volatile u32 f4;
struct T_fn_800DDF50_p_2 { T_fn_800DDF50_p_2_MEMBERS };
#define T_800DCE94_1_MEMBERS \
    u8 p0[0x4]; \
    volatile u32 f4;
struct T_800DCE94_1 { T_800DCE94_1_MEMBERS };
#define T_800DCE94_2_MEMBERS \
    u8 p0[0x4]; \
    volatile u32 f4;
struct T_800DCE94_2 { T_800DCE94_2_MEMBERS };
extern const char lbl_803BA658[];

void fn_800C9FE4(void *arg0);

void fn_800DD048(Obj803ED904 *arg0);
void fn_800DD110(Obj803ED910 *arg0);
void fn_800DD168(Obj803ED91C *arg0);
void fn_800DD498(void *);
void fn_800DDBB4(Obj803ED940 *);
void fn_800DDDD8(Obj803EDA34 *);
void fn_800DDF50(Obj803EDA4C *);
void fn_800DE0C0(Obj803EDA58 *);
void fn_800DE1F8(Obj803EDA64 *arg0);
void fn_800DE28C(Obj803ED940 *arg0);
void fn_800DE340(Obj803EDA70 *);
void fn_800DE420(Obj803EDA7C *);
void fn_800DF4FC(void *arg0);
extern void *lbl_803ED8F8[];
extern void *lbl_803ED904[];
extern void *lbl_803ED910[];
extern void *lbl_803ED91C[];
extern void *lbl_803ED928[];
extern void *lbl_803ED934[];
extern void *lbl_803ED940[];
extern void *lbl_803ED94C[];
extern void *lbl_803ED958[];
extern void *lbl_803ED964[];
extern void *lbl_803ED970[];
extern void *lbl_803EDA28[];
extern void *lbl_803EDA34[];
extern void *lbl_803EDA40[];
extern void *lbl_803EDA4C[];
extern void *lbl_803EDA58[];
extern void *lbl_803EDA64[];
extern void *lbl_803EDA70[];
extern void *lbl_803EDA7C[];
extern void *lbl_803EDAB0[];
extern void fn_800074F8();
extern void fn_8000C3FC();
extern void fn_8000C40C();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803ED8F8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD048 };
void *lbl_803ED904[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD110 };
void *lbl_803ED910[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD168 };
void *lbl_803ED91C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803ED928[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE340 };
void *lbl_803ED934[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE420 };
void *lbl_803ED940[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DDBB4 };
void *lbl_803ED94C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DDDD8 };
void *lbl_803ED958[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DDF50 };
void *lbl_803ED964[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE0C0 };
void *lbl_803ED970[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE1F8 };

s32 fn_800D8434(void*,s32);

s32 fn_8000C10C(void);

M2C_UNK fn_8037D388(s32, s32, s32);

struct VObj4 {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(s32);
};
struct VSlot10Arg {
    u8 pad[0x10];
    virtual void v00(s32);
};

void *fn_800D85C8(void *, s32);
void *fn_800D861C(void *, s32);

extern M2C_UNK lbl_8043B210[24];

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

struct VEntry {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
};

M2C_UNK fn_8001B480(s32, s32, s32, s32);
void fn_800D8980(u32, s32, s32);
M2C_UNK fn_8000CD34(s32, s32, s32);

M2C_UNK fn_80011F34(s32, f32, f32);
M2C_UNK fn_800DF138(void *);
s32 fn_8000B214(s32, s32);

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

            

void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);

 

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

void * fn_800CA060(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 fn_8000C308(void);

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

void *fn_800D1A60(void *, void *, s32);

void *fn_800CF5F4(void *, void *, s32);

s32 fn_800D82F8(void *,s32);
s32 fn_800D8640(void *,s32);

void *fn_800D7E74(void*,s32);

s32 fn_800D6754(void);

void *fn_800D6868(void *,s32,s32,s32,s32);

s32 fn_800D63E4(s32 arg0);

u16 * fn_800D6420(void);

void fn_800D6448(void);

s32 fn_800D657C(void);

void fn_800D6588(void);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void * fn_800D8200(void *arg0, s32 arg1);

void * fn_800D8670(void *arg0, void *arg1);

void fn_800D8848(M2C_UNK arg0);

void fn_800D9CB4(s32 arg0);

s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);

void *fn_800DCE94(Obj803ED8F8 *arg0, s32 arg1) {
    struct Vec3i { s32 v[3]; };
    void *fn_800D7E74(void *, s32);
    M2C_UNK fn_800DF2B0(Obj803ED8F8 *);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);
    s32 fn_800D6754();

    Obj803DFCB0 *p;

    fn_800D7E74(arg0, arg1);
    arg0->f10 = ((u8 *)lbl_803EDAB0);
    arg0->f4 = 0;
    arg0->f50 = 0;
    arg0->f5C = 0;
    arg0->f54 = 0;
    arg0->f58 = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    arg0->f74 = 0;
    arg0->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f78 = 0;
    fn_800DF2B0(arg0);
    p = (Obj803DFCB0 *)fn_8000D760(0x218);
    if (p != 0) {
        p = (Obj803DFCB0 *)fn_8001480C(p, 0);
    }
    arg0->f5C = (s32)p;
    p->f30 = 20.0f;
    p->f34 = 12.0f;
    arg0->f74 = fn_800D6754();
    arg0->f40 = 1;
    *(Pmf *)&M2C_FIELD(arg0, struct Vec3i *, 0x34) = *(Pmf *)lbl_803ED8F8;
    arg0->f4C = 0;
    arg0->f4 |= 0x80000000;
    arg0->f4 &= ~0x30000000;
    return arg0;
}

void *fn_800DCF7C(Obj803EDAB0 *arg0,s32 arg1) {

Obj803DFE00V *p;
if(arg0) {
p=(Obj803DFE00V *)arg0->f5C;
arg0->f10=((u8 *)lbl_803EDAB0);
if(p) {delete p;arg0->f5C=0;}
p=(Obj803DFE00V *)arg0->f60;
if(p) {delete p;arg0->f60=0;}
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

void fn_800DD048(Obj803ED904 *arg0) {
void *fn_8001787C(s32);
void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);

void *p;
switch(arg0->f4C) {
case 0:
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA658,lbl_803BA658+0xD,2);
arg0->f54=p;
arg0->f4C++;
break;
case 1:
if(((Obj803ED904_f54 *)arg0->f54)->f4&0x20000000) {
arg0->f4|=0x20000000;
arg0->f64=1;
*(Pmf *)&M2C_FIELD(arg0,Triple *,0x34) = *(Pmf *)lbl_803ED904;
arg0->f4C=0;
}
break;
}
}

void fn_800DD110(Obj803ED910 *arg0) {
    
    s32 temp_r4;

    temp_r4 = arg0->f4C;
    switch (temp_r4) {
    case 0:
        if (arg0->f4 & 0x10000000) {
            arg0->f4C = temp_r4 + 1;
        }
        break;
    case 1:
        *(Pmf *)&M2C_FIELD(arg0, Triple *, 0x34) = *(Pmf *)lbl_803ED910;
        arg0->f4C = 0;
        break;
    }
}

void fn_800DD168(Obj803ED91C *arg0) {
    s32 fn_800D82F8(void *, s32);
    s32 fn_800D8640(void *, s32);
    void fn_800DF420(void *);
    s32 fn_80011DF4(s32, s32, s32, s32);
    s32 fn_80011F10(s32);
    void fn_80011EB8(s32);
    s32 fn_8000769C(s32);

    void *list;
    void *node;
    s32 id;
    s32 i;

    list = arg0->f60;
    if (((s32)((S800D85C8 *)list)->f34) <= 0) node = 0;
    else node = fn_800D861C(list, 1);
    switch (arg0->f4C) {
    case 0:
        arg0->f50 = fn_80011DF4(4, 0, 1, 0);
        arg0->f4C++;
        return;
    case 1:
        fn_800DF420(arg0);
        if (((T_fn_800DD168_node *)node)->f18 != 0) {
            list = arg0->f60;
            fn_800D82F8(list, fn_800D8640(list, 1));
        }
        arg0->f58 = fn_8000B214(arg0->f54, 0);
        arg0->f44 = 30.0f;
        for (i = 0; i < 5; i++) {
            list = arg0->f60;
            if (((s32)((S800D85C8 *)list)->f34) <= 0) node = 0;
            else node = fn_800D861C(list, i);
            if (((T_fn_800DD168_node *)node)->f18 != 0) {
                fn_8001B480(arg0->f58, i + 0xB, 0, 0);
            } else {
                fn_8001B480(arg0->f58, i + 0xB, 0, 1);
            }
        }
        arg0->f4C++;
        break;
    case 2:
        list = arg0->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        ((VEntry *)arg0->f58)->v03(id + 1, 1);
        for (i = 0; i < 6; i++) {
            if (fn_8000769C(i + 2) != 0) {
                ((VEntry *)arg0->f58)->v03(i + 0x1F, 1);
            }
        }
        ((VEntry *)arg0->f58)->v03(0x28, 1);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 3:
        list = arg0->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        fn_8001B480(arg0->f58, id + 0xB, 0, 2);
        ((VEntry *)arg0->f58)->v03(0x15, 1);
        list = arg0->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 0) {
            fn_8001B480(arg0->f58, 0x15, 0, 0);
        } else {
            fn_8001B480(arg0->f58, 0x15, 0, 1);
        }
        arg0->f4C++;
        break;
    case 4:
        if (fn_80011F10(arg0->f50) != 0) {
            fn_80011EB8(arg0->f50);
            *(Pmf *)&M2C_FIELD(arg0, Triple *, 0x34) = *(Pmf *)lbl_803ED91C;
            arg0->f4C = 0;
        }
        break;
    }
}

#pragma push
void fn_8000BECC(void);
s32 fn_8000C3A8(void);
s32 fn_802C2DB0(s32, u32 *);
void fn_800DD498(void *arg0) {
    extern s32 lbl_8056F4C0;
    
    s32 state;
    u32 x;
    u32 y;
    void *list;
    void *cur;
    void *node;
    s32 delta;
    s32 cid;
    s32 id;
    s32 selectMode;

    state = ((T_fn_800DD498_arg0 *)arg0)->f4C;
    switch (state) {
    case 0:
        if (fn_8000C10C() == 0) {
            fn_8000BECC();
            ((T_fn_800DD498_arg0 *)arg0)->f4C++;
        }
        break;
    case 1:
        if (fn_8000C10C() == 0) {
            ((T_fn_800DD498_arg0 *)arg0)->f4C++;
        }
        break;
    case 2:
        if (lbl_8056F4C0 != 0) {
            if (fn_802C2DB0(0, &x) == 0) {
                if (x - 1 <= 1) {
                    ((T_fn_800DD498_arg0 *)arg0)->f4C = 6;
                } else {
                    ((T_fn_800DD498_arg0 *)arg0)->f4C = 3;
                }
            }
        } else {
            ((T_fn_800DD498_arg0 *)arg0)->f4C = 6;
        }
        lbl_8056F4C0 = 0;
        break;
    case 3:
        fn_800C9F20(((T_fn_800DD498_arg0 *)arg0)->f74, 0, 0x60);
        ((T_fn_800DD498_arg0 *)arg0)->f4C++;
        break;
    case 4:
        if (fn_802C2DB0(0, &y) == 0 && y - 1 <= 1) {
            fn_800C9F70(((s32)((T_fn_800DD498_arg0 *)arg0)->f74));
            ((T_fn_800DD498_arg0 *)arg0)->f4C++;
        }
        break;
    case 5:
        if (!(((T_fn_800DD498_arg0 *)arg0)->f74->f4 & 0x80000000)) {
            ((T_fn_800DD498_arg0 *)arg0)->f4C = state + 1;
        }
        break;
    case 6:
        if (fn_800D657C() != 0) {
            if (fn_8000C308() != 0) {
                {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED928));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                break;
            }
        } else if (fn_8000C3A8() != 0) {
            {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED934));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
            break;
        }
        delta = 0;
        if (((T_fn_800DD498_arg0 *)arg0)->f5C->f64 & 0x20000000) delta = 1;
        if (((T_fn_800DD498_arg0 *)arg0)->f5C->f64 & 0x10000000) delta--;
        if (delta != 0) {
            s32 k;
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) cid = -1;
            else cid = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            fn_800D8980(0x9C42, 0, 0);
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            cur = ((s32)((S800D85C8 *)list)->f34) <= 0 ? 0 : fn_800D85C8(list, ((S800D85C8 *)list)->f1C);
            k = 5;
            if (((T_fn_800DD498_cur *)cur)->f18 != 0) k = 3;
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            fn_8001B480(((T_fn_800DD498_arg0 *)arg0)->f58, id + 1, 0, k);
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            cur = ((s32)((S800D85C8 *)list)->f34) <= 0 ? 0 : fn_800D85C8(list, ((S800D85C8 *)list)->f1C);
            k = 5;
            if (((T_fn_800DD498_cur *)cur)->f18 != 0) k = 3;
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            fn_8001B480(((T_fn_800DD498_arg0 *)arg0)->f58, id + 0xB, 0, k);
            fn_800D8434(((T_fn_800DD498_arg0 *)arg0)->f60, delta);
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            ((VEntry *)((T_fn_800DD498_arg0 *)arg0)->f58)->v03(id + 1, 1);
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            cur = ((s32)((S800D85C8 *)list)->f34) <= 0 ? 0 : fn_800D85C8(list, ((S800D85C8 *)list)->f1C);
            selectMode = 4;
            if (((T_fn_800DD498_cur *)cur)->f18 != 0) selectMode = 2;
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            fn_8001B480(((T_fn_800DD498_arg0 *)arg0)->f58, id + 1, 0, selectMode);
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            cur = ((s32)((S800D85C8 *)list)->f34) <= 0 ? 0 : fn_800D85C8(list, ((S800D85C8 *)list)->f1C);
            selectMode = 4;
            if (((T_fn_800DD498_cur *)cur)->f18 != 0) selectMode = 2;
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            fn_8001B480(((T_fn_800DD498_arg0 *)arg0)->f58, id + 0xB, 0, selectMode);
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            fn_8001B480(((T_fn_800DD498_arg0 *)arg0)->f58, 0x15, 0, id + 0xB);
            for (node = ((T_fn_800DD498_arg0 *)arg0)->f60->f30; node != 0; node = ((T_fn_800DD498_node *)node)->f3C) {
                if (cid != ((T_fn_800DD498_node *)node)->f14) {
                    list = ((T_fn_800DD498_arg0 *)arg0)->f60;
                    if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
                    else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
                    if (id != ((T_fn_800DD498_node *)node)->f14) {
                        ((VEntry *)((T_fn_800DD498_arg0 *)arg0)->f58)->v06(((T_fn_800DD498_node *)node)->f14 + 1);
                    }
                }
            }
            ((T_fn_800DD498_arg0 *)arg0)->f44 = 8.0f;
        } else if (((T_fn_800DD498_arg0 *)arg0)->f5C->f54 & 0x01000000) {
            list = ((T_fn_800DD498_arg0 *)arg0)->f60;
            cur = ((s32)((S800D85C8 *)list)->f34) <= 0 ? 0 : fn_800D85C8(list, ((S800D85C8 *)list)->f1C);
            if (((T_fn_800DD498_cur *)cur)->f18 != 0) {
                list = ((T_fn_800DD498_arg0 *)arg0)->f60;
                if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
                else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
                switch (id) {
                case 0:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED940));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 1:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED94C));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 2:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED958));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 3:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED964));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                case 4:
                    fn_8000CD34(1, 0, 0);
                    {typedef void (StateObj34::*State)();const State &next=*reinterpret_cast<const State*>(((u8 *)lbl_803ED970));StateObj34 *self=(StateObj34*)arg0;self->state=next;self->unk4C=0;}
                    break;
                }
            } else {
                fn_8000CD34(3, 0, 0);
                ((T_fn_800DD498_arg0 *)arg0)->f44 = 8.0f;
            }
        }
        break;
    }
}
#pragma pop

void fn_800DDBB4(Obj803ED940 *arg0) {
 M2C_UNK fn_800086F8(void); M2C_UNK fn_800160A8(s32); M2C_UNK fn_800DE768(void*);
 s32 fn_80008B0C(void); M2C_UNK fn_80008BB0(void);
    
 switch(((u32)arg0->f4C)) {
 case 0:
 fn_800D8848(1); fn_800086F8(); fn_800D9CB4(0); fn_800160A8(0x3F2);
 if(fn_80008B0C()) arg0->f4C=10;
 else arg0->f4C=40;
 break;
 case 10:
 fn_800C9F20(arg0->f74,0,10);
 arg0->f4C++;break;
 case 11:
 if(fn_800C9FA4(arg0->f74)) {
 if(fn_800C9FA4(arg0->f74)==1) arg0->f4C=20;
 else arg0->f4C=30;
 } break;
 case 20:
 fn_80008BB0();
 fn_800C9F20(arg0->f74,0,11);
 arg0->f4C++;break;
 case 21:
 if(fn_800C9FA4(arg0->f74)) {
 fn_800C9F70((s32)arg0->f74);
 arg0->f4C++;
 } break;
 case 22:
 if(!(arg0->f74->f4&0x80000000)) arg0->f4C=40;
 break;
 case 30:
 fn_800C9F20(arg0->f74,0,12);
 arg0->f4C++;break;
 case 31:
 if(fn_800C9FA4(arg0->f74)) {
 fn_800C9F70((s32)arg0->f74);
 arg0->f4C++;
 } break;
 case 32:
 if(!(arg0->f74->f4&0x80000000)) arg0->f4C=40;
 break;
 case 40:
 fn_80011F34(arg0->f50,0.0f,1.5f);
 M2C_FIELD(arg0,VMotion **,0x58)->v03(50,1);
 arg0->f44=60.0f;
 fn_800DE768(arg0);
 arg0->f4C++;break;
 case 41:
 fn_800DF138(arg0);arg0->f44=90.0f;
 arg0->f4C++;break;
 case 42:arg0->f4&=0x7FFFFFFF;break;
 }
}
void *lbl_803EDA28[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE28C };
void *lbl_803EDA34[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA40[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE28C };
void *lbl_803EDA4C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA58[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA64[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DE28C };
void *lbl_803EDA70[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };
void *lbl_803EDA7C[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800DD498 };

void fn_800DDDD8(Obj803EDA34 *arg0) {
M2C_UNK fn_800160A8(s32);
M2C_UNK fn_800DE768(void*);
void fn_800DE9AC(void*); void fn_800DEBEC(void*); void fn_800DECD8(void*); void fn_800DF420(void*);

s32 state=arg0->f4C,next;
u32 flags;
switch(state) {
case 0:
fn_800DE768(arg0);
next=arg0->f4C+1;
arg0->f44=0.0f;
arg0->f4C=next;
break;
case 1:
if (arg0->f68 != 0
    && !(((T_800DCE94_15 *)arg0->f68)->f4 & 0x80000000)) {
((T_800DCE94_1 *)arg0->f68)->f4 |= 0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
}
break;
case 2:
fn_800DEBEC(arg0); arg0->f4C++;
break;
case 3:
flags=((T_800DCE94_15 *)arg0->f68)->f4;
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) {
fn_800160A8(100);
*(Pmf *)&M2C_FIELD(arg0,Vec12*,0x34) = *(Pmf *)((s32 *)lbl_803EDA28);
arg0->f4C=0;
} else arg0->f4C=state+1;
}
break;
case 4:
fn_800DF420(arg0);fn_800DECD8(arg0);fn_800DE9AC(arg0);
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
break;
case 5:
*(Pmf *)&M2C_FIELD(arg0,Vec12*,0x34) = *(Pmf *)((s32 *)lbl_803EDA34);
arg0->f4C=0;
}
}

void fn_800DDF50(Obj803EDA4C *arg0) {
M2C_UNK fn_800DE768(void*); void fn_800DE9AC(void*); void fn_800DEBEC(void*); void fn_800DECD8(void*); void fn_800DF420(void*);

s32 state=arg0->f4C;
u32 flags;
void *p;
switch(state) {
case 0: fn_800DE768(arg0); arg0->f44=0.0f; arg0->f4C++; break;
case 1: p=arg0->f6C;
if(p && !(((T_fn_800DDF50_p *)p)->f4&0x80000000)) {
((T_fn_800DDF50_p *)p)->f4=((T_fn_800DDF50_p_2 *)p)->f4|0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f44=30.0f; arg0->f4C++;
} break;
case 2: fn_800DEBEC(arg0); arg0->f4C++; break;
case 3:
flags=((T_fn_800DDF50_p *)arg0->f6C)->f4;
if(!(flags&0x10000000) && !(flags&0x80000000)) {
if(flags&0x08000000) { *(Pmf *)&M2C_FIELD(arg0,Triple*,0x34) = *(Pmf *)lbl_803EDA40; arg0->f4C=0; }
else arg0->f4C=state+1;
} break;
case 4: fn_800DF420(arg0); fn_800DECD8(arg0); fn_800DE9AC(arg0);
arg0->f44=30.0f; arg0->f4C++; break;
case 5: *(Pmf *)&M2C_FIELD(arg0,Triple*,0x34) = *(Pmf *)lbl_803EDA4C; arg0->f4C=0; break;
}
}

void fn_800DE0C0(Obj803EDA58 *arg0) {
    M2C_UNK fn_800DE768(void *);
    void fn_800DE9AC(void *);
    void fn_800DEBEC(void *);
    void fn_800DECD8(void *);

    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        fn_800DE768(arg0);
        arg0->f44 = 0.0f;
        arg0->f4C++;
        break;
    case 1:
        if (arg0->f70 != 0
            && !(((T_800DCE94_16 *)arg0->f70)->f4 & 0x80000000)) {
            ((T_800DCE94_2 *)arg0->f70)->f4 |= 0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f44 = 30.0f;
            arg0->f4C++;
        }
        break;
    case 2:
        fn_800DEBEC(arg0);
        arg0->f4C++;
        break;
    case 3:
        if (!(((T_800DCE94_16 *)arg0->f70)->f4 & 0x10000000)
            && !(((T_800DCE94_16 *)arg0->f70)->f4 & 0x80000000)) {
            arg0->f4C = temp_r5 + 1;
        }
        break;
    case 4:
        fn_800DECD8(arg0);
        fn_800DE9AC(arg0);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 5:
        *(Pmf *)&M2C_FIELD(arg0, Vec12 *, 0x34) = *(Pmf *)((s32 *)lbl_803EDA58);
        arg0->f4C = 0;
        break;
    }
}

void fn_800DE1F8(Obj803EDA64 *arg0) {
    M2C_UNK fn_800086F8(void);
    M2C_UNK fn_800160A8(s32);
    M2C_UNK fn_800DE768(void *);

    switch (arg0->f4C) {
    case 0:
        fn_800D8848(1);
        fn_800086F8();
        fn_800D9CB4(0);
        fn_800160A8(0x44C);
        arg0->f4C += 1;
        break;
    case 1:
        fn_800DE768(arg0);
        *(Pmf *)&M2C_FIELD(arg0, Triple *, 0x34) = *(Pmf *)lbl_803EDA64;
        arg0->f4C = 0;
        break;
    }
}

void fn_800DE28C(Obj803ED940 *arg0) {

    switch (arg0->f4C) {
    case 0:
        fn_80011F34(arg0->f50, 0.0f, 1.5f);
        M2C_FIELD(arg0, VMotion **, 0x58)->v03(0x32, 1);
        arg0->f44 = 60.0f;
        arg0->f4C += 1;
        break;
    case 1:
        fn_800DF138(arg0);
        arg0->f44 = 90.0f;
        arg0->f4C += 1;
        break;
    case 2:
        arg0->f4 &= 0x7FFFFFFF;
        break;
    }
}

void fn_800DEDC4(void *);
void fn_800DE340(Obj803EDA70 *arg0) {

s32 i, next;
switch (arg0->f4C) {
case 0:
fn_800D6448(); fn_800D6588(); fn_800DEDC4(arg0);
for(i=0;i<6;i++) fn_8001B480(arg0->f58,i+0x1F,0,3);
next=arg0->f4C+1;
arg0->f44=20.0f;
arg0->f4C=next;
break;
case 1:
for(i=0;i<6;i++) ((VMotion *)arg0->f58)->v06(i+0x1F);
*(Pmf *)&M2C_FIELD(arg0,Triple*,0x34) = *(Pmf *)lbl_803EDA70;
arg0->f4C=0;
break;
}
}

s32 fn_8000769C(s32);

void fn_800DE420(Obj803EDA7C *arg0) {

Obj803DFE00V *obj;
switch(arg0->f4C) {
case 0:
obj=(Obj803DFE00V *)arg0->f78;
if(obj) {obj->m800074F8();arg0->f78=0;}
obj=(Obj803DFE00V*)fn_8001787C(0x84);
if(obj)obj=(Obj803DFE00V*)fn_800D6868(obj,(s32)arg0,arg0->f74,1,1);
arg0->f78=(Obj803ED348 *)((void *)obj);
arg0->f4C++;
break;
case 1:
if(!(((Obj803ED348 *)arg0->f78)->f4&0x80000000))arg0->f4C++;
break;
case 2:
fn_800C9F70(arg0->f74);
arg0->f4C++;
break;
case 3:
if(!(((Obj803ECB10 *)((void *)arg0->f74))->f4&0x80000000))arg0->f4C++;
break;
case 4:
fn_800DEDC4(arg0);
arg0->f44=10.0f;
for(s32 i=0;i<6;i++) {
if(fn_8000769C(i+2))M2C_FIELD(arg0,VMotion**,0x58)->v03(i+0x1F,1);
}
arg0->f4C++;
break;
case 5:
*(Pmf *)&M2C_FIELD(arg0,Vec12*,0x34) = *(Pmf *)lbl_803EDA7C;
arg0->f4C=0;
break;
}
;
}

s32 fn_80010EB0(void);

void fn_800DE5B0(void *arg0) {
    void *obj;
    void *r4;

    switch (((Obj803EDAB0 *)arg0)->f64) {
    case 1:
        ((Obj803EDAB0 *)arg0)->f64 = 2;
    case 2:
        r4 = ((Obj803EDAB0 *)arg0)->f74;
        if (r4 == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 1;
            break;
        }
        if ((((Obj803EDAB0_f74 *)r4)->f4 & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 3;
    case 3:
        obj = fn_8001787C(0x46C);
        if (obj != 0) {
            obj = fn_800D1A60(obj, arg0, fn_80010EB0());
        }
        ((Obj803EDAB0 *)arg0)->f68 = obj;
        ((Obj803EDAB0 *)arg0)->f64 = 4;
    case 4:
        obj = ((Obj803EDAB0 *)arg0)->f68;
        if (obj == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 3;
            break;
        }
        if ((((Obj803DFE00 *)obj)->f4 & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 5;
    case 5:
        obj = fn_8001787C(0x7C);
        if (obj != 0) {
            obj = fn_800CA060(obj, (s32) arg0, fn_80010EB0(), (s32)((Obj803EDAB0 *)arg0)->f74);
        }
        ((Obj803EDAB0 *)arg0)->f6C = obj;
        ((Obj803EDAB0 *)arg0)->f64 = 6;
    case 6:
        obj = ((Obj803EDAB0 *)arg0)->f6C;
        if (obj == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 5;
            break;
        }
        if ((((Obj803DFE00 *)obj)->f4 & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 7;
    case 7:
        obj = fn_8001787C(0x74);
        if (obj != 0) {
            obj = fn_800CF5F4(obj, arg0, fn_80010EB0());
        }
        ((Obj803EDAB0 *)arg0)->f70 = (Obj803ED438 *)obj;
        ((Obj803EDAB0 *)arg0)->f64 = 8;
    case 8:
        obj = ((Obj803EDAB0 *)arg0)->f70;
        if (obj == 0) {
            ((Obj803EDAB0 *)arg0)->f64 = 7;
            break;
        }
        if ((((Obj803DFE00 *)obj)->f4 & 0x80000000) != 0) {
            break;
        }
        ((Obj803EDAB0 *)arg0)->f64 = 9;
        break;
    }
}
void *lbl_803EDAB0[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800DCF7C, (void *)fn_800C9FE4, (void *)fn_803ABC64, (void *)fn_800DF4FC, (void *)fn_803ABC6C, (void *)fn_8000C40C, (void *)fn_803ABC74, (void *)fn_8000C3FC, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8 };

M2C_UNK fn_800DE768(void *arg0) {
    void *list;
    void *e;
    s32 i;
    s32 id;

    for (i = 0; i < 5; i++) {
        list = ((T800DE768_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (i == id) fn_8001B480(((T800DE768_arg0 *)arg0)->f58, i + 1, 0, 6);
        else ((VEntry *)((T800DE768_arg0 *)arg0)->f58)->v06(i + 1);
    }
    for (i = 0; i < 5; i++) {
        list = ((T800DE768_arg0 *)arg0)->f60;
        if (((s32)((S800D85C8 *)list)->f34) <= 0) e = 0;
        else e = fn_800D861C(list, i);
        if (((T_fn_800DE768_e *)e)->f18 != 0) {
            list = ((T800DE768_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            if (i == id) fn_8001B480(((T800DE768_arg0 *)arg0)->f58, i + 0xB, 0, 6);
            else fn_8001B480(((T800DE768_arg0 *)arg0)->f58, i + 0xB, 0, 8);
        } else {
            fn_8001B480(((T800DE768_arg0 *)arg0)->f58, i + 0xB, 0, 0xA);
        }
    }
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x1F, 0, 1);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x20, 0, 1);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x21, 0, 1);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x22, 0, 1);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x23, 0, 1);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x24, 0, 1);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x15, 0, 2);
    ((VEntry *)((T800DE768_arg0 *)arg0)->f58)->v01(0x15);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x28, 0, 1);
    fn_8001B480(((T800DE768_arg0 *)arg0)->f58, 0x29, 0, 1);
    ((VEntry *)((T800DE768_arg0 *)arg0)->f58)->v01(0x29);
}

void fn_800DE9AC(void *arg0) {
    void *list;
    void *e;
    s32 i;
    s32 id;

    list = ((T800DE9AC_arg0 *)arg0)->f60;
    if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, id + 1, 0, 7);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x1F, 0, 2);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x20, 0, 2);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x21, 0, 2);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x22, 0, 2);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x23, 0, 2);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x24, 0, 2);
    for (i = 0; i < 5; i++) {
        list = ((T800DE9AC_arg0 *)arg0)->f60;
        if (((s32)((S800D85C8 *)list)->f34) <= 0) e = 0;
        else e = fn_800D861C(list, i);
        if (((T_fn_800DE9AC_e *)e)->f18 != 0) {
            list = ((T800DE9AC_arg0 *)arg0)->f60;
            if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
            else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
            if (i == id) fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, i + 0xB, 0, 7);
            else fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, i + 0xB, 0, 9);
        } else {
            fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, i + 0xB, 0, 0xB);
        }
    }
    list = ((T800DE9AC_arg0 *)arg0)->f60;
    if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
    else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x15, 0, id + 0x15);
    ((VEntry *)((T800DE9AC_arg0 *)arg0)->f58)->v02(0x15);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x28, 0, 2);
    fn_8001B480(((T800DE9AC_arg0 *)arg0)->f58, 0x29, 0, 2);
    ((VEntry *)((T800DE9AC_arg0 *)arg0)->f58)->v02(0x29);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800DEBEC(void *arg0) {
 s32 i, id;
 u32 shift;
 void *list;
 for(i=0;i<5;i++){
 list=M2C_FIELD(arg0,void **,0x60);
 shift=__cntlzw(((S800D85C8 *)list)->f34);
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=M2C_FIELD(fn_800D85C8(list,((S800D85C8 *)list)->f1C),s32 *,0x14);
 if(i!=id) M2C_FIELD(arg0,VSwitch **,0x58)->v04(i+1);
 }
 for(i=0;i<5;i++) M2C_FIELD(arg0,VSwitch **,0x58)->v04(i+11);
 M2C_FIELD(arg0,VSwitch **,0x58)->v04(40);
 M2C_FIELD(arg0,VSwitch **,0x58)->v04(41);
}
#pragma global_optimizer reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_800DECD8(void *arg0) {
 s32 i, id;
 u32 shift;
 void *list;
 for(i=0;i<5;i++){
 list=M2C_FIELD(arg0,void **,0x60);
 shift=__cntlzw(((S800D85C8 *)list)->f34);
 if(__rlwnm(1U, shift, 31, 31) != 0) id=-1;
 else id=M2C_FIELD(fn_800D85C8(list,((S800D85C8 *)list)->f1C),s32 *,0x14);
 if(i!=id) M2C_FIELD(arg0,VSwitch **,0x58)->v05(i+1);
 }
 for(i=0;i<5;i++) M2C_FIELD(arg0,VSwitch **,0x58)->v05(i+11);
 M2C_FIELD(arg0,VSwitch **,0x58)->v05(40);
 M2C_FIELD(arg0,VSwitch **,0x58)->v05(41);
}
#pragma global_optimizer reset

void fn_800DEDC4(void *arg0) {
    void fn_800DF420(void *);
    void *list;
    void *n1;
    void *n2;
    s32 a, b, id;

    list = ((T800DEDC4_arg0 *)arg0)->f60;
    if (((s32)((S800D85C8 *)list)->f34) <= 0) n1 = 0;
    else n1 = fn_800D861C(list, 1);
    list = ((T800DEDC4_arg0 *)arg0)->f60;
    if (((s32)((S800D85C8 *)list)->f34) <= 0) n2 = 0;
    else n2 = fn_800D861C(list, 2);
    a = ((T_fn_800DEDC4_n1 *)n1)->f18;
    b = ((T_fn_800DEDC4_n2 *)n2)->f18;
    fn_800DF420(arg0);
    if (a != 0 && ((T_fn_800DEDC4_n1 *)n1)->f18 == 0) {
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 1) fn_8001B480(((Obj803EDA70 *)arg0)->f58, 2, 0, 0xA);
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 1) fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xC, 0, 0xF);
        else fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xC, 0, 0xE);
    }
    if (a == 0 && ((T_fn_800DEDC4_n1 *)n1)->f18 != 0) {
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 1) fn_8001B480(((Obj803EDA70 *)arg0)->f58, 2, 0, 0xB);
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 1) fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xC, 0, 0xD);
        else fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xC, 0, 0xC);
    }
    if (b != 0 && ((T_fn_800DEDC4_n2 *)n2)->f18 == 0) {
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 2) fn_8001B480(((Obj803EDA70 *)arg0)->f58, 3, 0, 0xA);
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 2) fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xD, 0, 0xF);
        else fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xD, 0, 0xE);
    }
    if (b == 0 && ((T_fn_800DEDC4_n2 *)n2)->f18 != 0) {
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 2) fn_8001B480(((Obj803EDA70 *)arg0)->f58, 3, 0, 0xB);
        list = ((T800DEDC4_arg0 *)arg0)->f60;
        if (__rlwnm(1, __cntlzw(((S800D85C8 *)list)->f34), 31, 31)) id = -1;
        else id = M2C_FIELD(fn_800D85C8(list, ((S800D85C8 *)list)->f1C), s32 *, 0x14);
        if (id == 2) {
            fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xD, 0, 0xD);
            return;
        }
        fn_8001B480(((Obj803EDA70 *)arg0)->f58, 0xD, 0, 0xC);
    }
}

s32 fn_800DF138(void *arg0) {
M2C_FIELD(arg0,VObj4 **,0x58)->v06(11);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(12);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(13);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(14);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(15);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(21);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(31);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(32);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(33);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(34);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(35);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(36);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(40);
M2C_FIELD(arg0,VObj4 **,0x58)->v06(41);
}

s32 fn_800DF2B0(Obj803ED8F8 *arg0) {
void *p, *parent;
VSlot10Arg *old=(VSlot10Arg *)arg0->f60;
if(old) {
if(old) old->v00(1);
arg0->f60=0;
}
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,-1);
arg0->f60=p;
((Obj803ED3F0 *)p)->f24=1;
((Obj803ED3F0 *)p)->f28=0;
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,0);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,1);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,2);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,3);
fn_800D8670(parent,p);
parent=arg0->f60;
p=fn_8000D760(0x40);
if(p) p=fn_800D8200(p,4);
fn_800D8670(parent,p);
}

void fn_800DF420(void *arg0) {
s32 i;
void *a, *b;
void *p = ((Obj803ED91C *)arg0)->f60;
if (((S800D861C *)p)->f34 <= 0) a = 0;
else a = fn_800D861C(p, 1);
p = ((Obj803ED91C *)arg0)->f60;
if (((S800D861C *)p)->f34 <= 0) b = 0;
else b = fn_800D861C(p, 2);
((T_fn_800DF420_a *)a)->f18 = 0;
for (i = 0; i < 0x30; i++) {
if (M2C_FIELD((void *)fn_800D63E4(i), u8 *, 4)) {
((T_fn_800DF420_a *)a)->f18 = 1; break;
}
}
((T_fn_800DF420_b *)b)->f18 = 0;
if (M2C_FIELD(fn_800D6420(), u8 *, 4)) ((T_fn_800DF420_b *)b)->f18 = 1;
}

void fn_800DF4FC(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    void fn_800DE5B0(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
    fn_800D7F0C(arg0);
    fn_800DE5B0(arg0);
}

/* .rodata 803BA658-803BA678 */
extern const char lbl_803BA658[32] = "def+IF/TITLE\0mainmenu.dia";

s32 lbl_8056F4C0 = 1;

} /* extern "C" */
