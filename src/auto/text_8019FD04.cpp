/* Functions from 0x8019FD04 to 0x801A0478, a part of text_8019FB7C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cpp/SlgUnit.hpp"
#include "cpp/GnkTask.hpp"

typedef struct Str803C2A58 {
    /* 0x000 */ char s0[0x19]; /* "[SLG][Root] Initialized." */
    /* 0x019 */ char s19[0x15]; /* "[SLG][Root] Release." */
    /* 0x02E */ char s2E[0x6]; /* "PAUSE" */
    /* 0x034 */ u8 pad34[0x4];
} Str803C2A58;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_Obj804061C0_78: what SlgRoot.f78 points to (struct conversion, step 5) */
#define T_Obj804061C0_78_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    u32 f3C; \
    s32 f40;
typedef struct T_Obj804061C0_78 { T_Obj804061C0_78_MEMBERS } T_Obj804061C0_78;
/* T_Obj804061C0_68: what SlgRoot.f68 points to (struct conversion, step 5) */
#define T_Obj804061C0_68_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
typedef struct T_Obj804061C0_68 { T_Obj804061C0_68_MEMBERS } T_Obj804061C0_68;
/* SlgRoot: vtable SlgRoot_vtbl (auto/text_8019FD04.c); ctor/dtor SlgRoot_ctor; alloc size 0x7C; base GnkTask */
typedef struct SlgRoot {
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
    void *f34;
    u8 p38[0x10];
    s32 f48;
    u32 f4C;
    f32 f50;
    s32 f54;
    void *f58;
    struct T801A010C_e * f5C;
    s32 f60;
    void *f64;
    T_Obj804061C0_68 *f68;
    void *f6C;
    void *f70;
    Obj80406E20V *f74;
    T_Obj804061C0_78 *f78;
} SlgRoot;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801A0048_temp_r31 T_fn_801A0048_temp_r31;
#define T_fn_801A0048_temp_r31_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_801A0048_temp_r31 { T_fn_801A0048_temp_r31_MEMBERS };

/* first declared in a C region of the file this was cut from: keeps C linkage */

extern void *gSlgMain;

void *GnkTask_New(s32);

void *MrsGetUnit(s32);

extern s32 gHyCurrentEnv;




M2C_UNK GnkPrintf(const char *, ...);

void * SlgPadSys_ctor(void *arg0,void *arg1,void *arg2);

