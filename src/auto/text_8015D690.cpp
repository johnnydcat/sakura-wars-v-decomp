/* Functions from 0x8015D690 to 0x8015EFE8, a part of text_80157C6C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GameGlobals.h"
#include "cls/SlgArmsProtectsHelpMeBase.h"
#include "cls/SlgArmsPrimitiveGauge.h"
#include "cls/S8019E6A8.h"
#include "cls/GnuCameraCtrl.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803C0540 {
    /* 0x000 */ char s0[0x2E]; /* "[SLG][SlgArmsProtectsHelpMeBase] Initialized." */
    /* 0x02E */ char s2E[0x2B]; /* "[SLG][SlgArmsProtectsHelpMeBase] Released." */
    /* 0x059 */ u8 pad59[0x7];
} Str803C0540;
extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
#include "cls/GnuParts.h"
#include "cls/S80163DF0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40 T_lbl_8056FF40;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_fn_8015E938_buf T_fn_8015E938_buf;
typedef struct T_fn_8015EE6C_buf T_fn_8015EE6C_buf;
typedef struct T_8015D690_13 T_8015D690_13;
#define T_lbl_8056FF40_MEMBERS \
    u8 p0[0x80]; \
    u64 f80; \
    u8 p88[0x8]; \
    u64 f90;
struct T_lbl_8056FF40 { T_lbl_8056FF40_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x454]; \
    u32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_fn_8015E938_buf_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
struct T_fn_8015E938_buf { T_fn_8015E938_buf_MEMBERS };
#define T_fn_8015EE6C_buf_MEMBERS \
    u8 p0[0xC]; \
    f32 fC;
struct T_fn_8015EE6C_buf { T_fn_8015EE6C_buf_MEMBERS };
#define T_8015D690_13_MEMBERS \
    u8 p0[0x74]; \
    u32 f74;
struct T_8015D690_13 { T_8015D690_13_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF40_2 T_lbl_8056FF40_2;
#define T_lbl_8056FF40_2_MEMBERS \
    u8 p0[0x84]; \
    u32 f84;
struct T_lbl_8056FF40_2 { T_lbl_8056FF40_2_MEMBERS };

typedef struct GaugeRect8015 { s32 v[8]; } GaugeRect8015;
typedef struct { s32 a,b,c,d; } Table8015;

extern const GaugeRect8015 lbl_803C0520;

typedef struct Motion8015 {
 s32 type;
 f32 a,b,c,x,y;
} Motion8015;

            

f32 IzItoF(s32);
M2C_UNK IzMemCopy(void*,void*,u32);

M2C_UNK SlgSePlay(s32,s32,s32,s32,f32);
 
extern T_lbl_8056FFBC *gSlgWork;


s32 SlgPadSys_IsInputEnabled();
extern T_lbl_8056FF40 *gSlgPadSys;

struct EventSink8015 {
#ifdef TARGET_PC
 void *swv_vt_EventSink8015; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void slot0() { return SWV_VFN(swv_vt_EventSink8015, 0x8, void (*)(void *))((void *)this); }
 void send(s32 a0) { return SWV_VFN(swv_vt_EventSink8015, 0xC, void (*)(void *, s32))((void *)this, a0); }
#else
 virtual void slot0();
 virtual void send(s32);
#endif
};
M2C_UNK GnkDeleteArray(void *);

struct ModelBase {
    u8 pad[0x10];
};

struct Model : ModelBase {
#ifdef TARGET_PC
    void *swv_vt_Model; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Model, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Model, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Model, 0x10, void (*)(void *))((void *)this); }
    s32 find(u32 a0) { return SWV_VFN(swv_vt_Model, 0x14, s32 (*)(void *, u32))((void *)this, a0); }
    void update() { return SWV_VFN(swv_vt_Model, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Model, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Model, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Model, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Model, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Model, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Model, 0x30, void (*)(void *))((void *)this); }
    void slot11() { return SWV_VFN(swv_vt_Model, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_Model, 0x38, void (*)(void *))((void *)this); }
    void slot13() { return SWV_VFN(swv_vt_Model, 0x3C, void (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_Model, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_Model, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_Model, 0x48, void (*)(void *))((void *)this); }
    void slot17() { return SWV_VFN(swv_vt_Model, 0x4C, void (*)(void *))((void *)this); }
    void slot18() { return SWV_VFN(swv_vt_Model, 0x50, void (*)(void *))((void *)this); }
    void slot19() { return SWV_VFN(swv_vt_Model, 0x54, void (*)(void *))((void *)this); }
    void slot20() { return SWV_VFN(swv_vt_Model, 0x58, void (*)(void *))((void *)this); }
    void slot21() { return SWV_VFN(swv_vt_Model, 0x5C, void (*)(void *))((void *)this); }
    void slot22() { return SWV_VFN(swv_vt_Model, 0x60, void (*)(void *))((void *)this); }
    void slot23() { return SWV_VFN(swv_vt_Model, 0x64, void (*)(void *))((void *)this); }
    void slot24() { return SWV_VFN(swv_vt_Model, 0x68, void (*)(void *))((void *)this); }
    void slot25() { return SWV_VFN(swv_vt_Model, 0x6C, void (*)(void *))((void *)this); }
    void slot26() { return SWV_VFN(swv_vt_Model, 0x70, void (*)(void *))((void *)this); }
    void slot27() { return SWV_VFN(swv_vt_Model, 0x74, void (*)(void *))((void *)this); }
    void slot28() { return SWV_VFN(swv_vt_Model, 0x78, void (*)(void *))((void *)this); }
    void slot29() { return SWV_VFN(swv_vt_Model, 0x7C, void (*)(void *))((void *)this); }
    void slot30() { return SWV_VFN(swv_vt_Model, 0x80, void (*)(void *))((void *)this); }
    void slot31() { return SWV_VFN(swv_vt_Model, 0x84, void (*)(void *))((void *)this); }
    void slot32() { return SWV_VFN(swv_vt_Model, 0x88, void (*)(void *))((void *)this); }
    void slot33() { return SWV_VFN(swv_vt_Model, 0x8C, void (*)(void *))((void *)this); }
    void slot34() { return SWV_VFN(swv_vt_Model, 0x90, void (*)(void *))((void *)this); }
    void slot35() { return SWV_VFN(swv_vt_Model, 0x94, void (*)(void *))((void *)this); }
    void slot36() { return SWV_VFN(swv_vt_Model, 0x98, void (*)(void *))((void *)this); }
    void slot37() { return SWV_VFN(swv_vt_Model, 0x9C, void (*)(void *))((void *)this); }
    s32 slot38(s32 a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_Model, 0xA0, s32 (*)(void *, s32, s32, s32))((void *)this, a0, a1, a2); }
    void slot39() { return SWV_VFN(swv_vt_Model, 0xA4, void (*)(void *))((void *)this); }
    s32 check(s32 a0) { return SWV_VFN(swv_vt_Model, 0xA8, s32 (*)(void *, s32))((void *)this, a0); }
