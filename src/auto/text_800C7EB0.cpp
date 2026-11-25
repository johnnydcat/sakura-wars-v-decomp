/* Functions from 0x800C7EB0 to 0x800CA060, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
struct Pool_lbl_803B9B58 {
    char s0[0xF];
    char sF[0xC];
    char s1B[0x12];
    char s2D[0x15];
    char s42[0x1D];
    char s5F[0x20];
    char s7F[0x1A];
    char s99[0x1B];
    char sB4[0x26];
    char sDA[0x2D];
    char s107[0x13];
    char s11A[0x11];
    char s12B[0xD];
};
#include "cls/SysTaskBase.h"
#include "cls/AbsManager.h"
#include "cls/SysMenuItem.h"
#include "cls/IzFile.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"
#include "cls/SysMenuItemView.h"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* Obj803ECB3C: vtable SysCaution_StateCmdPrint_pmf (auto/text_800C7EB0.c) */
typedef struct Obj803ECB3C Obj803ECB3C;
/* SysCaution: vtable SysCaution_vtbl (auto/text_800C7EB0.c); ctor/dtor SysCaution_dtor */
#define Obj803ECB58_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x54]; \
    GnkTaskV *f68; \
    u8 p6C[0x14]; \
    GnkTaskV *f80; \
    s32 f84; \
    u8 p88[0x8]; \
    struct DelObjC *f90; \
    u8 p94[0xC]; \
    s32 fA0; \
    void *fA4; \
    GnkTaskV *fA8; \
    GnkTaskV *fAC;
typedef struct SysCaution { Obj803ECB58_MEMBERS } SysCaution;
#include "cls/GnuTextBuf.h"
#include "cls/IzPadClient.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803ECB48_f80 Obj803ECB48_f80;
typedef struct T_SysTaskBase_Phase1Pre_arg0 T_SysTaskBase_Phase1Pre_arg0;
#define Obj803ECB48_f80_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0xC]; \
    u32 f64;
struct Obj803ECB48_f80 { Obj803ECB48_f80_MEMBERS };
#define T_SysTaskBase_Phase1Pre_arg0_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_SysTaskBase_Phase1Pre_arg0 { T_SysTaskBase_Phase1Pre_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern const struct Pool_lbl_803B9B58 lbl_803B9B58;

void SysCaution_StateLoad(Obj803ECB10 *arg0);

void SysCaution_State2(Obj803ECB3C *arg0);
void SysTaskBase_Phase1Pre(T_SysTaskBase_Phase1Pre_arg0 *arg0);
#ifdef TARGET_PC
void SysCaution_Phase3Pre(Obj803ECB10 *arg0);
#else
void SysCaution_Phase3Pre(void);
#endif
void SysCaution_Phase2Pre(struct Obj803ECB3C *arg0);
extern void *SysCaution_StateLoad_pmf[];
extern void *SysCaution_StateCmdPrint_pmf[];
extern void *SysCaution_State2_pmf[];
extern void *SysCaution_vtbl[];
extern void IzTask_Kill();
extern void SysTaskBase_Phase4Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SysCaution_StateLoad_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysCaution_StateLoad };

M2C_UNK GnkTagPrintf(s32,void*,...);
void SysCaution_CommitText(Obj803ECB3C *);void SysCaution_GetBg(Obj803ECB3C *,s32*,s32*);void SysCaution_CloseWindow(Obj803ECB3C *);void fn_800C95B0(Obj803ECB3C *);void SysCaution_OpenWindow(Obj803ECB3C *);void SysCaution_SetCaret(Obj803ECB3C *);void SysCaution_CancelCaret(Obj803ECB3C *);void SysCaution_DecideCaret(Obj803ECB3C *);void SysCaution_MoveCaret(Obj803ECB3C *);
s32 SysMenuItem_MoveCursor(void*,s32);

