/* Functions from 0x801499A8 to 0x8014B318, found by decomp-toolkit. */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameState.h"
#include "local/text_801499A8.h"
#include "cls/Obj804018F0.h"
#include "cls/SlgArmsAreaView.h"
#include "cls/GnuTextBuf.h"
#include "cls/GnuParts.h"
#include "cls/S801A67E0.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T8014A344_p: object behind SlgArmsAreaView_CanOpen:p (inferred from its accesses, s51) */
#define T8014A344_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    u8 p14[0x7C]; \
    s32 f90;
typedef struct T8014A344_p { T8014A344_p_MEMBERS } T8014A344_p;
/* Tgroup_find_w_id: object behind SlgArmsAreaView_Procedure:p, SlgArmsAreaView_Procedure:state, SlgArmsAreaView_Open:temp_r3, SlgArmsAreaView_OpenDelayed:result (+23 more) (inferred from its accesses, s51) */
typedef struct Tgroup_find_w_id {
    u8 p0[0x4C];
    s32 f4C;
    u8 p50[0x30];
    struct Tgroup_find_w_id_f80 *f80;
    s32 f84;
    u8 p88[0x1C];
    u32 fA4;
    u8 pA8[0x14];
    void *fBC;
    u8 pC0[0x4];
    s32 fC4;
    u8 pC8[0xAB4];
    u32 fB7C;
    struct GroupEntry *fB80;
} Tgroup_find_w_id;
/* S801A67E0: first parameter of actor_ready */
/* S80149E6C: first parameter of SlgArmsAreaView_CreateText */
#define S80149E6C_MEMBERS \
    u8 p0[0x58]; \
    void * *f58; \
    s32 f5C;
typedef struct S80149E6C { S80149E6C_MEMBERS } S80149E6C;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Tgroup_find_w_id_f80 Tgroup_find_w_id_f80;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f64 T_lbl_8056FFBC_f64;
typedef struct T_801499A8_10 T_801499A8_10;
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    struct Tgroup_find_w_id *f50; \
    u8 p54[0x10]; \
    struct T_lbl_8056FFBC_f64 *f64; \
    s32 f68; \
    u8 p6C[0x18]; \
    s32 f84; \
    u8 p88[0x8]; \
    s32 f90;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    struct Tgroup_find_w_id *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Tgroup_find_w_id_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    s32 f50;
