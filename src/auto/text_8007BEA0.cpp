/* Functions from 0x8007BEA0 to 0x8007CB78, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */

/* structs of this unit (struct conversion, hgen) */
/* T8007C038_p: object behind fn_8007C038:p (inferred from its accesses, s51) */
#define T8007C038_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    void *f14; \
    s32 f18;
typedef struct T8007C038_p { T8007C038_p_MEMBERS } T8007C038_p;
/* T8007C374_node: object behind PushIntArg7C374:str, PushStringArg7C374:str, fn_8007BF78:next, fn_8007BF78:p (+8 more) (inferred from its accesses, s51) */
#define T8007C374_node_MEMBERS \
    u32 f0; \
    s32 f4; \
    void *f8; \
    u8 pC[0x8]; \
    T8007C374_node *f14; \
    s32 f18;
typedef struct T8007C374_node { T8007C374_node_MEMBERS } T8007C374_node;
/* T8007C7D8_node: object behind fn_8007C7D8:node (inferred from its accesses, s51) */
#define T8007C7D8_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    u8 pC[0x8]; \
    T8007C7D8_node *f14; \
    s32 f18;
typedef struct T8007C7D8_node { T8007C7D8_node_MEMBERS } T8007C7D8_node;
/* T8007CA54_temp_r31: object behind fn_8007C0D0:p, fn_8007C1E0:temp_r3, fn_8007C244:p, fn_8007C718:temp_r3 (+2 more) (inferred from its accesses, s51) */
#define T8007CA54_temp_r31_MEMBERS \
    u8 p0[0x8]; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x9C]; \
    s32 fB8; \
    s32 fBC;
typedef struct T8007CA54_temp_r31 { T8007CA54_temp_r31_MEMBERS } T8007CA54_temp_r31;
/* TPushStringArg7C374_q: object behind PushIntArg7C374:q, PushStringArg7C374:q (inferred from its accesses, s51) */
#define TPushStringArg7C374_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct TPushStringArg7C374_q { TPushStringArg7C374_q_MEMBERS } TPushStringArg7C374_q;
/* Obj803E8AE0: vtable lbl_803E8AE0 (auto/text_8007BEA0.c) */
#define Obj803E8AE0_MEMBERS \
    u8 p0[0x94]; \
    T8007C7D8_node *f94; \
    s32 f98;
typedef struct Obj803E8AE0 { Obj803E8AE0_MEMBERS } Obj803E8AE0;
/* Obj803E8AEC: vtable lbl_803E8AEC (auto/text_8007BEA0.c) */
#define Obj803E8AEC_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u32 f38; \
    s32 f3C; \
    u8 p40[0x54]; \
    T8007C374_node *f94;
typedef struct Obj803E8AEC { Obj803E8AEC_MEMBERS } Obj803E8AEC;
/* pointee structs (pointer analysis, s58) */
typedef struct TPushStringArg7C374_q_f8 TPushStringArg7C374_q_f8;
typedef struct Obj80439F90_f8 Obj80439F90_f8;
typedef struct T_fn_8007CA54_temp_r3 T_fn_8007CA54_temp_r3;
typedef struct T_fn_8007C038_obj T_fn_8007C038_obj;
typedef struct T_fn_8007C7D8_child T_fn_8007C7D8_child;
#define TPushStringArg7C374_q_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct TPushStringArg7C374_q_f8 { TPushStringArg7C374_q_f8_MEMBERS };
#define Obj80439F90_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct Obj80439F90_f8 { Obj80439F90_f8_MEMBERS };
#define T_fn_8007CA54_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_8007CA54_temp_r3 { T_fn_8007CA54_temp_r3_MEMBERS };
#define T_fn_8007C038_obj_MEMBERS \
    u8 p0[0x48]; \
    f32 f48;
