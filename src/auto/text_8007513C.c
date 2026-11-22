/* Functions from 0x8007513C to 0x800763E4, found by decomp-toolkit. */
#include "common.h"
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
u8 *q=fn_803AF448(list);
void *str;
M2C_FIELD(q,s32*,4)=0;M2C_FIELD(q,s32*,0x10)=0;M2C_FIELD(q,s32*,12)=value;
str=M2C_FIELD(q,void**,8);
if(str && --M2C_FIELD(str,s32*,8)==0)fn_8037D0E8(str,0);
M2C_FIELD(q,void**,8)=NULL;
}
static inline void *PushStringArg75(void *list,s8 *name) {
u8 *q=fn_803AF448(list);
void *str;
s32 len;
M2C_FIELD(q,s32*,4)=1;M2C_FIELD(q,s32*,0x10)=2;
str=M2C_FIELD(q,void**,8);
if(str && --M2C_FIELD(str,s32*,8)==0)fn_8037D0E8(str,0);
if(name && *name){
len=strlen((s32)name);
if(!name || len<=0)str=NULL;
else str=(void*)fn_803ACD98((s32*)(q+8),(s32)name,len,0);
M2C_FIELD(q,void**,8)=str;
}else M2C_FIELD(q,void**,8)=NULL;
return q;
}
typedef union { u64 v; struct { s32 hi, lo; } i; } ScriptWord75;
extern u8 lbl_803E8478[12], lbl_8056F028[8], lbl_8056F030[6];
#pragma function_align 4

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
struct Obj4Base {
    u8 pad[0x4];
};
struct Obj4 : Obj4Base {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void set(s32, s32);
};
extern "C" M2C_UNK fn_8000D810(void *);
extern "C" M2C_UNK fn_800179FC(void *, M2C_UNK *, ...);
extern "C" void *fn_80075F80(void *, u32);
extern "C" void *fn_80076368(void *, s32);
#pragma cplusplus reset

void *fn_8007513C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_800755C4(void *);

    fn_80093C3C(arg0, arg1, 0x11F);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E84A0;
    fn_8009518C(arg0, lbl_803E83F8);
    M2C_FIELD(arg0, s32 *, 0x9C) = 1;
    fn_800755C4(arg0);
    return arg0;
}

void *fn_8007519C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800755D4();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E84A0;
        fn_800755D4(arg0, lbl_803E84A0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80075208(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x98);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0) == arg1) {
            M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(p, s32 *, 0xC) - 1;
            return;
        }
        p = M2C_FIELD(p, void **, 0x10);
    }
}

#pragma use_lmw_stmw on
s32 fn_8007523C(void *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, s32 arg5) {
    void *fn_80075F44(void *, s32);
    void *fn_8000D760(s32);
    void *fn_80076350(void *);
    void *fn_800AEC00(s32, s32, M2C_UNK);
    void *fn_80095D1C(s32);
    void *fn_8007F8AC(void *, u32);
    M2C_UNK fn_800B6BC4(void *, s32);
    void *found;
    void *obj;
    void *mgr;
    void *sub;

    found = fn_80075F44(arg0, arg1);
    if (found == NULL) {
        fn_800179FC(arg0, (void *)lbl_803E845C, arg1);
        return 0;
    }
    obj = fn_8000D760(0x10);
    if (obj != NULL) {
        obj = fn_80076350(obj);
    }
    M2C_FIELD(obj, void **, 0) = fn_800AEC00(M2C_FIELD(found, s32 *, 4), arg2, 0);
    M2C_FIELD(M2C_FIELD(obj, void **, 0), s32 *, 0xE8) = (arg4 << 13) | (arg5 << 7) | 2;
    M2C_FIELD(M2C_FIELD(obj, void **, 0), s32 *, 0xF0) |= 0x1000;
    mgr = fn_80095D1C(0x105);
    sub = NULL;
    if (arg3 != 0) {
        sub = fn_8007F8AC(mgr, arg3);
    }
    if (sub != NULL) {
        fn_800B6BC4(M2C_FIELD(obj, void **, 0), M2C_FIELD(sub, s32 *, 0xC0));
        M2C_FIELD(obj, s32 *, 8) = arg3;
    } else {
        fn_800B6BC4(M2C_FIELD(obj, void **, 0), M2C_FIELD(mgr, s32 *, 0x3D4));
        M2C_FIELD(obj, s32 *, 8) = 0;
    }
    M2C_FIELD(obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0x9C);
    M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0x9C) + 1;
    M2C_FIELD(obj, s32 *, 0xC) = M2C_FIELD(found, s32 *, 8);
    M2C_FIELD(found, s32 *, 8) = (s32)obj;
    return M2C_FIELD(obj, s32 *, 4);
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_80075374(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void **temp_r3;
    void *p;

    temp_r3 = fn_80075F80(arg0, arg1);
    if (temp_r3 == NULL) {
        fn_800179FC(arg0, (void *)lbl_803E845C, arg1);
        return;
    }
    p = M2C_FIELD(*temp_r3, void **, 0x120);
    if (p != NULL) {
        fn_8001B480(p, arg2, arg3, arg4);
    }
}
#pragma use_lmw_stmw reset

