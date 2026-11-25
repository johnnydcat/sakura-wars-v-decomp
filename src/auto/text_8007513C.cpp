/* Functions from 0x8007513C to 0x80076490, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T_MrsEffResInfo_ctor_arg0: first parameter of MrsEffResInfo_ctor */
#define T_MrsEffResInfo_ctor_arg0_MEMBERS \
    s32 f0; \
    struct T_MrsEffResInfo_dtor_child *f4; \
    s32 f8; \
    s32 fC; \
    void *f10;
typedef struct T_MrsEffResInfo_ctor_arg0 { T_MrsEffResInfo_ctor_arg0_MEMBERS } T_MrsEffResInfo_ctor_arg0;
/* MrsEffMgr_f98: object behind PushIntArg75:str, PushStringArg75:str, MrsEffMgr_ReleaseRes:p, MrsEffMgr_EffectMomListId:p (+14 more) (inferred from its accesses, s51) */
/* GnuPartsEx: GnuParts as this unit uses it (the header struct plus the members this unit accesses) */
#define GnuPartsEx_MEMBERS \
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
typedef struct GnuPartsEx { GnuPartsEx_MEMBERS } GnuPartsEx;
#define MrsEffMgr_f98_MEMBERS \
    struct GnuPartsEx *f0; \
    struct T_MrsEffResInfo_dtor_child *f4; \
    s32 f8; \
    MrsEffMgr_f98 *fC; \
    MrsEffMgr_f98 *f10;
typedef struct MrsEffMgr_f98 { MrsEffMgr_f98_MEMBERS } MrsEffMgr_f98;
/* TPushStringArg75_q: object behind PushIntArg75:q, PushStringArg75:q (inferred from its accesses, s51) */
#define TPushStringArg75_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    MrsEffMgr_f98 *f8; \
    s32 fC; \
    s32 f10;
typedef struct TPushStringArg75_q { TPushStringArg75_q_MEMBERS } TPushStringArg75_q;
/* T_MrsEffResInfo_dtor_arg0: first parameter of MrsEffResInfo_dtor */
#define T_MrsEffResInfo_dtor_arg0_MEMBERS \
    u8 p0[0x4]; \
    GnkTaskV *f4; \
    MrsEffMgr_f98 *f8; \
    s32 fC; \
    T_MrsEffResInfo_dtor_arg0 *f10;
typedef struct T_MrsEffResInfo_dtor_arg0 { T_MrsEffResInfo_dtor_arg0_MEMBERS } T_MrsEffResInfo_dtor_arg0;
/* T_MrsEffInfo_ctor_arg0: first parameter of MrsEffInfo_ctor */
#define T_MrsEffInfo_ctor_arg0_MEMBERS \
    struct T_MrsEffInfo_ctor_arg0_f0 *f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
typedef struct T_MrsEffInfo_ctor_arg0 { T_MrsEffInfo_ctor_arg0_MEMBERS } T_MrsEffInfo_ctor_arg0;
#include "cls/GnuParts.h"
#include "cls/AmvWorld.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_MrsEffMgr_CreateEffect_sub T_MrsEffMgr_CreateEffect_sub;
typedef struct T_MrsEffMgr_CreateEffect_mgr T_MrsEffMgr_CreateEffect_mgr;
typedef struct T_MrsEffResInfo_dtor_child T_MrsEffResInfo_dtor_child;
#define T_MrsEffMgr_CreateEffect_sub_MEMBERS \
    u8 p0[0xC0]; \
    s32 fC0;
struct T_MrsEffMgr_CreateEffect_sub { T_MrsEffMgr_CreateEffect_sub_MEMBERS };
#define T_MrsEffMgr_CreateEffect_mgr_MEMBERS \
    u8 p0[0x3D4]; \
    s32 f3D4;
struct T_MrsEffMgr_CreateEffect_mgr { T_MrsEffMgr_CreateEffect_mgr_MEMBERS };
#define T_MrsEffResInfo_dtor_child_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_MrsEffResInfo_dtor_child { T_MrsEffResInfo_dtor_child_MEMBERS };
void *IzHslElement_AddChild(void *);
void IzFree(void *,s32);
s32 IzStringRep_Create(s32 *,s32,s32,s32);
s32 strlen(s32);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_800763E4.c) ---- */
typedef struct S3 {
    u32 a;
    u32 b;
    u32 c;
} S3;
extern void *MrsEffMgr_CommandTable[0x19];
extern u8 lbl_803E845C[0x1C];
extern u8 lbl_803E8478[0xC];
extern u8 lbl_803E8484[0x1C];
extern void *MrsEffMgr_vtbl[0x10];

