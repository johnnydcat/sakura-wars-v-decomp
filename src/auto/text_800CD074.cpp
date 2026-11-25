/* Functions from 0x800CD074 to 0x800CF5F4, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/SysTaskBase.h"
#include "cls/IzFile.h"
#include "cls/IzPadClient.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803B9F08 {
    /* 0x000 */ char s0[0xB]; /* "def+SYSTEM" */
    /* 0x00B */ char sB[0x20]; /* "[SysMcIcon]Read: IzFile error1\n" */
    /* 0x02B */ char s2B[0x20]; /* "[SysMcIcon]Read: IzFile error2\n" */
    /* 0x04B */ char s4B[0x1D]; /* "[SysMcIcon]Read: size error\n" */
    /* 0x068 */ char s68[0x1D]; /* "[SysMcIcon]Read: read error\n" */
    /* 0x085 */ u8 pad85[0x3];
} Str803B9F08;
typedef struct Str803B9E38 {
    /* 0x000 */ char s0[0xE]; /* "def+IF/ECATCH" */
    /* 0x00E */ char sE[0xD]; /* "eyecatch.dia" */
    /* 0x01B */ char s1B[0x18]; /* "bg:%s%02d.htx Not Found" */
    /* 0x033 */ char s33[0x2]; /* "e" */
    /* 0x035 */ char s35[0xB]; /* "%s%02d.htx" */
} Str803B9E38;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803ECECC: vtable SysEyecatch_State2_pmf7 (auto/text_800CD074.c); ctor/dtor SysEyecatch_State8 */
#define Obj803ECECC_MEMBERS \
    Obj803ED438_MEMBERS \
    s32 f50; \
    s32 f54; \
    u8 p58[0x8]; \
    s32 f60; \
    struct VSwitch *f64; \
    s32 f68; \
    u8 p6C[0xC]; \
    Obj803ECB10 *f78; \
    struct Obj803ECECC_f7C *f7C; \
    SysSaveLoadBase *f80; \
    struct Obj803ECECC_f7C *f84; \
    struct Obj803ECECC_f7C *f88; \
    SysSaveLoadBase *f8C; \
    u8 p90[0x4]; \
    s32 f94;
typedef struct Obj803ECECC { Obj803ECECC_MEMBERS } Obj803ECECC;
/* SysMcIcon: vtable SysMcIcon_vtbl (auto/text_800CD074.c); ctor/dtor SysMcIcon_ctor, SysMcIcon_dtor; alloc size 0xB4; base GnkTask */
#define Obj803ECF68_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    void *f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44[9]; \
    s32 f68[8]; \
    s32 f88; \
    s32 f8C[9]; \
    s32 fB0;
typedef struct SysMcIcon { Obj803ECF68_MEMBERS } SysMcIcon;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ECECC_f7C Obj803ECECC_f7C;
typedef struct Obj803ECF08_f78 Obj803ECF08_f78;
typedef struct T_SysEyecatch_ctor_var T_SysEyecatch_ctor_var;
typedef struct T_SysEyecatch_State2_input T_SysEyecatch_State2_input;
#define Obj803ECECC_f7C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803ECECC_f7C { Obj803ECECC_f7C_MEMBERS };
#define Obj803ECF08_f78_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x10]; \
    u32 f18;
