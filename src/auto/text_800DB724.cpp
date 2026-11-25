/* Functions from 0x800DB724 to 0x800DCA10, a part of text_800DA24C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
typedef struct StrPool_803BA620 { char s0[13]; char sD[19]; } StrPool_803BA620;
#include "cls/Obj803ED734.h"
#include "cls/SysTaskBase.h"
#include "cls/SysStrap.h"
#include "cls/IzHeap.h"
#include "cls/IzPadClient.h"
#include "cpp/GnkTask.hpp"

extern "C" {
void AbkPlayer_SetCurrentMomlistId(void *, s32, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_800DBBF0_1_arg0 { u8 p0[0x68]; GnkTaskV *f68; } Vfn_800DBBF0_1_arg0;
/* Obj803ED728: first parameter of SysMainTitle_Phase2Pre */
#include "cls/AbkBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED770_f70 Obj803ED770_f70;
typedef struct Obj803ED728_f80 Obj803ED728_f80;
typedef struct S800DC998_f54 S800DC998_f54;
#define Obj803ED770_f70_MEMBERS \
    u8 p0[0x50]; \
    u64 f50;
struct Obj803ED770_f70 { Obj803ED770_f70_MEMBERS };
#define Obj803ED728_f80_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x34]; \
    u32 f3C; \
    s32 f40;
struct Obj803ED728_f80 { Obj803ED728_f80_MEMBERS };
#define S800DC998_f54_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct S800DC998_f54 { S800DC998_f54_MEMBERS };
extern const StrPool_803BA620 lbl_803BA620;

extern u32 SysMainTitle_vtbl[14];
extern s32 lbl_8044AE00[4];
void GnkMsStopBGM(void *);
void GnkMsLoadSoundHeap(void *);
M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

