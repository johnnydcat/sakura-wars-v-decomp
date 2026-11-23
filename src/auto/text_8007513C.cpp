/* Functions from 0x8007513C to 0x80076490, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* S80076298: first parameter of fn_80076298 */
#define S80076298_MEMBERS \
    s32 f0; \
    struct T_fn_800762B4_child *f4; \
    s32 f8; \
    s32 fC; \
    void *f10;
typedef struct S80076298 { S80076298_MEMBERS } S80076298;
/* Obj803E84A0_f98: object behind PushIntArg75:str, PushStringArg75:str, fn_80075208:p, fn_80075374:p (+14 more) (inferred from its accesses, s51) */
/* Obj803EC450Ex: Obj803EC450 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803EC450Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    void *f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C; \
    s32 f80; \
    u32 f84; \
    u32 f88; \
    u32 f8C; \
    u32 f90; \
    s32 f94; \
    s32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    s32 fCC; \
    s32 fD0; \
    s32 fD4; \
    s32 fD8; \
    s32 fDC; \
    s32 fE0; \
    s32 fE4; \
    s32 fE8; \
    s32 fEC; \
    u32 fF0; \
    s32 fF4; \
    s32 fF8; \
    void *fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x10]; \
    u16 f11C; \
    u8 p11E[0x6]; \
    s32 f124;
typedef struct Obj803EC450Ex { Obj803EC450Ex_MEMBERS } Obj803EC450Ex;
#define Obj803E84A0_f98_MEMBERS \
    struct Obj803EC450Ex *f0; \
    struct T_fn_800762B4_child *f4; \
    s32 f8; \
    Obj803E84A0_f98 *fC; \
    Obj803E84A0_f98 *f10;
typedef struct Obj803E84A0_f98 { Obj803E84A0_f98_MEMBERS } Obj803E84A0_f98;
/* TPushStringArg75_q: object behind PushIntArg75:q, PushStringArg75:q (inferred from its accesses, s51) */
#define TPushStringArg75_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    Obj803E84A0_f98 *f8; \
    s32 fC; \
    s32 f10;
typedef struct TPushStringArg75_q { TPushStringArg75_q_MEMBERS } TPushStringArg75_q;
/* S800762B4: first parameter of fn_800762B4 */
#define S800762B4_MEMBERS \
    u8 p0[0x4]; \
    Obj803DFE00V *f4; \
    Obj803E84A0_f98 *f8; \
    s32 fC; \
    S800762B4 *f10;
typedef struct S800762B4 { S800762B4_MEMBERS } S800762B4;
/* S80076350: first parameter of fn_80076350 */
#define S80076350_MEMBERS \
    struct S80076350_f0 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct S80076350 { S80076350_MEMBERS } S80076350;
#include "cls/Obj803EC450.h"
#include "cls/Obj80409D10.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8007523C_sub T_fn_8007523C_sub;
typedef struct T_fn_8007523C_mgr T_fn_8007523C_mgr;
typedef struct T_fn_800762B4_child T_fn_800762B4_child;
#define T_fn_8007523C_sub_MEMBERS \
    u8 p0[0xC0]; \
    s32 fC0;
struct T_fn_8007523C_sub { T_fn_8007523C_sub_MEMBERS };
#define T_fn_8007523C_mgr_MEMBERS \
    u8 p0[0x3D4]; \
    s32 f3D4;
struct T_fn_8007523C_mgr { T_fn_8007523C_mgr_MEMBERS };
#define T_fn_800762B4_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_800762B4_child { T_fn_800762B4_child_MEMBERS };
void *fn_803AF448(void *);
void fn_8037D0E8(void *,s32);
s32 fn_803ACD98(s32 *,s32,s32,s32);
s32 strlen(s32);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_800763E4.c) ---- */
typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;
extern void *lbl_803E83F8[0x19];
extern u8 lbl_803E845C[0x1C];
extern u8 lbl_803E8478[0xC];
extern u8 lbl_803E8484[0x1C];
extern void *lbl_803E84A0[0x10];