struct T_fn_8007C038_obj { T_fn_8007C038_obj_MEMBERS };
#define T_fn_8007C7D8_child_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
struct T_fn_8007C7D8_child { T_fn_8007C7D8_child_MEMBERS };
extern void *lbl_803E8A18[];
extern void *lbl_803E8AA0[];
extern void *lbl_803E8AE0[];
extern void *lbl_803E8AEC[];
extern char lbl_803E8A94[];
void *fn_8007BEF8(Obj803E8AA0 *arg0, s32 arg1);
void fn_8007C324(Obj803E8AA0 *arg0);
void fn_8007C374(Obj803E8AA0 *arg0,void *arg1,s8 *arg2);
void fn_8007C7D8(Obj803E8AE0 *arg0);
void fn_8007CA54(Obj803E8AEC *arg0);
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
extern u8 lbl_8056F0F8[];
extern u8 lbl_8056F100[];
extern u8 lbl_8056F108[];
void *lbl_803E8A18[0x1F] = { (void *)0x00000003, (void *)&lbl_8056F0F8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x01081000, (void *)&lbl_8056F100, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F108, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x41637469, (void *)0x6F6E3A49, (void *)0x6E76616C, (void *)0x69642054, (void *)0x79706500, (void *)0x41637469, (void *)0x6F6E3A49, (void *)0x6E666F20, (void *)0x6E6F7420, (void *)0x466F756E, (void *)0x64000000, (void *)0x41637469, (void *)0x6F6E3A50, (void *)0x6C616E65, (void *)0x2066756C, (void *)0x6C000000 };
char lbl_803E8A94[] = "ActionInfo";
void *lbl_803E8AA0[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8007BEF8, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_8007C324, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8007C374, (void *)fn_80093DC0 };
void *lbl_803E8AE0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_8007C7D8 };
void *lbl_803E8AEC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_8007CA54 };
void *fn_803AF448(void *);
void fn_8037D0E8(void *,s32);
s32 fn_803ACD98(s32 *,s32,s32,s32);
s32 strlen(s32);
static inline void PushIntArg7C374(void *list,s32 value) {
TPushStringArg7C374_q *q=(TPushStringArg7C374_q *)fn_803AF448(list);
void *str;
q->f4=0;q->f10=0;q->fC=value;
str=q->f8;
if(str && --((TPushStringArg7C374_q_f8 *)str)->f8==0)fn_8037D0E8(str,0);
q->f8=NULL;
}

static inline void *PushStringArg7C374(void *list,s8 *name) {
u8 *q=(u8 *)fn_803AF448(list);
void *str;
s32 len;
((TPushStringArg7C374_q *)q)->f4=1;((TPushStringArg7C374_q *)q)->f10=2;
str=((TPushStringArg7C374_q *)q)->f8;
if(str && --((Obj80439F90_f8 *)str)->f8==0)fn_8037D0E8(str,0);
if(name && *name){
len=strlen((s32)name);
if(!name || len<=0)str=NULL;
else str=(void*)fn_803ACD98((s32*)(q+8),(s32)name,len,0);
((TPushStringArg7C374_q *)q)->f8=str;
}else ((TPushStringArg7C374_q *)q)->f8=NULL;
return q;
}

typedef union { u64 v; struct { s32 hi, lo; } i; } ScriptWord7C;
extern u8 lbl_8056F114[4];extern u8 lbl_8056F10C[6];

void *fn_8007BEA0(Obj803E8AA0 *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    void fn_8007BF64(void *arg0);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x108);
    arg0->f10 = ((M2C_UNK *)lbl_803E8AA0);
    ((void (*)(void *, void *))fn_8007BF64)(arg0, ((M2C_UNK *)lbl_803E8AA0));
    fn_8009518C(arg0, ((M2C_UNK *)lbl_803E8A18));
    return arg0;
}

void *fn_8007BEF8(Obj803E8AA0 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_8007BF78(void *arg0);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_803E8AA0);
        ((void (*)(void *, void *))fn_8007BF78)(arg0, ((M2C_UNK *)lbl_803E8AA0));
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8007BF64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 1;
}

void fn_8007BF78(void *arg0) {
    void fn_8007BFE4(s32, void *);
    M2C_UNK fn_8000D810(void *);
    T8007C374_node *p;
    void *next;

    p = ((Obj803E8AEC *)arg0)->f94;
    ((Obj803E8AEC *)arg0)->f94 = (T8007C374_node *)NULL;
    while (p != NULL) {
        next = p->f14;
        fn_8007BFE4((s32)arg0, p);
        fn_8000D810(p);
        p = (T8007C374_node *)next;
    }
}

