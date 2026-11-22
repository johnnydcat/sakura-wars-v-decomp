/* Functions from 0x800CA060 to 0x800CC838, a part of text_800CA060.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ECCA0.h"
#include "cls/Obj80439418.h"
#include "cls/Obj80439668.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800CA540: first parameter of fn_800CA540 */
#define S800CA540_MEMBERS \
    u8 p0[0x5C]; \
    struct Obj803ECB10 *f5C;
typedef struct S800CA540 { S800CA540_MEMBERS } S800CA540;
/* S800CB8BC: first parameter of fn_800CB8BC, fn_800CB9A0, fn_800CC724, fn_800CC7B0 */
#define S800CB8BC_MEMBERS \
    u8 p0[0x54]; \
    s32 f54;
typedef struct S800CB8BC { S800CB8BC_MEMBERS } S800CB8BC;
#include "cls/Obj803ED438.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ECCA0_f60 Obj803ECCA0_f60;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj80439418_f0 Obj80439418_f0;
typedef struct T_fn_800CAABC_temp_r3 T_fn_800CAABC_temp_r3;
typedef struct T_fn_800CAB6C_item T_fn_800CAB6C_item;
#define Obj803ECCA0_f60_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x5C]; \
    s32 f64;
struct Obj803ECCA0_f60 { Obj803ECCA0_f60_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define Obj80439418_f0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj80439418_f0 { Obj80439418_f0_MEMBERS };
#define T_fn_800CAABC_temp_r3_MEMBERS \
    u8 p0[0x5]; \
    s8 f5; \
    u8 f6; \
    u8 f7; \
    s32 f8;
struct T_fn_800CAABC_temp_r3 { T_fn_800CAABC_temp_r3_MEMBERS };
#define T_fn_800CAB6C_item_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C; \
    u8 p70[0x10]; \
    s32 f80;
struct T_fn_800CAB6C_item { T_fn_800CAB6C_item_MEMBERS };
extern const char lbl_803B9C90[];
extern const char lbl_803B9CB0[];
/* 0x803ECB90..0x803ECBC0: what this file's .data starts with in the game (objects the code here only declares) */

void *fn_800D88EC(void);

s32 fn_8001167C(s32, s32);

M2C_UNK fn_8037D388(s32, s32, s32);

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

typedef struct TaskFlags {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
} TaskFlags;

struct DelObjC {
    u8 pad[0xC];
    virtual ~DelObjC();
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

M2C_UNK fn_8001169C(void *);

M2C_UNK fn_8001B480(s32, s32, s32, s32);
void fn_800D8980(u32, s32, s32);
M2C_UNK fn_8000CD34(s32, s32, s32);

s32 fn_8000B214(s32, s32);
M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;
/* Vec12 as words: C copies it with integer loads, C++ member by member */
typedef struct Vec12Words { u32 w[sizeof(Vec12) / 4]; } Vec12Words;

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;
typedef Triple BteLblType[];
/* a Triple {0, -1, fn} is a pointer-to-member-function constant; C++ copies a PMF the way C copies the struct */
struct PmfClass800CA060;
typedef void (PmfClass800CA060::*Pmf800CA060)();
void fn_800CA210(Obj803ECCA0 *arg0);
void fn_800CA2F0(Obj803ECCA0 *arg0);
void fn_800CA368(Obj803ECCA0 *arg0);
void fn_800CA540(S800CA540 *arg0);
Triple lbl_803ECB90[1] = { { 0, -1, (s32)fn_800CA210 } };
Triple lbl_803ECB9C = { 0, -1, (s32)fn_800CA2F0 };
Triple lbl_803ECBA8 = { 0, -1, (s32)fn_800CA368 };
Triple lbl_803ECBB4 = { 0, -1, (s32)fn_800CA540 };

extern Triple lbl_803ECFAC;

void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);

extern u8 lbl_803EC7C0[];

s32 * fn_800BE548(s32 *arg0, s32 arg1);

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

void fn_800C9FE4(void *arg0);

typedef struct V_fn_800CA060_arg0 {
    u8 p0[0x34];
    Vec12 f34;
} V_fn_800CA060_arg0;
void *fn_800CA060(Obj803ECCA0 *arg0,s32 arg1,s32 arg2,s32 arg3) {
 void *fn_800D7E74(void *,s32);
 void fn_800CAABC(Obj803ECCA0 *);
 void *fn_8000D760(s32);
 void *fn_8001480C(void *,s32);
 extern u32 lbl_803ECC30[];
   extern BteLblType lbl_803ECB90;
  
 void *p;
 fn_800D7E74(arg0,arg1);
 arg0->f10=lbl_803ECC30;
 arg0->f4=0;
 arg0->f50=0;
 arg0->f54 = (s32)0;
 arg0->f58=arg2;
 arg0->f5C = (void *)arg3;
 arg0->f60 = (void *)0;
 arg0->f64=0;
 arg0->f68=0;
 fn_800CAABC(arg0);
 p=(void *)arg0->f54;
 if(p) { delete (Obj803DFE00V *)p; arg0->f54 = (s32)0; }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 arg0->f54 = (s32)p;
 ((Obj803DFCB0 *)p)->f30=20.0f;
 ((Obj803DFCB0 *)p)->f34=15.0f;
 arg0->f40 = (void *)1;
 *(Vec12Words *)&(((V_fn_800CA060_arg0 *)arg0)->f34) = *(Vec12Words *)((Vec12 *)lbl_803ECB90);
 arg0->f4C=0;
 arg0->f4|=0x80000000;
 return arg0;
}
void *fn_800CA170(Obj803ECCA0 *arg0, s32 arg1) {
    extern u32 lbl_803ECC30[];
    Obj803DFE00V *child;

    if (arg0 != NULL) {
        child = (Obj803DFE00V *)arg0->f54;
        arg0->f10 = lbl_803ECC30;
        if (child != NULL) {
            delete child;
            arg0->f54 = (s32)NULL;
        }
        if (arg0 != NULL) {
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

typedef struct V_fn_800CA210_arg0 {
    u8 p0[0x34];
    Pmf800CA060 f34;
} V_fn_800CA210_arg0;
void fn_800CA210(Obj803ECCA0 *arg0) {
void *p;
switch(arg0->f4C) {
case 0:
if((Obj803DFE00V *)arg0->f60) {
((Obj803DFE00V *)arg0->f60)->m800074F8();
arg0->f60=NULL;
}
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,arg0->f58,lbl_803B9C90,lbl_803B9C90+0xD,2);
arg0->f60=p;
arg0->f4C++;
break;
case 1:
if(((Obj803ECCA0_f60 *)arg0->f60)->f4&0x20000000) {
arg0->f64=((Obj803ECCA0_f60 *)arg0->f60)->f64;
((V_fn_800CA210_arg0 *)arg0)->f34=*(Pmf800CA060 *)&lbl_803ECB9C;
arg0->f4C=0;
}
break;
}
}

typedef struct V_fn_800CA2F0_arg0 {
    u8 p0[0x34];
    Pmf800CA060 f34;
} V_fn_800CA2F0_arg0;
void fn_800CA2F0(Obj803ECCA0 *arg0) {
    struct V3 {
        s32 a;
        s32 b;
        s32 c;
    };
    extern Triple lbl_803ECBA8;
    s32 flags;
    s32 state = arg0->f4C;

    switch (state) {
    case 0:
        flags = (s32)arg0->f4;
        arg0->f4C = state + 1;
        arg0->f4 = (flags & 0x7FFFFFFF & 0xEFFFFFFF) | 0x20000000;
        return;
    case 1:
        if (((volatile Obj803ECCA0 *)arg0)->f4 & 0x10000000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f4 |= 0x80000000;
            ((V_fn_800CA2F0_arg0 *)arg0)->f34 = *(Pmf800CA060 *)&lbl_803ECBA8;
            arg0->f4C = 0;
        }
        return;
    }
}

typedef struct V_fn_800CA368_arg0 {
    u8 p0[0x34];
    Pmf800CA060 f34;
} V_fn_800CA368_arg0;
void fn_800CA368(Obj803ECCA0 *arg0) {
    void fn_800CAABC(Obj803ECCA0 *);
    M2C_UNK fn_8001B7E4(s32, s32, s32, s8);
    u32 fn_800D9CD8(u32);
    u32 fn_800D9D00(u32);
    
    typedef struct { s32 x, y, z; } Vec;
    extern Triple lbl_803ECBB4;
    u32 temp_r28, temp_r29;

    switch (arg0->f4C) {
    case 0:
        fn_800CAABC(arg0);
        arg0->f68 = fn_8000B214((s32)arg0->f60, 0);
        fn_8001B7E4(arg0->f68, 0xCA, 1, arg0->f6C - 1);
        if ((u32)arg0->f6C == 8) {
            fn_8001B8D0(arg0->f68, 0xCA, 1, 1);
        } else {
            fn_8001B8D0(arg0->f68, 0xCA, 1, 0);
        }
        fn_8001B7E4(arg0->f68, 0xD1, 1, arg0->f6C - 1);
        fn_8001B8D0(arg0->f68, 0xD0, 1, arg0->f78);
        temp_r28 = fn_800D9CD8(arg0->f70);
        temp_r29 = fn_800D9D00(arg0->f70);
        fn_8001B8D0(arg0->f68, 0xCB, 1, temp_r28 / 10);
        fn_8001B8D0(arg0->f68, 0xCC, 1, temp_r28 % 10);
        fn_8001B8D0(arg0->f68, 0xCE, 1, temp_r29 / 10);
        fn_8001B8D0(arg0->f68, 0xCF, 1, temp_r29 % 10);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 1:
        ((V_fn_800CA368_arg0 *)arg0)->f34 = *(Pmf800CA060 *)&lbl_803ECBB4;
        arg0->f4C = 0;
        break;
    }
}

s32 fn_8000C308(void);
void fn_800CA67C(Obj803ECCA0 *);
void fn_800CA81C(Obj803ECCA0 *);
void fn_800CA9D8(Obj803ECCA0 *);
static Triple ptmf_StateA = { 0, -1, (s32)fn_800CA67C };
static Triple ptmf_StateB = { 0, -1, (s32)fn_800CA81C };
static Triple ptmf_StateC = { 0, -1, (s32)fn_800CA9D8 };
static Triple ptmf_StateD = { 0, -1, (s32)fn_800CA9D8 };
void fn_800CA540(S800CA540 *arg0) {
s32 fn_8000C308(void);
StateObj34 *obj = (StateObj34 *)arg0;
switch(obj->unk4C) {
case 0:
fn_800C9F20(arg0->f5C,4,-1);
obj->unk4C++;
break;
case 1:
switch(fn_800C9FA4(arg0->f5C)) {
case 1:
obj->state=*(void (StateObj34::**)())&ptmf_StateA;
obj->unk4C=0; break;
case 3:
obj->state=*(void (StateObj34::**)())&ptmf_StateB;
obj->unk4C=0; break;
case 2:
obj->state=*(void (StateObj34::**)())&ptmf_StateC;
obj->unk4C=0; break;
default:
if(fn_8000C308()) {
obj->state=*(void (StateObj34::**)())&ptmf_StateD;
obj->unk4C=0;
} break;
} break;
}
}
Triple lbl_803ECBF0 = { 0x0, -1, (s32)fn_800CA540 };
Triple lbl_803ECBFC = { 0x0, -1, (s32)fn_800CA9D8 };
Triple lbl_803ECC08 = { 0x0, -1, (s32)fn_800CA540 };
Triple lbl_803ECC14 = { 0x0, -1, (s32)fn_800CA9D8 };
Triple lbl_803ECC20 = { 0x0, -1, (s32)fn_800CA2F0 };
extern void fn_803ABC64();
void fn_800CAB0C(void *arg0);
extern void fn_803ABC6C();
extern void fn_8000C40C();
extern void fn_803ABC74();
extern void fn_8000C3FC();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();
u32 lbl_803ECC30[14] __attribute__((aligned(8))) = { 0x0, 0x0, (u32)fn_800CA170, (u32)fn_800C9FE4, (u32)fn_803ABC64, (u32)fn_800CAB0C, (u32)fn_803ABC6C, (u32)fn_8000C40C, (u32)fn_803ABC74, (u32)fn_8000C3FC, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };
s32 fn_800D6724(void);

void fn_800D66D8(void);
typedef struct V_fn_800CA67C_arg0 {
    u8 p0[0x34];
    Pmf800CA060 f34;
} V_fn_800CA67C_arg0;
void fn_800CA67C(Obj803ECCA0 *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    typedef union {
        u32 word;
        struct {
            u32 b0 : 1;
            u32 b1 : 1;
            u32 b2 : 1;
            u32 b3 : 1;
            u32 rest : 28;
        } bits;
    } Flags;
    extern Triple lbl_803ECBF0;
    extern Triple lbl_803ECBFC;
    Flags f;

    switch (arg0->f4C) {
    case 0:
        if (fn_800D6724() != 0) {
            arg0->f4C = 0xC8;
        } else {
            arg0->f4C = 0x64;
        }
        break;
    case 0x64:
        fn_800C9F20(arg0->f5C, 0, 0x20);
        arg0->f4C++;
        break;
    case 0x65:
        if (fn_800C9FA4(arg0->f5C) == 1) {
            ((V_fn_800CA67C_arg0 *)arg0)->f34 = *(Pmf800CA060 *)&lbl_803ECBF0;
            arg0->f4C = 0;
        } else if (fn_8000C308() != 0) {
            arg0->f4C = 0x12C;
        }
        break;
    case 0xC8:
        fn_800D66D8();
        arg0->f4 |= 0x08000000;
        arg0->f4C++;
        break;
    case 0xC9:
        fn_800C9F70((s32)arg0->f5C);
        arg0->f4C++;
        break;
    case 0xCA:
        if (!(((Obj803ECB10 *)arg0->f5C)->f4 & 0x80000000)) {
            arg0->f4C++;
        }
        break;
    case 0xCB:
        f.word = arg0->f4;
        f.bits.b0 = 0;
        f.bits.b3 = 0;
        arg0->f4 = f.word;
        break;
    case 0x12C:
        ((V_fn_800CA67C_arg0 *)arg0)->f34 = *(Pmf800CA060 *)&lbl_803ECBFC;
        arg0->f4C = 0;
        break;
    }
}

typedef struct V_fn_800CA81C_arg0 {
    u8 p0[0x34];
    Pmf800CA060 f34;
} V_fn_800CA81C_arg0;
void fn_800CA81C(Obj803ECCA0 *arg0) {
    typedef struct { s32 x, y, z; } Vec;
    s32 fn_800C9FA4(void *);
    s32 fn_8000C308(void);
    s32 fn_800D62DC(void);
    s32 fn_800D62E8(void);
    s32 fn_800116AC(void);
    void fn_800C9F20(void *, s32, s32);
    M2C_UNK fn_800C9F70(s32);
    void fn_800D66FC(void);
    void fn_800D63C0(s32);
    extern Triple lbl_803ECC08;
    extern Triple lbl_803ECC14;

    switch (arg0->f4C) {
    case 0:
        fn_800C9F20(arg0->f5C, 0, 0x1C);
        arg0->f4C = arg0->f4C + 1;
        break;
    case 1:
        switch (fn_800C9FA4(arg0->f5C)) {
        case 1:
            arg0->f4C = 0x64;
            break;
        case 2:
            ((V_fn_800CA81C_arg0 *)arg0)->f34 = *(Pmf800CA060 *)&lbl_803ECC08;
            arg0->f4C = 0;
            break;
        default:
            if (fn_8000C308() != 0) {
                arg0->f4C = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (fn_800D62DC() == 0) {
            fn_800D66FC();
            fn_800D63C0(fn_800116AC());
            fn_800C9F70((s32)arg0->f5C);
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x65:
        if (fn_800D62DC() == 0) {
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x66:
        if (fn_800D62E8() == 0) {
            fn_800C9F20(arg0->f5C, 0, 0x1E);
        } else {
            fn_800C9F20(arg0->f5C, 0, 0x1F);
        }
        arg0->f4C = arg0->f4C + 1;
        break;
    case 0x67:
        if (fn_800C9FA4(arg0->f5C) == 1) {
            arg0->f4C = 0xC8;
        }
        break;
    case 0xC8:
        ((V_fn_800CA81C_arg0 *)arg0)->f34 = *(Pmf800CA060 *)&lbl_803ECC14;
        arg0->f4C = 0;
        break;
    }
}
typedef struct V_fn_800CA9D8_arg0 {
    u8 p0[0x34];
    Pmf800CA060 f34;
} V_fn_800CA9D8_arg0;
void fn_800CA9D8(Obj803ECCA0 *arg0) {
    M2C_UNK fn_800C9F70(s32);
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_8000B2C0(s32, s32);
    void fn_800CAABC(Obj803ECCA0 *);
    extern Triple lbl_803ECC20;
    
    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        fn_800C9F70((s32)arg0->f5C);
        fn_8001B480(arg0->f68, -1, 1, 5);
        arg0->f44 = 30.0f;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 1:
        arg0->f44 = 30.0f;
        arg0->f4 = (s32)arg0->f4 & 0x7FFFFFFF & 0xEFFFFFFF;
        arg0->f4C = temp_r5 + 1;
        return;
    case 2:
        fn_8000B2C0((s32)arg0->f60, 0);
        arg0->f68 = 0;
        fn_800CAABC(arg0);
        ((V_fn_800CA9D8_arg0 *)arg0)->f34 = *(Pmf800CA060 *)&lbl_803ECC20;
        arg0->f4C = 0;
        return;
    }
}

void fn_800CAABC(Obj803ECCA0 *arg0) {
    u16 *fn_800D6420(void);
    void *temp_r3;

    temp_r3 = fn_800D6420();
    arg0->f6C = ((T_fn_800CAABC_temp_r3 *)temp_r3)->f5;
    arg0->f78 = ((T_fn_800CAABC_temp_r3 *)temp_r3)->f6;
    arg0->f74 = ((T_fn_800CAABC_temp_r3 *)temp_r3)->f7;
    arg0->f70 = ((T_fn_800CAABC_temp_r3 *)temp_r3)->f8;
}

void fn_800CAB0C(void *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    extern M2C_UNK lbl_8043B210[24];

    fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
    fn_800D7F0C(arg0);
}

#pragma push
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct V_fn_800CAB6C_arg0 {
    u8 p0[0x44];
    s32 f44;
} V_fn_800CAB6C_arg0;
typedef struct V_fn_800CAB6C_s32_arg0_offset {
    u8 p0[0x80];
    s32 f80;
} V_fn_800CAB6C_s32_arg0_offset;
void *fn_800CAB6C(Obj803ECCA0 *arg0,void *arg1,s32 arg2,s32 arg3) {
 M2C_UNK fn_800177E8(void*,s32);
 s32 fn_800078C4(s32);
 void *fn_8000D760(s32);
 void *fn_8001480C(void*,s32);
 void *fn_800D88EC(void);
 extern u32 lbl_803ECCA0[];
 
 s32 fn_800CB008(s32,s32,s32);
 void fn_800CB04C(void*);
 s32 offset,i;
 void *p;
 fn_800177E8(arg0,(s32)arg1);
 arg0->f10=lbl_803ECCA0;
 arg0->f34=0;
 arg0->f38=0;
 arg0->f3C=0;
 arg0->f40 = (void *)0;
 ((V_fn_800CAB6C_arg0 *)arg0)->f44=arg2;
 arg0->f48=arg3;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f54=0;
 arg0->f58=0;
 arg0->f5C = (void *)0;
 arg0->f60 = (void *)0;
 arg0->fC0=0;
 arg0->fBC=0;
 arg0->f6C=fn_800078C4(2);
 arg0->f70=fn_800078C4(3);
 arg0->f74=fn_800078C4(4);
 arg0->f78=fn_800078C4(5);
 arg0->f7C=fn_800078C4(6);
 i=0; offset=0;
 do {
 void *item=(u8*)arg0+offset;
 ((T_fn_800CAB6C_item *)item)->f80=0;
 if(((T_fn_800CAB6C_item *)item)->f6C) ((V_fn_800CAB6C_s32_arg0_offset *)((void*)((s32)arg0+offset)))->f80=fn_800CB008((s32)arg0,1,i+2)+1;
 i++; offset+=4;
 } while(i<5);
 arg0->f94=0;
 if(arg0->f6C && arg0->f70) arg0->f94=fn_800CB008((s32)arg0,2,3)+1;
 arg0->f98=0;
 if(arg0->f6C && arg0->f74) arg0->f98=fn_800CB008((s32)arg0,2,4)+1;
 arg0->f9C=0;
 if(arg0->f6C && arg0->f78) arg0->f9C=fn_800CB008((s32)arg0,2,5)+1;
 arg0->fA0=0;
 if(arg0->f6C && arg0->f7C) arg0->fA0=fn_800CB008((s32)arg0,2,6)+1;
 arg0->fA4=0;
 if(arg0->f70 && arg0->f74) arg0->fA4=fn_800CB008((s32)arg0,3,4)+1;
 arg0->fA8=0;
 if(arg0->f70 && arg0->f78) arg0->fA8=fn_800CB008((s32)arg0,3,5)+1;
 arg0->fAC=0;
 if(arg0->f70 && arg0->f7C) arg0->fAC=fn_800CB008((s32)arg0,3,6)+1;
 arg0->fB0=0;
 if(arg0->f74 && arg0->f78) arg0->fB0=fn_800CB008((s32)arg0,4,5)+1;
 arg0->fB4=0;
 if(arg0->f74 && arg0->f7C) arg0->fB4=fn_800CB008((s32)arg0,4,6)+1;
 arg0->fB8=0;
 if(arg0->f78 && arg0->f7C) arg0->fB8=fn_800CB008((s32)arg0,5,6)+1;
 fn_800CB04C(arg0);
 p=arg0->f40;
 if(p) {
 delete (Obj803DFE00V*)p;
 arg0->f40=0;
 }
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 arg0->f40=p;
 { f32 value=35.0f;
 ((Obj803DFCB0 *)p)->f30=value;
 ((Obj803DFCB0 *)p)->f34=value; }
 ((Obj803DFCB0 *)arg0->f40)->f1B0=fn_800D88EC();
 arg0->f4=0;
 arg0->f4|=0x80000000;
 return arg0;
}
#pragma pop
void *fn_800CAF2C(Obj803ECCA0 *arg0,s32 arg1) {
extern u32 lbl_803ECCA0[];
Obj803DFE00V *p;
DelObjC *q;
if(arg0) {
p=(Obj803DFE00V *)arg0->f40;
arg0->f10=lbl_803ECCA0;
if(p) {delete p; arg0->f40=0;}
q=(DelObjC *)arg0->f58;
if(q) {delete q; arg0->f58 = (s32)0;}
if(arg0->f60) {
fn_8001169C(arg0->f60);
arg0->f60=0;
}
fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
}
return arg0;
}

s32 fn_800CB008(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_800DA240(s32);
    M2C_UNK fn_80169A2C(s32, s32, s32);

    return fn_80169A2C(fn_800DA240(arg0), arg1, arg2);
}

M2C_UNK fn_8000B2C0(s32, s32);

void fn_800CB04C(void *arg0) {
    ((Obj803ECCA0 *)arg0)->f64 = 0;
    ((Obj803ECCA0 *)arg0)->f68 = -1;
}

s32 fn_800081D0(void);

s32 fn_80007FC0(void);

M2C_UNK fn_8001FEC0(s32, s32, s32, s32);
void fn_800CB8BC(void *);
void fn_800CC724(void *);
void fn_800CB9A0(void *, s32);
void fn_800CBAC8(void *);
void fn_800CC09C(void *, s32);
void fn_800CC62C(void *);
void fn_800CBA58(void *);
void fn_800CC594(void *);
void fn_800CC7B0(void *);

typedef struct V_fn_800CB060_arg0 {
    u8 p0[0x44];
    s32 f44;
} V_fn_800CB060_arg0;
typedef struct V_fn_800CB060_p {
    u8 p0[0x64];
    s32 f64;
} V_fn_800CB060_p;
typedef struct V_fn_800CB060_arg0_a4_e {
    s32 f0;
} V_fn_800CB060_arg0_a4_e;
typedef struct V_fn_800CB060_arg0_a4 {
    u8 p0[0x6C];
    V_fn_800CB060_arg0_a4_e a[1];
} V_fn_800CB060_arg0_a4;
typedef struct V_fn_800CB060_arg0__f40 {
    u8 p0[0x64];
    s32 f64;
} V_fn_800CB060_arg0__f40;
void fn_800CB060(const void *input) {
    void *arg0 = (void *)input;

    void *p;
    DelObjC *q;
    Obj803DFE00V *v;
    s32 a, b, j, k, i;
    s32 pad;

    switch (((u32)((Obj803ECCA0 *)arg0)->f34)) {
    case 0:
        v = ((Obj803DFE00V *)((Obj803ECCA0 *)arg0)->f4C);
        if (v) { v->m800074F8();
        ((Obj803ECCA0 *)arg0)->f4C = 0; }
        p = fn_8001787C(0x80);
        if (p) p = fn_8000A7C0(p, arg0, ((V_fn_800CB060_arg0 *)arg0)->f44, lbl_803B9CB0, lbl_803B9CB0 + 0xE, 2);
        ((Obj803ECCA0 *)arg0)->f4C = (s32)(p);
        ((Obj803ECCA0 *)arg0)->f34 = 1;
    case 1:
        p = ((void *)((Obj803ECCA0 *)arg0)->f4C);
        if (!(((Obj80439418 *)p)->f4 & 0x20000000)) break;
        ((Obj803ECCA0 *)arg0)->f50 = ((V_fn_800CB060_p *)p)->f64;
        q = ((DelObjC *)((Obj803ECCA0 *)arg0)->f58);
        if (q) { delete q; ((Obj803ECCA0 *)arg0)->f58 = 0; }
        p = fn_8000D760(0x10);
        if (p) p = fn_8037A0D0(p, lbl_803B9CB0, (s32)(lbl_803B9CB0 + 0x17), 0);
        ((Obj803ECCA0 *)arg0)->f58 = (s32)(p);
        if (fn_8037A394(p)) {
            ((Obj803ECCA0 *)arg0)->f4 |= 0x40000000;
            ((Obj803ECCA0 *)arg0)->f34 = 0xD;
            break;
        }
        fn_8037A3D8(((void *)((Obj803ECCA0 *)arg0)->f58));
        ((Obj803ECCA0 *)arg0)->f34 = 2;
    case 2:
        if (fn_8037A394(((void *)((Obj803ECCA0 *)arg0)->f58))) {
            ((Obj803ECCA0 *)arg0)->f4 |= 0x40000000;
            ((Obj803ECCA0 *)arg0)->f34 = 0xD;
            break;
        }
        p = ((void *)((Obj803ECCA0 *)arg0)->f58);
        if ((((Obj80439418 *)p)->f0 ? ((Obj80439418_f0 *)((Obj80439418 *)p)->f0)->f4 & 0x80000000 : 0) != 0) break;
        a = fn_8037A468(p);
        ((Obj803ECCA0 *)arg0)->f5C = (void *)(a);
        if (a == 0) {
            ((Obj803ECCA0 *)arg0)->f4 |= 0x40000000;
            ((Obj803ECCA0 *)arg0)->f34 = 0xD;
            break;
        }
        a = fn_8001167C(a, 0);
        ((Obj803ECCA0 *)arg0)->f60 = (void *)(a);
        if (a == 0) {
            ((Obj803ECCA0 *)arg0)->f4 |= 0x40000000;
            ((Obj803ECCA0 *)arg0)->f34 = 0xD;
            break;
        }
        fn_8037A3FC(((void *)((Obj803ECCA0 *)arg0)->f58), a, 0, 0);
        ((Obj803ECCA0 *)arg0)->f34 = 3;
    case 3:
        if (fn_8037A394(((void *)((Obj803ECCA0 *)arg0)->f58))) {
            ((Obj803ECCA0 *)arg0)->f4 |= 0x40000000;
            ((Obj803ECCA0 *)arg0)->f34 = 0xD;
            break;
        }
        q = ((DelObjC *)((Obj803ECCA0 *)arg0)->f58);
        if ((((Obj80439418 *)q)->f0 ? ((Obj80439418_f0 *)((Obj80439418 *)q)->f0)->f4 & 0x80000000 : 0) != 0) break;
        if (q) { delete q; ((Obj803ECCA0 *)arg0)->f58 = 0; }
        ((Obj803ECCA0 *)arg0)->f4 &= ~0x80000000;
        ((Obj803ECCA0 *)arg0)->f4 &= ~0x10000000;
        ((Obj803ECCA0 *)arg0)->f4 |= 0x20000000;
        ((Obj803ECCA0 *)arg0)->f34 = 4;
    case 4:
        if (!(M2C_FIELD(input, const u32 *, 4) & 0x10000000)) break;
        ((Obj803ECCA0 *)arg0)->f4 |= 0x80000000;
        ((Obj803ECCA0 *)arg0)->f34 = 5;
    case 5:
        if (fn_800081D0() == 0) {
            k = fn_80007FC0() / 100;
            b = fn_80007FC0() % 100;
            if (k == 1 && b == 1) k = 3;
            else k = 1;
        } else {
            k = 2;
        }
        fn_8001FEC0(((Obj803ECCA0 *)arg0)->f50, (s32)fn_800BE548(((s32 *)((Obj803ECCA0 *)arg0)->f60), k), 0, 0);
        for (i = 0; i < 5; i++) {
            k = i * 2 + 5;
            if (((V_fn_800CB060_arg0_a4 *)arg0)->a[i].f0) {
                if (fn_800081D0() == 0) {k = i * 2 + 4;} else {k = i*2+5;}
            } else {
                k = 0;
            }
            fn_8001FEC0(((Obj803ECCA0 *)arg0)->f50, (s32)fn_800BE548(((s32 *)((Obj803ECCA0 *)arg0)->f60), k), i + 1, 0);
        }
        if (((Obj803ECCA0 *)arg0)->f60) {
            fn_8001169C(((Obj803ECCA0 *)arg0)->f60);
            ((Obj803ECCA0 *)arg0)->f60 = 0;
        }
        fn_800D8980(0x9C46, 0, 0);
        ((Obj803ECCA0 *)arg0)->f54 = fn_8000B214(((Obj803ECCA0 *)arg0)->f4C, 0);
        ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v06(2);
        ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v06(0xC8);
        {s32 motion; for (motion = 0; motion < 5; motion++) ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v06(motion + 0x15);}
        ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v06(0x63);
        fn_800CB8BC(arg0);
        fn_800CC724(arg0);
        ((Obj803ECCA0 *)arg0)->f64 = 0;
        if (((Obj803ECCA0 *)arg0)->f6C || ((Obj803ECCA0 *)arg0)->f70 || ((Obj803ECCA0 *)arg0)->f74 || ((Obj803ECCA0 *)arg0)->f78 || ((Obj803ECCA0 *)arg0)->f7C) {
            ((Obj803ECCA0 *)arg0)->fC0 = 0;
            ((Obj803ECCA0 *)arg0)->fBC = 100;
        } else {
            ((Obj803ECCA0 *)arg0)->fC0 = 1;
            ((Obj803ECCA0 *)arg0)->fBC = 0;
        }
        ((Obj803ECCA0 *)arg0)->f34 = 6;
        ((Obj803ECCA0 *)arg0)->f38 = 100;
        break;
    case 6:
        if (((Obj803ECCA0 *)arg0)->f38 > 0) { ((Obj803ECCA0 *)arg0)->f38--; break; }
        ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x63, 0);
        ((Obj803ECCA0 *)arg0)->f34 = 7;
        ((Obj803ECCA0 *)arg0)->f38 = 0;
    case 7:
        if (((Obj803ECCA0 *)arg0)->fBC > 0) ((Obj803ECCA0 *)arg0)->fBC--;
        if (((Obj803ECCA0 *)arg0)->f38 > 0) { ((Obj803ECCA0 *)arg0)->f38--; break; }
        pad = ((V_fn_800CB060_arg0__f40 *)((Obj803ECCA0 *)arg0)->f40)->f64;
        if (((Obj803DFCB0 *)((Obj803ECCA0 *)arg0)->f40)->f60 & 0x200020) {
            fn_800D8980(0x9C45, 0, 0);
            ((Obj803ECCA0 *)arg0)->f34 = 9;
            break;
        }
        if ((((Obj803DFCB0 *)((Obj803ECCA0 *)arg0)->f40)->f60 & 0x100010) || (((Obj803ECCA0 *)arg0)->fC0 == 0 && ((Obj803ECCA0 *)arg0)->fBC <= 0)) {
            ((Obj803ECCA0 *)arg0)->fC0 = 1;
            if (((Obj803ECCA0 *)arg0)->f64 == 0) {
                fn_800D8980(0x9C48, 0, 0);
                fn_800CB9A0(arg0, 1);
                fn_800CBAC8(arg0);
                ((Obj803ECCA0 *)arg0)->f38 = 0;
            } else {
                fn_800D8980(0x9C46, 0, 0);
                fn_800CC09C(arg0, 1);
                fn_800CB8BC(arg0);
            }
            ((Obj803ECCA0 *)arg0)->f34 = 8;
            ((Obj803ECCA0 *)arg0)->f38 = 100;
            break;
        }
        if (pad & 0xC0) {
            fn_8000CD34(4, 0, 0);
            if (((Obj803ECCA0 *)arg0)->f64 == 0) fn_800C9F20(((void *)((Obj803ECCA0 *)arg0)->f48), 0, 0x14);
            else fn_800C9F20(((void *)((Obj803ECCA0 *)arg0)->f48), 0, 0x15);
            ((Obj803ECCA0 *)arg0)->f34 = 0xC;
            ((Obj803ECCA0 *)arg0)->f38 = 0x1E;
            break;
        }
        fn_800CC62C(arg0);
        break;
    case 8:
        if (((Obj803ECCA0 *)arg0)->f38 > 0) { ((Obj803ECCA0 *)arg0)->f38--; break; }
        if (((Obj803ECCA0 *)arg0)->f64 == 0) {
            fn_800CBA58(arg0);
            ((Obj803ECCA0 *)arg0)->f64 = 1;
        } else {
            fn_800CC594(arg0);
            ((Obj803ECCA0 *)arg0)->f64 = 0;
        }
        ((Obj803ECCA0 *)arg0)->f34 = 7;
        break;
    case 9:
        fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 2, 1, 2);
        fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x63, 1, 2);
        fn_800CC7B0(arg0);
        if (((Obj803ECCA0 *)arg0)->f64 == 0) fn_800CB9A0(arg0, 0);
        else fn_800CC09C(arg0, 0);
        ((Obj803ECCA0 *)arg0)->f34 = 0xA;
        ((Obj803ECCA0 *)arg0)->f38 = 0x1E;
    case 10:
        if (((Obj803ECCA0 *)arg0)->f38 > 0) { ((Obj803ECCA0 *)arg0)->f38--; break; }
        ((TaskFlags *)((u8 *)arg0 + 4))->b0 = 0;
        ((TaskFlags *)((u8 *)arg0 + 4))->b3 = 0;
        fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 1, 1, 2);
        if (((Obj803ECCA0 *)arg0)->f64 == 0) fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 200, 1, 2);
        else fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 300, 1, 2);
        ((Obj803ECCA0 *)arg0)->f34 = 0xB;
        ((Obj803ECCA0 *)arg0)->f38 = 0x1E;
    case 11:
        if (((Obj803ECCA0 *)arg0)->f38 > 0) { ((Obj803ECCA0 *)arg0)->f38--; break; }
        fn_8000B2C0(((Obj803ECCA0 *)arg0)->f4C, 0);
        ((TaskFlags *)((u8 *)arg0 + 4))->b0 = 0;
        ((TaskFlags *)((u8 *)arg0 + 4))->b3 = 0;
        ((TaskFlags *)((u8 *)arg0 + 4))->b2 = 1;
        fn_800CB04C(arg0);
        ((Obj803ECCA0 *)arg0)->f34 = 4;
        break;
    case 12:
        fn_800CC62C(arg0);
        if (((Obj803ECB10 *)((void *)((Obj803ECCA0 *)arg0)->f48))->f4 & 0x80000000) break;
        fn_800C9F70(((Obj803ECCA0 *)arg0)->f48);
        fn_8000CD34(5, 0, 0);
        ((Obj803ECCA0 *)arg0)->f34 = 7;
        ((Obj803ECCA0 *)arg0)->f38 = 0x1E;
        break;
    }
}
extern void fn_803ABC60();
void fn_800CB8B8(void);
extern void fn_803ABC78();
u32 lbl_803ECCA0[14] = { 0x0, 0x0, (u32)fn_800CAF2C, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_800CB060, (u32)fn_803ABC6C, (u32)fn_800CB8B8, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

void fn_800CB8B8(void) {

}

typedef struct V_fn_800CB8BC_arg0_a4_e {
    s32 f0;
} V_fn_800CB8BC_arg0_a4_e;
typedef struct V_fn_800CB8BC_arg0_a4 {
    u8 p0[0x80];
    V_fn_800CB8BC_arg0_a4_e a[1];
} V_fn_800CB8BC_arg0_a4;
void fn_800CB8BC(void *arg0) {
u32 i;
((VMotion *)((S800CB8BC *)arg0)->f54)->v03(2,1);
fn_8001B480(((S800CB8BC *)arg0)->f54,2,1,1);
((VMotion *)((S800CB8BC *)arg0)->f54)->v03(0xC8,1);
fn_8001B480(((S800CB8BC *)arg0)->f54,0xC8,1,1);
for(i=0;i<5;i++) {
((VMotion *)((S800CB8BC *)arg0)->f54)->v03(i+0x15,1);
fn_8001B480(((S800CB8BC *)arg0)->f54,i+0x15,1,((V_fn_800CB8BC_arg0_a4 *)arg0)->a[i].f0*2);
}
}

typedef struct V_fn_800CB9A0_arg0_a4_e {
    s32 f0;
} V_fn_800CB9A0_arg0_a4_e;
typedef struct V_fn_800CB9A0_arg0_a4 {
    u8 p0[0x80];
    V_fn_800CB9A0_arg0_a4_e a[1];
} V_fn_800CB9A0_arg0_a4;
void fn_800CB9A0(void *arg0, s32 arg1) {
    u32 i;

    fn_8001B480(((S800CB8BC *)arg0)->f54, 2, 1, 2);
    if (arg1 != 0) {
        fn_8001B480(((S800CB8BC *)arg0)->f54, 0xC8, 1, 2);
    }
    for (i = 0; i < 5; i++) {
        fn_8001B480(((S800CB8BC *)arg0)->f54, i + 0x15, 1, (((V_fn_800CB9A0_arg0_a4 *)arg0)->a[i].f0 * 2) + 1);
        ((VMotion *)((S800CB8BC *)arg0)->f54)->v06(i + 0x15);
    }
}

typedef struct V_fn_800CBA58_arg0 {
    u8 p0[0x54];
    VMotion * f54;
} V_fn_800CBA58_arg0;
void fn_800CBA58(void *arg0) {
    u32 i;

    ((V_fn_800CBA58_arg0 *)arg0)->f54->v06(2);
    for (i = 0; i < 5; i++) {
        ((V_fn_800CBA58_arg0 *)arg0)->f54->v06(i + 0x15);
    }
}

void fn_800CBAC8(void *arg0) {
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(3, 1);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x12C, 1);
    ((Obj803ECCA0 *)arg0)->f3C = 0;
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x1E, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x1E, 1, ((Obj803ECCA0 *)arg0)->f94 * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x1F, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x1F, 1, ((Obj803ECCA0 *)arg0)->f98 * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x20, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x20, 1, ((Obj803ECCA0 *)arg0)->f9C * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x21, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x21, 1, ((Obj803ECCA0 *)arg0)->fA0 * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x22, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x22, 1, ((Obj803ECCA0 *)arg0)->fA4 * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x23, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x23, 1, ((Obj803ECCA0 *)arg0)->fA8 * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x24, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x24, 1, ((Obj803ECCA0 *)arg0)->fAC * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x25, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x25, 1, ((Obj803ECCA0 *)arg0)->fB0 * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x26, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x26, 1, ((Obj803ECCA0 *)arg0)->fB4 * 2);
    ((VMotion *)((Obj803ECCA0 *)arg0)->f54)->v03(0x27, 1);
    fn_8001B480(((Obj803ECCA0 *)arg0)->f54, 0x27, 1, ((Obj803ECCA0 *)arg0)->fB8 * 2);
}