struct Obj803ECF08_f78 { Obj803ECF08_f78_MEMBERS };
#define T_SysEyecatch_ctor_var_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_SysEyecatch_ctor_var { T_SysEyecatch_ctor_var_MEMBERS };
#define T_SysEyecatch_State2_input_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
struct T_SysEyecatch_State2_input { T_SysEyecatch_State2_input_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern const Str803B9E38 lbl_803B9E38;
extern const char lbl_803B9E78[];
extern const char lbl_803B9E88[];
extern const char lbl_803B9E98[];
extern const char lbl_803B9EA8[];
extern const char lbl_803B9EB8[];
extern const char lbl_803B9EC8[];
extern const char lbl_803B9ED8[];
extern const char lbl_803B9EE8[];
extern const char lbl_803B9EF8[];
extern const Str803B9F08 lbl_803B9F08;
extern void *SysEyecatch_vtbl[];
extern s32 lbl_803ECF40[];
extern M2C_UNK SysMcIcon_vtbl[];
/* This file's .data (0x803ECDF0..0x803ECF08): member-function-pointer constants {0, -1, function}, defined before their first user. */
typedef struct PtmfCD074 { s32 delta; s32 vtblOffset; void *func; } PtmfCD074;
void SysEyecatch_StateLoad(SysEyecatch *arg0);
void SysEyecatch_State2(SysEyecatch *ptr);
void SysEyecatch_State1(Obj803ECECC *arg0);
PtmfCD074 SysEyecatch_StateLoad_pmf = { 0, -1, SysEyecatch_StateLoad };

void *fn_800D88EC(void);

extern s32 SysEyecatch_State2_pmf7[3];

extern s32 lbl_8044AE00[4];
void GnkMsStopBGM(void *);
void GnkMsLoadSoundHeap(void *);
M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;


void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct VSwitch {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_VSwitch; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VSwitch, 0x8, void (*)(void *))((void *)this); }
    void v01(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0xC, void (*)(void *, s32))((void *)this, a0); }
    void v02(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0x10, void (*)(void *, s32))((void *)this, a0); }
    void v03() { return SWV_VFN(swv_vt_VSwitch, 0x14, void (*)(void *))((void *)this); }
    void v04(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0x18, void (*)(void *, s32))((void *)this, a0); }
    void v05(s32 a0) { return SWV_VFN(swv_vt_VSwitch, 0x1C, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
#endif
};

struct DelObjC {
    u8 pad[0xC];
#ifdef TARGET_PC
    void *swv_vt_DelObjC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjC, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjC();
#endif
};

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

M2C_UNK GnkTagErrorf(s32, void *, ...);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
void SysSE_Play(u32, s32, s32);
M2C_UNK SysRequestAdvSE(s32, s32, s32);
M2C_UNK GnkMainHeapFree(s32, s32);

M2C_UNK GnkMsFadeBGM(s32, f32, f32);


extern Obj803ED438_Ptmf SysOption_State1_pmf;

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

void GnuDrawHeapMeter(s32 arg0, s32 arg1, f32 ax, f32 ay, f32 height);

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

void SysCaution_SetChoiceSE(s32 arg0, s32 arg1, s32 arg2);

void SysCaution_ResetChoiceSE(s32 arg0, s32 arg1);

void SysTaskBase_Phase1Pre(void *arg0);

void * SysCoop_ctor(void *arg0,void *arg1,s32 arg2,s32 arg3);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

/* SysEyecatch_ctor: the target copies the shared zero register (`mr r3,r30`) instead of a fresh `li r3,0`.
   z gets two reaching definitions so the backend's constant propagation leaves the copy alone; the
   1-word struct return hides the constant guard from the frontend and the backend deletes it later. */
typedef struct { s32 v; } W800CD074; static inline W800CD074 Zero800CD074(void) { W800CD074 w; w.v = 0; return w; }
typedef struct Obj803ECF08_f58 {
    u8 p0[0x40];
    s32 f40;
    u8 p44[0x1C];
    u64 f60;
    u8 p68[0x148];
    void *f1B0;
} Obj803ECF08_f58;
M2C_UNK SysEyecatch_ctor(SysEyecatch *arg0, s32 arg1) {
    Obj803ECF08_f58 *z;
    void *SysTaskBase_ctor(void *, s32);
    s32 GnkGetPrevSequenceId(void);
    void GnkEnvSetEnable(s32, s32);
    void *Obj803ED380_Create(s32, s32, s32, s32);
    void *GnkNew(s32);
    s32 GnkGetMiyakoWorkSize(void);
    s32 GnkMemMapGetAddr(u32);
    void *IzHeap_ctor(void *, s32, s32, s32);
    void *GnkPadClient_ctor(void *, s32);
    void *fn_800D88EC(void);
    void *GnkTask_New(s32);
    void *SysWpadCheck_ctor(void *, void *, s32);
    void SysSaveLoadInit_ctor(void *, s32, s32);
    T_SysEyecatch_ctor_var *SysPlayTime_Get(void);
    s32 GnkGetBufferHeap(void *);

    s32 cond;
    s32 b;
    s32 var;
    T_SysEyecatch_ctor_var *model;
    GnkPadClient *obj;
    GnkTaskV *p;

    SysTaskBase_ctor(arg0, arg1);
    z = (Obj803ECF08_f58 *)1; if (!Zero800CD074().v) z = 0; arg0->f4 = (u32)z; /* hack: opaque constant keeps the frontend from folding this; no natural form found */
    arg0->f10 = SysEyecatch_vtbl;
    arg0->f0 = 0x45535953;
    arg0->f50 = (s32)z;
    cond = GnkGetPrevSequenceId() == 1;
    arg0->f58 = z;
    arg0->f5C = (s32)z;
    arg0->f54 = cond;
    arg0->f60 = (Obj803ECF08_f78 *)z;
    arg0->f64 = (s32)z;
    var = 5;
    if (cond == 0) {
        var = (s32)z;
    }
    arg0->f68 = var;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f74 = 0;
    arg0->f7C = 0;
    arg0->f80 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f78 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f98 = 0;
    GnkEnvSetEnable(0, 0);
    GnkEnvSetEnable(1, 0);
    Obj803ED380_Create((s32) arg0, 1, 0x80, 0x80);
    p = ((GnkTaskV*)arg0->f5C);
    if (p != NULL) {
        SWV_VDELETE(p);
        arg0->f5C = (s32)NULL;
    }
    obj = (GnkPadClient *)GnkNew(0x24);
    if (obj != NULL) {
        b = GnkGetMiyakoWorkSize();
        obj = (GnkPadClient *)IzHeap_ctor(obj, GnkMemMapGetAddr(1), b, 0x40);
    }
    arg0->f5C = (s32)obj;
    obj->f18 = 0;
    p = ((GnkTaskV*)arg0->f58);
    if (p != NULL) {
        SWV_VDELETE(p);
        arg0->f58 = 0;
    }
    obj = (GnkPadClient *)GnkNew(0x218);
    if (obj != NULL) {
        obj = (GnkPadClient *)GnkPadClient_ctor(obj, 0);
    }
    arg0->f58 = (Obj803ECF08_f58 *)obj;
    obj->f30 = 26.0f;
    obj->f34 = 12.0f;
    arg0->f58->f1B0 = fn_800D88EC();
    p = ((GnkTaskV*)arg0->f90);
    if (p != NULL) {
        SWV_VDELETE(p);
        arg0->f90 = 0;
    }
    obj = (GnkPadClient *)GnkTask_New(0x54);
    if (obj != NULL) {
        obj = (GnkPadClient *)SysWpadCheck_ctor(obj, arg0, 2);
    }
    arg0->f90 = (Obj803ECF08_f90 *)obj;
    lbl_8044AE00[2] = (s32) obj;
    SysSaveLoadInit_ctor(arg0, GnkGetBufferHeap(obj), (s32) (arg0->f5C));
    model = SysPlayTime_Get();
    model->f18 = model->f18 | 0xEF00000 | 0x8000;
    arg0->f40 = 1;
    arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_StateLoad_pmf;
    arg0->f4C = 0;
    arg0->f4 = (u32)(((s32)arg0->f4) | 0x80000000);
    return (M2C_UNK) arg0;
}

T_SysEyecatch_ctor_var *SysPlayTime_Get(void);
void *SysEyecatch_dtor(SysEyecatch *arg0, s32 arg1) {
GnkTaskV *p;
T_SysEyecatch_ctor_var *r;
if(arg0) {
arg0->f10=SysEyecatch_vtbl;
GnkMsStopBGM(((void*)arg0->f50));
arg0->f50 = 0;
p=((GnkTaskV*)arg0->f90); if(p) { SWV_VDELETE(p); arg0->f90=0; }
lbl_8044AE00[2]=0;
p=((GnkTaskV*)arg0->f58); if(p) { SWV_VDELETE(p); arg0->f58=0; }
p=((GnkTaskV*)arg0->f5C); if(p) { SWV_VDELETE(p); arg0->f5C = 0; }
GnkMsLoadSoundHeap(((void*)arg0->f98));
r=SysPlayTime_Get();
r->f18=r->f18&0xF10F7FFF;
if(arg0) GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
} return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
PtmfCD074 SysEyecatch_State1_pmf = { 0, -1, SysEyecatch_State1 };
void SysEyecatch_StateLoad(SysEyecatch *arg0) {
s32 SysSaveLoadManager_IsBusy(void); s32 SysSaveLoadManager_GetCaution(void);
s32 fn_8000830C(void); s32 GnkMsPlayBGM(s32,s32,s32,s32);
s32 GnkMsIsBGMPausedPlaying(s32); void GnkMsResumeBGM(s32);
void SysGameInfo_Create(s32); s32 SysGameInfo_IsLoading(void);
s32 GnkMsSaveSoundHeap(void); void SysSE_Create(s32); s32 SysSE_IsLoading(void);
s32 SysIsLastPartOfEpisode(void); s32 SysGetEpisode(void);
s32 snprintf(char*,s32,const char*,...);
void fn_8000B1DC(void*,const char*,char*,s32,s32);

extern char lbl_8044ADE0[16];
Obj803ECF08_f78 *p;
GnkTaskV *q;
s32 n;
switch(((u32)arg0->f4C)) {
case 0:
if(SysSaveLoadManager_IsBusy()==0) {
arg0->f78=SysSaveLoadManager_GetCaution();
arg0->f4C++;
} break;
case 1:
arg0->f50=GnkMsPlayBGM(fn_8000830C(),0,1,0);
arg0->f4C++;
break;
case 2:
if(GnkMsIsBGMPausedPlaying(arg0->f50)) {
GnkMsResumeBGM(arg0->f50);
arg0->f4C++;
} break;
case 3:
SysGameInfo_Create((s32)arg0);
arg0->f4C++;
break;
case 4:
if(SysGameInfo_IsLoading()==0) arg0->f4C++;
break;
case 5:
arg0->f98=GnkMsSaveSoundHeap();
SysSE_Create((s32)arg0);
arg0->f4C++;
break;
case 6:
if(SysSE_IsLoading()==0) arg0->f4C++;
break;
case 7:
q=((GnkTaskV*)arg0->f60);
if(q) { q->m800074F8(); arg0->f60=0; }
p=(Obj803ECF08_f78 *)GnkTask_New(0x80);
if(p) p=(Obj803ECF08_f78 *)SysDiamantePlayer_ctor(p,arg0,arg0->f5C,lbl_803B9E38.s0,lbl_803B9E38.sE,2);
arg0->f60=p;
arg0->f4C++;
break;
case 8:
if(arg0->f60->f4&0x20000000) {
n=SysGetEpisode()+(SysIsLastPartOfEpisode()!=0);
if(n<1 || n>8) { GnkTagErrorf((s32)arg0,(void*)lbl_803B9E38.s1B,lbl_803B9E38.s33,n); n=1; }
snprintf(lbl_8044ADE0,15,lbl_803B9E38.s35,lbl_803B9E38.s33,n);
fn_8000B1DC(arg0->f60,lbl_803B9E38.s0,lbl_8044ADE0,1,0);
arg0->f4C++;
} break;
case 9:
if(arg0->f60->f4&0x20000000) {
arg0->f74=1;
arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_State1_pmf;
arg0->f4C=0;
} break;
}
}
#pragma global_optimizer reset

PtmfCD074 SysEyecatch_StateTable = { 0, -1, SysEyecatch_State2 };
void SysEyecatch_State1(Obj803ECECC *arg0) {
s32 SysDiamantePlayer_CreatePlayer(s32,s32);
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32,s32,s32,s32);
M2C_UNK fn_800CE9D4(Obj803ECECC *);

switch(arg0->f4C) {
case 0:
arg0->f64=(VSwitch *)(SysDiamantePlayer_CreatePlayer(arg0->f60,0));
if(arg0->f54) {
AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,1,1,1);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,0x15,1,1);
}
arg0->f44=59.0f;
arg0->f4C++;
break;
case 1:
fn_800CE9D4(arg0);
arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_StateTable;
arg0->f4C=0;break;
}
}