void *fn_800D88EC(void);
struct VAt10 { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_VAt10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v01(s32 a0) { return SWV_VFN(swv_vt_VAt10, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v01(s32);
#endif
     };

struct VAtC { u8 pad[0xC]; 
#ifdef TARGET_PC
    void *swv_vt_VAtC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v01(s32 a0) { return SWV_VFN(swv_vt_VAtC, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v01(s32);
#endif
     };

M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnkEnvPop();

M2C_UNK IzHeap_Free(s32, s32, s32);


struct VSlot10Arg {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VSlot10Arg; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00(s32 a0) { return SWV_VFN(swv_vt_VSlot10Arg, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v00(s32);
#endif
};

SysMenuItemView *SysMenuItem_GetChild(SysMenuItemView *, s32);

extern T_lbl_8043B210 gGnkSequenceParam;

struct StateObj34 {
    u8 pad[0x34];
#ifdef TARGET_PC
    swv_ptmf state;
#else
    void (StateObj34::*state)();
#endif
    void StateA();
    void StateB();
    void StateC();
    void StateD();
    s32 unk40;
    f32 unk44;
    s32 unk48;
    s32 unk4C;
};

M2C_UNK GnkDelete(void *);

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

void GnuTextBuf_Restart(void *, s32);

M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
void SysSE_Play(u32, s32, s32);
M2C_UNK SysRequestAdvSE(s32, s32, s32);

s32 SysDiamantePlayer_CreatePlayer(s32, s32);
M2C_UNK AbkPlayer_ChangeCurrentTexture(s32, s32, s32, s8);

typedef struct Vec12 {
    f32 x;
    f32 y;
    f32 z;
} Vec12;

typedef struct Obj803ECB3C {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x2C];
    union { Obj803ED438_Ptmf f34; Vec12 f34_1; };
    u8 p40[0x4];
    f32 f44;
    u8 p48[0x4];
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    struct SysMenuItem *f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
    struct Obj803ECB48_f80 *f80;
    u8 p84[0x8];
    VEntry *f8C;
    u8 p90[0x10];
    s32 fA0;
    void *fA4;
    GnkTaskV *fA8;
    GnkTaskV *fAC;
    s32 fB0;
    s32 fB4;
    s32 fB8;
    s32 fBC[3];
} Obj803ECB3C;

extern Obj803ED438_Ptmf SysOption_State1_pmf;

extern Pmf lbl_803C9750;
void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);
void *IzFile_ctor(void *,const char *,s32,s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *,s32,s32,s32);
s32 IzFile_GetSize(void *);
s32 IzHeap_Alloc(s32,s32,s32);

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);

static inline void SetStateDA7B8(StateObj34 *obj, const Obj803ED438_Ptmf *state) {
#ifdef TARGET_PC
 typedef swv_ptmf State;
#else
 typedef void (StateObj34::*State)();
#endif
 obj->state=*(const State*)state;
 obj->unk4C=0;
}

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

s32 GnuGtpa_GetParamInt(void *arg0, u32 arg1, s32 arg2, s32 arg3);

M2C_UNK HyEnv_GetMatrix(void *);

M2C_UNK GnuTextBuf_ctor(void *arg0, s32 arg1, s32 arg2);

f32 GnuTextBuf_GetTextHeight(void *arg0);

M2C_UNK GnuTextBuf_Draw(void *arg0);

void GnuTextBuf_SetLineAlign(void *arg0, s32 arg1);

s32 GnuTextGtpaInitParam(s32 a0,s32 a1,s32 index);

M2C_UNK GnuTextGtpaPrint(s32 arg0, s32 arg1, s32 arg2);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern const char lbl_803B9A80[];

M2C_UNK AbkPlayer_SendMessage(s32, s32, s32, s32, s32);

void AbsManager_TrunkStopCreation(AbsManager *arg0, s32 arg1) {
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r3_2 = (VEntry *)temp_r3->f1C;
            if (temp_r3_2 != 0) {
                temp_r3_2->v01(arg1);
            }
        }
        var_r30 += 1;
    }
}
void AbsManager_TrunkResumeCreation(AbsManager *arg0, s32 arg1) {
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r3_2 = (VEntry *)temp_r3->f1C;
            if (temp_r3_2 != 0) {
                temp_r3_2->v02(arg1);
            }
        }
        var_r30 += 1;
    }
}
void AbsManager_TrunkStartBranch(AbsManager *arg0, s32 arg1, s32 arg2) {
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r3_2 = (VEntry *)temp_r3->f1C;
            if (temp_r3_2 != 0) {
                temp_r3_2->v03(arg1, arg2);
            }
        }
        var_r30 += 1;
    }
}
void AbsManager_TrunkFinishBranch(AbsManager *arg0, s32 arg1) {
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    VEntry *temp_r3_2;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r3_2 = (VEntry *)temp_r3->f1C;
            if (temp_r3_2 != 0) {
                temp_r3_2->v06(arg1);
            }
        }
        var_r30 += 1;
    }
}

void AbsManager_TrunkSleepBranch(AbsManager *arg0, s32 arg1) {
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r3_2 = (VSwitch *)temp_r3->f1C;
            if (temp_r3_2 != 0) {
                temp_r3_2->v04(arg1);
            }
        }
        var_r30 += 1;
    }
}

void AbsManager_TrunkAwakeBranch(AbsManager *arg0, s32 arg1) {
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    VSwitch *temp_r3_2;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r3_2 = (VSwitch *)temp_r3->f1C;
            if (temp_r3_2 != 0) {
                temp_r3_2->v05(arg1);
            }
        }
        var_r30 += 1;
    }
}

void AbsManager_TrunkSetCurrentMomlistId(AbsManager *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r0 = (s32)temp_r3->f1C;
            if (temp_r0 != 0) {
                AbkPlayer_SetCurrentMomlistId(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r30 += 1;
    }
}

void AbsManager_TrunkSetMomentumControlId(AbsManager *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK AbkPlayer_SendMessage(s32, s32, s32, s32, s32);
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r0 = (s32)temp_r3->f1C;
            if (temp_r0 != 0) {
                AbkPlayer_SendMessage(temp_r0, arg1, arg2, arg3, arg4);
            }
        }
        var_r30 += 1;
    }
}

