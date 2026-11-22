/* Functions from 0x800DB724 to 0x800DCA10, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803ED734.h"
#include "cls/Obj803ED438.h"
#include "cls/Obj803EDC10.h"
#include "cls/Obj80439648.h"
#include "cls/Obj80439668.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
void fn_8001B480(void *, s32, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_800DBBF0_1_arg0 { u8 p0[0x68]; Obj803DFE00V *f68; } Vfn_800DBBF0_1_arg0;
/* S800DC998: first parameter of fn_800DC998 */
#define S800DC998_MEMBERS \
    u8 p0[0x80]; \
    void *f80;
typedef struct S800DC998 { S800DC998_MEMBERS } S800DC998;
/* Obj803ED764: vtable lbl_803ED764 (auto/text_800DB724.c) */
#define Obj803ED764_MEMBERS \
    u8 p0[0x40]; \
    s32 f40; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0x4]; \
    void *f54; \
    struct Obj803ED8F8 *f58; \
    void *f5C; \
    u8 p60[0x10]; \
    struct Obj803ED770_f70 *f70; \
    s32 f74; \
    void *f78; \
    s32 f7C; \
    u8 p80[0x10]; \
    s32 f90;
typedef struct Obj803ED764 { Obj803ED764_MEMBERS } Obj803ED764;
/* Obj803ED770: vtable lbl_803ED770 (auto/text_800DB724.c); ctor/dtor fn_800DBD68; base Obj803ED764 */
#define Obj803ED770_MEMBERS \
    Obj803ED764_MEMBERS
typedef struct Obj803ED770 { Obj803ED770_MEMBERS } Obj803ED770;
#include "cls/Obj803E50C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED770_f70 Obj803ED770_f70;
typedef struct S800DC998_f80 S800DC998_f80;
typedef struct S800DC998_f54 S800DC998_f54;
typedef struct S800DC998_f70 S800DC998_f70;
typedef struct T_lbl_8043B210 T_lbl_8043B210;
#define Obj803ED770_f70_MEMBERS \
    u8 p0[0x50]; \
    u64 f50;
struct Obj803ED770_f70 { Obj803ED770_f70_MEMBERS };
#define S800DC998_f80_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    u32 f3C; \
    s32 f40;
struct S800DC998_f80 { S800DC998_f80_MEMBERS };
#define S800DC998_f54_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct S800DC998_f54 { S800DC998_f54_MEMBERS };
#define S800DC998_f70_MEMBERS \
    u8 p0[0x40]; \
    s32 f40;
struct S800DC998_f70 { S800DC998_f70_MEMBERS };
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
extern const char lbl_803BA620[];

extern u32 lbl_803ED858[14];
extern s32 lbl_8044AE00[4];
void fn_80011E6C(void *);
void fn_800121F0(void *);
M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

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

void *fn_8001787C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

void fn_800D8980(u32, s32, s32);

M2C_UNK fn_80011F34(s32, f32, f32);

s32 fn_8000B214(s32, s32);

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;

typedef struct Triple {
    s32 w[3]; /* {0, -1, fn}: a pointer to member; the array member makes C++ block-copy it like C */
} Triple;

extern Triple lbl_803ECFAC;

extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);

void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

M2C_UNK fn_800C9F70(s32 arg0);

void fn_800C9FE4(void *arg0);

void *fn_800D7E74(void*,s32);

s32 fn_800D6754(void);

s32 fn_800D62DC(void);
void *fn_800D6868(void *,s32,s32,s32,s32);

void fn_800D62F4(void *arg0,s32 arg1,s32 arg2);

M2C_UNK fn_800D7EF0(void *arg0, void *arg1, f32 farg0);

M2C_UNK fn_800D7F0C(void *ptr);

void fn_800D88F8(s32 arg0);

s32 fn_800D8970(void);