#pragma cplusplus on
extern "C" void fn_800753F4(void *arg0, u32 arg1, s32 arg2) {
    void **temp_r3;
    Obj4 *p;

    temp_r3 = (void **)fn_80075F80(arg0, arg1);
    if (temp_r3 == NULL) {
        fn_800179FC(arg0, (long *)lbl_803E845C, arg1);
        return;
    }
    p = M2C_FIELD(*temp_r3, Obj4 **, 0x120);
    if (p != NULL) {
        p->set(arg2, 1);
    }
}
#pragma cplusplus reset

void *fn_80076368(void *, s32);
#pragma cplusplus on
struct VObj80076368 {
    u8 pad[0x10];
    virtual void destroy(s32);
};
extern "C" M2C_UNK fn_8000D810(void *);
#pragma cplusplus reset
void fn_80075484(u8 *arg0, u32 arg1) {
    u8 *group;
    u8 *cur;
    u8 *prev;

    for (group = *(u8 **)(arg0 + 0x98); group != NULL; group = *(u8 **)(group + 0x10)) {
        prev = NULL;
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

#pragma use_lmw_stmw on
void fn_800754E8(void *arg0) {
    M2C_UNK fn_800762B4(void *, s32);
    void *e;
    void *prev;
    void *prevItem;
    void *item;
    void *next;
    void *next2;

    prev = NULL;
    e = M2C_FIELD(arg0, void **, 0x98);
    while (e != NULL) {
        item = M2C_FIELD(e, void **, 8);
        prevItem = NULL;
        while (item != NULL) {
            if (!(M2C_FIELD(M2C_FIELD(item, void **, 0), u16 *, 0x11C) & 0x8000)) {
                next = M2C_FIELD(item, void **, 0xC);
                if (prevItem == NULL) {
                    M2C_FIELD(e, void **, 8) = next;
                } else {
                    M2C_FIELD(prevItem, void **, 0xC) = next;
                }
                fn_80076368(item, 1);
                item = next;
            } else {
                prevItem = item;
                item = M2C_FIELD(item, void **, 0xC);
            }
        }
        if (M2C_FIELD(e, s32 *, 0xC) == 0 && M2C_FIELD(e, void **, 8) == NULL) {
            next2 = M2C_FIELD(e, void **, 0x10);
            if (prev == NULL) {
                M2C_FIELD(arg0, void **, 0x98) = next2;
            } else {
                M2C_FIELD(prev, void **, 0x10) = next2;
            }
            fn_800762B4(e, 1);
            e = next2;
        } else {
            prev = e;
            e = M2C_FIELD(e, void **, 0x10);
        }
    }
}
#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_800755C4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}

void fn_800755D4(void *arg0) {
    M2C_UNK fn_800762B4(void *, s32);
    void *p;
    void *next;

    for (p = M2C_FIELD(arg0, void **, 0x98); p != NULL; p = next) {
        next = M2C_FIELD(p, void **, 0x10);
        fn_800762B4(p, 1);
    }
    if (M2C_FIELD(arg0, void **, 0x94) != NULL) {
        fn_800762B4(M2C_FIELD(arg0, void **, 0x94), 1);
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma dont_inline off
void fn_80075644(void *arg0,void *arg1,u8 *arg2){
 void fn_80090B48(void*,void*);
 s8 *grpName,*itmName;
 u8 *root;
 void *g;
 u8 *grp;
 void *it;
 u8 *itm;
 root=PushStringArg75(arg1,(s8*)arg2);
 PushIntArg75(root,M2C_FIELD(arg0,s32*,0x9C));
 g=M2C_FIELD(arg0,void**,0x98);
 if(g){
  grpName=(s8*)lbl_803E8478;
  while(g){
   grp=PushStringArg75(root,grpName);
   PushIntArg75(grp,M2C_FIELD(g,s32*,0));
   PushIntArg75(grp,M2C_FIELD(g,s32*,0xC));
   it=M2C_FIELD(g,void**,8);
   if(it){
    itmName=(s8*)lbl_8056F028;
    while(it){
     itm=PushStringArg75(grp,itmName);
     PushIntArg75(itm,M2C_FIELD(it,s32*,4));
     PushIntArg75(itm,M2C_FIELD(it,s32*,8));
     PushIntArg75(itm,M2C_FIELD(M2C_FIELD(it,void**,0),s32*,0x124));
     PushIntArg75(itm,M2C_FIELD(M2C_FIELD(it,void**,0),u16*,0x11C)&0x8000);
     PushIntArg75(itm,M2C_FIELD(M2C_FIELD(it,void**,0),u16*,0x11C)&0x4000);
     PushIntArg75(itm,M2C_FIELD(M2C_FIELD(it,void**,0),u16*,0x11C)&0x2000);
     fn_80090B48(itm,M2C_FIELD(it,void**,0));
     it=M2C_FIELD(it,void**,0xC);
    }
   }
   g=M2C_FIELD(g,void**,0x10);
  }
 }
}
#pragma dont_inline on

#pragma use_lmw_stmw on
#pragma dont_inline on
void fn_80075B00(void *arg0) {
void fn_803AD26C(void *); s32 fn_803AD36C(void *);
u64 fn_803AD5E0(void *,s32); u64 fn_803AD394(void *);
u64 fn_803AD6E0(void *,void *,s32); u64 fn_803AD7F8(void *);u64 fn_803AD888(void *,void *);
void fn_80094ED8(void *,s32,s32 *,s32 *);void fn_8009110C(void *,void *);
void fn_8009429C(void *,s32 *);
ScriptWord75 src,x,y,z,w,extra;
ScriptWord75 t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,copy,t23,t24,t25,t26;
s32 a,b,zero;
s32 group,flag1,flag2;
void *node; ScriptWord75 *p;
p=M2C_FIELD(arg0,ScriptWord75 **,0x38); src.i.hi=p->i.hi;src.i.lo=p->i.lo;
fn_803AD26C(&x);
switch(M2C_FIELD(arg0,s32 *,0x58)) {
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
M2C_FIELD(arg0,s32 *,0x58)++;break;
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
node=fn_80075F80(arg0,fn_8007523C(arg0,group,t15.i.lo,t13.i.lo,5,8));
M2C_FIELD(node,s32 *,4)=t11.i.lo;
if(t17.i.lo) M2C_FIELD(*(void **)node,u16 *,0x11C)|=0x8000;
else M2C_FIELD(*(void **)node,u16 *,0x11C)&=0x7FFF;
if(flag1) M2C_FIELD(*(void **)node,u16 *,0x11C)|=0x4000;
else M2C_FIELD(*(void **)node,u16 *,0x11C)&=0xBFFF;
if(flag2) M2C_FIELD(*(void **)node,u16 *,0x11C)|=0x2000;
else M2C_FIELD(*(void **)node,u16 *,0x11C)&=0xDFFF;
t22.v=fn_803AD6E0(&z,lbl_8056F030,0);extra.i.hi=t22.i.hi;extra.i.lo=t22.i.lo;copy=extra;
fn_8009110C(&copy,*(void **)node);
t23.v=fn_803AD888(&z,lbl_8056F028);z=t23;
}
t24.v=fn_803AD888(&x,lbl_803E8478);x=t24;
}
t25.v=fn_803AD5E0(&src,0);x=t25;
t26.v=fn_803AD394(&x);M2C_FIELD(arg0,s32 *,0x9C)=t26.i.lo;
zero=0;fn_8009429C(arg0,&zero);break;
}
}
#pragma use_lmw_stmw reset
#pragma dont_inline reset

void *fn_80075F44(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x98);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0) == arg1) {
            if (M2C_FIELD(M2C_FIELD(p, void **, 4), u32 *, 4) & 0x80000000) {
                return NULL;
            }
            return p;
        }
        p = M2C_FIELD(p, void **, 0x10);
    }
    return p;
}