void SysEyecatch_State3(Obj803ECECC *); void SysEyecatch_State4(Obj803ECECC *); void SysEyecatch_State5(Obj803ECECC *); void SysEyecatch_State6(Obj803ECECC *); void SysEyecatch_State7(Obj803ECECC *); void SysEyecatch_State8(Obj803ECECC *);
static Obj803ED438_Ptmf stateCD770_0={0,-1,(s32)SysEyecatch_State3}, stateCD770_1={0,-1,(s32)SysEyecatch_State4}, stateCD770_2={0,-1,(s32)SysEyecatch_State5}, stateCD770_3={0,-1,(s32)SysEyecatch_State6}, stateCD770_4={0,-1,(s32)SysEyecatch_State7}, stateCD770_5={0,-1,(s32)SysEyecatch_State8};
#pragma push
void SysEyecatch_State2(SysEyecatch *ptr) {
SysEyecatch *arg0 = ptr;
void fn_800CEAB0(SysEyecatch *); 
s32 delta; T_SysEyecatch_State2_input *input; u32 flags;
if(arg0->f4C==0){
input=(T_SysEyecatch_State2_input *)(arg0->f58);delta=0;flags=SWV_U64_LO(input->f64);
if(flags&0x20000000)delta=1;
if(flags&0x10000000)delta--;
if(delta){SysSE_Play(0x9C42,0,0);
arg0->f6C=arg0->f68;
arg0->f68+=delta;
if(arg0->f68>5)(arg0)->f68=0;
if(arg0->f68<0)(arg0)->f68=5;
fn_800CEAB0(arg0);arg0->f44=8.0f;
}else if(SWV_U64_LO(input->f54)&0x01000000){
switch(arg0->f68){
case 0:
if(arg0->f54==0){
SysRequestAdvSE(1,0,0);
arg0->f34=stateCD770_0;arg0->f4C=0;
}else{SysRequestAdvSE(3,0,0);arg0->f44=8.0f;}
break;
case 1:
SysRequestAdvSE(1,0,0);
arg0->f34=stateCD770_1;arg0->f4C=0;
break;
case 2:
SysRequestAdvSE(1,0,0);
arg0->f34=stateCD770_2;arg0->f4C=0;
break;
case 3:
SysRequestAdvSE(1,0,0);
arg0->f34=stateCD770_3;arg0->f4C=0;
break;
case 4:
arg0->f34=stateCD770_4;arg0->f4C=0;
break;
case 5:
arg0->f34=stateCD770_5;arg0->f4C=0;
break;
}
}
}
}
#pragma pop