void * fn_800D8B90(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_800DB724(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_800DB784(Obj803ED728 *, s32);
    void *obj;

    obj = fn_8001787C(0x9C);
    if (obj != NULL) {
        fn_800DB784((Obj803ED728 *)obj, arg0);
    }
}

void fn_800DB764(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 1;
}

void fn_800DB770(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 0;
}

s32 fn_800DB77C(void) {
    extern s32 lbl_8056FEE0;
    return lbl_8056FEE0;
}

typedef struct Vfn_800DB784_arg0 { u8 p0[0x34]; Triple f34; } Vfn_800DB784_arg0;
M2C_UNK fn_800DB784(Obj803ED728 *arg0, s32 arg1) {
 void *fn_800D7E74(void *,s32);
 u32 VIGetTvFormat(void);
 void *fn_8000D760(s32);
 s32 fn_8000F530(void);
 s32 fn_8000F660(u32);
 void fn_8000FC58(s32, s32);
 void *fn_8001480C(void *,s32);
 void fn_800D62F4(void *,s32,s32);
 void *fn_800D8B90(s32, s32, s32, s32);
 void *fn_800DF564(void *, s32, s32, s32);
 void *fn_800E15CC(void *, s32, s32);
 void *fn_8037D1B4(void *, s32, s32, s32);
 extern s32 lbl_803ED728[3];
 
 s32 b;
 void *obj;
 void *p;
 fn_800D7E74(arg0,arg1);
 arg0->f50 = 0;
 arg0->f10=lbl_803ED858;
 arg0->f70=0;
 arg0->f6C=0;
 arg0->f74 = 0;
 arg0->f54 = 0;
 arg0->f58=0;
 arg0->f78 = 0;
 arg0->f7C=0;
 arg0->f5C = 0;
 arg0->f60=0;
 arg0->f90=0;
 arg0->f94=0;
 arg0->f64 = 0;
 arg0->f68 = 0;
 arg0->f80=0;
 arg0->f84=0;
 arg0->f88=240.0f;
 arg0->f8C=0;
 if(VIGetTvFormat()==1) arg0->f88*=1.20000005f;
 fn_8000FC58(0,0);
 fn_8000FC58(1,0);
 p=arg0->f6C;
 if(p) { delete (Obj803DFE00V *)p; arg0->f6C=0; }
 obj=fn_8000D760(0x24);
 if(obj) { b=fn_8000F530(); obj=fn_8037D1B4(obj,fn_8000F660(1),b,0x40); }
 arg0->f6C=obj;
 ((Obj80439648 *)obj)->f18=0;
 fn_800D8B90((s32)arg0,1,0x80,0x80);
 p=arg0->f6C;
 fn_800D62F4(arg0,(s32)p,(s32)p);
 p=fn_8000D760(0x218);
 if(p) p=fn_8001480C(p,0);
 arg0->f70=p;
 ((Obj803DFCB0 *)p)->f30=26.0f;
 ((Obj803DFCB0 *)p)->f34=12.0f;
 p=fn_8001787C(0x50);
 if(p) p=fn_800DF564(p,(s32)arg0,0,2);
 arg0->f58=p;
 p=arg0->f80;
 if(p) { delete (Obj803DFE00V *)p; arg0->f80=0; }
 p=fn_8001787C(0x54);
 if(p) p=fn_800E15CC(p,(s32)arg0,3);
 arg0->f80=p;
 lbl_8044AE00[1]=(s32)p;
 arg0->f40=1;
 ((Vfn_800DB784_arg0 *)arg0)->f34 = *(Triple *)lbl_803ED728;
 arg0->f4C=0;
 return (s32)arg0;
}
void *fn_800DB9CC(Obj803ED728 *arg0, s32 arg1) {
Obj803DFE00V *p;
if(arg0) {
arg0->f10=lbl_803ED858;
fn_80011E6C(arg0->f74);
arg0->f74=0;
fn_800121F0(arg0->f98);
p=((Obj803DFE00V*)arg0->f80); if(p) { delete p; arg0->f80=0; }
lbl_8044AE00[1]=0;
p=((Obj803DFE00V*)arg0->f70); if(p) { delete p; arg0->f70=0; }
p=((Obj803DFE00V*)arg0->f6C); if(p) { delete p; arg0->f6C=0; }
if(arg0) fn_80017824(arg0,0);
if(arg1>0) fn_80017884(arg0);
} return arg0;
}

void fn_800DBAE8(Obj803ED740 *arg0) {
 s32 fn_800121E8(void);
 extern s32 lbl_8056F4B8;
 extern s32 lbl_803ED734[3];
 extern s32 lbl_803ED740[3];
 switch(arg0->f4C) {
 case 0:
 if(fn_800D62DC()==0) {
 arg0->f64=fn_800D6754();
 arg0->f4C++;
 } break;
 case 1:
 arg0->f98=fn_800121E8();
 fn_800D88F8((s32)arg0);
 arg0->f4C++;
 break;
 case 2:
 if(fn_800D8970()==0) arg0->f4C++;
 break;
 case 3:
 if(lbl_8056F4B8) {
 ((Vfn_800DB784_arg0 *)arg0)->f34 = *(Triple *)lbl_803ED734;
 arg0->f4C=0;
 } else {
 ((Vfn_800DB784_arg0 *)arg0)->f34 = *(Triple *)lbl_803ED740;
 arg0->f4C=0;
 } break;
 }
}

void fn_800DBBF0(Obj803ED740 *);

typedef struct Vfn_800DBBF0_arg0 { u8 p0[0x34]; Triple f34; u8 p38[0x30]; Obj803DFE00V *f68; } Vfn_800DBBF0_arg0;
void fn_800DBBF0(Obj803ED740 *arg0) {
    extern Triple lbl_803ED74C;
    extern Triple lbl_803ED758;
    Obj803DFE00V *obj;

    switch (arg0->f4C) {
    case 0:
        obj = ((Vfn_800DBBF0_1_arg0 *)arg0)->f68;
        arg0->f84 = 1;
        if (obj != 0) {
            obj->m800074F8();
            ((Vfn_800DBBF0_1_arg0 *)arg0)->f68 = 0;
        }
        obj = (Obj803DFE00V *)fn_8001787C(0x84);
        if (obj != 0) {
            obj = (Obj803DFE00V *)fn_800D6868(obj, (s32)arg0, arg0->f64, 1, 1);
        }
        ((Vfn_800DBBF0_1_arg0 *)arg0)->f68 = obj;
        arg0->f4C++;
        break;
    case 1:
        obj = ((Vfn_800DBBF0_1_arg0 *)arg0)->f68;
        if (!(((Obj803ED348 *)obj)->f4 & 0x80000000)) {
            if (obj != 0) {
                obj->m800074F8();
                ((Vfn_800DBBF0_1_arg0 *)arg0)->f68 = 0;
            }
            arg0->f4C++;
        }
        break;
    case 2:
        fn_800C9F70(arg0->f64);
        arg0->f4C++;
        break;
    case 3:
        if (!(((Obj803ECB10 *)((void*)arg0->f64))->f4 & 0x80000000)) {
            if (fn_800DB77C() != 0) {
                ((Vfn_800DBBF0_arg0 *)arg0)->f34 = *(Triple *)&lbl_803ED74C;
                arg0->f4C = 0;
            } else {
                ((Vfn_800DBBF0_arg0 *)arg0)->f34 = *(Triple *)&lbl_803ED758;
                arg0->f4C = 0;
            }
        }
        break;
    }
}

void *fn_800DCA10(void *, s32);
s32 fn_8001941C(s32);
s32 fn_80011DF4(s32, s32, s32, s32);
s32 fn_80011F10(s32);
void fn_800DF8CC(void *);

extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_800074F8();

s32 lbl_803ED728[3] = { 0x0, -1, (s32)fn_800DBAE8 };
void fn_800DC5FC(Obj803ED734 *arg0);
s32 lbl_803ED734[3] = { 0x0, -1, (s32)fn_800DC5FC };
s32 lbl_803ED740[3] = { 0x0, -1, (s32)fn_800DBBF0 };
void fn_800DC104(Obj803ED770 *arg0);
Triple lbl_803ED74C = { 0, -1, (s32)fn_800DC104 };
void fn_800DBD68(Obj803ED770 *arg0);
Triple lbl_803ED758 = { 0, -1, (s32)fn_800DBD68 };
void fn_800DC004(Obj803ED764 *arg0);
s32 lbl_803ED764[3] = { 0x0, -1, (s32)fn_800DC004 };

s32 lbl_803ED770[3] = { 0x0, -1, (s32)fn_800DC104 };

typedef struct Vfn_800DBD68_0 { u8 p0[0x4]; volatile u32 f4; } Vfn_800DBD68_0;
void fn_800DBD68(Obj803ED770 *arg0) {

    extern s32 lbl_803ED764[];
    extern s32 lbl_803ED770[];
    
    void *p;
    u32 flags;

    switch (arg0->f4C) {
    case 0:
        if (arg0->f54 != NULL) {
            ((Obj803DFE00V *) arg0->f54)->m800074F8();
            arg0->f54 = NULL;
        }
        p = fn_8001787C(0x4C);
        if (p != NULL) {
            p = fn_800DCA10(p, (s32) arg0);
        }
        arg0->f54 = p;
        fn_8001941C(1);
        arg0->f4C++;
        break;
    case 1:
        if (((Vfn_800DBD68_0 *)(arg0->f54))->f4 & 0x20000000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            ((Obj803ED8F8 *)arg0->f54)->f4 |= 0x10000000;
            arg0->f4C = 10;
        }
        break;
    case 10:
        if (arg0->f78 == NULL) {
            p = fn_8001787C(0x80);
            if (p != NULL) {
                p = fn_8000A7C0(p, arg0, 0, lbl_803BA620, lbl_803BA620 + 0xD, 2);
            }
            arg0->f78 = p;
        }
        arg0->f4C++;
        break;
    case 11:
        if (((Obj803ED8F8 *)arg0->f78)->f4 & 0x20000000) {
            arg0->f4C++;
        }
        break;
    case 12:
        if (((void*)arg0->f74) == NULL) {
            arg0->f74 = fn_80011DF4(0x1C, 0, 1, 0);
        }
        arg0->f4C++;
        break;
    case 13:
        if (fn_80011F10(arg0->f74) != 0) {
            arg0->f4C = 0x14;
        }
        break;
    case 20:
        if (arg0->f90 == 0) {
            arg0->f44 = 3.0f;
        }
        arg0->f4C++;
        break;
    case 21:
        if (arg0->f90 == 0) {
            p = arg0->f58;
            ((Obj803ED8F8 *)p)->f4 |= 0x10000000;
            arg0->f90 = 1;
        }
        arg0->f4C = 0x1E;
        break;
    case 30:
        flags = ((Obj803ED8F8 *)arg0->f54)->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (flags & 0x04000000) {
            fn_800DF8CC(arg0->f58);
        }
        arg0->f4C++;
        break;
    case 31:
        if (!(((Obj803ED8F8 *)arg0->f54)->f4 & 0x04000000)) {
            ((Vfn_800DB784_arg0 *)arg0)->f34 = *(Triple *)lbl_803ED764;
            arg0->f4C = 0;
        } else {
            if (arg0->f58->f4 & 0x80000000) {
                break;
            }
            arg0->f90 = 0;
            ((Vfn_800DB784_arg0 *)arg0)->f34 = *(Triple *)lbl_803ED770;
            arg0->f4C = 0;
        }
        if (arg0->f54 != NULL) {
            ((Obj803DFE00V *) arg0->f54)->m800074F8();
            arg0->f54 = NULL;
        }
        break;
    }
}

extern Triple lbl_803ED7FC;

void fn_800DC004(Obj803ED764 *arg0) {
    
    s32 state;
    s32 temp_r5_2;
    Obj803ED8F8 *temp_r4;

    state = arg0->f4C;
    switch (state) {
    case 0:
        if (arg0->f90 == 0) {
            arg0->f44 = 3.0f;
        }
        arg0->f4C = arg0->f4C + 1;
        return;
    case 1:
        if (arg0->f90 == 0) {
            temp_r5_2 = ((s32)arg0->f58->f4);
            arg0->f58->f4 = temp_r5_2 | 0x10000000;
            arg0->f90 = 1;
        }
        arg0->f4C = arg0->f4C + 1;
        return;
    case 2:
        if (((s32)arg0->f58->f4) & 0x20000000) {
            arg0->f4C = state + 1;
        }
        return;
    case 3:
        temp_r4 = arg0->f58;
        temp_r4->f4 = ((s32)temp_r4->f4) | 0x10000000;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 4:
        if (!(((s32)arg0->f58->f4) & 0x80000000)) {
            arg0->f90 = 0;
            ((Vfn_800DB784_arg0 *)arg0)->f34 = lbl_803ED7FC;
            arg0->f4C = 0;
        }
        return;
    }
}

Triple lbl_803ED7FC = { 0, -1, (s32)fn_800DC104 };
void fn_800DC48C(Obj803ED770 *arg0);
Triple lbl_803ED808 = { 0, -1, (s32)fn_800DC48C };
Triple lbl_803ED814 = { 0, -1, (s32)fn_800DBD68 };

void fn_800DC104(Obj803ED770 *arg0) {
s32 fn_800193F8();
void *fn_800DCE94(void *,s32);
void fn_8001595C(void *);
void fn_80011EB8(s32);
s32 fn_8000F1B8();
M2C_UNK fn_800160A8(s32);

extern Triple lbl_803ED808;
extern Triple lbl_803ED814;
struct St { u8 pad[0x34]; Triple pos; u8 pad2[0x4C-0x40]; s32 state; };
void *p;
switch(arg0->f4C) {
case 0:
fn_800193F8();
if(!arg0->f78) {
p=fn_8001787C(0x80);
if(p) p=fn_8000A7C0(p,arg0,0,lbl_803BA620,lbl_803BA620+13,2);
arg0->f78=p;
}
arg0->f4C++; break;
case 1:
if(((Obj803ED8F8 *)arg0->f78)->f4&0x20000000) arg0->f4C++;
break;
case 2:
if(!arg0->f74) arg0->f74=fn_80011DF4(28,0,1,0);
arg0->f4C++; break;
case 3:
if(fn_80011F10(arg0->f74)) arg0->f4C++;
break;
case 4:
arg0->f7C=fn_8000B214(((s32)arg0->f78),0);
arg0->f44=130.0f;
if(!arg0->f5C) {
p=fn_8001787C(0x7C);
if(p) p=fn_800DCE94(p,(s32)arg0);
arg0->f5C=p;
}
arg0->f4C++; break;
case 5:
fn_80011EB8(arg0->f74);
arg0->f44=110.0f;
arg0->f4C++; break;
case 6:
fn_800DB764();
arg0->f40=0;
arg0->f44=1800.0f;
arg0->f4C++; break;
case 7:
if(fn_8000F1B8() && (arg0->f70->f50&0x82000)) {
fn_800160A8(1010);
((void (*)(void))fn_8001595C)();
((struct St*)arg0)->pos=lbl_803C9750;
((struct St*)arg0)->state=0;
break;
}
if((arg0->f70->f50&0x41000) || (arg0->f70->f50&0x100010)) {
fn_800D8980(40001,0,0);
fn_80011F34(arg0->f74,0.0f,1.5f);
fn_8001B480((void *)arg0->f7C, (long)10, (long)1, (long)2);
((VEntry*)arg0->f7C)->v01(10);
arg0->f40=1;
arg0->f44=15.0f;
((Vfn_800DB784_arg0 *)arg0)->f34=lbl_803ED808;
arg0->f4C=0;
break;
}
if(arg0->f44<=0.0f) arg0->f4C++;
break;
case 8:
fn_8001B480((void *)arg0->f7C, (long)11, (long)1, (long)1);
fn_80011F34(arg0->f74,0.0f,2.0f);
arg0->f40=1;
arg0->f44=60.0f;
arg0->f4C++; break;
case 9:
p=arg0->f78;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->f78=0;
}
p=arg0->f5C;
if(p) {
((Obj803DFE00V*)p)->m800074F8();
arg0->f5C=0;
}
fn_80011E6C(((void*)arg0->f74));
arg0->f74=0;
((Vfn_800DB784_arg0 *)arg0)->f34=lbl_803ED814;
arg0->f4C=0;
break;
}
}

