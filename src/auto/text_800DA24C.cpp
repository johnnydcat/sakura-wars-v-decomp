/* Functions from 0x800DA24C to 0x800DB724, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/SysTaskBase.h"
#include "cls/SysExplanation.h"
#include "cls/IzPadClient.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803BA588 {
    /* 0x000 */ char s0[0xD]; /* "def+IF/SMENU" */
    /* 0x00D */ char sD[0xE]; /* "startmenu.dia" */
    /* 0x01B */ char s1B[0x18]; /* "bg:%s%02d.htx Not Found" */
    /* 0x033 */ char s33[0x2]; /* "m" */
    /* 0x035 */ char s35[0xB]; /* "%s%02d.htx" */
    /* 0x040 */ char s40[0x28]; /* "[SYS]SysStartMenu:error CAMERA Explain\n" */
    /* 0x068 */ char s68[0x29]; /* "[SYS]SysStartMenu:error BACKLOG Explain\n" */
    /* 0x091 */ u8 pad91[0x7];
} Str803BA588;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S800DA68C: first parameter of SysStartMenu_State1, fn_800DB120 */
#define S800DA68C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    Obj803ED438_Ptmf f34; \
    u8 p40[0x4]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    u8 p50[0xC]; \
    s32 f5C; \
    s32 f60; \
    u8 p64[0x3C]; \
    s32 fA0; \
    u8 pA4[0x4]; \
    s32 fA8; \
    s32 fAC; \
    s32 fB0; \
    s32 fB4; \
    s32 fB8;
typedef struct S800DA68C { S800DA68C_MEMBERS } S800DA68C;
/* S800DB4EC: first parameter of SysStartMenu_IsReady */
#define S800DB4EC_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S800DB4EC { S800DB4EC_MEMBERS } S800DB4EC;
/* Obj803ED658: vtable SysStartMenu_State2_pmf (auto/text_800DA24C.c); ctor/dtor SysStartMenu_State4 */
#define Obj803ED658_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2C]; \
    Obj803ED438_Ptmf f34; \
    u8 p40[0x4]; \
    f32 f44; \
    u8 p48[0x4]; \
    s32 f4C; \
    struct Obj803ED658_f50 *f50; \
    s32 f54; \
    u8 p58[0x8]; \
    struct VMotion *f60; \
    u8 p64[0x4]; \
    s32 f68; \
    u8 p6C[0x38]; \
    struct Obj803ED5F8_f5C *fA4; \
    s32 fA8; \
    s32 fAC[1]; \
    u8 pB0[0x18]; \
    SysExplanation *fC8;
typedef struct Obj803ED658 { Obj803ED658_MEMBERS } Obj803ED658;
/* SysStartMenu: vtable SysStartMenu_vtbl (auto/text_800DA24C.c); ctor/dtor SysStartMenu_dtor */
#define Obj803ED6F0_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0xC]; \
    void *f10; \
    u8 p14[0x3C]; \
    GnkTaskV *f50; \
    u8 p54[0x4]; \
    s32 f58; \
    GnkTaskV *f5C; \
    u8 p60[0x10]; \
    struct GnuTextBuf *f70[12]; \
    u32 fA0; \
    SysOption *fA4; \
    u8 pA8[0x1C]; \
    s32 fC4; \
    GnkTaskV *fC8;
typedef struct SysStartMenu { Obj803ED6F0_MEMBERS } SysStartMenu;
#include "cls/GnuTextBuf.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED5F8_f5C Obj803ED5F8_f5C;
typedef struct Obj803ED658_f50 Obj803ED658_f50;
#define Obj803ED5F8_f5C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ED5F8_f5C { Obj803ED5F8_f5C_MEMBERS };
#define Obj803ED658_f50_MEMBERS \
    u8 p0[0x54]; \
    s32 f54; \
    u8 p58[0xC]; \
    s32 f64;
struct Obj803ED658_f50 { Obj803ED658_f50_MEMBERS };
extern const Str803BA588 lbl_803BA588;

void *fn_800D88EC(void);

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

void GnkMsSetBGMMasterVolume(f32);

void GnkMsStopBGM(void *);

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct VMotion {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VMotion; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VMotion, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VMotion, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VMotion, 0x10, void (*)(void *))((void *)this); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VMotion, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VMotion, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VMotion, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VMotion, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
#endif
};

