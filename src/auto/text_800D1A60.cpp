/* Functions from 0x800D1A60 to 0x800D4234, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/SysTaskBase.h"
#include "cls/IzPadClient.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803BA000 {
    /* 0x000 */ char s0[0xE]; /* "def+IF/ECATCH" */
    /* 0x00E */ char sE[0xD]; /* "saveload.dia" */
    /* 0x01B */ u8 pad1B[0x5];
} Str803BA000;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* Obj803ED0F0: vtable SysSaveLoad_State1_pmf2 (auto/text_800D1A60.c); ctor/dtor SysSaveLoad_State6 */
typedef struct Obj803ED0F0 Obj803ED0F0;
/* SysSaveLoad: vtable SysSaveLoad_vtbl (auto/text_800D1A60.c); ctor/dtor SysSaveLoad_dtor */
#define Obj803ED120_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x3C]; \
    GnkTaskV *f50;
typedef struct SysSaveLoad { Obj803ED120_MEMBERS } SysSaveLoad;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ED060_f64 Obj803ED060_f64;
typedef struct T_SysSaveLoad_State2_base T_SysSaveLoad_State2_base;
typedef struct T_fn_800D2ECC_entry T_fn_800D2ECC_entry;
typedef struct T_fn_800D3114_ent T_fn_800D3114_ent;
typedef struct T_fn_800D3968_slot T_fn_800D3968_slot;
#define Obj803ED060_f64_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x5C]; \
    s32 f64;
struct Obj803ED060_f64 { Obj803ED060_f64_MEMBERS };
#define T_SysSaveLoad_State2_base_MEMBERS \
    u8 p0[0x530F4]; \
    u8 f530F4;
struct T_SysSaveLoad_State2_base { T_SysSaveLoad_State2_base_MEMBERS };
#define T_fn_800D2ECC_entry_MEMBERS \
    u8 p0[0x150]; \
    s32 f150; \
    u32 f154;
struct T_fn_800D2ECC_entry { T_fn_800D2ECC_entry_MEMBERS };
#define T_fn_800D3114_ent_MEMBERS \
    u8 p0[0x154]; \
    u32 f154; \
    s32 f158;
struct T_fn_800D3114_ent { T_fn_800D3114_ent_MEMBERS };
#define T_fn_800D3968_slot_MEMBERS \
    u8 p0[0x4]; \
    u8 f4[0x8C]; \
    void *f90;
struct T_fn_800D3968_slot { T_fn_800D3968_slot_MEMBERS };
extern const char lbl_803B9FB0[];
extern const char lbl_803B9FD4[];
extern const Str803BA000 lbl_803BA000;
extern s32 SysSaveLoad_State1_pmf2[];
extern void *SysSaveLoad_vtbl[];

struct D3F94Pad { unsigned pad; };
struct D3F94Obj : D3F94Pad {
#ifdef TARGET_PC
    void *swv_vt_D3F94Obj; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void s0() { return SWV_VFN(swv_vt_D3F94Obj, 0x8, void (*)(void *))((void *)this); }
    void s1() { return SWV_VFN(swv_vt_D3F94Obj, 0xC, void (*)(void *))((void *)this); }
    void s2() { return SWV_VFN(swv_vt_D3F94Obj, 0x10, void (*)(void *))((void *)this); }
    void s3() { return SWV_VFN(swv_vt_D3F94Obj, 0x14, void (*)(void *))((void *)this); }
    void s4() { return SWV_VFN(swv_vt_D3F94Obj, 0x18, void (*)(void *))((void *)this); }
    void s5() { return SWV_VFN(swv_vt_D3F94Obj, 0x1C, void (*)(void *))((void *)this); }
    void s8(int a0) { return SWV_VFN(swv_vt_D3F94Obj, 0x20, void (*)(void *, int))((void *)this, a0); }
#else
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s8(int);
#endif
};

void *fn_800D88EC(void);

M2C_UNK GnkEnvPush();

M2C_UNK GnkEnvPop();

M2C_UNK IzMtx_Copy(u32, u32);

/* a VEC3 + w, cleared as words before the floats are set */
typedef union Vec4B111C {
    struct { f32 x, y, z, w; };
    u32 bits[4];
} Vec4B111C;

M2C_UNK IzHeap_Free(s32, s32, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

void *GnkTask_New(s32);

void fn_800D8C1C(void *arg0, const char *arg1, s32 arg2, s32 arg3, s32 arg4);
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
    u8 p8[0x8];
    f32 f10[3][4]; /* model matrix */
};
VMotion *SysDiamantePlayer_NewPlayer(s32,s32);
static inline void MotionCall03(VMotion *p, s32 a, s32 b) { p->v03(a,b); } 
static inline void MotionCall06(VMotion *p, s32 a) { p->v06(a); } 

typedef struct TaskFlags {
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
    u32 b31 : 1;
    u32 b30 : 1;
    u32 b29 : 1;
    u32 pad : 24;
    u32 b4 : 1;
    u32 b3 : 1;
    u32 b2 : 1;
    u32 b1 : 1;
    u32 b0 : 1;
#else
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 pad : 24;
    u32 b29 : 1;
    u32 b30 : 1;
    u32 b31 : 1;
#endif
} TaskFlags;

M2C_UNK IzMtx_Identity(void *);

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
void SysSE_Play(u32, s32, s32);
M2C_UNK SysRequestAdvSE(s32, s32, s32);

s32 SysDiamantePlayer_CreatePlayer(s32, s32);
M2C_UNK AbkPlayer_ChangeCurrentTexture(s32, s32, s32, s8);

typedef struct Obj803ED0F0 {
    u8 p0[0x4];
    volatile u32 f4;
    u8 p8[0x2C];
    Obj803ED438_Ptmf f34;
    u8 p40[0x4];
    f32 f44;
    u8 p48[0x4];
    s32 f4C;
    u8 p50[0x4];
    s32 f54;
    s32 f58;
    u8 p5C[0x14];
    union { s32 f70[1]; VMotion *f70_1[1]; };
    u8 p74[0x3DC];
    union { void *f450[1]; VMotion *f450_1[1]; };
    u8 p454[0xC];
    s32 f460;
    u8 p464[0x4];
    struct Obj803ECB10 *f468;
} Obj803ED0F0;

extern Obj803ED438_Ptmf SysSaveLoad_State3_pmf;
extern Obj803ED438_Ptmf SysSaveLoad_State3_pmf2;
extern Obj803ED438_Ptmf SysSaveLoad_State3_pmf3;
extern Obj803ED438_Ptmf SysSaveLoad_State3_pmf4;
extern Obj803ED438_Ptmf SysSaveLoad_State1_pmf3;

void SysSaveLoad_StateLoad(Obj803ED060 *); void SysSaveLoad_State1(Obj803ED0F0 *); void SysSaveLoad_State2(Obj803ED060 *); void SysSaveLoad_State3(Obj803ED060 *); void SysSaveLoad_State4(Obj803ED060 *); void SysSaveLoad_State5(Obj803ED060 *); void SysSaveLoad_State6(Obj803ED0F0 *); void SysSaveLoad_State7(Obj803ED060 *);
  
