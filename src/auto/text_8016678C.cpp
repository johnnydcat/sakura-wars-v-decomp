/* Functions from 0x8016678C to 0x801682DC, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnuParts.h"
#include "cls/SlgArmsAcrobata.h"
#include "cls/AbkBase.h"
#include "cls/S8019E6A8.h"
#include "cls/S801A67E0.h"
#include "cpp/GnkTask.hpp"
#include "cpp/Sub34.hpp"
#include "cls/GameGlobals.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_FinishStage66BF0_8016678C: first parameter of FinishStage66BF0 */
#define S_FinishStage66BF0_8016678C_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
typedef struct S_FinishStage66BF0_8016678C { S_FinishStage66BF0_8016678C_MEMBERS } S_FinishStage66BF0_8016678C;
/* SlgArmsTactics: first parameter of SlgArmsTactics_GetSelect */
/* SlgArmsTactics: vtable SlgArmsTactics_vtbl (auto/text_8016678C.c); ctor/dtor SlgArmsTactics_ctor; alloc size 0x1A0 */
#define Obj804034D0_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x4]; \
    s32 f18; \
    u8 p1C[0x18]; \
    void *f34; \
    u8 p38[0x14]; \
    s32 f4C; \
    s32 f50; \
    f32 f54; \
    u8 p58[0x8]; \
    struct SlgArmsSprite **f60; /* the parts */ \
    u8 p64[0x4]; \
    struct S801676D4_temp **f68; /* the three option layers */ \
    u8 p6C[0x4]; \
    void * *f70; \
    u8 p74[0x120]; \
    struct SlgArmsAcrobata * f194; \
    struct SlgArmsAcrobata * f198; \
    struct SlgArmsAcrobata * f19C;
typedef struct SlgArmsTactics { Obj804034D0_MEMBERS } SlgArmsTactics;
/* S801676D4_temp: pointer type inferred from use (tinf): SlgArmsTactics_UpdateGauge:temp */
#define S801676D4_temp_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    f32 f18; \
    union { f32 f1C; void *f1C_p; }; \
    u8 p20[0x18]; \
    u32 f38; \
    u32 f3C; \
    u8 p40[0x10]; \
    struct S801676D4_temp_f50 *f50; \
    u8 p54[0x2C]; \
    u32 f80; \
    u8 p84[0x10]; \
    f32 f94;
typedef struct S801676D4_temp { S801676D4_temp_MEMBERS } S801676D4_temp;
/* S801677AC_entry: pointer type inferred from use (tinf): fn_801677AC:entry */
/* S801677AC_entry: one 0x10-byte row of the stage data's table at +0x220 (two s16 scores) */
typedef struct S801677AC_entry { s16 f220; s16 f222; u8 p4[0xC]; } S801677AC_entry;
/* S801677AC_stage: the stage data (gSlgWork->f50) */
typedef struct T_lbl_8056FFBC_f50 { u8 p0[0x220]; S801677AC_entry f220[1]; } S801677AC_stage;
/* S_FinishStage66BF0_obj: pointer type inferred from use (tinf): FinishStage66BF0:obj */
#define S_FinishStage66BF0_obj_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x190]; \
    s32 f198;
typedef struct S_FinishStage66BF0_obj { S_FinishStage66BF0_obj_MEMBERS } S_FinishStage66BF0_obj;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct S801676D4_temp_f50 S801676D4_temp_f50;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_FinishStage66BF0_sub T_FinishStage66BF0_sub;
typedef struct T_fn_801673B4_mgr T_fn_801673B4_mgr;
typedef struct T_fn_80167B3C_info T_fn_80167B3C_info;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80; \
    u8 p88[0x8]; \
    u64 f90;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    void *f80; \
    u8 p84[0x4]; \
    void *f88; \
    u8 p8C[0x4]; \
    void *f90; \
    u8 p94[0x14]; \
    void *fA8;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define S801676D4_temp_f50_MEMBERS \
    struct S801676D4_temp *f0; \
    struct S801676D4_temp *f4; \
    struct S801676D4_temp *f8;
struct S801676D4_temp_f50 { S801676D4_temp_f50_MEMBERS };
/* the stage actor manager's f0 (gSlgWork->f64_s.f0) */
struct S_Body801C4808_801C1D1C_f48_f0 { u8 p0[0x64]; struct SlgArmsSprite *f64; };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x7E]; \
    s16 f7E; \
    u8 p80[0xD0]; \
    u8 f150[0x58]; \
    void *f1A8;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_FinishStage66BF0_sub_MEMBERS \
    u8 p0[0x8C]; \
    struct S_FinishStage66BF0_obj *f8C;
struct T_FinishStage66BF0_sub { T_FinishStage66BF0_sub_MEMBERS };
#define T_fn_801673B4_mgr_MEMBERS \
    u8 p0[0x74]; \
    u32 f74;
