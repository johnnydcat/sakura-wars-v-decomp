/* Functions from 0x80195064 to 0x80195B7C, a part of text_801836DC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgFreeCursorUnit.h"
#include "cls/GnuCameraCtrl.h"
#include "cls/SlgUnit.h"
#include "cls/S8019C7D0.h"
#include "cls/SlgArmsAcrobata.h"
#include "cls/AbkBase.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj80406E20_f1A8: object pointed to by SlgUnit.f1A8 (pointee struct, s52) */
#define Obj80406E20_f1A8_MEMBERS \
    u8 p0[0x4C]; \
    f32 f4C; \
    u8 p50[0x78]; \
    s32 fC8;
typedef struct Obj80406E20_f1A8 { Obj80406E20_f1A8_MEMBERS } Obj80406E20_f1A8;
/* SlgUnitStateHelpMe: vtable SlgUnitStateHelpMe_vtbl (auto/text_80195064.c); ctor/dtor SlgUnitStateHelpMe_ctor */
#define Obj80405A60_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x8]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    u32 f48; \
    SlgUnit *f4C; \
    u8 p50[0x10]; \
    s32 f60; \
    f32 f64; \
    SlgFreeCursorUnit *f68; \
    struct SlgArmsAcrobata *f6C[2]; /* the two cursor objects */ \
    void *f74;
typedef struct SlgUnitStateHelpMe { Obj80405A60_MEMBERS } SlgUnitStateHelpMe;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FF30 T_lbl_8056FF30;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_lbl_8056FFBC_f68 T_lbl_8056FFBC_f68;
typedef struct T_lbl_8056FFBC_f68_f54 T_lbl_8056FFBC_f68_f54;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FF30_MEMBERS \
    u8 p0[0x70]; \
    s32 f70;