s32 SysSaveLoad_StateLoad_pmf[3]={0,-1,(s32)SysSaveLoad_StateLoad};
Obj803ED438_Ptmf SysSaveLoad_State1_pmf={0,-1,(s32)SysSaveLoad_State1};
Obj803ED438_Ptmf SysSaveLoad_State2_pmf={0,-1,(s32)SysSaveLoad_State2};
Obj803ED438_Ptmf SysSaveLoad_StateTable={0,-1,(s32)SysSaveLoad_State3};
static Obj803ED438_Ptmf menuStateD2174_4={0,-1,(s32)SysSaveLoad_State4};
static Obj803ED438_Ptmf menuStateD2174_5={0,-1,(s32)SysSaveLoad_State4};
static Obj803ED438_Ptmf menuStateD2174_6={0,-1,(s32)SysSaveLoad_State5};
static Obj803ED438_Ptmf menuStateD2174_7={0,-1,(s32)SysSaveLoad_State6};
static Obj803ED438_Ptmf menuStateD2174_8={0,-1,(s32)SysSaveLoad_State7};
static Obj803ED438_Ptmf menuStateD2174_9={0,-1,(s32)SysSaveLoad_State3};

extern Obj803ED438_Ptmf SysOption_State1_pmf;

void *GnkPadClient_ctor(void *,s32);

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

void SysTaskBase_Phase1Pre(void *arg0);

s32 fn_8000C308(void);

M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

void *SysTaskBase_ctor(void*,s32);

s32 GnkGetSequenceId(void);
s32 SysSaveLoadManager_GetCaution(void);

void SysSaveLoad_DeletePlayers(Obj803ED060 *);
void *SysSaveLoad_ctor(Obj803ED060 *arg0,void *arg1,s32 arg2) {

void SysSaveLoad_DeletePlayers(Obj803ED060 *);
void *GnkNew(s32);

extern s32 SysSaveLoad_StateLoad_pmf[3];
GnkPadClient *p;
SysTaskBase_ctor(arg0,(s32)arg1);
arg0->f10=SysSaveLoad_vtbl;
arg0->f60=arg2;
arg0->f4 = 0;
arg0->f50 = 0;
arg0->f54=0;
arg0->f58=0;
arg0->f5C=0;
arg0->f64=0;
arg0->f68=0;
arg0->f6C=0;
arg0->f70=0;
arg0->f74=0;
arg0->f78=0;
arg0->f7C=0;
arg0->f80=0;
arg0->f84=0;
arg0->f88=0;
arg0->f8C=0;
arg0->f90=0;
arg0->f94=0;
arg0->f98=0;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA4=0;
arg0->fA8=0;
arg0->fAC=0;
arg0->fB0=0;
arg0->fB4=0;
arg0->fB8=0;
arg0->fBC=0;
arg0->fC0=0;
arg0->fC4=0;
arg0->fC8=0;
arg0->fCC=0;
arg0->fD0=0;
arg0->fD4=0;
arg0->fD8=0;
arg0->fDC=0;
arg0->fE0=0;
arg0->fE4=0;
arg0->fE8=0;
arg0->fEC=0;
arg0->fF0=0;
arg0->fF4=0;
arg0->fF8=0;
arg0->fFC=0;
arg0->f100=0;
arg0->f104=0;
arg0->f108=0;
arg0->f10C=0;
arg0->f110=0;
arg0->f114=0;
arg0->f118=0;
arg0->f11C=0;
arg0->f120=0;
arg0->f124=0;
arg0->f128=0;
arg0->f12C=0;
arg0->f130=0;
arg0->f134=0;
arg0->f138=0;
arg0->f13C=0;
arg0->f140=0;
arg0->f144=0;
arg0->f148=0;
arg0->f14C=0;
arg0->f450=0;
arg0->f454=0;
arg0->f468 = 0;
arg0->f458=GnkGetSequenceId()==100;
arg0->f45C=0;
arg0->f464=0;
SysSaveLoad_DeletePlayers(arg0);
p=arg0->f50;
if(p) { SWV_VDELETE((GnkTaskV*)p); arg0->f50=0; }
p=(GnkPadClient *)(GnkNew(0x218));
if(p) p=(GnkPadClient *)(GnkPadClient_ctor(p,0));
arg0->f50=p;
p->f30=12.0f;
p->f34=6.0f;
{ void *timer = fn_800D88EC(); GnkPadClient *snd = arg0->f50; snd->f1B0 = timer; }
p=(GnkPadClient *)arg0->f64;
if(p) { ((GnkTaskV *)p)->m800074F8(); arg0->f64 = 0; }
p=(GnkPadClient *)(GnkTask_New(0x80));
if(p) p=(GnkPadClient *)(SysDiamantePlayer_ctor(p,arg0,arg0->f60,lbl_803BA000.s0,lbl_803BA000.sE,2));
arg0->f64 = (s32)p;
arg0->f468 = (Obj803ECB10 *)SysSaveLoadManager_GetCaution();
arg0->f40=1;
arg0->f34=*(Obj803ED438_Ptmf*)SysSaveLoad_StateLoad_pmf;
arg0->f4C=0;
arg0->f4|=0x80000000;
return arg0;
}

void *SysSaveLoad_dtor(SysSaveLoad *arg0, s32 arg1) {
    if (arg0 != NULL) {
        arg0->f10 = SysSaveLoad_vtbl;
        SysSaveLoad_DeletePlayers((Obj803ED060 *)arg0);
        if (arg0->f50 != NULL) {
            SWV_VDELETE(arg0->f50);
            arg0->f50 = (GnkTaskV *)NULL;
        }
        if (arg0 != NULL) {
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

typedef struct Obj800D1D80 {
    u8 pad0[0x70];
    s32 a[8];
    s32 b[6][8];
    u8 pad150[0x450 - 0x150];
    s32 c[2];
} Obj800D1D80;

void SysSaveLoad_Calc(Obj800D1D80 *arg0, f32 arg1) {
    M2C_UNK AbkPlayer_Calc(s32, f32);
    u32 i, j;
    Obj800D1D80 *p = arg0;

    for (i = 0; i < 8; i++) {
        if (p->a[i]) {
            AbkPlayer_Calc(p->a[i], arg1);
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j]) {
                AbkPlayer_Calc(p->b[i][j], arg1);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i]) {
            AbkPlayer_Calc(p->c[i], arg1);
        }
    }
}
M2C_UNK SysSaveLoad_Draw(void *arg0) {
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK GnkEnvPop();
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    M2C_UNK AbkPlayer_Draw(s32);
    M2C_UNK AbkPlayer_Update(s32);
    extern S80362BB0 *gHyCurrentEnv;
    S80362BB0_f120 *obj;
    u32 i, j;
    S80362BB0 *mgr;
    struct P800D1A60 {
        u8 pad[0x70];
        s32 a[8];
        s32 b[6][8];
        u8 pad2[0x300];
        s32 c[2];
    } *p = (P800D1A60 *)arg0;

    GnkEnvPush();
    GnkEnvSelect(2);
    mgr = gHyCurrentEnv;
    HyEnv_PushMatrix(mgr);
    HyEnv_PushAttr(mgr);
    HyEnv_CommitAttr(mgr);
    obj = mgr->f120;
    obj->f10 &= ~0x40;
    HyEnv_CommitAttr(mgr);
    obj = mgr->f120;
    obj->f42 = 50;
    for (i = 0; i < 8; i++) {
        if (p->a[i] != 0) {
            AbkPlayer_Draw(p->a[i]);
            AbkPlayer_Update(p->a[i]);
        }
    }
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            if (p->b[i][j] != 0) {
                AbkPlayer_Draw(p->b[i][j]);
                AbkPlayer_Update(p->b[i][j]);
            }
        }
    }
    for (i = 0; i < 2; i++) {
        if (p->c[i] != 0) {
            AbkPlayer_Draw(p->c[i]);
            AbkPlayer_Update(p->c[i]);
        }
    }
    HyEnv_PopAttr(mgr);
    HyEnv_PopMatrix(mgr);
