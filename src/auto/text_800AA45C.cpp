/* Functions from 0x800AA45C to 0x800AC25C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* S800AA4B4: first parameter of fn_800AA4B4 (as in cls/S800AA4B4.h; member types as this unit uses them) */
typedef struct S800AA4B4 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0xC];
    u32 f14;
    u8 *f18;
    struct S8036AFC8 *f1C;
} S800AA4B4;
#include "cls/Obj803DFE00.h"
#include "cls/Obj803B34F0.h"
#include "cls/Obj803EC0D0.h"
/* Obj803EC0E0: vtable lbl_803EC0E0 (auto/text_800AA45C.c); ctor/dtor fn_800AA77C, fn_800AA83C; alloc size 0x60; base Obj803DFE00 (as in cls/Obj803EC0E0.h; member types as this unit uses them) */
typedef struct Obj803EC0E0 {
    s32 f0;
    union { u32 f4; s32 f4_1; volatile s32 f4_2; };
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    struct Obj803EC724 *f34;
    struct Obj803EC724 *f38;
    struct Obj803EC0E0_f3C *f3C;
    struct Obj803DFE00 *f40;
    s32 f44;
    s32 f48;
    struct Obj803EC0E0_f4C *f4C;
    struct Obj804026CC *f50;
    f32 f54;
    s32 f58;
    struct VChild *f5C;
} Obj803EC0E0;
/* Obj803EC0E0_f4C: object pointed to by Obj803EC0E0.f4C (pointee struct, s52) (as in cls/Obj803EC0E0.h; member types as this unit uses them) */
typedef struct Obj803EC0E0_f4C {
    u8 p0[0xF0];
    s32 fF0;
} Obj803EC0E0_f4C;
/* Obj803EC0E0_f3C: object pointed to by Obj803EC0E0.f3C (pointee struct, s52) (as in cls/Obj803EC0E0.h; member types as this unit uses them) */
typedef struct Obj803EC0E0_f3C {
    u8 p0[0x24];
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    u8 p34[0x70];
    f32 fA4;
    u8 pA8[0xC];
    f32 fB4;
    u8 pB8[0x38];
    s32 fF0;
} Obj803EC0E0_f3C;
/* Obj803EC1C8: vtable lbl_803EC1C8 (auto/text_800AA45C.c); ctor/dtor fn_800AB698; alloc size 0x2038; base Obj803DF4D0 (as in cls/Obj803DF4D0.h; member types as this unit uses them) */
typedef struct Obj803EC1C8 {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    void *f18;
    s32 f1C;
    union { s32 f20; u8 *f20_1; };
    s32 f24;
    s32 f28;
    void *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    u8 p80[0x1FB4];
    u8 f2034;
    u8 f2035;
} Obj803EC1C8;
#include "cls/Obj803EC724.h"
#include "cls/Obj803EC830.h"
#include "cls/Obj804026CC.h"
#include "cls/S8036AFC8.h"
#include "cls/Obj803DF4E0.h"
/* Obj803EC450: vtable lbl_803EC450 (auto/text_800B6370.c); ctor/dtor fn_800B694C, fn_800B6A00; alloc size 0x110/0x114; base Obj803DF4E0 (as in cls/Obj803EC450.h; member types as this unit uses them) */
typedef struct Obj803EC450 {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    void *f14;
    void *f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    s32 f30;
    union { s32 f34; f32 f34_1; };
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    s32 f80;
    u32 f84;
    u32 f88;
    u32 f8C;
    u32 f90;
    s32 f94;
    s32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
    f32 fB8;
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    s32 fCC;
    s32 fD0;
    s32 fD4;
    s32 fD8;
    s32 fDC;
    s32 fE0;
    s32 fE4;
    s32 fE8;
    s32 fEC;
    u32 fF0;
    s32 fF4;
    s32 fF8;
    void *fFC;
    s32 f100;
    s32 f104;
    s32 f108;
    u8 p10C[0x4];
} Obj803EC450;
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T800AAAB8_q: object behind fn_800AAAB8:q (inferred from its accesses, s51) */
#define T800AAAB8_q_MEMBERS \
    u8 p0[0x24]; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    u8 p34[0x70]; \
    f32 fA4; \
    u8 pA8[0xC]; \
    f32 fB4; \
    u8 pB8[0x38]; \
    s32 fF0;
typedef struct T800AAAB8_q { T800AAAB8_q_MEMBERS } T800AAAB8_q;
/* Obj803EC190_f50_2: object pointed to by Obj803EC190.f50 (pointee struct, s52); merged with 1 other struct of this unit with a compatible layout (s52) */
typedef struct Obj803EC190_f50_2 { u32 f0; u32 f4; u32 f8; u16 fC; } Obj803EC190_f50_2;
/* Obj803EC190_f50_2: first parameter of GetFlagU16_ABB80 */
/* S800AA6C8: first parameter of fn_800AA6C8 */
#define S800AA6C8_MEMBERS \
    u8 p0[0x14]; \
    u32 f14; \
    s32 f18;