#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity();
#endif

M2C_UNK GnkTagErrorf(s32, void *, ...);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

M2C_UNK SysRequestAdvSE(s32, s32, s32);

s32 SysDiamantePlayer_CreatePlayer(s32, s32);

extern struct Obj803ED438_Ptmf SysStartMenu_State2_pmf2;
extern GnkTaskV *lbl_8056FEDC;

void SysStartMenu_StateLoad(Obj803ED5F8 *arg0);
void SysStartMenu_State1(S800DA68C *arg0);
void SysStartMenu_State2(Obj803ED658 *input);
s32 SysStartMenu_StateLoad_pmf[3] = { 0, -1, (s32)SysStartMenu_StateLoad };
Obj803ED438_Ptmf SysStartMenu_State1_pmf = { 0, -1, (s32)SysStartMenu_State1 };
Obj803ED438_Ptmf SysStartMenu_StateTable = { 0, -1, (s32)SysStartMenu_State2 };

extern Obj803ED438_Ptmf SysOption_State1_pmf;

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);

M2C_UNK HyEnv_GetMatrix(void *);

M2C_UNK GnuTextBuf_Draw(void *arg0);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

void * SysExplanation_ctor(void *arg0, s32 arg1, s32 arg2);

void *SysOption_ctor(void *, void *, s32);

s32 AbkGetHeap(void);
s32 AbkSetHeap(s32);

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

void * SysSuspendSave_ctor(void *arg0, void *parent);

typedef struct Obj803ED5F8_800DA24C {
    u8 p0[0x34];
    Obj803ED438_Ptmf f34;
    u8 p40[0x1C];
    s32 f5C[1];
    u8 p60[0x10];
    s32 f70[1];
} Obj803ED5F8_800DA24C;
void *SysStartMenu_ctor(Obj803ED5F8 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *SysTaskBase_ctor(void *,s32);
void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);
void *fn_800D88EC(void);
extern u32 SysStartMenu_vtbl[];
  extern s32 SysStartMenu_StateLoad_pmf[3];

extern s32 gSysStartMenu;
GnkPadClient *p;
s32 i;
    Obj803ED5F8_800DA24C *obj = (Obj803ED5F8_800DA24C *)arg0;