void fn_800CBD38(void *arg0){
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v03(((Obj803ECCA0 *)arg0)->f68*4+40,1);
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v03(((Obj803ECCA0 *)arg0)->f68*4+41,1);
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v03(((Obj803ECCA0 *)arg0)->f68*4+42,1);
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v03(((Obj803ECCA0 *)arg0)->f68*4+43,1);
switch (((Obj803ECCA0 *)arg0)->f68) {
default: goto done;
case 0: selection0:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->f94*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f98*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f9C*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA0*2);
goto done;
case 1: selection1:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA4*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fA8*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fAC*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->f94*2);
goto done;
case 2: selection2:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB0*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fB4*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f98*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA4*2);
goto done;
case 3: selection3:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB8*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f9C*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fA8*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB0*2);
goto done;
case 4: selection4:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA0*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fAC*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fB4*2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB8*2);
done:
return;
}
}

void fn_800CC09C(void *arg0, s32 arg1){
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,3,1,2);
if(arg1)fn_8001B480(((Obj803ECCA0 *)arg0)->f54,300,1,2);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,30,1,((Obj803ECCA0 *)arg0)->f94*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,31,1,((Obj803ECCA0 *)arg0)->f98*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,32,1,((Obj803ECCA0 *)arg0)->f9C*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,33,1,((Obj803ECCA0 *)arg0)->fA0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,34,1,((Obj803ECCA0 *)arg0)->fA4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,35,1,((Obj803ECCA0 *)arg0)->fA8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,36,1,((Obj803ECCA0 *)arg0)->fAC*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,37,1,((Obj803ECCA0 *)arg0)->fB0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,38,1,((Obj803ECCA0 *)arg0)->fB4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,39,1,((Obj803ECCA0 *)arg0)->fB8*2+1);
switch (((Obj803ECCA0 *)arg0)->f68) {
default: goto done;
case 0: selection0:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->f94*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f98*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f9C*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA0*2+1);
goto done;
case 1: selection1:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fA8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fAC*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->f94*2+1);
goto done;
case 2: selection2:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fB4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->f98*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fA4*2+1);
goto done;
case 3: selection3:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fB8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->f9C*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fA8*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB0*2+1);
goto done;
case 4: selection4:
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+40,1,((Obj803ECCA0 *)arg0)->fA0*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+41,1,((Obj803ECCA0 *)arg0)->fAC*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+42,1,((Obj803ECCA0 *)arg0)->fB4*2+1);
fn_8001B480(((Obj803ECCA0 *)arg0)->f54,((Obj803ECCA0 *)arg0)->f68*4+43,1,((Obj803ECCA0 *)arg0)->fB8*2+1);
done:
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v06(((Obj803ECCA0 *)arg0)->f68*4+40);
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v06(((Obj803ECCA0 *)arg0)->f68*4+41);
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v06(((Obj803ECCA0 *)arg0)->f68*4+42);
((VEntry*)((Obj803ECCA0 *)arg0)->f54)->v06(((Obj803ECCA0 *)arg0)->f68*4+43);
return;
}
}