struct T_lbl_8056FF30 { T_lbl_8056FF30_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_lbl_8056FFBC_f68_MEMBERS \
    u8 p0[0x54]; \
    struct T_lbl_8056FFBC_f68_f54 *f54; \
    u8 p58[0x3FC]; \
    s32 f454;
struct T_lbl_8056FFBC_f68 { T_lbl_8056FFBC_f68_MEMBERS };
#define T_lbl_8056FFBC_f68_f54_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_lbl_8056FFBC_f68_f54 { T_lbl_8056FFBC_f68_f54_MEMBERS };

typedef void Ret801C8D28;
typedef void Ret801C3E70;

s32 SlgUnits_FindById(void *, s32);

void *GnkNew(s32);
M2C_UNK SlgUnit_SetMdlNumber(s32, s32, s32, s32);

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK IzTask_Phase2Pre();

extern S8019C7D0 *gSlgMain;

void *GnkTask_New(s32);
void *SlgArmsAcrobata_ctor(void *,void *);
void *ArmsSysGetResourcePreLoad(s32);
void SlgArmsAcrobata_Start(void *,s32,s32,s32);
M2C_UNK fn_8001AEA4(void *,s32);

static inline BOOL Actor_IsOne(SlgUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==1; }
static inline BOOL Actor_IsZero(SlgFreeCursorUnit *p) { s32 fn_801C113C(void *); return fn_801C113C(p)==0; }

M2C_UNK IzTask_Phase1Pre();

M2C_UNK SlgUnitStateBase_Kill(void *);
M2C_UNK SlgUnitStateBase_Phase4Pre();

Ret801C8D28 SlgUnit_UpdateTransform(void *);

static inline void ActorCommand951B4(Obj80406E20V *p,s32 command) { p->m8019A3D0(command); } 
static inline void ActorFinish951B4(Obj80406E20V *p) { p->m801B7410(); } 


void fn_801C16CC(Obj80406E20V *arg0, s32 arg1);

M2C_UNK IzMtx_Copy(void *, s32);

void SlgUnitStateBase_Phase3Pre();

s32 SlgEvent_LoadEventScript(void *arg0, s32 arg1, s32 arg2);

s32 SlgVoiceMan_PlayFile(void *, const char *, s32, f32);

void SlgUnitStateBase_RequestState(void *arg0);

#ifdef TARGET_PC
M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
#else
M2C_UNK SlgUnitStateBase_ctor();
#endif

extern void SlgMsgNode_OnMessage();
extern void SlgUnitStateBase_CanChangeState();
void SlgUnitStateHelpMe_Kill(SlgUnitStateHelpMe *arg0);
void SlgUnitStateHelpMe_Slot4C(SlgUnitStateHelpMe *arg0);
void SlgUnitStateHelpMe_Phase1Pre(SlgUnitStateHelpMe *arg0);
void SlgUnitStateHelpMe_Phase2Pre(SlgUnitStateHelpMe *arg0);
M2C_UNK SlgUnitStateHelpMe_dtor(SlgUnitStateHelpMe *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitStateHelpMe_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgUnitStateHelpMe_dtor_thunk(s32 arg0);
#endif
void SlgMsgNode_BroadcastMessage(void *arg0, s32 arg1);
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitStateHelpMe_vtbl[22] = {
    0, 0, &SlgUnitStateHelpMe_dtor, &SlgUnitStateHelpMe_Phase1Pre,
    &IzTask_Phase1Post, &SlgUnitStateHelpMe_Phase2Pre, &IzTask_Phase2Post, &SlgUnitStateBase_Phase3Pre,
    &IzTask_Phase3Post, &SlgUnitStateBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitStateHelpMe_Kill, 0, 0,
    &SlgUnitStateHelpMe_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, &SlgUnitStateHelpMe_Slot4C,
    &SlgUnitStateBase_CanChangeState, 0
};  /* 0x80405A60 size 0x58 */

#ifdef TARGET_PC
void *SlgUnitStateHelpMe_ctor(SlgUnitStateHelpMe *arg0, s32 arg1, s32 arg2, SlgFreeCursorUnit *arg3, s32 arg4) {
#else
void *SlgUnitStateHelpMe_ctor(SlgUnitStateHelpMe *arg0, s32 arg1, s32 arg2, SlgFreeCursorUnit *arg3) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateBase_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateBase_ctor();
#endif

#ifdef TARGET_PC
    SlgUnitStateBase_ctor(arg0, arg1, arg2, (s32) arg3, arg4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateBase_ctor();
#endif
    arg0->f10 = SlgUnitStateHelpMe_vtbl;
    arg0->f34 = &SlgUnitStateHelpMe_vtbl[14];
    arg0->f0 = 0x454D4548;
    arg0->f60 = 0;
    arg0->f64 = 0.0f;
    arg0->f68 = arg3;
    arg0->f6C[0] = 0;
    arg0->f6C[1] = 0;
    arg0->f74 = 0;
    if (arg3->f454 != (u32)arg0->f4C->f454) {
        arg0->f4 |= 2;
    }
    return arg0;
}

M2C_UNK GnkDelete(void *);
void SlgUnitStateHelpMe_Kill(SlgUnitStateHelpMe *arg0) {
    s32 zero;
    u32 i;

    zero = 0;
    for (i = 0; i < 2; i++) {
        if (arg0->f6C[i] != NULL) {
            Obj80406E20V *vObj80406E20V = (Obj80406E20V *)arg0->f6C[i];
            vObj80406E20V->m800074F8();
            arg0->f6C[i] = (SlgArmsAcrobata *)zero;
        }
    }
    if (arg0->f74 != NULL) {
        GnkDelete(arg0->f74);
        arg0->f74 = 0;
    }
    SlgUnitStateBase_Kill(arg0);
}
void SlgUnitStateHelpMe_Slot4C(SlgUnitStateHelpMe *arg0) {
    Obj80406E20V *vObj80406E20V2 = (Obj80406E20V *)arg0->f4C;
    vObj80406E20V2->m8019A3D0(0x4F);
}

typedef struct T_fn_801951B4_p {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x4C];
    s32 *f54;
    s32 f58;
    u8 p5C[0x48];
    u32 fA4;
    u8 pA8[0x8];
    s32 fB0;
    u8 pB4[0x8];
    f32 fBC;
    f32 fC0;
    f32 fC4;
    f32 fC8;
    u8 pCC[0x20];
    s32 fEC;
    s32 fF0;
    s32 fF4;
    s32 fF8;
    u8 pFC[0x378];
    f32 f474;
    f32 f478;
    f32 f47C;
    f32 f480;
    s32 f484;
    s32 f488;
    s32 f48C;
    s32 f490;
} T_fn_801951B4_p;


typedef struct T_fn_801951B4_f0 {
    u8 pad0[0x7C];
    void * f7C;
    u8 pad80[0xC];
    void * f8C;
} T_fn_801951B4_f0;
void SlgUnitStateHelpMe_Phase1Pre(SlgUnitStateHelpMe *arg0) {
s32 ArmsSysIsResourcePreLoadReady(s32);void *GnkNew(s32);void *GnuGtpa_Init(void*,s32);
void SlgMesWin_StartDisplayText(void*,s32);void SlgMesWin_RequestEndDisplay(void*);void SlgUnitStateHelpMe_CreateArmsAcrobata(SlgUnitStateHelpMe *,u32);
M2C_UNK SlgUnit_SetMdlNumber(s32,s32,s32,s32);s32 SlgGetSabhelpAdxPath(void);s32 SlgVoiceMan_PlayFile(void*,const char*,s32,f32);
s32 HyObject_GetFrameCount(s32);void fn_80195B00(SlgUnitStateHelpMe *);s32 fn_801C113C(void*);
void SlgUnitSys_LoadUnitStatic(void*,s32,s32,s32);void SlgFade_Start(s32,s32,f32);
s32 SlgUnit_HelpMeCalc(void*,void*);void SlgMain_ChangeField(void*,s32,s32);
void fn_801CAC58(void*);void SlgUnit_SavePosition(void*);Ret801C8D28 SlgUnit_UpdateTransform(void*);
void SlgCameraSysSetMode(s32);void SlgCameraSysSetTargetUnit(s32);void SlgCameraSys_SetMoveFrames(void*,s32);
s32 SlgBs1_GetScriptChunk3(s32);s32 SlgEvent_LoadEventScript(void*,s32,s32);Ret801C3E70 fn_801C3E70(void*);void fn_801B8538(void*);
extern T_fn_801951B4_p *gSlgMesWin;
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FFC8 *gSlgRoot;
extern T_lbl_8056FF30 *gSlgCameraSys;

M2C_UNK IzTask_Phase1Pre(); void SlgUnitStateBase_RequestState(void*);
s32 params[6];s32 value,cond,index;void *mgr; T_lbl_8056FFBC_f68 *other; T_fn_801951B4_p *p;f32 frame,limit,step;
IzTask_Phase1Pre();
if(arg0->f48&3)return;
if(arg0->f60==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(arg0->f60==1)goto state1;
if(arg0->f60==2)goto state2;
if(arg0->f60==3)goto state3;
if(arg0->f60==4)goto state4;
if(arg0->f60==5)goto state5;
if(arg0->f60==6)goto state6;
return;
{
state0:
{
if(!ArmsSysIsResourcePreLoadReady(5)){((void (*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(arg0,6,0,0,0,0.0f);return;}
p=(T_fn_801951B4_p *)ArmsSysGetResourcePreLoad(5);
if(!p->f54 || !p->f58) value=0;else value=*p->f54;
p=(T_fn_801951B4_p *)GnkNew(8);if(p)p=(T_fn_801951B4_p *)GnuGtpa_Init(p,value);
arg0->f74=p;if(!p)return;
index=arg0->f68->f94-1;
params[0]=1;params[1]=(s32)p;params[2]=index;*(f32*)&params[3]=0.0f;params[4]=1;params[5]=0;
SlgMesWin_StartDisplayText((void*)gSlgMesWin,(s32)params);
ActorCommand951B4((Obj80406E20V *)arg0->f4C,75);
arg0->f60=1;return;
}
state1:
p=gSlgMesWin;cond=p?p->f4&0x08000000:0;
if(!cond)return;
if(p)SlgMesWin_RequestEndDisplay(p);
SlgUnitStateHelpMe_CreateArmsAcrobata(arg0,1);SlgUnit_SetMdlNumber((s32)arg0->f4C,71,0,-1);
ActorCommand951B4((Obj80406E20V *)arg0->f4C,76);
gSlgWork->f8C=1;
mgr=(gSlgMain?gSlgMain->fA8:0);SlgVoiceMan_PlayFile(mgr,(const char*)SlgGetSabhelpAdxPath(),0,0.0f);
arg0->f60++;
state2:
frame=((f32(*)(void*))HyObject_GetFrameCount)((void *)arg0->f4C->f1A8);
Obj80406E20_f1A8 *vObj80406E20_f1A8 = (Obj80406E20_f1A8 *)arg0->f4C->f1A8; limit=vObj80406E20_f1A8->f4C;if((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)step=0.0f;else step=gSlgRoot->f50;
if(frame-15.0f*step>limit)return;
fn_80195B00(arg0);
other=gSlgWork->f68;value=fn_801C113C(arg0->f68);
cond=fn_801C113C(other);if(cond!=value) {
SlgUnitSys_LoadUnitStatic((gSlgMain?gSlgMain->f88:0),arg0->f68->f90,gSlgWork->f68->f454,0);
arg0->f4|=1;arg0->f68=0;
}
SlgFade_Start(-1,1,30.0f);arg0->f64=30.0f;arg0->f60++;
state3:
if(arg0->f64>0.0f) {step=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:gSlgRoot->f50; arg0->f64-=step; return;}
if((arg0->f4&1) && !arg0->f68)return;
SlgFade_Start(0,1,0.0f);
arg0->f68->fB0|=1;ActorCommand951B4((Obj80406E20V *)arg0->f4C,77);
SlgUnit_HelpMeCalc(arg0->f68,arg0->f4C);
if(arg0->f4&2) {fn_801C16CC((Obj80406E20V *)arg0->f68, arg0->f4C->f454);SlgMain_ChangeField(gSlgMain,arg0->f4C->f454,0);}
p=(T_fn_801951B4_p *)arg0->f68;
p->fBC=p->f474;
p->fC0=p->f478;
p->fC4=p->f47C;
p->fC8=p->f480;
p->fA4|=0x02000000;p->fB0|=0x40;
p=(T_fn_801951B4_p *)arg0->f68;
p->fEC=p->f484;
p->fF0=p->f488;
p->fF4=p->f48C;
p->fF8=p->f490;
p->fA4|=0x02000000;p->fB0|=0x40;
fn_801CAC58(arg0->f68);SlgUnit_SavePosition(arg0->f68);SlgUnit_UpdateTransform(arg0->f68);
arg0->f64=30.0f;SlgUnit_SetMdlNumber((s32)arg0->f4C,9,0,-1);arg0->f4C->fB0|=0x08000000;
SlgCameraSysSetMode(2);SlgCameraSysSetTargetUnit(arg0->f68->f90);
value=arg0->f68->fF0;if(gSlgCameraSys)gSlgCameraSys->f70=value;
SlgCameraSys_SetMoveFrames((gSlgMain?gSlgMain->f8C:0),0);ActorCommand951B4((Obj80406E20V *)arg0->f4C,78);
gSlgWork->f8C=0;SlgUnitStateHelpMe_CreateArmsAcrobata(arg0,0);arg0->f60++;return;
state4:
p=(T_fn_801951B4_p *)((gSlgMain?gSlgMain->f8C:0));other=(T_lbl_8056FFBC_f68 *)((gSlgMain?(*(T_fn_801951B4_f0 * const *)&gSlgMain)->f8C:0));
SlgCameraSys_SetMoveFrames(p,other->f54->f4);
if(arg0->f64>0.0f) {step=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:gSlgRoot->f50; arg0->f64-=step; return;}
arg0->f68->fB0&=~1;arg0->f64=10.0f;arg0->f60++;
state5:
p=(T_fn_801951B4_p *)((gSlgMain?gSlgMain->f8C:0));other=(T_lbl_8056FFBC_f68 *)((gSlgMain?(*(T_fn_801951B4_f0 * const *)&gSlgMain)->f8C:0));
SlgCameraSys_SetMoveFrames(p,other->f54->f4);
if(arg0->f64>0.0f) {step=((gSlgRoot->f5C->f18&0x0ED00000)==0x0ED00000)?0.0f:gSlgRoot->f50; arg0->f64-=step; return;}
mgr=(gSlgMain?gSlgMain->f98:0);SlgEvent_LoadEventScript(mgr,SlgBs1_GetScriptChunk3((s32)(gSlgMain?(*(T_fn_801951B4_f0 * const *)&gSlgMain)->f7C:0)),0);arg0->f60++;
state6:
if((gSlgMain?gSlgMain->f98:0)->f64!=0)return;
SlgCameraSysSetMode(1);fn_801C3E70((gSlgMain?gSlgMain->f88:0));fn_801B8538(arg0->f4C);
ActorFinish951B4((Obj80406E20V *)arg0->f4C);
((void (*)(void*,s32,s32,s32,s32,f32))SlgUnitStateBase_RequestState)(arg0,6,0,0,0,0.0f);return;
}
}
void SlgUnitStateHelpMe_Phase2Pre(SlgUnitStateHelpMe *arg0) {
    M2C_UNK IzTask_Phase2Pre();
    s32 SlgUnitSys_IsUnitStaticLoaded(void *arg0);
    s32 SlgUnits_FindById(void *, s32);
    extern S8019C7D0 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    SlgFreeCursorUnit *p;

    IzTask_Phase2Pre();
    if ((arg0->f48 & 3) == 0 && arg0->f60 == 3
        && (arg0->f4 & 1) != 0) {
        if (SlgUnitSys_IsUnitStaticLoaded(gSlgMain != NULL ? gSlgMain->f88 : NULL) != 0) {
            p = (SlgFreeCursorUnit *)SlgUnits_FindById(gSlgWork->f64,
                            (gSlgMain != NULL ? gSlgMain->f88 : 0)->f9C);
            arg0->f68 = p;
            p->fB0 |= 1;
        }
    }
}

void SlgUnitStateHelpMe_CreateArmsAcrobata(SlgUnitStateHelpMe *arg0, u32 arg1) {
 SlgArmsAcrobata **slot;
 GnuCameraCtrl *manager;
 s32 kind;
 union { void *p; SlgFreeCursorUnit *cursor; SlgUnit *unit; } obj; /* the new object, then the unit the cursor follows */
 s32 value;
 switch(arg1) {
 case 0: { BOOL check=Actor_IsZero(arg0->f68); kind=3; if(check) kind=1; break; }
 case 1: { BOOL check=Actor_IsOne(arg0->f4C); if(check) return; kind=4; break; }
 default: return;
 }
 manager=(GnuCameraCtrl *)ArmsSysGetResourcePreLoad(5);
 slot=&arg0->f6C[arg1];
 if(*slot) { Obj80406E20V *vObj80406E20V3 = (Obj80406E20V *)*slot; vObj80406E20V3->m800074F8(); *slot=0; }
 obj.p=GnkTask_New(0x4C);
 if(obj.p) obj.p=SlgArmsAcrobata_ctor(obj.p,arg0);
 *slot=(SlgArmsAcrobata *)obj.p;
 if(!(s32 *)manager->f4C_s||!manager->f50_s) value=0;
 else value=*(s32 *)manager->f4C_s;
 SlgArmsAcrobata_Start(*slot,value,kind,0);
 (*slot)->f18&=0xF10F7FFF;
 switch(arg1) {
 case 0:
 obj.cursor=arg0->f68; SlgUnit_UpdateTransform(obj.cursor);
 IzMtx_Copy((*slot)->f34->f10_m,(s32)obj.cursor->f150); break;
 case 1:
 obj.unit=arg0->f4C; SlgUnit_UpdateTransform(obj.unit);
 IzMtx_Copy((*slot)->f34->f10_m,(s32)obj.unit->f150);
 fn_8001AEA4((*slot)->f34,arg0->f4C->f1A8); break;
 }
}

void fn_80195B00(SlgUnitStateHelpMe *arg0) {
    M2C_UNK fn_801BE754(s32);
    fn_801BE754((s32)arg0->f68);
}

M2C_UNK SlgUnitStateHelpMe_dtor(SlgUnitStateHelpMe *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitStateHelpMe_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgUnitStateHelpMe_dtor_thunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitStateHelpMe_dtor(SlgUnitStateHelpMe *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitStateHelpMe_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitStateHelpMe_dtor)(arg0 - 0x34);
#endif
}

static void fn_80197728(SlgUnitStateHelpMe *arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, M2C_UNK);
    arg0->f60 = 1;
    SlgUnit_DeleteAbk((s32)arg0->f4C, 0x2A94);
}

M2C_UNK SlgMsgNode_dtor(void *arg0, s32 arg1);

void SlgMain_ChangeField(void *arg0, s32 arg1, s32 arg2);

void SlgMesWin_RequestEndDisplay(void *arg0);

void SlgMesWin_StartDisplayText(void *arg0, s32 arg1);

void SlgFade_Start(s32 arg0, s32 arg1, f32 farg0);

extern const char SlgSoundStrings[];

Ret801C3E70 fn_801C3E70(void *);

void SlgUnitSys_LoadUnitStatic(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 SlgUnitSys_IsUnitStaticLoaded(void *arg0);

void fn_801CAC58(void *arg0);

s32 SlgGetSabhelpAdxPath(void);

} /* extern "C" */