struct Tgroup_find_w_id_f80 { Tgroup_find_w_id_f80_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f64_MEMBERS \
    u8 p0[0x60]; \
    void *f60;
struct T_lbl_8056FFBC_f64 { T_lbl_8056FFBC_f64_MEMBERS };
#define T_801499A8_10_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4;
struct T_801499A8_10 { T_801499A8_10_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void *SlgArmsAreaView_vtbl[];
extern void SlgArmsAreaView_dtor_thunk();
extern void SlgArmsAreaView_Procedure_thunk();
extern void SlgArmsBase_Phase2Post();
extern void SlgMsgNode_BroadcastMessage();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern T_lbl_8056FFC8 *gSlgRoot;

void SlgArmsAreaView_PlayOpenAnim(SlgArmsAreaView *,s32);
s32 SlgArmsAreaView_GetAreaTextId(SlgArmsAreaView *,u32);
M2C_UNK SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
void SlgArmsSprite_ClearChildSprites(void*);
u32 fn_801CC49C(SlgUnit **,s32*);
void SlgArmsSprite_AttachSpriteToBone(void*,void*,s32);
void SlgArmsText_Print(void*,void*,s32);
void SlgArmsSprite_SetupCoordinateText(void*,void*);
struct Actor801499A8 { /* the entries of SlgArmsAreaView::f60 (class not identified): only slot 3 is called */
 u8 pad[0x10];
#ifdef TARGET_PC
 void *swv_vt_Actor801499A8; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void v0() { return SWV_VFN(swv_vt_Actor801499A8, 0x8, void (*)(void *))((void *)this); }
 void v1() { return SWV_VFN(swv_vt_Actor801499A8, 0xC, void (*)(void *))((void *)this); }
 void v2() { return SWV_VFN(swv_vt_Actor801499A8, 0x10, void (*)(void *))((void *)this); }
 s32 v3(s32 a0) { return SWV_VFN(swv_vt_Actor801499A8, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
#else
 virtual void v0();
 virtual void v1();
 virtual void v2();
 virtual s32 v3(s32);
#endif
};
extern T_lbl_8056FF40 *gSlgPadSys;
s32 SlgGetCharCategory(s32);
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;

void *SlgArmsAreaView_dtor(void *arg0, s32 arg1);
extern Group80401940 SlgArmsAreaViewPanels[];
Group80401940 SlgArmsAreaViewPanels[3] = {
    { 0x0, 0x1, { 0x0, 0x3 }, { 0x2, 0x4 }, { 0x1, 0x13 }, 0x0, 0x0 },
    { 0x7, 0x8, { 0x5, 0x8 }, { 0x7, 0x9 }, { 0x6, -1 }, 0x0, 0x0 },
    { 0xE, 0xF, { -1, 0xA }, { -1, 0xB }, { -1, 0x14 }, 0x0, 0x0 },
};
static inline s32 actor_manager_busy(void) {
 s32 busy=0;
 if(gSlgWork->f4||gSlgWork->f8) busy=1;
 return busy;
}

static inline void *current_actor(void) {
    if (gSlgMain) return gSlgMain->f88;
    return 0;
}
static inline s32 actor_in_mode(Tgroup_find_w_id *actor) {
    Tgroup_find_w_id_f80 *p = actor->f80;
    s32 result;
    if (!p) return 0;
    result = 0;
    if ((u32)(p->f4C - 5) <= 10) result = 1;
    return result;
}
static inline s32 actor_ready(S801A67E0 *actor) {
    return SlgGetCharCategory(actor->f94) == 0;
}
s32 SlgPadSys_IsInputEnabled(void);

typedef struct GroupEntry { s32 id; u32 count; u32 *list; s32 unkC; } GroupEntry;
static inline GroupEntry *group_find_w(u32 i, Tgroup_find_w_id *mgr, s32 id) {
 for(i=0;i<mgr->fB7C;i++) {
  if(id==mgr->fB80[i].id) return &mgr->fB80[i];
 }
 return (GroupEntry *) NULL;
}
typedef struct V_group_find_n_w_mgr {
    u8 p0[0xB80];
    GroupEntry * fB80;
} V_group_find_n_w_mgr;
static inline GroupEntry *group_find_n_w(V_group_find_n_w_mgr *mgr, s32 id, u32 count) {
 u32 i;
 for(i=0;i<count;i++) {
  if(id==mgr->fB80[i].id) return &mgr->fB80[i];
 }
 return (GroupEntry *) NULL;
}
static inline GroupEntry *group_find(Tgroup_find_w_id *mgr, s32 id) {
    u32 i;
    for (i = 0; i < mgr->fB7C; i++) {
        if (id == mgr->fB80[i].id) {
            return &mgr->fB80[i];
        }
    }
    return (GroupEntry *) NULL;
}
static inline GroupEntry *group_find_n(V_group_find_n_w_mgr *mgr, s32 id, u32 count) {
    u32 i;
    for (i = 0; i < count; i++) {
        if (id == mgr->fB80[i].id)
            return &mgr->fB80[i];
    }
    return (GroupEntry *) NULL;
}

static inline s32 group_index_value(u32 value, void *mgr, u32 groups, s32 id) {
 u32 i;
 u32 *list;
 GroupEntry *e;
 struct {void *p;} manager;
 struct {u32 value;} length;
 manager.p=mgr;
 e=group_find_n_w((V_group_find_n_w_mgr *)manager.p,id,groups);
 if(e) length.value=e->count; else length.value=0;
 e=group_find_n_w((V_group_find_n_w_mgr *)manager.p,id,groups);
 if(e) list=e->list; else list=(unsigned long *)NULL;
 for(i=0;i<length.value;list++,i++) { if(value==*list) return i; }
 return -1;
}
static inline u32 group_count(Tgroup_find_w_id *mgr, s32 id) {
    GroupEntry *e = group_find(mgr, id);
    if (e != NULL) return e->count;
    return 0;
}
static inline u32 group_count_w(u32 i, Tgroup_find_w_id *mgr, s32 id) {
    GroupEntry *e;
    for (i = 0; i < mgr->fB7C; i++) {
        if (id == mgr->fB80[i].id) {
            e = &mgr->fB80[i];
            goto found;
        }
    }
    e = (GroupEntry *)NULL;
    found:
    if (e != NULL) return e->count;
    return 0;
}
static inline void *actor_items(SlgArmsAreaView *arg0, s32 slot) {
    return arg0->f60[slot];
}

#ifdef TARGET_PC
void SlgArmsAreaCorDiagram_dtor_thunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgArmsAreaCorDiagram_dtor(s32, s32);
    SlgArmsAreaCorDiagram_dtor(arg0 - offsetof(Obj804018F0, f34), arg1); /* PC: r4 passed through */
#else
void SlgArmsAreaCorDiagram_dtor_thunk(s32 arg0) {
    M2C_UNK SlgArmsAreaCorDiagram_dtor(s32);
    SlgArmsAreaCorDiagram_dtor(arg0 - offsetof(Obj804018F0, f34));
#endif
}

void SlgArmsAreaCorDiagram_Procedure_thunk(s32 arg0) {
    M2C_UNK SlgArmsAreaCorDiagram_Procedure(s32);
    SlgArmsAreaCorDiagram_Procedure(arg0 - offsetof(Obj804018F0, f34));
}

#ifdef TARGET_PC
void *SlgArmsAreaView_ctor(SlgArmsAreaView *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK SlgArmsBase_ctor(void *, s32, s32);

    SlgArmsBase_ctor(arg0, arg1, arg2); /* PC: r3..r5 forwarded */
#else
void *SlgArmsAreaView_ctor(SlgArmsAreaView *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    M2C_UNK SlgArmsBase_ctor();

    SlgArmsBase_ctor();
#endif
    arg0->f10 = ((u8 *)SlgArmsAreaView_vtbl);
    arg0->f34 = &SlgArmsAreaView_vtbl[14];
    arg0->f0 = 0x56414153;
    arg0->f4C = 0;
    arg0->f194 = 0;
    arg0->f198 = (-1.0f);
    arg0->f188 = arg0->f188 | 2;
    arg0->f160 = 0xFA;
    arg0->f168 = arg0->f168 | 0x1000;
    GnkPrintf("[SLG][SlgArmsAreaView] Initialized.");
    return arg0;
}

void SlgArmsAreaView_Kill(SlgArmsAreaView *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);

    GnkPrintf("[SLG][SlgArmsAreaView] Released.", "[SLG][SlgArmsAreaView] Initialized.");
    arg0->f18 = arg0->f18 | 0x80000000;
}

void SlgArmsAreaView_PadProc(SlgArmsAreaView *arg0) {
 M2C_UNK SlgArmsAreaView_CanOpen(SlgArmsAreaView *,s32);
 void SlgArmsAreaView_Reopen(SlgArmsAreaView *);
 s32 SlgPadSys_IsInputEnabled(void);
 s32 st, v;
 if((arg0->f4&0x40000000) || arg0->f4C==0) return;
 st=arg0->f4C;
 if((u32)(st-2)<=1) goto first;
 if(st<5) goto done;
 if(st<=6) goto second;
 goto done;
 first:
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) v=0;
 else {v=(gSlgPadSys->f80&0x20800ULL)!=0;}
 if(v) {arg0->f4C=4;arg0->f4&=~1;}
 goto done;
 second:
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) v=0;
 else {v=(gSlgPadSys->f80&0x20800ULL)!=0;}
 if(v && SlgArmsAreaView_CanOpen(arg0,0)) {arg0->f4|=1;SlgArmsAreaView_Reopen(arg0);}
 done:;
}
void SlgArmsAreaView_Phase2Pre(SlgArmsAreaView *arg0) {
 s32 SlgArmsAreaView_CanOpen(SlgArmsAreaView *,s32); void SlgArmsAreaView_Setup(SlgArmsAreaView *); void SlgArmsAreaView_UpdateOpen(SlgArmsAreaView *); void SlgArmsAreaView_StartClose(SlgArmsAreaView *); void SlgArmsAreaView_PlayIdleAnim(SlgArmsAreaView *,s32); s32 SlgArmsBase_CountDown(void*); void IzTask_Phase2Pre(void*);
 f32 delta; s32 busy;
 if((arg0->f4&0x40000000) || arg0->f4C==0) return;
 if(arg0->f198>=0.0f) {
 if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000) delta=0.0f; else delta=gSlgRoot->f50;
 arg0->f198-=delta;
 if(arg0->f198<=0.0f) {
 arg0->f198=(-1.0f);
 if(SlgArmsAreaView_CanOpen(arg0,0) && gSlgWork->f84==0) arg0->f4C=1;
 else {
 busy=actor_manager_busy();
 if(busy) {arg0->f4C=1; arg0->f4|=8;}
 }
 }
 }
 if(arg0->f4C==6) return;
 switch(arg0->f4C) {
 case 1:
 if(arg0->f4&8) {
 busy=actor_manager_busy();
 if(busy) break;
 arg0->f4&=~8;
 }
 if(gSlgWork->f84!=0) break;
 if(!SlgArmsAreaView_CanOpen(arg0,0)) break;
 SlgArmsAreaView_Setup(arg0);
 arg0->f4C=2; arg0->f54=6.0f;
 case 2:
 SlgArmsAreaView_UpdateOpen(arg0);
 if(SlgArmsBase_CountDown(arg0)) {
 SlgArmsAreaView_PlayIdleAnim(arg0,0);SlgArmsAreaView_PlayIdleAnim(arg0,1);SlgArmsAreaView_PlayIdleAnim(arg0,2);
 arg0->f4C=3;
 } break;
 case 3: SlgArmsAreaView_UpdateOpen(arg0);break;
 case 4:
 SlgArmsAreaView_StartClose(arg0); arg0->f4C=5; arg0->f54=6.0f;
 case 5:
 if(SlgArmsBase_CountDown(arg0)) arg0->f4C=6;
 break;
 }
 IzTask_Phase2Pre(arg0);
}

void SlgArmsAreaView_Phase3Pre(SlgArmsAreaView *arg0) {
    M2C_UNK SlgArmsBase_Phase3Pre(void *);
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        SlgArmsBase_Phase3Pre(arg0);
    }
}