#else
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual s32 find(u32 tag);
    virtual void update();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual s32 slot38(s32, s32, s32);
    virtual void slot39();
    virtual s32 check(s32);
#endif
};

M2C_UNK SlgArmsSprite_AttachSpriteToBone(Model *, void *, s32);

M2C_UNK SlgArmsSprite_SetAction(void*,s32,s32,s32,f32,f32);
M2C_UNK GnkPrintf(const char*,...);

void fn_80158A6C(void *arg0, s32 arg1);

void fn_8015A98C(void *arg0, s32 arg1);

M2C_UNK fn_8015AAB8(void *arg0, s32 arg1);

struct ActorBase {
    u8 pad[0x10];
};

struct Actor : ActorBase {
#ifdef TARGET_PC
    void *swv_vt_Actor; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_Actor, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_Actor, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_Actor, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_Actor, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_Actor, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_Actor, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_Actor, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_Actor, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_Actor, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_Actor, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_Actor, 0x30, void (*)(void *))((void *)this); }
    void slot11() { return SWV_VFN(swv_vt_Actor, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_Actor, 0x38, void (*)(void *))((void *)this); }
    void slot13() { return SWV_VFN(swv_vt_Actor, 0x3C, void (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_Actor, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_Actor, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_Actor, 0x48, void (*)(void *))((void *)this); }
    void slot17() { return SWV_VFN(swv_vt_Actor, 0x4C, void (*)(void *))((void *)this); }
    void slot18() { return SWV_VFN(swv_vt_Actor, 0x50, void (*)(void *))((void *)this); }
    void slot19() { return SWV_VFN(swv_vt_Actor, 0x54, void (*)(void *))((void *)this); }
    void slot20() { return SWV_VFN(swv_vt_Actor, 0x58, void (*)(void *))((void *)this); }
#else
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
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
#endif
};

static inline void Actor_Slot19(Actor *actor) {
    actor->slot19();
}

s32 SlgArmsPrimitiveGauge_SetupHp(void *arg0, s32 arg1, s32 arg2, f32 farg0);

s32 fn_8015D498(void *arg0, s32 arg1, s32 arg2, f32 arg3);

#ifdef TARGET_PC
void *SlgArmsProtectsHelpMeBase_ctor(SlgArmsProtectsHelpMeBase *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgArmsBase_ctor */
    M2C_UNK SlgArmsBase_ctor(void *, s32, s32);
#else
void *SlgArmsProtectsHelpMeBase_ctor(SlgArmsProtectsHelpMeBase *arg0) {
    M2C_UNK SlgArmsBase_ctor(void *);
#endif
    M2C_UNK IzMemSet(void *, s32, s32);
    M2C_UNK GnkPrintf(const char *, ...);
    extern void *SlgArmsProtectsHelpMeBase_vtbl[];
    extern const Str803C0540 SlgArmsProtectsHelpMeBaseStrings;
    s32 zero;

#ifdef TARGET_PC
    SlgArmsBase_ctor(arg0, arg1, arg2); /* r4/r5 passed through */
#else
    SlgArmsBase_ctor(arg0);
#endif
    zero = 0;
    arg0->f10 = ((u8 *)SlgArmsProtectsHelpMeBase_vtbl);
    arg0->f34 = &SlgArmsProtectsHelpMeBase_vtbl[14];
    arg0->f4C = zero;
    arg0->f50 = zero;
    arg0->f194 = zero;
    arg0->f198 = zero;
    arg0->f19C = zero;
    arg0->f1A0 = zero;
    arg0->f1A4 = (s32 *)zero;
    IzMemSet(arg0->f1A8, 0, 0x1C);
    arg0->f1C4 = zero;
    arg0->f1C8 = zero;
    arg0->f1CC = 0.0f;
    arg0->f1D0 = (void *)zero;
    GnkPrintf(SlgArmsProtectsHelpMeBaseStrings.s0);
    return arg0;
}

void *SlgArmsProtectsHelpMeBase_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgArmsBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsProtectsHelpMeBase_Kill(SlgArmsProtectsHelpMeBase *arg0) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkPrintf(const char *, ...);
    void SlgArmsProtectsHelpMeBase_ReleaseNC(SlgArmsProtectsHelpMeBase *);
    M2C_UNK SlgCameraSysSetMode(s32);
    M2C_UNK SlgMain_ChangeField(s32, s32, s32);
    extern const Str803C0540 SlgArmsProtectsHelpMeBaseStrings;
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    T_lbl_8056FFBC_f68 *temp_r4;

    SlgArmsProtectsHelpMeBase_ReleaseNC(arg0);
    if (arg0->f1D0 != 0) {
        GnkDelete(arg0->f1D0);
        arg0->f1D0 = 0;
    }
    temp_r4 = gSlgWork->f68;
    if (temp_r4 != 0 && gSlgFlag->f8 != temp_r4->f454) {
        SlgMain_ChangeField(gSlgMain, ((s32)temp_r4->f454), 0);
    }
    SlgCameraSysSetMode(1);
    GnkPrintf(SlgArmsProtectsHelpMeBaseStrings.s2E);
    arg0->f18 |= 0x80000000;
}