void AbsManager_TrunkChangeCurrentModel(AbsManager *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK AbkPlayer_ChangeCurrentModel(s32, s32, s32, s8);
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r0 = (s32)temp_r3->f1C;
            if (temp_r0 != 0) {
                AbkPlayer_ChangeCurrentModel(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r30 += 1;
    }
}

void AbsManager_TrunkChangeCurrentTexture(AbsManager *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK AbkPlayer_ChangeCurrentTexture(s32, s32, s32, s8);
    u32 var_r30;
    u32 temp_r29;
    Obj803ECB00_item *temp_r3;
    s32 temp_r0;

    var_r30 = 0U;
    temp_r29 = arg0->f78;
    while (var_r30 < temp_r29) {
        temp_r3 = arg0->f74_e[var_r30];
        if (temp_r3 != 0) {
            temp_r0 = (s32)temp_r3->f1C;
            if (temp_r0 != 0) {
                AbkPlayer_ChangeCurrentTexture(temp_r0, arg1, arg2, arg3);
            }
        }
        var_r30 += 1;
    }
}

void *SysCaution_ctor(Obj803ECB10 *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4) {
void *SysTaskBase_ctor(void *,s32);
s32 GnkGetBufferHeap(void);

SysTaskBase_ctor(arg0,arg1);
arg0->f10=SysCaution_vtbl;
arg0->f0=0x43535953;
arg0->f4 = 0;
arg0->fB0=0;
arg0->fB4=-1;
arg0->fB8=-1;
arg0->f50=-1;
arg0->f54 = -1;
arg0->f5C=4;
arg0->f58=0;
arg0->f64=-1;
arg0->f68=0;
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74 = (u8 *)(-1);
arg0->f78 = 0;
arg0->f80 = 0;
arg4 = arg4 ? arg4 : GnkGetBufferHeap();
arg0->f84=arg4;
arg0->f90 = 0;
arg0->f94=0;
arg0->f98=arg2;
arg0->f9C=arg3;
arg0->fA0=0;
arg0->fA4 = 0;
arg0->fA8 = 0;
arg0->fAC = 0;
arg0->f88 = 0;
arg0->f8C=0;
arg0->f7C=0;
arg0->fBC=1;
arg0->fC0=1;
arg0->fC4=1;
arg0->f40=1;
*(Pmf *)&arg0->f34 = *(Pmf *)SysCaution_StateLoad_pmf;
arg0->f4C=0;
arg0->f4|=0x80000000;
return arg0;
}

void *SysCaution_dtor(SysCaution *arg0,s32 arg1) {
 
 if(arg0) {
 arg0->f10=SysCaution_vtbl;
 if(arg0->f90) {SWV_VDELETE(arg0->f90); arg0->f90=0;}
 if(arg0->fAC) {SWV_VDELETE(arg0->fAC); arg0->fAC=0;}
 if(arg0->fA8) {SWV_VDELETE(arg0->fA8); arg0->fA8=0;}
 if(arg0->f84 && arg0->fA0) {
 IzHeap_Free(arg0->f84,arg0->fA0,0);
 arg0->fA0=0;
 }
 arg0->f84=0;
 if(arg0->fA4) {GnkDelete(arg0->fA4);arg0->fA4=0;}
 if(arg0->f80) {SWV_VDELETE(arg0->f80); arg0->f80=0;}
 if(arg0->f68) {SWV_VDELETE(arg0->f68); arg0->f68=0;}
 if(arg0) GnkTask_dtor(arg0,0);
 if(arg1>0) GnkTask_Delete(arg0);
 }
 return arg0;
}

void SysCaution_StateLoad(Obj803ECB10 *arg0) {
 GnkTaskV *o;
 GnkPadClient *m;
 IzFile *ld;
 s32 v;
 u32 w;
 switch(arg0->f4C) {
 case 0:
  m=arg0->f80;
  if(m) {
   if(m) ((VAt10 *)m)->v01(1);
   arg0->f80=0;
  }
  m=(GnkPadClient *)GnkNew(0x218);
  if(m) m=(GnkPadClient *)GnkPadClient_ctor(m,0);
  arg0->f80=m;
  m->f30=26.0f;
  m->f34=12.0f;
  arg0->f80->f1B0=fn_800D88EC();
  if(arg0->f9C==0) { arg0->f4C=0xc8; return; }
  arg0->f4C=0x64;
  return;
 case 0x64:
  o=(GnkTaskV *)arg0->f90;
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   arg0->f90=0;
  }
  o=(GnkTaskV *)GnkNew(0x10);
  if(o) o=(GnkTaskV *)IzFile_ctor(o,(const char *)arg0->f98,arg0->f9C,0);
  arg0->f90=o;
  if(IzFile_IsError(o)!=0) { arg0->f4C=0x64; return; }
  IzFile_Open(arg0->f90);
  arg0->f4C++;
  return;
 case 0x65:
  if(IzFile_IsError(arg0->f90)!=0) { arg0->f4C=0x64; return; }
  ld=(IzFile *)arg0->f90;
  v=(ld->f0!=0)?(ld->f0->f4&0x80000000U):0;
  if(v!=0) return;
  v=IzFile_GetSize(arg0->f90);
  arg0->f94=v;
  if(v==0) { arg0->f4C=0x64; return; }
  arg0->f4C++;
  return;
 case 0x66:
  if((arg0->f84)!=0 && (arg0->fA0)!=0) {
   IzHeap_Free(arg0->f84,arg0->fA0,0);
   arg0->fA0 = 0;
  }
  v=IzHeap_Alloc(arg0->f84,arg0->f94,0);
  arg0->fA0=v;
  if(v!=0) {
   IzFile_Read(arg0->f90,v,0,0);
   arg0->f4C++;
   return;
  }
  break;
 case 0x67:
  if(IzFile_IsError(arg0->f90)!=0) { arg0->f4C=0x64; return; }
  o=(GnkTaskV *)arg0->f90;
  ld=(IzFile *)arg0->f90;
  v=(ld->f0!=0)?(ld->f0->f4&0x80000000U):0;
  if(v!=0) return;
  if(o) {
   if(o) ((VAtC *)o)->v01(1);
   arg0->f90=0;
  }
  if(arg0->fA4!=0) {
   GnkDelete(arg0->fA4);
   arg0->fA4=0;
  }
  o=(GnkTaskV *)GnkNew(8);
  if(o) o=(GnkTaskV *)GnuGtpa_Init(o,((void*)arg0->fA0));
  arg0->fA4=o;
  arg0->f4C=0xc8;
  return;
 case 0xc8:
  o=(GnkTaskV *)arg0->f88;
  if(o) {
   o->m800074F8();
   arg0->f88=0;
  }
  o=(GnkTaskV *)GnkTask_New(0x80);
  if(o) o=(GnkTaskV *)SysDiamantePlayer_ctor(o,arg0,arg0->f84,lbl_803B9B58.s0,lbl_803B9B58.sF,3);
  arg0->f88=o;
  fn_8000B440(o,0xfc17);
  arg0->f4C++;
  return;
 case 0xc9:
  o=(GnkTaskV *)arg0->f88;
  if((o->f4&0x20000000U)!=0) {
   VEntry *n =(VEntry *)(SysDiamantePlayer_CreatePlayer(((s32)arg0->f88),0));
   arg0->f8C = (s32)(void *)n;
   n->v06(-1);
   w=arg0->f4;
   w|=0x20000000;
   arg0->f4=w;
   *(Pmf *)&(arg0->f34) = lbl_803C9750;
   arg0->f4C=0;
  }
  break;
 }
}