PtmfCD074 SysEyecatch_State2_pmf = { 0, -1, SysEyecatch_State2 };
void SysEyecatch_State3(Obj803ECECC *arg0) {
void *SysMemcardCheck_ctor(void*,s32,s32,s32,s32);void *SysOverwriteConfirm_ctor(void*,s32,s32);
void fn_800CED80(Obj803ECECC *);void fn_800CEE94(Obj803ECECC *);void fn_800CEFAC(Obj803ECECC *);void fn_800CF050(Obj803ECECC *);

SysSaveLoadBase *p; u32 flags; s32 next;
switch(arg0->f4C){
case 0:
p=arg0->f8C;
if(p){
((GnkTaskV *)p)->m800074F8();
arg0->f8C=(SysSaveLoadBase *)NULL;
}
p=(SysSaveLoadBase *)GnkTask_New(0x84);
if(p)p=(SysSaveLoadBase *)SysMemcardCheck_ctor(p,(s32)arg0,((s32)arg0->f78),0,0);
arg0->f8C=p;
arg0->f4C++;break;
case 1:
flags=arg0->f8C->f4;
if(!(flags&0x80000000)){
if(!(flags&0x40000000))arg0->f4C=100;else arg0->f4C=400;
p=arg0->f8C;
if(p){
((GnkTaskV *)p)->m800074F8();
arg0->f8C=(SysSaveLoadBase *)NULL;
}
}break;
case 100:
p=arg0->f8C;
if(p){
((GnkTaskV *)p)->m800074F8();
arg0->f8C=(SysSaveLoadBase *)NULL;
}
p=(SysSaveLoadBase *)GnkTask_New(0x78);
if(p)p=(SysSaveLoadBase *)SysOverwriteConfirm_ctor(p,(s32)arg0,((s32)arg0->f78));
arg0->f8C=p;arg0->f4C++;break;
case 101:
p=arg0->f8C;
if(!(p->f4&0x80000000)){
switch(p->f74){
case 1:arg0->f4C=200;break;
case 2:arg0->f4C=200;break;
case 3:arg0->f4C=400;break;
default:arg0->f4C=0;break;
}
p=arg0->f8C;
if(p){
((GnkTaskV *)p)->m800074F8();
arg0->f8C=(SysSaveLoadBase *)NULL;
}
}break;
case 200:SysCaution_ReqCmdClose(((s32)arg0->f78));arg0->f4C++;break;
case 201:if(!(arg0->f78->f4&0x80000000))arg0->f4C=300;break;
case 300:fn_800CED80(arg0);arg0->f4C++;break;
case 301:
p=arg0->f80;
{
volatile SysSaveLoadBase *v=p; /* volatile read: keeps the target's load/store order */
if(p && !(v->f4&0x80000000)){
p->f4|=0x10000000;
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
}
}break;
case 302:fn_800CEFAC(arg0);arg0->f4C++;break;
case 303:
flags=arg0->f80->f4;
if(!(flags&0x10000000)&&!(flags&0x80000000)){fn_800CF050(arg0);arg0->f4C++;}break;
case 304:fn_800CEE94(arg0);arg0->f44=31.0f;arg0->f4C=400;break;
case 400:SysCaution_ReqCmdClose(((s32)arg0->f78));arg0->f4C++;break;
case 401:
if(!(arg0->f78->f4&0x80000000)){arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_State2_pmf;arg0->f4C=0;}break;
}
}

PtmfCD074 SysEyecatch_State2_pmf2 = { 0, -1, SysEyecatch_State2 };
void SysEyecatch_State4(Obj803ECECC *arg0) {
void fn_800CED80(Obj803ECECC *); void fn_800CEE94(Obj803ECECC *); void fn_800CEFAC(Obj803ECECC *); void fn_800CF050(Obj803ECECC *);

s32 state=arg0->f4C;
s32 next;
Obj803ECECC_f7C *p;
switch(state) {
case 0: {fn_800CED80(arg0); arg0->f4C++;} break;
case 1: {
p=arg0->f7C;
if(p && !(p->f4&0x80000000)) {
{ volatile Obj803ECECC_f7C *v=p; p->f4=v->f4|0x10000000; } /* volatile read: keeps the target's load/store order */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
}} break;
case 2: {fn_800CEFAC(arg0); arg0->f4C++;} break;
case 3: {
u32 flags=arg0->f7C->f4;
if(!(flags&0x10000000) && !(flags&0x80000000)) {fn_800CF050(arg0); arg0->f4C++;}
} break;
case 4: {fn_800CEE94(arg0); next=arg0->f4C+1; arg0->f44=31.0f; arg0->f4C=next;} break;
case 5: {arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_State2_pmf2; arg0->f4C=0;}
break;
}
}

PtmfCD074 SysEyecatch_State2_pmf3 = { 0, -1, SysEyecatch_State2 };
void SysEyecatch_State5(Obj803ECECC *arg0) {
void fn_800CED80(Obj803ECECC *);
void fn_800CEE94(Obj803ECECC *);
void fn_800CEFAC(Obj803ECECC *);
void fn_800CF050(Obj803ECECC *);

s32 next;
Obj803ECECC_f7C *p;
switch(arg0->f4C) {
case 0: fn_800CED80(arg0); arg0->f4C++; break;
case 1:
p=arg0->f84;
if(p==0) break;
if(p->f4&0x80000000) break;
{
volatile Obj803ECECC_f7C *v=p; v->f4|=0x10000000; /* volatile: keeps the target's load/store order */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
} break;
case 2: fn_800CEFAC(arg0); arg0->f4C++; break;
case 3:
if(!(arg0->f84->f4&0x10000000) && !(arg0->f84->f4&0x80000000)){
fn_800CF050(arg0); arg0->f4C++;
} break;
case 4: fn_800CEE94(arg0); next=arg0->f4C+1; arg0->f44=31.0f; arg0->f4C=next; break;
case 5: arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_State2_pmf3; arg0->f4C=0; break;
}
}