void fn_8007BFE4(s32 arg0, T8007C374_node *arg1) {
    Obj803DFE00V *child;

    if (arg1 != NULL) {
        child = ((Obj803DFE00V *)arg1->f8);
        if (child != NULL) {
            child->m800074F8();
            arg1->f8 = NULL;
        }
    }
}
s32 fn_8007C038(Obj803E8AA0 *arg0, s32 arg1) {
    void *fn_8000D760(M2C_UNK);
    void *fn_8001787C(M2C_UNK);
    void *fn_800B4E80(void *, void *);
    T8007C038_p *p;
    void *obj;
    s32 id;

    p = (T8007C038_p *)fn_8000D760(0x5C);
    id = arg0->f98;
    p->f0 = id;
    arg0->f98 = id + 1;
    obj = fn_8001787C(0x54);
    if (obj != NULL) {
        obj = fn_800B4E80(obj, arg0);
    }
    p->f8 = obj;
    p->f4 = arg1;
    p->f18 = 0;
    p->f14 = arg0->f94;
    p->f10 = 0;
    p->fC = 0;
    arg0->f94 = p;
    return p->f0;
}

s32 fn_8007C0D0(void *arg0, u32 arg1, s32 arg2, s32 arg3) {
    void *fn_80095D1C(M2C_UNK);
    void *fn_8007F8AC(void *, s32);
    void *fn_8007C214(Obj803E8AEC *arg0, u32 arg1);
    M2C_UNK fn_8000ED4C(char *, ...);
    M2C_UNK fn_800B5000(void *, s32, s32);
    
    char *str = (char *)((M2C_UNK *)lbl_803E8A18);
    s32 value;
    s32 index;
    T8007CA54_temp_r31 *p;

    p = (T8007CA54_temp_r31 *)fn_8007F8AC(fn_80095D1C(0x105), arg2);
    if (p == NULL) {
        return 0;
    }
    if (arg3 == 0) {
        value = p->fB8;
    } else if (arg3 == 1) {
        value = p->fBC;
    } else {
        fn_8000ED4C(str + 0x3C);
        return 0;
    }
    p = (T8007CA54_temp_r31 *)fn_8007C214((Obj803E8AEC *)arg0, arg1);
    if (p == NULL) {
        fn_8000ED4C(str + 0x50);
        return 0;
    }
    if (p->f18 >= 8) {
        fn_8000ED4C(str + 0x68);
        return 0;
    }
    M2C_FIELD((s32 *)p + p->f18, s32 *, 0x1C) = arg3;
    M2C_FIELD((s32 *)p + p->f18, s32 *, 0x3C) = arg2;
    index = p->f18;
    p->f18 = index + 1;
    fn_800B5000(p->f8, value, index);
    return 1;
}

s32 fn_8007C1E0(void) {
    void *fn_8007C214(Obj803E8AEC *arg0, u32 arg1);
    T8007CA54_temp_r31 *temp_r3;

    temp_r3 = (T8007CA54_temp_r31 *)((void * (*)(void))fn_8007C214)();
    if (temp_r3 == NULL) {
        return 0;
    }
    return ((s32)temp_r3->f8);
}

void *fn_8007C214(Obj803E8AEC *arg0, u32 arg1) {
    T8007C374_node *p = arg0->f94;

    while (p != NULL) {
        if (p->f0 == arg1) {
            break;
        }
        p = (T8007C374_node *)p->f14;
    }
    if (p == NULL) {
        return NULL;
    }
    return p;
}

void fn_8007C244(void *arg0, u32 arg1) {
    void fn_8007C2A8(Obj803E8AEC *arg0, u32 arg1);
    T8007CA54_temp_r31 *p;

    p = (T8007CA54_temp_r31 *)fn_8007C214((Obj803E8AEC *)arg0, arg1);
    if (p != NULL) {
        if (p->fC != 0) {
            p->f10 = 1;
        } else {
            fn_8007C2A8((Obj803E8AEC *)arg0, arg1);
        }
    }
}