#ifdef TARGET_PC
    return (M2C_UNK)(GnkEnvPop()); /* PC: the PPC returned its r3 */
#else
    GnkEnvPop();
#endif
}

void SysSaveLoad_StateLoad(Obj803ED060 *arg0) {
    extern Obj803ED438_Ptmf SysSaveLoad_State1_pmf;
    s32 temp_r5;
    Obj803ED060_f64 *temp_r6;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        temp_r6 = (Obj803ED060_f64 *)arg0->f64;
        if ((temp_r6->f4 & 0x20000000) && !(((s32)arg0->f468->f4) & 0x80000000)) {
            arg0->f68 = temp_r6->f64;
            arg0->f4C = temp_r5 + 1;
        }
        break;
    case 1:
        arg0->f34 = SysSaveLoad_State1_pmf;
        arg0->f4C = 0;
        break;
    }
}

void SysSaveLoad_State1(Obj803ED0F0 *arg0) {
    extern Obj803ED438_Ptmf SysSaveLoad_State2_pmf;
    s32 flags;
    s32 state = arg0->f4C;

    switch (state) {
    case 0:
        flags = arg0->f4;
        arg0->f4C = state + 1;
        arg0->f4 = flags & 0x7FFFFFFF & 0xEFFFFFFF | 0x20000000;
        return;
    case 1:
        if (arg0->f4 & 0x10000000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            arg0->f4 |= 0x80000000;
            arg0->f34 = SysSaveLoad_State2_pmf;
            arg0->f4C = 0;
        }
        return;
    }
}
void SysSaveLoad_State2(Obj803ED060 *arg0) {
    s32 SysSaveLoadManager_GetSaveData(void);
    void SysSaveLoad_ReadSlotInfo(Obj803ED060 *);
    void fn_800D33B8(Obj803ED060 *);
    void fn_800D3784(Obj803ED060 *);
    void fn_800D3434(Obj803ED060 *);
    void fn_800D35D8(Obj803ED060 *);
    void SysSE_Play(u32, s32, s32);
    extern Obj803ED438_Ptmf SysSaveLoad_StateTable;
    
    T_SysSaveLoad_State2_base *base;
    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        arg0->f460 = 0;
        base = (T_SysSaveLoad_State2_base *)SysSaveLoadManager_GetSaveData();
        arg0->f58 = (u32) base->f530F4 >> 3;
        arg0->f54 = base->f530F4 % 8;
        SysSaveLoad_ReadSlotInfo(arg0);
        fn_800D33B8(arg0);
        arg0->f44 = 31.0f;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 1:
        SysSE_Play(0x9C45, 0, 0);
        fn_800D3434(arg0);
        fn_800D35D8(arg0);
        fn_800D3784(arg0);
        arg0->f44 = 31.0f;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 2:
        arg0->f34 = SysSaveLoad_StateTable;
        arg0->f4C = 0;
        return;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SysSaveLoad_State3(Obj803ED060 *arg0) {
 void fn_800D3E4C(Obj803ED060 *);
 void fn_800D3E9C(Obj803ED060 *);
 void fn_800D3EE8(Obj803ED060 *);
 void fn_800D3F40(Obj803ED060 *);
 void fn_800D3F94(Obj803ED060 *);
 extern s32 SysSaveLoad_StateLoad_pmf[3];

 Obj803ECB10 *obj;
 u32 flags;
 s32 state,delta,v,nz;
 Obj803ED0F0 *self = (Obj803ED0F0 *)arg0;

 state=arg0->f4C;
 if(state==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
 if(state==0x64)goto state64;
 if(state==0x65)goto state65;
 if(state==0xC8)goto stateC8;
 if(state==0xC9)goto stateC9;
 if(state==0xCA)goto stateCA;
 return;
 state0:
  if(fn_8000C308()!=0){
   fn_800D3F94(arg0);
   arg0->f44=30.0f;
   arg0->f460=1;
   self->f34=menuStateD2174_4;
   arg0->f4C=0;
   return;
  }
  obj=(Obj803ECB10 *)(arg0->f50);
  flags=((u32)SWV_U64_LO(obj->f64));
  delta=0;
  if(flags&0x10000000)delta=-1;
  if(flags&0x20000000)delta+=1;
  if(delta!=0){
   if(arg0->f54+delta<0)goto out;
   if(arg0->f54+delta>7)goto out;
   SysRequestAdvSE(7,0,0);
   if(delta>0)fn_800D3E4C(arg0);else fn_800D3E9C(arg0);
   arg0->f44=8.0f;
   return;
  out:
   SysRequestAdvSE(9,0,0);
   if(delta>0){fn_800D3E4C(arg0);fn_800D3EE8(arg0);}
   else {fn_800D3E9C(arg0);fn_800D3F40(arg0);}
   arg0->f44=12.0f;
   return;
  }
  delta=0;
  if(flags&0x40000000)delta=-1;
  if(flags & 0x80000000ULL)delta+=1;
  if(delta!=0){
   SysRequestAdvSE(9,0,0);
   if(delta>0)fn_800D3EE8(arg0);else fn_800D3F40(arg0);
   arg0->f44=12.0f;
   return;
  }
  if(SWV_U64_LO(obj->f54)&0x01000000){
   nz=(arg0->f150[arg0->f58][arg0->f54].f0!=0);
   arg0->f45C=nz;
   if(arg0->f458!=0||nz!=0){
    SysRequestAdvSE(1,0,0);
    arg0->f4C=0x64;
    return;
   }
   SysRequestAdvSE(3,0,0);
   arg0->f44=12.0f;
   return;
  }
  if(SWV_U64_LO(obj->f54)&0x02000000){
   SysRequestAdvSE(2,0,0);
   fn_800D3F94(arg0);
   arg0->f44=30.0f;
   self->f34=menuStateD2174_5;
   arg0->f4C=0;
  }
  return;
 state64:
  if(arg0->f458!=0){
   obj=(arg0->f468);
   v=1;
   SysCaution_ReqCmdPrint(obj,arg0->f45C==0?2:v,-1);
  }else{
   SysCaution_ReqCmdPrint(arg0->f468,3,-1);
  }
  arg0->f4C=arg0->f4C+1;
  return;
 state65:
  v=SysCaution_GetResult(arg0->f468);
  if(v==1)goto result1; /* goto ladder: a switch compiles to a different compare sequence */
 if(v==3)goto result3;
 if(v==2)goto result2;
 goto defaultResult;
  result1:
   if(arg0->f458!=0) {
    self->f34=menuStateD2174_6;
    arg0->f4C=0;
    return;
   }
   self->f34=menuStateD2174_7;
   arg0->f4C=0;
   return;
  result3:
   self->f34=menuStateD2174_8;
   arg0->f4C=0;
   return;
  result2:
   arg0->f4C=0xC8;
   return;
defaultResult:
  if(fn_8000C308()!=0){
   arg0->f460=1;
   arg0->f4C=0xC8;
  }
  return;
 stateC8:
  SysCaution_ReqCmdClose((s32)arg0->f468);
  arg0->f4C=arg0->f4C+1;
  return;
 stateC9:
  if((arg0->f468->f4&0x80000000)==0)
   arg0->f4C=state+1;
  return;
 stateCA:
  self->f34=menuStateD2174_9;
  arg0->f4C=0;
  return;
}
#pragma global_optimizer reset

void SysSaveLoad_State5(Obj803ED060 *arg0) {
 s32 SysCaution_GetResult(void *); s32 fn_8000C308(void); s32 SysSaveLoadManager_IsBusy(void); s32 SysSaveLoadManager_GetResult(void);
 s32 GnkGetBufferHeap(); void SysCaution_ReqCmdPrint(void *,s32,s32); M2C_UNK SysCaution_ReqCmdClose(s32);
 void SysSaveLoadManager_BuildSystemFile(void); void SysSaveLoadManager_SavePlayFile(s32); void SysSaveLoadManager_McSave(s32);
 void SysSaveLoad_ReadSlotInfo(Obj803ED060 *); void fn_800D3D50(Obj803ED060 *,u32,s32); void fn_800D3AC0(Obj803ED060 *,u32,s32); void fn_800D3D7C(Obj803ED060 *,s32); void fn_800D3BC8(Obj803ED060 *,s32);
 M2C_UNK GnkSequenceLockHold(); M2C_UNK GnkSequenceUnlock(); M2C_UNK GnkHbmEnable(); M2C_UNK GnkHbmDisable(M2C_UNK);
 extern s32 lbl_8056FCE8;
 s32 state=arg0->f4C;
 switch(state) {
 case 0:
 if(arg0->f45C==0) SysCaution_ReqCmdPrint(arg0->f468,0,0x43);
 else SysCaution_ReqCmdPrint(arg0->f468,0,0x47);
 arg0->f4C++; break;
 case 1:
 switch(SysCaution_GetResult(arg0->f468)) {
 case 1: arg0->f4C=100; break;
 case 2: arg0->f4C=200; break;
 default:
 if(fn_8000C308()!=0) { arg0->f460=1; arg0->f4C=200; } break;
 } break;
 case 100:
 if(SysSaveLoadManager_IsBusy()==0) {
 SysCaution_ReqCmdClose(((s32)arg0->f468));GnkSequenceLockHold();lbl_8056FCE8=1;GnkHbmDisable(1);
 arg0->f4C++;
 } break;
 case 101:
 SysSaveLoadManager_BuildSystemFile();SysSaveLoadManager_SavePlayFile(arg0->f54+arg0->f58*8);
 SysSaveLoadManager_McSave(GnkGetBufferHeap()); arg0->f4C++;break;
 case 102:
 if(SysSaveLoadManager_IsBusy()==0) {
 arg0->f460=SysSaveLoadManager_GetResult();
 GnkSequenceUnlock();lbl_8056FCE8=0;GnkHbmEnable();
 if(arg0->f460==0) {
 SysSaveLoad_ReadSlotInfo(arg0);fn_800D3D50(arg0,arg0->f54,1);fn_800D3AC0(arg0,arg0->f54,1);
 fn_800D3D7C(arg0,1);fn_800D3BC8(arg0,1);arg0->f464++;
 }
 arg0->f4C++;
 } break;
 case 103:
 if(arg0->f460==0) {
 if(arg0->f45C==0) SysCaution_ReqCmdPrint(arg0->f468,0,0x45);
 else SysCaution_ReqCmdPrint(arg0->f468,0,0x49);
 } else {
 if(arg0->f45C==0) SysCaution_ReqCmdPrint(arg0->f468,0,0x46);
 else SysCaution_ReqCmdPrint(arg0->f468,0,0x4A);
 }
 arg0->f4C++;break;
 case 104:
 if(SysCaution_GetResult(arg0->f468)==1) arg0->f4C=200;
 break;
 case 200:
 SysCaution_ReqCmdClose(((s32)arg0->f468)); arg0->f4C++;break;
 case 201:
 if(!(arg0->f468->f4&0x80000000)) arg0->f4C=state+1;
 break;
 case 202:
 if(arg0->f460==0) {
 arg0->f34=SysSaveLoad_State3_pmf; arg0->f4C=0;
 } else {
 arg0->f34=SysSaveLoad_State3_pmf2; arg0->f4C=0;
 } break;
 }
}

void SysSaveLoadManager_PrintPlayFileInfo(s32 arg0);
void SysSaveLoad_State6(Obj803ED0F0 *arg0) {
    switch (arg0->f4C) {
    case 0:
        SysSaveLoadManager_PrintPlayFileInfo(arg0->f54 + arg0->f58 * 8);
        arg0->f4C++;
        break;
    case 1:
        SysCaution_ReqCmdClose(((s32)arg0->f468));
        arg0->f4C++;
        break;
    case 2:
        if (!(arg0->f468->f4 & 0x80000000)) {
            arg0->f4 |= 0x08000000;
            arg0->f34 = *(Obj803ED438_Ptmf *)SysSaveLoad_State1_pmf2;
            arg0->f4C = 0;
        }
        break;
    }
}

void SysSaveLoad_State7(Obj803ED060 *arg0) {
    s32 SysCaution_GetResult(void *);
    s32 fn_8000C308(void);
    s32 SysSaveLoadManager_IsBusy(void);
    s32 SysSaveLoadManager_GetResult(void);
    s32 GnkGetBufferHeap();
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    M2C_UNK SysCaution_ReqCmdClose(s32);
    void SysSaveLoadManager_ClearPlaySlot(s32);
    void SysSaveLoad_ReadSlotInfo(Obj803ED060 *);
    void fn_800D3D50(Obj803ED060 *, u32, s32);
    void fn_800D3AC0(Obj803ED060 *, u32, s32);
    void fn_800D3D7C(Obj803ED060 *, s32);
    void fn_800D3BC8(Obj803ED060 *, s32);
    void SysSaveLoadManager_McSave(s32);

    s32 temp_r5;
    s32 temp_r3;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        SysCaution_ReqCmdPrint(arg0->f468, 0, 0x18);
        arg0->f4C = arg0->f4C + 1;
        break;
    case 1:
        switch (SysCaution_GetResult(arg0->f468)) {
        case 1:
            arg0->f4C = 0x64;
            break;
        case 2:
            arg0->f4C = 0xC8;
            break;
        default:
            if (fn_8000C308() != 0) {
                arg0->f460 = 1;
                arg0->f4C = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (SysSaveLoadManager_IsBusy() == 0) {
            SysSaveLoadManager_ClearPlaySlot(arg0->f54 + arg0->f58 * 8);
            SysSaveLoadManager_McSave(GnkGetBufferHeap());
            SysCaution_ReqCmdClose(((s32)arg0->f468));
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x65:
        if (SysSaveLoadManager_IsBusy() == 0) {
            temp_r3 = SysSaveLoadManager_GetResult();
            arg0->f460 = temp_r3;
            if (temp_r3 == 0) {
                SysSaveLoad_ReadSlotInfo(arg0);
                fn_800D3D50(arg0, arg0->f54, 1);
                fn_800D3AC0(arg0, arg0->f54, 1);
                fn_800D3D7C(arg0, 1);
                fn_800D3BC8(arg0, 1);
            }
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x66:
        if (arg0->f460 == 0) {
            SysCaution_ReqCmdPrint(arg0->f468, 0, 0x1A);
        } else {
            SysCaution_ReqCmdPrint(arg0->f468, 0, 0x1B);
        }
        arg0->f4C = arg0->f4C + 1;
        break;
    case 0x67:
        if (SysCaution_GetResult(arg0->f468) == 1) {
            arg0->f4C = 0xC8;
        }
        break;
    case 0xC8:
        SysCaution_ReqCmdClose(((s32)arg0->f468));
        arg0->f4C = arg0->f4C + 1;
        break;
    case 0xC9:
        if (!(arg0->f468->f4 & 0x80000000)) {
            arg0->f4C = temp_r5 + 1;
        }
        break;
    case 0xCA:
        if (arg0->f460 == 0) {
            arg0->f34 = SysSaveLoad_State3_pmf3;
            arg0->f4C = 0;
        } else {
            arg0->f34 = SysSaveLoad_State3_pmf4;
            arg0->f4C = 0;
        }
        break;
    }
}

void SysSaveLoad_State4(Obj803ED060 *arg0) {
    M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);

    TaskFlags *flags;
    u32 i;
    s32 next;

    switch (arg0->f4C) {
    case 0:
        flags = (TaskFlags *)&arg0->f4;
        flags->b0 = 0;
        flags->b3 = 0;
        for (i = 0; i < 8; i++) {
            SysDiamantePlayer_DeletePlayer(arg0->f64, i + 1);
        }
        SysSaveLoad_DeletePlayers(arg0);
        next = arg0->f4C + 1;
        arg0->f44 = 30.0f;
        arg0->f4C = next;
        break;
    case 1:
        SysDiamantePlayer_DeletePlayer(arg0->f64, -1);
        arg0->f34 = SysSaveLoad_State1_pmf3;
        arg0->f4C = 0;
        break;
    }
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
typedef struct T_SysSaveLoad_DeletePlayers_p {
    u8 p0[0x4];
    u8 f4[0x6C];
    DelObj4*f70;
    u8 p74[0x1C];
    DelObj4*f90;
} T_SysSaveLoad_DeletePlayers_p;
void SysSaveLoad_DeletePlayers(Obj803ED060 *arg0) {
u8 *row;
T_SysSaveLoad_DeletePlayers_p *p; u32 k,i,j;
arg0->f54=0;
arg0->f58=0;
arg0->f5C=0;
p=(T_SysSaveLoad_DeletePlayers_p *)arg0;
for(i=0;i<8;i++,p = (T_SysSaveLoad_DeletePlayers_p *)(p->f4)) {
if(p->f70!=0) {
SWV_VDELETE(p->f70);
p->f70=0;
}
}
row=(u8*)arg0;
for(i=0;i<6;i++,row+=0x20) {
p=(T_SysSaveLoad_DeletePlayers_p *)row;
for(j=0;j<8;j++,p = (T_SysSaveLoad_DeletePlayers_p *)(p->f4)) {
if(p->f90!=0) {
SWV_VDELETE(p->f90);
p->f90=0;
}
}
}
for(k=0;k<2;k++,arg0=(Obj803ED060 *)&arg0->f4) {
if((arg0->f450)!=0) {
SWV_VDELETE(((DelObj4 *)arg0->f450));
arg0->f450=0;
}
}
}
#pragma pop

void SysSaveLoad_ReadSlotInfo(Obj803ED060 *arg0) {
    struct Src { u8 pad[4]; u8 active; s8 b; u8 c; u8 d; s32 e; };
    s32 SysSaveLoadManager_GetSaveData(void);
    s32 SysSaveLoadManager_GetPlaySlot(s32);
    struct Src *src;
    s32 i;
    s32 j;

    SysSaveLoadManager_GetSaveData();
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 8; j++) {
            src = (struct Src *) SysSaveLoadManager_GetPlaySlot(j + i * 8);
            if (src->active != 0) {
                arg0->f150[i][j].f0 = src->b;
                arg0->f150[i][j].f4 = src->e;
                arg0->f150[i][j].f8 = src->c;
                arg0->f150[i][j].fC = src->d;
            } else {
                arg0->f150[i][j].f0 = 0;
                arg0->f150[i][j].f4 = 0;
                arg0->f150[i][j].f8 = 0;
                arg0->f150[i][j].fC = 0;
            }
        }
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_propagation off
void fn_800D2ECC(Obj803ED060 *arg0, s32 arg1, u32 arg2) {
M2C_UNK AbkPlayer_ChangeCurrentModel(s32,s32,s32,s8);
u32 SysPlayTimeHours(u32);
u32 SysPlayTimeMinutes(u32);
u32 offset=arg2*4;
s32 *base=arg0->f90_a[arg1];
u32 number=arg2+arg1*8+1;
T_fn_800D2ECC_entry *entry;
u32 col,row;
u32 rowbase;
u32 a,b;
s32 state;
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,100,(s8)(number/10));
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,101,(s8)(number%10));
row=arg1*128; col=arg2*16;
rowbase=(u32)arg0+row;
entry=(T_fn_800D2ECC_entry *)(rowbase+col);
state=arg0->f150[arg1][arg2].f0;
switch(state) {
case 0:
AbkPlayer_ChangeCurrentModel(*(s32 *)((u8 *)base+offset),1,102,8);
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,102,2);
break;
case 8:
AbkPlayer_ChangeCurrentModel(*(s32 *)((u8 *)base+offset),1,102,(s8)(state-1));
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,102,1);
break;
default:
AbkPlayer_ChangeCurrentModel(*(s32 *)((u8 *)base+offset),1,102,(s8)(state-1));
}
if(entry->f150) {
rowbase=(u32)arg0+row;
entry=(T_fn_800D2ECC_entry *)(rowbase+col);
a=SysPlayTimeHours(entry->f154);
b=SysPlayTimeMinutes(entry->f154);
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,103,(s8)(a/10));
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,104,(s8)(a%10));
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,106,(s8)(b/10));
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,107,(s8)(b%10));
} else {
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,103,10);
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,104,10);
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,106,10);
AbkPlayer_ChangeCurrentTexture(*(s32 *)((u8 *)base+offset),1,107,10);
}
}