void SlgArmsAreaView_Phase3Post(SlgArmsAreaView *arg0) {
    M2C_UNK SlgArmsBase_Phase3Post(void *);
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 6:
    case 0:
        return;
    default:
        SlgArmsBase_Phase3Post(arg0);
    }
}

s32 SlgArmsAreaView_CreateText(S80149E6C *arg0) {
    T_801499A8_10 *v801499A8_10;
 s32 SlgArmsBase_CreateText(void *, s32, s32);
 s32 i;
 if (SlgArmsBase_CreateText(arg0,3,0xFB)==0) return 0;
 for(i=0;i<arg0->f5C;i++) {
 v801499A8_10 = (T_801499A8_10 *)arg0->f58[i];
 v801499A8_10->fA4|=0x40;
 }
 return 1;
}
s32 SlgArmsAreaView_CreateSpr(SlgArmsAreaView *arg0,s32 arg1) {
void SlgArmsBase_CreateSpr(void *,s32,s32,s32);
s32 i,id;
SlgArmsBase_CreateSpr(arg0,21,arg1,0);
id=250;
for(i=0;i<21;i++) {
arg0->f60[i]->f13C|=4;
arg0->f60[i]->fE8=id++;
arg0->f60[i]->fF0|=0x1000;
}
arg0->f4C=6;
return 1;
}