SysTaskBase_ctor(arg0,arg1);
arg0->f10=SysStartMenu_vtbl;
arg0->f54=arg3;
arg0->f58=arg2;
arg0->f4 = 0;
arg0->f50 = 0;
for(i=0;i<4;i++) obj->f5C[i]=0;
for(i=0;i<14;i++) obj->f70[i]=0;
arg0->fA8=arg4;
arg0->fC4=0;
arg0->fC8=0;
p=arg0->f50;
if(p) { SWV_VDELETE((GnkTaskV *)p); arg0->f50=0; }
p=(GnkPadClient *)(GnkNew(0x218));
if(p) p=(GnkPadClient *)(GnkPadClient_ctor(p,0));
arg0->f50=p;
p->f30=26.0f;
p->f34=12.0f;
arg0->f50->f1B0=fn_800D88EC();
arg0->f4=(arg0->f4&0xDFFFFFFF)|0x80000000;
gSysStartMenu=(s32)arg0;
arg0->f40=1;
obj->f34 = *(Obj803ED438_Ptmf *)SysStartMenu_StateLoad_pmf;
arg0->f4C=0;
return arg0;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *SysStartMenu_dtor(SysStartMenu *arg0, s32 arg1) {
    extern u32 SysStartMenu_vtbl[];
    extern s32 gSysStartMenu;
    GnkTaskV *p;
    GnkTaskV *q;
    s32 offset;
    s32 i;
    if (arg0) {
        p = arg0->f50;
        arg0->f10 = SysStartMenu_vtbl;
        if (p) { SWV_VDELETE(p); arg0->f50 = 0; }
        q = arg0->fC8;
        if (q) { q->m800074F8(); arg0->fC8 = 0; }
        arg0->fC4 = AbkGetHeap();
        AbkSetHeap(arg0->f58);
        q = arg0->f5C;
        if (q) { q->m800074F8(); arg0->f5C = 0; }
        AbkSetHeap(arg0->fC4);
        arg0->fC4 = 0;
        for (i = 0, offset = 0; i < 12; i++, offset += 4) {
            if (*(GnkTaskV **)((u8 *)arg0->f70 + offset)) { SWV_VDELETE(*(GnkTaskV **)((u8 *)arg0->f70 + offset)); *(GnkTaskV **)((u8 *)arg0->f70 + offset) = 0; }
        }
        if ((u32)gSysStartMenu == (u32)arg0) gSysStartMenu = 0;
        if (arg0) GnkTask_dtor(arg0, 0);
        if (arg1 > 0) GnkTask_Delete(arg0);
    }
    return arg0;
}
#pragma opt_common_subs reset
void SysStartMenu_StateLoad(Obj803ED5F8 *arg0) {
s32 SysIsLongestDaySequence(void); s32 SysGetEpisode(void);
s32 snprintf(char*,s32,const char*,...);
void fn_8000B1DC(void*,const char*,char*,s32,s32);

extern char lbl_8044ADF0[16];
extern Obj803ED438_Ptmf SysStartMenu_State1_pmf;
void *p;
s32 n;
switch(arg0->f4C) {
case 0:
p=GnkTask_New(0x80);
if(p) p=SysDiamantePlayer_ctor(p,arg0,arg0->f58,lbl_803BA588.s0,lbl_803BA588.sD,3);
arg0->f5C=(GnkTask *)p;
fn_8000B440(p,1000);
arg0->f4C++;
break;
case 1:
if(arg0->f5C->f4&0x20000000) {
n=SysIsLongestDaySequence()?0:SysGetEpisode();
if(n<0 || 8<n) { GnkTagErrorf((s32)arg0,(void*)lbl_803BA588.s1B,lbl_803BA588.s33,n); n=0; }
snprintf(lbl_8044ADF0,15,lbl_803BA588.s35,lbl_803BA588.s33,n);
fn_8000B1DC(arg0->f5C,lbl_803BA588.s0,lbl_8044ADF0,1,0);
arg0->f4C++;
} break;
case 2:
if(arg0->f5C->f4&0x20000000) {
arg0->f34=SysStartMenu_State1_pmf;
arg0->f4C=0;
} break;
}
}

void fn_800DB120(S800DA68C *);
typedef struct S800DA68C_800DA24C {
    u8 p0[0x34];
    Obj803ED438_Ptmf f34;
    u8 p40[0x4];
    f32 timer;
    u32 unk48;
    u32 state;
    u8 p50[0x6C];
    f32 duration;
    f32 elapsed;
} S800DA68C_800DA24C;
void SysStartMenu_State1(S800DA68C *arg0) {

extern Obj803ED438_Ptmf SysStartMenu_StateTable;
s32 state; VMotion *p; f32 time;
state=arg0->f4C;
switch(state) {
case 0:
p=(VMotion*)SysDiamantePlayer_CreatePlayer(arg0->f5C,0);
arg0->f60 = (s32)p;
arg0->fAC=10;
if(!arg0->fA8) { p->v06(11); arg0->fB0=14; }
else { p->v06(14); arg0->fB0=11; }
state=arg0->f4C;
time=15.0f;
arg0->fB4=12;
arg0->fB8=13;
arg0->fA0=1;
arg0->f44=time;
arg0->f4C=state+1;
break;
case 1:
arg0->f44=25.0f;
arg0->f4=(arg0->f4|0x20000000)&0x7FFFFFFF;
arg0->f4C=state+1;
break;
case 2:
fn_800DB120(arg0);
arg0->f44=10.0f;
arg0->f34=SysStartMenu_StateTable;
arg0->f4C=0;
break;
}
}