void fn_800D3114(Obj803ED060 *arg0, s32 arg1, s32 arg2, s32 arg3) {
M2C_UNK AbkPlayer_ChangeCurrentModel(s32,s32,s32,s8);
u32 SysPlayTimeHours(u32);
u32 SysPlayTimeMinutes(u32);
s32 *base =arg0->f450_a+arg1;
u32 number=arg3+arg2*8+1;
u32 col, row, rowbase, tab; T_fn_800D3114_ent *ent;
u32 a,b;
AbkPlayer_ChangeCurrentTexture(*base,1,200,(s8)(number/10));
AbkPlayer_ChangeCurrentTexture(*base,1,201,(s8)(number%10));
row=arg2*128; col=arg3*16;
tab=(u32)arg0->f150+row;
Obj803ED060_cell *cell = (Obj803ED060_cell *)(tab+col);
if(cell->f0) {
AbkPlayer_ChangeCurrentModel(*base,1,202,(s8)(cell->f0-1));
if(cell->f0==8) AbkPlayer_ChangeCurrentTexture(*base,1,202,1);
else AbkPlayer_ChangeCurrentTexture(*base,1,202,0);
rowbase=(u32)arg0+row;
ent=(T_fn_800D3114_ent *)(rowbase+col);
AbkPlayer_ChangeCurrentTexture(*base,1,208,(s8)ent->f158);
AbkPlayer_ChangeCurrentModel(*base,1,209,(s8)(cell->f0-1));
rowbase=(u32)arg0+row;
ent=(T_fn_800D3114_ent *)(rowbase+col);
a=SysPlayTimeHours(ent->f154);
b=SysPlayTimeMinutes(ent->f154);
AbkPlayer_ChangeCurrentTexture(*base,1,203,(s8)(a/10));
AbkPlayer_ChangeCurrentTexture(*base,1,204,(s8)(a%10));
AbkPlayer_ChangeCurrentTexture(*base,1,206,(s8)(b/10));
AbkPlayer_ChangeCurrentTexture(*base,1,207,(s8)(b%10));
} else {
AbkPlayer_ChangeCurrentModel(*base,1,202,0);
AbkPlayer_ChangeCurrentTexture(*base,1,202,2);
AbkPlayer_ChangeCurrentTexture(*base,1,208,0);
AbkPlayer_ChangeCurrentModel(*base,1,209,0);
AbkPlayer_ChangeCurrentTexture(*base,1,209,2);
AbkPlayer_ChangeCurrentTexture(*base,1,203,10);
AbkPlayer_ChangeCurrentTexture(*base,1,204,10);
AbkPlayer_ChangeCurrentTexture(*base,1,206,10);
AbkPlayer_ChangeCurrentTexture(*base,1,207,10);
}
}