void SlgArmsAreaView_Procedure(SlgArmsAreaView *arg0, u32 arg1) {
 void SlgArmsAreaView_Close(SlgArmsAreaView *);
 void SlgArmsAreaView_Open(SlgArmsAreaView *,s32);
 void SlgArmsAreaView_OpenDelayed(SlgArmsAreaView *,f32);
 void SlgArmsAreaView_Reopen(SlgArmsAreaView *);
 extern T_lbl_8056FF88 *gSlgMain;
 extern T_lbl_8056FFBC *gSlgWork;
 
 s32 first[2], second[2];
 Tgroup_find_w_id *p;
 s32 state;
 if(arg0->f4&0x80000000) return;
 switch(arg1) {
case 2: case 12: case 16: case 33: case 35: case 39: case 50: case 55: case 57: case 82: case 92: case 120: case 121:
SlgArmsAreaView_Close(arg0); break;
case 98:
if(gSlgMain) p=gSlgMain->f88; else p=0;
state=(p->f80)->f50;
switch(state) {
case 1: SlgArmsAreaView_Reopen(arg0); break;
case 0: case 2: case 3: case 4: case 5: case 6: case 7: SlgArmsAreaView_Close(arg0); break;
}
break;
case 34: case 36: case 40: case 56: case 60: case 95:
SlgArmsAreaView_Open(arg0,0); break;
case 74:
first[0]=1; first[1]=0; SlgArmsAreaView_Open(arg0,(s32)first); break;
case 3: case 15: case 83:
SlgArmsAreaView_OpenDelayed(arg0,5.0f); break;
case 72:
SlgArmsAreaView_OpenDelayed(arg0,35.0f); break;
case 79: case 91: case 100: case 113: case 116: case 118:
second[1]=1; second[0]=0; SlgArmsAreaView_Open(arg0,(s32)second); break;
case 11:
if(gSlgWork->f90) SlgArmsAreaView_Reopen(arg0); break;
case 119:
SlgArmsAreaView_Reopen(arg0); break;
}
}
void *SlgArmsAreaView_vtbl[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgArmsAreaView_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgArmsAreaView_Phase2Pre, (void *)SlgArmsBase_Phase2Post, (void *)SlgArmsAreaView_Phase3Pre, (void *)SlgArmsAreaView_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgArmsAreaView_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgArmsAreaView_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgArmsAreaView_Procedure_thunk, (void *)SlgArmsAreaView_Procedure };

void SlgArmsAreaView_Close(SlgArmsAreaView *arg0) {
    if (arg0->f4 & 1) {
        arg0->f4C = 4;
    }
}