void SlgArmsProtectsHelpMeBase_PushDecide(SlgArmsProtectsHelpMeBase *);
void SlgArmsProtectsHelpMeBase_MoveSelect(SlgArmsProtectsHelpMeBase *,s32);

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma optimize_for_size on
void SlgArmsProtectsHelpMeBase_Phase1Pre(SlgArmsProtectsHelpMeBase *arg0) {
 extern T_lbl_8056FF40 *gSlgPadSys;
 
 s32 n;
 SlgArmsProtectsHelpMeBase *self =arg0;
 s32 v;
 u32 mask;
 u32 bits;
 u32 second,first;
 T_lbl_8056FF40_2 *input;
 if((self->f4&0x40000000) || self->f4C==7) return;
 if(self->f4C!=4) return;
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { input=(T_lbl_8056FF40_2 *)gSlgPadSys; mask=0x100000; bits=input->f84&(mask+16); v=bits ? 1 : 0; }
 if(v){if(!self->f19C){SlgArmsProtectsHelpMeBase_PushDecide(self);self->f18|=0x08000000;}return;}
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { v=(gSlgPadSys->f80&0x200020ULL)!=0; }
 if(v){self->f4C=5;SlgSePlay(3,0,1,-1,0.0f);return;}
 if(self->f19C)return;
 n=0;
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { v=(gSlgPadSys->f90&0x800000008ULL)!=0; }
 if(v)n=1;
 if(!gSlgPadSys || !SlgPadSys_IsInputEnabled())v=0;
 else { v=(gSlgPadSys->f90&0x400000004ULL)!=0; }
 if(v)n--;
 if(n)SlgArmsProtectsHelpMeBase_MoveSelect(self,n>0);
}
#pragma optimize_for_size reset
#pragma opt_propagation reset
s32 ArmsSysIsResourcePreLoadReady(s32);
void *ArmsSysGetResourcePreLoad(s32);
M2C_UNK SlgArmsBase_CreateSpr(void *,s32,void *,s32);
void *GnkNew(s32);
void *GnuGtpa_Init(void *,s32);
M2C_UNK SlgArmsBase_CreateTextFromGTPA(void *,s32,s32,s32);
M2C_UNK fn_8014BD4C(void *);
s32 SlgArmsBase_CountDown(void *);
typedef void Ret8015DD94;
Ret8015DD94 SlgArmsProtectsHelpMeBase_Setup(SlgArmsProtectsHelpMeBase *);
M2C_UNK SlgArmsProtectsHelpMeBase_StartClose(SlgArmsProtectsHelpMeBase *);
s32 SlgArmsSmallNCCreateInst(void *,s32);
void *GnkNewArray(s32);
void SlgArmsProtectsHelpMeBase_SetupGauge(SlgArmsProtectsHelpMeBase *);
M2C_UNK SlgArmsProtectsHelpMeBase_UpdateColor(SlgArmsProtectsHelpMeBase *);
void SlgArmsProtectsHelpMeBase_FocusSelected(const void *);
f32 IzUtoF(u32);
void SlgArmsProtectsHelpMeBase_Phase2Pre(SlgArmsProtectsHelpMeBase *arg0) {
 Model *self = (Model *)arg0;
 s32 state,id;
 GnuCameraCtrl *data;
 void *obj;
 s32 *list;
 if((arg0->f4&0x40000000) || (state=arg0->f4C)==7) return;
 switch(state) {
 case 0:
 if(!ArmsSysIsResourcePreLoadReady(arg0->f194)) break;
 data=(GnuCameraCtrl *)ArmsSysGetResourcePreLoad(arg0->f194);
 SlgArmsBase_CreateSpr(arg0,3*arg0->f1C4+7,data,0);
 list=(s32 *)data->f54_s;
 if(!list || !data->f58_s) id=0;else id=*list;
 obj=GnkNew(8);
 if(obj) obj=GnuGtpa_Init(obj,id);
 arg0->f1D0=obj;
 if(arg0->f194==2) {
 SlgArmsBase_CreateTextFromGTPA(arg0,id,3,0x70);fn_8014BD4C(arg0);
 } else if(arg0->f194==5) {
 SlgArmsBase_CreateTextFromGTPA(arg0,id,4,0x70);fn_8014BD4C(arg0);
 } else {arg0->f4|=0x40000000;return;}
 if(arg0->f198) {arg0->f198=0;arg0->f4C=2;}
 else arg0->f4C=1;
 break;
 case 2:
 SlgArmsProtectsHelpMeBase_Setup(arg0);
 arg0->f4C=3;
 arg0->f54=5.0f;
 case 3:
 if(SlgArmsBase_CountDown(arg0)) {
 self->slot18();
 arg0->f4C=4;
 }
 break;
 case 5:SlgArmsProtectsHelpMeBase_StartClose(arg0);break;
 case 6:if(SlgArmsBase_CountDown(arg0)) arg0->f4C=7;break;
 case 8:if(SlgArmsBase_CountDown(arg0)) arg0->f4C = 5;break;
 }
}

void SlgArmsProtectsHelpMeBase_Phase3Pre(SlgArmsProtectsHelpMeBase *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase3Pre(void *);
#else
    M2C_UNK SlgArmsBase_Phase3Pre();
#endif
    M2C_UNK SlgArmsSprite_Draw(s32);
    u32 i;
    s32 v;

    if ((arg0->f4 & 0x40000000) || (v = arg0->f4C) == 7 || (u32) v <= 1) {
        return;
    }
#ifdef TARGET_PC
    SlgArmsBase_Phase3Pre(arg0);
#else
    SlgArmsBase_Phase3Pre();
#endif
    if (arg0->f1A4 != 0) {
        for (i = 0; i < (u32)arg0->f1C4; i++) {
            if (arg0->f1A4[i] != 0) {
                SlgArmsSprite_Draw(arg0->f1A4[i]);
            }
        }
    }
}