#pragma opt_propagation reset

void fn_800D33B8(Obj803ED060 *arg0) {
    s32 temp;

    temp = SysDiamantePlayer_CreatePlayer(arg0->f64, 0);
    arg0->f6C = temp;
    AbkPlayer_ChangeCurrentTexture(temp, 0x13, 0, arg0->f58 + 1);
    AbkPlayer_ChangeCurrentTexture(arg0->f6C, 0xA, 0, 6);
    ((VMotion *)arg0->f6C)->v06(0xE);
}


void fn_800D3434(Obj803ED060 *arg0) {
    struct VMotion *SysDiamantePlayer_NewPlayer(s32,s32);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_Copy(u32, u32);
    M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
    void fn_800D2ECC(Obj803ED060 *,s32,u32);

    f32 matrix[12];
    Vec4B111C pos;
    u32 row, col;
    f32 zero,dy,dx,x,y;
    (void)0.0f; /* pool order: 0.0f is created before 2.0f and 11.0f */
    dx=2.0f; dy=11.0f; zero=0.0f;
    for(row=0;row<6;row++) {
        x=0.0f; y=x;
        IzMtx_Identity(matrix);
        for(col=0;col<8;col++) {
            VMotion *obj=SysDiamantePlayer_NewPlayer(arg0->f64,1);
            arg0->f90_m[row][col]=obj;
            IzMtx_Copy((unsigned long)obj->f10, (unsigned long)matrix);
            x-=dx; y-=dy;
            IzMtx_Identity(matrix);
            pos.bits[0]=0; pos.bits[1]=0; pos.bits[2]=0; pos.bits[3]=0;
            pos.x=x; pos.y=y; pos.z=zero;
            IzMtx_CopyTranslate(matrix,matrix,&pos);
            if(row==((u32)arg0->f58)) {
                MotionCall03(arg0->f90_m[row][col],-1,1);
                fn_800D2ECC(arg0,row,col);
                if(col!=((u32)arg0->f54)) fn_800D8C1C(arg0->f90_m[row][col],lbl_803B9FB0,1,-1,6);
            } else MotionCall06(arg0->f90_m[row][col],-1);
        }
    }
}