void fn_800DC48C(Obj803ED770 *arg0) {
void *fn_800DCE94(void *,s32);
void fn_8001595C(void *);

s32 state=arg0->f4C;
void *p;
Triple *data;
switch(state) {
case 0:
fn_80011E6C(((void*)arg0->f74));
arg0->f74=0;
arg0->f4C++; break;
case 1:
if(!arg0->f5C) {
p=fn_8001787C(0x7C);
if(p) p=fn_800DCE94(p,(s32)arg0);
arg0->f5C=p;
}
arg0->f4C++; break;
case 2:
if(((Obj803ED8F8 *)arg0->f5C)->f4&0x20000000) arg0->f4C=state+1;
break;
case 3:
((Obj803ED8F8 *)arg0->f5C)->f4|=0x10000000;
arg0->f44=30.0f;
arg0->f4C++; break;
case 4:
p=arg0->f78;
if(p) {
((Obj803DFE00V *)p)->m800074F8();
arg0->f78=0;
}
arg0->f4C++; break;
case 5:
p=arg0->f5C;
if(!(((Obj803ED8F8 *)p)->f4&0x80000000)) {
fn_8001595C(p);
data=(Triple *)&lbl_803C9750;
arg0->f40=1;
((Vfn_800DB784_arg0 *)arg0)->f34 = *(Triple *)data;
arg0->f4C=0;
} break;
}
}