struct T_fn_801673B4_mgr { T_fn_801673B4_mgr_MEMBERS };
#define T_fn_80167B3C_info_MEMBERS \
    u8 p0[0x4C]; \
    s32 *f4C; \
    s32 f50;
struct T_fn_80167B3C_info { T_fn_80167B3C_info_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40_2 T_lbl_8056FF40_2;
#define T_lbl_8056FF40_2_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40_2 { T_lbl_8056FF40_2_MEMBERS };

void SlgArmsSprite_AttachSpriteToBone(void *, void *, s32);

typedef struct { u32 v[8]; } Params673B4;

extern const Params673B4 lbl_803C0B18;

S801A67E0 *SlgUnits_FindById(void *, s32);

extern T_lbl_8056FFBC *gSlgWork;

static inline void FinishStage66BF0(S_FinishStage66BF0_8016678C *arg0, T_FinishStage66BF0_sub *sub) {
    u8 busy;
    S_FinishStage66BF0_obj *obj;
            busy = 0;
            obj = (S_FinishStage66BF0_obj *)sub->f8C;
            if (gSlgWork->f4 != 0 || gSlgWork->f8 != 0) {
                busy = 1;
            }
            if (busy == 0) {
                if (SlgUnits_FindById(&gSlgWork->f64_s, obj->f198) == NULL ||
                    (SlgUnits_FindById(&gSlgWork->f64_s, obj->f198)->f54 & 0x100000)) {
                    obj->f4 &= ~0x10;
                }
            }
            arg0->f4C = 9;
}

typedef struct { s32 zero, owner, id; f32 value; s32 enabled, tail; } Event6678C;
extern void *SlgArmsTactics_vtbl[];
/* the init/release log strings */
struct SlgArmsTacticsStrs { char initialized[0x23]; char released[0x25]; };
extern const SlgArmsTacticsStrs SlgArmsTacticsStrings;

extern S8019E6A8 *gSlgMesWin;

extern T_lbl_8056FF40 *gSlgPadSys;
s32 SlgPadSys_IsInputEnabled();

M2C_UNK SlgUnit_UpdateTransform(void *);

struct DelBase10 { u8 pad[0x10]; };

M2C_UNK GnkPrintf(const char *, ...);
void ArmsSysDeleteResourcePreLoad(s32);


M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
s32 SlgArmsBase_CountDown(void *);
void SlgArmsBase_CreateSpr(void *, s32, s32, s32);
void ArmsSysCreateResourcePreLoad(s32);
void SlgMesWin_RequestEndDisplay(void *);
s32 SlgMakeAbcomAdxPath(s32);
void SlgVoiceMan_PlayFile(void *, s32, s32, f32);
void SlgVoiceMan_StopFile(void *, s32);
void SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);
s32 AbkPlayer_IsFinished(AbkPlayer *);
void SlgMapSys_StartFade(void *, f32, f32);
void fn_801C3994(void *, f32, f32);
void SlgArmsTactics_Setup(SlgArmsTactics *);
void SlgArmsTactics_CreateEffect(SlgArmsTactics *);
void SlgArmsTactics_Open(SlgArmsTactics *);
void SlgArmsTactics_Close(SlgArmsTactics *);
struct VModel : DelBase10 {
#ifdef TARGET_PC
    void *swv_vt_VModel; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VModel, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_VModel, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_VModel, 0x10, void (*)(void *))((void *)this); }
    s32 slot3(s32 a0) { return SWV_VFN(swv_vt_VModel, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
    void slot4() { return SWV_VFN(swv_vt_VModel, 0x18, void (*)(void *))((void *)this); }
#else
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
#endif
};

extern T_lbl_8056FF88 *gSlgMain;

s32 fn_801C113C(void *);

void IzMtx_Copy(void *, s32);

void SlgArmsSprite_SetupCoordinatePrim(void *arg0, void *arg1, s32 arg2);

s32 ArmsSysIsResourcePreLoadReady(s32 arg0);

s32 ArmsSysGetResourcePreLoad(s32 arg0);

#ifdef TARGET_PC
void *SlgArmsTactics_ctor(SlgArmsTactics *arg0, s32 arg1, s32 arg2) { /* PC: r4/r5 forwarded to SlgArmsBase_ctor */
void SlgArmsBase_ctor(void *, s32, s32);
#else
void *SlgArmsTactics_ctor(SlgArmsTactics *arg0) {
void SlgArmsBase_ctor(void *);
#endif
void SlgMesWin_StartDisplayText(void *, void *);
s32 fn_801C0B18(s32);
Event6678C a, b, c;
s32 owner;
#ifdef TARGET_PC
SlgArmsBase_ctor(arg0, arg1, arg2); /* PC: r4/r5 passed through per asm */
#else
SlgArmsBase_ctor(arg0);
#endif
arg0->f10 = ((u8 *)SlgArmsTactics_vtbl);
arg0->f34 = &SlgArmsTactics_vtbl[14];
arg0->f0 = 0x43544153;
arg0->f4C = 0;
arg0->f50 = 0;
arg0->f194 = 0;
arg0->f198 = 0;
arg0->f19C = 0;
owner = ((s32)gSlgWork->f64_s.f0->f64);
switch(fn_801C0B18(((s32)gSlgWork->f68))) {
case 0:
if(gSlgMesWin) { a.zero=0; a.owner=owner; a.id=0x114; a.value=20.0f; a.enabled=1; a.tail=0; SlgMesWin_StartDisplayText(gSlgMesWin,&a); } break;
case 1:
if(gSlgMesWin) { b.zero=0; b.owner=owner; b.id=0x115; b.value=20.0f; b.enabled=1; b.tail=0; SlgMesWin_StartDisplayText(gSlgMesWin,&b); } break;
case 2:
if(gSlgMesWin) { c.zero=0; c.owner=owner; c.id=0x116; c.value=20.0f; c.enabled=1; c.tail=0; SlgMesWin_StartDisplayText(gSlgMesWin,&c); } break;
}
GnkPrintf((char *)SlgArmsTacticsStrings.initialized);
return arg0;
}

void *SlgArmsTactics_dtor(void *arg0, s32 arg1) {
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

void SlgArmsTactics_Kill(SlgArmsTactics *arg0) {
    GnkTaskV *child;

    GnkPrintf((char *)SlgArmsTacticsStrings.released);
    child = ((GnkTaskV *)arg0->f194);
    if (child != NULL) {
        child->m800074F8();
        arg0->f194 = 0;
    }
    child = ((GnkTaskV *)arg0->f198);
    if (child != NULL) {
        child->m800074F8();
        arg0->f198 = 0;
    }
    child = ((GnkTaskV *)arg0->f19C);
    if (child != NULL) {
        child->m800074F8();
        arg0->f19C = 0;
    }
    ArmsSysDeleteResourcePreLoad(4);
    arg0->f18 |= 0x80000000;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma optimize_for_size on

void SlgArmsTactics_Phase1Pre(SlgArmsTactics *arg0) {
void SlgArmsTactics_MoveSelect(SlgArmsTactics *,s32);
s32 SlgArmsTactics_Decide(SlgArmsTactics *);
M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
 extern T_lbl_8056FF40 *gSlgPadSys;
 
 s32 n;
 SlgArmsTactics *self =arg0;
 s32 v;
 u32 mask;
 u32 bits;
 u32 second,first;
 T_lbl_8056FF40_2 *input;
 if((self->f4&0x40000000) || self->f4C==9) return;
 if(self->f4C!=5) return;
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { input=(T_lbl_8056FF40_2 *)gSlgPadSys; mask=0x100000; bits=input->f84&(mask+16); v=bits ? 1 : 0; }
 if(v){if(SlgArmsTactics_Decide(self)){self->f18|=0x08000000;}return;}
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { v=(gSlgPadSys->f80&0x200020ULL)!=0; }
 if(v){self->f4C=7;if(gSlgMesWin)SlgMesWin_RequestEndDisplay(gSlgMesWin);SlgSePlay(3,0,1,-1,0.0f);return;}
 n=0;
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { v=(gSlgPadSys->f90&0x200000002ULL)!=0; }
 if(v)n=1;
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { v=(gSlgPadSys->f90&0x100000001ULL)!=0; }
 if(v)n--;
 if(n)SlgArmsTactics_MoveSelect(self,n<=0);
}
#pragma optimize_for_size reset
#pragma opt_propagation reset

void SlgArmsTactics_Phase2Pre(SlgArmsTactics *arg0) {
    volatile SlgArmsTactics *varg0 = arg0;
    SlgArmsTactics *q = arg0;
    SlgArmsTactics *p = arg0;
    SlgArmsTactics *self = arg0;
    
    void *obj;
    T_lbl_8056FF88 *mgr;
    T_FinishStage66BF0_sub *sub;
    s32 flag;
s32 held;
u32 flags;
    f32 rate;

    if ((arg0->f4 & 0x40000000) || arg0->f4C == 9) {
        return;
    }
    switch ((u32)arg0->f4C) {
    case 0:
        if (ArmsSysIsResourcePreLoadReady(3) == 0) break;
        SlgArmsBase_CreateSpr(arg0, 10, ArmsSysGetResourcePreLoad(3), 0);
        arg0->f60[1]->fF0 |= 0x1000;
        arg0->f60[1]->fE8 = 100;
        arg0->f60[2]->fF0 |= 0x1000;
        arg0->f60[2]->fE8 = 0x69;
        arg0->f60[3]->fF0 |= 0x1000;
        arg0->f60[3]->fE8 = 0x6A;
        if (varg0->f4 & 1) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            flags=arg0->f4;
arg0->f4C = 2;
arg0->f4=flags&~1;
        } else {
            arg0->f4C = 1;
        }
        break;
    case 2:
        ArmsSysCreateResourcePreLoad(4);
        SlgArmsTactics_Setup(arg0);
        arg0->f4C = 3;
        arg0->f54 = 8.0f;
    case 3:
        if (SlgArmsBase_CountDown(arg0) == 0) break;
        SlgArmsTactics_Open(arg0);
        arg0->f4C = 4;
        arg0->f54 = 4.0f;
    case 4:
        if (SlgArmsBase_CountDown(arg0) == 0) break;
        arg0->f4C = 5;
        break;
    case 6:
        if (SlgArmsBase_CountDown(arg0) == 0) break;
        arg0->f4C = 5;
        break;
    case 7:
        SlgArmsTactics_Close(arg0);
        arg0->f4C = 8;
        arg0->f54 = 12.0f;
        break;
    case 8:
        if (SlgArmsBase_CountDown(arg0) != 0) {
            sub = (T_FinishStage66BF0_sub *)(gSlgMain != NULL ? gSlgMain->f88 : NULL);
            FinishStage66BF0((S_FinishStage66BF0_8016678C *)arg0,sub);
        }
        break;
    case 10:
        if (!(gSlgMesWin != NULL ? ((u32)gSlgMesWin->f4) & 0x08000000 : 0)) break;
        if (gSlgMesWin != NULL) {
            SlgMesWin_RequestEndDisplay(gSlgMesWin);
        }
        flags=arg0->f4;
arg0->f4C = 11;
arg0->f4=flags|2;
    case 11:
        if (ArmsSysIsResourcePreLoadReady(4) == 0) break;
        obj = gSlgMain != NULL ? gSlgMain->fA8 : NULL;
        SlgVoiceMan_PlayFile(obj, SlgMakeAbcomAdxPath(arg0->f50), 0, 0.0f);
        SlgUnit_RequestState(gSlgWork->f68, 0x16, 0, 0, 1, 0.0f);
        arg0->f4C = 12;
        break;
    case 12:
        SlgArmsTactics_CreateEffect(arg0);
        SlgArmsTactics_Close(arg0);
        mgr = gSlgMain; sub = (T_FinishStage66BF0_sub *)(mgr ? mgr->f80 : NULL);
        if (sub) SlgMapSys_StartFade(mgr ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f80 : NULL, 0.0f, 5.0f);
        mgr = gSlgMain; sub = (T_FinishStage66BF0_sub *)(mgr ? mgr->f88 : NULL);
        if (sub) fn_801C3994(mgr ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f88 : NULL, 0.0f, 5.0f);
        arg0->f4C = 13;
    case 13:
        flag = 0;
        rate = 0.0f;
        if (!gSlgPadSys || !SlgPadSys_IsInputEnabled()) held=0;
else held=(gSlgPadSys->f80&0x200020ULL)!=0;
if (held) {
            rate = 0.0f;
            flag = 1;
        } else if (AbkPlayer_IsFinished(arg0->f194->f34)) {
            flag = 1;
            rate = 5.0f;
        }
        if (!flag) break;
        obj = gSlgMain != NULL ? gSlgMain->fA8 : NULL;
        SlgVoiceMan_StopFile(obj, SlgMakeAbcomAdxPath(arg0->f50));
        if (arg0->f194 != NULL) {
            ((GnkTaskV *)arg0->f194)->m800074F8();
            arg0->f194 = 0;
        }
        if (arg0->f198 != NULL) {
            ((GnkTaskV *)arg0->f198)->m800074F8();
            arg0->f198 = 0;
        }
        if (arg0->f19C != NULL) {
            ((GnkTaskV *)arg0->f19C)->m800074F8();
            arg0->f19C = 0;
        }
        mgr = gSlgMain; sub = (T_FinishStage66BF0_sub *)(mgr ? mgr->f80 : NULL);
        if (sub) SlgMapSys_StartFade(mgr ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f80 : NULL, 1.0f, rate);
        mgr = gSlgMain; sub = (T_FinishStage66BF0_sub *)(mgr ? mgr->f88 : NULL);
        if (sub) fn_801C3994(mgr ? (*(T_lbl_8056FF88 * const *)&gSlgMain)->f88 : NULL, 1.0f, rate);
        arg0->f4C = 14;
        arg0->f54 = rate;
    case 14:
        if (SlgArmsBase_CountDown(arg0) == 0) break;
        SlgUnit_RequestState(gSlgWork->f68, 6, 0, 0, 1, 0.0f);
        arg0->f4C = 8;
        arg0->f54 = 0.0f;
        break;
    }
}

void SlgArmsTactics_Phase2Post(SlgArmsTactics *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase2Post(void *);
#else
    M2C_UNK SlgArmsBase_Phase2Post();
#endif
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 9:
    case 0:
        return;
    default:
#ifdef TARGET_PC
        SlgArmsBase_Phase2Post(arg0); /* PC: tail call, r3 = arg0 */
#else
        SlgArmsBase_Phase2Post();
#endif
    }
}

void SlgArmsTactics_Phase3Pre(SlgArmsTactics *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase3Pre(void *);
#else
    M2C_UNK SlgArmsBase_Phase3Pre();
#endif
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 9:
    case 0:
        return;
    default:
#ifdef TARGET_PC
        SlgArmsBase_Phase3Pre(arg0); /* PC: tail call, r3 = arg0 */
#else
        SlgArmsBase_Phase3Pre();
#endif
    }
}

void SlgArmsTactics_Phase3Post(SlgArmsTactics *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase3Post(void *);
#else
    M2C_UNK SlgArmsBase_Phase3Post();
#endif
    s32 v;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    v = arg0->f4C;
    switch (v) {
    case 9:
    case 0:
        return;
    default:
#ifdef TARGET_PC
        SlgArmsBase_Phase3Post(arg0); /* PC: tail call, r3 = arg0 */
#else
        SlgArmsBase_Phase3Post();
#endif
    }
}

void SlgArmsTactics_Procedure(s32 arg0, s32 arg1) {
    extern T_lbl_8056FFBC *gSlgWork;

    switch (arg1) {
    case 0x47:
        gSlgWork->f88 = 1;
        break;
    case 0x48:
        gSlgWork->f88 = 0;
        break;
    }
}

s32 SlgArmsTactics_GetSelect(SlgArmsTactics *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->f50;
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}

void SlgArmsTactics_SetupGauge(SlgArmsTactics *);
void SlgArmsBase_CreatePrimitiveGauge(void *,s32); void fn_8014BE10(void *,s32);
void Obj803EC4A8_AddQuadSegment(void *,void *,void *,void *,void *);
void SlgArmsPrimitiveGauge_resetRect(void *,s32);
void SlgArmsTactics_UpdateGauge(SlgArmsTactics *);
void fn_801677AC(SlgArmsTactics *, s32, s32, s32);
s32 fn_801C0B18(s32);
void SlgArmsTactics_Setup(SlgArmsTactics *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    
    SlgArmsSprite *temp;
    s32 id;

    id = fn_801C0B18(((s32)gSlgWork->f68));
    switch (id) {
    case 0:
        arg0->f50 = 0;
        break;
    case 1:
        arg0->f50 = 1;
        break;
    default:
        arg0->f50 = 2;
        break;
    }
    SlgArmsSprite_SetAction(arg0->f60[0], 0, 0, -1, 0.0f, 0.0f);
    SlgArmsSprite_SetAction(arg0->f60[2], 0xB, 0, -1, 0.0f, 0.0f);
    temp = arg0->f60[3];
    temp->fF0 &= ~0x8000;
    fn_801677AC(arg0, 0, 4, 5);
    fn_801677AC(arg0, 1, 6, 7);
    fn_801677AC(arg0, 2, 8, 9);
    SlgArmsTactics_SetupGauge(arg0);
    SlgArmsTactics_UpdateGauge(arg0);
    ((Sub34V *)(&arg0->f34))->m8019A3D0(0x70);
}

void SlgArmsTactics_SetupGauge(SlgArmsTactics *arg0) {
void SlgArmsBase_CreatePrimitiveGauge(void *,s32); void fn_8014BE10(void *,s32);
void Obj803EC4A8_AddQuadSegment(void *,void *,void *,void *,void *);
void SlgArmsPrimitiveGauge_resetRect(void *,s32);
Params673B4 params;
u32 tag;
u32 id; s32 i;
S801676D4_temp *p; T_fn_801673B4_mgr *mgr; s32 result;
S801676D4_temp *self;
SlgArmsBase_CreatePrimitiveGauge(arg0,3); fn_8014BE10(arg0,1);
params=lbl_803C0B18;
Obj803EC4A8_AddQuadSegment(arg0->f70[0],&params.v[0],&params.v[2],&params.v[4],&params.v[6]);
for(i=0,id=0x534C5341;i<3;i++,id+=2){
self = arg0->f68[i];
self->f1C_p=arg0->f70[0];
p=arg0->f68[i];
p->f4|=2;
SlgArmsPrimitiveGauge_resetRect(arg0->f68[i],3);
tag=SWV_FOURCC(id); /* the tag ids count in the last byte: swap the BE-order value, as at the other SLSA site */
{ u32 swapped=__lwbrx(&tag,0);
VModel *vVModel = (VModel *)arg0->f60[0];
result=vVModel->slot3(swapped);
}
SlgArmsSprite_SetupCoordinatePrim(arg0->f60[0],arg0->f68[i],result);
}
for(i=0;i<3;i++){
p=arg0->f68[i]->f50->f0;
p->f14=101;
p->f18=0.0f;
p->f1C=1.0f;
p->f38=0xFFA46F47;
p->f3C=0xFFF3CF75;
}
for(i=0;i<3;i++){
p=arg0->f68[i]->f50->f4;
p->f14=102;
p->f18=0.0f;
p->f1C=1.0f;
p->f38=0xFFFFFFFF;
p->f3C=0xFFFFFFFF;
mgr=(T_fn_801673B4_mgr *)(gSlgMain?gSlgMain->f90:NULL);
p->f80=mgr->f74;
p->f94=40.0f;
}
for(i=0;i<3;i++){
p=arg0->f68[i]->f50->f8;
p->f14=103;
p->f18=0.0f;
p->f1C=0.0f;
p->f38=0x80000000;
p->f3C=0x80000000;
}
}

void SlgArmsTactics_UpdateGauge(SlgArmsTactics *arg0) {

    f32 off;
    f32 on;
    s32 i;
    S801676D4_temp *temp;

    on = 0.0f;
    off = 1.0f;
    for (i = 0; i < 3; i++) {
        if (i == arg0->f50) {
            temp = arg0->f68[i]->f50->f8;
            temp->f18 = on;
            temp->f1C = on;
        } else {
            temp = arg0->f68[i]->f50->f8;
            temp->f18 = on;
            temp->f1C = off;
        }
    }
}

void fn_801677AC(SlgArmsTactics *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80167898(SlgArmsTactics *, s32, s32, s32, s32, s32);
    s32 fn_801C0B18(s32);
    extern T_lbl_8056FFBC *gSlgWork;
    s32 a;
    s32 b;
    S801677AC_entry *entry;

    entry = &gSlgWork->f50->f220[arg1];
    if (entry->f220 < entry->f222) {
        b = arg0->f60[arg3]->fE8;
        a = b + 1;
    } else {
        a = arg0->f60[arg2]->fE8;
        b = a + 1;
    }
    fn_80167898(arg0, arg1, entry->f220, arg2,
                arg1 == fn_801C0B18(((s32)gSlgWork->f68)) ? 0x10 : 0x11, a);
    fn_80167898(arg0, arg1, entry->f222, arg3,
                arg1 == fn_801C0B18(((s32)gSlgWork->f68)) ? 0x12 : 0x13, b);
}

void fn_80167898(SlgArmsTactics *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4,s32 arg5) {
extern T_lbl_8056FFBC *gSlgWork;

s32 tag; u32 index; s16 quotient; SlgArmsSprite *obj;
obj=arg0->f60[arg3];
s16 divisor=gSlgWork->f68->f7E;
index=0;
if(divisor != 0) {
quotient=arg2/divisor;
if((u16)((s32)quotient-1)>9U) { obj->fF0&=~0x8000; return; }
SlgArmsSprite_SetAction(obj,arg4,0,-1,0.0f,0.0f);
switch(arg1) {case 0:index=0;break;case 1:index=1;break;case 2:index=2;break;}
tag=SWV_FOURCC(index*2+0x534C5341);
u32 swapped=__lwbrx(&tag,0);
VModel *vVModel2 = (VModel *)arg0->f60[0];
s32 id=vVModel2->slot3(swapped);
SlgArmsSprite_AttachSpriteToBone(arg0->f60[0],obj,id);
obj->f1E8=44.0f*(quotient-1);
obj->f1EC=-24.0f;
obj->fE8=arg5;
obj->fF0|=0x1000;
}}

void fn_801679F0(SlgArmsTactics *arg0) {

s32 i, second, first;
SlgArmsSprite *obj;
i=0;
do {
switch(i) {
case 0: first=4; second=5; break;
case 1: first=6; second=7; break;
default: first=8; second=9; break;
}
if(i==arg0->f50){
obj=arg0->f60[first];
if(obj->fF0&0x8000) SlgArmsSprite_SetAction(obj,0x10,0,-1,0.0f,0.0f);
obj=arg0->f60[second];
if(obj->fF0&0x8000) SlgArmsSprite_SetAction(obj,0x12,0,-1,0.0f,0.0f);
}else{
obj=arg0->f60[first];
if(obj->fF0&0x8000) SlgArmsSprite_SetAction(obj,0x11,0,-1,0.0f,0.0f);
obj=arg0->f60[second];
if(obj->fF0&0x8000) SlgArmsSprite_SetAction(obj,0x13,0,-1,0.0f,0.0f);
}
i++;
}while(i<3);
}

void *GnkTask_New(s32);
void *SlgArmsAcrobata_ctor(void *, void *);
M2C_UNK SlgArmsAcrobata_Start(void *, s32, s32, s32);

M2C_UNK HyObject_ConcatNodeMatrix(void *, void *, void *, s32);

M2C_UNK fn_8001AEA4(void *, void *);
void SlgArmsTactics_CreateEffect(SlgArmsTactics *arg0) {
 
 u8 sp8[0x30];
 T_fn_80167B3C_info *info;
 s32 res;
 T_lbl_8056FFBC_f68 *cam;
 SlgArmsAcrobata *p;
 info = (T_fn_80167B3C_info *)ArmsSysGetResourcePreLoad(4);
 if (info->f4C == NULL || info->f50 == 0) res = 0;
 else res = *info->f4C;
 if (arg0->f194) {
  ((GnkTaskV *)arg0->f194)->m800074F8();
  arg0->f194 = 0;
 }
 p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
 if (p) p = (SlgArmsAcrobata *)SlgArmsAcrobata_ctor(p, arg0);
 arg0->f194 = p;
 p->f18 &= 0xF10F7FFF;
 arg0->f194->f48 = 0;
 arg0->f194->f44 = 3;
 SlgArmsAcrobata_Start(arg0->f194, res, arg0->f50, 0);
 if (arg0->f198) {
  ((GnkTaskV *)arg0->f198)->m800074F8();
  arg0->f198 = 0;
 }
 p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
 if (p) p = (SlgArmsAcrobata *)SlgArmsAcrobata_ctor(p, arg0);
 arg0->f198 = p;
 p->f18 &= 0xF10F7FFF;
 arg0->f198->f48 = 0;
 arg0->f198->f44 = 1;
 SlgArmsAcrobata_Start(arg0->f198, res, arg0->f50 + 3, 0);
 cam = gSlgWork->f68;
 SlgUnit_UpdateTransform(cam);
 HyObject_ConcatNodeMatrix(cam->f1A8, sp8, cam->f150, 0);
 IzMtx_Copy(arg0->f198->f34->f10_m, (s32)sp8);
 if (fn_801C113C(cam) == 0) {
  if (arg0->f19C) {
   ((GnkTaskV *)arg0->f19C)->m800074F8();
   arg0->f19C = 0;
  }
  p = (SlgArmsAcrobata *)GnkTask_New(0x4C);
  if (p) p = (SlgArmsAcrobata *)SlgArmsAcrobata_ctor(p, arg0);
  arg0->f19C = p;
  p->f18 &= 0xF10F7FFF;
  arg0->f19C->f48 = 0x1B57;
  arg0->f19C->f44 = 1;
  SlgArmsAcrobata_Start(arg0->f19C, res, 6, 0);
  IzMtx_Copy(arg0->f19C->f34->f10_m, (s32)sp8);
  fn_8001AEA4(arg0->f19C->f34, cam->f1A8);
  arg0->f19C->f38 = 12.0f;
 }
}

void SlgArmsTactics_Open(SlgArmsTactics *arg0) {
    M2C_UNK SlgArmsSprite_SetAction(void *, s32, s32, s32, f32, f32);
    
    SlgArmsSprite *temp;

    SlgArmsSprite_SetAction(arg0->f60[1], arg0->f50 + 2, 0, -1, 0.0f, 0.0f);
    temp = arg0->f60[1];
    temp->f128 |= 0x4000;
    SlgArmsSprite_SetAction(arg0->f60[2], arg0->f50 + 8, 0, -1, 0.0f, 0.0f);
    SlgArmsSprite_SetAction(arg0->f60[3], arg0->f50 + 0xD, 0, -1, 0.0f, 0.0f);
    temp = arg0->f60[3];
    temp->f128 |= 0x4000;
}

void SlgArmsTactics_Close(SlgArmsTactics *arg0) {
    
    SlgArmsSprite *temp;

    SlgArmsSprite_SetAction(arg0->f60[0], 1, 1, -1, 0.0f, 0.0f);
    temp = arg0->f60[1];
    temp->fF0 &= ~0x8000;
    SlgArmsSprite_SetAction(arg0->f60[2], 0xC, 1, -1, 0.0f, 0.0f);
    temp = arg0->f60[3];
    temp->fF0 &= ~0x8000;
    ((Sub34V *)(&arg0->f34))->m8019A3D0(0x71);
}

M2C_UNK SlgMesWin_SetDisplayText(void *, void *, s32);
M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SlgArmsTactics_MoveSelect(SlgArmsTactics *arg0, s32 arg1) {

    s32 temp_r30;
    s32 temp_r3_2;
    SlgArmsSprite *temp_r4;
    SlgArmsSprite *temp_r3;

    if (arg1 != 0) {
        if (--arg0->f50 < 0) {
            arg0->f50 = 2;
        }
    } else {
        if (++arg0->f50 >= 3) {
            arg0->f50 = 0;
        }
    }
    SlgArmsSprite_SetAction(arg0->f60[1], arg0->f50 + 2, 0, -1, 0.0f, 0.0f);
    SlgArmsSprite_SetAction(arg0->f60[2], arg0->f50 + 8, 0, -1, 0.0f, 0.0f);
    temp_r3 = arg0->f60[2];
    temp_r3->f128 |= 0x4000;
    SlgArmsSprite_SetAction(arg0->f60[3], arg0->f50 + 0xD, 0, -1, 0.0f, 0.0f);
    temp_r4 = arg0->f60[3];
    temp_r4->f128 |= 0x4000;
    SlgArmsTactics_UpdateGauge(arg0);
    fn_801679F0(arg0);
    SlgSePlay(5, 0, 1, -1, 0.0f);
    temp_r30 = SlgArmsTactics_GetSelect(arg0);
    temp_r3_2 = fn_801C0B18(((s32)gSlgWork->f68));
    temp_r4 = (SlgArmsSprite *)(gSlgWork->f64_s.f0->f64);
    if (temp_r30 == 0) goto L0; /* goto ladder: a switch compiles to a different compare sequence */
    if (temp_r30 == 1) goto L1;
    if (temp_r30 == 2) goto L2;
    goto end;
L0:
    if (gSlgMesWin != 0) {
        SlgMesWin_SetDisplayText(gSlgMesWin, temp_r4, temp_r30 == temp_r3_2 ? 0x114 : 0x111);
    }
    goto end;
L1:
    if (gSlgMesWin != 0) {
        SlgMesWin_SetDisplayText(gSlgMesWin, temp_r4, temp_r30 == temp_r3_2 ? 0x115 : 0x112);
    }
    goto end;
L2:
    if (gSlgMesWin != 0) {
        SlgMesWin_SetDisplayText(gSlgMesWin, temp_r4, temp_r30 == temp_r3_2 ? 0x116 : 0x113);
    }
end:
    arg0->f4C = 6;
    arg0->f54 = 2.0f;
}
#pragma global_optimizer reset
s32 SlgArmsTactics_Decide(SlgArmsTactics *arg0) {
    void SlgMesWin_StartDisplayText(void *, void *);
    M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
    M2C_UNK fn_801C0A04(s32,s32);
    s32 fn_801C0B18(s32);

    Event6678C a,b,c;
    s32 owner, selection, manager;
    SlgArmsSprite *p;
    manager=((s32)gSlgWork->f68);
    selection=SlgArmsTactics_GetSelect(arg0);
    if(selection==fn_801C0B18(manager)) {
        SlgSePlay(4,0,1,-1,0.0f); return 0;
    }
    fn_801C0A04(manager,selection);
    SlgArmsSprite_SetAction(arg0->f60[1],arg0->f50+5,0,-1,0.0f,0.0f);
    p=arg0->f60[1];
    p->f128&=0xBFFF;
    p=arg0->f60[2];
    p->f128&=0xBFFF;
    p=arg0->f60[3];
    p->fF0&=0xFFFF7FFF;
    arg0->f4C=10;
    arg0->f54=2.0f;
    owner=((s32)gSlgWork->f64_s.f0->f64);
    switch(selection) {
    case 0: a.zero=1; a.owner=owner; a.id=0x117; a.value=0.0f; a.enabled=1; a.tail=0; SlgMesWin_StartDisplayText(gSlgMesWin,&a); break;
    case 1: b.zero=1; b.owner=owner; b.id=0x118; b.value=0.0f; b.enabled=1; b.tail=0; SlgMesWin_StartDisplayText(gSlgMesWin,&b); break;
    case 2: c.zero=1; c.owner=owner; c.id=0x119; c.value=0.0f; c.enabled=1; c.tail=0; SlgMesWin_StartDisplayText(gSlgMesWin,&c); break;
    }
    SlgSePlay(2,0,1,-1,0.0f);
    return 1;
}

void SlgArmsTactics_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgArmsTactics_dtor(void *, s32);
    SlgArmsTactics_dtor((void *) (arg0 - offsetof(SlgArmsTactics, f34)), arg1);
}

void SlgArmsTactics_Procedure_thunk(s32 arg0, s32 arg1) {
    SlgArmsTactics_Procedure(arg0 - offsetof(SlgArmsTactics, f34), arg1);
}

/* data (moved from auto_data/data_804034CC.c) */
extern void IzTask_Phase1Post();

extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();

extern void SlgMsgNode_BroadcastMessage();
void *SlgArmsTactics_vtbl[20] = {
    0, 0, &SlgArmsTactics_dtor, &SlgArmsTactics_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsTactics_Phase2Pre, &SlgArmsTactics_Phase2Post, &SlgArmsTactics_Phase3Pre,
    &SlgArmsTactics_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsTactics_Kill, 0, 0,
    &SlgArmsTactics_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgArmsTactics_Procedure_thunk, &SlgArmsTactics_Procedure
};

/* data (moved from auto_data/rodata_803C0250.c) */
extern const Params673B4 lbl_803C0B18 = { { 0, 0, 0, 0x41E80000, 0x43DD0000, 0, 0x43DD0000, 0x41E80000 } };
extern const SlgArmsTacticsStrs SlgArmsTacticsStrings = { "[SLG][SlgArmsTactics] Initialized.", "[SLG][SlgArmsTactics] Released." };

} /* extern "C" */