void SysStartMenu_State3(Obj803ED658 *arg0);
void SysStartMenu_State4(Obj803ED658 *arg0);
void SysStartMenu_State5(S800DA68C_800DA24C *arg0);
void SysStartMenu_StateExplain(Obj803ED658 *arg0);
static Obj803ED438_Ptmf stateDA7B8_0={0,-1,(s32)SysStartMenu_State3}, stateDA7B8_1={0,-1,(s32)SysStartMenu_State4}, stateDA7B8_2={0,-1,(s32)SysStartMenu_State5}, stateDA7B8_3={0,-1,(s32)SysStartMenu_StateExplain}, stateDA7B8_4={0,-1,(s32)SysStartMenu_State3};
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SysStartMenu_State2(Obj803ED658 *input) {
    M2C_UNK SysRequestAdvSE(s32,s32,s32);
void SysStartMenu_CursorPrev(Obj803ED658 *);void SysStartMenu_CursorNext(Obj803ED658 *);

    Obj803ED658 *arg0=input;
    s32 mask;
    s32 temp_r0;
    s32 var_r29;
    Obj803ED658_f50 *temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;

    if ((s32) arg0->f4C == 0) {
        temp_r4 = arg0->f50;
        var_r29 = 0;
        temp_r5 = SWV_U64_LO(temp_r4->f64);
        if (temp_r5 & 0x20000000) {
            var_r29 = 1;
        }
        if (temp_r5 & 0x10000000) {
            var_r29 -= 1;
        }
        if (var_r29 != 0) {
            SysRequestAdvSE(7, 0, 0);
            if (var_r29 > 0) {
                SysStartMenu_CursorNext(arg0);
            } else {
                SysStartMenu_CursorPrev(arg0);
            }
            arg0->f44 = (f32) 8.0f;
            return;
        }
        temp_r5_2 = SWV_U64_LO(temp_r4->f54);
        if ((temp_r5_2 & 0x02000000) || ((mask=0x41000), (temp_r5_2 & mask))) {
            SysRequestAdvSE(2, 0, 0);
            arg0->f34=stateDA7B8_0;
            arg0->f4C=0;
            return;
        }
        if (temp_r5_2 & 0x01000000) {
            if (((s32) arg0->f68 == 1) && ((s32) arg0->fA8 == 0)) {
                SysRequestAdvSE(3, 0, 0);
                arg0->f44 = (f32) 8.0f;
                return;
            }
            SysRequestAdvSE(1, 0, 0);
            temp_r0 = arg0->f68;
            if(temp_r0==0) goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(temp_r0==1) goto state1;
if(temp_r0==2) goto state2;
goto stateDefault;
{
state0:
arg0->f34=stateDA7B8_1;
arg0->f4C=0;
                return;
state1:
arg0->f34=stateDA7B8_2;
arg0->f4C=0;
                return;
state2:
arg0->f34=stateDA7B8_3;
arg0->f4C=0;
                return;
stateDefault:
arg0->f34=stateDA7B8_4;
arg0->f4C=0;
                return;
            }
        }
    }
}
#pragma global_optimizer reset
void SysStartMenu_State4(Obj803ED658 *arg0) {
    M2C_UNK fn_800DB2A4(Obj803ED658 *);
    void fn_800DB414(Obj803ED658 *);
    extern s32 SysStartMenu_State2_pmf[3];
    s32 next;

    switch (arg0->f4C) {
    case 0:
        if (arg0->fA4 != NULL
            && !(arg0->fA4->f4 & 0x80000000)) {
            fn_800DB2A4(arg0);
            arg0->fA4->f4 |= 0x10000000;
            arg0->f4C++;
        }
        break;
    case 1:
        if (!(arg0->fA4->f4 & 0x10000000)
            && !(arg0->fA4->f4 & 0x80000000)) {
            arg0->f4C++;
        }
        break;
    case 2:
        fn_800DB414(arg0);
        next = arg0->f4C + 1;
        arg0->f44 = 30.0f;
        arg0->f4C = next;
        break;
    case 3:
        arg0->f34 = *(Obj803ED438_Ptmf *)SysStartMenu_State2_pmf;
        arg0->f4C = 0;
        break;
    }
}