void SysCaution_StateCmdPrint(Obj803ECB3C *arg0) {

extern u8 lbl_80570B6C;
s32 a,b,count,direction,old,id;SysMenuItemView *node;u32 flags;
switch(arg0->f4C){
case 0:if(((s32)arg0->fA8)){SysCaution_CommitText(arg0);arg0->f44=10.0f;}arg0->f4C++;break;
case 1:
if(arg0->f50==0 && arg0->f54==-1){SetStateDA7B8((StateObj34 *)arg0,(Obj803ED438_Ptmf *)&lbl_803C9750);break;}
arg0->f4C++;break;
case 2:
if(arg0->f58){
SysCaution_GetBg(arg0,&a,0);{s32 av=*(volatile s32*)&a;if(arg0->f5C!=av){SysCaution_CloseWindow(arg0);arg0->f44=15.0f;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
else{SysCaution_GetBg(arg0,0,&b);{s32 bv=*(volatile s32*)&b;if(arg0->f60!=bv){fn_800C95B0(arg0);arg0->f44=15.0f;}}}}}
arg0->f4C++;break;
case 3:if(!arg0->f58){SysCaution_OpenWindow(arg0);arg0->f44=15.0f;}arg0->f4C++;break;
case 4:SysCaution_SetCaret(arg0);arg0->f44=15.0f;arg0->f4C++;break;
case 5:
node=(SysMenuItemView *)arg0->f68;count=(s32)node->f34;count=count<=0?0:count;
if(!count){GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s1B,arg0->f54);SetStateDA7B8((StateObj34 *)arg0,(Obj803ED438_Ptmf *)&lbl_803C9750);break;}
switch(arg0->f50){
case 0:arg0->f7C=GnuGtpa_GetParamInt(arg0->fA4,((u32)arg0->f54),22,0)!=0;break;
case 1:case 2:case 3:case 4:arg0->f7C=1;break;
case 5:arg0->f7C=0;break;}
arg0->f4C++;break;
case 6:
if(arg0->fB0){GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s2D,arg0->f54);SysCaution_CancelCaret(arg0);arg0->f44=10.0f;arg0->f4C++;break;}
if(arg0->f7C && (SWV_U64_LO(arg0->f80->f54)&0x02000000)){
node=(SysMenuItemView *)arg0->f68;count=(s32)node->f34;count=count<=0?0:count;
switch(count){case 1:arg0->f78=1;break;case 2:case 3:arg0->f78=2;break;}
switch(arg0->f78){case 1:GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s42,arg0->f54);break;case 2:GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s5F,arg0->f54);break;default:GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s7F,arg0->f54);break;}
SysCaution_CancelCaret(arg0);arg0->f44=10.0f;arg0->f4C++;break;}
if(SWV_U64_LO(arg0->f80->f54)&0x01000000){
node=(SysMenuItemView *)arg0->f68;
if(__rlwnm(1,__cntlzw(node->f34),31,31))id=-1;else id=SysMenuItem_GetChild(node,node->f1C)->f14;
arg0->f78=id;
switch(id){case 1:GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s42,arg0->f54);break;case 2:GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s5F,arg0->f54);break;case 3:GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s99,arg0->f54);break;default:GnkTagPrintf((s32)arg0,(void*)lbl_803B9B58.s7F,arg0->f54);break;}
SysCaution_DecideCaret(arg0);arg0->f44=10.0f;arg0->f4C++;break;}
direction=0;flags=SWV_U64_LO(arg0->f80->f64);if(flags&0x10000000)direction=-1;if(flags&0x20000000)direction++;
node=(SysMenuItemView *)arg0->f68;count=(s32)node->f34;count=count<=0?0:count;
if(count>=2 && direction){old=node->f1C;SysMenuItem_MoveCursor(node,direction);if(old!=arg0->f68->f1C){SysCaution_MoveCaret(arg0);}arg0->f44=6.0f;}break;
case 7:lbl_80570B6C &= 0x10;SetStateDA7B8((StateObj34 *)arg0,(Obj803ED438_Ptmf *)&lbl_803C9750);break;
}
}
void *SysCaution_StateCmdPrint_pmf[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysCaution_StateCmdPrint };
void *SysCaution_State2_pmf[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)SysCaution_State2, (void *)0x00000000 };
void *SysCaution_vtbl[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)SysCaution_dtor, (void *)SysTaskBase_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SysCaution_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SysCaution_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SysTaskBase_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)IzTask_Kill };