typedef struct V_fn_800CC594_arg0 {
    u8 p0[0x54];
    VMotion * f54;
} V_fn_800CC594_arg0;
void fn_800CC594(void *arg0) {
    u32 i;

    ((V_fn_800CC594_arg0 *)arg0)->f54->v06(3);
    for (i = 0; i < 10; i++) {
        ((V_fn_800CC594_arg0 *)arg0)->f54->v06(i + 0x1E);
    }
    for (i = 0; i < 20; i++) {
        ((V_fn_800CC594_arg0 *)arg0)->f54->v06(i + 0x28);
    }
}

typedef struct V_fn_800CC62C_p {
    u8 p0[0x6C];
    s32 f6C;
} V_fn_800CC62C_p;
typedef struct V_fn_800CC62C_arg0_arg0__f68_4 {
    u8 p0[0x6C];
    s32 f6C;
} V_fn_800CC62C_arg0_arg0__f68_4;
void fn_800CC62C(void *arg0) {
 void fn_800CBD38(void *);
 u8 *p=(u8 *)arg0;
 s32 found=0;
 s32 i;
 if((u32)((Obj803ECCA0 *)arg0)->f64==1){
 for(i=0;i<5;i++,p+=4){
 if(((V_fn_800CC62C_p *)p)->f6C!=0){found=1;break;}
 }
 if(found){
 if(--((Obj803ECCA0 *)arg0)->f3C<=0){
 do{
 if(++((Obj803ECCA0 *)arg0)->f68>4) ((Obj803ECCA0 *)arg0)->f68=0;
 }while(((V_fn_800CC62C_arg0_arg0__f68_4 *)((u8 *)arg0+((Obj803ECCA0 *)arg0)->f68*4))->f6C==0);
 fn_800CBD38(arg0);
 ((Obj803ECCA0 *)arg0)->f3C=0x122;
 }
 }
 }
}

