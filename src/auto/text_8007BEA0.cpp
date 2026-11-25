/* Functions from 0x8007BEA0 to 0x8007CB78, found by decomp-toolkit. */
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
/* T8007C038_p: object behind MrsPlnAction_CreateInfo:p (inferred from its accesses, s51) */
#define T8007C038_p_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10; \
    void *f14; \
    s32 f18;
typedef struct T8007C038_p { T8007C038_p_MEMBERS } T8007C038_p;
/* T8007C374_node: object behind PushIntArg7C374:str, PushStringArg7C374:str, MrsPlnAction_DeleteAll:next, MrsPlnAction_DeleteAll:p (+8 more) (inferred from its accesses, s51) */
typedef struct T8007C374_node {
    u32 f0;
    s32 f4;
    union { GnkTaskV *f8; struct T_MrsPlnAction_CreateInfo_obj *f8_obj; };
    u8 pC[0x8];
    T8007C374_node *f14;
    s32 f18;
    s32 f1C;
    u8 p20[0x1C];
    s32 f3C;
} T8007C374_node;
/* T8007C7D8_node: object behind MrsPlnAction_loadhsl:node (inferred from its accesses, s51) */
#define T8007C7D8_node_MEMBERS \
    s32 f0; \
    s32 f4; \
    void *f8; \
    u8 pC[0x8]; \
    T8007C7D8_node *f14; \
    s32 f18;
typedef struct T8007C7D8_node { T8007C7D8_node_MEMBERS } T8007C7D8_node;
/* T8007CA54_temp_r31: object behind MrsPlnAction_AddAction:p, MrsPlnAction_GetAction:temp_r3, MrsPlnAction_RequestDelete:p, MrsPlnAction_PostWait:temp_r3 (+2 more) (inferred from its accesses, s51) */
typedef struct T8007CA54_temp_r31 {
    u8 p0[0x8];
    struct T_MrsPlnAction_loadhsl_child *f8;
    s32 fC;
    s32 f10;
    u8 p14[0x4];
    s32 f18; /* entries used, < 8 */
    s32 f1C[8];
    s32 f3C[8];
    u8 p5C[0x5C];
    s32 fB8;
    s32 fBC;
} T8007CA54_temp_r31;
/* TPushStringArg7C374_q: object behind PushIntArg7C374:q, PushStringArg7C374:q (inferred from its accesses, s51) */
typedef struct TPushStringArg7C374_q {
    u8 p0[0x4];
    s32 f4;
    struct TPushStringArg7C374_q_f8 *f8;
    s32 fC;
    s32 f10;
} TPushStringArg7C374_q;
/* T_MrsPlnAction_loadhsl_arg0: vtable lbl_803E8AE0 (auto/text_8007BEA0.c) */
typedef struct T_MrsPlnAction_loadhsl_arg0 {
    u8 p0[0x38];
    union ScriptWord7C *f38; /* the script word this object was created from */
    u8 p3C[0x58];
    union { T8007C7D8_node *f94; s32 f94_1; };
    s32 f98;
} T_MrsPlnAction_loadhsl_arg0;
/* T_MrsPlnAction_wait_arg0: vtable lbl_803E8AEC (auto/text_8007BEA0.c) */
#define T_MrsPlnAction_wait_arg0_MEMBERS \
    u8 p0[0x34]; \
    s32 f34; \
    u32 f38; \
    s32 f3C; \
    u8 p40[0x54]; \
    T8007C374_node *f94;