typedef struct S800AA6C8 { S800AA6C8_MEMBERS } S800AA6C8;
/* S800AAE68: first parameter of fn_800AB050 */
#define S800AAE68_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S800AAE68 { S800AAE68_MEMBERS } S800AAE68;
/* Obj803EC118: vtable lbl_803EC118 (auto/text_800AA45C.c) */
#define Obj803EC118_MEMBERS
/* Obj803EC190: vtable lbl_803EC190 (auto/text_800AA45C.c); ctor/dtor fn_800ABAC8, fn_800AC1F0; alloc size 0x58; base Obj803DFE00 */
typedef struct Obj803EC190 {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    Obj803EC190_f50_2 *f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    Obj803EC1C8 *f48;
    s32 f4C;
    Obj803EC190_f50_2 *f50;
    s32 f54;
} Obj803EC190;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800AA4B4_p T_fn_800AA4B4_p;
typedef struct T_fn_800AAAB8_sp8 T_fn_800AAAB8_sp8;
typedef struct T_fn_800AAE68_arg1 T_fn_800AAE68_arg1;
typedef struct T_fn_800AB130_pad T_fn_800AB130_pad;
typedef struct T_fn_800AB130_e T_fn_800AB130_e;
typedef struct T_fn_800AB390_e T_fn_800AB390_e;
typedef struct T_fn_800AA4B4_p {
    u8 p0[0x10];
    s32 f10;
    s32 f14;
    s32 f18;
    u8 p1C[0x4];
    u8 f20[0x10];
    u8 f30[0x30];
    s32 f60;
    u8 p64[0x4];
    u32 f68;
    u32 f6C;
    u32 f70;
    u32 f74;
    f32 f78;
    f32 f7C;
} T_fn_800AA4B4_p;
#define T_fn_800AAAB8_sp8_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC;
struct T_fn_800AAAB8_sp8 { T_fn_800AAAB8_sp8_MEMBERS };
#define T_fn_800AAE68_arg1_MEMBERS \
    u8 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18;
struct T_fn_800AAE68_arg1 { T_fn_800AAE68_arg1_MEMBERS };
#define T_fn_800AB130_pad_MEMBERS \
    u8 p0[0x48]; \
    u64 f48; \
    u64 f50;
struct T_fn_800AB130_pad { T_fn_800AB130_pad_MEMBERS };
#define T_fn_800AB130_e_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14; \
    s32 f18;
struct T_fn_800AB130_e { T_fn_800AB130_e_MEMBERS };
#define T_fn_800AB390_e_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18;
struct T_fn_800AB390_e { T_fn_800AB390_e_MEMBERS };
extern void *lbl_803EC190[];
extern void *lbl_803EC1C8[];

static inline u8 ReadBitAB7B4(Obj803EC1C8 *p) {
u8 value;
if (--p->f2034==0) {
u8 *src=(u8 *)p->f20;
value=~*src++;
p->f20 = (s32)src;
p->f2035=value;
p->f2034=8;
}
value=p->f2035;
{
struct {u8 value;} bit;
bit.value=value&1;
p->f2035=value>>1;
return bit.value;
}
}

static inline u16 GetFlagU16_ABB80(Obj803EC190_f50_2 *p) { return p->fC; }
static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

M2C_UNK fn_8000ED4C(char *, ...);

s32 fn_8037D194(void *, s32);
s32 fn_8001167C(s32, s32);

M2C_UNK fn_8039E270(u32, u32);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

struct VChild {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
};

M2C_UNK fn_8001169C(void *);

typedef struct QuadVtx {
    f32 x, y;
    s32 a, b;
} QuadVtx;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

void fn_800AA45C(Obj803EC0D0 *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp_r0;

    temp_r0 = (s32)arg0->f18;
    if (temp_r0 != 0) {
        fn_8000D82C(temp_r0);
        arg0->f18 = 0;
    }
    arg0->f14 = 0;
    arg0->f4 &= 0x9FFFFFFF;
}

s32 fn_800AA4B4(S800AA4B4 *arg0, s32 arg1, s32 arg2) {
s32 fn_8036AFC8(void*);
void fn_8036B194(void*,void*,s32,s32);
M2C_UNK fn_8039E338(void*,void*,void*);
M2C_UNK fn_8039EA48(void*,void*,s32,s32,s32);
M2C_UNK fn_8039E3D0(void*,void*,void*);
f32 f31, f30;
s32 index, a, b;
T_fn_800AA4B4_p *p; S8036AFC8 *q;
if(arg0->f4&0x40000000) return 0;
if((u32)arg1>=arg0->f14) return 0;
q=arg0->f1C;
a=q->f40;
b=q->f48;
p=(T_fn_800AA4B4_p *)(arg0->f18+(arg1<<7));
f31=q->f4C;
f30=q->f68;
if(!a || !b || (index=p->f60)<0 || index>=fn_8036AFC8(q)) return 0;
if(!(p->f6C&8) && (u32)arg2==p->f68 && (u32)a==p->f70 && (u32)b==p->f74 && f31==p->f78 && f30==p->f7C) return (s32)(p->f30);
fn_8036B194(arg0->f1C,p->f30,(s32)((u8*)arg0+0x20),index);
if((p->f6C&1) && !(arg2&1)) fn_8039E338(p->f30,p->f30,p);
if((p->f6C&2) && !(arg2&2)) fn_8039EA48(p->f30,p->f30,p->f10,p->f14,p->f18);
if((p->f6C&4) && !(arg2&4)) fn_8039E3D0(p->f30,p->f30,p->f20);
p->f6C&=~8;
p->f70=a;
p->f74=b;
p->f78=f31;
p->f7C=f30;
p->f68=arg2;
return (s32)(p->f30);
}

void fn_800AA680(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_800AA4B4(S800AA4B4 *, s32, s32);
    M2C_UNK fn_8039E270(s32, s32);
    s32 temp_r3;

    temp_r3 = fn_800AA4B4((S800AA4B4 *)arg0, arg2, arg3);
    if (temp_r3 != 0) {
        fn_8039E270(arg1, temp_r3);
    }
}

void fn_800AA6C8(S800AA6C8 *arg0) {
    M2C_UNK fn_8039E270(u32, u32);
    s32 offset;
    u32 i;

    ((M2C_UNK (*)(void *))fn_8039E270)((u8 *) arg0 + 0x20);
    for (i = 0, offset = 0; i < arg0->f14; i++) {
        M2C_FIELD(arg0->f18 + offset, s32 *, 0x6C) |= 8;
        offset += 0x80;
    }
}