s32 fn_800193F8();
void fn_800E22A0(void);
void *fn_800E0908(void *,s32);

void fn_800DC5FC(Obj803ED734 *arg0) {

extern Triple lbl_803ED848;
extern s32 lbl_8056F4B8;
void *p;
switch(arg0->f4C) {
case 0:
fn_800E22A0();
if(((Obj803DFE00V*)arg0->f60)) {
((Obj803DFE00V*)arg0->f60)->m800074F8();
arg0->f60=0;
}
p=fn_8001787C(0x6C);
if(p) p=fn_800E0908(p,(s32)arg0);
arg0->f60=p;
fn_8001941C(0);
arg0->f4C++;
break;
case 1:
p=arg0->f60;
if((bool)(((Obj803EDC10 *)p)->f4&0x20000000)) {
((volatile Obj803EDC10 *)p)->f4|=0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4C++;
}
break;
case 2:
if(!arg0->f8C) {
arg0->f88-=1.0f;
if(arg0->f88<=0.0f) {
arg0->f8C=1;
fn_8001941C(1);
}
}
if(!(((Obj803EDC10 *)arg0->f60)->f4&0x80000000)) {
fn_800193F8();
arg0->f4C++;
}
break;
case 3:
lbl_8056F4B8=0;
((Vfn_800DB784_arg0 *)arg0)->f34=lbl_803ED848;
arg0->f4C=0;
if(((Obj803DFE00V*)arg0->f60)) {
((Obj803DFE00V*)arg0->f60)->m800074F8();
arg0->f60=0;
}
break;
}
}