typedef struct T_MrsPlnAction_wait_arg0 { T_MrsPlnAction_wait_arg0_MEMBERS } T_MrsPlnAction_wait_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct TPushStringArg7C374_q_f8 TPushStringArg7C374_q_f8;
typedef struct T_MrsPlnAction_wait_temp_r3 T_MrsPlnAction_wait_temp_r3;
typedef struct T_MrsPlnAction_CreateInfo_obj T_MrsPlnAction_CreateInfo_obj;
typedef struct T_MrsPlnAction_loadhsl_child T_MrsPlnAction_loadhsl_child;
#define TPushStringArg7C374_q_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct TPushStringArg7C374_q_f8 { TPushStringArg7C374_q_f8_MEMBERS };
#define T_MrsPlnAction_wait_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_MrsPlnAction_wait_temp_r3 { T_MrsPlnAction_wait_temp_r3_MEMBERS };
#define T_MrsPlnAction_CreateInfo_obj_MEMBERS \
    u8 p0[0x48]; \
    f32 f48;
struct T_MrsPlnAction_CreateInfo_obj { T_MrsPlnAction_CreateInfo_obj_MEMBERS };
#define T_MrsPlnAction_loadhsl_child_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C;
struct T_MrsPlnAction_loadhsl_child { T_MrsPlnAction_loadhsl_child_MEMBERS };
typedef struct PtmfConst8007B { u32 a, b, c; } PtmfConst8007B;
typedef union PtmfU8007B { PtmfConst8007B c; Pmf pmf; } PtmfU8007B;
typedef struct EvtHandler8007B { u32 id; void *name; PtmfU8007B handler; } EvtHandler8007B;
typedef struct Data803E8A18 {
    EvtHandler8007B handlers[3];
    char s3C[0x14];
    char s50[0x18];
    char s68[0x14];
} Data803E8A18;
extern Data803E8A18 MrsPlnAction_CommandTable;
extern void *MrsPlnAction_vtbl[];
extern PtmfU8007B lbl_803E8AE0;
extern PtmfU8007B lbl_803E8AEC;
extern char lbl_803E8A94[];
void *MrsPlnAction_dtor(MrsPlnAction *arg0, s32 arg1);
void MrsPlnAction_Phase2Pre(MrsPlnAction *arg0);
void MrsPlnAction_SaveHsl(MrsPlnAction *arg0,void *arg1,s8 *arg2);
void MrsPlnAction_loadhsl(T_MrsPlnAction_loadhsl_arg0 *arg0);
void MrsPlnAction_wait(T_MrsPlnAction_wait_arg0 *arg0);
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
extern u8 lbl_8056F0F8[];
extern u8 lbl_8056F100[];
extern u8 lbl_8056F108[];
Data803E8A18 MrsPlnAction_CommandTable = {
    { { 3, &lbl_8056F0F8 }, { 0x01081000, &lbl_8056F100 }, { 0, &lbl_8056F108 } },
    "Action:Invalid Type",
    "Action:Info not Found",
    "Action:Plane full",
};
char lbl_803E8A94[] = "ActionInfo";
void *MrsPlnAction_vtbl[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsPlnAction_dtor, (void *)MrsUnit_Phase1Pre, (void *)IzTask_Phase1Post, (void *)MrsPlnAction_Phase2Pre, (void *)IzTask_Phase2Post, (void *)IzTask_Phase3Pre, (void *)IzTask_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill, (void *)MrsPlnAction_SaveHsl, (void *)MrsUnit_PrintStatus };
PtmfU8007B lbl_803E8AE0 = { { 0x00000000, 0xFFFFFFFF, (u32)MrsPlnAction_loadhsl } };
PtmfU8007B lbl_803E8AEC = { { 0x00000000, 0xFFFFFFFF, (u32)MrsPlnAction_wait } };
void *IzHslElement_AddChild(void *);
void IzFree(void *,s32);
s32 IzStringRep_Create(s32 *,s32,s32,s32);
s32 strlen(s32);
static inline void PushIntArg7C374(void *list,s32 value) {
TPushStringArg7C374_q *q=(TPushStringArg7C374_q *)IzHslElement_AddChild(list);
TPushStringArg7C374_q_f8 *str;
q->f4=0;q->f10=0;q->fC=value;
str=q->f8;
if(str && --str->f8==0)IzFree(str,0);
q->f8=0;
}