void *fn_80075F80(void *arg0, u32 arg1) {
    void *outer;
    void *inner;

    outer = M2C_FIELD(arg0, void **, 0x98);
    while (outer != NULL) {
        inner = M2C_FIELD(outer, void **, 8);
        while (inner != NULL) {
            if (M2C_FIELD(inner, u32 *, 4) == arg1) {
                return inner;
            }
            inner = M2C_FIELD(inner, void **, 0xC);
        }
        outer = M2C_FIELD(outer, void **, 0x10);
    }
    return NULL;
}

#pragma dont_inline off

void fn_80075FBC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80075FE8(void *arg0) {
    void fn_800755D4();
    void fn_800755C4(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800755D4();
    fn_800755C4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma use_lmw_stmw on
void fn_80076030(void *arg0) {
void *fn_8000D760(s32);
void *fn_8001787C(s32);
void *fn_80076298(void *);
M2C_UNK fn_800762B4(void *,s32);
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
void *p;
s32 flags;
s32 a,b;
void *obj,*str,*str2;
switch(M2C_FIELD(arg0,s32 *,0x58)) {
case 0:
if(M2C_FIELD(arg0,s32 *,0x34)<2) M2C_FIELD(arg0,s32 *,0x3C)=0;
p=fn_80075F44(arg0,M2C_FIELD(arg0,s32 *,0x38));
M2C_FIELD(arg0,void **,0x94)=p;
if(p) {
M2C_FIELD(p,s32 *,0xC)++;
M2C_FIELD(arg0,void **,0x94)=0;
sp18=1; fn_8009429C(arg0,&sp18); return;
}
p=fn_8000D760(0x14);
if(p) p=fn_80076298(p);
M2C_FIELD(arg0,void **,0x94)=p;
a=0;b=0;
M2C_FIELD(p,s32 *,0)=M2C_FIELD(arg0,s32 *,0x38);
obj=fn_8001787C(0x164);
if(obj) {
fn_8008EE00(&sp14,8,M2C_FIELD(arg0,s32 *,0x38)); a=1;
if(sp14) str=(u8 *)sp14+12; else str=lbl_8056FC10;
fn_8008F074(&sp10,8); b=1;
if(sp10) str2=(u8 *)sp10+12; else str2=lbl_8056FC10;
obj=fn_800AE494(obj,arg0,str2,str,1);
}
M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,4)=obj;
if(b) { p=sp10; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0); }
if(a) { p=sp14; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0); }
M2C_FIELD(M2C_FIELD(arg0,void **,0x94),s32 *,8)=0;
M2C_FIELD(M2C_FIELD(arg0,void **,0x94),s32 *,12)=M2C_FIELD(arg0,s32 *,0x3C);
M2C_FIELD(M2C_FIELD(arg0,void **,0x94),void **,16)=0;
M2C_FIELD(arg0,s32 *,0x58)++;
case 1:
p=M2C_FIELD(arg0,void **,0x94);
flags=M2C_FIELD(M2C_FIELD(p,void **,4),s32 *,4);
if(flags&0x80000000) return;
if((flags&0x40000000) || !(flags&0x20000000)) {
fn_800179FC(arg0,(void *)lbl_803E8484,M2C_FIELD(p,s32 *,0));
spC=0;fn_8009429C(arg0,&spC);
p=M2C_FIELD(arg0,void **,0x94);
if(p) {fn_800762B4(p,1);M2C_FIELD(arg0,void **,0x94)=0;return;}
} else {
M2C_FIELD(p,void **,16)=M2C_FIELD(arg0,void **,0x98);
M2C_FIELD(arg0,void **,0x98)=M2C_FIELD(arg0,void **,0x94);
M2C_FIELD(arg0,void **,0x94)=0;
sp8=1;fn_8009429C(arg0,&sp8);
}
break;
}
}
#pragma use_lmw_stmw reset