M2C_UNK IzMtx_CopyTranslate(void*,void*,void*);
void fn_800D35D8(Obj803ED060 *arg0) {
    
    f32 matrix[12];
    Vec4B111C position;
    f32 x=0.0f, y=x;
    s32 i;
    ((M2C_UNK (*)(void*))IzMtx_Identity)(matrix);
    for(i=0;i<8;i++) {
        s32 child=(s32)SysDiamantePlayer_NewPlayer(arg0->f64,2);
        arg0->f70_a[i]=child;
        AbkPlayer_SetCurrentMomlistId(child,12,1,6);
        IzMtx_Copy((unsigned long)arg0->f70_m[i]->f10,(unsigned long)matrix);
        x-=2.0f;
        y-=11.0f;
        ((M2C_UNK (*)(void*))IzMtx_Identity)(matrix);
        position.bits[0]=0;
        position.bits[1]=0;
        position.bits[2]=0;
        position.bits[3]=0;
        position.x=x; position.y=y; position.z=0.0f;
        IzMtx_CopyTranslate(matrix,matrix,&position);
    }
    arg0->f70_m[arg0->f54]->v03(13,1);
    AbkPlayer_SetCurrentMomlistId(arg0->f70_a[arg0->f54],12,1,0);
    ((VMotion *)arg0->f6C)->v03(14,1);
    AbkPlayer_SetCurrentMomlistId(arg0->f6C,14,1,arg0->f54);
}

void fn_800D3784(Obj803ED060 *arg0) {
    VMotion *temp_r3;

    temp_r3 = SysDiamantePlayer_NewPlayer(arg0->f64, 3);
    arg0->f450 = (s32)temp_r3;
    temp_r3->v06(-1);
    temp_r3 = SysDiamantePlayer_NewPlayer(arg0->f64, 3);
    arg0->f454 = (s32)temp_r3;
    temp_r3->v06(-1);
    arg0->f450_m[arg0->f5C]->v03(-1, 1);
    fn_800D3114(arg0, arg0->f5C, arg0->f58, arg0->f54);
}

M2C_UNK fn_800D3830(Obj803ED060 *arg0) {
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32,s32,s32,s32);