PtmfCD074 SysEyecatch_State2_pmf4 = { 0, -1, SysEyecatch_State2 };
void SysEyecatch_State6(Obj803ECECC *arg0) {
void fn_800CED80(Obj803ECECC *);
void fn_800CEE94(Obj803ECECC *);
void fn_800CEFAC(Obj803ECECC *);
void fn_800CF050(Obj803ECECC *);

s32 next;
Obj803ECECC_f7C *p;
switch(arg0->f4C) {
case 0: fn_800CED80(arg0); arg0->f4C++; break;
case 1:
p=arg0->f88;
if(p==0) break;
if(p->f4&0x80000000) break;
{
volatile Obj803ECECC_f7C *v=p; v->f4|=0x10000000; /* volatile: keeps the target's load/store order */
next=arg0->f4C+1;
arg0->f44=30.0f;
arg0->f4C=next;
} break;
case 2: fn_800CEFAC(arg0); arg0->f4C++; break;
case 3:
if(!(arg0->f88->f4&0x10000000) && !(arg0->f88->f4&0x80000000)){
fn_800CF050(arg0); arg0->f4C++;
} break;
case 4: fn_800CEE94(arg0); next=arg0->f4C+1; arg0->f44=31.0f; arg0->f4C=next; break;
case 5: arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_State2_pmf4; arg0->f4C=0; break;
}
}
PtmfCD074 SysEyecatch_State2_pmf5 = { 0, -1, SysEyecatch_State2 };
PtmfCD074 SysEyecatch_State2_pmf6 = { 0, -1, SysEyecatch_State2 };
void SysEyecatch_State7(Obj803ECECC *arg0) {
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    s32 SysCaution_GetResult(void *);
    s32 fn_800CE9BC(Obj803ECECC *);
    void fn_800CED80(Obj803ECECC *);
    M2C_UNK GnkSetNextSequence(s32);
    void GnkChangeSequence();

    switch (arg0->f4C) {
    case 0:
        if (arg0->f54 != 0 || fn_800CE9BC(arg0) != 0) {
            arg0->f4C = 0x64;
            break;
        }
        SysCaution_ReqCmdPrint(arg0->f78, 0, 0x40);
        arg0->f4C++;
        break;
    case 1:
        if (SysCaution_GetResult(arg0->f78) != 0) {
            if (SysCaution_GetResult(arg0->f78) == 1) {
                arg0->f4C = 0x64;
            } else {
                arg0->f4C++;
            }
        }
        break;
    case 2:
        SysCaution_ReqCmdClose(((s32)arg0->f78));
        arg0->f4C++;
        break;
    case 3:
        if (!(arg0->f78->f4 & 0x80000000)) {
            arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_State2_pmf5;
            arg0->f4C = 0;
        }
        break;
    case 0x64:
        SysCaution_ReqCmdPrint(arg0->f78, 0, 0x41);
        arg0->f4C++;
        break;
    case 0x65:
        if (SysCaution_GetResult(arg0->f78) != 0) {
            arg0->f94 = SysCaution_GetResult(arg0->f78);
            arg0->f4C++;
        }
        break;
    case 0x66:
        SysCaution_ReqCmdClose(((s32)arg0->f78));
        arg0->f4C++;
        break;
    case 0x67:
        if (!(arg0->f78->f4 & 0x80000000)) {
            switch (arg0->f94) {
            case 1:
                arg0->f4C = 0xC8;
                break;
            case 2:
                arg0->f34 = *(Obj803ED438_Ptmf *)&SysEyecatch_State2_pmf6;
                arg0->f4C = 0;
                break;
            }
        }
        break;
    case 0xC8:
        fn_800CED80(arg0);
        arg0->f4C = 0x12C;
        break;
    case 0x12C:
        GnkMsFadeBGM(arg0->f50, 0.0f, 1.5f);
        {
            struct VObj64 { s32 pad; 
#ifdef TARGET_PC
            void *swv_vt_VObj64; /* mwcc vptr: vtable {0, 0, slot0, ...} */
            void v00() { return SWV_VFN(swv_vt_VObj64, 0x8, void (*)(void *))((void *)this); }
            void v01() { return SWV_VFN(swv_vt_VObj64, 0xC, void (*)(void *))((void *)this); }
            void v02() { return SWV_VFN(swv_vt_VObj64, 0x10, void (*)(void *))((void *)this); }
            void v03(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VObj64, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
#else
            virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0;
#endif
             };
            ((VObj64 *)arg0->f64)->v03(0x33, 1);
        }
        arg0->f44 = 150.0f;
        arg0->f4C++;
        break;
    case 0x12D:
        GnkSetNextSequence(1);
        GnkChangeSequence();
        arg0->f4C++;
        break;
    }
}

s32 SysEyecatch_State2_pmf7[3] = { 0, -1, (s32) SysEyecatch_State2 };
void SysEyecatch_State8(Obj803ECECC *arg0) {
void SysCaution_ReqCmdPrint(void *,s32,s32);
s32 SysCaution_GetResult(void *);
s32 fn_800CE9BC(Obj803ECECC *);
void fn_800CED80(Obj803ECECC *);
s32 fn_80008274(void);
M2C_UNK GnkSetNextSequence(s32);
void GnkChangeSequence(void);
switch(arg0->f4C) {
case 0:
if(arg0->f54!=0 || fn_800CE9BC(arg0)!=0) {
SysSE_Play(0x9C43,0,0); arg0->f4C=100; break;
}
SysRequestAdvSE(1,0,0);
SysCaution_SetChoiceSE(((s32)arg0->f78),0,0x9C43);
SysCaution_ReqCmdPrint(arg0->f78,0,0x42);
arg0->f4C++; break;
case 1:
if(SysCaution_GetResult(arg0->f78)) {
SysCaution_ResetChoiceSE(((s32)arg0->f78),0);
arg0->f94=SysCaution_GetResult(arg0->f78);
arg0->f4C++;
} break;
case 2:
SysCaution_ReqCmdClose(((s32)arg0->f78)); arg0->f4C++; break;
case 3:
if(!(arg0->f78->f4&0x80000000)) {
switch(arg0->f94) {
case 1: arg0->f4C=100; break;
case 2:
arg0->f34 = *(Obj803ED438_Ptmf *)SysEyecatch_State2_pmf7;
arg0->f4C=0; break;
}
} break;
case 100: fn_800CED80(arg0); arg0->f4C=200; break;
case 200:
GnkMsFadeBGM(arg0->f50,0.0f,1.5f);
((VEntry *)arg0->f64)->v03(0x32,1);
arg0->f44=150.0f;
arg0->f4C++; break;
case 201: GnkSetNextSequence(fn_80008274()); GnkChangeSequence(); arg0->f4C++; break;
}
}

void *SysSaveLoad_ctor(void *, void *, s32);
void *SysTrustChart_ctor(void *, void *, s32, s32);

void *SysOption_ctor(void *, void *, s32);
typedef struct Obj803ECF08_f90 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x34];
    u32 f3C;
    u32 f40;
} Obj803ECF08_f90;
void SysEyecatch_CreateSubTasks(SysEyecatch *arg0) {
    GnkTaskV *obj;

    switch (((u32)arg0->f74)) {
    case 1:
        arg0->f74 = 2;
    case 2:
        if ((arg0->f78) == 0) {
            arg0->f74 = 1;
            break;
        }
#ifdef TARGET_PC
        Obj803ECF08_f78 *vObj803ECF08_f78;
        vObj803ECF08_f78 = (Obj803ECF08_f78 *)(arg0->f78);
#else
        Obj803ECF08_f78 *vObj803ECF08_f78 = (Obj803ECF08_f78 *)(arg0->f78);
#endif
        if (vObj803ECF08_f78->f4 & 0x80000000) break;
        arg0->f74 = 3;
    case 3:
        if ((arg0->f80)) {
            ((GnkTaskV *)arg0->f80)->m800074F8();
            arg0->f80 = 0;
        }
        obj = (GnkTaskV *)GnkTask_New(0x46C);
        if (obj) obj = (GnkTaskV *)SysSaveLoad_ctor(obj, arg0, arg0->f5C);
        arg0->f80 = (GnkTask *)obj;
        arg0->f74 = 4;
    case 4:
        if (arg0->f80 == 0) {
            arg0->f74 = 3;
            break;
        }
        if (arg0->f80->f4 & 0x80000000) break;
        arg0->f74 = 5;
    case 5:
        if ((arg0->f7C)) {
            ((GnkTaskV *)arg0->f7C)->m800074F8();
            arg0->f7C = 0;
        }
        obj = (GnkTaskV *)GnkTask_New(0x100);
        if (obj) obj = (GnkTaskV *)SysTrustChart_ctor(obj, arg0, arg0->f5C, arg0->f78);
        arg0->f7C = (GnkTask *)obj;
        arg0->f74 = 6;
    case 6:
        if (arg0->f7C == 0) {
            arg0->f74 = 5;
            break;
        }
        if (arg0->f7C->f4 & 0x80000000) break;
        arg0->f74 = 7;
    case 7:
        if ((arg0->f84)) {
            ((GnkTaskV *)arg0->f84)->m800074F8();
            arg0->f84 = 0;
        }
        obj = (GnkTaskV *)GnkTask_New(0xC4);
        if (obj) obj = (GnkTaskV *)SysCoop_ctor(obj, arg0, arg0->f5C, arg0->f78);
        arg0->f84 = (GnkTask *)obj;
        arg0->f74 = 8;
    case 8:
        if (arg0->f84 == 0) {
            arg0->f74 = 7;
            break;
        }
        if (arg0->f84->f4 & 0x80000000) break;
        arg0->f74 = 9;
    case 9:
        if ((arg0->f88)) {
            ((GnkTaskV *)arg0->f88)->m800074F8();
            arg0->f88 = 0;
        }
        obj = (GnkTaskV *)GnkTask_New(0x74);
        if (obj) obj = (GnkTaskV *)SysOption_ctor(obj, arg0, arg0->f5C);
        arg0->f88 = (GnkTask *)obj;
        arg0->f74 = 10;
    case 10:
        if (arg0->f88 == 0) {
            arg0->f74 = 9;
            break;
        }
        if (arg0->f88->f4 & 0x80000000) break;
        arg0->f90->f4 |= 0x10000000;
        arg0->f74 = 11;
    case 11:
        if (arg0->f90->f3C == 1 && arg0->f90->f40 == 0) {
            arg0->f60->f18 |= 0x0EF08000;
            Obj803ECF08_f78 *vObj803ECF08_f782 = (Obj803ECF08_f78 *)(arg0->f78);
            vObj803ECF08_f782->f18 |= 0x0EF08000;
            arg0->f7C->f18 |= 0x0EF08000;
            arg0->f80->f18 |= 0x0EF08000;
            arg0->f84->f18 |= 0x0EF08000;
            arg0->f88->f18 |= 0x0EF08000;
            arg0->f58->f40 = 0;
            arg0->f90->f40 = 1;
        } else if (arg0->f90->f3C == 0 && (arg0->f90)->f40 == 1) {
            arg0->f60->f18 &= ~0x0EF08000;
            Obj803ECF08_f78 *vObj803ECF08_f783 = (Obj803ECF08_f78 *)(arg0->f78);
            vObj803ECF08_f783->f18 &= ~0x0EF08000;
            arg0->f7C->f18 &= ~0x0EF08000;
            arg0->f80->f18 &= ~0x0EF08000;
            arg0->f84->f18 &= ~0x0EF08000;
            arg0->f88->f18 &= ~0x0EF08000;
            arg0->f58->f40 = 1;
            arg0->f90->f40 = 0;
        }
        break;
    }
}

