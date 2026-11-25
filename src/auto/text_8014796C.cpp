/* Functions from 0x8014796C to 0x80147DFC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/GnkTask.h"
#include "cls/SlgArmsAcrobata.h"
#include "cls/S80362BB0.h"
#include "cls/AbkBase.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S80362BB0_f120: object pointed to by S80362BB0.f120 (pointee struct, s52) */
/* S_SelValue8013AC4C_8014796C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8014796C_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8014796C { S_SelValue8013AC4C_8014796C_MEMBERS } S_SelValue8013AC4C_8014796C;
/* S80147AE4: first parameter of SlgArmsAcrobata_Start */
#define S80147AE4_MEMBERS \
    u8 p0[0x34]; \
    struct AbkPlayer *f34;
typedef struct S80147AE4 { S80147AE4_MEMBERS } S80147AE4;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };

extern void *SlgArmsAcrobata_vtbl[];

M2C_UNK SlgUnit_Vibrate(void *, s32);

void * SlgArmsAcrobata_dtor(void *arg0, s32 arg1);
void SlgArmsAcrobata_Kill(SlgArmsAcrobata *arg0);
void SlgArmsAcrobata_Phase1Pre(SlgArmsAcrobata *arg0);
void SlgArmsAcrobata_Phase2Pre(SlgArmsAcrobata *arg0);
void SlgArmsAcrobata_Phase3Pre(SlgArmsAcrobata *arg0);
void SlgArmsAcrobata_Phase4Pre(SlgArmsAcrobata *arg0);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgArmsAcrobata_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgArmsAcrobata_dtor, (void *)SlgArmsAcrobata_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgArmsAcrobata_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgArmsAcrobata_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgArmsAcrobata_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgArmsAcrobata_Kill };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

struct DelObj {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj();
#endif
};

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8014796C *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#ifdef TARGET_PC
void *SlgArmsAcrobata_ctor(SlgArmsAcrobata *arg0, void *arg1) {
#else
void *SlgArmsAcrobata_ctor(SlgArmsAcrobata *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    void *AbkNew(s32);
    void *AbkPlayer_ctor(void *, f32);

    void *p;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, arg1); /* PC: r4 passed through (parent) */
#else
    GnkTask_ctor2(arg0);
#endif
    arg0->f10 = ((u8 *)SlgArmsAcrobata_vtbl);
    arg0->f0 = 0x43414153;
    arg0->f38 = 0.0f;
    arg0->f3C = 0;
    arg0->f40 = 1.0f;
    arg0->f44 = 1;
    arg0->f48 = 0x1B58;
    arg0->f34 = 0;
    p = AbkNew(0xD0);
    if (p != NULL) {
        p = AbkPlayer_ctor(p, 1.0f);
    }
    arg0->f34 = (AbkPlayer *)p;
    if (p != NULL) {
        arg0->f18 |= 0x0EF08000;
        return arg0;
    }
    arg0->f4 |= 0x40000000;
    return arg0;
}

void *SlgArmsAcrobata_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsAcrobata_Kill(SlgArmsAcrobata *arg0) {
    DelObj *child = (DelObj *)arg0->f34;

    if (child != NULL) {
        SWV_VDELETE(child);
        arg0->f34 = 0;
    }
    arg0->f18 = (s32) ((s32)arg0->f18 | 0x80000000);
}

s32 SlgArmsAcrobata_Start(S80147AE4 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 AbkPlayer_Start(void *, s32, s32, s32, s32, s32);
    AbkPlayer *p = arg0->f34;

    if (p != NULL) {
        return AbkPlayer_Start(p, arg1, arg2, arg3, 0, 0);
    }
    return 0;
}