void SlgArmsAreaView_Open(SlgArmsAreaView *arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;
    M2C_UNK SlgArmsAreaView_CanOpen(SlgArmsAreaView *, s32);
    s32 temp_r3;
    s32 v;
    s32 var_r5;

    if (!(arg0->f4 & 1)) {
        return;
    }
    v = arg0->f4C;
    var_r5 = 0;
    if ((u32) (v - 2) <= 1U) {
        var_r5 = 1;
    }
    if (var_r5 != 0) {
        return;
    }
    if (SlgArmsAreaView_CanOpen(arg0, arg1) == 0) {
        return;
    }
    temp_r3 = gSlgWork->f68;
    if (temp_r3 == 0) {
        return;
    }
    arg0->f194 = (Obj80401BA0_f194 *)temp_r3;
    arg0->f4C = 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgArmsAreaView_OpenDelayed(SlgArmsAreaView *arg0, f32 farg0) {
extern T_lbl_8056FFBC *gSlgWork;
s32 flag, value, result;
if (!(arg0->f4&1)) return;
value=arg0->f4C;
flag=0;
if ((u32)(value-2)<=1) flag=1;
if(flag) return;
result=gSlgWork->f68;
if(result){arg0->f194=(Obj80401BA0_f194 *)result;arg0->f198=farg0;}
}
#pragma global_optimizer reset

typedef struct V_fn_8014A30C_arg0 {
    u8 p0[0x4];
    volatile s32 f4;
} V_fn_8014A30C_arg0;
void SlgArmsAreaView_Reopen(SlgArmsAreaView *arg0) {
    V_fn_8014A30C_arg0 *self = (V_fn_8014A30C_arg0 *)arg0;
    extern T_lbl_8056FFBC *gSlgWork;
    s32 temp_r5;

    if (self->f4 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        temp_r5 = gSlgWork->f68;
        if (temp_r5 != 0) {
            arg0->f194 = (Obj80401BA0_f194 *)temp_r5;
            arg0->f4 |= 4;
            arg0->f4C = 1;
        }
    }
}
#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
s32 SlgArmsAreaView_CanOpen(SlgArmsAreaView *arg0, s32 input) {
s32 fn_801C128C(void *);
s32 SlgGetCharCategory(s32);
extern T_lbl_8056FF88 *gSlgMain;
extern T_lbl_8056FFBC *gSlgWork;
s32 defaults[2];
Tgroup_find_w_id *b; S801A67E0 *a; T8014A344_p *p;
s32 *arg1;
s32 state, busy, mode;
arg1=(s32 *)input;
a=(S801A67E0 *)(((void *)gSlgWork->f68));
b=(Tgroup_find_w_id *)current_actor();
if(!a || !b) return 0;
if(!actor_ready(a)) return 0;
if(fn_801C128C(a)) return 0;
defaults[0]=1;defaults[1]=1;
arg1=arg1?arg1:defaults;
state=a->f3F8;
if(arg1[1] && (u32)(state-6)>3 && state!=4) return 0;
p=(T8014A344_p *)gSlgWork;
busy=0;
if(p->f4 || p->f8) busy=1;
if(busy) return 0;
if(arg1[0]) {
mode=actor_in_mode(b);
if(mode && !p->f90) return 0;
}
return p->f10==0;
}
#pragma push
s32 SlgArmsAreaView_SetupArea(SlgArmsAreaView *,s32,s32);
s32 SlgArmsAreaView_PlayCloseAnim(SlgArmsAreaView *,s32);
s32 SlgGetBattleIndex(void*);
void SlgSePlay(s32,s32,s32,s32,f32);
struct Tgroup_find_w_id *SlgUnit_GetAreaEntry(void*);
extern T_lbl_8056FF68 *gSlgFlag;
typedef struct V_fn_8014A4C4_new_var_0 {
    u8 p0[0x4C];
    u32 f4C;
} V_fn_8014A4C4_new_var_0;
void SlgArmsAreaView_Setup(SlgArmsAreaView *arg0)
{
    Tgroup_find_w_id *vTgroup_find_w_id; V_fn_8014A4C4_new_var_0 *vV_fn_8014A4C4_new_var_0;
  s32 fn_8019F184(void);
  void SlgSePlay(s32, s32, s32, s32, f32);
  s32 prev;
  s32 next;
  s32 id;
  s32 removed;
  s32 enabled;
  u32 count;
  s32 ret;
  void *new_var[2];
  GroupEntry *entry;
  u32 groups;
  id = gSlgFlag->fC;
  entry = group_find_w(0, (gSlgWork->f50), id);
  removed = 0;
  enabled = 1;
  if (arg0->f194)
  {
    if ((SlgGetBattleIndex(&arg0->f34) == 4) && ((gSlgFlag->f248) == 0))
    {
      enabled = 0;
    }
    count = entry->count;
    if ((count >= 2) && enabled)
    {
      if (gSlgWork->f90)
      {
        new_var[1] = gSlgWork->f50;
        vTgroup_find_w_id = (Tgroup_find_w_id *)new_var[1];
        groups = vTgroup_find_w_id->fB7C;
        id = group_index_value(gSlgFlag->f8, new_var[1], groups, id);
        prev = id - 1;
        next = id + 1;
        if (SlgGetBattleIndex(&arg0->f34) == 0x12)
        {
          count = 3;
        }
        if (prev < 0)
        {
          prev = count - 1;
        }
        if (next >= ((s32) count))
        {
          next = 0;
        }
        ret = SlgArmsAreaView_SetupArea(arg0, 0, entry->list[prev]);
        id = ret | SlgArmsAreaView_SetupArea(arg0, 1, entry->list[id]);
        id |= SlgArmsAreaView_SetupArea(arg0, 2, entry->list[next]);
      }
      else
        if (((Obj80406E20V *)(arg0->f194))->m801A8DE0(1))
      {
        Tgroup_find_w_id *grp = SlgUnit_GetAreaEntry(arg0->f194);
        arg0->f4 |= 2;
        ret = SlgArmsAreaView_SetupArea(arg0, 0, grp->f84);
        id = ret | SlgArmsAreaView_SetupArea(arg0, 1, ((s32)grp->f80));
        removed = SlgArmsAreaView_PlayCloseAnim(arg0, 2);
      }
      else
      {
        arg0->f4 &= ~2;
        ret = SlgArmsAreaView_PlayCloseAnim(arg0, 0);
        id = SlgArmsAreaView_SetupArea(arg0, 1, arg0->f194->f454);
        removed = ret | SlgArmsAreaView_PlayCloseAnim(arg0, 2);
      }
    }
    else
    {
      arg0->f4 |= 2;
      id = SlgArmsAreaView_SetupArea(arg0, 1, arg0->f194->f454);
    }
    arg0->f198 = (-1.0f);
    arg0->f4 &= ~8;
    if ((id && removed) || (id && (!removed)))
    {
      SlgSePlay(0, 0, 1, -1, 0.0f);
    }
    else
      if (((!id) && removed) && (fn_8019F184() != 5))
    {
      SlgSePlay(1, 0, 1, -1, 0.0f);
    }
    if (enabled)
    {
      new_var[0] = (gSlgMain) ? (gSlgMain->f80) : (NULL);
      vV_fn_8014A4C4_new_var_0 = (V_fn_8014A4C4_new_var_0 *)new_var[0];
      vV_fn_8014A4C4_new_var_0->f4C |= 8;
    }
    if (id)
    {
      ((Sub34V *)(&arg0->f34))->m8019A3D0(0x7A);
    }
  }
}
#pragma pop

void SlgArmsAreaView_UpdateOpen(SlgArmsAreaView *arg0) {
 extern T_lbl_8056FF68 *gSlgFlag;
 
 SlgArmsSprite *obj;
 s32 index;
 if(group_count_w(0,(gSlgWork->f50),gSlgFlag->fC)<=1) return;
 if(SlgGetBattleIndex(&arg0->f34)==4 && !gSlgFlag->f248) return;
 if(gSlgWork->f90) return;
 index=*(volatile s32 *)&SlgArmsAreaViewPanels[0].slot; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
 obj=(SlgArmsSprite *)actor_items(arg0,SlgArmsAreaViewPanels[0].slot);
 Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f194;
 if(vObj80406E20V->m801A8DE0(1)) {
 if(!(arg0->f4&2) || !(obj->fF0&0x8000)) {
 s32 flags=arg0->f4;
 arg0->f4C=1;
 arg0->f4=(flags|2)&~4;
 }
 } else if((arg0->f4&2) || (obj->fF0&0x8000)) {
 s32 flags=arg0->f4;
 arg0->f4C=1;
 arg0->f4=flags&~6;
 }
 if(!(arg0->f60[index]->fF0&0x8000)) arg0->f58_a[0]->fA4|=1;
 if(!(arg0->f60[SlgArmsAreaViewPanels[1].slot]->fF0&0x8000)) arg0->f58_a[1]->fA4|=1;
 if(!(arg0->f60[SlgArmsAreaViewPanels[2].slot]->fF0&0x8000)) arg0->f58_a[2]->fA4|=1;
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 SlgArmsAreaView_SetupArea(SlgArmsAreaView *self,s32 which,s32 actor) {
 
 SlgUnit *items[8];
 s32 params[8];
 u32 first,count,n;
 SlgUnit **p;
 s32 offset;
 Group80401940 *entry;
 u32 i;
 s32 result;
 s32 arg2=actor,arg1=which;
 SlgArmsAreaView *arg0 = self;
 s32 base,slot;
 SlgArmsSprite *obj;
 void *other; SlgArmsSprite *o0; SlgArmsSprite *o1; SlgArmsSprite *o2; SlgArmsSprite *o3; SlgArmsSprite *o4; SlgArmsSprite *o5;
 s32 valid,cur,index,endSlot;
 SlgArmsText *attachment; SlgArmsText *linked; SlgArmsSprite *root;
 SlgArmsSprite **roots;
 entry=&SlgArmsAreaViewPanels[arg1];
 obj=(arg0->f60[entry->slot]);
 result=0;
 if(!(arg0->f4&4)&&(obj->fF0&0x8000)) {
 cur=obj->f114;valid=0;
 if(cur==entry->hold[0]||cur==entry->hold[1])valid=1;
 if(valid)goto reset;
 } else {
reset:
 SlgArmsAreaView_PlayOpenAnim(arg0,arg1);result=1;
 }
 SlgArmsSprite_ClearChildSprites(obj);
 params[0]=0;params[1]=0;params[2]=-1;params[3]=8;params[6]=-1;params[7]=4;
 params[0]|=1;params[4]=arg2;params[5]=1;
 n=fn_801CC49C(items,params);
 first=entry->first;
 count=n;

 o0=(arg0->f60[first+0]);
 o0->fF0&=~0x8000;
 o1=(arg0->f60[first+1]);
 o1->fF0&=~0x8000;
 o2=(arg0->f60[first+2]);
 o2->fF0&=~0x8000;
 o3=(arg0->f60[first+3]);
 o3->fF0&=~0x8000;
 o4=(arg0->f60[first+4]);
 o4->fF0&=~0x8000;
 o5=(arg0->f60[first+5]);
 o5->fF0&=~0x8000;
 if(count>=1&&count<=6) {
 base=entry->base;p=items;offset=(count-1)<<24;slot=entry->slot*4;
 for(i=0;i<count;i++) {
 obj=(arg0->f60[first+i]);
 SlgArmsSprite_SetAction(obj,(*p)->f94+11,0,-1,0.0f,0.0f);
 cur=((Actor801499A8*)arg0->f60[slot >> 2])->v3(base-offset);
 SlgArmsSprite_AttachSpriteToBone(arg0->f60[slot >> 2],obj,cur);
 offset-=0x1000000;p++;
 }
 }
 index=SlgArmsAreaView_GetAreaTextId(arg0,arg2);
 if(index>=0) {
 offset=arg1*4; /* byte offset of the text in f58 (an index form changes the code) */
 attachment=*(SlgArmsText **)((u8 *)arg0->f58_a + offset);
 attachment->fA4&=~1;
 SlgArmsText_Print(*(SlgArmsText **)((u8 *)arg0->f58_a + offset),gSlgWork->f64->f60,index);
 cur=((Actor801499A8*)arg0->f60[entry->slot])->v3(entry->attach);
 linked=*(SlgArmsText **)((u8 *)arg0->f58_a + offset);
 linked->fBC=(struct GnuSpriteParts *)arg0->f60[entry->slot];
 if(cur!=-1)linked->fC4=cur;
 endSlot=entry->slot;
 roots=arg0->f60;
 root=roots[endSlot];
 root->f1D4=0;root->f1D8=0;
 SlgArmsSprite_SetupCoordinateText(arg0->f60[endSlot],*(SlgArmsText **)((u8 *)arg0->f58_a + offset));
 }
 return result;
}
#pragma global_optimizer reset

s32 fn_8019F184(void);

void SlgArmsAreaView_StartClose(SlgArmsAreaView *arg0) {
    s32 ret;
    Tgroup_find_w_id *p;

    ret = SlgArmsAreaView_PlayCloseAnim(arg0, 0);
    ret |= SlgArmsAreaView_PlayCloseAnim(arg0, 1);
    ret |= SlgArmsAreaView_PlayCloseAnim(arg0, 2);
    arg0->f4 &= ~8;
    if (ret != 0 && fn_8019F184() != 5) {
        SlgSePlay(1, 0, 1, -1, 0.0f);
    }
    if (gSlgMain != NULL) {
        p = (Tgroup_find_w_id *)(gSlgMain->f80);
    } else {
        p = 0;
    }
    p->f4C &= ~8;
    ((Sub34V *)(&arg0->f34))->m8019A3D0(0x7B);
}

void SlgArmsAreaView_PlayOpenAnim(SlgArmsAreaView *arg0, s32 arg1) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    
    extern T_lbl_8056FFBC *gSlgWork;
    
    Group80401940 *entry = &SlgArmsAreaViewPanels[arg1];
    SlgArmsSprite *obj = arg0->f60[entry->slot];
    s32 v;

    if (gSlgWork->f90 != 0) {
        v = entry->anim[1];
    } else {
        v = entry->anim[0];
    }
    SlgArmsSprite_SetAction(obj, v, 0, -1, 0.0f, 0.0f);
    obj->f128 &= 0xBFFF;
}

s32 SlgArmsAreaView_PlayCloseAnim(SlgArmsAreaView *arg0, s32 arg1) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);

    Group80401940 *entry = &SlgArmsAreaViewPanels[arg1];
    SlgArmsSprite *obj = arg0->f60[entry->slot];
    s32 cur;

    if (!(obj->fF0 & 0x8000)) {
        return 0;
    }
    cur = obj->f114;
    if ((cur == entry->anim[0] || cur == entry->alt[0]) && cur != entry->hold[0]) {
        SlgArmsSprite_SetAction(obj, entry->hold[0], 1, -1, 0.0f, 0.0f);
    } else if ((cur == entry->anim[1] || cur == entry->alt[1]) && cur != entry->hold[1]) {
        SlgArmsSprite_SetAction(obj, entry->hold[1], 1, -1, 0.0f, 0.0f);
    } else {
        return 0;
    }
    obj->f128 &= 0xBFFF;
    return 1;
}