void SlgArmsProtectsHelpMeBase_Phase3Post(SlgArmsProtectsHelpMeBase *arg0) {
#ifdef TARGET_PC
    M2C_UNK SlgArmsBase_Phase3Post(void *);
#else
    M2C_UNK SlgArmsBase_Phase3Post();
#endif
    s32 v;

    if (!(arg0->f4 & 0x40000000)) {
        v = arg0->f4C;
        if (v != 7) {
            switch (v) {
            case 0:
            case 1:
                break;
            default:
                goto call;
            }
        }
    }
    return;
call:
#ifdef TARGET_PC
    SlgArmsBase_Phase3Post(arg0);
#else
    SlgArmsBase_Phase3Post();
#endif
}

void SlgArmsProtectsHelpMeBase_ReleaseNC(SlgArmsProtectsHelpMeBase *arg0) {
    s32 zero;
    u32 i;

    zero = 0;
    if ((GnkTaskV **)arg0->f1A4 != 0) {
        for (i = 0; i < (u32)arg0->f1C4; i++) {
            if (((GnkTaskV **)arg0->f1A4)[i] != 0) {
                SWV_VDELETE(((GnkTaskV **)arg0->f1A4)[i]);
                arg0->f1A4[i] = zero;
            }
        }
        if (arg0->f1A4 != 0) {
            GnkDeleteArray(arg0->f1A4);
            arg0->f1A4 = (s32 *)0;
        }
    }
}

typedef struct V_fn_8015DD94_entry {
    u8 p0[0x4];
    u8 f4[0x1A4];
    void *f1A8;
} V_fn_8015DD94_entry;
void SlgArmsProtectsHelpMeBase_Setup(SlgArmsProtectsHelpMeBase *arg0) {
extern SWV_DATA_CONST Table8015 SlgArmsProtectsHelpMeBaseLayout[];

Motion8015 first,second;
s32 i,idx,key,j,count;
u32 v;
SlgArmsSprite *node;
SlgArmsSprite **list;
f32 y,x;
    Actor *self;
    Model *obj;
    Model *p;
    Model *q;
    Model *vT;
Model *v_t;
arg0->f1C8=0;
for(i=0;i<arg0->f64;i++){
const Table8015 *t;
idx=i<7?i:(i-7)%3+7;
t=&SlgArmsProtectsHelpMeBaseLayout[idx];
arg0->f60[i]->fE8=t->a;
key=t->b;
arg0->f60[i]->fF0|=0x1000;
SlgArmsSprite_SetAction(arg0->f60[i],key,0,-1,0.0f,0.0f);
}
j=0;
for(i=0;i<(count=arg0->f64);i++){
if(i<7){
idx=SlgArmsProtectsHelpMeBaseLayout[i].c;
key=SlgArmsProtectsHelpMeBaseLayout[i].d;
if(i==4){
s32 tag=SWV_FOURCC(0x534C4B42);
idx=count-3;
key=__lwbrx(&tag,0);
}
if(idx!=-1 && key!=0){
node=arg0->f60[idx];
Model *vModel = (Model *)node;
key=vModel->find(key);
SlgArmsSprite_AttachSpriteToBone((Model *)node,arg0->f60[i],key);
}
}else if(i==7){
s32 tag=SWV_FOURCC(0x534C4B41);
key=__lwbrx(&tag,0);
list=arg0->f60;
obj = (Model *)list[3];
key=obj->find(key);
SlgArmsSprite_AttachSpriteToBone((Model *)list[3],list[i],key);
}else{
switch((i-7)%3){
case 0:{
s32 tag=SWV_FOURCC(0x534C4B42);
key=__lwbrx(&tag,0);
list=arg0->f60+i;
    p = (Model *)list[-3];
key=p->find(key);
SlgArmsSprite_AttachSpriteToBone((Model *)list[-3],list[0],key);
}break;
case 1:{
s32 tag=SWV_FOURCC(0x534C4B44);
key=__lwbrx(&tag,0);
list=arg0->f60+i;
    q = (Model *)list[-1];
key=q->find(key);
SlgArmsSprite_AttachSpriteToBone((Model *)list[-1],list[0],key);
}break;
case 2:
Obj80402E70_part *item = arg0->f1A8[j];
if(item->fA4&4){
s32 tag=SWV_FOURCC(0x534C4B4A);
key=__lwbrx(&tag,0);
list=arg0->f60+i;
vT = (Model *)list[-2];
key=vT->find(key);
SlgArmsSprite_AttachSpriteToBone((Model *)list[-2],list[0],key);
}else{
arg0->f60[i]->fF0&=~0x8000;
}
j++;
break;
}
}
}
SlgArmsProtectsHelpMeBase_ReleaseNC(arg0);
arg0->f1A4 = (s32 *)(GnkNewArray(arg0->f1C4*4));
if(arg0->f1A4==0){
arg0->f4|=0x40000000;
return;
}
{
V_fn_8015DD94_entry *entry;
s32 part;
u32 k;
entry=(V_fn_8015DD94_entry *)arg0;
for(k=0;k<(u32)arg0->f1C4;entry = (V_fn_8015DD94_entry *)entry->f4,k++){
arg0->f1A4[k]=SlgArmsSmallNCCreateInst(entry->f1A8,0x69);
if(arg0->f1A4[k]==0){
SlgArmsProtectsHelpMeBase_ReleaseNC(arg0);
arg0->f4|=0x40000000;
return;
}
{
s32 tag=SWV_FOURCC(0x534C4B43);
key=__lwbrx(&tag,0);
}
part=7+k*3;
v_t = (Model *)arg0->f60[part];
key=v_t->find(key);
SlgArmsSprite_AttachSpriteToBone((Model *)arg0->f60[part],(void *)arg0->f1A4[k],key);
}
}
SlgArmsProtectsHelpMeBase_SetupGauge(arg0);
node=arg0->f60[2];
node->f1E8=52.0f;
node->f1EC=1.0f;
v=arg0->f1A0;
if(v==0){
SlgArmsSprite_SetAction(arg0->f60[2],0x10,0,-1,0.0f,0.0f);
}else if(1<=v && 3>=v){
SlgArmsSprite_SetAction(arg0->f60[2],v+0xC,0,-1,0.0f,0.0f);
}else{
SlgArmsSprite_SetAction(arg0->f60[2],v+0x13,0,-1,0.0f,0.0f);
}
node=arg0->f60[6];
node->fF0&=~0x8000;
y=-28.0f-95.0f*IzUtoF((u32)arg0->f1C4);
arg0->f1CC=y;
node=arg0->f60[3];
node->f9C=y;
node->fF0|=0x80000000;
node=arg0->f60[3];
x=node->f9C;
first.a=0.0f;
first.type=1;
first.x=x;
first.y=0.0f;
first.b=0.200000003f;
first.c=0.0f;
IzMemCopy(&node->f16C,&first,0x18);
SlgArmsProtectsHelpMeBase_UpdateColor(arg0);
SlgArmsProtectsHelpMeBase_FocusSelected(arg0);
self = (Actor *)arg0;
self->slot17();
if(arg0->f19C==0){
node=arg0->f60[5];
node->f128|=0x4000;
y=10.0f+arg0->f1CC;
node=arg0->f60[5];
node->f9C=y;
v=node->fF0;
node->fA0=70.0f;
node->fF0=v|0x80000000;
y=7.0f+(95.0f*IzUtoF((u32)arg0->f1C8)+10.0f);
node=arg0->f60[5];
x=node->f9C;
second.a=0.0f;
second.type=1;
second.x=x;
second.y=y;
second.b=0.200000003f;
second.c=0.0f;
IzMemCopy(&node->f16C,&second,0x18);
}else{
node=arg0->f60[5];
node->fF0&=~0x8000;
}
}