void SlgArmsAcrobata_Phase1Pre(SlgArmsAcrobata *arg0) {
    M2C_UNK AbkPlayer_Restart(AbkPlayer *);
    s32 AbkPlayer_IsFinished(AbkPlayer *);
    
    s32 (*temp_r12)(void *);

    if (!((s32)arg0->f4 & 0x40000000) && !(arg0->f38 > 0.0f) && (AbkPlayer_IsFinished(arg0->f34) != 0)) {
        if ((s32)arg0->f4 & 1) {
            AbkPlayer_Restart(arg0->f34);
        }
        temp_r12 = arg0->f3C;
        if (temp_r12 != NULL) {
            temp_r12(arg0);
            arg0->f3C = 0;
        }
    }
}

void SlgArmsAcrobata_Phase2Pre(SlgArmsAcrobata *arg0) {
M2C_UNK GnkEnvSelect(s32);
s32 GnkEnvGetCurrent(void);
M2C_UNK AbkPlayer_Calc(AbkPlayer *,f32);
M2C_UNK HyEnv_CommitAttr(void *);
extern T_lbl_8056FFC8 *gSlgRoot;
extern s32 gHyCurrentEnv;

f32 dt;
s32 saved;
u32 old;
u32 current;
S80362BB0 *mgr;
if (!(arg0->f4&0x40000000) && !(arg0->f38>0.0f)) {
saved=GnkEnvGetCurrent();
GnkEnvSelect(arg0->f44);
mgr=(S80362BB0 *)gHyCurrentEnv;
current=arg0->f48;
old=mgr->f120->f42;
if (current!=old) {
HyEnv_CommitAttr(mgr);
mgr->f120->f42 = (u64)current&0xFFFFULL;
}
if ((gSlgRoot->f5C->f18&0xED00000)==0xED00000) dt=0.0f;
else dt=gSlgRoot->f50;
AbkPlayer_Calc(arg0->f34,arg0->f40*dt);
if (arg0->f48!=old) {
HyEnv_CommitAttr(mgr);
mgr->f120->f42 = (u64)old&0xFFFFULL;
}
GnkEnvSelect(saved);
}
}

void SlgArmsAcrobata_Phase3Pre(SlgArmsAcrobata *arg0) {
M2C_UNK GnkEnvSelect(s32);
s32 GnkEnvGetCurrent(void);
M2C_UNK AbkPlayer_Draw(AbkPlayer *);
M2C_UNK HyEnv_CommitAttr(void *);
extern s32 gHyCurrentEnv;

u32 old;
u32 current;
S80362BB0 *mgr;
s32 saved;
f32 rot;
if (!(arg0->f4&0x40000000) && !(arg0->f38>0.0f)) {
saved=GnkEnvGetCurrent();
GnkEnvSelect(arg0->f44);
mgr=(S80362BB0 *)gHyCurrentEnv;
current=arg0->f48;
old=mgr->f120->f42;
if (current!=old) {
HyEnv_CommitAttr(mgr);
mgr->f120->f42 = (u64)current&0xFFFFULL;
}
rot=mgr->f120->f3C;
if (1.0f!=rot) {
HyEnv_CommitAttr(mgr);
mgr->f120->f3C = 1.0f;
}
AbkPlayer_Draw(arg0->f34);
if (1.0f!=rot) {
HyEnv_CommitAttr(mgr);
mgr->f120->f3C = rot;
}
if (arg0->f48!=old) {
HyEnv_CommitAttr(mgr);
mgr->f120->f42 = (u64)old&0xFFFFULL;
}
GnkEnvSelect(saved);
}
}

void SlgArmsAcrobata_Phase4Pre(SlgArmsAcrobata *arg0) {
    M2C_UNK AbkPlayer_Update(AbkPlayer *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    f32 step;

    if (!((s32)arg0->f4 & 0x40000000)) {
        if (arg0->f38 > 0.0f) {
            if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                step = 0.0f;
            } else {
                step = gSlgRoot->f50;
            }
            arg0->f38 -= step;
        } else {
            AbkPlayer_Update(arg0->f34);
        }
    }
}

} /* extern "C" */