void SysEyecatch_ToggleHeapMeter(SysEyecatch *arg0) {
    if ((arg0->f58->f60 & 0x82000) != 0) {
        if (arg0->f70 != 0) {
            arg0->f70 = 0;
            return;
        }
        arg0->f70 = 1;
    }
}

void SysEyecatch_DrawDebug(SysEyecatch *arg0) {
    s32 GnkIsDebugMode();

    if ((GnkIsDebugMode() != 0) && (arg0->f70 != 0) && (arg0->f5C != 0)) {
        GnuDrawHeapMeter(arg0->f5C, 0x46, 620.0f, 420.0f, 80.0f);
    }
}

typedef struct T800CE9BC_e {
    u8 p0[0x464];
    s32 f464;
} T800CE9BC_e;
s32 fn_800CE9BC(Obj803ECECC *arg0) {
    T800CE9BC_e *vT800CE9BC_e = (T800CE9BC_e *)arg0->f80;
    return vT800CE9BC_e->f464 > 0;
}

M2C_UNK fn_800CE9D4(Obj803ECECC *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);

    AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, arg0->f68 + 1, 1, 2);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, arg0->f68 + 0xB, 1, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, arg0->f68 + 0xC, 1, 1);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, arg0->f68 + 0x15, 1, 2);
    ((VEntry *)arg0->f64)->v03(0x1F, 1);
    if (arg0->f68 != 5) {
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, 0x1F, 0, 0);
    } else {
        AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, 0x1F, 0, 0x1E);
    }
}