static inline void PushIntArg75(void *list,s32 value) {
TPushStringArg75_q *q=(TPushStringArg75_q *)IzHslElement_AddChild(list);
MrsEffMgr_f98 *str;
q->f4=0;q->f10=0;q->fC=value;
str=q->f8;
if(str && --str->f8==0)IzFree(str,0);
q->f8=(MrsEffMgr_f98 *)NULL;
}
static inline void *PushStringArg75(void *list,s8 *name) {
TPushStringArg75_q *q = (TPushStringArg75_q *)IzHslElement_AddChild(list);
MrsEffMgr_f98 *str;
s32 len;
q->f4=1;q->f10=2;
str=q->f8;
if(str && --str->f8==0)IzFree(str,0);
if(name && *name){
len=strlen((s32)name);
if(!name || len<=0)str=(MrsEffMgr_f98 *)NULL;
else str=(MrsEffMgr_f98 *)IzStringRep_Create((s32 *)&q->f8,(s32)name,len,0);
q->f8=str;
}else q->f8=(MrsEffMgr_f98 *)NULL;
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
#ifdef TARGET_PC
    void *swv_vt_Obj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Obj4, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Obj4, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Obj4, 0x10, void (*)(void *))((void *)this); }
    void set(s32 a0, s32 a1) { return SWV_VFN(swv_vt_Obj4, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void set(s32, s32);
#endif
};
M2C_UNK GnkDelete(void *);
M2C_UNK GnkTagErrorf(void *, M2C_UNK *, ...);
void *MrsEffMgr_FindEffect(MrsEffMgr *, u32);
void *MrsEffInfo_dtor(void *, s32);

void *MrsEffMgr_ctor(MrsEffMgr *arg0, M2C_UNK arg1) {
    M2C_UNK MrsUnit_ctor(void *, M2C_UNK, s32);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);
    void MrsEffMgr_Clear(MrsEffMgr *);

    MrsUnit_ctor(arg0, arg1, 0x11F);
    arg0->f10 = MrsEffMgr_vtbl;
    MrsUnit_AddCommandTable(arg0, MrsEffMgr_CommandTable);
    arg0->f9C = 1;
    MrsEffMgr_Clear(arg0);
    return arg0;
}