static inline void *PushStringArg7C374(void *list,s8 *name) {
TPushStringArg7C374_q *q =(TPushStringArg7C374_q *)IzHslElement_AddChild(list);
TPushStringArg7C374_q_f8 *str;
s32 len;
q->f4=1;q->f10=2;
str=(q->f8);
if(str && --str->f8==0)IzFree(str,0);
if(name && *name){
len=strlen((s32)name);
if(!name || len<=0)str=(TPushStringArg7C374_q_f8 *)NULL;
else str=(TPushStringArg7C374_q_f8 *)IzStringRep_Create((s32*)(&q->f8),(s32)name,len,0);
q->f8=str;
}else q->f8=0;
return q;
}

typedef union ScriptWord7C { u64 v; struct { s32 hi, lo; } i; } ScriptWord7C;
extern u8 lbl_8056F114[4];extern u8 lbl_8056F10C[6];

void *MrsPlnAction_ctor(MrsPlnAction *arg0, s32 arg1) {
    M2C_UNK MrsUnit_ctor(void *, s32, s32);
    void MrsPlnAction_Clear(T_MrsPlnAction_loadhsl_arg0 *arg0);
    M2C_UNK MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x108);
    arg0->f10 = ((M2C_UNK *)MrsPlnAction_vtbl);
    ((void (*)(void *, void *))MrsPlnAction_Clear)(arg0, ((M2C_UNK *)MrsPlnAction_vtbl));
    MrsUnit_AddCommandTable(arg0, MrsPlnAction_CommandTable.handlers);
    return arg0;
}

void *MrsPlnAction_dtor(MrsPlnAction *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    void MrsPlnAction_DeleteAll(T_MrsPlnAction_wait_arg0 *arg0);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)MrsPlnAction_vtbl);
        ((void (*)(void *, void *))MrsPlnAction_DeleteAll)(arg0, ((M2C_UNK *)MrsPlnAction_vtbl));
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsPlnAction_Clear(T_MrsPlnAction_loadhsl_arg0 *arg0) {
    arg0->f94_1 = 0;
    arg0->f98 = 1;
}

void MrsPlnAction_DeleteAll(T_MrsPlnAction_wait_arg0 *arg0) {
#ifdef TARGET_PC
    void MrsPlnAction_KillInfo(s32, T8007C374_node *);
#else
    void MrsPlnAction_KillInfo(s32, void *);
#endif
    M2C_UNK GnkDelete(void *);
    T8007C374_node *p;
    T8007C374_node *next;

    p = arg0->f94;
    arg0->f94 = (T8007C374_node *)NULL;
    while (p != NULL) {
        next = p->f14;
        MrsPlnAction_KillInfo((s32)arg0, p);
        GnkDelete(p);
        p = next;
    }
}