VMotion *p;
AbkPlayer_SetCurrentMomlistId(arg0->f70_a[arg0->f54],12,1,1);
fn_800D8C1C(arg0->f90_m[arg0->f58][arg0->f54],lbl_803B9FB0,1,-1,12);
p=arg0->f70_m[arg0->f54];
p->v03(13,1);
AbkPlayer_SetCurrentMomlistId(arg0->f70_a[arg0->f54],13,1,21);
AbkPlayer_SetCurrentMomlistId(arg0->f6C,14,1,arg0->f54+23);
p=arg0->f450_m[arg0->f5C];
p->v03(-1,1);
AbkPlayer_SetCurrentMomlistId(arg0->f450_a[arg0->f5C],-1,1,7);
fn_800D3114(arg0,arg0->f5C,arg0->f58,arg0->f54);
}
void fn_800D3968(Obj803ED060 *arg0) {

    s32 i;
    s32 cur;
    s32 prev;
    s32 next;

    AbkPlayer_SetCurrentMomlistId(arg0->f70_a[arg0->f54], 0xD, 1, 0x16);
    for (i = 0; i < 8; i++) {
        cur = arg0->f54;
        prev = cur - 1;
        if (prev < 0) {
            prev = 7;
        }
        next = cur + 1;
        if (cur > 7) {
            cur = 0;
        }
        if (i != prev && i != cur && i != next) {
            arg0->f70_m[i]->v06(0xD);
        }
    }
    fn_800D8C1C(arg0->f90_m[arg0->f58][arg0->f54], lbl_803B9FB0, 1, -1, 0x14);
    AbkPlayer_SetCurrentMomlistId(arg0->f70_a[arg0->f54], 0xC, 1, 7);
    fn_800D8C1C(arg0->f450_m[arg0->f5C], lbl_803B9FD4, 1, -1, 8);
    arg0->f5C = (arg0->f5C + 1) % 2;
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct T800D3AC0_e {
    u8 p0[0x90];
    VMotion *f90;
} T800D3AC0_e;
void fn_800D3AC0(Obj803ED060 *arg0, u32 arg1, s32 arg2) {

    void fn_800D2ECC(Obj803ED060 *, s32, u32);
    u32 offset=arg1*4;
    u8 *row;
    u8 *cur;

    cur=(u8*)arg0+(arg0->f58<<5);
    T800D3AC0_e *vT800D3AC0_e = (T800D3AC0_e *)(cur + offset);
    vT800D3AC0_e->f90->v03(-1, 1);
    fn_800D2ECC(arg0, arg0->f58, arg1);
    if ((s32) arg0->f54 == (s32) arg1) {
        row=(u8*)arg0+(arg0->f58<<5);
        T_fn_800D3968_slot *vT_fn_800D3968_slot = (T_fn_800D3968_slot *)(row + offset);
        fn_800D8C1C(vT_fn_800D3968_slot->f90, lbl_803B9FB0, 1, -1, arg2 ? 1 : 2);
    } else {
        row=(u8*)arg0+(arg0->f58<<5);
        T_fn_800D3968_slot *vT_fn_800D3968_slot2 = (T_fn_800D3968_slot *)(row + offset);
        fn_800D8C1C(vT_fn_800D3968_slot2->f90, lbl_803B9FB0, 1, -1, arg2 ? 7 : 8);
    }
}

void fn_800D3BC8(Obj803ED060 *arg0, s32 arg1) {

    arg0->f450_m[arg0->f5C]->v03(-1, 1);
    fn_800D3114(arg0, arg0->f5C, arg0->f58, arg0->f54);
    fn_800D8C1C(arg0->f450_m[arg0->f5C], lbl_803B9FD4, 1, -1, arg1 ? 1 : 2);
}

M2C_UNK fn_800D3C6C(Obj803ED060 *arg0,s32 arg1) {
void fn_800D3AC0(Obj803ED060 *,u32,s32);
u32 i;
AbkPlayer_SetCurrentMomlistId(arg0->f6C,0x13,0,1);
AbkPlayer_ChangeCurrentTexture(arg0->f6C,0x13,0,(s8)(arg0->f58+1));
AbkPlayer_SetCurrentMomlistId(arg0->f6C,10,1,arg1 ? 18 : 19);
for(i=0;i<8;i++) fn_800D3AC0(arg0,i,arg1);
AbkPlayer_SetCurrentMomlistId(arg0->f70_a[arg0->f54],13,1,arg1 ? 1 : 2);
fn_800D3BC8(arg0,arg1);
}

void fn_800D3D50(Obj803ED060 *arg0, u32 arg1, s32 arg2) {
    arg0->f90_m[arg0->f58][arg1]->v06(-1);
}

void fn_800D3D7C(Obj803ED060 *arg0, s32 arg1) {
    arg0->f450_m[arg0->f5C]->v06(-1);
    arg0->f5C = (arg0->f5C + 1) % 2;
}

void fn_800D3DE4(Obj803ED060 *arg0, s32 arg1) {
    void fn_800D3D50(Obj803ED060 *, u32, s32);
    void fn_800D3D7C(Obj803ED060 *, s32);
    u32 var_r31;

    var_r31 = 0U;
    do {
        fn_800D3D50(arg0, var_r31, arg1);
        var_r31 += 1;
    } while (var_r31 < 8U);
    fn_800D3D7C(arg0, arg1);
}

void fn_800D3E4C(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3830(Obj803ED060 *);
    void fn_800D3968(Obj803ED060 *arg0);
    s32 temp_r0;

    fn_800D3968(arg0);
    temp_r0 = arg0->f54 + 1;
    arg0->f54 = temp_r0;
    if (temp_r0 >= 8) {
        arg0->f54 = 0;
    }
    fn_800D3830(arg0);
}

void fn_800D3E9C(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3830(Obj803ED060 *);
    void fn_800D3968(Obj803ED060 *arg0);
    s32 temp_r0;

    fn_800D3968(arg0);
    temp_r0 = arg0->f54 - 1;
    arg0->f54 = temp_r0;
    if (temp_r0 < 0) {
        arg0->f54 = 7;
    }
    fn_800D3830(arg0);
}

void fn_800D3EE8(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3C6C(Obj803ED060 *, s32);
    void fn_800D3DE4(Obj803ED060 *, s32);
    s32 temp_r0;

    fn_800D3DE4(arg0, 1);
    temp_r0 = arg0->f58 + 1;
    arg0->f58 = temp_r0;
    if (temp_r0 >= 6) {
        arg0->f58 = 0;
    }
    fn_800D3C6C(arg0, 1);
}

void fn_800D3F40(Obj803ED060 *arg0) {
    M2C_UNK fn_800D3C6C(Obj803ED060 *, s32);
    void fn_800D3DE4(Obj803ED060 *, s32);
    s32 temp_r0;

    fn_800D3DE4(arg0, 0);
    temp_r0 = arg0->f58 - 1;
    arg0->f58 = temp_r0;
    if (temp_r0 < 0) {
        arg0->f58 = 5;
    }
    fn_800D3C6C(arg0, 0);
}

void fn_800D3F94(Obj803ED060 *arg0) {

u32 j;
u32 i;
D3F94Obj *child;
AbkPlayer_SetCurrentMomlistId(arg0->f6C,10,1,5);
i=0;
do {
if(i==((u32)arg0->f54))
fn_800D8C1C(arg0->f90_m[arg0->f58][i],lbl_803B9FB0,1,-1,5);
else
fn_800D8C1C(arg0->f90_m[arg0->f58][i],lbl_803B9FB0,1,-1,11);
i++;
}while(i<8);
j=0;
do {
if(j==((u32)arg0->f54)) {
AbkPlayer_SetCurrentMomlistId(arg0->f70_a[(u32)arg0->f54],12,1,5);
AbkPlayer_SetCurrentMomlistId(arg0->f70_a[(u32)arg0->f54],13,1,5);
} else {
AbkPlayer_SetCurrentMomlistId(arg0->f70_a[j],12,1,11);
AbkPlayer_SetCurrentMomlistId(arg0->f70_a[j],13,1,11);
}
j++;
}while(j<8);
AbkPlayer_SetCurrentMomlistId(arg0->f6C,14,1,10);
AbkPlayer_SetCurrentMomlistId(arg0->f6C,10,0,5);
AbkPlayer_SetCurrentMomlistId(arg0->f6C,19,0,5);
fn_800D8C1C(arg0->f450_m[arg0->f5C],lbl_803B9FD4,1,-1,5);
arg0->f5C=(arg0->f5C+1)%2;
child=(D3F94Obj *)(arg0->f450_m[arg0->f5C]);
child->s8(-1);
}
void SysSaveLoad_Phase3Pre(void *arg0) {
    M2C_UNK SysSaveLoad_Draw(void *arg0);
    SysSaveLoad_Draw(arg0);
}

void SysSaveLoad_Phase2Pre(Obj800D1D80 *arg0, void *arg1) {
    void SysSaveLoad_Calc(Obj800D1D80 *, f32);
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 value;
    u32 count;
    count = gGnkSequenceParam.f0;
    value = (f32)count * gGnkSequenceParam.f44;
    SysTaskBase_DecWait(arg0, arg1, value);
    SysTaskBase_RunState(arg0);
    count = gGnkSequenceParam.f0;
    value = (f32)count * gGnkSequenceParam.f44;
    SysSaveLoad_Calc(arg0, value);
}

s32 SysSaveLoadManager_IsBusy(void);

s32 SysSaveLoadManager_GetResult(void);

void SysSaveLoadManager_McSave(s32 arg0);

s32 SysSaveLoadManager_GetSaveData(void);

s32 SysSaveLoadManager_GetPlaySlot(s32 arg0);

void SysSaveLoadManager_BuildSystemFile(void);

void SysSaveLoadManager_SavePlayFile(s32 arg0);

void SysSaveLoadManager_ClearPlaySlot(s32 arg0);

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

u32 SysPlayTimeHours(u32 arg0);

u32 SysPlayTimeMinutes(u32 arg0);

M2C_UNK GnkHbmDisable(s32);

s32 GnkHbmEnable();

/* .data 803ED0D8-803ED158 */
void IzTask_Kill();
void SysTaskBase_Phase4Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Post();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
Obj803ED438_Ptmf SysSaveLoad_State3_pmf = { 0, -1, (s32)SysSaveLoad_State3 };
Obj803ED438_Ptmf SysSaveLoad_State3_pmf2 = { 0, -1, (s32)SysSaveLoad_State3 };
s32 SysSaveLoad_State1_pmf2[3] = {
    0, 0xFFFFFFFF, (s32)&SysSaveLoad_State1
};
Obj803ED438_Ptmf SysSaveLoad_State3_pmf3 = { 0, -1, (s32)SysSaveLoad_State3 };
Obj803ED438_Ptmf SysSaveLoad_State3_pmf4 = { 0, -1, (s32)SysSaveLoad_State3 };
Obj803ED438_Ptmf SysSaveLoad_State1_pmf3 = { 0, -1, (s32)SysSaveLoad_State1 };
void *SysSaveLoad_vtbl[14] = {
    0, 0, &SysSaveLoad_dtor, &SysTaskBase_Phase1Pre,
    &IzTask_Phase1Post, &SysSaveLoad_Phase2Pre, &IzTask_Phase2Post, &SysSaveLoad_Phase3Pre,
    &IzTask_Phase3Post, &SysTaskBase_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803B9FB0-803BA020 */
#ifdef TARGET_PC
/* PC: big-endian s32 momlist ids (read by fn_800D8C1C until -1) kept as bytes; little-endian byte order here */
extern const char lbl_803B9FB0[36] = { 0x64, 0x00, 0x00, 0x00, 0x65, 0x00, 0x00, 0x00, 0x66, 0x00, 0x00, 0x00, 0x67, 0x00, 0x00, 0x00, 0x68, 0x00, 0x00, 0x00, 0x69, 0x00, 0x00, 0x00, 0x6A, 0x00, 0x00, 0x00, 0x6B, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF };
#else
extern const char lbl_803B9FB0[36] = { 0x00, 0x00, 0x00, 0x64, 0x00, 0x00, 0x00, 0x65, 0x00, 0x00, 0x00, 0x66, 0x00, 0x00, 0x00, 0x67, 0x00, 0x00, 0x00, 0x68, 0x00, 0x00, 0x00, 0x69, 0x00, 0x00, 0x00, 0x6A, 0x00, 0x00, 0x00, 0x6B, 0xFF, 0xFF, 0xFF, 0xFF };
#endif
#ifdef TARGET_PC
/* PC: big-endian s32 momlist ids (read by fn_800D8C1C until -1) kept as bytes; little-endian byte order here */
extern const char lbl_803B9FD4[44] = { 0xC8, 0x00, 0x00, 0x00, 0xC9, 0x00, 0x00, 0x00, 0xCA, 0x00, 0x00, 0x00, 0xCB, 0x00, 0x00, 0x00, 0xCC, 0x00, 0x00, 0x00, 0xCD, 0x00, 0x00, 0x00, 0xCE, 0x00, 0x00, 0x00, 0xCF, 0x00, 0x00, 0x00, 0xD0, 0x00, 0x00, 0x00, 0xD1, 0x00, 0x00, 0x00, 0xFF, 0xFF, 0xFF, 0xFF };
#else
extern const char lbl_803B9FD4[44] = { 0x00, 0x00, 0x00, 0xC8, 0x00, 0x00, 0x00, 0xC9, 0x00, 0x00, 0x00, 0xCA, 0x00, 0x00, 0x00, 0xCB, 0x00, 0x00, 0x00, 0xCC, 0x00, 0x00, 0x00, 0xCD, 0x00, 0x00, 0x00, 0xCE, 0x00, 0x00, 0x00, 0xCF, 0x00, 0x00, 0x00, 0xD0, 0x00, 0x00, 0x00, 0xD1, 0xFF, 0xFF, 0xFF, 0xFF };
#endif
extern const Str803BA000 lbl_803BA000 = {
    "def+IF/ECATCH",
    "saveload.dia"
};

} /* extern "C" */