void SysCaution_State2(Obj803ECB3C *arg0) {
    switch (arg0->f4C) {
    case 0:
        if (arg0->fA8 != 0) {
            SysCaution_CommitText(arg0);
            arg0->f44 = 10.0f;
        }
        arg0->f4C++;
        break;
    case 1:
        if (arg0->f58 != 0) {
            SysCaution_CloseWindow(arg0);
            arg0->f44 = 15.0f;
        }
        arg0->f4C++;
        break;
    case 2:
        if ((arg0->fA8) != 0) {
            SWV_VDELETE((arg0->fA8));
            arg0->fA8 = 0;
        }
        if ((arg0->fAC) != 0) {
            SWV_VDELETE((arg0->fAC));
            arg0->fAC = 0;
        }
        arg0->f8C->v06(-1);
        arg0->f4C++;
        break;
    case 3:
        *(Pmf *)&(arg0->f34) = lbl_803C9750;
        arg0->f4C = 0;
        break;
    }
}

void SysCaution_CreateText(Obj803ECB3C *arg0) {
    s32 n;
    s32 off;
    GnkTaskV *obj;
    GnuTextBuf *text;
    f32 h;

    if (arg0->f54 != -1) {
        n = arg0->f68->f34;
        switch (n <= 0 ? 0 : n) {
        case 0:
            off = 0xE0;
            break;
        case 1:
            off = 0xC4;
            break;
        case 2:
            off = 0xBC;
            break;
        }
        if (arg0->fA8 != 0) {
            SWV_VDELETE(arg0->fA8);
            arg0->fA8 = 0;
        }
        obj = (GnkTaskV *)(GnkNew(0xA0));
        if (obj != 0) {
            obj = (GnkTaskV *)GnuTextBuf_ctor(obj, 1, 1);
        }
        arg0->fA8 = obj;
        GnuTextGtpaInitParam(((s32)arg0->fA8), arg0->fA0, arg0->f54);
        GnuTextGtpaPrint(((s32)arg0->fA8), arg0->fA0, arg0->f54);
        GnuTextBuf_SetLineAlign(arg0->fA8, 1);
        h = GnuTextBuf_GetTextHeight(arg0->fA8);
        text = (GnuTextBuf *)arg0->fA8;
        text->f28 = (f32)off - h / 2.0f;
        GnuTextGtpaPrint(((s32)arg0->fA8), arg0->fA0, arg0->f54);
    }
}
void SysCaution_CommitText(Obj803ECB3C *arg0) {
    GnkTaskV *owned;
    GnkTaskV *next;

    if (arg0->fA8 != 0) {
        owned = arg0->fAC;
        if (owned != 0) {
            SWV_VDELETE(owned);
            arg0->fAC = 0;
        }
        next = arg0->fA8;
        arg0->fAC = next;
        arg0->fA8 = 0;
        GnuTextBuf_Restart(next, 0);
    }
}