void fn_8007C2A8(Obj803E8AEC *arg0, u32 arg1) {
    M2C_UNK fn_8000D810(void *);
    T8007C374_node *prev = (T8007C374_node *)NULL;
    T8007C374_node *p = arg0->f94;

    while (p != NULL) {
        if (p->f0 == arg1) {
            if (prev == NULL) {
                arg0->f94 = (T8007C374_node *)p->f14;
            } else {
                prev->f14 = p->f14;
            }
            fn_8007BFE4((s32)arg0, p);
            fn_8000D810(p);
            return;
        }
        prev = p;
        p = (T8007C374_node *)p->f14;
    }
}

void fn_8007C324(Obj803E8AA0 *arg0) {
    f32 fn_80091C8C();
    T8007C374_node *p = (T8007C374_node *)arg0->f94;

    while (p != NULL) {
        if (p->f4 != 0) {
            ((T_fn_8007C038_obj *)p->f8)->f48 = fn_80091C8C();
        }
        p = (T8007C374_node *)p->f14;
    }
}

void fn_8007C374(Obj803E8AA0 *arg0,void *arg1,s8 *arg2){
void fn_800B5738(void*,void*,void*);
s8 *nodeName,*itemName;
u8 *values;
u8 *root,*node,*entry;
s32 i;
u8 *child;
root=(u8 *)PushStringArg7C374(arg1,arg2);
PushIntArg7C374(root,arg0->f98);
node=(u8 *)arg0->f94;
if(node){
nodeName=(s8*)lbl_803E8A94;
while(node){
entry=(u8 *)PushStringArg7C374(root,nodeName);
PushIntArg7C374(entry,((T8007C374_node *)node)->f0);
PushIntArg7C374(entry,((T8007C374_node *)node)->f4);
i=0;
if(((T8007C374_node *)node)->f18>0){
values=node;
itemName=(s8*)lbl_8056F10C;
for(;i<((T8007C374_node *)node)->f18;values+=4,i++){
child=(u8 *)PushStringArg7C374(entry,itemName);
PushIntArg7C374(child,M2C_FIELD(values,s32*,0x1c));
PushIntArg7C374(child,M2C_FIELD(values,s32*,0x3c));
}
}
fn_800B5738(((T8007C374_node *)node)->f8,entry,lbl_8056F114);
node=(u8 *)((T8007C374_node *)node)->f14;
}
}
}