void fn_800CEAB0(SysEyecatch *arg0) {
s32 b[2];
s32 a[2];
s32 i;
s32 j;
s32 flag;
s32 k;
for(i=0;i<6;i++) {
if(i==arg0->f6C) {
flag=(arg0->f54!=0 && i==0);
AbkPlayer_SetCurrentMomlistId(arg0->f64,i+1,1,flag==0?3:7);
}
if(i==arg0->f68) {
flag=(arg0->f54!=0 && i==0);
AbkPlayer_SetCurrentMomlistId(arg0->f64,i+1,1,flag==0?2:6);
}
}
for(i=0;i<6;i++) {
if(i==arg0->f6C) { a[0]=i+11; a[1]=i+12; }
if(i==arg0->f68) { b[0]=i+11; b[1]=i+12; }
}
for(j=0;j<2;j++) {
if(a[0]!=b[j] && a[1]!=b[j]) AbkPlayer_SetCurrentMomlistId(arg0->f64,b[j],1,1);
else AbkPlayer_SetCurrentMomlistId(arg0->f64,b[j],1,3);
if(b[0]!=a[j] && b[1]!=a[j]) AbkPlayer_SetCurrentMomlistId(arg0->f64,a[j],1,2);
}
for(k=0;k<6;k++) {
if(k==arg0->f6C) {
flag=(arg0->f54!=0 && k==0);
AbkPlayer_SetCurrentMomlistId(arg0->f64,k+0x15,1,flag==0?3:5);
}
if(k==arg0->f68) {
flag=(arg0->f54!=0 && k==0);
AbkPlayer_SetCurrentMomlistId(arg0->f64,k+0x15,1,flag==0?2:4);
}
}
AbkPlayer_SetCurrentMomlistId(arg0->f64,0x1F,0,arg0->f68+11);
}

void fn_800CED80(Obj803ECECC *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i == arg0->f68) {
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, i + 1, 1, 4);
        }
    }
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, arg0->f68 + 0xB, 1, 4);
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, arg0->f68 + 0xC, 1, 5);
    for (i = 0; i < 6; i++) {
        if (i == arg0->f68) {
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, i + 0x15, 1, 6);
        } else {
            AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, i + 0x15, 1,
                        !(arg0->f54 != 0 && i == 0) ? 8 : 0xA);
        }
    }
    AbkPlayer_SetCurrentMomlistId((s32)arg0->f64, 0x1F, 0, 2);
}

void fn_800CEE94(Obj803ECECC *arg0) {
s32 i;
for(i=0;i<6;i++) {
if(i==arg0->f68) AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,i+1,1,5);
}
AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,arg0->f68+11,1,5);
AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,arg0->f68+12,1,4);
for(i=0;i<6;i++) {
if(i==arg0->f68) AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,i+21,1,7);
else AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,i+21,1,!(arg0->f54!=0 && i==0)?9:11);
}
AbkPlayer_SetCurrentMomlistId((s32)arg0->f64,31,0,arg0->f68+21);
}

void fn_800CEFAC(Obj803ECECC *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != arg0->f68) {
            arg0->f64->v04(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        arg0->f64->v04(i + 0x15);
    }
    arg0->f64->v01(0x1F);
}
void fn_800CF050(Obj803ECECC *arg0) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i != arg0->f68) {
            arg0->f64->v05(i + 1);
        }
    }
    for (i = 0; i < 6; i++) {
        arg0->f64->v05(i + 0x15);
    }
    arg0->f64->v02(0x1F);
}

void SysEyecatch_Phase3Pre(SysEyecatch *arg0) {
    SysEyecatch_DrawDebug(arg0);
}