void *MrsEffMgr_dtor(MrsEffMgr *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsEffMgr_Release(MrsEffMgr *arg0);

    if (arg0 != NULL) {
        arg0->f10 = MrsEffMgr_vtbl;
        ((void (*)(void *, void *))MrsEffMgr_Release)(arg0, MrsEffMgr_vtbl);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsEffMgr_ReleaseRes(MrsEffMgr *arg0, s32 arg1) {
    MrsEffMgr_f98 *p;

    p = arg0->f98;
    while (p != NULL) {
        if (((s32)p->f0) == arg1) {
            p->fC = (MrsEffMgr_f98 *)(((s32)p->fC) - 1);
            return;
        }
        p = p->f10;
    }
}

typedef struct T_MrsEffInfo_ctor_arg0_f0 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    s32 fF0;
} T_MrsEffInfo_ctor_arg0_f0;
s32 MrsEffMgr_CreateEffect(MrsEffMgr *arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4, s32 arg5) {
    void *MrsEffMgr_FindRes(MrsEffMgr *, s32);
    void *GnkNew(s32);
    void *MrsEffInfo_ctor(T_MrsEffInfo_ctor_arg0 *);
    void *GnuEffectFile_CreateParts(s32, s32, M2C_UNK);
    void *MrsGetUnit(s32);
    void *MrsScene_FindPlane(void *, u32);
    M2C_UNK GnuParts_SetParent(void *, s32);
    T_MrsEffResInfo_ctor_arg0 *found;
    T_MrsEffInfo_ctor_arg0 *obj;
    T_MrsEffMgr_CreateEffect_mgr *mgr;
    T_MrsEffMgr_CreateEffect_sub *sub;

    found = (T_MrsEffResInfo_ctor_arg0 *)MrsEffMgr_FindRes(arg0, arg1);
    if (found == NULL) {
        GnkTagErrorf(arg0, (s32 *)lbl_803E845C, arg1);
        return 0;
    }
    obj = (T_MrsEffInfo_ctor_arg0 *)GnkNew(0x10);
    if (obj != NULL) {
        obj = (T_MrsEffInfo_ctor_arg0 *)MrsEffInfo_ctor(obj);
    }
    obj->f0 = (T_MrsEffInfo_ctor_arg0_f0 *)GnuEffectFile_CreateParts(((s32)found->f4), arg2, 0);
    obj->f0->fE8 = (arg4 << 13) | (arg5 << 7) | 2;
    obj->f0->fF0 |= 0x1000;
    mgr = (T_MrsEffMgr_CreateEffect_mgr *)MrsGetUnit(0x105);
    sub = 0;
    if (arg3 != 0) {
        sub = (T_MrsEffMgr_CreateEffect_sub *)MrsScene_FindPlane(mgr, arg3);
    }
    if (sub != NULL) {
        GnuParts_SetParent(obj->f0, sub->fC0);
        obj->f8 = arg3;
    } else {
        GnuParts_SetParent(obj->f0, mgr->f3D4);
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
void MrsEffMgr_EffectMomListId(MrsEffMgr *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    void **temp_r3;
    void *p;

    temp_r3 = (void **)MrsEffMgr_FindEffect(arg0, arg1);
    if (temp_r3 == NULL) {
        GnkTagErrorf(arg0, (s32 *)lbl_803E845C, arg1);
        return;
    }
    p = ((V_fn_80075374_temp_r3 *)(*temp_r3))->f120;
    if (p != NULL) {
        AbkPlayer_SetCurrentMomlistId(p, arg2, arg3, arg4);
    }
}

typedef struct V_fn_800753F4_temp_r3 {
    u8 p0[0x120];
    Obj4* f120;
} V_fn_800753F4_temp_r3;
void MrsEffMgr_EffectStartBranch(MrsEffMgr *arg0, u32 arg1, s32 arg2) {
    void **temp_r3;
    Obj4 *p;

    temp_r3 = (void **)MrsEffMgr_FindEffect(arg0, arg1);
    if (temp_r3 == NULL) {
        GnkTagErrorf(arg0, (s32 *)lbl_803E845C, arg1);
        return;
    }
    p = ((V_fn_800753F4_temp_r3 *)(*temp_r3))->f120;
    if (p != NULL) {
        p->set(arg2, 1);
    }
}

void MrsEffMgr_DeleteEffect(u8 *arg0, u32 arg1) {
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
                MrsEffInfo_dtor(cur, 1);
                return;
            }
            prev = cur;
        }
    }
}

void MrsEffMgr_Phase2Pre(MrsEffMgr *arg0) {
    M2C_UNK MrsEffResInfo_dtor(T_MrsEffResInfo_dtor_arg0 *, s32);
    T_MrsEffResInfo_dtor_arg0 *e;
    T_MrsEffResInfo_dtor_arg0 *prev;
    MrsEffMgr_f98 *prevItem;
    MrsEffMgr_f98 *item;
    MrsEffMgr_f98 *next;
    T_MrsEffResInfo_dtor_arg0 *next2;

    prev = (T_MrsEffResInfo_dtor_arg0 *)NULL;
    e = (T_MrsEffResInfo_dtor_arg0 *)arg0->f98;
    while (e != NULL) {
        item = e->f8;
        prevItem = (MrsEffMgr_f98 *)NULL;
        while (item != NULL) {
            if (!(item->f0->f11C & 0x8000)) {
                next = item->fC;
                if (prevItem == NULL) {
                    e->f8 = next;
                } else {
                    prevItem->fC = next;
                }
                MrsEffInfo_dtor(item, 1);
                item = next;
            } else {
                prevItem = item;
                item = item->fC;
            }
        }
        if (e->fC == 0 && e->f8 == NULL) {
            next2 = e->f10;
            if (prev == NULL) {
                arg0->f98 = (MrsEffMgr_f98 *)next2;
            } else {
                prev->f10 = next2;
            }
            MrsEffResInfo_dtor(e, 1);
            e = next2;
        } else {
            prev = e;
            e = e->f10;
        }
    }
}

void MrsEffMgr_Clear(MrsEffMgr *arg0) {
    arg0->f98 = 0;
    arg0->f94 = 0;
}