void SysCaution_GetBg(Obj803ECB3C *arg0, s32 *arg1, s32 *arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTagErrorf(void *, const void *, ...);
#else
    M2C_UNK GnkTagErrorf(void *, const char *, ...);
#endif
#ifdef TARGET_PC
    s32 GnuGtpa_GetParamInt(void *, u32, s32, s32);
#else
    s32 GnuGtpa_GetParamInt(s32, s32, M2C_UNK, M2C_UNK);
#endif

    s32 a;
    s32 b;
    s32 r;

    switch (arg0->f50) {
    case 0:
#ifdef TARGET_PC
        r = GnuGtpa_GetParamInt(((void *)arg0->fA4), arg0->f54, 0x13, 0);
#else
        r = GnuGtpa_GetParamInt(((s32)arg0->fA4), arg0->f54, 0x13, 0);
#endif
        switch (r) {
        default:
            GnkTagErrorf(arg0, lbl_803B9B58.sB4, arg0->f54, r);
        case 0:
            a = 1; b = 1;
            break;
        case 1:
            a = 1; b = 0;
            break;
        case 2:
            a = 1; b = 2;
            break;
        case 3:
            a = 3; b = 1;
            break;
        case 4:
            a = 3; b = 0;
            break;
        case 5:
            a = 3; b = 2;
            break;
        }
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        a = 2; b = 1;
        break;
    case 5:
        a = 4; b = 0;
        break;
    }
    if (arg1 != 0) {
        *arg1 = a;
    }
    if (arg2 != 0) {
        *arg2 = b;
    }
}

void SysCaution_OpenWindow(Obj803ECB3C *arg0) {
    s32 mode;
    s32 sub;
    s32 a;
    s32 b;
    s32 value;

    if (arg0->f58 == 0) {
        arg0->f58 = 1;
        SysRequestAdvSE(4, 0, 0);
        SysCaution_GetBg(arg0, &mode, 0);
        switch (mode) {
        case 0: arg0->f64 = 0; break;
        case 1: arg0->f64 = 1; break;
        case 2: arg0->f64 = 0xA; break;
        case 3: arg0->f64 = 0xB; break;
        case 4: arg0->f64 = 0x1E; break;
        case 5: arg0->f64 = 0x1F; break;
        }
        SysCaution_GetBg(arg0, 0, &sub);
        switch (sub) {
        case 1: value = 1; break;
        case 0: value = 0; break;
        case 2: value = 0xA; break;
        }
        arg0->f8C->v03(arg0->f64, 1);
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f8C), arg0->f64, 1, value);
        SysCaution_GetBg(arg0, &a, 0);
        arg0->f5C = a;
        SysCaution_GetBg(arg0, 0, &b);
        arg0->f60 = b;
    }
}

void SysCaution_CloseWindow(Obj803ECB3C *arg0) {
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    s32 value;

    if (arg0->f58 != 0) {
        arg0->f58 = 0;
        SysRequestAdvSE(5, 0, 0);
        switch (arg0->f60) {
        case 1:
            value = 5;
            break;
        case 0:
            value = 4;
            break;
        case 2:
            value = 0xC;
            break;
        }
        AbkPlayer_SetCurrentMomlistId(((s32)arg0->f8C), arg0->f64, 1, value);
    }
}

void fn_800C95B0(Obj803ECB3C *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
        s32 mode;
    s32 next;
    s32 value;

    SysCaution_GetBg(arg0, 0, &mode);
    switch (mode) {
    case 1:
        value = 8;
        break;
    case 0:
        value = 7;
        break;
    case 2:
        value = 0xB;
        break;
    }
    AbkPlayer_SetCurrentMomlistId(((s32)arg0->f8C), arg0->f64, 1, value);
    SysCaution_GetBg(arg0, 0, &next);
    arg0->f60 = next;
}