s32 SysStartMenu_State2_pmf[3] = { 0x0, -1, (s32)SysStartMenu_State2 };
Obj803ED438_Ptmf SysStartMenu_State2_pmf2 = { 0, -1, (s32)SysStartMenu_State2 };
void SysStartMenu_State5(S800DA68C_800DA24C *arg0) {
M2C_UNK fn_800DB2A4(Obj803ED658 *);
void fn_800DB414(Obj803ED658 *);
M2C_UNK GnkSetNextSequence(s32);
void GnkChangeSequence();
GnkTaskV *p;
f32 t;
u32 next; Obj803ED658 *obj = (Obj803ED658 *)arg0;
switch(arg0->state){
case 0:
fn_800DB2A4(obj);
next=arg0->state+1;
arg0->timer=60.0f;
arg0->state=next;
break;
case 1:
p=(GnkTaskV *)(GnkTask_New(0x7C));
if(p)p=(GnkTaskV *)(SysSuspendSave_ctor(p,arg0));
next=arg0->state+1;
lbl_8056FEDC=p;
arg0->state=next;
break;
case 2:
if(lbl_8056FEDC->f4&0x80000000)break;
if(lbl_8056FEDC->f4&0x08000000)arg0->state=10;
else arg0->state=20;
if(lbl_8056FEDC){
lbl_8056FEDC->m800074F8();
lbl_8056FEDC=0;
}
break;
case 10:
obj->f60->v03(0x33,1);
next=arg0->state+1;
arg0->duration=90.0f;
arg0->elapsed=0.0f;
arg0->state=next;
break;
case 11:
t=(f32)(u32)gGnkSequenceParam.f0*gGnkSequenceParam.f44;
arg0->elapsed+=t;
if(arg0->elapsed<arg0->duration)
GnkMsSetBGMMasterVolume(1.0f-arg0->elapsed/arg0->duration);
else {
GnkMsStopBGM((void*)-1);
GnkMsSetBGMMasterVolume(1.0f);
next=arg0->state+1;
arg0->timer=120.0f-arg0->duration;
arg0->state=next;
}
break;
case 12:
GnkSetNextSequence(1);GnkChangeSequence();
next=arg0->state+1;
arg0->state=next;
break;
case 20:
fn_800DB414(obj);
next=arg0->state+1;
arg0->timer=30.0f;
arg0->state=next;
break;
case 21:
arg0->f34=SysStartMenu_State2_pmf2;
arg0->state=0;
break;
}
}

void SysStartMenu_StateExplain(Obj803ED658 *arg0) {
 M2C_UNK fn_800DB2A4(Obj803ED658 *);
 void fn_800DB414(Obj803ED658 *);
 s32 fn_800075F8(void);
 s32 SysIsLongestDaySequence(void);
 s32 SysGetEpisode(void);
 void *SysExplanation_ctor(void *, s32, s32);
 void OSReport(const char *, ...);

 extern s32 lbl_803ED6C8[10];
 Obj803ED658 *self = arg0;
 s32 state;
 s32 mode;
 GnkTaskV *p;
 s32 next;
 s32 type;
 f32 f;
 state = self->f4C;
 switch (state) {
case 0:
  fn_800DB2A4(self);
  next=self->f4C+1;
  self->f44=30.0f;
  self->f4C=next;
  return;
case 1:
  mode = self->f54;
  if (mode == 1) goto m1; /* goto ladder: a switch compiles to a different compare sequence */
  if (mode == 2) goto m2;
  if (mode == 3) goto m3;
  if (mode == 4) goto m4;
  if (mode == 5) goto m5;
   if (SysIsLongestDaySequence()) {
    if (fn_800075F8()) type=0xB; else type=0xA;
   } else if (fn_800075F8()) type=1; else type=0;
   goto done;
m1:
   if (SysIsLongestDaySequence()) type=0xC;
   else if (SysGetEpisode()==1) type=3;
   else type=2;
   goto done;
m2:
   OSReport(lbl_803BA588.s40);
   type=4;
   goto done;
m3:
   OSReport(lbl_803BA588.s68);
   type=6;
   goto done;
m4:
   type=7;
   goto done;
m5:
   next = fn_800075F8();
   type=8;
   if (next) type=9;
done:
  p=(GnkTaskV *)self->fC8;
  if(p) { p->m800074F8(); self->fC8=0; }
  p=(GnkTaskV *)(GnkTask_New(0x8C));
  if(p) p=(GnkTaskV *)(SysExplanation_ctor(p,(s32)self,type));
  self->fC8=(SysExplanation *)p;
  self->f44=30.0f;
  self->f4C+=1;
  return;
case 2:
  p=(GnkTaskV *)self->fC8;
  if(p && !(p->f4&0x80000000)) {
   SysRequestAdvSE(2,0,0);
   self->f4C++;
  }
  return;
case 3:
  p=(GnkTaskV *)self->fC8;
  if(p) { p->m800074F8(); self->fC8=0; }
  fn_800DB414(self);
  next=self->f4C+1;
  self->f44=30.0f;
  self->f4C=next;
  return;
case 4:
  self->f34 = *(Obj803ED438_Ptmf *)lbl_803ED6C8;
  self->f4C=0;
 }
}