void SlgArmsProtectsHelpMeBase_Slot4C(void) {

}

void SlgArmsProtectsHelpMeBase_SetupGauge(SlgArmsProtectsHelpMeBase *arg0) {
M2C_UNK SlgArmsBase_CreatePrimitiveGauge(void*,s32);
M2C_UNK fn_8014BE10(void*,s32);
M2C_UNK Obj803EC4A8_AddQuadSegment(void*,void*,void*,void*,void*);
M2C_UNK SlgArmsSprite_SetupCoordinatePrim(void*,void*,s32);

GaugeRect8015 rect;
u32 tagD,tagF;
s32 k;
s32 modelIndex;
s32 i;
f32 lo,hi,ratio;
SlgArmsBase_CreatePrimitiveGauge(arg0,arg0->f1C4*2);
fn_8014BE10(arg0,1);
rect=lbl_803C0520;
Obj803EC4A8_AddQuadSegment(*arg0->f70,&rect.v[0],&rect.v[2],&rect.v[4],&rect.v[6]);
hi=1.0f;
k=0;
lo=0.0f;
i=0;modelIndex=7;
for(;i<arg0->f6C;i++) {
if(i%2==0) {
arg0->f68_a[i]->f1C=(s32)*arg0->f70;
(&arg0->f68_a[i])[1]->f1C=(s32)*arg0->f70;
{
Obj80402E70_part *data=arg0->f1A8[k];
s32 maximum=data->f6C;
if(maximum<=0) ratio=0.0f;
else {
s32 current=data->f6E;
f32 denom=IzItoF(maximum);
ratio=IzItoF(current)/denom;
if(ratio>hi)ratio=hi;
if(ratio<lo)ratio=lo;
}
SlgArmsPrimitiveGauge_SetupHp(arg0->f68_a[i],0x69,(s32)arg0->f1A8[k],ratio);
}
{
Obj80402E70_part *data=arg0->f1A8[k];
s32 maximum=data->f72;
if(maximum<=0) ratio=0.0f;
else {
s32 current=data->f74;
f32 denom=IzItoF(maximum);
ratio=IzItoF(current)/denom;
if(ratio>hi)ratio=hi;
if(ratio<lo)ratio=lo;
}
fn_8015D498((&arg0->f68_a[i])[1],0x69,(s32)arg0->f1A8[k],ratio);
}
{
s32 key;
tagD=SWV_FOURCC(0x534C4B44);
key=__lwbrx(&tagD,0);
key=((Model *)arg0->f60[modelIndex])->find(key);
SlgArmsSprite_SetupCoordinatePrim(arg0->f60[modelIndex],arg0->f68_a[i],key);
}
{
s32 key;
tagF=SWV_FOURCC(0x534C4B46);
key=__lwbrx(&tagF,0);
key=((Model *)arg0->f60[modelIndex])->find(key);
SlgArmsSprite_SetupCoordinatePrim(arg0->f60[modelIndex],(&arg0->f68_a[i])[1],key);
}
modelIndex+=3;k++;
}
}
}

M2C_UNK SlgArmsProtectsHelpMeBase_UpdateColor(SlgArmsProtectsHelpMeBase *arg0) {
    Model *self = (Model *)arg0;
    extern u32 lbl_8056F508;
    extern u32 lbl_8056F50C;
    extern u32 lbl_8056F510;
    extern u32 lbl_8056F514;

    s32 i;
    SlgArmsPrimitiveRect *leaf;
    T_8015D690_13 *obj;
    T_8015D690_13 *p;

    for (i = 0; i < (u32)arg0->f1C4; i++) {
        obj = (T_8015D690_13 *)arg0->f1A4[i];
        obj->f74 = lbl_8056F508;
    }
    for (i = 0; i < arg0->f6C; i++) {
        if (i % 2 == 0) {
            leaf = arg0->f68_a[i]->f50_a[2];
            leaf->f18 = 0.0f;
            leaf->f1C = 1.0f;
            leaf = arg0->f68_a[i + 1]->f50_a[3];
            leaf->f18 = 0.0f;
            leaf->f1C = 1.0f;
        }
    }
    for (i = 7; i < arg0->f64; i += 3) {
        T_8015D690_13 *vT_8015D690_13 = (T_8015D690_13 *)arg0->f60[i + 2];
        vT_8015D690_13->f74 = lbl_8056F50C;
    }
    if (arg0->f19C == 0) {
    p = (T_8015D690_13 *)arg0->f1A4[arg0->f1C8];
        p->f74 = lbl_8056F510;
        leaf = arg0->f68_a[arg0->f1C8 * 2]->f50_a[2];
        leaf->f18 = 0.0f;
        leaf->f1C = 0.0f;
        leaf = arg0->f68_a[(s32)(arg0->f1C8 * 2 + 1)]->f50_a[3];
        leaf->f18 = 0.0f;
        leaf->f1C = 0.0f;
        T_8015D690_13 *vT_8015D690_132 = (T_8015D690_13 *)arg0->f60[(s32)(arg0->f1C8 * 3 + 9)];
        vT_8015D690_132->f74 = lbl_8056F514;
    }
    self->slot21();
}