void SlgArmsAreaView_PlayIdleAnim(SlgArmsAreaView *arg0, s32 arg1) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    
    extern T_lbl_8056FFBC *gSlgWork;
    
    s32 found;
    s32 cur;
    Group80401940 *entry = &SlgArmsAreaViewPanels[arg1];
    SlgArmsSprite *obj = arg0->f60[entry->slot];
    s32 v;

    if (obj->fF0 & 0x8000) {
        if (gSlgWork->f90 != 0) {
            v = entry->alt[1];
        } else {
            v = entry->alt[0];
        }
        if (v >= 0) {
            cur = obj->f114;
            found = 0;
            if (cur == entry->hold[0] || cur == entry->hold[1]) {
                found = 1;
            }
            if (found == 0) {
                if (v != cur) {
                    SlgArmsSprite_SetAction(obj, v, 0, -1, 0.0f, 0.0f);
                }
                obj->f128 |= 0x4000;
            }
        }
    }
}

s32 SlgArmsAreaView_GetAreaTextId(SlgArmsAreaView *arg0, u32 arg1) {
    s32 SlgGetBattleIndex(void *);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern const s32 SlgArmsAreaViewTextIds[][2];
    s32 kind;
    struct {u32 value;} length;
    s32 idx;
    const s32 (*entry)[2];
    s32 i;
    u32 count;
    Tgroup_find_w_id *mgr;
    s32 id;

    kind = SlgGetBattleIndex(&arg0->f34);
    id = gSlgFlag->fC;
    mgr = gSlgWork->f50;
    if (group_count(mgr,id) <= 1) idx = 0;
    else {
        u32 *list;
        u32 j;

        GroupEntry *e;
        count = mgr->fB7C;
        e = group_find_n((V_group_find_n_w_mgr *)mgr,id,count);
        length.value = e ? e->count : 0;
        e = group_find_n((V_group_find_n_w_mgr *)mgr,id,count);
        list = e ? e->list : 0;
        for(j=0;j<length.value;list++,j++) if(arg1==*list) { idx=j; goto found; }
        idx = -1;
        found:;
    }
    if (idx < 0) {
        return -1;
    }
    for (entry = SlgArmsAreaViewTextIds, i = 0; i < 26; i++, entry++) {
        if ((*entry)[0] == kind) {
            return (*entry)[1] + idx;
        }
    }
    return -1;
}
void *SlgArmsAreaView_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgArmsBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

/* data (moved from auto_data/rodata_803BF608.c) */
extern const s32 SlgArmsAreaViewTextIds[26][2] = {
    { 0, 224 },
    { 1, 224 },
    { 2, 225 },
    { 3, 226 },
    { 4, 229 },
    { 5, 231 },
    { 6, 232 },
    { 7, 238 },
    { 8, 239 },
    { 9, 241 },
    { 10, 241 },
    { 11, 242 },
    { 12, 243 },
    { 13, 243 },
    { 14, 244 },
    { 15, 249 },
    { 16, 250 },
    { 17, 251 },
    { 18, 256 },
    { 19, 260 },
    { 20, 261 },
    { 21, 262 },
    { 22, 267 },
    { 23, 267 },
    { 24, 268 },
    { 25, 271 }
};

} /* extern "C" */