void fn_800DC788(void *arg0) {
 void *state,*child; u32 mode;
 switch(((Obj803ED728 *)arg0)->f50) {
 case 0:
 if(!((Obj803ED728 *)arg0)->f84) return;
 state=((Obj803ED728 *)arg0)->f80;
 ((S800DC998_f80 *)state)->f4|=0x10000000;
 ((Obj803ED728 *)arg0)->f50++;
 case 1:
 state=((Obj803ED728 *)arg0)->f80;
 mode=((S800DC998_f80 *)state)->f3C;
 if(mode==1 && ((S800DC998_f80 *)state)->f40==0) {
 child=((Obj803ED728 *)arg0)->f54; if(child) ((S800DC998_f54 *)child)->f18|=0x0EF08000;
 child=((Obj803ED728 *)arg0)->f58; if(child) ((S800DC998_f54 *)child)->f18|=0x0EF08000;
 child=((Obj803ED728 *)arg0)->f78; if(child) ((S800DC998_f54 *)child)->f18|=0x0EF08000;
 child=((Obj803ED728 *)arg0)->f5C; if(child) ((S800DC998_f54 *)child)->f18|=0x0EF08000;
 child=((Obj803ED728 *)arg0)->f64; if(child) ((S800DC998_f54 *)child)->f18|=0x0EF08000;
 child=((Obj803ED728 *)arg0)->f68; if(child) ((S800DC998_f54 *)child)->f18|=0x0EF08000;
 ((S800DC998_f70 *)((Obj803ED728 *)arg0)->f70)->f40=0;
 ((S800DC998_f80 *)((Obj803ED728 *)arg0)->f80)->f40=1;
 } else if(mode==0 && ((u32)((S800DC998_f80 *)state)->f40)==1) {
 child=((Obj803ED728 *)arg0)->f54; if(child) ((S800DC998_f54 *)child)->f18&=~0x0EF08000;
 child=((Obj803ED728 *)arg0)->f58; if(child) ((S800DC998_f54 *)child)->f18&=~0x0EF08000;
 child=((Obj803ED728 *)arg0)->f78; if(child) ((S800DC998_f54 *)child)->f18&=~0x0EF08000;
 child=((Obj803ED728 *)arg0)->f5C; if(child) ((S800DC998_f54 *)child)->f18&=~0x0EF08000;
 child=((Obj803ED728 *)arg0)->f64; if(child) ((S800DC998_f54 *)child)->f18&=~0x0EF08000;
 child=((Obj803ED728 *)arg0)->f68; if(child) ((S800DC998_f54 *)child)->f18&=~0x0EF08000;
 ((S800DC998_f70 *)((Obj803ED728 *)arg0)->f70)->f40=1;
 ((S800DC998_f80 *)((Obj803ED728 *)arg0)->f80)->f40=0;
 }
 }
}