static inline void PushIntArg75(void *list,s32 value) {
TPushStringArg75_q *q=(TPushStringArg75_q *)fn_803AF448(list);
Obj803E84A0_f98 *str;
q->f4=0;q->f10=0;q->fC=value;
str=q->f8;
if(str && --str->f8==0)fn_8037D0E8(str,0);
q->f8=(Obj803E84A0_f98 *)NULL;
}
static inline void *PushStringArg75(void *list,s8 *name) {
TPushStringArg75_q *q = (TPushStringArg75_q *)fn_803AF448(list);
Obj803E84A0_f98 *str;
s32 len;
q->f4=1;q->f10=2;
str=q->f8;
if(str && --str->f8==0)fn_8037D0E8(str,0);
if(name && *name){
len=strlen((s32)name);
if(!name || len<=0)str=(Obj803E84A0_f98 *)NULL;
else str=(Obj803E84A0_f98 *)fn_803ACD98((s32 *)&q->f8,(s32)name,len,0);
q->f8=str;
}else q->f8=(Obj803E84A0_f98 *)NULL;
return q;
}
typedef union { u64 v; struct { s32 hi, lo; } i; } ScriptWord75;
extern u8 lbl_803E8478[12];
extern u8 lbl_8056F028[8];
extern u8 lbl_8056F030[6];

struct Obj4Base {
    u8 pad[0x4];
};
struct Obj4 : Obj4Base {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void set(s32, s32);
};
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800179FC(void *, M2C_UNK *, ...);
void *fn_80075F80(Obj803E84A0 *, u32);
void *fn_80076368(void *, s32);

void *fn_8007513C(Obj803E84A0 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_800755C4(Obj803E84A0 *);

    fn_80093C3C(arg0, arg1, 0x11F);
    arg0->f10 = lbl_803E84A0;
    fn_8009518C(arg0, lbl_803E83F8);
    arg0->f9C = 1;
    fn_800755C4(arg0);
    return arg0;
}