s32 fn_800AA72C(s32 arg0) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r5;

    var_r4 = 1;
    var_r5 = 0;
    if ((u8) (arg0 + 0x7F) <= 0x1EU) {
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        var_r3 = 0;
        if ((u8) (arg0 + 0x20) <= 0x1CU) {
            var_r3 = 1;
        }
        if (var_r3 == 0) {
            var_r4 = 0;
        }
    }
    return var_r4;
}

void fn_800074F8();
void *fn_800AA83C(Obj803EC0E0 *arg0,s32 arg1);
void *fn_800AAA60(void *arg0, s32 arg1);
void fn_800AB130(Obj803EC0E0 *arg0);
void fn_800AB490(Obj803EC0E0 *arg0);
void fn_800AB59C(void);
void fn_800B7230(Transform7230 *arg0);
void fn_800B74E0(void *arg0, void *arg1);
s32 fn_800B7520(void);
void fn_803ABC60();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
/* .data 803EC0E0-803EC138 */
void *lbl_803EC0E0[14] = {
    0, 0, &fn_800AA83C, &fn_803ABC60,
    &fn_803ABC64, &fn_800AB130, &fn_803ABC6C, &fn_800AB490,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC118[8] = {
    0, 0, &fn_800AAA60, &fn_800AB59C,
    &fn_800B74E0, &fn_800B7520, &fn_800B7230, 0
};
M2C_UNK fn_800AA77C(Obj803EC0E0 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_80381E04(void *);
    void fn_800AAAB8(Obj803EC0E0 *);
    void fn_800AB0C4(Obj803EC0E0 *, s32);
    void fn_8000EBFC(void (*)());
    void fn_800AB53C();

    extern s32 lbl_8056FE50;
    void *temp_r3;

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC0E0;
    if (lbl_8056FE50 == 0) {
        lbl_8056FE50 = (s32) arg0;
    }
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    temp_r3 = fn_8000D760(0x38);
    if (temp_r3 != 0) {
        temp_r3 = fn_80381E04(temp_r3);
    }
    arg0->f5C = (VChild *)temp_r3;
    fn_800AAAB8(arg0);
    arg0->f58 = 0;
    fn_800AB0C4(arg0, 0);
    if ((u32) lbl_8056FE50 == (u32) arg0) {
        fn_8000EBFC(fn_800AB53C);
    }
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

void fn_800AB44C(Obj803EC0E0 *);
void fn_800AB470(Obj803EC0E0 *);
void fn_800AA900(Obj803EC0E0 *);
void fn_8000EBFC(void (*)());
void *fn_800AA83C(Obj803EC0E0 *arg0,s32 arg1) {

extern s32 lbl_8056FE50;
Obj803DFE00V *p;
if(arg0) {
arg0->f10=lbl_803EC0E0;
fn_800AB44C(arg0);
if((void *)lbl_8056FE50==arg0) {lbl_8056FE50=0;fn_8000EBFC(0);}
fn_800AA900(arg0);
fn_800AB470(arg0);
p=(Obj803DFE00V *)arg0->f5C;
if(p) {delete p;arg0->f5C=0;}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

void fn_800AA900(Obj803EC0E0 *arg0) {
extern s32 lbl_8056F49C;
s32 offset,i;
if((Obj803DFE00V *)arg0->f34) { delete (Obj803DFE00V *)arg0->f34; arg0->f34=0; }
if((Obj803DFE00V *)arg0->f38) { delete (Obj803DFE00V *)arg0->f38; arg0->f38=0; }
if((Obj803DFE00V *)arg0->f3C) { delete (Obj803DFE00V *)arg0->f3C; arg0->f3C=0; }
if((Obj803DFE00V *)arg0->f4C) { delete (Obj803DFE00V *)arg0->f4C; arg0->f4C=0; }
if((Obj803DFE00V *)arg0->f50) { delete (Obj803DFE00V *)arg0->f50; arg0->f50=0; }
if(arg0->f40) {
for(i=0,offset=0;i<lbl_8056F49C;offset+=0x1C,i++) fn_8000D82C(M2C_FIELD(arg0->f40,s32 *,offset));
fn_8000D82C((s32)arg0->f40);
arg0->f40 = 0;
}
}

void *fn_800AAA60(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != 0) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800AAAB8(Obj803EC0E0 *arg0) {
 void fn_800AA900(Obj803EC0E0 *);
 void fn_800B3E2C(void*,s32);
 void *fn_8000D760(s32);
 M2C_UNK fn_800B694C(void*);
 M2C_UNK fn_8000FD20(void);
 M2C_UNK fn_800BBE38(void*);
 void fn_800B6BC4(void*,void*);
 M2C_UNK fn_800B9868(void*,s32,s32);
 void fn_800BBADC(void*,f32);
 void fn_800BC1CC(void*,void*);
 s32 fn_8000D7B8(s32);
 M2C_UNK fn_8037EEDC(s32,u8,s32);
 
 extern s32 lbl_8056F49C;
 extern s32 *lbl_8056F498;

 u8 sp8[0x10];
 Obj803EC450 *p;
 T800AAAB8_q *q;
 f32 f31,f30;
 s32 off,off2,i;
 fn_800AA900(arg0);
 fn_800B3E2C(sp8,0);
 f31=((T_fn_800AAAB8_sp8 *)sp8)->f8-72.0f;
 f30=((T_fn_800AAAB8_sp8 *)sp8)->fC-72.0f;
 arg0->f44=(s32)(2.0f*(f31/20.0f));
 arg0->f48=(s32)(f30/20.0f);
 p=(Obj803EC450 *)fn_8000D760(0x110);
 if(p) p=(Obj803EC450 *)fn_800B694C(p);
 arg0->f50=(Obj804026CC *)p;
 arg0->f50->fE4 = fn_8000FD20();
 arg0->f50->fE8 = 0xffff;
 arg0->f50->fF0|=0x2000;
 arg0->f50->fF0|=0x1000;
 p=(Obj803EC450 *)fn_8000D760(0x114);
 if(p) p=(Obj803EC450 *)fn_800BBE38(p);
 arg0->f3C=(Obj803EC0E0_f3C *)p;
 fn_800B6BC4(p,arg0->f50);
 q=(T800AAAB8_q *)arg0->f3C;
 q->fB4=-0.5f;
 q->fA4=-0.5f;
 q->fF0|=0x80000000;
 p=(Obj803EC450 *)fn_8000D760(0x110);
 if(p) {
  fn_800B694C(p);
  p->f10=lbl_803EC118;
 }
 arg0->f4C=(Obj803EC0E0_f4C *)p;
 fn_800B6BC4(p,arg0->f50);
 q=(T800AAAB8_q *)arg0->f4C;
 q->fB4=-1.0f;
 q->fA4=-1.0f;
 q->fF0|=0x80000000;
 p=(Obj803EC450 *)fn_8000D760(0xa0);
 if(p) p=(Obj803EC450 *)fn_800B9868(p,arg0->f44,1);
 arg0->f38=(Obj803EC724 *)p;
 p->f34_1=20.0f;
 q=(T800AAAB8_q *)arg0->f38;
 q->f24=36.0f;
 q->f28=36.0f;
 q->f2C=f31;
 q->f30=f30;
 p=(Obj803EC450 *)fn_8000D760(0xa0);
 if(p) p=(Obj803EC450 *)fn_800B9868(p,arg0->f44,arg0->f48);
 arg0->f34=(Obj803EC724 *)p;
 p->f34_1=20.0f;
 fn_800BBADC(arg0->f34,20.0f);
 q=(T800AAAB8_q *)arg0->f34;
 q->f24=36.0f;
 q->f28=56.0f;
 q->f2C=f31;
 q->f30=f30;
 arg0->f34->f4|=0x400;
 fn_800BC1CC(arg0->f3C,arg0->f38);
 fn_800BC1CC(arg0->f3C,arg0->f34);
 arg0->f40=(Obj803DFE00 *)fn_8000D7B8(lbl_8056F49C*0x1c);
 for(i=0;i<lbl_8056F49C;i++) {
  off=i*0x1c;
  off2=i*0xc;
  M2C_FIELD((u8*)arg0->f40+off,s32*,4)=arg0->f44;
  M2C_FIELD((u8*)arg0->f40+off,s32*,8)=M2C_FIELD((u8*)lbl_8056F498+off2,s32*,8);
  M2C_FIELD((u8*)arg0->f40+off,s32*,0xc)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0x10)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0x14)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0x18)=0;
  M2C_FIELD((u8*)arg0->f40+off,s32*,0)=fn_8000D7B8((M2C_FIELD((u8*)arg0->f40+off,s32*,4)+1)*M2C_FIELD((u8*)arg0->f40+off,s32*,8));
  fn_8037EEDC(M2C_FIELD((u8*)arg0->f40+off,s32*,0),0,(M2C_FIELD((u8*)arg0->f40+off,s32*,4)+1)*M2C_FIELD((u8*)arg0->f40+off,s32*,8));
 }
 arg0->f54 = 0.0f;
}

void fn_800AADE0(Obj803EC0E0 *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056F49C;
    extern s32 *lbl_8056F498;
    
    void fn_800AAE68(s32, T_fn_800AAE68_arg1 *, s32);
    void fn_800AB0C4(Obj803EC0E0 *, s32);

    if (arg1 < 0 || arg1 >= lbl_8056F49C) {
        return;
    }
    fn_800AAE68((s32)arg0, (T_fn_800AAE68_arg1 *)(((u8 *)arg0->f40) + arg1 * 0x1C), arg2);
    if (M2C_FIELD((u8 *) lbl_8056F498 + arg1 * 0xC, s32 *, 4) != 0) {
        fn_800AB0C4(arg0, arg1);
        arg0->f54 = 180.0f;
    }
}

void fn_800AAE68(s32 arg0, T_fn_800AAE68_arg1 *arg1, s32 arg2) {
    void fn_800AAFC8(s32, T_fn_800AAE68_arg1 *);
    void fn_800AB050(S800AAE68 *, T_fn_800AAE68_arg1 *);
    void fn_800AB0A8(s32, T_fn_800AAE68_arg1 *, s32, s32, s32);
    s8 *p;

    if (arg2 != 0) {
        p = (s8 *) arg2;
        while (*p != 0) {
            if (fn_800AA72C((u8) *p) == 0) {
                if (*p == 0x0A) {
                    fn_800AAFC8(arg0, arg1);
                    p++;
                } else {
                    if (arg1->fC >= arg1->f4) {
                        fn_800AAFC8(arg0, arg1);
                    }
                    fn_800AB0A8(arg0, arg1, arg1->fC, arg1->f10, (s8) (u8) p[0]);
                    p++;
                    arg1->fC = arg1->fC + 1;
                }
            } else {
                if (arg1->fC + 1 >= arg1->f4) {
                    fn_800AAFC8(arg0, arg1);
                }
                fn_800AB0A8(arg0, arg1, arg1->fC, arg1->f10, (s8) (u8) p[0]);
                fn_800AB0A8(arg0, arg1, arg1->fC + 1, arg1->f10, (s8) (u8) p[1]);
                p += 2;
                arg1->fC = arg1->fC + 2;
            }
        }
        fn_800AB0A8(arg0, arg1, arg1->fC, arg1->f10, 0);
        fn_800AB050((S800AAE68 *)arg0, arg1);
    }
}

void fn_800AAFC8(s32 arg0, T_fn_800AAE68_arg1 *arg1) {
    void fn_800AB0A8(s32, T_fn_800AAE68_arg1 *, s32, s32, s32);

    fn_800AB0A8(arg0, arg1, arg1->fC, arg1->f10, 0);
    arg1->fC = 0;
    if (++arg1->f10 >= arg1->f8) {
        arg1->f10 = 0;
    }
    if (arg1->f14 == arg1->f10) {
        if (++arg1->f14 >= arg1->f8) {
            arg1->f14 = 0;
        }
    }
}

void fn_800AB050(S800AAE68 *arg0, T_fn_800AAE68_arg1 *arg1) {
    s32 temp_r5;
    s32 i;

    arg1->f18 = arg1->f10;
    for (i = 0; i < arg0->f48 - 4; i++) {
        temp_r5 = arg1->f18;
        if (temp_r5 == arg1->f14) {
            return;
        }
        if (temp_r5 > 0) {
            arg1->f18 = temp_r5 - 1;
        } else {
            arg1->f18 = arg1->f8 - 1;
        }
    }
}

void fn_800AB0A8(s32 arg0, T_fn_800AAE68_arg1 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 w = arg1->f4;

    (arg1->f0 + arg2)[arg3 * (w + 1)] = arg4;
}

void fn_800AB0C4(Obj803EC0E0 *arg0, s32 arg1) {
    extern s32 lbl_8056F49C;
    extern s32 *lbl_8056F498;
    void fn_800B9C4C(void *arg0);
    M2C_UNK fn_800BB240(void *arg0, void *arg1);

    if (arg1 < 0 || arg1 >= lbl_8056F49C) {
        return;
    }
    fn_800B9C4C(arg0->f38);
    fn_800BB240((void *)arg0->f38, (void *)(lbl_8056F498[arg1 * 3]));
    arg0->f58 = arg1;
}

void fn_800AB130(Obj803EC0E0 *arg0) {
    void fn_800AB44C(Obj803EC0E0 *);
    void fn_800AB470(Obj803EC0E0 *);
    void fn_800AB390(Obj803EC0E0 *);
    void fn_800BA7A4(void *);
    void fn_800BA7B4(void *);
    extern void *lbl_8043B948[4];
    extern s32 lbl_8056F49C;

    T_fn_800AB130_pad *pad;
    s32 old;
    T_fn_800AB130_e *e;

    fn_800AB44C(arg0);
    if ((s32)arg0->f4 & 0x2000) {
        pad = (T_fn_800AB130_pad *)lbl_8043B948[1];
        if ((pad->f48 & 0x20800) || arg0->f54 > 0.0f) {
            arg0->f4_1 |= 0x8000;
        } else {
            arg0->f4_2 &= ~0x8000;
        }
        if (((s32)arg0->f4 & 0x8000) && !(pad->f48 & 0x10400)) {
            arg0->f4C->fF0 |= 0x8000;
        } else {
            arg0->f4C->fF0 &= ~0x8000;
        }
        if (arg0->f54 > 0.0f) {
            arg0->f54 -= 1.0f;
        }
        if ((s32)arg0->f4 & 0x8000) {
            if (pad->f50 & 0x80000000) {
                if (++arg0->f58 >= lbl_8056F49C) {
                    arg0->f58 = 0;
                }
                fn_800AB0C4(arg0, arg0->f58);
            } else if (pad->f50 & 0x40000000) {
                if (--arg0->f58 < 0) {
                    arg0->f58 = lbl_8056F49C - 1;
                }
                fn_800AB0C4(arg0, arg0->f58);
            }
            e = (T_fn_800AB130_e *)((u8 *)arg0->f40 + arg0->f58 * 0x1C);
            if (pad->f48 & 0x10000000) {
                if (e->f18 != e->f14) {
                    if (--e->f18 < 0) {
                        e->f18 = e->f8 - 1;
                    }
                }
            }
            if (pad->f48 & 0x20000000) {
                old = e->f18;
                if (old != e->f10) {
                    if (++e->f18 >= e->f8) {
                        e->f18 = 0;
                    }
                    if (e->f18 == e->f10) {
                        e->f18 = old;
                    }
                }
            }
            fn_800AB390(arg0);
        }
    }
    if (((s32)arg0->f4 & 0x2000) && ((s32)arg0->f4 & 0x8000)) {
        if (arg0->f34 != 0) fn_800BA7B4(arg0->f34);
        if (arg0->f38 != 0) fn_800BA7B4(arg0->f38);
    } else {
        if (arg0->f34 != 0) fn_800BA7A4(arg0->f34);
        if (arg0->f38 != 0) fn_800BA7A4(arg0->f38);
    }
    fn_800AB470(arg0);
}
void fn_800AB390(Obj803EC0E0 *arg0) {
    void fn_800B9C4C(void *arg0);
    M2C_UNK fn_800BB240(void *arg0, void *arg1);
    void fn_800BBD30(void *arg0);
    T_fn_800AB390_e *e;
    s32 j;
    s32 i;

    fn_800B9C4C((void *)arg0->f34);
    e = (T_fn_800AB390_e *)((u8 *)arg0->f40 + arg0->f58 * 0x1C);
    j = e->f18;
    for (i = 0; i < arg0->f48 - 1; i++) {
        fn_800BB240((void *)arg0->f34, (void *)(e->f0 + (e->f4 + 1) * j));
        if (j == e->f10) {
            break;
        }
        fn_800BBD30((void *)arg0->f34);
        j++;
        if (j >= e->f8) {
            j = 0;
        }
    }
}

void fn_800AB44C(Obj803EC0E0 *arg0) {
    VChild *child;

    child = arg0->f5C;
    if (child != 0) {
        child->v01(-1);
    }
}
void fn_800AB470(Obj803EC0E0 *arg0) {
    VChild *child;

    child = arg0->f5C;
    if (child != 0) {
        child->v02();
    }
}

void fn_800AB490(Obj803EC0E0 *arg0) {
    void fn_800AB44C(Obj803EC0E0 *);
    void fn_800AB470(Obj803EC0E0 *);
    M2C_UNK fn_800B6C20(s32);

    s32 flags;
    f32 t;

    fn_800AB44C(arg0);
    flags = (s32)arg0->f4;
    if (flags & 0x2000) {
        if (flags & 0x8000) {
            fn_800B6C20((s32)arg0->f50);
        }
        t = arg0->f54;
        if (t > 0.0f) {
            arg0->f54 = t - 1.0f;
        }
    }
    fn_800AB470(arg0);
}

void fn_800AB4FC(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800AA77C(Obj803EC0E0 *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x60);
    if (temp_r3 != 0) {
        fn_800AA77C((Obj803EC0E0 *)temp_r3, arg0);
    }
}

void fn_800AB53C(s32 arg0, s32 arg1) {
    void fn_800AADE0(Obj803EC0E0 *, s32, s32);
    void fn_800AB44C(Obj803EC0E0 *);
    void fn_800AB470(Obj803EC0E0 *);
    extern s32 lbl_8056FE50;
    if ((s32) lbl_8056FE50 != 0) {
        fn_800AB44C((Obj803EC0E0 *)lbl_8056FE50);
        fn_800AADE0((Obj803EC0E0 *)lbl_8056FE50, arg0, arg1);
        fn_800AB470((Obj803EC0E0 *)lbl_8056FE50);
    }
}

extern const QuadVtx lbl_803B9010[4];
void fn_80362410(void *, s32, s32);
void fn_800B3E2C(void *arg0, s32 arg1);

typedef struct QuadVtxWords { u32 w[sizeof(QuadVtx) / 4]; } QuadVtxWords; /* QuadVtx as words: C++ would copy it member by member */
void fn_800AB59C(void) {
    f32 r[4];
    QuadVtx v[4];
    fn_800B3E2C(r, 0);
    *(QuadVtxWords *)&v[0] = *(QuadVtxWords *)&lbl_803B9010[0];
    *(QuadVtxWords *)&v[1] = *(QuadVtxWords *)&lbl_803B9010[1];
    *(QuadVtxWords *)&v[2] = *(QuadVtxWords *)&lbl_803B9010[2];
    *(QuadVtxWords *)&v[3] = *(QuadVtxWords *)&lbl_803B9010[3];
    v[0].x = r[0];
    v[0].y = r[1];
    v[1].x = r[0];
    v[1].y = r[3];
    v[2].x = r[2];
    v[2].y = r[1];
    v[3].x = r[2];
    v[3].y = r[3];
    fn_80362410(v, 4, 1);
}

void *fn_800AB698(Obj803EC1C8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    M2C_UNK fn_8000D868(void *, s32);
    M2C_UNK fn_80379A38(s32 *, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);

    s32 buf[4];
    fn_8000D868(arg0, 0);
    arg0->f10 = lbl_803EC1C8;
    fn_80379A38(buf, (s32)arg2);
    arg0->f20 = (s32)arg2;
    arg0->f24 = (s32)(arg2 + arg3);
    arg0->f28 = arg3;
    arg0->f2C = (void *)arg1;
    arg0->f30 = buf[0];
    arg0->f2034 = 1;
    arg0->f2035 = 0;
    fn_8037EEDC((s32) arg0 + 0x34, 0, 0x2000);
    return arg0;
}

void fn_800AB744(Obj803EC1C8 *arg0) {
    s32 fn_800AB7B4(Obj803EC1C8 *);
    M2C_UNK fn_80379A38(s32 *, s32);
    s32 buf[4];

    fn_80379A38(buf, arg0->f20);
    if (buf[1] == 0x100U) {
        arg0->f20 += 0x10;
        arg0->f28 -= 0x10;
        arg0->f18 = (void *)(fn_800AB7B4(arg0));
    } else {
        arg0->f18 = 0;
    }
}

s32 fn_800AB7B4(Obj803EC1C8 *arg0) {
s32 pos, length, offset;
s32 hi;
u8 *dst;
u8 a,b,c,bit;
dst=(u8 *)arg0->f2C;pos=0;
for(;;){
bit=ReadBitAB7B4(arg0);
while(bit){
c=~*arg0->f20_1++;
M2C_FIELD((u8*)arg0+(pos++&0x1fff),u8*,0x34)=c;
*dst++=c;
bit=ReadBitAB7B4(arg0);
}
if(ReadBitAB7B4(arg0)){
length=(~*arg0->f20_1++ & 0xff);
hi=(~*arg0->f20_1++ & 0xff);
if((hi|length)==0)break;
offset=(hi<<5)+((u32)length>>3)-0x2000;
length &= 7;
if(length)length+=2;
else { length=(~*arg0->f20_1++ & 0xff);length++; }
}else{
a=ReadBitAB7B4(arg0);
b=ReadBitAB7B4(arg0);
offset=(~*arg0->f20_1++ & 0xff);
length=(a<<1)+(2+b);
offset-=0x100;
}
offset+=pos;
while(length--){
*dst++=M2C_FIELD((u8*)arg0+(pos&0x1fff),u8*,0x34)=M2C_FIELD((u8*)arg0+(offset&0x1fff),u8*,0x34);
pos++;offset++;
}
}
return 1;
}

void *fn_800ABAC8(Obj803EC190 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_800177E8(void *, s32);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC190;
    arg0->f0 = 0x43454453;
    if (arg2 == 0) {
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f34 = (Obj803EC190_f50_2 *)arg2;
    arg0->f38 = 0;
    arg0->f3C = arg4;
    arg0->f40 = 0;
    arg0->f44 = 0x258;
    arg0->f48 = 0;
    arg0->f4C = arg3;
    arg0->f4 |= 0x80000000;
    return arg0;
}

#pragma push
void fn_800ABB80(Obj803EC190 *arg0) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8037D194(void *, s32);
    s32 fn_8001167C(s32, s32);
    void *fn_8000D760(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_80379A38(s32 *, s32);
    u32 fn_8037EF34(u32);
    s32 fn_800AC12C(Obj803EC190_f50_2 *);
    u32 fn_800AC140(Obj803EC190_f50_2 *);
    extern char lbl_803B9050[];
    s32 hdr[4];
    u32 rawSize, rawOffset;
    u32 magic;
    Obj803EC190_f50_2 *p;
    u32 nextSize, nextOffset;
    u16 v;
    s32 swapped;
    u32 finalSize, finalOffset;
    u32 used;
    Obj803EC1C8 *obj;
    u8 *dest;
    u32 destOffset, sourceOffset, sourceSize;
    Obj803EC190_f50_2 *source;
    Obj803EC190_f50_2 *chunk;

    if (!(arg0->f4 & 0x80000000)) {
        return;
    }
    switch ((u32)arg0->f38) {
    default:
    error:
        arg0->f38 = -1;
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x40000000;
        return;
    case 0:
        arg0->f40 = 0;
        chunk = arg0->f34;
        for (;;) {
            arg0->f40 += fn_800AC140(chunk);
            magic = chunk->f0;
            rawOffset = chunk->f8;
            rawSize = chunk->f4;
            chunk = (Obj803EC190_f50_2 *)(Swap32_B071C(rawOffset) + (u32)chunk + Swap32_B071C(rawSize));
            if (magic == fn_8037EF34(0x454F4643)) {
                break;
            }
            if (arg0->f4C >= 0 && (u32) ((u8 *)chunk - (u8 *)arg0->f34) >= (u32)arg0->f4C) {
                break;
            }
        }
        arg0->f38++;
    case 1:
        if (arg0->f3C == 0) {
            arg0->f3C = fn_8001167C(arg0->f40, fn_8037D194(arg0, 0));
            if (arg0->f3C == 0) {
                return;
            }
            arg0->f4 |= 0x8000;
        }
        arg0->f50 = arg0->f34;
        arg0->f54 = arg0->f3C;
        arg0->f38++;
    case 2:
    state2:
        arg0->f38 = 2;
        if (fn_800AC12C(arg0->f50)) {
            goto state10;
        }
        if ((arg0->f50)->f0 != 0) {
            arg0->f4 |= 0x4000;
        }
        arg0->f38++;
    case 3:
        fn_8037EDD0(arg0->f54, (s32)arg0->f50, fn_800AC140(arg0->f50));
        arg0->f54 += fn_800AC140(arg0->f50);
        p = arg0->f50;
        nextOffset = p->f8;
        nextSize = p->f4;
        p = (Obj803EC190_f50_2 *)(Swap32_B071C(nextOffset) + (u32)p + Swap32_B071C(nextSize));
        arg0->f38++;
        arg0->f50 = p;
        return;
    case 10:
    state10:
        arg0->f38 = 10;
        p = arg0->f50;
        nextOffset = p->f8;
        fn_80379A38(hdr, (s32) ((u8 *)p + Swap32_B071C(nextOffset)));
        fn_8037EDD0(arg0->f54, (s32)arg0->f50, Swap32_B071C(arg0->f50->f8));
        p = (Obj803EC190_f50_2 *)arg0->f54;
        v = GetFlagU16_ABB80(p);
        swapped = (u16) ((v >> 8) | (v << 8));
        swapped &= ~0x400;
        p->fC = (swapped >> 8) | (swapped << 8);
        ((Obj803EC830 *)arg0->f54)->f4 = Swap32_B071C(hdr[0]);
        arg0->f38++;
    case 11:
        obj = arg0->f48;
        if (obj != 0) {
            delete (Obj803DFE00V *)obj;
        }
        obj = (Obj803EC1C8 *)fn_8000D760(0x2038);
        if (obj != 0) {
            source = arg0->f50;
            dest = (u8 *)arg0->f54;
            sourceOffset = source->f8;
            destOffset = (u32)((Obj803EC830 *)dest)->f8;
            sourceSize = source->f4;
            obj = (Obj803EC1C8 *)fn_800AB698(obj, (s32)(dest + Swap32_B071C(destOffset)), (u8 *)source + Swap32_B071C(sourceOffset), Swap32_B071C(sourceSize));
        }
        arg0->f48 = obj;
        if (obj == 0) {
            fn_8000ED4C(lbl_803B9050);
            goto error;
        }
        arg0->f38++;
        return;
    case 12:
        obj = arg0->f48;
        if (!(obj->f4 & 0x08000000)) {
            return;
        }
        if ((s32)obj->f18 == 0) {
            fn_8000ED4C(lbl_803B9050 + 0x12);
            goto error;
        }
        arg0->f54 += fn_800AC140(arg0->f50);
        p = arg0->f50;
        finalOffset = p->f8;
        finalSize = p->f4;
        p = (Obj803EC190_f50_2 *)(Swap32_B071C(finalOffset) + (u32)p + Swap32_B071C(finalSize));
        arg0->f38++;
        arg0->f50 = p;
    case 4:
    case 13:
    case 20:
        arg0->f38 = 20;
        used = (u32)arg0->f54 - (u32)arg0->f3C;
        if (used < (u32)arg0->f40) {
            goto state2;
        }
        if (used > (u32)arg0->f40) {
            fn_8000ED4C(lbl_803B9050 + 0x1E);
            goto error;
        }
        arg0->f38 = 21;
    case 21:
        arg0->f4 = (arg0->f4 & 0x7FFFFFFF) | 0x20000000;
        break;
    }
}
#pragma pop

void *fn_800AC004(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D95C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != 0) {
        fn_8000D95C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800AC05C(Obj803EC0E0 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32)arg0->f4;
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return (s32)arg0->f3C;
}

s32 fn_800AC080(Obj803EC0E0 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32)arg0->f4;
    if ((temp_r4 & 0x80000000) || !(temp_r4 & 0x20000000)) {
        return 0;
    }
    return (s32)arg0->f40;
}

void fn_800AC0A4(Obj803EC190 *arg0, void *unused1) {
    Obj803DFE00V *child = (Obj803DFE00V *)arg0->f48;

    if (child != 0) {
        delete child;
        arg0->f48 = 0;
    }
    if (arg0->f4 & 0x8000) {
        if ((void *)arg0->f3C != 0) {
            fn_8001169C((void *)arg0->f3C);
        }
    }
    arg0->f3C = (s32)0;
    arg0->f4 &= ~0x8000;
}

s32 fn_800AC12C(Obj803EC190_f50_2 *arg0) {
    u16 temp_r3;

    temp_r3 = arg0->fC;
    return ((((s32) temp_r3 >> 8) & ~0xFFFF00) | ((temp_r3 << 8) & 0xFFFF00)) & 0x400;
}

u32 fn_800AC140(Obj803EC190_f50_2 *arg0) {
s32 fn_800AC12C(Obj803EC190_f50_2 *);
M2C_UNK fn_80379A38(s32 *,s32);
s32 size; u32 b,a; u32 c;
if(fn_800AC12C(arg0)) {
a=arg0->f8;
fn_80379A38(&size,(s32)arg0+((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000))));
a=arg0->f8;
return size+((a>>24)|((a>>8)&0xff00)|((a<<24)|((a<<8)&0xff0000)));
}
c=arg0->f4; b=arg0->f8;
return ((b>>24)|((b>>8)&0xff00)|((b<<24)|((b<<8)&0xff0000)))+((c>>24)|((c>>8)&0xff00)|((c<<24)|((c<<8)&0xff0000)));
}

