/* Functions from 0x801A1A18 to 0x801A21C8, a part of text_8019A698.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnkTask.h"
#include "cls/SysTaskBase.h"
#include "cls/S801A67E0.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_fn_80197728_801A1A18: first parameter of fn_80197728 */
#define S_fn_80197728_801A1A18_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct S_fn_80197728_801A1A18 { S_fn_80197728_801A1A18_MEMBERS } S_fn_80197728_801A1A18;
/* S_fn_801A1DEC_InRange_801A1A18: first parameter of fn_801A1DEC_InRange */
#define S_fn_801A1DEC_InRange_801A1A18_MEMBERS \
    u8 p0[0x80]; \
    struct S_fn_801A1DEC_InRange_801A1A18_f80 *f80;
typedef struct S_fn_801A1DEC_InRange_801A1A18 { S_fn_801A1DEC_InRange_801A1A18_MEMBERS } S_fn_801A1DEC_InRange_801A1A18;
/* SlgStartMenu: vtable SlgStartMenu_vtbl (auto/text_801A1A18.cpp); ctor/dtor SlgStartMenu_ctor; alloc size 0x50; base GnkTask */
#define Obj804062B0_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    struct Obj80406E20V * f4C;
typedef struct SlgStartMenu { Obj804062B0_MEMBERS } SlgStartMenu;
/* S801A1DEC_p: pointer type inferred from use (tinf): SlgStartMenu_CanOpen:p, SlgStartMenu_PauseTasks:p, SlgStartMenu_ResumeTasks:p */
#define S801A1DEC_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    u32 f18;
typedef struct S801A1DEC_p { S801A1DEC_p_MEMBERS } S801A1DEC_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct S_fn_801A1DEC_InRange_801A1A18_f80 S_fn_801A1DEC_InRange_801A1A18_f80;
typedef struct T_fn_801A216C_b T_fn_801A216C_b;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
typedef struct T_lbl_8056FFC8 {
    u8 p0[0x5C];
    Obj80406E20V *f5C;
    u8 p60[0x4];
    void *f64;
    void *f68;
} T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC {
    s32 f0;
    s32 f4;
    s32 f8;
    u8 pC[0x4];
    s32 f10;
    u8 p14[0x54];
    Obj80406E20V *f68;
} T_lbl_8056FFBC;
#define S_fn_801A1DEC_InRange_801A1A18_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct S_fn_801A1DEC_InRange_801A1A18_f80 { S_fn_801A1DEC_InRange_801A1A18_f80_MEMBERS };
#define T_fn_801A216C_b_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct T_fn_801A216C_b { T_fn_801A216C_b_MEMBERS };

s32 GnkGetBufferHeap(void);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern T_lbl_8056FF88 *gSlgMain;

extern T_lbl_8056FF40 *gSlgPadSys;

s32 fn_801C128C(void *);

void *ScrSystem_Get(void);

void *GnkTask_New(s32);

s32 SlgPadSys_IsInputEnabled(void);