void SysStartMenu_State3(Obj803ED658 *arg0) {
M2C_UNK fn_800DB2A4(Obj803ED658 *);

s32 state=arg0->f4C;
s32 next;
switch(state) {
case 0:
arg0->f68=3;
fn_800DB2A4(arg0);
next=arg0->f4C+1;
arg0->f44=15.0f;
arg0->f4C=next;
break;
case 1:
arg0->f44=15.0f;
arg0->f4=(arg0->f4&0xDFFFFFFF)|0x80000000;
arg0->f4C=state+1;
break;
case 2:
arg0->f4|=0x08000000;
break;
}
}

void SysStartMenu_CreateOption(SysStartMenu *arg0) {
void *GnkTask_New(s32);
void *SysOption_ctor(void *, void *, s32);
SysOption *p;
switch (arg0->fA0) {
case 1:
p=(SysOption *)GnkTask_New(0x74);
if(p) p=(SysOption *)SysOption_ctor(p,arg0,arg0->f58);
arg0->fA4=p;
arg0->fA0=2;
case 2:
p=arg0->fA4;
if(!p) {arg0->fA0=1; return;}
if(!(p->f4&0x80000000)) arg0->fA0=3;
}
}

void SysStartMenu_Draw(SysStartMenu *arg0) {
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelectLast();
    M2C_UNK GnkEnvPop();
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_GetMatrix(void *);
#ifdef TARGET_PC
    M2C_UNK IzMtx_Identity(void *);
#else
    M2C_UNK IzMtx_Identity();
#endif
    M2C_UNK HyEnv_PopAttr(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    M2C_UNK GnuTextBuf_Draw(void *);
    extern S80362BB0 *gHyCurrentEnv;
    S80362BB0_f120 *obj;
    SysStartMenu *p;
    s32 i;
    S80362BB0 *mgr;

    GnkEnvPush();
    GnkEnvSelectLast();
    mgr = gHyCurrentEnv;
    HyEnv_PushMatrix(mgr);
    HyEnv_PushAttr(mgr);
    HyEnv_CommitAttr(mgr);
    obj = mgr->f120;
    obj->f10 &= ~0x40;
    HyEnv_CommitAttr(mgr);
    obj = mgr->f120;
    obj->f42 = 0xFFFF;
#ifdef TARGET_PC
    IzMtx_Identity((void *)HyEnv_GetMatrix(mgr));
#else
    HyEnv_GetMatrix(mgr);
    IzMtx_Identity();
#endif
    p = (SysStartMenu *)((u8 *) arg0);
    for (i = 0; i < 12; i++) {
        if (p->f70[0] != NULL) {
            GnuTextBuf_Draw(p->f70[0]);
        }
        p = (SysStartMenu *)(p->f4);
    }
    HyEnv_PopAttr(mgr);
    HyEnv_PopMatrix(mgr);
    GnkEnvPop();
}

void fn_800DB120(S800DA68C *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, M2C_UNK, M2C_UNK, M2C_UNK);
    AbkPlayer_SetCurrentMomlistId(arg0->f60, 2, 1, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f60, 0xA, 1, 2);
}

void SysStartMenu_CursorPrev(Obj803ED658 *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

    AbkPlayer_SetCurrentMomlistId((s32)arg0->f60, arg0->fAC[arg0->f68], 1, 3);
    if (--arg0->f68 < 0) {
        arg0->f68 = 3;
    }
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f60, arg0->fAC[arg0->f68], 1, 2);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f60, 2, 1, arg0->f68 + 5);
}

void SysStartMenu_CursorNext(Obj803ED658 *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

    AbkPlayer_SetCurrentMomlistId((s32)arg0->f60, arg0->fAC[arg0->f68], 1, 3);
    if (++arg0->f68 > 3) {
        arg0->f68 = 0;
    }
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f60, arg0->fAC[arg0->f68], 1, 2);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f60, 2, 1, arg0->f68 + 5);
}

