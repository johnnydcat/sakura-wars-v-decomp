/* Functions from 0x801B3688 to 0x801B447C, a part of text_801B3688.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"

#include "ActorSpawnVt.h"
#include "cls/S801A67E0.h"
#include "cls/S801B444C.h"
#include "cls/SlgMassUnit.h"
#include "cls/SlgUnit.h"
#include "cls/SlgWorkRef.h"
#include "cls/S801B3040.h"
#include "cls/S80362BB0.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_801B3C70_0 { u8 p0[0x3E0]; void*f3E0; } Vfn_801B3C70_0;
typedef struct Vfn_801B3780_0 { u8 p0[0x13C]; u32 f13C; } Vfn_801B3780_0;
/* S801A5624: first parameter of SlgUnit_SendAbkMessage; merged: S801A5778, S801B1148, S801B3BDC, S801B3FF8, S801B42C4 */
typedef struct S801A5624 {
    u8 p0[0x3E0];
    struct N_fn_801B3FF8_p *f3E0;
} S801A5624;
/* S801A57C4: first parameter of SlgUnit_UpdateAbks; merged: S801B3C70 */
#define S801A57C4_MEMBERS \
    u8 p0[0x3E0]; \
    SlgUnitAbk *f3E0;
typedef struct S801A57C4 { S801A57C4_MEMBERS } S801A57C4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_f54 T_lbl_8056FFBC_f54;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801B3688_var_r31 T_fn_801B3688_var_r31;
typedef struct T_fn_801B3700_arg1 T_fn_801B3700_arg1;
typedef struct T_fn_801B3A84_prev T_fn_801B3A84_prev;
typedef struct T_fn_801B3B30_prev T_fn_801B3B30_prev;
typedef struct T_fn_801B3F7C_p T_fn_801B3F7C_p;
typedef struct T_fn_801B4074_arg0 T_fn_801B4074_arg0;
typedef struct T_fn_801B4074_arg0_f3E0 T_fn_801B4074_arg0_f3E0;
typedef struct T_fn_801B4100_arg0 T_fn_801B4100_arg0;
typedef struct T_fn_801B4100_arg0_f3E0 T_fn_801B4100_arg0_f3E0;
typedef struct T_fn_801B41DC_p T_fn_801B41DC_p;
typedef struct T_fn_801B4214_p T_fn_801B4214_p;
typedef struct T_fn_801B4334_p T_fn_801B4334_p;
typedef struct T_fn_801B437C_cur T_fn_801B437C_cur;
typedef struct T_fn_801B444C_p T_fn_801B444C_p;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_f54_MEMBERS \
    u8 p0[0x44]; \
    u32 f44; \
    s32 *f48;