void *fn_8007519C(Obj803E84A0 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800755D4(Obj803E84A0 *arg0);

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E84A0;
        ((void (*)(void *, void *))fn_800755D4)(arg0, lbl_803E84A0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80075208(Obj803E84A0 *arg0, s32 arg1) {
    Obj803E84A0_f98 *p;

    p = arg0->f98;
    while (p != NULL) {
        if (((s32)p->f0) == arg1) {
            p->fC = (Obj803E84A0_f98 *)(((s32)p->fC) - 1);
            return;
        }
        p = p->f10;
    }
}

typedef struct S80076350_f0 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    s32 fF0;
} S80076350_f0;
s32 fn_8007523C(Obj803E84A0 *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, s32 arg5) {
    void *fn_80075F44(Obj803E84A0 *, s32);
    void *fn_8000D760(s32);
    void *fn_80076350(S80076350 *);
    void *fn_800AEC00(s32, s32, M2C_UNK);
    void *fn_80095D1C(s32);
    void *fn_8007F8AC(void *, u32);
    M2C_UNK fn_800B6BC4(void *, s32);
    S80076298 *found;
    S80076350 *obj;
    T_fn_8007523C_mgr *mgr;
    T_fn_8007523C_sub *sub;

    found = (S80076298 *)fn_80075F44(arg0, arg1);
    if (found == NULL) {
        fn_800179FC(arg0, (s32 *)lbl_803E845C, arg1);
        return 0;
    }
    obj = (S80076350 *)fn_8000D760(0x10);
    if (obj != NULL) {
        obj = (S80076350 *)fn_80076350(obj);
    }
    obj->f0 = (S80076350_f0 *)fn_800AEC00(((s32)found->f4), arg2, 0);
    obj->f0->fE8 = (arg4 << 13) | (arg5 << 7) | 2;
    obj->f0->fF0 |= 0x1000;
    mgr = (T_fn_8007523C_mgr *)fn_80095D1C(0x105);
    sub = 0;
    if (arg3 != 0) {
        sub = (T_fn_8007523C_sub *)fn_8007F8AC(mgr, arg3);
    }
    if (sub != NULL) {
        fn_800B6BC4(obj->f0, sub->fC0);
        obj->f8 = arg3;
    } else {
        fn_800B6BC4(obj->f0, mgr->f3D4);
        obj->f8 = 0;
    }
    obj->f4 = arg0->f9C;
    arg0->f9C = arg0->f9C + 1;
    obj->fC = found->f8;
    found->f8 = (s32)obj;
    return obj->f4;
}

typedef struct V_fn_80075374_temp_r3 {
    u8 p0[0x120];
    void* f120;
} V_fn_80075374_temp_r3;
void fn_80075374(Obj803E84A0 *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void **temp_r3;
    void *p;

    temp_r3 = (void **)fn_80075F80(arg0, arg1);
    if (temp_r3 == NULL) {
        fn_800179FC(arg0, (s32 *)lbl_803E845C, arg1);
        return;
    }
    p = ((V_fn_80075374_temp_r3 *)(*temp_r3))->f120;
    if (p != NULL) {
        fn_8001B480(p, arg2, arg3, arg4);
    }
}

typedef struct V_fn_800753F4_temp_r3 {
    u8 p0[0x120];
    Obj4* f120;
} V_fn_800753F4_temp_r3;
void fn_800753F4(Obj803E84A0 *arg0, u32 arg1, s32 arg2) {
    void **temp_r3;
    Obj4 *p;

    temp_r3 = (void **)fn_80075F80(arg0, arg1);
    if (temp_r3 == NULL) {
        fn_800179FC(arg0, (s32 *)lbl_803E845C, arg1);
        return;
    }
    p = ((V_fn_800753F4_temp_r3 *)(*temp_r3))->f120;
    if (p != NULL) {
        p->set(arg2, 1);
    }
}

void fn_80075484(u8 *arg0, u32 arg1) {
    u8 *group;
    u8 *cur;
    u8 *prev;

    for (group = *(u8 **)(arg0 + 0x98); group != NULL; group = *(u8 **)(group + 0x10)) {
        prev = (u8 *)NULL;
        for (cur = *(u8 **)(group + 8); cur != NULL; cur = *(u8 **)(cur + 0xC)) {
            if (*(u32 *)(cur + 4) == arg1) {
                if (prev == NULL) {
                    *(u32 *)(group + 8) = *(u32 *)(cur + 0xC);
                } else {
                    *(u32 *)(prev + 0xC) = *(u32 *)(cur + 0xC);
                }
                fn_80076368(cur, 1);
                return;
            }
            prev = cur;
        }
    }
}

void fn_800754E8(Obj803E84A0 *arg0) {
    M2C_UNK fn_800762B4(S800762B4 *, s32);
    S800762B4 *e;
    S800762B4 *prev;
    Obj803E84A0_f98 *prevItem;
    Obj803E84A0_f98 *item;
    Obj803E84A0_f98 *next;
    S800762B4 *next2;

    prev = (S800762B4 *)NULL;
    e = (S800762B4 *)arg0->f98;
    while (e != NULL) {
        item = e->f8;
        prevItem = (Obj803E84A0_f98 *)NULL;
        while (item != NULL) {
            if (!(item->f0->f11C & 0x8000)) {
                next = item->fC;
                if (prevItem == NULL) {
                    e->f8 = next;
                } else {
                    prevItem->fC = next;
                }
                fn_80076368(item, 1);
                item = next;
            } else {
                prevItem = item;
                item = item->fC;
            }
        }
        if (e->fC == 0 && e->f8 == NULL) {
            next2 = e->f10;
            if (prev == NULL) {
                arg0->f98 = (Obj803E84A0_f98 *)next2;
            } else {
                prev->f10 = next2;
            }
            fn_800762B4(e, 1);
            e = next2;
        } else {
            prev = e;
            e = e->f10;
        }
    }
}

void fn_800755C4(Obj803E84A0 *arg0) {
    arg0->f98 = 0;
    arg0->f94 = 0;
}

void fn_800755D4(Obj803E84A0 *arg0) {
    M2C_UNK fn_800762B4(S800762B4 *, s32);
    S800762B4 *p;
    S800762B4 *next;

    for (p = (S800762B4 *)arg0->f98; p != NULL; p = next) {
        next = p->f10;
        fn_800762B4(p, 1);
    }
    if (arg0->f94 != NULL) {
        fn_800762B4((S800762B4 *)(arg0->f94), 1);
        arg0->f94 = NULL;
    }
}

void fn_80075644(Obj803E84A0 *arg0,void *arg1,u8 *arg2){
 void fn_80090B48(void*,void*);
 s8 *grpName,*itmName;
 u8 *root;
 Obj803E84A0_f98 *g;
 u8 *grp;
 Obj803E84A0_f98 *it;
 u8 *itm;
 root=(u8 *)PushStringArg75(arg1,(s8*)arg2);
 PushIntArg75(root,arg0->f9C);
 g=arg0->f98;
 if(g){
  grpName=(s8*)lbl_803E8478;
  while(g){
   grp=(u8 *)PushStringArg75(root,grpName);
   PushIntArg75(grp,((s32)g->f0));
   PushIntArg75(grp,((s32)g->fC));
   it=(Obj803E84A0_f98 *)g->f8;
   if(it){
    itmName=(s8*)lbl_8056F028;
    while(it){
     itm=(u8 *)PushStringArg75(grp,itmName);
     PushIntArg75(itm,((s32)it->f4));
     PushIntArg75(itm,it->f8);
     PushIntArg75(itm,it->f0->f124);
     PushIntArg75(itm,it->f0->f11C&0x8000);
     PushIntArg75(itm,it->f0->f11C&0x4000);
     PushIntArg75(itm,it->f0->f11C&0x2000);
     fn_80090B48(itm,it->f0);
     it=it->fC;
    }
   }
   g=g->f10;
  }
 }
}

typedef struct V_fn_80075B00_void_node {
    u8 p0[0x11C];
    u16 f11C;
} V_fn_80075B00_void_node;
void fn_80075B00(Obj803E84A0 *arg0) {
void fn_803AD26C(void *); s32 fn_803AD36C(void *);
u64 fn_803AD5E0(void *,s32); u64 fn_803AD394(void *);
u64 fn_803AD6E0(void *,void *,s32); u64 fn_803AD7F8(void *);u64 fn_803AD888(void *,void *);
void fn_80094ED8(void *,s32,s32 *,s32 *);void fn_8009110C(void *,void *);
void fn_8009429C(void *,s32 *);
ScriptWord75 src,x,y,z,w,extra;
ScriptWord75 t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,copy,t23,t24,t25,t26;
s32 a,b,zero;
s32 group,flag1,flag2;
Obj803E84A0_f98 *node; ScriptWord75 *p;
p=((ScriptWord75 *)arg0->f38); src.i.hi=p->i.hi;src.i.lo=p->i.lo;
fn_803AD26C(&x);
switch(arg0->f58) {
case 0:
fn_800755D4(arg0);fn_800755C4(arg0);
t0.v=fn_803AD6E0(&src,lbl_803E8478,0);x=t0;
while(fn_803AD36C(&x)!=0xC0) {
t1.v=fn_803AD5E0(&x,0);y=t1;
t2.v=fn_803AD394(&y);
t3.v=fn_803AD7F8(&y);y=t3;
t4.v=fn_803AD394(&y);b=t4.i.lo;a=t2.i.lo;
fn_80094ED8(arg0,0x11F1000,&a,&b);
t5.v=fn_803AD888(&x,lbl_803E8478);x=t5;
}
arg0->f58++;break;
case 1:
t6.v=fn_803AD6E0(&src,lbl_803E8478,0);x=t6;
while(fn_803AD36C(&x)!=0xC0) {
t7.v=fn_803AD6E0(&x,lbl_8056F028,0);z=t7;
t9.v=fn_803AD5E0(&x,0);t8.v=fn_803AD394(&t9);group=t8.i.lo;
while(fn_803AD36C(&z)!=0xC0) {
t10.v=fn_803AD5E0(&z,0);w=t10;
t11.v=fn_803AD394(&w);
t12.v=fn_803AD7F8(&w);w=t12;
t13.v=fn_803AD394(&w);
t14.v=fn_803AD7F8(&w);w=t14;
t15.v=fn_803AD394(&w);
t16.v=fn_803AD7F8(&w);w=t16;
t17.v=fn_803AD394(&w);
t18.v=fn_803AD7F8(&w);w=t18;
t19.v=fn_803AD394(&w);flag1=t19.i.lo;
t20.v=fn_803AD7F8(&w);w=t20;
t21.v=fn_803AD394(&w);flag2=t21.i.lo;
node=(Obj803E84A0_f98 *)fn_80075F80(arg0,fn_8007523C(arg0,group,t15.i.lo,t13.i.lo,5,8));
node->f4=(T_fn_800762B4_child *)t11.i.lo;
if(t17.i.lo) ((V_fn_80075B00_void_node *)(*(void **)node))->f11C|=0x8000;
else ((V_fn_80075B00_void_node *)(*(void **)node))->f11C&=0x7FFF;
if(flag1) ((V_fn_80075B00_void_node *)(*(void **)node))->f11C|=0x4000;
else ((V_fn_80075B00_void_node *)(*(void **)node))->f11C&=0xBFFF;
if(flag2) ((V_fn_80075B00_void_node *)(*(void **)node))->f11C|=0x2000;
else ((V_fn_80075B00_void_node *)(*(void **)node))->f11C&=0xDFFF;
t22.v=fn_803AD6E0(&z,lbl_8056F030,0);extra.i.hi=t22.i.hi;extra.i.lo=t22.i.lo;copy=extra;
fn_8009110C(&copy,*(void **)node);
t23.v=fn_803AD888(&z,lbl_8056F028);z=t23;
}
t24.v=fn_803AD888(&x,lbl_803E8478);x=t24;
}
t25.v=fn_803AD5E0(&src,0);x=t25;
t26.v=fn_803AD394(&x);arg0->f9C=t26.i.lo;
zero=0;fn_8009429C(arg0,&zero);break;
}
}

void *fn_80075F44(Obj803E84A0 *arg0, s32 arg1) {
    Obj803E84A0_f98 *p;

    p = arg0->f98;
    while (p != NULL) {
        if (((s32)p->f0) == arg1) {
            if (p->f4->f4 & 0x80000000) {
                return NULL;
            }
            return p;
        }
        p = p->f10;
    }
    return p;
}

void *fn_80075F80(Obj803E84A0 *arg0, u32 arg1) {
    Obj803E84A0_f98 *outer;
    Obj803E84A0_f98 *inner;

    outer = arg0->f98;
    while (outer != NULL) {
        inner = (Obj803E84A0_f98 *)outer->f8;
        while (inner != NULL) {
            if (((u32)inner->f4) == arg1) {
                return inner;
            }
            inner = inner->fC;
        }
        outer = outer->f10;
    }
    return NULL;
}

void fn_80075FBC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80075FE8(Obj803E84A0 *arg0) {
    void fn_800755D4(Obj803E84A0 *arg0);
    void fn_800755C4(Obj803E84A0 *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800755D4(arg0);
    fn_800755C4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

typedef struct V_fn_80076030_arg0_f94 {
    u8 p0[0x4];
    void* f4;
    s32 f8;
    s32 fC;
    void* f10;
} V_fn_80076030_arg0_f94;
void fn_80076030(Obj803E84A0 *arg0) {
void *fn_8000D760(s32);
void *fn_8001787C(s32);
void *fn_80076298(S80076298 *);
M2C_UNK fn_800762B4(S800762B4 *,s32);
void fn_8008EE00(void **,s32,...);
void fn_8008F074(void **,s32);
void fn_8009429C(void *,s32 *);
void *fn_800AE494(void *,void *,void *,void *,s32);
void fn_8037D0E8(void *,s32);
extern void *lbl_8056FC10;
s32 sp18;
void *sp14;
void *sp10;
s32 spC;
s32 sp8;
S80076298 *p;
s32 flags;
s32 a,b;
void *obj,*str,*str2;
switch(arg0->f58) {
case 0:
if(arg0->f34<2) arg0->f3C=0;
p=(S80076298 *)fn_80075F44(arg0,arg0->f38);
arg0->f94=p;
if(p) {
p->fC++;
arg0->f94=0;
sp18=1; fn_8009429C(arg0,&sp18); return;
}
p=(S80076298 *)fn_8000D760(0x14);
if(p) p=(S80076298 *)fn_80076298(p);
arg0->f94=p;
a=0;b=0;
p->f0=arg0->f38;
obj=fn_8001787C(0x164);
if(obj) {
fn_8008EE00(&sp14,8,arg0->f38); a=1;
if(sp14) str=(u8 *)sp14+12; else str=lbl_8056FC10;
fn_8008F074(&sp10,8); b=1;
if(sp10) str2=(u8 *)sp10+12; else str2=lbl_8056FC10;
obj=fn_800AE494(obj,arg0,str2,str,1);
}
((V_fn_80076030_arg0_f94 *)arg0->f94)->f4=obj;
if(b) { p=(S80076298 *)sp10; if(p && --p->f8==0) fn_8037D0E8(p,0); }
if(a) { p=(S80076298 *)sp14; if(p && --p->f8==0) fn_8037D0E8(p,0); }
((V_fn_80076030_arg0_f94 *)arg0->f94)->f8=0;
((V_fn_80076030_arg0_f94 *)arg0->f94)->fC=arg0->f3C;
((V_fn_80076030_arg0_f94 *)arg0->f94)->f10=0;
arg0->f58++;
case 1:
p=(S80076298 *)arg0->f94;
flags=((s32)p->f4->f4);
if(flags&0x80000000) return;
if((flags&0x40000000) || !(flags&0x20000000)) {
fn_800179FC(arg0, (s32 *)lbl_803E8484, p->f0);
spC=0;fn_8009429C(arg0,&spC);
p=(S80076298 *)arg0->f94;
if(p) {fn_800762B4((S800762B4 *)p, 1);arg0->f94=0;return;}
} else {
p->f10=arg0->f98;
arg0->f98=(Obj803E84A0_f98 *)arg0->f94;
arg0->f94=0;
sp8=1;fn_8009429C(arg0,&sp8);
}
break;
}
}

void *fn_80076298(S80076298 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    return arg0;
}

M2C_UNK fn_800762B4(S800762B4 *arg0, s32 arg1) {
    Obj803DFE00V *child;
    Obj803E84A0_f98 *p;
    Obj803E84A0_f98 *next;

    if (arg0 != NULL) {
        child = arg0->f4;
        if (child != NULL) {
            child->m800074F8();
            arg0->f4 = 0;
        }
        p = arg0->f8;
        while (p != NULL) {
            next = p->fC;
            fn_80076368(p, 1);
            p = next;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK)arg0;
}

void *fn_80076350(S80076350 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    return arg0;
}

void *fn_80076368(void *arg0, s32 arg1) {
    s32 temp_cr0_eq;
    Obj803DFE00V *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = *(Obj803DFE00V **)arg0;
        temp_cr0_eq = temp_r3 == NULL;
        if (temp_cr0_eq == 0) {
            delete temp_r3;
            *(void **)arg0 = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

/* ---- the file's data and static initialiser (merged from auto/text_800763E4.c) ---- */
extern u8 lbl_8056F000[];
extern u8 lbl_8056F008[];
extern u8 lbl_8056F010[];
extern u8 lbl_8056F018[];
extern u8 lbl_8056F020[];
extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803E83F8[0x19] = { (void *)0x00000001, (void *)&lbl_8056F000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x011F1000, (void *)&lbl_8056F010, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_8056F018, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
u8 lbl_803E845C[28] = "Effect: No.%d Not Loaded\0\0\0";
u8 lbl_803E8478[12] = "EffResInfo\0";
u8 lbl_803E8484[28] = "Effect %d Read Error\0\0\0\0\0\0\0";
void *lbl_803E84A0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8007519C, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800754E8, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_80075644, (void *)fn_80093DC0 };
static S3 lbl_803E84E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075FBC };
static S3 lbl_803E84EC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075FE8 };
static S3 lbl_803E84F8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80076030 };
static S3 lbl_803E8504 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075B00 };
void fn_800763E4(void) {
    extern const Pmf lbl_803C9750;

    *(S3 *)(((u8 *)lbl_803E83F8) + 8) = lbl_803E84E0;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x1C) = lbl_803E84EC;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x30) = lbl_803E84F8;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x44) = lbl_803E8504;
    *(Pmf *)(((u8 *)lbl_803E83F8) + 0x58) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B309C)(void) = (void (*)(void))fn_800763E4;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F000[6] = "start";
u8 lbl_8056F008[5] = "stop";
u8 lbl_8056F010[5] = "load";
u8 lbl_8056F018[8] = "loadhsl";
u8 lbl_8056F020[8] = "\0\0\0\0\0\0\0";
u8 lbl_8056F028[8] = "EffInfo";
u8 lbl_8056F030[6] = "Parts";

} /* extern "C" */