M2C_UNK SlgArmsProtectsHelpMeBase_StartClose(SlgArmsProtectsHelpMeBase *arg0) {
    typedef struct Motion8015E774 {
        s32 type;
        f32 a;
        f32 b;
        f32 c;
        f32 x;
        f32 y;
    } Motion8015E774;
    M2C_UNK IzMemCopy(void*,void*,u32);
    f32 IzUtoF(u32);

    Motion8015E774 first;
    Motion8015E774 second;
    SlgArmsSprite *obj;
    f32 y;
    f32 x;

    SlgArmsSprite_SetAction(arg0->f60[0], 9, 0, -1, 0.0f, 0.0f);
    y = arg0->f1CC;
    obj = arg0->f60[3];
    x = obj->f9C;
    first.a = 0.0f;
    first.type = 1;
    first.x = x;
    first.y = y;
    first.b = 0.200000003f;
    first.c = 0.0f;
    IzMemCopy(&obj->f16C, &first, 0x18);
    if (arg0->f19C == 0) {
        y = 7.0f + (95.0f * IzUtoF((u32)arg0->f1C8) + (10.0f + arg0->f1CC));
        obj = arg0->f60[5];
        x = obj->f9C;
        second.a = 0.0f;
        second.type = 1;
        second.x = x;
        second.y = y;
        second.b = 0.200000003f;
        second.c = 0.0f;
        IzMemCopy(&obj->f16C, &second, 0x18);
    }
    arg0->f4C = 6;
    arg0->f54 = 5.0f;
    Actor_Slot19((Actor *)arg0);
}

void SlgArmsProtectsHelpMeBase_Slot54(void) {

}

void SlgArmsProtectsHelpMeBase_PushDecide(SlgArmsProtectsHelpMeBase *arg0) {
    Actor *self = (Actor *)arg0;
    SlgArmsSprite *temp;

    SlgArmsSprite_SetAction(arg0->f60[5], 0x15, 0, -1, 0.0f, 0.0f);
    temp = arg0->f60[5];
    temp->f128 &= 0xBFFF;
    arg0->f4C = 8;
    arg0->f54 = 2.0f;
    SlgSePlay(2, 0, 1, -1, 0.0f);
    self->slot20();
}

void SlgArmsProtectsHelpMeBase_Decide(void) {

}

void SlgArmsProtectsHelpMeBase_MoveSelect(SlgArmsProtectsHelpMeBase *arg0, s32 arg1) {
    M2C_UNK IzMemCopy(void*,void*,u32);
    f32 IzUtoF(u32);
    M2C_UNK SlgArmsProtectsHelpMeBase_UpdateColor(SlgArmsProtectsHelpMeBase *);
    void SlgArmsProtectsHelpMeBase_FocusSelected(const void *);
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);

    s32 buf[6];
    SlgArmsSprite *obj;
    u32 count;
    f32 v;
    f32 w; T_fn_8015E938_buf *bufT = (T_fn_8015E938_buf *)buf;

    count = arg0->f1C4;
    if (count > 1) {
        if (arg1 != 0) {
            arg0->f1C8 += 1;
            if (count <= arg0->f1C8) {
                arg0->f1C8 = 0;
            }
        } else if (arg0->f1C8 == 0) {
            arg0->f1C8 = count - 1;
        } else {
            arg0->f1C8 -= 1;
        }
        v = 7.0f + (95.0f * IzUtoF(arg0->f1C8) + 10.0f);
        obj = arg0->f60[5];
        w = obj->f9C;
        bufT->f4 = 0.0f;
        buf[0] = 1;
        bufT->f10 = w;
        bufT->f14 = v;
        bufT->f8 = 0.5f;
        bufT->fC = 0.0f;
        IzMemCopy(&obj->f16C, buf, 0x18);
        SlgArmsProtectsHelpMeBase_UpdateColor(arg0);
        SlgArmsProtectsHelpMeBase_FocusSelected(arg0);
        SlgSePlay(5, 0, 1, -1, 0.0f);
    }
}

void SlgArmsProtectsHelpMeBase_FocusSelected(const void *arg0) {
    M2C_UNK SlgCameraSysSetTargetUnit(s32);
    M2C_UNK SlgCameraSysSetMode(s32);
    M2C_UNK SlgMain_ChangeField(s32, s32, s32);
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 gSlgMain;
    Obj80402E70_part *temp; SlgArmsProtectsHelpMeBase *obj = (SlgArmsProtectsHelpMeBase *)arg0;
    Obj80402E70_part *self;

    temp = obj->f1A8[obj->f1C8];
    if (gSlgFlag->f8 != temp->f454) {
        SlgMain_ChangeField(gSlgMain, ((const s32)temp->f454), 0);
    }
    SlgCameraSysSetMode(2);
    self = obj->f1A8[obj->f1C8];
    SlgCameraSysSetTargetUnit(self->f90);
}