void fn_800DC998(S800DC998 *arg0) {
    M2C_UNK fn_800D7EF0(void *, void *, f32);
    M2C_UNK fn_800D7F0C(void *);
    void fn_800DC788(void *);
    extern M2C_UNK lbl_8043B210[24];

    if (((S800DC998_f80 *)arg0->f80)->f40 == 0) {
        fn_800D7EF0(arg0, lbl_8043B210, (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
        fn_800D7F0C(arg0);
    }
    fn_800DC788(arg0);
}

Triple lbl_803ED848 = { 0, -1, (s32)fn_800DBBF0 };
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_8000C40C();
extern void fn_803ABC74();
extern void fn_8000C3FC();
extern void fn_803ABC7C();
u32 lbl_803ED858[14] __attribute__((aligned(8))) = { 0x0, 0x0, (u32)fn_800DB9CC, (u32)fn_800C9FE4, (u32)fn_803ABC64, (u32)fn_800DC998, (u32)fn_803ABC6C, (u32)fn_8000C40C, (u32)fn_803ABC74, (u32)fn_8000C3FC, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88, (u32)fn_800074F8 };

void * fn_800DCE94(void *arg0, s32 arg1);

void * fn_800DF564(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * fn_800E15CC(void *arg0, s32 arg1, s32 arg2);

/* .rodata 803BA620-803BA640 */
extern const char lbl_803BA620[32] = "def+IF/TITLE\0maintitle.dia";

s32 lbl_8056FEE0 = 0;

s32 lbl_8044AE00[4] = {0};

s32 lbl_8056F4B8 = 1;

} /* extern "C" */