M2C_UNK fn_800DB2A4(Obj803ED658 *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    s32 index;
    Obj803ED658 *obj = arg0;

    if (obj->f68 == 3) {
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 1, 1, 1);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 2, 1, 9);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xA, 1, 1);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xB, 1, 1);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xC, 1, 1);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xD, 1, 1);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xE, 1, 1);
    } else {
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 1, 1, 4);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 2, 1, 9);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xA, 1, 4);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xB, 1, 4);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xC, 1, 4);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xD, 1, 4);
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, 0xE, 1, 4);
        index = obj->f68;
        AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60, obj->fAC[index], 1, 5);
    }
}

void fn_800DB414(Obj803ED658 *arg0) { Obj803ED658 *obj = arg0;
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,1,1,6);
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,2,1,obj->f68+5);
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,10,1,6);
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,11,1,6);
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,12,1,6);
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,13,1,6);
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,14,1,6);
AbkPlayer_SetCurrentMomlistId((s32)(obj)->f60,obj->fAC[obj->f68],1,7);
}

s32 SysStartMenu_IsReady(S800DB4EC *arg0) {
    return !(arg0->f4 & 0x80000000);
}

s32 SysStartMenu_IsOpen(void) {
    s32 SysStartMenu_IsReady(S800DB4EC *);
    extern s32 gSysStartMenu;

    if (gSysStartMenu != 0) {
        return SysStartMenu_IsReady((S800DB4EC *)gSysStartMenu);
    }
    return 0;
}

void SysStartMenu_Phase4Post(SysStartMenu *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->fC4);
    arg0->fC4 = 0;
}

void SysStartMenu_Phase4Pre(SysStartMenu *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);

    arg0->fC4 = AbkGetHeap();
    AbkSetHeap(arg0->f58);
}

void SysStartMenu_Phase3Post(SysStartMenu *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->fC4);
    arg0->fC4 = 0;
}

void SysStartMenu_Phase3Pre(SysStartMenu *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);
    void SysStartMenu_Draw(SysStartMenu *);

    arg0->fC4 = AbkGetHeap();
    AbkSetHeap(arg0->f58);
    SysStartMenu_Draw(arg0);
}

void SysStartMenu_Phase2Post(SysStartMenu *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->fC4);
    arg0->fC4 = 0;
}

void SysStartMenu_Phase2Pre(SysStartMenu *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);

    extern T_lbl_8043B210 gGnkSequenceParam;

    arg0->fC4 = AbkGetHeap();
    AbkSetHeap(arg0->f58);
    SysTaskBase_DecWait(arg0, &gGnkSequenceParam, (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
    SysTaskBase_RunState(arg0);
    SysStartMenu_CreateOption(arg0);
}

void SysStartMenu_Phase1Post(SysStartMenu *arg0) {
    M2C_UNK AbkSetHeap(M2C_UNK);

    AbkSetHeap(arg0->fC4);
    arg0->fC4 = 0;
}

void SysStartMenu_Phase1Pre(SysStartMenu *arg0) {
    s32 AbkGetHeap(void);
    s32 AbkSetHeap(s32);

    arg0->fC4 = AbkGetHeap();
    AbkSetHeap(arg0->f58);
}

s32 lbl_803ED6C8[10] = { 0x0, -1, (s32)SysStartMenu_State2, 0x45464748, 0x494A4B4C, 0x4E4D4F50, 0x2C2D2E2F, 0x30313233, 0x34353600, 0x0 };
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
u32 SysStartMenu_vtbl[14] = { 0x0, 0x0, (u32)SysStartMenu_dtor, (u32)SysStartMenu_Phase1Pre, (u32)SysStartMenu_Phase1Post, (u32)SysStartMenu_Phase2Pre, (u32)SysStartMenu_Phase2Post, (u32)SysStartMenu_Phase3Pre, (u32)SysStartMenu_Phase3Post, (u32)SysStartMenu_Phase4Pre, (u32)SysStartMenu_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };

/* .rodata 803BA588-803BA620 */
extern const Str803BA588 lbl_803BA588 = {
    "def+IF/SMENU",
    "startmenu.dia",
    "bg:%s%02d.htx Not Found",
    "m",
    "%s%02d.htx",
    "[SYS]SysStartMenu:error CAMERA Explain\n",
    "[SYS]SysStartMenu:error BACKLOG Explain\n"
};

s32 gSysStartMenu = 0;
GnkTaskV *lbl_8056FEDC = 0;

char lbl_8044ADF0[16] = {0};

} /* extern "C" */