void MrsEffMgr_Release(MrsEffMgr *arg0) {
    M2C_UNK MrsEffResInfo_dtor(T_MrsEffResInfo_dtor_arg0 *, s32);
    T_MrsEffResInfo_dtor_arg0 *p;
    T_MrsEffResInfo_dtor_arg0 *next;

    for (p = (T_MrsEffResInfo_dtor_arg0 *)arg0->f98; p != NULL; p = next) {
        next = p->f10;
        MrsEffResInfo_dtor(p, 1);
    }
    if (arg0->f94 != NULL) {
        MrsEffResInfo_dtor((T_MrsEffResInfo_dtor_arg0 *)(arg0->f94), 1);
        arg0->f94 = 0;
    }
}

void MrsEffMgr_SaveHsl(MrsEffMgr *arg0,void *arg1,u8 *arg2){
 void MrsSavePartsHsl(void*,void*);
 s8 *grpName,*itmName;
 u8 *root;
 MrsEffMgr_f98 *g;
 u8 *grp;
 MrsEffMgr_f98 *it;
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
   it=(MrsEffMgr_f98 *)g->f8;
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
     MrsSavePartsHsl(itm,it->f0);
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
void MrsEffMgr_loadhsl(MrsEffMgr *arg0) {
void IzHslNode_Init(void *); s32 IzHslNode_GetKind(void *);
u64 IzHslNode_GetChild(void *,s32); u64 IzHslNode_GetValue(void *);
u64 IzHslNode_GetChildNamed(void *,void *,s32); u64 IzHslNode_GetNext(void *);u64 IzHslNode_GetNextNamed(void *,void *);
void MrsUnit_InsertCommand2(void *,s32,s32 *,s32 *);void MrsLoadPartsHsl(void *,void *);
void MrsUnit_SetResult(void *,s32 *);
ScriptWord75 src,x,y,z,w,extra;
ScriptWord75 t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,copy,t23,t24,t25,t26;
s32 a,b,zero;
s32 group,flag1,flag2;
MrsEffMgr_f98 *node; ScriptWord75 *p;
p=((ScriptWord75 *)arg0->f38); src.i.hi=p->i.hi;src.i.lo=p->i.lo;
IzHslNode_Init(&x);
switch(arg0->f58) {
case 0:
MrsEffMgr_Release(arg0);MrsEffMgr_Clear(arg0);
t0.v=IzHslNode_GetChildNamed(&src,lbl_803E8478,0);x=t0;
while(IzHslNode_GetKind(&x)!=0xC0) {
t1.v=IzHslNode_GetChild(&x,0);y=t1;
t2.v=IzHslNode_GetValue(&y);
t3.v=IzHslNode_GetNext(&y);y=t3;
t4.v=IzHslNode_GetValue(&y);b=t4.i.lo;a=t2.i.lo;
MrsUnit_InsertCommand2(arg0,0x11F1000,&a,&b);
t5.v=IzHslNode_GetNextNamed(&x,lbl_803E8478);x=t5;
}
arg0->f58++;break;
case 1:
t6.v=IzHslNode_GetChildNamed(&src,lbl_803E8478,0);x=t6;
while(IzHslNode_GetKind(&x)!=0xC0) {
t7.v=IzHslNode_GetChildNamed(&x,lbl_8056F028,0);z=t7;
t9.v=IzHslNode_GetChild(&x,0);t8.v=IzHslNode_GetValue(&t9);group=t8.i.lo;
while(IzHslNode_GetKind(&z)!=0xC0) {
t10.v=IzHslNode_GetChild(&z,0);w=t10;
t11.v=IzHslNode_GetValue(&w);
t12.v=IzHslNode_GetNext(&w);w=t12;
t13.v=IzHslNode_GetValue(&w);
t14.v=IzHslNode_GetNext(&w);w=t14;
t15.v=IzHslNode_GetValue(&w);
t16.v=IzHslNode_GetNext(&w);w=t16;
t17.v=IzHslNode_GetValue(&w);
t18.v=IzHslNode_GetNext(&w);w=t18;
t19.v=IzHslNode_GetValue(&w);flag1=t19.i.lo;
t20.v=IzHslNode_GetNext(&w);w=t20;
t21.v=IzHslNode_GetValue(&w);flag2=t21.i.lo;
node=(MrsEffMgr_f98 *)MrsEffMgr_FindEffect(arg0,MrsEffMgr_CreateEffect(arg0,group,t15.i.lo,t13.i.lo,5,8));
node->f4=(T_MrsEffResInfo_dtor_child *)t11.i.lo;
if(t17.i.lo) ((V_fn_80075B00_void_node *)(*(void **)node))->f11C|=0x8000;
else ((V_fn_80075B00_void_node *)(*(void **)node))->f11C&=0x7FFF;
if(flag1) ((V_fn_80075B00_void_node *)(*(void **)node))->f11C|=0x4000;
else ((V_fn_80075B00_void_node *)(*(void **)node))->f11C&=0xBFFF;
if(flag2) ((V_fn_80075B00_void_node *)(*(void **)node))->f11C|=0x2000;
else ((V_fn_80075B00_void_node *)(*(void **)node))->f11C&=0xDFFF;
t22.v=IzHslNode_GetChildNamed(&z,lbl_8056F030,0);extra.i.hi=t22.i.hi;extra.i.lo=t22.i.lo;copy=extra;
MrsLoadPartsHsl(&copy,*(void **)node);
t23.v=IzHslNode_GetNextNamed(&z,lbl_8056F028);z=t23;
}
t24.v=IzHslNode_GetNextNamed(&x,lbl_803E8478);x=t24;
}
t25.v=IzHslNode_GetChild(&src,0);x=t25;
t26.v=IzHslNode_GetValue(&x);arg0->f9C=t26.i.lo;
zero=0;MrsUnit_SetResult(arg0,&zero);break;
}
}

void *MrsEffMgr_FindRes(MrsEffMgr *arg0, s32 arg1) {
    MrsEffMgr_f98 *p;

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

void *MrsEffMgr_FindEffect(MrsEffMgr *arg0, u32 arg1) {
    MrsEffMgr_f98 *outer;
    MrsEffMgr_f98 *inner;

    outer = arg0->f98;
    while (outer != NULL) {
        inner = (MrsEffMgr_f98 *)outer->f8;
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

void MrsEffMgr_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsEffMgr_stop(MrsEffMgr *arg0) {
    void MrsEffMgr_Release(MrsEffMgr *arg0);
    void MrsEffMgr_Clear(MrsEffMgr *);
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    MrsEffMgr_Release(arg0);
    MrsEffMgr_Clear(arg0);
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsEffMgr_load(MrsEffMgr *arg0) {
void *GnkNew(s32);
void *GnkTask_New(s32);
void *MrsEffResInfo_ctor(T_MrsEffResInfo_ctor_arg0 *);
M2C_UNK MrsEffResInfo_dtor(T_MrsEffResInfo_dtor_arg0 *,s32);
void MrsMakePath(void **,s32,...);
void MrsGetPathname(void **,s32);
void MrsUnit_SetResult(void *,s32 *);
void *GnuEffectFile_ctor2(void *,void *,void *,void *,s32);
void IzFree(void *,s32);
extern void *gIzEmptyString;
s32 sp18;
void *sp14;
void *sp10;
s32 spC;
s32 sp8;
T_MrsEffResInfo_ctor_arg0 *p;
s32 flags;
s32 a,b;
void *obj,*str,*str2;
switch(arg0->f58) {
case 0:
if(arg0->f34<2) arg0->f3C=0;
p=(T_MrsEffResInfo_ctor_arg0 *)MrsEffMgr_FindRes(arg0,arg0->f38);
arg0->f94=(MrsEffMgr_f94 *)p;
if(p) {
p->fC++;
arg0->f94=0;
sp18=1; MrsUnit_SetResult(arg0,&sp18); return;
}
p=(T_MrsEffResInfo_ctor_arg0 *)GnkNew(0x14);
if(p) p=(T_MrsEffResInfo_ctor_arg0 *)MrsEffResInfo_ctor(p);
arg0->f94=(MrsEffMgr_f94 *)p;
a=0;b=0;
p->f0=arg0->f38;
obj=GnkTask_New(0x164);
if(obj) {
MrsMakePath(&sp14,8,arg0->f38); a=1;
if(sp14) str=(u8 *)sp14+12; else str=gIzEmptyString;
MrsGetPathname(&sp10,8); b=1;
if(sp10) str2=(u8 *)sp10+12; else str2=gIzEmptyString;
obj=GnuEffectFile_ctor2(obj,arg0,str2,str,1);
}
arg0->f94->f4=obj;
if(b) { p=(T_MrsEffResInfo_ctor_arg0 *)sp10; if(p && --p->f8==0) IzFree(p,0); }
if(a) { p=(T_MrsEffResInfo_ctor_arg0 *)sp14; if(p && --p->f8==0) IzFree(p,0); }
arg0->f94->f8=0;
arg0->f94->fC=arg0->f3C;
arg0->f94->f10=0;
arg0->f58++;
case 1:
p=(T_MrsEffResInfo_ctor_arg0 *)arg0->f94;
flags=((s32)p->f4->f4);
if(flags&0x80000000) return;
if((flags&0x40000000) || !(flags&0x20000000)) {
GnkTagErrorf(arg0, (s32 *)lbl_803E8484, p->f0);
spC=0;MrsUnit_SetResult(arg0,&spC);
p=(T_MrsEffResInfo_ctor_arg0 *)arg0->f94;
if(p) {MrsEffResInfo_dtor((T_MrsEffResInfo_dtor_arg0 *)p, 1);arg0->f94=0;return;}
} else {
p->f10=arg0->f98;
arg0->f98=(MrsEffMgr_f98 *)arg0->f94;
arg0->f94=0;
sp8=1;MrsUnit_SetResult(arg0,&sp8);
}
break;
}
}

void *MrsEffResInfo_ctor(T_MrsEffResInfo_ctor_arg0 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
    return arg0;
}

M2C_UNK MrsEffResInfo_dtor(T_MrsEffResInfo_dtor_arg0 *arg0, s32 arg1) {
    GnkTaskV *child;
    MrsEffMgr_f98 *p;
    MrsEffMgr_f98 *next;

    if (arg0 != NULL) {
        child = arg0->f4;
        if (child != NULL) {
            child->m800074F8();
            arg0->f4 = 0;
        }
        p = arg0->f8;
        while (p != NULL) {
            next = p->fC;
            MrsEffInfo_dtor(p, 1);
            p = next;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK)arg0;
}

void *MrsEffInfo_ctor(T_MrsEffInfo_ctor_arg0 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    return arg0;
}

void *MrsEffInfo_dtor(void *arg0, s32 arg1) {
    s32 temp_cr0_eq;
    GnkTaskV *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = *(GnkTaskV **)arg0;
        temp_cr0_eq = temp_r3 == NULL;
        if (temp_cr0_eq == 0) {
            SWV_VDELETE(temp_r3);
            *(void **)arg0 = NULL;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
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
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *MrsEffMgr_CommandTable[0x19] = { (void *)0x00000001, (void *)&lbl_8056F000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)&lbl_8056F008, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x011F1000, (void *)&lbl_8056F010, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)&lbl_8056F018, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)&lbl_8056F020, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
u8 lbl_803E845C[28] = "Effect: No.%d Not Loaded\0\0\0";
u8 lbl_803E8478[12] = "EffResInfo\0";
u8 lbl_803E8484[28] = "Effect %d Read Error\0\0\0\0\0\0\0";
void *MrsEffMgr_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsEffMgr_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsEffMgr_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsEffMgr_SaveHsl, (void *)MrsUnit_PrintStatus };
static S3 lbl_803E84E0 = { 0x00000000, 0xFFFFFFFF, (u32)MrsEffMgr_start };
static S3 lbl_803E84EC = { 0x00000000, 0xFFFFFFFF, (u32)MrsEffMgr_stop };
static S3 lbl_803E84F8 = { 0x00000000, 0xFFFFFFFF, (u32)MrsEffMgr_load };
static S3 lbl_803E8504 = { 0x00000000, 0xFFFFFFFF, (u32)MrsEffMgr_loadhsl };
void MrsEffMgr_SInit(void) {
    extern const Pmf lbl_803C9750;

    *(S3 *)(((u8 *)MrsEffMgr_CommandTable) + 8) = lbl_803E84E0;
    *(S3 *)(((u8 *)MrsEffMgr_CommandTable) + 0x1C) = lbl_803E84EC;
    *(S3 *)(((u8 *)MrsEffMgr_CommandTable) + 0x30) = lbl_803E84F8;
    *(S3 *)(((u8 *)MrsEffMgr_CommandTable) + 0x44) = lbl_803E8504;
    *(Pmf *)(((u8 *)MrsEffMgr_CommandTable) + 0x58) = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B309C)(void) = (void (*)(void))MrsEffMgr_SInit;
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