void SysCaution_SetCaret(Obj803ECB3C *arg0) {
    VSlot10Arg *oldp;
void *GnkNew(s32);
void *SysMenuItem_ctor(void *, s32);
void *SysMenuItem_AddChild(void *, void *);
s32 SysMenuItem_GetChildIndex(void *, s32);
s32 SysMenuItem_SetCursor(void *, s32);
s32 GnuGtpa_GetParamInt(void *, u32, s32, s32);
void SysCaution_CreateText(Obj803ECB3C *);
#ifdef TARGET_PC
M2C_UNK GnkTagErrorf(void *, const void *, ...);
#else
M2C_UNK GnkTagErrorf(s32, void *, ...);
#endif
M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
extern u8 lbl_80570B6C;

SysMenuItem *e; SysMenuItem *p;
SysMenuItem *old;
s32 *idp;
s32 sel, count, i, n;
old=arg0->f68;
    oldp = (VSlot10Arg *)old;
if(old) {
if(old) oldp->v00(1); /* the deleting destructor, called directly with its flag */
arg0->f68=0;
}
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74=-1;
p=(SysMenuItem *)GnkNew(0x40);
if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,-1);
arg0->f68=p;
p->f28=1;
p->f24=0;
switch(arg0->f50) {
case 0:
sel=GnuGtpa_GetParamInt(arg0->fA4,((u32)arg0->f54),0x15,0);
count=GnuGtpa_GetParamInt(arg0->fA4,((u32)arg0->f54),0x14,0);
if(count>1 && (sel<0 || count<=sel)) {
#ifdef TARGET_PC
GnkTagErrorf((void *)arg0,(void*)lbl_803B9B58.sDA,arg0->f54,sel,count);
#else
GnkTagErrorf((s32)arg0,(void*)lbl_803B9B58.sDA,arg0->f54,sel,count);
#endif
sel=0;
}
if(count>=1) { e=arg0->f68; p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p); }
if(count>=2) { e=arg0->f68; p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,2); SysMenuItem_AddChild(e,p); }
SysMenuItem_SetCursor(arg0->f68,sel);
break;
case 1: case 3: case 4:
e=arg0->f68; p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);
e=arg0->f68; p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,3); SysMenuItem_AddChild(e,p);
e=arg0->f68; p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,2); SysMenuItem_AddChild(e,p);
e=arg0->f68; SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,1));
break;
case 2: case 5:
e=arg0->f68; p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,1); SysMenuItem_AddChild(e,p);
e=arg0->f68; p=(SysMenuItem *)GnkNew(0x40); if(p) p=(SysMenuItem *)SysMenuItem_ctor(p,2); SysMenuItem_AddChild(e,p);
e=arg0->f68; SysMenuItem_SetCursor(e,SysMenuItem_GetChildIndex(e,1));
break;
}
switch(arg0->f50) {
case 0:
n=arg0->f68->f34;
switch(n<=0?0:n) {
case 1: arg0->f6C=4; break;
case 2: arg0->f6C=2; arg0->f70=3; lbl_80570B6C|=1; break;
}
break;
case 1: arg0->f6C=6; arg0->f70=7; arg0->f74=8; break;
case 2: arg0->f6C=0x29; arg0->f70=0x2A; break;
case 3: case 4: arg0->f6C=5; arg0->f70=7; arg0->f74=8; break;
case 5: arg0->f6C=0x15; arg0->f70=0x16; break;
}
SysCaution_CreateText(arg0);
for(i=0;i<(n=arg0->f68->f34,n<=0?0:n);i++) {
idp=(s32*)(&arg0->f6C)[i];
if((s32)idp>=0) {
arg0->f8C->v03((s32)idp,1);
AbkPlayer_SetCurrentMomlistId(((s32)arg0->f8C),(s32)idp,1,i!=arg0->f68->f1C);
}
}
}
void SysCaution_CancelCaret(Obj803ECB3C *arg0) {
s32 *p;
s32 i;
SysCaution_CommitText(arg0);
for(i=0;i<(arg0->f68->f34<=0?0:arg0->f68->f34);i++){
if((&arg0->f6C)[i]>=0) AbkPlayer_SetCurrentMomlistId(((s32)arg0->f8C),(&arg0->f6C)[i],1,(i==arg0->f68->f1C)+5);
}
if(arg0->f68){
SWV_VDELETE((GnkTaskV*)arg0->f68);
arg0->f68=0;
}
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74=-1;
}

void SysCaution_DecideCaret(Obj803ECB3C *arg0) {
s32 *p;
s32 i;
s32 v;
if(arg0->f78==1) v=arg0->fBC[arg0->f68->f1C];
else v=1;
if(v>=0x9C41) SysSE_Play(v,0,0);
else SysRequestAdvSE(v,0,0);
SysCaution_CommitText(arg0);
for(i=0;i<(arg0->f68->f34<=0?0:arg0->f68->f34);i++){
if((&arg0->f6C)[i]>=0) AbkPlayer_SetCurrentMomlistId(((s32)arg0->f8C),(&arg0->f6C)[i],1,i==arg0->f68->f1C?4:5);
}
if(arg0->f68){
SWV_VDELETE((GnkTaskV*)arg0->f68);
arg0->f68=0;
}
arg0->f6C=-1;
arg0->f70=-1;
arg0->f74=-1;
}

void SysCaution_MoveCaret(Obj803ECB3C *arg0) {
    M2C_UNK SysRequestAdvSE(s32, s32, s32);
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    s32 *p;
    s32 i;

    SysRequestAdvSE(7, 0, 0);
    for (i = 0; i < (arg0->f68->f34 <= 0 ? 0 : arg0->f68->f34); i++) {
        if ((&arg0->f6C)[i] >= 0) {
            AbkPlayer_SetCurrentMomlistId(((s32)arg0->f8C), (&arg0->f6C)[i], 1, i == arg0->f68->f1C ? 2 : 3);
        }
    }
}

M2C_UNK SysCaution_Draw(Obj803ECB10 *arg0) {
M2C_UNK GnkEnvPush();
M2C_UNK GnkEnvPop();
M2C_UNK GnkEnvSelectLast();
M2C_UNK GnuTextBuf_Draw(void *);
M2C_UNK HyEnv_PushMatrix(void *);
M2C_UNK HyEnv_PopMatrix(void *);
M2C_UNK HyEnv_GetMatrix(void *);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK HyEnv_PushAttr(void *);
M2C_UNK HyEnv_PopAttr(void *);
#ifdef TARGET_PC
M2C_UNK IzMtx_Identity(void *);
#else
M2C_UNK IzMtx_Identity();
#endif
extern S80362BB0 *gHyCurrentEnv;
S80362BB0 *p;
if(arg0->f58) {
GnkEnvPush(); GnkEnvSelectLast();
p=gHyCurrentEnv;
HyEnv_PushMatrix(p); HyEnv_PushAttr(p); HyEnv_CommitAttr(p);
p->f120->f10&=~0x40;
HyEnv_CommitAttr(p);
p->f120->f42=0xffff;
#ifdef TARGET_PC
IzMtx_Identity((void *)HyEnv_GetMatrix(p)); /* PC: r3 = the matrix */
#else
HyEnv_GetMatrix(p); IzMtx_Identity();
#endif
if(arg0->fAC) GnuTextBuf_Draw(arg0->fAC);
if(arg0->fA8) GnuTextBuf_Draw(arg0->fA8);
HyEnv_PopAttr(p); HyEnv_PopMatrix(p); GnkEnvPop();
}
}