M2C_UNK SlgMsgNode_ctor(void *arg0, void *arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

void * SlgEnvCtrl_ctor(void *arg0, void *arg1, void *arg2);

s32 SlgFlag_Init(void);

void SlgFlag_Release(void);

void * SlgMain_ctor(void *arg0,void *arg1,void *arg2);

s32 SlgMem_Init(void);

void SlgMem_Release(void);

s32 SlgMem_AllocMars(void);

void * SlgMovie_ctor(void *arg0);

M2C_UNK SlgRoot_Create(s32 arg0) {
    void *GnkTask_New(s32);
    void *SlgRoot_ctor(SlgRoot *, s32);
    M2C_UNK GnkPrintf(const char *, ...);
    extern void *gSlgRoot;
    extern const Str803C2A58 SlgRootStrings;
    void *obj;

    obj = GnkTask_New(0x7C);
    if (obj != NULL) {
        obj = SlgRoot_ctor((SlgRoot *)obj, arg0);
    }
    gSlgRoot = obj;
    GnkPrintf(SlgRootStrings.s0);
    return (M2C_UNK) gSlgRoot;
}

void * SlgRoot_ctor(SlgRoot *arg0, s32 arg1);

void SlgRoot_Kill(SlgRoot *arg0);

void SlgRoot_KillChildren(SlgRoot *arg0);

void SlgRoot_Phase1Pre(SlgRoot *arg0);

void SlgRoot_Phase1Post(void);

void SlgRoot_Phase2Pre(SlgRoot *arg0);

void SlgRoot_Phase2Post(void);

void SlgRoot_Phase3Pre(SlgRoot *arg0);

void SlgRoot_Phase3Post(void);

void SlgRoot_Phase4Pre(void);

void SlgRoot_Phase4Post(void);

M2C_UNK SlgRoot_dtor(s32 arg0, s32 arg1);

void SlgRoot_dtor_thunk(s32 arg0, s32 arg1);

void * SlgStartMenu_ctor(void *arg0, s32 arg1, s32 arg2);

M2C_UNK GnkEnvSelect(M2C_UNK);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

extern s32 lbl_8056FF6C;

/* ---- functions from auto/text_8019FD64.c (same original file: merged) ---- */
/* pragma state as at the start of a file: the first half leaves pragma stacks set, and this half resets more than it sets */

/* first declared in a C region of the file this was cut from: keeps C linkage */

static void fn_80197728_B(SlgRoot *arg0) {

    arg0->f60 = 1;
    ((M2C_UNK (*)(s32, M2C_UNK))SlgUnit_DeleteAbk)((s32)arg0->f4C, 0x2A94);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

extern void SlgMsgNode_OnMessage();

extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgRoot_vtbl[20] = {
    0, 0, &SlgRoot_dtor, &SlgRoot_Phase1Pre,
    &SlgRoot_Phase1Post, &SlgRoot_Phase2Pre, &SlgRoot_Phase2Post, &SlgRoot_Phase3Pre,
    &SlgRoot_Phase3Post, &SlgRoot_Phase4Pre, &SlgRoot_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgRoot_Kill, 0, 0,
    &SlgRoot_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};  /* 0x804061C0 size 0x50 */

void *SlgRoot_ctor(SlgRoot *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    M2C_UNK SlgMsgNode_ctor(void *, void *);
    M2C_UNK fn_8038C2A4(void);
    void *SlgEnvCtrl_ctor(void *, void *, void *);
    void *SlgPadSys_ctor(void *, void *, void *);
    void *SysWpadCheck_ctor(void *, s32, s32);
    M2C_UNK SlgFlag_Init(void);
    M2C_UNK SlgMem_Init(void);
    
    extern void *lbl_8044AE00[];
    extern s32 lbl_8056FF6C;
    
    T_Obj804061C0_78 *p;
    u8 *base;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor(&arg0->f34, 0);
    arg0->f10 = SlgRoot_vtbl;
    arg0->f34 = &SlgRoot_vtbl[14];
    arg0->f0 = 0x544F5253;
    fn_8038C2A4();
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 1.0f;
    arg0->f54 = 0;
    arg0->f58 = (void *)0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = (void *)0;
    arg0->f68 = (struct T_Obj804061C0_68 *)0;
    arg0->f6C = (void *)0;
    arg0->f70 = (void *)0;
    arg0->f74 = 0;
    arg0->f78 = (struct T_Obj804061C0_78 *)0;
    p = (T_Obj804061C0_78 *)GnkTask_New(0x80);
    if (p) {
        base = (unsigned char *)arg0;
        if (arg0) base = (u8 *)&arg0->f34;
        p = (T_Obj804061C0_78 *)SlgEnvCtrl_ctor(p, arg0, base);
    }
    arg0->f6C = p;
    p = (T_Obj804061C0_78 *)GnkTask_New(0x98);
    if (p) {
        base = (unsigned char *)arg0;
        if (arg0) base = (u8 *)&arg0->f34;
        p = (T_Obj804061C0_78 *)SlgPadSys_ctor(p, arg0, base);
    }
    arg0->f70 = p;
    p = (T_Obj804061C0_78 *)GnkTask_New(0x54);
    if (p) {
        p = (T_Obj804061C0_78 *)SysWpadCheck_ctor(p, arg1, 1);
    }
    arg0->f78 = p;
    lbl_8044AE00[0] = p;
    lbl_8056FF6C = 0;
    SlgFlag_Init();
    SlgMem_Init();
    return arg0;
}
#pragma global_optimizer reset

void SlgRoot_Kill(SlgRoot *arg0) {
    void SlgRoot_KillChildren(SlgRoot *);
    M2C_UNK HySystem_SetClearColor(const char *);
    extern const char lbl_803C4968[];

    SlgRoot_KillChildren(arg0);
    SlgFlag_Release();
    HySystem_SetClearColor(lbl_803C4968);
    arg0->f18 |= 0x80000000;
}

void SlgRoot_KillChildren(SlgRoot *arg0) {
extern void *lbl_8044AE00[];
Obj80406E20V *p;
GnkTaskV *owned;
p=arg0->f74;
if(p) { p->m800074F8(); arg0->f74 = (s32)0; }
p=(Obj80406E20V*)arg0->f70;
if(p) { p->m800074F8(); arg0->f70=0; }
p=(Obj80406E20V*)arg0->f6C;
if(p) { p->m800074F8(); arg0->f6C=0; }
p=(Obj80406E20V*)arg0->f5C;
if(p) { p->m800074F8(); arg0->f5C=0; }
p=(Obj80406E20V*)arg0->f58;
if(p) { p->m800074F8(); arg0->f58=0; }
p=(Obj80406E20V*)arg0->f64;
if(p) { p->m800074F8(); arg0->f64=0; }
p=(Obj80406E20V*)arg0->f68;
if(p) { p->m800074F8(); arg0->f68=0; }
owned=(GnkTaskV*)arg0->f78;
if(owned) { SWV_VDELETE(owned); arg0->f78=0; }
lbl_8044AE00[0]=0;
SlgMem_Release();
}

void SlgRoot_Phase1Pre(SlgRoot *arg0) {
    M2C_UNK GnkEnvSelect(M2C_UNK);
    M2C_UNK GnkEnvPush();
    void *MrsGetUnit(M2C_UNK);
#ifdef TARGET_PC
    s32 fn_802065C0(void *);
#else
    s32 fn_802065C0();
#endif
    M2C_UNK HyDbgPrint_SetSize(M2C_UNK);
    M2C_UNK HyDbgPrint_Push();
    T_fn_801A0048_temp_r31 *temp_r31;
    void *temp_r3;

    GnkEnvPush();
    GnkEnvSelect(1);
    HyDbgPrint_Push();
    HyDbgPrint_SetSize(0xC);
    temp_r31 = (T_fn_801A0048_temp_r31 *)MrsGetUnit(0x1003);
    temp_r3 = MrsGetUnit(0x1000);
#ifdef TARGET_PC
    if (((temp_r31 != NULL) && (temp_r31->f4 & 0x1000)) || ((temp_r3 != NULL) && (fn_802065C0(temp_r3) != 0))) { /* PC: r3 = MrsGetUnit(0x1000) result per asm */
#else
    if (((temp_r31 != NULL) && (temp_r31->f4 & 0x1000)) || ((temp_r3 != NULL) && (fn_802065C0() != 0))) {
#endif
        arg0->f18 = (s32) (((s32)arg0->f18) | 0xF00000);
        return;
    }
    arg0->f18 = (s32) (((s32)arg0->f18) & 0xFF0FFFFF);
}

void SlgRoot_Phase1Post(void) {
    M2C_UNK HyDbgPrint_Pop(void);
    M2C_UNK GnkEnvPop(void);

    HyDbgPrint_Pop();
    GnkEnvPop();
}

typedef struct T801A010C_e {
    u8 p0[0x4];
    u32 f4;
} T801A010C_e;
void SlgRoot_Phase2Pre(SlgRoot *arg0) {
M2C_UNK GnkEnvSelect(s32);
M2C_UNK GnkEnvPush(void);
M2C_UNK HyDbgPrint_Push(void);
M2C_UNK HyDbgPrint_SetSize(s32);
s32 MrsMemory_Check(void);
void *GnkTask_New(s32);
M2C_UNK GnkTask_ctor2(void *,s32);
void *SlgStartMenu_ctor(void *,s32,s32);
void *SlgMain_ctor(void *,void *,void *);
void *SlgMovie_ctor(void *arg0);
s32 state;
T_Obj804061C0_68 *obj; void *sub; T_Obj804061C0_78 *child; T_Obj804061C0_68 *owner;
u32 value;
GnkEnvPush();GnkEnvSelect(1);HyDbgPrint_Push();HyDbgPrint_SetSize(12);
state=arg0->f54;
switch (state) {
case -1:arg0->f54=-1;return;
case 0:SlgMem_AllocMars();arg0->f54++;
case 1:if(MrsMemory_Check()!=0)return;
arg0->f54++;
case 2:arg0->f54++;
case 3:
obj=(T_Obj804061C0_68 *)GnkTask_New(0x50);
if(obj){sub=arg0;if(arg0)sub=(u8*)&arg0->f34;obj=(T_Obj804061C0_68 *)SlgStartMenu_ctor(obj,(s32)arg0,(s32)sub);}
arg0->f68=obj;
obj=(T_Obj804061C0_68 *)GnkTask_New(0x34);
if(obj)obj=(T_Obj804061C0_68 *)GnkTask_ctor2(obj,(s32)arg0);
arg0->f58=obj;
obj=(T_Obj804061C0_68 *)GnkTask_New(0xBC);
if(obj){sub=arg0;if(arg0)sub=(u8*)&arg0->f34;obj=(T_Obj804061C0_68 *)SlgMain_ctor(obj,arg0->f58,sub);}
arg0->f5C=(T801A010C_e *)obj;
obj=(T_Obj804061C0_68 *)GnkTask_New(0x5C);
if(obj)obj=(T_Obj804061C0_68 *)(((void * (*)(void *, void *))SlgMovie_ctor)(obj,arg0));
arg0->f64=obj;
arg0->f54++;
case 4:
if(!(arg0->f5C->f4&0x20000000))return;
child=arg0->f78;
child->f4|=0x10000000;
arg0->f54++;
case 5:
child=arg0->f78;
value=child->f3C;
if(value==1 && child->f40==0){
owner=arg0->f68;
owner->f18|=0x0EF08000;
arg0->f78->f40=1;
}else if(value==0 && (u32)child->f40==1){
owner=arg0->f68;
owner->f18&=0xF10F7FFF;
arg0->f78->f40=0;
}
}
}

void SlgRoot_Phase2Post(void) {
    M2C_UNK HyDbgPrint_Pop(void);
    M2C_UNK GnkEnvPop(void);

    HyDbgPrint_Pop();
    GnkEnvPop();
}

void SlgRoot_Phase3Pre(SlgRoot *arg0) {
    s32 GnkIsDebugMode();
    M2C_UNK GnkEnvSelect(M2C_UNK);
    M2C_UNK GnkEnvPush();
    M2C_UNK HyDbgPrint_SetSize(M2C_UNK);
    M2C_UNK HyDbgPrint_Push();
    M2C_UNK HyEnv_PushAttr(s32);
    void IzDbgPrint(f32, f32, const char *, ...);
    extern const Str803C2A58 SlgRootStrings;
    extern s32 gHyCurrentEnv;

    u32 temp_r0;

    GnkEnvPush();
    GnkEnvSelect(1);
    HyEnv_PushAttr(gHyCurrentEnv);
    HyDbgPrint_Push();
    HyDbgPrint_SetSize(0xC);
    if ((GnkIsDebugMode() != 0) && (arg0->f48 != 0)) {
        temp_r0 = arg0->f4C + 1;
        arg0->f4C = temp_r0;
        if (temp_r0 < 0x1E) {
            IzDbgPrint(24.0f, 420.0f, SlgRootStrings.s2E);
        } else if (temp_r0 > 0x3C) {
            arg0->f4C = 0;
        }
    }
}

void SlgRoot_Phase3Post(void) {
    M2C_UNK GnkEnvPop();
    M2C_UNK HyDbgPrint_Pop();
    M2C_UNK HyEnv_PopAttr(s32);
    extern s32 gHyCurrentEnv;

    HyDbgPrint_Pop();
    HyEnv_PopAttr(gHyCurrentEnv);
    GnkEnvPop();
}

void SlgRoot_Phase4Pre(void) {

}

void SlgRoot_Phase4Post(void) {

}

M2C_UNK SlgRoot_dtor(s32 arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        { SlgRoot *self = (SlgRoot *)arg0; SlgMsgNode_dtor(&self->f34, 0); }
        GnkTask_dtor((void *) arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete((void *) arg0);
        }
    }
    return arg0;
}

void SlgRoot_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgRoot_dtor(s32, s32);
    SlgRoot_dtor(arg0 - 0x34, arg1);
}

extern const Str803C2A58 SlgRootStrings = {
    "[SLG][Root] Initialized.",
    "[SLG][Root] Release.",
    "PAUSE"
};

void *gSlgRoot = 0;

} /* extern "C" */