#ifdef TARGET_PC
void *SlgArmsProtects_ctor(SlgArmsProtects *arg0, s32 arg1, s32 arg2) { /* PC: ctor args forwarded to the base ctor (callers pass 3) */
#else
void *SlgArmsProtects_ctor(SlgArmsProtects *arg0) {
#endif
    M2C_UNK fn_801CC03C(void *, s32);
    s32 fn_801CC49C(void *, void *);
    extern void *SlgArmsProtects_vtbl[];
    extern T_lbl_8056FF68 *gSlgFlag;
    s32 buf[8];
    u32 temp_r0;

#ifdef TARGET_PC
    SlgArmsProtectsHelpMeBase_ctor((SlgArmsProtectsHelpMeBase *)arg0, arg1, arg2, 0, 0); /* r6/r7 unused by the base */
#else
    SlgArmsProtectsHelpMeBase_ctor((SlgArmsProtectsHelpMeBase *)arg0);
#endif
    arg0->f10 = ((s32 *)SlgArmsProtects_vtbl);
    arg0->f34 = (s32 *)&SlgArmsProtects_vtbl[14];
    arg0->f0 = 0x52504153;
    arg0->f1D4 = 0;
    arg0->f194 = 2;
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = -1;
    buf[3] = 8;
    buf[4] = -1;
    buf[5] = 0;
    buf[6] = -1;
    buf[7] = 4;
    fn_801CC03C(buf, 1);
    arg0->f1C4 = fn_801CC49C(arg0->f1A8, buf);
    temp_r0 = gSlgFlag->f28;
    arg0->f1A0 = temp_r0;
    if (temp_r0 > 9) {
        arg0->f1A0 = 9;
    }
    if (arg0->f1A0 == 0) {
        arg0->f19C = 1;
    }
    return arg0;
}

void *SlgArmsProtects_dtor(void *arg0, s32 arg1) {
    void *SlgArmsProtectsHelpMeBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != 0) {
        SlgArmsProtectsHelpMeBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsProtects_Phase2Pre(SlgArmsProtectsHelpMeBase *arg0) {
    s32 SlgArmsBase_CountDown(void *);
    void SlgArmsProtectsHelpMeBase_Phase2Pre(SlgArmsProtectsHelpMeBase *);
    M2C_UNK SlgArmsProtectsHelpMeBase_StartClose(SlgArmsProtectsHelpMeBase *);
    M2C_UNK SlgMesWin_RequestEndDisplay(void *);
    extern S8019E6A8 *gSlgMesWin;
    
    S8019E6A8 *obj;
    s32 flag;

    SlgArmsProtectsHelpMeBase_Phase2Pre(arg0);
    switch (arg0->f4C) {
    case 9:
        obj = gSlgMesWin;
        if (obj != 0) {
            flag = obj->f4 & 0x08000000;
        } else {
            flag = 0;
        }
        if (flag != 0) {
            if (obj != 0) {
                SlgMesWin_RequestEndDisplay(obj);
            }
            arg0->f4C = 0xA;
            arg0->f54 = 10.0f;
        }
        break;
    case 10:
        if (SlgArmsBase_CountDown(arg0) != 0) {
            arg0->f4 |= 1;
            SlgArmsProtectsHelpMeBase_StartClose(arg0);
        }
        break;
    }
}

void SlgArmsProtects_Slot4C(SlgArmsProtects *arg0) {
 s32 SlgGetCharCategory(s32);
 M2C_UNK SlgArmsProtectsHelpMeBase_UpdateColor(SlgArmsProtectsHelpMeBase *);
 M2C_UNK SlgArmsBase_CoordinateTexts(void *);
 M2C_UNK GnkErrorf(const char *,...);
 extern T_lbl_8056FF68 *gSlgFlag;
 extern char SlgArmsBaseGetTextStrings[];
 s32 selected,index;
 u32 i,count;
 Obj80402E70_part *obj;
 
 if(arg0->f19C==0) {
 selected=gSlgFlag->f34;
 if(SlgGetCharCategory(selected)==0) {
 count=(u32)arg0->f1C4;
 for(i=0;i<count;i++) {
 obj=arg0->f1A8[i];
 if(selected==obj->f94) {
 arg0->f1C8=i; arg0->f1D4=i; break;
 }
 }
 } else {arg0->f1C8=0; arg0->f1D4=0;}
 SlgArmsProtectsHelpMeBase_UpdateColor((SlgArmsProtectsHelpMeBase *)arg0);
 }
 SlgArmsBase_CoordinateTexts(arg0);
 index=-1-arg0->f190;
 if(index>=arg0->f5C) { GnkErrorf(SlgArmsBaseGetTextStrings); obj=0;}
 else obj=arg0->f58[index];
 obj->fA4&=~1;
 EventSink8015 *vEventSink8015 = (EventSink8015 *)&arg0->f34;
 vEventSink8015->send(0x73);
}
void SlgArmsProtects_Slot50(SlgArmsProtects *arg0) {
    u32 tag;
    s32 idx;
    Model *model;
    SlgArmsSprite *temp;
    u32 key;

    idx = arg0->f1C8 * 3 + 7;
    model = ((Model **)arg0->f60)[idx];
    tag = SWV_FOURCC(0x534C4B43);
    key = __lwbrx(&tag, 0);
    SlgArmsSprite_AttachSpriteToBone(model, arg0->f60[6], model->find(key));
    SlgArmsSprite_SetAction(arg0->f60[6], 0x16, 0, -1, 0.0f, 0.0f);
    temp = arg0->f60[6];
    temp->f128 |= 0x4000;
}

typedef struct T_fn_8015EE58_arg0 {
    u8 p0[0x34];
    u8 f34;
} T_fn_8015EE58_arg0;
void SlgArmsProtects_Slot54(T_fn_8015EE58_arg0 *arg0) {
    EventSink8015 *vEventSink80152 = (EventSink8015 *)(&arg0->f34);
    vEventSink80152->send(0x74);
}

M2C_UNK SlgMesWin_StartDisplayText(void *, void *);
M2C_UNK SlgArmsSprite_RemoveChildSprite(void *, void *);
void SlgArmsProtects_Decide(SlgArmsProtects *arg0) {
    extern S8019E6A8 *gSlgMesWin;
    extern s32 lbl_8056FF6C;
    extern T_lbl_8056FF68 *gSlgFlag;
    
    s32 buf[6];
    s32 sp8;
    s32 idx;
    s32 idx2;
    s32 temp_r31;
    s32 temp_r7;
    Obj80402E70_part *temp_r6;
    Model *model;
    u32 key;

    temp_r7 = (s32)arg0->f1D0;
    temp_r6 = arg0->f1A8[arg0->f1C8];
    temp_r31 = temp_r6->f94;
    buf[0] = 1;
    buf[1] = temp_r7;
    buf[2] = temp_r31;
    T_fn_8015EE6C_buf *vT_fn_8015EE6C_buf = (T_fn_8015EE6C_buf *)buf;
    vT_fn_8015EE6C_buf->fC = 0.0f;
    buf[4] = 1;
    buf[5] = 0;
    SlgMesWin_StartDisplayText(gSlgMesWin, buf);
    idx = arg0->f1D4 * 3 + 7;
    SlgArmsSprite_RemoveChildSprite(arg0->f60[idx], arg0->f60[6]);
    idx2 = arg0->f1C8 * 3 + 7;
    model = (Model *) arg0->f60[idx2];
    sp8 = SWV_FOURCC(0x534C4B43);
    key = __lwbrx(&sp8, 0);
    SlgArmsSprite_AttachSpriteToBone(model, arg0->f60[6], model->find(key));
    arg0->f4C = 9;
    if (lbl_8056FF6C == 0) {
        gSlgFlag->f34 = temp_r31 == 1 ? 0 : temp_r31;
    }
}

/* data (moved from auto_data/data_80402D54.c) */
extern void IzTask_Phase1Post();
extern void SlgArmsBase_Phase2Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
#ifdef TARGET_PC
extern void SlgArmsProtects_dtor_thunk(s32, s32 arg1);
#else
extern void SlgArmsProtects_dtor_thunk(s32);
#endif
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();

extern void SlgArmsProtectsHelpMeBase_Slot5C();

#ifdef TARGET_PC
extern void SlgArmsProtectsHelpMeBase_dtor_thunk(s32, s32 arg1);
#else
extern void SlgArmsProtectsHelpMeBase_dtor_thunk(s32);
#endif
extern void SlgArmsProtectsHelpMeBase_Slot50();
extern void SlgArmsRes_dtor();
extern void IzTask_Phase1Pre();
extern void SlgArmsRes_Phase2Pre();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SlgArmsRes_Kill();
extern __declspec(section ".data") SWV_DATA_CONST Table8015 SlgArmsProtectsHelpMeBaseLayout[10] = {
    { 100, 8, -1, 0 },
    { 101, 10, 0, 0 },
    { 102, 13, 1, 0 },
    { 103, 0, -1, 0 },
    { 103, 2, -1, 0 },
    { 111, 6, -1, 0 },
    { 104, 22, -1, 0 },
    { 103, 1, -1, 0 },
    { 110, 5, -1, 0 },
    { 110, 17, -1, 0 }
};
void *SlgArmsProtects_vtbl[24] = {
    0, 0, &SlgArmsProtects_dtor, &SlgArmsProtectsHelpMeBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsProtects_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsProtectsHelpMeBase_Phase3Pre,
    &SlgArmsProtectsHelpMeBase_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsProtectsHelpMeBase_Kill, 0, 0,
    &SlgArmsProtects_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgArmsProtects_Slot4C,
    &SlgArmsProtects_Slot50, &SlgArmsProtects_Slot54, &SlgArmsProtects_Decide, &SlgArmsProtectsHelpMeBase_Slot5C
};
void *SlgArmsProtectsHelpMeBase_vtbl[24] = {
    0, 0, &SlgArmsProtectsHelpMeBase_dtor, &SlgArmsProtectsHelpMeBase_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsProtectsHelpMeBase_Phase2Pre, &SlgArmsBase_Phase2Post, &SlgArmsProtectsHelpMeBase_Phase3Pre,
    &SlgArmsProtectsHelpMeBase_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsProtectsHelpMeBase_Kill, 0, 0,
    &SlgArmsProtectsHelpMeBase_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgArmsProtectsHelpMeBase_Slot4C,
    &SlgArmsProtectsHelpMeBase_Slot50, &SlgArmsProtectsHelpMeBase_Slot54, &SlgArmsProtectsHelpMeBase_Decide, &SlgArmsProtectsHelpMeBase_Slot5C
};
void *SlgArmsRes_vtbl[14] = {
    0, 0, &SlgArmsRes_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &SlgArmsRes_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsRes_Kill
};

/* pragma state of the code above reset to the defaults */
/* ---- text_8015EF98.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */

void SlgArmsProtectsHelpMeBase_InitTables(void) {
s32 spC;
s32 sp8;
u32 value;
spC=SWV_FOURCC(0x534C4B48);
value=__lwbrx(&spC,0);
sp8=SWV_FOURCC(0x534C4B49);
const_cast<Table8015 *>(SlgArmsProtectsHelpMeBaseLayout)[1].d=value;
const_cast<Table8015 *>(SlgArmsProtectsHelpMeBaseLayout)[2].d=__lwbrx(&sp8,0);
}
/* ---- moved from auto/text_8015EFD8.c (functions 0x8015EFD8-0x8015EFE8: same original file) ---- */
#ifdef TARGET_PC
void SlgArmsProtectsHelpMeBase_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgArmsProtectsHelpMeBase_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgArmsProtectsHelpMeBase_dtor)(arg0 - offsetof(SlgArmsProtectsHelpMeBase, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgArmsProtectsHelpMeBase_dtor)(arg0 - offsetof(SlgArmsProtectsHelpMeBase, f34));
#endif
}

#ifdef TARGET_PC
void SlgArmsProtects_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgArmsProtects_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgArmsProtects_dtor)(arg0 - offsetof(SlgArmsProtects, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgArmsProtects_dtor)(arg0 - offsetof(SlgArmsProtects, f34));
#endif
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
extern __declspec(section ".ctors") void (*const lbl_803B3128)(void) = SlgArmsProtectsHelpMeBase_InitTables;
#pragma force_active reset

/* data (moved from auto_data/rodata_803C0250.c) */
extern const GaugeRect8015 lbl_803C0520 = { { 0, 0, 0, 1093664768, 1114374144, 0, 1114374144, 1093664768 } };
extern const Str803C0540 SlgArmsProtectsHelpMeBaseStrings = {
    "[SLG][SlgArmsProtectsHelpMeBase] Initialized.",
    "[SLG][SlgArmsProtectsHelpMeBase] Released."
};

u32 lbl_8056F508 = 0xFF646464;
u32 lbl_8056F50C = 0xFF646464;
u32 lbl_8056F510 = 0xFFFFFFFF;
u32 lbl_8056F514 = 0xFFFFFFFF;

} /* extern "C" */