typedef struct V_fn_800CC724_p {
    u8 p0[0x6C];
    s32 f6C;
} V_fn_800CC724_p;
void fn_800CC724(void *arg0) {
    u8 *p;
    u32 i;

    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        ((VMotion *)((S800CB8BC *)arg0)->f54)->v03(i + 0xB, 1);
        if (((V_fn_800CC724_p *)p)->f6C == 0) {
            fn_8001B480(((S800CB8BC *)arg0)->f54, i + 0xB, 1, 3);
        }
        p += 4;
    }
}

typedef struct V_fn_800CC7B0_p {
    u8 p0[0x6C];
    s32 f6C;
} V_fn_800CC7B0_p;
void fn_800CC7B0(void *arg0) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    u8 *p;
    u32 i;

    p = (u8 *) arg0;
    for (i = 0; i < 5; i++) {
        if (((V_fn_800CC7B0_p *)p)->f6C == 0) {
            fn_8001B480(((S800CB8BC *)arg0)->f54, i + 0xB, 1, 4);
        } else {
            fn_8001B480(((S800CB8BC *)arg0)->f54, i + 0xB, 1, 2);
        }
        p += 4;
    }
}

void *fn_800D7E74(void*,s32);

s32 fn_800D62DC(void);

s32 fn_800D62E8(void);

void fn_800D63C0(s32 arg0);

u16 * fn_800D6420(void);

void fn_800D66FC(void);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

u32 fn_800D9CD8(u32 arg0);

u32 fn_800D9D00(u32 arg0);

s32 fn_800DA240(s32);

/* .rodata 803B9C90-803B9CD8 */
extern const char lbl_803B9C90[32] = "def+IF/TITLE\0" "continue.dia";
extern const char lbl_803B9CB0[40] = "def+IF/ECATCH\0" "coop.dia\0" "coopvr.bin";

} /* extern "C" */