struct VEntry {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VEntry; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VEntry, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0x10, void (*)(void *, s32))((void *)this, a0); }
    void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VEntry, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void v04() { return SWV_VFN(swv_vt_VEntry, 0x18, void (*)(void *))((void *)this); }
    void v05() { return SWV_VFN(swv_vt_VEntry, 0x1C, void (*)(void *))((void *)this); }
    void v06(s32 a0) { return SWV_VFN(swv_vt_VEntry, 0x20, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
#endif
};

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

void SysSE_Play(u32, s32, s32);

M2C_UNK GnkMsFadeBGM(s32, f32, f32);

s32 SysDiamantePlayer_CreatePlayer(s32, s32);



extern Obj803ED438_Ptmf SysOption_State1_pmf;

extern Obj803ED438_Ptmf lbl_803C9750;
void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

void SysTaskBase_Phase1Pre(void *arg0);

void *SysTaskBase_ctor(void*,s32);

s32 SysSaveLoadManager_GetCaution(void);

s32 SysSaveLoadManager_IsBusy(void);
void *SysMemcardCheck_ctor(void *,s32,s32,s32,s32);

void SysSaveLoadInit_ctor(void *arg0,s32 arg1,s32 arg2);

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

void SysSE_Create(s32 arg0);

s32 SysSE_IsLoading(void);

void * Obj803ED380_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

#ifdef TARGET_PC
void * SysMainTitle_Create(s32 arg0) {
#else
void SysMainTitle_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK SysMainTitle_ctor(Obj803ED728 *, s32);
    Obj803ED728 *obj;

    obj = (Obj803ED728 *)GnkTask_New(0x9C);
    if (obj != NULL) {
        SysMainTitle_ctor(obj, arg0);
    }
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void fn_800DB764(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 1;
}

void fn_800DB770(void) {
    extern s32 lbl_8056FEE0;
    lbl_8056FEE0 = 0;
}

s32 fn_800DB77C(void) {
    extern s32 lbl_8056FEE0;
    return lbl_8056FEE0;
}

typedef struct Vfn_800DB784_arg0 { u8 p0[0x34]; Obj803ED438_Ptmf f34; s32 f40; f32 f44; u8 p48[0x4]; s32 f4C; u8 p50[0x4]; struct GnkTaskV * f54; struct Obj803ED8F8 *f58; struct Obj803ED8F8 * f5C; u8 p60[0x10]; struct Obj803ED770_f70 *f70; s32 f74; struct Obj803ED8F8 * f78; struct VEntry * f7C; u8 p80[0x10]; s32 f90; } Vfn_800DB784_arg0;
M2C_UNK SysMainTitle_ctor(Obj803ED728 *arg0, s32 arg1) {
 void *SysTaskBase_ctor(void *,s32);
 u32 VIGetTvFormat(void);
 void *GnkNew(s32);
 s32 GnkGetMiyakoWorkSize(void);
 s32 GnkMemMapGetAddr(u32);
 void GnkEnvSetEnable(s32, s32);
 void *GnkPadClient_ctor(void *,s32);
 void SysSaveLoadInit_ctor(void *,s32,s32);
 void *Obj803ED380_Create(s32, s32, s32, s32);
 void *SysBlackout_ctor(void *, s32, s32, s32);
 void *SysWpadCheck_ctor(void *, s32, s32);
 void *IzHeap_ctor(void *, s32, s32, s32);
 extern s32 SysMainTitle_State0_pmf[3];
 
 s32 b;
 IzHeap *obj;
 GnkPadClient *p;
 SysTaskBase_ctor(arg0,arg1);
 arg0->f50 = 0;
 arg0->f10=SysMainTitle_vtbl;
 arg0->f70=0;
 arg0->f6C=0;
 arg0->f74 = 0;
 arg0->f54 = 0;
 arg0->f58=0;
 arg0->f78 = 0;
 arg0->f7C=0;
 arg0->f5C = 0;
 arg0->f60=0;
 arg0->f90=0;
 arg0->f94=0;
 arg0->f64 = 0;
 arg0->f68 = 0;
 arg0->f80=0;
 arg0->f84=0;
 arg0->f88=240.0f;
 arg0->f8C=0;
 if(VIGetTvFormat()==1) arg0->f88*=1.20000005f;
 GnkEnvSetEnable(0,0);
 GnkEnvSetEnable(1,0);
 p=(GnkPadClient *)arg0->f6C;
 if(p) { SWV_VDELETE((GnkTaskV *)p); arg0->f6C=0; }
 obj=(IzHeap *)GnkNew(0x24);
 if(obj) { b=GnkGetMiyakoWorkSize(); obj=(IzHeap *)IzHeap_ctor(obj,GnkMemMapGetAddr(1),b,0x40); }
 arg0->f6C=obj;
 obj->f18=0;
 Obj803ED380_Create((s32)arg0,1,0x80,0x80);
 p=(GnkPadClient *)arg0->f6C;
 SysSaveLoadInit_ctor(arg0,(s32)p,(s32)p);
 p=(GnkPadClient *)GnkNew(0x218);
 if(p) p=(GnkPadClient *)GnkPadClient_ctor(p,0);
 arg0->f70=(Obj803ED728_f70 *)p;
 p->f30=26.0f;
 p->f34=12.0f;
 p=(GnkPadClient *)GnkTask_New(0x50);
 if(p) p=(GnkPadClient *)SysBlackout_ctor(p,(s32)arg0,0,2);
 arg0->f58=p;
 p=(GnkPadClient *)arg0->f80;
 if(p) { SWV_VDELETE((GnkTaskV *)p); arg0->f80=0; }
 p=(GnkPadClient *)GnkTask_New(0x54);
 if(p) p=(GnkPadClient *)SysWpadCheck_ctor(p,(s32)arg0,3);
 arg0->f80=(Obj803ED728_f80 *)p;
 lbl_8044AE00[1]=(s32)p;
 arg0->f40=1;
 arg0->f34 = *(Obj803ED438_Ptmf *)SysMainTitle_State0_pmf;
 arg0->f4C=0;
 return (s32)arg0;
}
void *SysMainTitle_dtor(Obj803ED728 *arg0, s32 arg1) {
GnkTaskV *p;
if(arg0) {
arg0->f10=SysMainTitle_vtbl;
GnkMsStopBGM(arg0->f74);
arg0->f74=0;
GnkMsLoadSoundHeap(arg0->f98);
p=((GnkTaskV*)arg0->f80); if(p) { SWV_VDELETE(p); arg0->f80=0; }
lbl_8044AE00[1]=0;
p=((GnkTaskV*)arg0->f70); if(p) { SWV_VDELETE(p); arg0->f70=0; }
p=((GnkTaskV*)arg0->f6C); if(p) { SWV_VDELETE(p); arg0->f6C=0; }
if(arg0) GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
} return arg0;
}

void SysMainTitle_State0(Obj803ED740 *arg0) {
 s32 GnkMsSaveSoundHeap(void);
 extern s32 lbl_8056F4B8;
 extern s32 SysMainTitle_State1_pmf[3];
 extern s32 SysMainTitle_State2_pmf[3]; Vfn_800DB784_arg0 *obj = (Vfn_800DB784_arg0 *)arg0;
 switch(arg0->f4C) {
 case 0:
 if(SysSaveLoadManager_IsBusy()==0) {
 arg0->f64=SysSaveLoadManager_GetCaution();
 arg0->f4C++;
 } break;
 case 1:
 arg0->f98=GnkMsSaveSoundHeap();
 SysSE_Create((s32)arg0);
 arg0->f4C++;
 break;
 case 2:
 if(SysSE_IsLoading()==0) arg0->f4C++;
 break;
 case 3:
 if(lbl_8056F4B8) {
 obj->f34 = *(Obj803ED438_Ptmf *)SysMainTitle_State1_pmf;
 arg0->f4C=0;
 } else {
 obj->f34 = *(Obj803ED438_Ptmf *)SysMainTitle_State2_pmf;
 arg0->f4C=0;
 } break;
 }
}

void SysMainTitle_State2(Obj803ED740 *);

typedef struct Vfn_800DBBF0_arg0 { u8 p0[0x34]; Obj803ED438_Ptmf f34; u8 p38[0x30]; GnkTaskV *f68; } Vfn_800DBBF0_arg0;
void SysMainTitle_State2(Obj803ED740 *arg0) {
extern Obj803ED438_Ptmf SysMainTitle_StateMain_pmf;
extern Obj803ED438_Ptmf SysMainTitle_StateLoad_pmf;
    GnkTaskV *obj; Vfn_800DBBF0_1_arg0 *self = (Vfn_800DBBF0_1_arg0 *)arg0; Vfn_800DBBF0_arg0 *obj0 = (Vfn_800DBBF0_arg0 *)arg0;

    switch (arg0->f4C) {
    case 0:
        obj = self->f68;
        arg0->f84 = 1;
        if (obj != 0) {
            obj->m800074F8();
            self->f68 = 0;
        }
        obj = (GnkTaskV *)GnkTask_New(0x84);
        if (obj != 0) {
            obj = (GnkTaskV *)SysMemcardCheck_ctor(obj, (s32)arg0, arg0->f64, 1, 1);
        }
        self->f68 = obj;
        arg0->f4C++;
        break;
    case 1:
        obj = self->f68;
        if (!(obj->f4 & 0x80000000)) {
            if (obj != 0) {
                obj->m800074F8();
                self->f68 = 0;
            }
            arg0->f4C++;
        }
        break;
    case 2:
        SysCaution_ReqCmdClose(arg0->f64);
        arg0->f4C++;
        break;
    case 3:
        Obj803ECB10 *vObj803ECB10 = (Obj803ECB10 *)arg0->f64;
        if (!(vObj803ECB10->f4 & 0x80000000)) {
            if (fn_800DB77C() != 0) {
                obj0->f34 = *&SysMainTitle_StateMain_pmf;
                arg0->f4C = 0;
            } else {
                obj0->f34 = *&SysMainTitle_StateLoad_pmf;
                arg0->f4C = 0;
            }
        }
        break;
    }
}

void *SysLogo_ctor(void *, s32);
s32 GnkHbmDisable(s32);
s32 GnkMsPlayBGM(s32, s32, s32, s32);
s32 GnkMsIsBGMPausedPlaying(s32);
void fn_800DF8CC(void *);

extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();

s32 SysMainTitle_State0_pmf[3] = { 0x0, -1, (s32)SysMainTitle_State0 };
void SysMainTitle_State1(Obj803ED734 *arg0);
s32 SysMainTitle_State1_pmf[3] = { 0x0, -1, (s32)SysMainTitle_State1 };
s32 SysMainTitle_State2_pmf[3] = { 0x0, -1, (s32)SysMainTitle_State2 };
void SysMainTitle_StateMain(Vfn_800DB784_arg0 *arg0);
Obj803ED438_Ptmf SysMainTitle_StateMain_pmf = { 0, -1, (s32)SysMainTitle_StateMain };
void SysMainTitle_StateLoad(Vfn_800DB784_arg0 *arg0);
Obj803ED438_Ptmf SysMainTitle_StateLoad_pmf = { 0, -1, (s32)SysMainTitle_StateLoad };
void SysMainTitle_State5(Vfn_800DB784_arg0 *arg0);
s32 SysMainTitle_State5_pmf[3] = { 0x0, -1, (s32)SysMainTitle_State5 };

s32 SysMainTitle_StateMain_pmf2[3] = { 0x0, -1, (s32)SysMainTitle_StateMain };

typedef struct Vfn_800DBD68_0 { u8 p0[0x4]; volatile u32 f4; } Vfn_800DBD68_0;
void SysMainTitle_StateLoad(Vfn_800DB784_arg0 *arg0) {

    extern s32 SysMainTitle_State5_pmf[];
    extern s32 SysMainTitle_StateMain_pmf2[];
    
    GnkTaskV *p;
    u32 flags;

    switch (arg0->f4C) {
    case 0:
        if (arg0->f54 != NULL) {
            arg0->f54->m800074F8();
            arg0->f54 = 0;
        }
        p = (GnkTaskV *)GnkTask_New(0x4C);
        if (p != NULL) {
            p = (GnkTaskV *)SysLogo_ctor(p, (s32) arg0);
        }
        arg0->f54 = p;
        GnkHbmDisable(1);
        arg0->f4C++;
        break;
    case 1:
#ifdef TARGET_PC
        Vfn_800DBD68_0 *vVfn_800DBD68_0;
        vVfn_800DBD68_0 = (Vfn_800DBD68_0 *)(arg0->f54);
#else
        Vfn_800DBD68_0 *vVfn_800DBD68_0 = (Vfn_800DBD68_0 *)(arg0->f54);
#endif
        if (vVfn_800DBD68_0->f4 & 0x20000000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f54->f4 |= 0x10000000;
            arg0->f4C = 10;
        }
        break;
    case 10:
        if (arg0->f78 == NULL) {
            p = (GnkTaskV *)GnkTask_New(0x80);
            if (p != NULL) {
                p = (GnkTaskV *)SysDiamantePlayer_ctor(p, arg0, 0, lbl_803BA620.s0, lbl_803BA620.sD, 2);
            }
            arg0->f78 = (Obj803ED8F8 *)p;
        }
        arg0->f4C++;
        break;
    case 11:
        if (arg0->f78->f4 & 0x20000000) {
            arg0->f4C++;
        }
        break;
    case 12:
        if (((void*)arg0->f74) == NULL) {
            arg0->f74 = GnkMsPlayBGM(0x1C, 0, 1, 0);
        }
        arg0->f4C++;
        break;
    case 13:
        if (GnkMsIsBGMPausedPlaying(arg0->f74) != 0) {
            arg0->f4C = 0x14;
        }
        break;
    case 20:
        if (arg0->f90 == 0) {
            arg0->f44 = 3.0f;
        }
        arg0->f4C++;
        break;
    case 21:
        if (arg0->f90 == 0) {
            p = (GnkTaskV *)arg0->f58;
            p->f4 |= 0x10000000;
            arg0->f90 = 1;
        }
        arg0->f4C = 0x1E;
        break;
    case 30:
        flags = arg0->f54->f4;
        if (flags & 0x80000000) {
            break;
        }
        if (flags & 0x04000000) {
            fn_800DF8CC(arg0->f58);
        }
        arg0->f4C++;
        break;
    case 31:
        if (!(arg0->f54->f4 & 0x04000000)) {
            arg0->f34 = *(Obj803ED438_Ptmf *)SysMainTitle_State5_pmf;
            arg0->f4C = 0;
        } else {
            if (arg0->f58->f4 & 0x80000000) {
                break;
            }
            arg0->f90 = 0;
            arg0->f34 = *(Obj803ED438_Ptmf *)SysMainTitle_StateMain_pmf2;
            arg0->f4C = 0;
        }
        if (arg0->f54 != NULL) {
            arg0->f54->m800074F8();
            arg0->f54 = 0;
        }
        break;
    }
}

extern Obj803ED438_Ptmf SysMainTitle_StateMain_pmf3;

void SysMainTitle_State5(Vfn_800DB784_arg0 *arg0) {
    
    s32 state;
    s32 temp_r5_2;
    Obj803ED8F8 *temp_r4;

    state = arg0->f4C;
    switch (state) {
    case 0:
        if (arg0->f90 == 0) {
            arg0->f44 = 3.0f;
        }
        arg0->f4C = arg0->f4C + 1;
        return;
    case 1:
        if (arg0->f90 == 0) {
            temp_r5_2 = ((s32)arg0->f58->f4);
            arg0->f58->f4 = temp_r5_2 | 0x10000000;
            arg0->f90 = 1;
        }
        arg0->f4C = arg0->f4C + 1;
        return;
    case 2:
        if (((s32)arg0->f58->f4) & 0x20000000) {
            arg0->f4C = state + 1;
        }
        return;
    case 3:
        temp_r4 = arg0->f58;
        temp_r4->f4 = ((s32)temp_r4->f4) | 0x10000000;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 4:
        if (!(((s32)arg0->f58->f4) & 0x80000000)) {
            arg0->f90 = 0;
            arg0->f34 = SysMainTitle_StateMain_pmf3;
            arg0->f4C = 0;
        }
        return;
    }
}

Obj803ED438_Ptmf SysMainTitle_StateMain_pmf3 = { 0, -1, (s32)SysMainTitle_StateMain };
void SysMainTitle_State6(Vfn_800DB784_arg0 *arg0);
Obj803ED438_Ptmf SysMainTitle_State6_pmf = { 0, -1, (s32)SysMainTitle_State6 };
Obj803ED438_Ptmf SysMainTitle_StateLoad_pmf2 = { 0, -1, (s32)SysMainTitle_StateLoad };

void SysMainTitle_StateMain(Vfn_800DB784_arg0 *arg0) {
s32 GnkHbmEnable();
void *SysMainMenu_ctor(void *,s32);
void GnkChangeSequence(void *);
void GnkMsResumeBGM(s32);
s32 GnkIsDebugMode();
M2C_UNK GnkSetNextSequence(s32);

extern Obj803ED438_Ptmf SysMainTitle_State6_pmf;
extern Obj803ED438_Ptmf SysMainTitle_StateLoad_pmf2;
struct St { u8 pad[0x34]; Obj803ED438_Ptmf pos; u8 pad2[0x4C-0x40]; s32 state; };
GnkTaskV *p;
switch(arg0->f4C) {
case 0:
GnkHbmEnable();
if(!arg0->f78) {
p=(GnkTaskV *)GnkTask_New(0x80);
if(p) p=(GnkTaskV *)SysDiamantePlayer_ctor(p,arg0,0,lbl_803BA620.s0,lbl_803BA620.sD,2);
arg0->f78=(Obj803ED8F8 *)p;
}
arg0->f4C++; break;
case 1:
if(arg0->f78->f4&0x20000000) arg0->f4C++;
break;
case 2:
if(!arg0->f74) arg0->f74=GnkMsPlayBGM(28,0,1,0);
arg0->f4C++; break;
case 3:
if(GnkMsIsBGMPausedPlaying(arg0->f74)) arg0->f4C++;
break;
case 4:
arg0->f7C=(VEntry *)(SysDiamantePlayer_CreatePlayer(((s32)arg0->f78),0));
arg0->f44=130.0f;
if(!arg0->f5C) {
p=(GnkTaskV *)GnkTask_New(0x7C);
if(p) p=(GnkTaskV *)SysMainMenu_ctor(p,(s32)arg0);
arg0->f5C=(Obj803ED8F8 *)p;
}
arg0->f4C++; break;
case 5:
GnkMsResumeBGM(arg0->f74);
arg0->f44=110.0f;
arg0->f4C++; break;
case 6:
fn_800DB764();
arg0->f40=0;
arg0->f44=1800.0f;
arg0->f4C++; break;
case 7:
if(GnkIsDebugMode() && (arg0->f70->f50&0x82000)) {
GnkSetNextSequence(1010);
((void (*)(void))GnkChangeSequence)();
struct St *vSt = (struct St *)arg0;
vSt->pos=lbl_803C9750;
vSt->state=0;
break;
}
if((arg0->f70->f50&0x41000) || (arg0->f70->f50&0x100010)) {
SysSE_Play(40001,0,0);
GnkMsFadeBGM(arg0->f74,0.0f,1.5f);
AbkPlayer_SetCurrentMomlistId((void *)arg0->f7C, (long)10, (long)1, (long)2);
arg0->f7C->v01(10);
arg0->f40=1;
arg0->f44=15.0f;
arg0->f34=SysMainTitle_State6_pmf;
arg0->f4C=0;
break;
}
if(arg0->f44<=0.0f) arg0->f4C++;
break;
case 8:
AbkPlayer_SetCurrentMomlistId((void *)arg0->f7C, (long)11, (long)1, (long)1);
GnkMsFadeBGM(arg0->f74,0.0f,2.0f);
arg0->f40=1;
arg0->f44=60.0f;
arg0->f4C++; break;
case 9:
p=(GnkTaskV *)arg0->f78;
if(p) {
p->m800074F8();
arg0->f78=0;
}
p=(GnkTaskV *)arg0->f5C;
if(p) {
p->m800074F8();
arg0->f5C=0;
}
GnkMsStopBGM(((void*)arg0->f74));
arg0->f74=0;
arg0->f34=SysMainTitle_StateLoad_pmf2;
arg0->f4C=0;
break;
}
}

void SysMainTitle_State6(Vfn_800DB784_arg0 *arg0) {
void *SysMainMenu_ctor(void *,s32);
void GnkChangeSequence(void *);

s32 state=arg0->f4C;
GnkTaskV *p;
Obj803ED438_Ptmf *data;
switch(state) {
case 0:
GnkMsStopBGM(((void*)arg0->f74));
arg0->f74=0;
arg0->f4C++; break;
case 1:
if(!arg0->f5C) {
p=(GnkTaskV *)GnkTask_New(0x7C);
if(p) p=(GnkTaskV *)SysMainMenu_ctor(p,(s32)arg0);
arg0->f5C=(Obj803ED8F8 *)p;
}
arg0->f4C++; break;
case 2:
if(arg0->f5C->f4&0x20000000) arg0->f4C=state+1;
break;
case 3:
arg0->f5C->f4|=0x10000000;
arg0->f44=30.0f;
arg0->f4C++; break;
case 4:
p=(GnkTaskV *)arg0->f78;
if(p) {
p->m800074F8();
arg0->f78=0;
}
arg0->f4C++; break;
case 5:
p=(GnkTaskV *)arg0->f5C;
if(!(p->f4&0x80000000)) {
GnkChangeSequence(p);
data=&lbl_803C9750;
arg0->f40=1;
arg0->f34 = *data;
arg0->f4C=0;
} break;
}
}

s32 GnkHbmEnable();
void SysNowLoading_End(void);
void *SysStrap_ctor(void *,s32);

void SysMainTitle_State1(Obj803ED734 *arg0) {

extern Obj803ED438_Ptmf SysMainTitle_State2_pmf2;
extern s32 lbl_8056F4B8;
SysStrap *p;
switch(arg0->f4C) {
case 0:
SysNowLoading_End();
if((arg0->f60)) {
GnkTaskV *vObj803DFE00V = (GnkTaskV *)arg0->f60;
vObj803DFE00V->m800074F8();
arg0->f60=0;
}
p=(SysStrap *)GnkTask_New(0x6C);
if(p) p=(SysStrap *)SysStrap_ctor(p,(s32)arg0);
arg0->f60=p;
GnkHbmDisable(0);
arg0->f4C++;
break;
case 1:
p=arg0->f60;
if((bool)(p->f4&0x20000000)) {
((volatile SysStrap *)p)->f4|=0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f4C++;
}
break;
case 2:
if(!arg0->f8C) {
arg0->f88-=1.0f;
if(arg0->f88<=0.0f) {
arg0->f8C=1;
GnkHbmDisable(1);
}
}
if(!(arg0->f60->f4&0x80000000)) {
GnkHbmEnable();
arg0->f4C++;
}
break;
case 3:
lbl_8056F4B8=0;
Vfn_800DB784_arg0 *vVfn_800DB784_arg0 = (Vfn_800DB784_arg0 *)arg0;
vVfn_800DB784_arg0->f34=SysMainTitle_State2_pmf2;
arg0->f4C=0;
if((arg0->f60)) {
GnkTaskV *vObj803DFE00V2 = (GnkTaskV *)arg0->f60;
vObj803DFE00V2->m800074F8();
arg0->f60=0;
}
break;
}
}

void fn_800DC788(Obj803ED728 *arg0) {
 Obj803ED728_f80 *state; S800DC998_f54 *child; u32 mode;
 switch(arg0->f50) {
 case 0:
 if(!arg0->f84) return;
 state=arg0->f80;
 state->f4|=0x10000000;
 arg0->f50++;
 case 1:
 state=arg0->f80;
 mode=state->f3C;
 if(mode==1 && state->f40==0) {
 child=(S800DC998_f54 *)arg0->f54; if(child) child->f18|=0x0EF08000;
 child=(S800DC998_f54 *)arg0->f58; if(child) child->f18|=0x0EF08000;
 child=(S800DC998_f54 *)arg0->f78; if(child) child->f18|=0x0EF08000;
 child=(S800DC998_f54 *)arg0->f5C; if(child) child->f18|=0x0EF08000;
 child=(S800DC998_f54 *)arg0->f64; if(child) child->f18|=0x0EF08000;
 child=(S800DC998_f54 *)arg0->f68; if(child) child->f18|=0x0EF08000;
 arg0->f70->f40=0;
 arg0->f80->f40=1;
 } else if(mode==0 && ((u32)state->f40)==1) {
 child=(S800DC998_f54 *)arg0->f54; if(child) child->f18&=~0x0EF08000;
 child=(S800DC998_f54 *)arg0->f58; if(child) child->f18&=~0x0EF08000;
 child=(S800DC998_f54 *)arg0->f78; if(child) child->f18&=~0x0EF08000;
 child=(S800DC998_f54 *)arg0->f5C; if(child) child->f18&=~0x0EF08000;
 child=(S800DC998_f54 *)arg0->f64; if(child) child->f18&=~0x0EF08000;
 child=(S800DC998_f54 *)arg0->f68; if(child) child->f18&=~0x0EF08000;
 arg0->f70->f40=1;
 arg0->f80->f40=0;
 }
 }
}

void SysMainTitle_Phase2Pre(Obj803ED728 *arg0) {
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    void fn_800DC788(Obj803ED728 *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    if (arg0->f80->f40 == 0) {
        SysTaskBase_DecWait(arg0, ((M2C_UNK *)&gGnkSequenceParam), (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
        SysTaskBase_RunState(arg0);
    }
    fn_800DC788(arg0);
}

Obj803ED438_Ptmf SysMainTitle_State2_pmf2 = { 0, -1, (s32)SysMainTitle_State2 };
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void SysTaskBase_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SysTaskBase_Phase4Pre();
extern void IzTask_Phase4Post();
u32 SysMainTitle_vtbl[14] __attribute__((aligned(8))) = { 0x0, 0x0, (u32)SysMainTitle_dtor, (u32)SysTaskBase_Phase1Pre, (u32)IzTask_Phase1Post, (u32)SysMainTitle_Phase2Pre, (u32)IzTask_Phase2Post, (u32)SysTaskBase_Phase3Pre, (u32)IzTask_Phase3Post, (u32)SysTaskBase_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };

void * SysMainMenu_ctor(void *arg0, s32 arg1);

void * SysBlackout_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void * SysWpadCheck_ctor(void *arg0, s32 arg1, s32 arg2);

/* .rodata 803BA620-803BA640 */
extern const StrPool_803BA620 lbl_803BA620 = { "def+IF/TITLE", "maintitle.dia\000\000\000\000\000" };

s32 lbl_8056FEE0 = 0;

s32 lbl_8044AE00[4] = {0};

s32 lbl_8056F4B8 = 1;

} /* extern "C" */