void SysEyecatch_Phase2Pre(SysEyecatch *arg0) {
    void SysEyecatch_ToggleHeapMeter(SysEyecatch *);
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    SysTaskBase_DecWait(arg0, &gGnkSequenceParam, (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
    SysTaskBase_RunState(arg0);
    SysEyecatch_CreateSubTasks(arg0);
    SysEyecatch_ToggleHeapMeter(arg0);
}

void *SysMcIcon_ctor(SysMcIcon *arg0, s32 arg1) {
M2C_UNK GnkTask_ctor2(void *, s32);

s32 i;
GnkTask_ctor2(arg0,arg1);
arg0->f10=SysMcIcon_vtbl;
arg0->f34=0;
arg0->f38 = 0;
arg0->f3C=0;
arg0->f40=0;
for(i=0;i<9;i++) {
arg0->f44[i]=0;
arg0->f68[i]=0;
arg0->f8C[i]=0;
}
arg0->fB0=0;
arg0->f4=(arg0->f4&0xDFFFFFFF)|0x80000000;
return arg0;
}

void *SysMcIcon_dtor(u8 *arg0, s32 arg1) {
    M2C_UNK GnkMainHeapFree(s32, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    s32 off;
    s32 zero;
    s32 p;
    s32 i;

    if (arg0 != NULL) {
        i = 0;
        SysMcIcon *vObj803ECF68 = (SysMcIcon *)arg0;
        vObj803ECF68->f10 = SysMcIcon_vtbl;
        off = 0;
        zero = 0;
        do {
            p = *(s32 *)(arg0 + (u32)off + offsetof(SysMcIcon, f8C));
            if (p != 0) {
                GnkMainHeapFree(p, 0);
                *(s32 *)(arg0 + off + offsetof(SysMcIcon, f8C)) = zero;
            }
            i++;
            off += 4;
        } while (i < 9);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SysMcIcon_Phase2Pre(SysMcIcon *arg0) {
 void *GnkNew(s32);
 void *IzFile_ctor(void *,const char *,s32,s32);
 s32 IzFile_IsError(void *);
 void IzFile_Open(void *);
 s32 IzFile_GetSize(void *);
 void IzFile_Read(void *,s32,s32,s32);
 s32 GnkMainHeapAlloc(s32,s32);
 M2C_UNK TPLBind(s32);
 void *TPLGet(void *,u32);
 void OSReport(const char *,...);

 IzFile *obj; Obj80439418_f0 *p;
 s32 value,index;
 u32 busy;
 switch(arg0->f34){
 case 0:
 if(arg0->fB0<1){
 obj=(IzFile *)GnkNew(16);
 if(obj)obj=(IzFile *)IzFile_ctor(obj,lbl_803B9F08.s0,lbl_803ECF40[arg0->fB0],0);
 arg0->f38=obj;
 arg0->f68[arg0->fB0]=0x1200;
 }else arg0->fB0=8;
 if(arg0->fB0==8){
 obj=(IzFile *)GnkNew(16);
 if(obj)obj=(IzFile *)IzFile_ctor(obj,lbl_803B9F08.s0,lbl_803ECF40[8],0);
 arg0->f38=obj;arg0->f88=0x6000;
 }
 if(IzFile_IsError(arg0->f38)){OSReport(lbl_803B9F08.sB);arg0->f34=100;return;}
 IzFile_Open(arg0->f38);
 arg0->f34++;
 case 1:
 if(IzFile_IsError(arg0->f38)){OSReport(lbl_803B9F08.s2B);arg0->f34=100;return;}
 obj=(IzFile *)arg0->f38;p=obj->f0;
 busy=p?p->f4&0x80000000:0;
 if(!busy){
 value=IzFile_GetSize(obj);arg0->f3C=value;
 if(!value){OSReport(lbl_803B9F08.s4B);arg0->f34=100;return;}
 arg0->f34++;
 case 2:
 value=GnkMainHeapAlloc(arg0->f3C,0);arg0->f40=value;
 if(value){
 IzFile_Read(arg0->f38,value,0,0);arg0->f34++;
 case 3:
 if(IzFile_IsError(arg0->f38)){OSReport(lbl_803B9F08.s68);arg0->f34=100;return;}
 obj=(IzFile *)arg0->f38;p=obj->f0;
 busy=p?p->f4&0x80000000:0;
 if(!busy){
 SWV_VDELETE((DelObjC*)obj);
 arg0->f38=NULL;arg0->f34++;
 case 4:
 TPLBind(arg0->f40);
 arg0->f8C[arg0->fB0]=arg0->f40;
 p=(Obj80439418_f0 *)TPLGet((void *)arg0->f8C[arg0->fB0],0);
 arg0->f44[arg0->fB0]=p->f0->f8;
 index=arg0->fB0;
 if(index==8){arg0->f4=(arg0->f4|0x20000000)&0x7fffffff;arg0->f34++;return;}
 arg0->f34=0;arg0->fB0=index+1;
 }
 }
 }
 break;
 }
}

void fn_8000B440(void *, s32);
extern const char lbl_803B9F90[];
extern Obj803ED438_Ptmf SysOption_State1_pmf;

void *SysTaskBase_ctor(void*,s32);
void *GnkPadClient_ctor(void*,s32);

s32 SysSaveLoadManager_GetCaution(void);

extern u8 SysSaveLoad_vtbl[];

s32 SysSaveLoadManager_IsBusy(void);
void *SysMemcardCheck_ctor(void *,s32,s32,s32,s32);
void *SysOverwriteConfirm_ctor(void *,s32,s32);

void SysSaveLoadInit_ctor(void *arg0,s32 arg1,s32 arg2);

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

void SysSE_Create(s32 arg0);

s32 SysSE_IsLoading(void);

void * Obj803ED380_Create(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void SysGameInfo_Create(s32 arg0);

s32 SysGameInfo_IsLoading(void);

s32 GnkMsPlayBGM(s32, s32, s32, s32);
s32 GnkMsIsBGMPausedPlaying(s32);

/* .data 803ECF08-803ECFA0 */
void IzTask_Kill();
void SysTaskBase_Phase4Pre();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();

void *SysEyecatch_vtbl[14] = {
    0, 0, &SysEyecatch_dtor, &SysTaskBase_Phase1Pre,
    &IzTask_Phase1Post, &SysEyecatch_Phase2Pre, &IzTask_Phase2Post, &SysEyecatch_Phase3Pre,
    &IzTask_Phase3Post, &SysTaskBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
s32 lbl_803ECF40[10] = {
    (s32)&lbl_803B9E78, (s32)&lbl_803B9E88, (s32)&lbl_803B9E98, (s32)&lbl_803B9EA8,
    (s32)&lbl_803B9EB8, (s32)&lbl_803B9EC8, (s32)&lbl_803B9ED8, (s32)&lbl_803B9EE8,
    (s32)&lbl_803B9EF8, 0
};
M2C_UNK SysMcIcon_vtbl[14] = {
    0, 0, (M2C_UNK)&SysMcIcon_dtor, (M2C_UNK)&IzTask_Phase1Pre,
    (M2C_UNK)&IzTask_Phase1Post, (M2C_UNK)&SysMcIcon_Phase2Pre, (M2C_UNK)&IzTask_Phase2Post, (M2C_UNK)&IzTask_Phase3Pre,
    (M2C_UNK)&IzTask_Phase3Post, (M2C_UNK)&IzTask_Phase4Pre, (M2C_UNK)&IzTask_Phase4Post, (M2C_UNK)&IzTask_CanDelete,
    (M2C_UNK)&IzTask_Slot30, (M2C_UNK)&IzTask_Kill
};

/* .rodata 803B9E38-803B9F90 */
extern const Str803B9E38 lbl_803B9E38 = {
    "def+IF/ECATCH",
    "eyecatch.dia",
    "bg:%s%02d.htx Not Found",
    "e",
    "%s%02d.htx"
};
extern const char lbl_803B9E78[14] = "ICONDATA1.tpl";
extern const char lbl_803B9E88[14] = "ICONDATA2.tpl";
extern const char lbl_803B9E98[14] = "ICONDATA3.tpl";
extern const char lbl_803B9EA8[14] = "ICONDATA4.tpl";
extern const char lbl_803B9EB8[14] = "ICONDATA5.tpl";
extern const char lbl_803B9EC8[14] = "ICONDATA6.tpl";
extern const char lbl_803B9ED8[14] = "ICONDATA7.tpl";
extern const char lbl_803B9EE8[14] = "ICONDATA8.tpl";
extern const char lbl_803B9EF8[15] = "BANNERDATA.tpl";
extern const Str803B9F08 lbl_803B9F08 = {
    "def+SYSTEM",
    "[SysMcIcon]Read: IzFile error1\n",
    "[SysMcIcon]Read: IzFile error2\n",
    "[SysMcIcon]Read: size error\n",
    "[SysMcIcon]Read: read error\n"
};

char lbl_8044ADE0[16] = {0};

} /* extern "C" */