struct T_lbl_8056FFBC_f54 { T_lbl_8056FFBC_f54_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
typedef struct T_fn_801B3688_var_r31 {
    u8 p0[0x14];
    u8 f14[0xD4];
    s32 fE8;
    s32 fEC;
    u8 pF0[0x4];
    struct T_fn_801B3688_var_r31 *fF4;
} T_fn_801B3688_var_r31;
#define T_fn_801B3700_arg1_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_801B3700_arg1 { T_fn_801B3700_arg1_MEMBERS };
#define T_fn_801B3A84_prev_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B3A84_prev *fF4;
struct T_fn_801B3A84_prev { T_fn_801B3A84_prev_MEMBERS };
typedef struct T_fn_801B3B30_prev {
    u8 p0[0x14];
    u8 f14[0xD0];
    void *fE4;
    u8 pE8[0x4];
    s32 fEC;
    u8 pF0[0x4];
    struct T_fn_801B3B30_prev *fF4;
} T_fn_801B3B30_prev;
#define T_fn_801B3F7C_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B3F7C_p *fF4; \
    u8 pF8[0x1C]; \
    f32 f114[3][4]; /* placement matrix */
struct T_fn_801B3F7C_p { T_fn_801B3F7C_p_MEMBERS };
#define T_fn_801B4074_arg0_MEMBERS \
    u8 p0[0x3E0]; \
    struct T_fn_801B4074_arg0_f3E0 *f3E0;
struct T_fn_801B4074_arg0 { T_fn_801B4074_arg0_MEMBERS };
typedef struct T_fn_801B4074_arg0_f3E0 {
    u8 p0[0x14];
    u8 f14[0xD8];
    s32 fEC;
    u8 pF0[0x4];
    struct T_fn_801B4074_arg0_f3E0 *fF4;
} T_fn_801B4074_arg0_f3E0;
#define T_fn_801B4100_arg0_MEMBERS \
    u8 p0[0x3E0]; \
    struct T_fn_801B4100_arg0_f3E0 *f3E0;
struct T_fn_801B4100_arg0 { T_fn_801B4100_arg0_MEMBERS };
typedef struct T_fn_801B4100_arg0_f3E0 {
    u8 p0[0x14];
    u8 f14[0xD8];
    s32 fEC;
    u8 pF0[0x4];
    struct T_fn_801B4100_arg0_f3E0 *fF4;
} T_fn_801B4100_arg0_f3E0;
#define T_fn_801B41DC_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B41DC_p *fF4;
struct T_fn_801B41DC_p { T_fn_801B41DC_p_MEMBERS };
#define T_fn_801B4214_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B4214_p *fF4;
struct T_fn_801B4214_p { T_fn_801B4214_p_MEMBERS };
#define T_fn_801B4334_p_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B4334_p *fF4;
struct T_fn_801B4334_p { T_fn_801B4334_p_MEMBERS };
#define T_fn_801B437C_cur_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B437C_cur *fF4;
struct T_fn_801B437C_cur { T_fn_801B437C_cur_MEMBERS };
#define T_fn_801B444C_p_MEMBERS \
    u8 p0[0xEC]; \
    s32 fEC; \
    u8 pF0[0x4]; \
    struct T_fn_801B444C_p *fF4; \
    u8 pF8[0x8]; \
    f32 f100;
struct T_fn_801B444C_p { T_fn_801B444C_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

s32 AbkNew(s32);

void SlgUnitAbk_AttachToUnit(void *, s32, s32);

void *SlgUnit_AddAbk(SlgMassUnit *, s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

extern void *gSlgMain;

M2C_UNK HyEnv_CommitAttr(s32);

Vfn_801B3780_0 *SlgUnit_GetFieldData(void *);

typedef struct EmbeddedAt14 {
    u8 pad[0x14];
    struct {
        u8 pad[0xD0];
    } sub;
} EmbeddedAt14;

static inline void Vi_ClearFlag40(void) {
    M2C_UNK HyEnv_CommitAttr(s32);
    extern s32 gHyCurrentEnv;
    S80362BB0 *p = (S80362BB0 *)gHyCurrentEnv;

    HyEnv_CommitAttr((s32)p);
    (p->f120)->f10 &= ~0x40;
}

static inline void *Manager951B4(s32 offset) { return gSlgMain ? ((void **)gSlgMain)[offset / 4]:0; } 

struct ChildVt {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_ChildVt; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void s0() { return SWV_VFN(swv_vt_ChildVt, 0x8, void (*)(void *))((void *)this); }
    void s1(s32 a0) { return SWV_VFN(swv_vt_ChildVt, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void s2() { return SWV_VFN(swv_vt_ChildVt, 0x10, void (*)(void *))((void *)this); }
    void s3(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ChildVt, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void s4() { return SWV_VFN(swv_vt_ChildVt, 0x18, void (*)(void *))((void *)this); }
    void s5() { return SWV_VFN(swv_vt_ChildVt, 0x1C, void (*)(void *))((void *)this); }
    void s6(s32 a0) { return SWV_VFN(swv_vt_ChildVt, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void s0();
    virtual void s1(s32 arg);
    virtual void s2();
    virtual void s3(s32 arg0, s32 arg1);
    virtual void s4();
    virtual void s5();
    virtual void s6(s32 arg);
#endif
};

M2C_UNK IzMtx_Copy(void *, s32);

struct ListObj {
#ifdef TARGET_PC
    void *swv_vt_ListObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_ListObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~ListObj();
#endif
};

struct SubObj {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_SubObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_SubObj, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_SubObj, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02() { return SWV_VFN(swv_vt_SubObj, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_SubObj, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_SubObj, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_SubObj, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_SubObj, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(); virtual void v01(s32 arg); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(s32 arg);
#endif
};

struct SubNode {
    u8 pad[0x14];
    SubObj sub;
    u8 pad2[0xF4 - 0x1C];
    SubNode *next;
};

extern const char SlgSoundStrings[];

EmbeddedAt14 * SlgUnitAbk_ctor(EmbeddedAt14 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

void SlgUnitAbk_Calc(void *arg0, f32 delta);

void SlgUnitAbk_Draw(void *arg0, f32 farg0);

void SlgUnitAbk_Update(void *arg0);

void fn_801B3608(void *arg0, s32 arg1);

s32 SlgUnit_IsAbkFinished(const void *arg0, s32 arg1) {
    s32 AbkPlayer_IsFinished(void *);
    T_fn_801B3688_var_r31 *var_r31;

    var_r31 = (T_fn_801B3688_var_r31 *)(*(void *const *) ((const u8 *) arg0 + 0x3E0));
    while (var_r31 != NULL) {
        if (arg1 == var_r31->fEC && !(var_r31->fE8 & 0x80) && AbkPlayer_IsFinished(var_r31->f14) == 0) {
            return 0;
        }
        var_r31 = var_r31->fF4;
    }
    return 1;
}

void *SlgUnit_CreateAbkFromDesc(SlgMassUnit *arg0, T_fn_801B3700_arg1 *arg1, s32 arg2, s32 arg3) {
    void *SlgUnit_AddAbk(SlgMassUnit *, s32, s32, s32, s32);
    f32 IzUtoF(u32);
    s32 temp_r8;
    u32 temp_r31;
    S801B3040 *temp_r3;

    temp_r8 = arg1->f0;
    temp_r31 = arg1->f4;
    if (temp_r8 == 0) {
        return NULL;
    }
    temp_r3 = (S801B3040 *)SlgUnit_AddAbk(arg0, temp_r8, (long)((s8) arg1->f9), arg2, arg3);
    if (temp_r3 == NULL) {
        return NULL;
    }
    temp_r3->fFC = IzUtoF(temp_r31 >> 16);
    return temp_r3;
}

/* unit-local structs (m2 fork A) */
#define N_fn_801B3780_cur_MEMBERS \
    u8 p0[0xF4]; \
    void *fF4;
typedef struct N_fn_801B3780_cur { N_fn_801B3780_cur_MEMBERS } N_fn_801B3780_cur;
void *SlgUnit_AddAbk(SlgMassUnit *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
s32 AbkNew(s32);
extern T_lbl_8056FFBC *gSlgWork;
SlgUnitAbk *p = (SlgUnitAbk *)AbkNew(0x150);
N_fn_801B3780_cur *prev; S801B3040 *cur;
u32 index;
T_lbl_8056FFBC_f54 *table;
s32 *data;
s32 value;
if(p) p=(SlgUnitAbk *)SlgUnitAbk_ctor((EmbeddedAt14*)p,arg0,arg1,arg2,arg3);
if(p) {
p->f104=arg4;
prev=0;
cur=(S801B3040 *)arg0->f3E0;
while(cur && arg4<=cur->f104) {
prev=(N_fn_801B3780_cur *)cur; cur=(S801B3040 *)(cur->fF4);
}
if(!prev) arg0->f3E0=p;
else prev->fF4=p;
p->fF4=cur;
index=SlgUnit_GetFieldData(arg0)->f13C;
table=gSlgWork->f54;
if(table) {
data=table->f48;
if(!data || index>=table->f44) value=0;
else value=data[index];
} else value=0;
fn_801B3608(p,value);
return p;
}
if(p) SWV_VDELETE((ListObj*)p);
return 0;
}

void *SlgUnit_CreateAbkAttached(SlgMassUnit *arg0, T_fn_801B3700_arg1 *arg1, s32 arg2, S801B444C *arg3) {
void *SlgUnit_AddAbk(SlgMassUnit *,s32,s32,s32,s32);
f32 IzUtoF(u32);
s32 id; u32 flags; S801B3040 *obj; S801B444C *parent;
id=arg1->f0; flags=arg1->f4;
if(!id) return NULL;
obj=(S801B3040 *)SlgUnit_AddAbk(arg0, id, (long)((s8)arg1->f9), arg2, (long)0);
if(!obj) return NULL;
obj->fFC=IzUtoF(flags>>16);
obj->f104=(u8)(flags>>8);
if(arg3 && !(flags&4)) {
parent=arg3->f46C;
if(parent) SlgUnitAbk_AttachToUnit(obj,parent->f90,-1);
else SlgUnitAbk_AttachToUnit(obj,arg3->f90,-1);
}
if(flags&2) obj->fE8|=1;
if(flags&8) obj->fE8|=0x80;
if(flags&16) obj->fE8|=0x20;
return obj;
}

u32 GnkEnvGetCurrent(void);
M2C_UNK GnkEnvSelect(M2C_UNK);
/* unit-local structs (m2 fork A) */
typedef struct N_fn_801B39C0_e {
    u8 p0[0xE8];
    s32 fE8;
    s32 fEC;
    u8 pF0[0x4];
    N_fn_801B39C0_e *fF4;
} N_fn_801B39C0_e;
void SlgUnit_DeleteAbks(S801A5624 *arg0, s32 arg1) {
    N_fn_801B3FF8_p *next;
    u32 level;
    N_fn_801B3780_cur *prev;
    N_fn_801B39C0_e *e;

    level = GnkEnvGetCurrent();
    e = (N_fn_801B39C0_e *)arg0->f3E0;
    prev = (N_fn_801B3780_cur *)NULL;
    while (e != NULL) {
        if ((e->fE8 & 1) || (arg1 >= 0 && arg1 != e->fEC)) {
            prev = (N_fn_801B3780_cur *)e;
            e = e->fF4;
        } else {
            next = (N_fn_801B3FF8_p *)e->fF4;
            if (prev != NULL) {
                prev->fF4 = next;
            } else {
                arg0->f3E0 = next;
            }
            SWV_VDELETE((ListObj *) e);
            e = (N_fn_801B39C0_e *)next;
        }
    }
    if (level != GnkEnvGetCurrent()) {
        GnkEnvSelect(level);
    }
}

/* unit-local structs (m2 fork A) */
void SlgUnit_DeleteAbk(S801A67E0 *arg0, s32 arg1) {
    T_fn_801B3A84_prev *next;
    u32 level;
    N_fn_801B3780_cur *prev;
    T_fn_801B3A84_prev *e;

    level = GnkEnvGetCurrent();
    e = (T_fn_801B3A84_prev *)arg0->f3E0;
    prev = (N_fn_801B3780_cur *)NULL;
    while (e != NULL) {
        next = e->fF4;
        if (arg1 == e->fEC) {
            if (prev != NULL) {
                prev->fF4 = next;
            } else {
                arg0->f3E0 = next;
            }
            SWV_VDELETE((ListObj *) e);
        } else {
            prev = (N_fn_801B3780_cur *)e;
        }
        e = next;
    }
    if (level != GnkEnvGetCurrent()) {
        GnkEnvSelect(level);
    }
}

/* unit-local structs (m2 fork A) */
void SlgUnit_DeleteAbkByOwner(S801A67E0 *arg0, void *arg1) {
    T_fn_801B3B30_prev *next;
    u32 level;
    N_fn_801B3780_cur *prev;
    T_fn_801B3B30_prev *e;

    level = GnkEnvGetCurrent();
    e = (T_fn_801B3B30_prev *)arg0->f3E0;
    prev = (N_fn_801B3780_cur *)NULL;
    while (e != NULL) {
        next = e->fF4;
        if (e->fE4 == arg1) {
            if (prev != NULL) {
                prev->fF4 = next;
            } else {
                arg0->f3E0 = next;
            }
            SWV_VDELETE((ListObj *) e);
        } else {
            prev = (N_fn_801B3780_cur *)e;
        }
        e = next;
    }
    if (level != GnkEnvGetCurrent()) {
        GnkEnvSelect(level);
    }
}

/* unit-local structs (m2 fork A) */
void SlgUnit_DeleteAllAbk(S801A5624 *arg0) {
    N_fn_801B3780_cur *next;
    u32 level;
    N_fn_801B3780_cur *e;

    level = GnkEnvGetCurrent();
    e = (N_fn_801B3780_cur *)arg0->f3E0;
    while (e != NULL) {
        next = (N_fn_801B3780_cur *)e->fF4;
        SWV_VDELETE((ListObj *) e);
        e = next;
    }
    arg0->f3E0 = 0;
    if (level != GnkEnvGetCurrent()) {
        GnkEnvSelect(level);
    }
}

s32 AbkPlayer_IsFinished(void *);
/* unit-local structs (m2 fork A) */
void SlgUnit_CalcAbk(S801A57C4 *arg0,s32 arg1) {
extern s32 gHyCurrentEnv;
extern T_lbl_8056FFC8 *gSlgRoot;

struct { u32 value; } level; SlgUnitAbk *next; SlgUnitAbk *e; N_fn_801B3780_cur *prev; s32 mgr; f32 zero;
e=arg0->f3E0; prev=(N_fn_801B3780_cur *)NULL;
level.value=(u32)arg0;
arg0=(S801A57C4 *)arg1;
arg1=GnkEnvGetCurrent();
{
u32 state;
zero=0.0f;
S80362BB0 *vS80362BB0 = (S80362BB0 *)gHyCurrentEnv;
state=vS80362BB0->f120->f42;
while(e) {
if((s32)arg0==e->f104) {
if(!(e->fE8&0x20) && AbkPlayer_IsFinished(&e->f14)) goto remove;
{
s32 expired=0;
f32 limit=e->f100;
if(limit>zero && e->fF8>=limit) expired=1;
if(expired) goto remove;
}
{ f32 delta = (gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000 ? 0.0f:gSlgRoot->f50; SlgUnitAbk_Calc(e,delta); }
}
prev=(N_fn_801B3780_cur *)e; e=(SlgUnitAbk *)e->fF4; continue;
remove:
next=(SlgUnitAbk *)e->fF4;
Vfn_801B3C70_0 *vVfn_801B3C70_0 = (Vfn_801B3C70_0 *)(level.value);
if(prev) prev->fF4=next; else vVfn_801B3C70_0->f3E0=next;
SWV_VDELETE((ListObj*)e);
e=next;
}
if((u32)arg1!=GnkEnvGetCurrent()) GnkEnvSelect(arg1);
mgr=gHyCurrentEnv;
    S80362BB0 *mgr_s = (S80362BB0 *)mgr;
if(state!=(mgr_s->f120)->f42) {
HyEnv_CommitAttr(mgr);
(mgr_s->f120)->f42=(u64)state&0xFFFF;
}
}
}
/* unit-local structs (m2 fork A) */
M2C_UNK SlgUnit_DrawAbk(S801A5624 *arg0) {
u32 GnkEnvGetCurrent(void);
#ifdef TARGET_PC
M2C_UNK GnkEnvSelect(M2C_UNK);
#else
void GnkEnvSelect(u32);
#endif
void SlgUnitAbk_Draw(void *,f32);
#ifdef TARGET_PC
M2C_UNK HyEnv_CommitAttr(s32);
#else
void HyEnv_CommitAttr(void *);
#endif
extern s32 gHyCurrentEnv;
u32 saved[4];
f32 values[4];
u32 old;
S80362BB0 *p =(S80362BB0 *)arg0->f3E0;
S80362BB0_f120 *state;
f32 value;
old=GnkEnvGetCurrent();
for(s32 i=0;i<4;i++) {
GnkEnvSelect(i);
S80362BB0 *vS80362BB02 = (S80362BB0 *)gHyCurrentEnv;
state=vS80362BB02->f120;
saved[i]=state->f42;
values[i]=state->f3C;
}
while(p) {
SlgUnitAbk_Draw(p,values[p->f10C]);
p=p->fF4;
}
for(s32 i=0;i<4;i++) {
u32 sv;
GnkEnvSelect(i);
sv=saved[i];
p=(S80362BB0 *)gHyCurrentEnv;
if(sv!=p->f120->f42) {
HyEnv_CommitAttr(PC_CAST(s32)p);
p->f120->f42=(u64)saved[i]&0xFFFF;
}
p=(S80362BB0 *)gHyCurrentEnv;
value=values[i];
if(value!=p->f120->f3C) {
HyEnv_CommitAttr(PC_CAST(s32)p);
p->f120->f3C=value;
}
}
if(old!=GnkEnvGetCurrent()) GnkEnvSelect(old);
}
void SlgUnit_UpdateAbks(S801A57C4 *arg0) {
    SlgUnitAbk *p;

    for (p = arg0->f3E0; p != NULL; p = (SlgUnitAbk *)p->fF4) {
        SlgUnitAbk_Update(p);
    }
}
void SlgUnit_SetAbkMatrix(SlgUnitChar10010 *arg0, s32 arg1, s32 arg2) {
    T_fn_801B3F7C_p *p;

    for (p = (T_fn_801B3F7C_p *)arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            IzMtx_Copy(p->f114, arg2);
            p->fE8 |= 2;
        }
    }
}
/* unit-local structs (m2 fork A) */
typedef struct N_fn_801B3FF8_p {
    u8 p0[0x14];
    u8 f14[0xD8];
    s32 fEC;
    u8 pF0[0x4];
    N_fn_801B3FF8_p *fF4;
} N_fn_801B3FF8_p;
M2C_UNK fn_801B3FF8(S801A5624 *arg0, s32 arg1, s32 arg2) {
    N_fn_801B3FF8_p *p;

    for (p = arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            ChildVt *vChildVt = (ChildVt *)p->f14;
            vChildVt->s1(arg2);
        }
    }
}

void fn_801B4074(T_fn_801B4074_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    T_fn_801B4074_arg0_f3E0 *p;

    for (p = arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            ChildVt *vChildVt2 = (ChildVt *)p->f14;
            vChildVt2->s3(arg2, arg3);
        }
    }
}

void fn_801B4100(T_fn_801B4100_arg0 *arg0, s32 arg1, s32 arg2) {
    T_fn_801B4100_arg0_f3E0 *p;

    for (p = arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            ChildVt *vChildVt3 = (ChildVt *)p->f14;
            vChildVt3->s6(arg2);
        }
    }
}

void SlgUnit_RestartAbk(S801A67E0 *arg0, s32 arg1) {
    M2C_UNK AbkPlayer_Restart(void *);
    T_fn_801B3B30_prev *p;

    for (p = (T_fn_801B3B30_prev *)arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            AbkPlayer_Restart(p->f14);
        }
    }
}

void SlgUnit_PauseAbk(SlgUnit *arg0, s32 arg1) {
    T_fn_801B41DC_p *p;

    for (p = (T_fn_801B41DC_p *)arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            p->fE8 |= 8;
        }
    }
}

void SlgUnit_ResumeAbk(S801A67E0 *arg0, s32 arg1) {
    T_fn_801B4214_p *p;

    for (p = (T_fn_801B4214_p *)arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            p->fE8 &= ~8;
        }
    }
}

/* unit-local structs (m2 fork A) */
void SlgUnit_SendAbkMessage(S801A5624 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK AbkPlayer_SendMessage(void *, s32, s32, s32, s32);
    N_fn_801B3FF8_p *p;

    for (p = arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            AbkPlayer_SendMessage((u8 *)&p->f14, arg2, arg3, arg4, arg5);
        }
    }
}

/* unit-local structs (m2 fork A) */
void fn_801B42C4(S801A5624 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
    N_fn_801B3FF8_p *p;

    for (p = arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            AbkPlayer_SetCurrentMomlistId((u8 *)&p->f14, arg2, arg3, arg4);
        }
    }
}

void *SlgUnit_FindFirstAbk(SlgUnit *arg0, s32 arg1) {
    T_fn_801B4334_p *p;

    arg0->f3E4 = arg1;
    for (p = (T_fn_801B4334_p *)arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            arg0->f3E8 = p;
            return p;
        }
    }
    arg0->f3E8 = NULL;
    return NULL;
}

void *SlgUnit_FindNextAbk(SlgUnitChar30004 *arg0) {
 s32 id;
 T_fn_801B437C_cur *p;
 T_fn_801B437C_cur *cur =(T_fn_801B437C_cur *)arg0->f3E8;
 if(cur==NULL) return NULL;
 for(p=cur->fF4;p!=NULL;p=p->fF4) {
 id=arg0->f3E4;
 if(id<0 || id==p->fEC) {arg0->f3E8=p;return p;}
 }
 arg0->f3E8=NULL;
 return NULL;
}

M2C_UNK fn_801B43D8(S801A67E0 *arg0, s32 arg1) {
    SubNode *p;

    for (p = ((SubNode*)arg0->f3E0); p != NULL; p = p->next) {
        p->sub.v06(arg1);
        p->sub.v01(arg1 + 0x3E8);
    }
}

void fn_801B444C(S801B444C *arg0, s32 arg1, f32 farg0) {
    T_fn_801B444C_p *p;

    for (p = (T_fn_801B444C_p *)arg0->f3E0; p != NULL; p = p->fF4) {
        if (arg1 < 0 || arg1 == p->fEC) {
            p->f100 = farg0;
        }
    }
}

#include "Actor801CD6E4.h"

M2C_UNK AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);

} /* extern "C" */