void SysCaution_Update(Obj803ECB3C *arg0) {
 M2C_UNK GnkTagPrintf(s32,void *,...);
 s32 __ptmf_test(s32);

 Pmf state = *(Pmf *)&arg0->f34_1;
 if (__ptmf_test((s32)&state)==0) {
 if (arg0->fB0) {
 arg0->fB0=0;
 arg0->f78=0;
 if (((s32)arg0->fA8) && arg0->f54==arg0->fB8) {
 GnkTagPrintf((s32)arg0,(void *)lbl_803B9B58.s107,arg0->fB8); return;
 }
 if (arg0->fB4!=-1) {
 arg0->f50=arg0->fB4;
 arg0->f54=arg0->fB8;
 *(Pmf *)&arg0->f34_1 = *(Pmf *)SysCaution_StateCmdPrint_pmf;
 arg0->f4C=0;
 } else {
 *(Pmf *)&arg0->f34_1 = *(Pmf *)SysCaution_State2_pmf;
 arg0->f4C=0;
 }
 } else arg0->f4&=0x7FFFFFFF;
 }
}

void SysCaution_ReqCmdPrint(Obj803ECB10 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkTagPrintf(s32, void *, ...);

    u32 flags;
    s32 valid;
    s32 value;

    flags = arg0->f4;
    arg0->fB0 = 1;
    arg0->f4 = flags | 0x80000000;
    valid = 0;
    arg0->fB4 = arg1;
    if (arg2 >= 0) {
        valid = 1;
    }
    value = -1;
    if (valid != 0) {
        value = arg2;
    }
    arg0->fB8 = value;
    GnkTagPrintf((s32) arg0, (void *) lbl_803B9B58.s11A);
}

M2C_UNK SysCaution_ReqCmdClose(Obj803ECB10 *arg0) {
    M2C_UNK GnkTagPrintf(s32, void *, ...);

    arg0->f4 |= 0x80000000;
    arg0->fB0 = 1;
    arg0->fB4 = -1;
    arg0->fB8 = -1;
    return GnkTagPrintf((s32)arg0, (void *)lbl_803B9B58.s12B);
}

s32 SysCaution_GetResult(Obj803ECB10 *arg0) {
    if ((s32) arg0->fB0 != 0) {
        return 0;
    }
    return ((s32)arg0->f78);
}

void SysCaution_SetChoiceSE(Obj803ECB3C *arg0, s32 arg1, s32 arg2) {
    arg0->fBC[arg1] = arg2;
}

void SysCaution_ResetChoiceSE(Obj803ECB3C *arg0, s32 arg1) {
    arg0->fBC[arg1] = 1;
}

void SysTaskBase_Phase1Pre(T_SysTaskBase_Phase1Pre_arg0 *arg0) {
    arg0->f18 = (s32) (arg0->f18 | 0x08000000);
}

#ifdef TARGET_PC
void SysCaution_Phase3Pre(Obj803ECB10 *arg0) {
#else
void SysCaution_Phase3Pre(void) {
#endif
    M2C_UNK SysCaution_Draw(Obj803ECB10 *arg0);
#ifdef TARGET_PC
    SysCaution_Draw(arg0); /* PC: r3 passed through */
#else
    ((M2C_UNK (*)(void))SysCaution_Draw)();
#endif
}

void SysCaution_Phase2Pre(Obj803ECB3C *arg0) {
    void SysCaution_Update(Obj803ECB3C *arg0);
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    SysCaution_Update(arg0);
    SysTaskBase_DecWait(arg0, &gGnkSequenceParam, (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
    SysTaskBase_RunState(arg0);
}

M2C_UNK __ptmf_test(s32);

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

/* .rodata 803B9B58-803B9C90 */
extern const struct Pool_lbl_803B9B58 lbl_803B9B58 = {
    "def+IF/CAUTION",
    "caution.dia",
    "CmdPrint(%d) ---.",
    "CmdPrint(%d) Cancel.",
    "CmdPrint(%d) Ret : Ok / Yes.",
    "CmdPrint(%d) Ret : No / Cancel.",
    "CmdPrint(%d) Ret : Error.",
    "CmdPrint(%d) Ret : Delete.",
    "CmdPrint(%d) Error (Bg %d Not Found).",
    "CmdPrint(%d) Error (Caret %d /%d Not Found).",
    "CmdPrint(%d) Skip.",
    "Req CmdPrint(%d)",
    "Req CmdClose"
};

} /* extern "C" */