s32 fn_8007C718(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8009442C(void *, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    T8007CA54_temp_r31 *temp_r3;

    temp_r3 = (T8007CA54_temp_r31 *)fn_8007C214((Obj803E8AEC *)arg0, (u32)arg1);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->fC = 1;
    ((T_fn_8007C7D8_child *)temp_r3->f8)->f4C = 0;
    sp8 = arg2;
    spC = arg1;
    fn_8009442C(arg0, 0x01081000, &spC, &sp8);
    return 1;
}

s32 fn_8007C7A4(void) {
    void *fn_8007C214(Obj803E8AEC *arg0, u32 arg1);
    T8007CA54_temp_r31 *temp_r3;

    temp_r3 = (T8007CA54_temp_r31 *)((void * (*)(void))fn_8007C214)();
    if (temp_r3 == NULL) {
        return 0;
    }
    return temp_r3->fC;
}

void fn_8007C7D8(Obj803E8AE0 *arg0) {
 void *fn_8000D760(s32); void *fn_8001787C(s32); void *fn_800B4E80(void *,void *);
 void fn_800B5EAC(void *,ScriptWord7C *);
 void fn_8009429C(void *,s32 *);
 u64 fn_803AD5E0(ScriptWord7C *,s32); u64 fn_803AD394(ScriptWord7C *);
 u64 fn_803AD6E0(ScriptWord7C *,u8 *,s32); u64 fn_803AD7F8(ScriptWord7C *);
 u64 fn_803AD888(ScriptWord7C *,u8 *); s32 fn_803AD36C(ScriptWord7C *);
 ScriptWord7C src,x,y,z;
 ScriptWord7C t0,t1,t2,t3,t4,t5,t6,t7,copy,t8,t9,t10,t11,t12,t13,t14;
 s32 zero; T8007C7D8_node *node; void *child; ScriptWord7C *p;
 fn_8007BF78(arg0);fn_8007BF64(arg0);
 p=M2C_FIELD(arg0,ScriptWord7C **,0x38);src.i.hi=p->i.hi;src.i.lo=p->i.lo;
 t0.v=fn_803AD5E0(&src,0);x=t0;
 t1.v=fn_803AD394(&x);arg0->f98=t1.i.lo;
 t2.v=fn_803AD6E0(&src,((u8 *)lbl_803E8A94),0);x=t2;
 while(fn_803AD36C(&x)!=0xC0) {
 node=(T8007C7D8_node *)fn_8000D760(0x5C);
 t3.v=fn_803AD5E0(&x,0);y=t3;
 t4.v=fn_803AD394(&y);node->f0=t4.i.lo;
 t5.v=fn_803AD7F8(&y);y=t5;
 t6.v=fn_803AD394(&y);node->f4=t6.i.lo;
 child=fn_8001787C(0x54);if(child)child=fn_800B4E80(child,arg0);
 node->f8=child;
 node->f18=0;
 node->f14=arg0->f94;
 arg0->f94=node;
 t7.v=fn_803AD6E0(&x,lbl_8056F114,0);y=t7;copy=y;
 fn_800B5EAC(node->f8,&copy);
 t8.v=fn_803AD6E0(&x,lbl_8056F10C,0);y=t8;
 while(fn_803AD36C(&y)!=0xC0) {
 t9.v=fn_803AD5E0(&y,0);z=t9;
 t10.v=fn_803AD394(&z);
 t11.v=fn_803AD7F8(&z);z=t11;
 t12.v=fn_803AD394(&z);
 fn_8007C0D0(arg0,node->f0,t12.i.lo,t10.i.lo);
 t13.v=fn_803AD888(&y,lbl_8056F10C);y=t13;
 }
 t14.v=fn_803AD888(&x,((u8 *)lbl_803E8A94));x=t14;
 }
 zero=0;fn_8009429C(arg0,&zero);
}
void fn_8007CA54(Obj803E8AEC *arg0) {
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    void fn_8009429C(void *, s32 *);
    void fn_8007C2A8(Obj803E8AEC *arg0, u32 arg1);
    s32 sp8;
    T8007CA54_temp_r31 *temp_r31;
    void *temp_r3;

    temp_r31 = (T8007CA54_temp_r31 *)fn_8007C214(arg0, arg0->f38);
    if (temp_r31 != NULL && (((T_fn_8007C7D8_child *)temp_r31->f8)->f4 & 0x8000)) {
        return;
    }
    if (arg0->f34 >= 2) {
        temp_r3 = fn_800A3CB4(fn_800A6B60(), arg0->f3C);
        if (temp_r3 != NULL) {
            ((T_fn_8007CA54_temp_r3 *)temp_r3)->f1C = ((T_fn_8007CA54_temp_r3 *)temp_r3)->f1C - 1;
        }
    }
    if (temp_r31 != NULL) {
        if (temp_r31->f10 != 0) {
            fn_8007C2A8(arg0, arg0->f38);
        } else {
            temp_r31->fC = 0;
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_8007CB14.c) ---- */

typedef struct { f32 x, y, z; } Vec3_8007CB14;

typedef struct {
    u32 unk0;
    u32 unk4;
    Vec3_8007CB14 v;
} Entry8007CB14;

extern const Pmf lbl_803C9750;

void fn_8007CB14(void) {
    *(Pmf *)&((Entry8007CB14 *)((M2C_UNK *)lbl_803E8A18))[0].v = *(Pmf *)lbl_803E8AE0;
    *(Pmf *)&((Entry8007CB14 *)((M2C_UNK *)lbl_803E8A18))[1].v = *(Pmf *)lbl_803E8AEC;
    *(Pmf *)&(((Entry8007CB14 *)((M2C_UNK *)lbl_803E8A18))[2].v) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B0)(void) = fn_8007CB14;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F0F8[5] = "load";
u8 lbl_8056F100[5] = "wait";
u8 lbl_8056F108[4] = "\0\0\0";
u8 lbl_8056F10C[6] = "Plane";
u8 lbl_8056F114[4] = "Key";

} /* extern "C" */