struct StateObj {
#ifdef TARGET_PC
    void *swv_vt_StateObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_StateObj, 0x8, void (*)(void *))((void *)this); }
    void SetState(s32 a0) { return SWV_VFN(swv_vt_StateObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void SetState(s32 state);
#endif
};

struct StateHolder {
    u8 pad[0x34];
    StateObj state;
};

M2C_UNK GnkPrintf(const char *, ...);

s32 SlgGetCharCategory(s32);

void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

static void fn_80197728(S_fn_80197728_801A1A18 *arg0) {
#ifdef TARGET_PC
    void SlgUnit_DeleteAbk(void *, s32);
#else
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
#endif
    arg0->f60 = 1;
    SlgUnit_DeleteAbk(PC_CAST(void *)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_ctor(s32 arg0, s32 arg1);

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);

s32 SlgMain_SaveSuspend(void *arg0, s32 *arg1);

extern const char SlgSoundStrings[];

extern void SlgMsgNode_OnMessage();
void *SlgStartMenu_dtor(SlgStartMenu *arg0, s32 arg1);
void SlgStartMenu_Kill(SlgStartMenu *arg0);
void SlgStartMenu_Phase1Pre(SlgStartMenu *arg0);
void SlgStartMenu_dtor_thunk(s32 arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgStartMenu_vtbl[20] = {
    0, 0, &SlgStartMenu_dtor, &SlgStartMenu_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgStartMenu_Kill, 0, 0,
    &SlgStartMenu_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};  /* 0x804062B0 size 0x50 */

typedef struct Str803C2CC0 {
    /* 0x000 */ char s0[0x1E]; /* "[SLG][StartMenu] Initialized." */
    /* 0x01E */ char s1E[0x17]; /* "[SLG][StartMenu] Kill." */
    /* 0x035 */ char s35[0x3C]; /* "[Error][SLG][Save] Failed write. size: 0x%08X lim */
    /* 0x071 */ char s71[0x37]; /* "[SLG][Save] Success write. size: 0x%08X limit: 0x */
} Str803C2CC0;
void *SlgStartMenu_ctor(SlgStartMenu *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK GnkPrintf(const char *, ...);
    
    extern const Str803C2CC0 SlgStartMenuStrings;

    GnkTask_ctor2(arg0, arg1);
    SlgMsgNode_ctor((s32) &arg0->f34, arg2);
    arg0->f10 = SlgStartMenu_vtbl;
    arg0->f34 = SlgStartMenu_vtbl + 14;
    arg0->f0 = 0x454D5353;
    arg0->f48 = 0;
    arg0->f4C = 0;
    GnkPrintf(SlgStartMenuStrings.s0);
    return arg0;
}

void *SlgStartMenu_dtor(SlgStartMenu *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgStartMenu_Kill(SlgStartMenu *arg0) {
    extern const Str803C2CC0 SlgStartMenuStrings;
    Obj80406E20V *owned;

    GnkPrintf(SlgStartMenuStrings.s1E, SlgStartMenuStrings.s0);
    owned = arg0->f4C;
    if (owned != NULL) {
        owned->m800074F8();
        arg0->f4C = 0;
    }
    arg0->f18 |= 0x80000000;
}

void SlgStartMenu_Phase1Pre(SlgStartMenu *arg0) {
    StateHolder *self = (StateHolder *)arg0;
s32 SlgStartMenu_CanOpen(void); void SlgStartMenu_PauseTasks(void); void SlgStartMenu_ResumeTasks(void);
s32 SysSuspendWork_GetSlgWork(void); s32 SysSuspendWork_GetSlgWorkSize(void);
s32 GnkGetBufferHeap(void);
void *SysStartMenu_ctor(void *,void *,s32,s32,s32);
M2C_UNK GnkErrorf(char *,...);
extern const Str803C2CC0 SlgStartMenuStrings;
extern T_lbl_8056FF40 *gSlgPadSys;
extern T_lbl_8056FFC8 *gSlgRoot;

Obj80406E20V *p; u32 size; s32 active;
if(arg0->f4&0x40000000) return;
switch(arg0->f48) {
case 0:
if(!SlgStartMenu_CanOpen()) break;
if(!gSlgPadSys || !SlgPadSys_IsInputEnabled()) active=0;
else active=(gSlgPadSys->f80&0x41000ULL)!=0;
if(!active) break;
p=gSlgRoot->f5C;
if(p) {
size=SlgMain_SaveSuspend(p,(s32*)(SysSuspendWork_GetSlgWork()+0x980))+0x980;
if(size>(u32)SysSuspendWork_GetSlgWorkSize()) { GnkErrorf((char *)SlgStartMenuStrings.s35,size,SysSuspendWork_GetSlgWorkSize()); return; }
GnkPrintf(SlgStartMenuStrings.s71,size,SysSuspendWork_GetSlgWorkSize());
}
p=gSlgWork->f68;
if(p->f3F8!=6) SlgUnit_RequestState(p,6,0,0,1,0.0f);
p=(Obj80406E20V *)GnkTask_New(0xCC);
if(p) p=(Obj80406E20V *)SysStartMenu_ctor(p,arg0,GnkGetBufferHeap(),4,1);
arg0->f4C=(Obj80406E20V *)(((Obj803ED5F8 *)p));
if(p) {
self->state.SetState(0x16);
arg0->f48=1;
}
break;
case 1:
if(!(arg0->f4C->f4&0x80000000)) {
((void (*)(void *))SlgStartMenu_PauseTasks)(arg0);
self->state.SetState(0x17);
arg0->f48=2;
}
break;
case 2:
if(arg0->f4C->f4&0x80000000) {
((void (*)(void *))SlgStartMenu_ResumeTasks)(arg0);
self->state.SetState(0x18);
arg0->f48=3;
}
break;
case 3:
p=arg0->f4C;
if(p->f4&0x08000000) {
if(p) {
p->m800074F8();
arg0->f4C=(Obj80406E20V *)NULL;
}
self->state.SetState(0x19);
arg0->f48=0;
}
break;
}
}
inline BOOL fn_801A1DEC_InRange(S_fn_801A1DEC_InRange_801A1A18 *q) {
    S_fn_801A1DEC_InRange_801A1A18_f80 *r = q->f80;
    if (r == NULL) {
        return FALSE;
    }
    {
        BOOL f = FALSE;
        if ((u32) (r->f4C - 5) <= 0xA) {
            f = TRUE;
        }
        return f;
    }
}

s32 SlgStartMenu_CanOpen(void) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 SlgGetCharCategory(s32);
    s32 fn_801C128C(void *);
    BOOL busy;
    BOOL check;
    S801A1DEC_p *p;
    void *q;
    S801A67E0 *actor;

    if (gSlgWork->f10 != 0) {
        return 0;
    }
    busy = FALSE;
    if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
        busy = TRUE;
    }
    if (busy) {
        return 0;
    }
    p = (S801A1DEC_p *)(gSlgRoot->f5C);
    if (p == NULL || !(p->f4 & 0x20000000)) {
        return 0;
    }
    q = gSlgMain != NULL ? gSlgMain->f88 : NULL;
    if (q == NULL) {
        return 0;
    }
    if (fn_801A1DEC_InRange((S_fn_801A1DEC_InRange_801A1A18 *)q)) {
        return 0;
    }
    actor = (S801A67E0 *)gSlgWork->f68;
    if (actor == NULL) {
        return 0;
    }
    check = SlgGetCharCategory(actor->f94) == 0;
    if (!check) {
        return 0;
    }
    if (fn_801C128C(actor) != 0) {
        return 0;
    }
    if (actor->f3F8 != 6 && actor->f3F8 != 9) {
        return 0;
    }
    return 1;
}

typedef struct T801A1F48_e {
    u8 p0[0x18];
    u32 f18;
} T801A1F48_e;
void SlgStartMenu_PauseTasks(void) {
    void *ScrSystem_Get(void);
    extern T_lbl_8056FFC8 *gSlgRoot;
    S801A1DEC_p *p;
    T801A1F48_e *e;

    p = (S801A1DEC_p *)(gSlgRoot->f5C);
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    p = (S801A1DEC_p *)(gSlgRoot->f64);
    if (p != NULL) {
        p->f18 |= 0x0EF08000;
    }
    e = (T801A1F48_e *)ScrSystem_Get();
    e->f18 |= 0x0EF08000;
}

void SlgStartMenu_ResumeTasks(void) {
    void *ScrSystem_Get(void);
    extern T_lbl_8056FFC8 *gSlgRoot;
    S801A1DEC_p *p;
    T801A1F48_e *e;

    p = (S801A1DEC_p *)(gSlgRoot->f5C);
    if (p != NULL) {
        p->f18 &= 0xF10F7FFF;
    }
    p = (S801A1DEC_p *)(gSlgRoot->f64);
    if (p != NULL) {
        p->f18 &= 0xF10F7FFF;
    }
    e = (T801A1F48_e *)ScrSystem_Get();
    e->f18 &= 0xF10F7FFF;
}

s32 fn_801A2034(void) {
    s32 GnkGetSequenceId();
    extern T_lbl_8056FFBC *gSlgWork;
    s32 busy;

    if (GnkGetSequenceId() / 1000 != 2) {
        return 0;
    }
    if (gSlgWork == NULL) {
        return 0;
    }
    if (gSlgWork->f0 == 0) {
        return 0;
    }
    busy = gSlgWork->f4 != 0 || gSlgWork->f8 != 0;
    return busy != 0;
}

s32 fn_801A20D0(void) {
    s32 GnkGetSequenceId();
    extern T_lbl_8056FFBC *gSlgWork;
    s32 busy;

    if (GnkGetSequenceId() / 1000 != 2) {
        return 0;
    }
    if (gSlgWork == NULL) {
        return 0;
    }
    if (gSlgWork->f0 != 0) {
        return 0;
    }
    busy = gSlgWork->f4 != 0 || gSlgWork->f8 != 0;
    return busy != 0;
}

#pragma opt_common_subs off

s32 fn_801A216C(void) {
extern T_lbl_8056FFC8 *gSlgRoot;
T_lbl_8056FFC8 *mgr = gSlgRoot;
void *a; T_fn_801A216C_b *b;
if(mgr) a=mgr->f68; else a=0;
if(!a) return 0;
if(mgr) b=(T_fn_801A216C_b *)(gSlgRoot->f68); else b=0;
return b->f48!=0;
}

void SlgStartMenu_dtor_thunk(s32 arg0, s32 arg1) {
    SlgStartMenu_dtor((SlgStartMenu *) (arg0 - 0x34), arg1);
}

M2C_UNK GnkErrorf(char *, ...);

void SlgUnit_DeleteAbk(void *arg0, s32 arg1);

extern const Str803C2CC0 SlgStartMenuStrings = {
    "[SLG][StartMenu] Initialized.",
    "[SLG][StartMenu] Kill.",
    "[Error][SLG][Save] Failed write. size: 0x%08X limit: 0x%08X",
    "[SLG][Save] Success write. size: 0x%08X limit: 0x%08X",
};

} /* extern "C" */