void *fn_800AC1F0(Obj803EC190 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800AC0A4(Obj803EC190 *arg0, void *unused1);

    if (arg0 != 0) {
        arg0->f10 = lbl_803EC190;
        fn_800AC0A4(arg0, lbl_803EC190);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000D760(s32);

M2C_UNK fn_800B6A00(void *, s32);
extern u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_800B694C(void *arg0);

void fn_800B6BC4(void *arg0, void *arg1);

M2C_UNK fn_800B6C20(s32 arg0);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

void fn_800B9C4C(void *arg0);

void fn_800BA7A4(void *arg0);

void fn_800BA7B4(void *arg0);

M2C_UNK fn_800BB240(void *arg0, void *arg1);

void fn_800BBADC(void *arg0, f32 farg0);

void fn_800BBD30(void *arg0);

M2C_UNK fn_800BBE38(void *arg0);

void fn_800BC1CC(void *arg0, void *arg1);

extern u8 lbl_803EC7C0[];

/* .data 803EC190-803EC1D8 */
void fn_803ABC70();
void *lbl_803EC190[14] = {
    0, 0, &fn_800AC1F0, &fn_803ABC60,
    &fn_803ABC64, &fn_800ABB80, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC1C8[4] = {
    0, 0, &fn_800AC004, &fn_800AB744
};

/* .rodata 803B8F58-803B9088 */
extern const char lbl_803B8F58[0x15] = "### [ERROR  LOG] ###";
extern const char lbl_803B8F70[0x15] = "### [ECHO   LOG] ###";
extern const char lbl_803B8F88[0x15] = "### [IZUMI  LOG] ###";
extern const char lbl_803B8FA0[0x15] = "### [FILE   LOG] ###";
extern const char lbl_803B8FB8[0x15] = "### [SCRIPT LOG] ###";
extern const void *const lbl_803B8FD0[16] = {
    lbl_803B8F58, (void *)1, (void *)0x00000028, lbl_803B8F70,
    0, (void *)0x00000064, lbl_803B8F88, (void *)1,
    (void *)0x00000028, lbl_803B8FA0, 0, (void *)0x00000028,
    lbl_803B8FB8, 0, (void *)0x00000064, 0
};
extern const QuadVtx lbl_803B9010[4] = { { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 }, { 0.0f, 0.0f, 0, (s32)0xE0000000 } };
__declspec(section ".rodata") char lbl_803B9050[0x38] = "Fail Create Batch\0" "Fail Decode\0IzChunk:Buffer Over Run";

s32 lbl_8056FE50 = 0;

s32 *lbl_8056F498 = (s32 *)&lbl_803B8FD0;
s32 lbl_8056F49C = 5;
u32 lbl_8056F4A0[2] = {
    1, 0
};  /* 0x8056F4A0 size 0x8 */  /* no declaration in owner */

} /* extern "C" */