void MrsPlnAction_KillInfo(s32 arg0, T8007C374_node *arg1) {
    GnkTaskV *child;

    if (arg1 != NULL) {
        child = arg1->f8;
        if (child != NULL) {
            child->m800074F8();
            arg1->f8 = 0;
        }
    }
}
s32 MrsPlnAction_CreateInfo(MrsPlnAction *arg0, s32 arg1) {
    void *GnkNew(M2C_UNK);
    void *GnkTask_New(M2C_UNK);
    void *GnuPartsAction_ctor(void *, void *);
    T8007C038_p *p;
    void *obj;
    s32 id;

    p = (T8007C038_p *)GnkNew(0x5C);
    id = arg0->f98;
    p->f0 = id;
    arg0->f98 = id + 1;
    obj = GnkTask_New(0x54);
    if (obj != NULL) {
        obj = GnuPartsAction_ctor(obj, arg0);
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

s32 MrsPlnAction_AddAction(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    void *MrsGetUnit(M2C_UNK);
    void *MrsScene_FindPlane(void *, s32);
    void *MrsPlnAction_FindInfo(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1);
    M2C_UNK GnkErrorf(char *, ...);
    M2C_UNK GnuPartsAction_AddTarget(void *, s32, s32);
    
    Data803E8A18 *str = &MrsPlnAction_CommandTable;
    s32 value;
    s32 index;
    T8007CA54_temp_r31 *p;

    p = (T8007CA54_temp_r31 *)MrsScene_FindPlane(MrsGetUnit(0x105), arg2);
    if (p == NULL) {
        return 0;
    }
    if (arg3 == 0) {
        value = p->fB8;
    } else if (arg3 == 1) {
        value = p->fBC;
    } else {
        GnkErrorf(str->s3C);
        return 0;
    }
    p = (T8007CA54_temp_r31 *)MrsPlnAction_FindInfo(arg0, arg1);
    if (p == NULL) {
        GnkErrorf(str->s50);
        return 0;
    }
    if (p->f18 >= 8) {
        GnkErrorf(str->s68);
        return 0;
    }
    p->f1C[p->f18] = arg3;
    p->f3C[p->f18] = arg2;
    index = p->f18;
    p->f18 = index + 1;
    GnuPartsAction_AddTarget(p->f8, value, index);
    return 1;
}

#ifdef TARGET_PC
s32 MrsPlnAction_GetAction(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1) { /* PC: r3/r4 pass through to FindInfo */
#else
s32 MrsPlnAction_GetAction(void) {
#endif
    void *MrsPlnAction_FindInfo(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1);
    T8007CA54_temp_r31 *temp_r3;

#ifdef TARGET_PC
    temp_r3 = (T8007CA54_temp_r31 *)MrsPlnAction_FindInfo(arg0, arg1);
#else
    temp_r3 = (T8007CA54_temp_r31 *)((void * (*)(void))MrsPlnAction_FindInfo)();
#endif
    if (temp_r3 == NULL) {
        return 0;
    }
    return ((s32)temp_r3->f8);
}

void *MrsPlnAction_FindInfo(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1) {
    T8007C374_node *p = arg0->f94;

    while (p != NULL) {
        if (p->f0 == arg1) {
            break;
        }
        p = p->f14;
    }
    if (p == NULL) {
        return NULL;
    }
    return p;
}

void MrsPlnAction_RequestDelete(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1) {
    void MrsPlnAction_DeleteInfo(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1);
    T8007CA54_temp_r31 *p;

    p = (T8007CA54_temp_r31 *)MrsPlnAction_FindInfo(arg0, arg1);
    if (p != NULL) {
        if (p->fC != 0) {
            p->f10 = 1;
        } else {
            MrsPlnAction_DeleteInfo(arg0, arg1);
        }
    }
}

void MrsPlnAction_DeleteInfo(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1) {
    M2C_UNK GnkDelete(void *);
    T8007C374_node *prev = (T8007C374_node *)NULL;
    T8007C374_node *p = arg0->f94;

    while (p != NULL) {
        if (p->f0 == arg1) {
            if (prev == NULL) {
                arg0->f94 = p->f14;
            } else {
                prev->f14 = p->f14;
            }
            MrsPlnAction_KillInfo((s32)arg0, p);
            GnkDelete(p);
            return;
        }
        prev = p;
        p = p->f14;
    }
}

void MrsPlnAction_Phase2Pre(MrsPlnAction *arg0) {
    f32 MrsGetActionSpeed();
    T8007C374_node *p = (T8007C374_node *)arg0->f94;

    while (p != NULL) {
        if (p->f4 != 0) {
            p->f8_obj->f48 = MrsGetActionSpeed();
        }
        p = p->f14;
    }
}

void MrsPlnAction_SaveHsl(MrsPlnAction *arg0,void *arg1,s8 *arg2){
void GnuPartsAction_SaveHsl(void*,void*,void*);
s8 *nodeName,*itemName;
T8007C374_node *values;
u8 *root;
T8007C374_node *node;
u8 *entry;
s32 i;
u8 *child;
root=(u8 *)PushStringArg7C374(arg1,arg2);
PushIntArg7C374(root,arg0->f98);
node=(T8007C374_node *)arg0->f94;
if(node){
nodeName=(s8*)lbl_803E8A94;
while(node){
entry=(u8 *)PushStringArg7C374(root,nodeName);
PushIntArg7C374(entry,node->f0);
PushIntArg7C374(entry,node->f4);
i=0;
if(node->f18>0){
values=node;
itemName=(s8*)lbl_8056F10C;
for(;i<node->f18;values = (T8007C374_node *)&values->f4,i++){
child=(u8 *)PushStringArg7C374(entry,itemName);
PushIntArg7C374(child,values->f1C);
PushIntArg7C374(child,values->f3C);
}
}
GnuPartsAction_SaveHsl(node->f8,entry,lbl_8056F114);
node=node->f14;
}
}
}

s32 MrsPlnAction_PostWait(T_MrsPlnAction_wait_arg0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK MrsUnit_PostCommand2(void *, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    T8007CA54_temp_r31 *temp_r3;

    temp_r3 = (T8007CA54_temp_r31 *)MrsPlnAction_FindInfo(arg0, (u32)arg1);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3->fC = 1;
    temp_r3->f8->f4C = 0;
    sp8 = arg2;
    spC = arg1;
    MrsUnit_PostCommand2(arg0, 0x01081000, &spC, &sp8);
    return 1;
}

#ifdef TARGET_PC
s32 MrsPlnAction_IsWaitPending(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1) { /* PC: r3/r4 pass through to FindInfo */
#else
s32 MrsPlnAction_IsWaitPending(void) {
#endif
    void *MrsPlnAction_FindInfo(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1);
    T8007CA54_temp_r31 *temp_r3;

#ifdef TARGET_PC
    temp_r3 = (T8007CA54_temp_r31 *)MrsPlnAction_FindInfo(arg0, arg1);
#else
    temp_r3 = (T8007CA54_temp_r31 *)((void * (*)(void))MrsPlnAction_FindInfo)();
#endif
    if (temp_r3 == NULL) {
        return 0;
    }
    return temp_r3->fC;
}

void MrsPlnAction_loadhsl(T_MrsPlnAction_loadhsl_arg0 *arg0) {
 void *GnkNew(s32); void *GnkTask_New(s32); void *GnuPartsAction_ctor(void *,void *);
 void GnuPartsAction_LoadHsl(void *,ScriptWord7C *);
 void MrsUnit_SetResult(void *,s32 *);
 u64 IzHslNode_GetChild(ScriptWord7C *,s32); u64 IzHslNode_GetValue(ScriptWord7C *);
 u64 IzHslNode_GetChildNamed(ScriptWord7C *,u8 *,s32); u64 IzHslNode_GetNext(ScriptWord7C *);
 u64 IzHslNode_GetNextNamed(ScriptWord7C *,u8 *); s32 IzHslNode_GetKind(ScriptWord7C *);
 ScriptWord7C src,x,y,z;
 ScriptWord7C t0,t1,t2,t3,t4,t5,t6,t7,copy,t8,t9,t10,t11,t12,t13,t14;
 s32 zero; T8007C7D8_node *node; void *child; ScriptWord7C *p;
 MrsPlnAction_DeleteAll((T_MrsPlnAction_wait_arg0 *)arg0);MrsPlnAction_Clear(arg0);
 p=arg0->f38;src.i.hi=p->i.hi;src.i.lo=p->i.lo;
 t0.v=IzHslNode_GetChild(&src,0);x=t0;
 t1.v=IzHslNode_GetValue(&x);arg0->f98=t1.i.lo;
 t2.v=IzHslNode_GetChildNamed(&src,((u8 *)lbl_803E8A94),0);x=t2;
 while(IzHslNode_GetKind(&x)!=0xC0) {
 node=(T8007C7D8_node *)GnkNew(0x5C);
 t3.v=IzHslNode_GetChild(&x,0);y=t3;
 t4.v=IzHslNode_GetValue(&y);node->f0=t4.i.lo;
 t5.v=IzHslNode_GetNext(&y);y=t5;
 t6.v=IzHslNode_GetValue(&y);node->f4=t6.i.lo;
 child=GnkTask_New(0x54);if(child)child=GnuPartsAction_ctor(child,arg0);
 node->f8=child;
 node->f18=0;
 node->f14=arg0->f94;
 arg0->f94=node;
 t7.v=IzHslNode_GetChildNamed(&x,lbl_8056F114,0);y=t7;copy=y;
 GnuPartsAction_LoadHsl(node->f8,&copy);
 t8.v=IzHslNode_GetChildNamed(&x,lbl_8056F10C,0);y=t8;
 while(IzHslNode_GetKind(&y)!=0xC0) {
 t9.v=IzHslNode_GetChild(&y,0);z=t9;
 t10.v=IzHslNode_GetValue(&z);
 t11.v=IzHslNode_GetNext(&z);z=t11;
 t12.v=IzHslNode_GetValue(&z);
 MrsPlnAction_AddAction((T_MrsPlnAction_wait_arg0 *)arg0,node->f0,t12.i.lo,t10.i.lo);
 t13.v=IzHslNode_GetNextNamed(&y,lbl_8056F10C);y=t13;
 }
 t14.v=IzHslNode_GetNextNamed(&x,((u8 *)lbl_803E8A94));x=t14;
 }
 zero=0;MrsUnit_SetResult(arg0,&zero);
}
void MrsPlnAction_wait(T_MrsPlnAction_wait_arg0 *arg0) {
    void *ScrSystem_Get(void);
    void *ScrSystem_FindProcess(void *, s32);
    void MrsUnit_SetResult(void *, s32 *);
    void MrsPlnAction_DeleteInfo(T_MrsPlnAction_wait_arg0 *arg0, u32 arg1);
    s32 sp8;
    T8007CA54_temp_r31 *temp_r31;
    T_MrsPlnAction_wait_temp_r3 *temp_r3;

    temp_r31 = (T8007CA54_temp_r31 *)MrsPlnAction_FindInfo(arg0, arg0->f38);
    if (temp_r31 != NULL && (temp_r31->f8->f4 & 0x8000)) {
        return;
    }
    if (arg0->f34 >= 2) {
        temp_r3 = (T_MrsPlnAction_wait_temp_r3 *)ScrSystem_FindProcess(ScrSystem_Get(), arg0->f3C);
        if (temp_r3 != NULL) {
            temp_r3->f1C = temp_r3->f1C - 1;
        }
    }
    if (temp_r31 != NULL) {
        if (temp_r31->f10 != 0) {
            MrsPlnAction_DeleteInfo(arg0, arg0->f38);
        } else {
            temp_r31->fC = 0;
        }
    }
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

/* ---- the file's static initialiser (was auto/text_8007CB14.c) ---- */



extern const Pmf lbl_803C9750;

void MrsPlnAction_SInit(void) {
    MrsPlnAction_CommandTable.handlers[0].handler.pmf = lbl_803E8AE0.pmf;
    MrsPlnAction_CommandTable.handlers[1].handler.pmf = lbl_803E8AEC.pmf;
    MrsPlnAction_CommandTable.handlers[2].handler.pmf = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B0)(void) = MrsPlnAction_SInit;
#pragma force_active reset

#pragma explicit_zero_data on
u8 lbl_8056F0F8[5] = "load";
u8 lbl_8056F100[5] = "wait";
u8 lbl_8056F108[4] = "\0\0\0";
u8 lbl_8056F10C[6] = "Plane";
u8 lbl_8056F114[4] = "Key";

} /* extern "C" */