void *fn_80076298(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_800762B4(void *arg0, s32 arg1) {
    Obj *child;
    void *p;
    void *next;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, Obj **, 4);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 4) = NULL;
        }
        p = M2C_FIELD(arg0, void **, 8);
        while (p != NULL) {
            next = M2C_FIELD(p, void **, 0xC);
            fn_80076368(p, 1);
            p = next;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK)arg0;
}
#pragma cplusplus reset

void *fn_80076350(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *fn_80076368(void *arg0, s32 arg1) {
    s32 temp_cr0_eq;
    VObj80076368 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = *(VObj80076368 **)arg0;
        temp_cr0_eq = temp_r3 == NULL;
        if (temp_cr0_eq == 0) {
            if ((temp_r3 == NULL) == 0) {
                temp_r3->destroy(1);
            }
            *(void **)arg0 = NULL;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

/* ---- the file's data and static initialiser (merged from auto/text_800763E4.c) ---- */
#pragma cplusplus off
#pragma cplusplus reset
#pragma cplusplus off
extern u8 lbl_8056F000[];
extern u8 lbl_8056F008[];
extern u8 lbl_8056F010[];
extern u8 lbl_8056F018[];
extern u8 lbl_8056F020[];
#pragma cplusplus reset
#pragma cplusplus off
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
#pragma cplusplus reset
void *lbl_803E83F8[0x19] = { (void *)0x00000001, (void *)&lbl_8056F000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x011F1000, (void *)&lbl_8056F010, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_8056F018, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
u8 lbl_803E845C[0x1C] = { 0x45, 0x66, 0x66, 0x65, 0x63, 0x74, 0x3A, 0x20, 0x4E, 0x6F, 0x2E, 0x25, 0x64, 0x20, 0x4E, 0x6F, 0x74, 0x20, 0x4C, 0x6F, 0x61, 0x64, 0x65, 0x64, 0x00, 0x00, 0x00, 0x00 };
u8 lbl_803E8478[0xC] = { 0x45, 0x66, 0x66, 0x52, 0x65, 0x73, 0x49, 0x6E, 0x66, 0x6F, 0x00, 0x00 };
u8 lbl_803E8484[0x1C] = { 0x45, 0x66, 0x66, 0x65, 0x63, 0x74, 0x20, 0x25, 0x64, 0x20, 0x52, 0x65, 0x61, 0x64, 0x20, 0x45, 0x72, 0x72, 0x6F, 0x72, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };
void *lbl_803E84A0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8007519C, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_800754E8, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_80075644, (void *)fn_80093DC0 };
static S3 lbl_803E84E0 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075FBC };
static S3 lbl_803E84EC = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075FE8 };
static S3 lbl_803E84F8 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80076030 };
static S3 lbl_803E8504 = { 0x00000000, 0xFFFFFFFF, (u32)fn_80075B00 };
#pragma use_lmw_stmw on
void fn_800763E4(void) {
    extern const S3 lbl_803C9750;

    *(S3 *)(((u8 *)lbl_803E83F8) + 8) = lbl_803E84E0;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x1C) = lbl_803E84EC;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x30) = lbl_803E84F8;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x44) = lbl_803E8504;
    *(S3 *)(((u8 *)lbl_803E83F8) + 0x58) = lbl_803C9750;
}
#pragma use_lmw_stmw reset

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B309C)(void) = (void (*)(void))fn_800763E4;
#pragma force_active reset
