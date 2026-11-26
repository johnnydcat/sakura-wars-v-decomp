/* Functions from 0x800CA060 to 0x800CC838, a part of text_800CA060.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/SysCoop.h"
#include "cls/IzFile.h"
#include "cls/IzPadClient.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803B9C90 {
    /* 0x000 */ char s0[0xD]; /* "def+IF/TITLE" */
    /* 0x00D */ char sD[0xD]; /* "continue.dia" */
    /* 0x01A */ u8 pad1A[0x6];
} Str803B9C90;
typedef struct Str803B9CB0 {
    /* 0x000 */ char s0[0xE]; /* "def+IF/ECATCH" */
    /* 0x00E */ char sE[0x9]; /* "coop.dia" */
    /* 0x017 */ char s17[0xB]; /* "coopvr.bin" */
    /* 0x022 */ u8 pad22[0x6];
} Str803B9CB0;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
#include "cls/SysTaskBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800CAABC_temp_r3 T_fn_800CAABC_temp_r3;
#define T_fn_800CAABC_temp_r3_MEMBERS \
    u8 p0[0x5]; \
    s8 f5; \
    u8 f6; \
    u8 f7; \
    s32 f8;
struct T_fn_800CAABC_temp_r3 { T_fn_800CAABC_temp_r3_MEMBERS };
extern const Str803B9C90 lbl_803B9C90;
extern const Str803B9CB0 lbl_803B9CB0;
/* 0x803ECB90..0x803ECBC0: what this file's .data starts with in the game (objects the code here only declares) */

void *fn_800D88EC(void);

s32 GnkBufferHeapAlloc(s32, s32);

M2C_UNK IzHeap_Free(s32, s32, s32);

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


struct DelObjC {
    u8 pad[0xC];
#ifdef TARGET_PC
    void *swv_vt_DelObjC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObjC, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObjC();
#endif
};

M2C_UNK GnkBufferHeapFree(void *);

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
/* Vec12 as words: C copies it with integer loads, C++ member by member */
typedef struct Vec12Words { u32 w[sizeof(Vec12) / 4]; } Vec12Words;

typedef Obj803ED438_Ptmf BteLblType[];
/* a Obj803ED438_Ptmf {0, -1, fn} is a pointer-to-member-function constant; C++ copies a PMF the way C copies the struct */
struct PmfClass800CA060;
#ifdef TARGET_PC
typedef swv_ptmf Pmf800CA060;
#else
typedef void (PmfClass800CA060::*Pmf800CA060)();
#endif
void SysContinue_StateLoad(SysContinue *arg0);
void SysContinue_State1(SysContinue *arg0);
void SysContinue_State2(SysContinue *arg0);
void SysContinue_State3(SysContinue *arg0);
Obj803ED438_Ptmf SysContinue_StateLoad_pmf[1] = { { 0, -1, (s32)SysContinue_StateLoad } };
Obj803ED438_Ptmf SysContinue_State1_pmf = { 0, -1, (s32)SysContinue_State1 };
Obj803ED438_Ptmf SysContinue_State2_pmf = { 0, -1, (s32)SysContinue_State2 };
Obj803ED438_Ptmf SysContinue_StateTable = { 0, -1, (s32)SysContinue_State3 };

extern Obj803ED438_Ptmf SysOption_State1_pmf;

void *GnkNew(s32);
void *GnkPadClient_ctor(void *,s32);
void *IzFile_ctor(void *,const char *,s32,s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *,s32,s32,s32);
s32 IzFile_GetSize(void *);

void *SysDiamantePlayer_ctor(void *,void *,s32,const char *,const char *,s32);

extern u8 GnuMovie_vtbl[];

s32 * GnuChunk_GetNth(s32 *arg0, s32 arg1);

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

void SysTaskBase_Phase1Pre(void *arg0);

void *SysContinue_ctor(SysContinue *arg0,s32 arg1,s32 arg2,s32 arg3) {
 void *SysTaskBase_ctor(void *,s32);
 void fn_800CAABC(SysContinue *);
 void *GnkNew(s32);
 void *GnkPadClient_ctor(void *,s32);
 extern u32 SysContinue_vtbl[];
   extern BteLblType SysContinue_StateLoad_pmf;
  
 GnkPadClient *p;
 SysTaskBase_ctor(arg0,arg1);
 arg0->f10=SysContinue_vtbl;
 arg0->f4=0;
 arg0->f50=0;
 arg0->f54 = 0;
 arg0->f58=arg2;
 arg0->f5C = (Obj803ECB10 *)arg3;
 arg0->f60 = 0;
 arg0->f64=0;
 arg0->f68=0;
 fn_800CAABC(arg0);
 p=arg0->f54;
 if(p) { SWV_VDELETE((GnkTaskV *)p); arg0->f54 = 0; }
 p=(GnkPadClient *)GnkNew(0x218);
 if(p) p=(GnkPadClient *)GnkPadClient_ctor(p,0);
 arg0->f54 = p;
 p->f30=20.0f;
 p->f34=15.0f;
 arg0->f40 = 1;
 *(Vec12Words *)&(arg0->f34) = *(Vec12Words *)SysContinue_StateLoad_pmf;
 arg0->f4C=0;
 arg0->f4|=0x80000000;
 return arg0;
}
void *SysContinue_dtor(SysContinue *arg0, s32 arg1) {
    extern u32 SysContinue_vtbl[];
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = (GnkTaskV *)arg0->f54;
        arg0->f10 = SysContinue_vtbl;
        if (child != NULL) {
            SWV_VDELETE(child);
            arg0->f54 = 0;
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

typedef struct V_SysContinue_StateLoad_arg0 {
    u8 p0[0x34];
    Pmf800CA060 f34;
} V_SysContinue_StateLoad_arg0;
void SysContinue_StateLoad(SysContinue *arg0) {
    V_SysContinue_StateLoad_arg0 *self = (V_SysContinue_StateLoad_arg0 *)arg0;
void *p;
switch(arg0->f4C) {
case 0:
if(arg0->f60) {
((GnkTaskV *)arg0->f60)->m800074F8();
arg0->f60=0;
}
p=GnkTask_New(0x80);
if(p) p=SysDiamantePlayer_ctor(p,arg0,arg0->f58,lbl_803B9C90.s0,lbl_803B9C90.sD,2);
arg0->f60=(Obj803ECC30_f60 *)p;
arg0->f4C++;
break;
case 1:
if(arg0->f60->f4&0x20000000) {
arg0->f64=arg0->f60->f64;
self->f34=*(Pmf800CA060 *)&SysContinue_State1_pmf;
arg0->f4C=0;
}
break;
}
}

void SysContinue_State1(SysContinue *arg0) {
    V_SysContinue_StateLoad_arg0 *self = (V_SysContinue_StateLoad_arg0 *)arg0;
    extern Obj803ED438_Ptmf SysContinue_State2_pmf;
    s32 flags;
    s32 state = arg0->f4C;

    switch (state) {
    case 0:
        flags = (s32)arg0->f4;
        arg0->f4C = state + 1;
        arg0->f4 = (flags & 0x7FFFFFFF & 0xEFFFFFFF) | 0x20000000;
        return;
    case 1:
        {
            const SysContinue *c = arg0;
            if (c->f4 & 0x10000000) {
                arg0->f4 |= 0x80000000;
                self->f34 = *(Pmf800CA060 *)&SysContinue_State2_pmf;
                arg0->f4C = 0;
            }
        }
        return;
    }
}

void SysContinue_State2(SysContinue *arg0) {
    V_SysContinue_StateLoad_arg0 *self = (V_SysContinue_StateLoad_arg0 *)arg0;
    void fn_800CAABC(SysContinue *);
    M2C_UNK AbkPlayer_ChangeCurrentModel(s32, s32, s32, s8);
    u32 SysPlayTimeHours(u32);
    u32 SysPlayTimeMinutes(u32);
    
    typedef struct { s32 x, y, z; } Vec;
    extern Obj803ED438_Ptmf SysContinue_StateTable;
    u32 temp_r28, temp_r29;

    switch (arg0->f4C) {
    case 0:
        fn_800CAABC(arg0);
        arg0->f68 = SysDiamantePlayer_CreatePlayer((s32)arg0->f60, 0);
        AbkPlayer_ChangeCurrentModel(arg0->f68, 0xCA, 1, arg0->f6C - 1);
        if ((u32)arg0->f6C == 8) {
            AbkPlayer_ChangeCurrentTexture(arg0->f68, 0xCA, 1, 1);
        } else {
            AbkPlayer_ChangeCurrentTexture(arg0->f68, 0xCA, 1, 0);
        }
        AbkPlayer_ChangeCurrentModel(arg0->f68, 0xD1, 1, arg0->f6C - 1);
        AbkPlayer_ChangeCurrentTexture(arg0->f68, 0xD0, 1, arg0->f78);
        temp_r28 = SysPlayTimeHours(arg0->f70);
        temp_r29 = SysPlayTimeMinutes(arg0->f70);
        AbkPlayer_ChangeCurrentTexture(arg0->f68, 0xCB, 1, temp_r28 / 10);
        AbkPlayer_ChangeCurrentTexture(arg0->f68, 0xCC, 1, temp_r28 % 10);
        AbkPlayer_ChangeCurrentTexture(arg0->f68, 0xCE, 1, temp_r29 / 10);
        AbkPlayer_ChangeCurrentTexture(arg0->f68, 0xCF, 1, temp_r29 % 10);
        arg0->f44 = 30.0f;
        arg0->f4C++;
        break;
    case 1:
        self->f34 = *(Pmf800CA060 *)&SysContinue_StateTable;
        arg0->f4C = 0;
        break;
    }
}

s32 fn_8000C308(void);
void SysContinue_State4(SysContinue *);
void SysContinue_State5(SysContinue *);
void SysContinue_State6(SysContinue *);
static Obj803ED438_Ptmf ptmf_StateA = { 0, -1, (s32)SysContinue_State4 };
static Obj803ED438_Ptmf ptmf_StateB = { 0, -1, (s32)SysContinue_State5 };
static Obj803ED438_Ptmf ptmf_StateC = { 0, -1, (s32)SysContinue_State6 };
static Obj803ED438_Ptmf ptmf_StateD = { 0, -1, (s32)SysContinue_State6 };
void SysContinue_State3(SysContinue *arg0) {
s32 fn_8000C308(void);
StateObj34 *obj = (StateObj34 *)arg0;
switch(obj->unk4C) {
case 0:
SysCaution_ReqCmdPrint(arg0->f5C,4,-1);
obj->unk4C++;
break;
case 1:
switch(SysCaution_GetResult(arg0->f5C)) {
case 1:
#ifdef TARGET_PC
obj->state=*(swv_ptmf *)&ptmf_StateA;
#else
obj->state=*(void (StateObj34::**)())&ptmf_StateA;
#endif
obj->unk4C=0; break;
case 3:
#ifdef TARGET_PC
obj->state=*(swv_ptmf *)&ptmf_StateB;
#else
obj->state=*(void (StateObj34::**)())&ptmf_StateB;
#endif
obj->unk4C=0; break;
case 2:
#ifdef TARGET_PC
obj->state=*(swv_ptmf *)&ptmf_StateC;
#else
obj->state=*(void (StateObj34::**)())&ptmf_StateC;
#endif
obj->unk4C=0; break;
default:
if(fn_8000C308()) {
#ifdef TARGET_PC
obj->state=*(swv_ptmf *)&ptmf_StateD;
#else
obj->state=*(void (StateObj34::**)())&ptmf_StateD;
#endif
obj->unk4C=0;
} break;
} break;
}
}
Obj803ED438_Ptmf SysContinue_State3_pmf = { 0x0, -1, (s32)SysContinue_State3 };
Obj803ED438_Ptmf SysContinue_State6_pmf = { 0x0, -1, (s32)SysContinue_State6 };
Obj803ED438_Ptmf SysContinue_State3_pmf2 = { 0x0, -1, (s32)SysContinue_State3 };
Obj803ED438_Ptmf SysContinue_State6_pmf2 = { 0x0, -1, (s32)SysContinue_State6 };
Obj803ED438_Ptmf SysContinue_State1_pmf2 = { 0x0, -1, (s32)SysContinue_State1 };
extern void IzTask_Phase1Post();
void SysContinue_Phase2Pre(void *arg0);
extern void IzTask_Phase2Post();
extern void SysTaskBase_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SysTaskBase_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
u32 SysContinue_vtbl[14] __attribute__((aligned(8))) = { 0x0, 0x0, (u32)SysContinue_dtor, (u32)SysTaskBase_Phase1Pre, (u32)IzTask_Phase1Post, (u32)SysContinue_Phase2Pre, (u32)IzTask_Phase2Post, (u32)SysTaskBase_Phase3Pre, (u32)IzTask_Phase3Post, (u32)SysTaskBase_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };
s32 fn_800D6724(void);

void SysSaveLoadManager_PrintSuspendFileInfo(void);
void SysContinue_State4(SysContinue *arg0) {
    V_SysContinue_StateLoad_arg0 *self = (V_SysContinue_StateLoad_arg0 *)arg0;
    typedef struct { s32 x, y, z; } Vec;
    typedef union {
        u32 word;
        struct {
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
            u32 rest : 28;
            u32 b3 : 1;
            u32 b2 : 1;
            u32 b1 : 1;
            u32 b0 : 1;
#else
            u32 b0 : 1;
            u32 b1 : 1;
            u32 b2 : 1;
            u32 b3 : 1;
            u32 rest : 28;
#endif
        } bits;
    } Flags;
    extern Obj803ED438_Ptmf SysContinue_State3_pmf;
    extern Obj803ED438_Ptmf SysContinue_State6_pmf;
    Flags f;

    switch (arg0->f4C) {
    case 0:
        if (fn_800D6724() != 0) {
            arg0->f4C = 0xC8;
        } else {
            arg0->f4C = 0x64;
        }
        break;
    case 0x64:
        SysCaution_ReqCmdPrint(arg0->f5C, 0, 0x20);
        arg0->f4C++;
        break;
    case 0x65:
        if (SysCaution_GetResult(arg0->f5C) == 1) {
            self->f34 = *(Pmf800CA060 *)&SysContinue_State3_pmf;
            arg0->f4C = 0;
        } else if (fn_8000C308() != 0) {
            arg0->f4C = 0x12C;
        }
        break;
    case 0xC8:
        SysSaveLoadManager_PrintSuspendFileInfo();
        arg0->f4 |= 0x08000000;
        arg0->f4C++;
        break;
    case 0xC9:
        SysCaution_ReqCmdClose((s32)arg0->f5C);
        arg0->f4C++;
        break;
    case 0xCA:
        if (!(arg0->f5C->f4 & 0x80000000)) {
            arg0->f4C++;
        }
        break;
    case 0xCB:
        f.word = arg0->f4;
        f.bits.b0 = 0;
        f.bits.b3 = 0;
        arg0->f4 = f.word;
        break;
    case 0x12C:
        self->f34 = *(Pmf800CA060 *)&SysContinue_State6_pmf;
        arg0->f4C = 0;
        break;
    }
}

void SysContinue_State5(SysContinue *arg0) {
    V_SysContinue_StateLoad_arg0 *self = (V_SysContinue_StateLoad_arg0 *)arg0;
    typedef struct { s32 x, y, z; } Vec;
    s32 SysCaution_GetResult(void *);
    s32 fn_8000C308(void);
    s32 SysSaveLoadManager_IsBusy(void);
    s32 SysSaveLoadManager_GetResult(void);
    s32 GnkGetBufferHeap(void);
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    M2C_UNK SysCaution_ReqCmdClose(s32);
    void fn_800D66FC(void);
    void SysSaveLoadManager_McSave(s32);
    extern Obj803ED438_Ptmf SysContinue_State3_pmf2;
    extern Obj803ED438_Ptmf SysContinue_State6_pmf2;

    switch (arg0->f4C) {
    case 0:
        SysCaution_ReqCmdPrint(arg0->f5C, 0, 0x1C);
        arg0->f4C = arg0->f4C + 1;
        break;
    case 1:
        switch (SysCaution_GetResult(arg0->f5C)) {
        case 1:
            arg0->f4C = 0x64;
            break;
        case 2:
            self->f34 = *(Pmf800CA060 *)&SysContinue_State3_pmf2;
            arg0->f4C = 0;
            break;
        default:
            if (fn_8000C308() != 0) {
                arg0->f4C = 0xC8;
            }
            break;
        }
        break;
    case 0x64:
        if (SysSaveLoadManager_IsBusy() == 0) {
            fn_800D66FC();
            SysSaveLoadManager_McSave(GnkGetBufferHeap());
            SysCaution_ReqCmdClose((s32)arg0->f5C);
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x65:
        if (SysSaveLoadManager_IsBusy() == 0) {
            arg0->f4C = arg0->f4C + 1;
        }
        break;
    case 0x66:
        if (SysSaveLoadManager_GetResult() == 0) {
            SysCaution_ReqCmdPrint(arg0->f5C, 0, 0x1E);
        } else {
            SysCaution_ReqCmdPrint(arg0->f5C, 0, 0x1F);
        }
        arg0->f4C = arg0->f4C + 1;
        break;
    case 0x67:
        if (SysCaution_GetResult(arg0->f5C) == 1) {
            arg0->f4C = 0xC8;
        }
        break;
    case 0xC8:
        self->f34 = *(Pmf800CA060 *)&SysContinue_State6_pmf2;
        arg0->f4C = 0;
        break;
    }
}
void SysContinue_State6(SysContinue *arg0) {
    V_SysContinue_StateLoad_arg0 *self = (V_SysContinue_StateLoad_arg0 *)arg0;
    M2C_UNK SysCaution_ReqCmdClose(s32);
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);
    void fn_800CAABC(SysContinue *);
    extern Obj803ED438_Ptmf SysContinue_State1_pmf2;
    
    s32 temp_r5;

    temp_r5 = arg0->f4C;
    switch (temp_r5) {
    case 0:
        SysCaution_ReqCmdClose((s32)arg0->f5C);
        AbkPlayer_SetCurrentMomlistId(arg0->f68, -1, 1, 5);
        arg0->f44 = 30.0f;
        arg0->f4C = arg0->f4C + 1;
        return;
    case 1:
        arg0->f44 = 30.0f;
        arg0->f4 = (s32)arg0->f4 & 0x7FFFFFFF & 0xEFFFFFFF;
        arg0->f4C = temp_r5 + 1;
        return;
    case 2:
        SysDiamantePlayer_DeletePlayer((s32)arg0->f60, 0);
        arg0->f68 = 0;
        fn_800CAABC(arg0);
        self->f34 = *(Pmf800CA060 *)&SysContinue_State1_pmf2;
        arg0->f4C = 0;
        return;
    }
}

void fn_800CAABC(SysContinue *arg0) {
    u16 *SysSaveLoadManager_GetSuspendData(void);
    T_fn_800CAABC_temp_r3 *temp_r3;

    temp_r3 = (T_fn_800CAABC_temp_r3 *)SysSaveLoadManager_GetSuspendData();
    arg0->f6C = temp_r3->f5;
    arg0->f78 = temp_r3->f6;
    arg0->f74 = temp_r3->f7;
    arg0->f70 = temp_r3->f8;
}

void SysContinue_Phase2Pre(void *arg0) {
    M2C_UNK SysTaskBase_DecWait(void *, void *, f32);
    M2C_UNK SysTaskBase_RunState(void *);
    extern T_lbl_8043B210 gGnkSequenceParam;

    SysTaskBase_DecWait(arg0, ((M2C_UNK *)&gGnkSequenceParam), (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44);
    SysTaskBase_RunState(arg0);
}

#pragma push
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
void *SysCoop_ctor(SysCoop *arg0,void *arg1,s32 arg2,s32 arg3) {
 M2C_UNK GnkTask_ctor2(void*,s32);
 s32 fn_800078C4(s32);
 void *GnkNew(s32);
 void *GnkPadClient_ctor(void*,s32);
 void *fn_800D88EC(void);
 extern u32 SysCoop_vtbl[];
 
 s32 fn_800CB008(s32,s32,s32);
 void fn_800CB04C(SysCoop *);
 s32 offset,i;
 GnkPadClient *p;
 GnkTask_ctor2(arg0,(s32)arg1);
 arg0->f10=SysCoop_vtbl;
 arg0->f34=0;
 arg0->f38=0;
 arg0->f3C=0;
 arg0->f40 = 0;
 arg0->f44=arg2;
 arg0->f48=(Obj803ECB10 *)arg3;
 arg0->f4C=0;
 arg0->f50=0;
 arg0->f54=0;
 arg0->f58=0;
 arg0->f5C = (void *)0;
 arg0->f60 = (void *)0;
 arg0->fC0=0;
 arg0->fBC=0;
 arg0->f6C=fn_800078C4(2);
 arg0->f70=fn_800078C4(3);
 arg0->f74=fn_800078C4(4);
 arg0->f78=fn_800078C4(5);
 arg0->f7C=fn_800078C4(6);
 i=0; offset=0;
 do {
 SysCoop *item =(SysCoop *)((u8*)arg0+offset); /* slot i seen as slot 0 */
 item->f80[0]=0;
 if(item->f6C) ((SysCoop *)((s32)arg0+offset))->f80[0]=fn_800CB008((s32)arg0,1,i+2)+1;
 i++; offset+=4;
 } while(i<5);
 arg0->f94=0;
 if(arg0->f6C && arg0->f70) arg0->f94=fn_800CB008((s32)arg0,2,3)+1;
 arg0->f98=0;
 if(arg0->f6C && arg0->f74) arg0->f98=fn_800CB008((s32)arg0,2,4)+1;
 arg0->f9C=0;
 if(arg0->f6C && arg0->f78) arg0->f9C=fn_800CB008((s32)arg0,2,5)+1;
 arg0->fA0=0;
 if(arg0->f6C && arg0->f7C) arg0->fA0=fn_800CB008((s32)arg0,2,6)+1;
 arg0->fA4=0;
 if(arg0->f70 && arg0->f74) arg0->fA4=fn_800CB008((s32)arg0,3,4)+1;
 arg0->fA8=0;
 if(arg0->f70 && arg0->f78) arg0->fA8=fn_800CB008((s32)arg0,3,5)+1;
 arg0->fAC=0;
 if(arg0->f70 && arg0->f7C) arg0->fAC=fn_800CB008((s32)arg0,3,6)+1;
 arg0->fB0=0;
 if(arg0->f74 && arg0->f78) arg0->fB0=fn_800CB008((s32)arg0,4,5)+1;
 arg0->fB4=0;
 if(arg0->f74 && arg0->f7C) arg0->fB4=fn_800CB008((s32)arg0,4,6)+1;
 arg0->fB8=0;
 if(arg0->f78 && arg0->f7C) arg0->fB8=fn_800CB008((s32)arg0,5,6)+1;
 fn_800CB04C(arg0);
 p=arg0->f40;
 if(p) {
 SWV_VDELETE((GnkTaskV*)p);
 arg0->f40=0;
 }
 p=(GnkPadClient *)GnkNew(0x218);
 if(p) p=(GnkPadClient *)GnkPadClient_ctor(p,0);
 arg0->f40=p;
 { f32 value=35.0f;
 p->f30=value;
 p->f34=value; }
 arg0->f40->f1B0=fn_800D88EC();
 arg0->f4=0;
 arg0->f4|=0x80000000;
 return arg0;
}
#pragma pop
void *SysCoop_dtor(SysCoop *arg0,s32 arg1) {
extern u32 SysCoop_vtbl[];
GnkTaskV *p;
DelObjC *q;
if(arg0) {
p=(GnkTaskV *)arg0->f40;
arg0->f10=SysCoop_vtbl;
if(p) {SWV_VDELETE(p); arg0->f40=0;}
q=(DelObjC *)arg0->f58;
if(q) {SWV_VDELETE(q); arg0->f58 = 0;}
if(arg0->f60) {
GnkBufferHeapFree(arg0->f60);
arg0->f60=0;
}
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

s32 fn_800CB008(s32 arg0, s32 arg1, s32 arg2) {
    s32 SysGameInfo_GetData(s32);
    M2C_UNK fn_80169A2C(s32, s32, s32);

    return fn_80169A2C(SysGameInfo_GetData(arg0), arg1, arg2);
}

M2C_UNK SysDiamantePlayer_DeletePlayer(s32, s32);

void fn_800CB04C(SysCoop *arg0) {
    arg0->f64 = 0;
    arg0->f68 = -1;
}

s32 fn_800081D0(void);

s32 SysGetStoryProgress(void);

M2C_UNK AbkData_RebindResource(s32, s32, s32, s32);
void fn_800CB8BC(SysCoop *);
void fn_800CC724(SysCoop *);
void fn_800CB9A0(SysCoop *, s32);
void fn_800CBAC8(SysCoop *);
void fn_800CC09C(SysCoop *, s32);
void fn_800CC62C(SysCoop *);
void fn_800CBA58(SysCoop *);
void fn_800CC594(SysCoop *);
void fn_800CC7B0(SysCoop *);

/* T_SysCoop_Phase2Pre_input: what input of SysCoop_Phase2Pre points to */
typedef struct T_SysCoop_Phase2Pre_input { u8 p0[0x4]; const u32 f4; } T_SysCoop_Phase2Pre_input;
void SysCoop_Phase2Pre(T_SysCoop_Phase2Pre_input *input) {
    SysCoop *arg0 = (SysCoop *)input;

    IzFile *p;
    DelObjC *q;
    GnkTaskV *v;
    s32 a, b, j, k, i;
    s32 pad;

    switch (((u32)arg0->f34)) {
    case 0:
        v = ((GnkTaskV *)arg0->f4C);
        if (v) { v->m800074F8();
        arg0->f4C = 0; }
        p = (IzFile *)GnkTask_New(0x80);
        if (p) p = (IzFile *)SysDiamantePlayer_ctor(p, arg0, arg0->f44, lbl_803B9CB0.s0, lbl_803B9CB0.sE, 2);
        arg0->f4C = p;
        arg0->f34 = 1;
    case 1:
        p = arg0->f4C;
        if (!(p->f4 & 0x20000000)) break;
        arg0->f50 = p->f64;
        q = ((DelObjC *)arg0->f58);
        if (q) { SWV_VDELETE(q); arg0->f58 = 0; }
        p = (IzFile *)GnkNew(0x10);
        if (p) p = (IzFile *)IzFile_ctor(p, lbl_803B9CB0.s0, (s32)(lbl_803B9CB0.s17), 0);
        arg0->f58 = p;
        if (IzFile_IsError(p)) {
            arg0->f4 |= 0x40000000;
            arg0->f34 = 0xD;
            break;
        }
        IzFile_Open(arg0->f58);
        arg0->f34 = 2;
    case 2:
        if (IzFile_IsError(arg0->f58)) {
            arg0->f4 |= 0x40000000;
            arg0->f34 = 0xD;
            break;
        }
        p = arg0->f58;
        if ((p->f0 ? p->f0->f4 & 0x80000000 : 0) != 0) break;
        a = IzFile_GetSize(p);
        arg0->f5C = (void *)(a);
        if (a == 0) {
            arg0->f4 |= 0x40000000;
            arg0->f34 = 0xD;
            break;
        }
        a = GnkBufferHeapAlloc(a, 0);
        arg0->f60 = (void *)(a);
        if (a == 0) {
            arg0->f4 |= 0x40000000;
            arg0->f34 = 0xD;
            break;
        }
        IzFile_Read(arg0->f58, a, 0, 0);
        arg0->f34 = 3;
    case 3:
        if (IzFile_IsError(arg0->f58)) {
            arg0->f4 |= 0x40000000;
            arg0->f34 = 0xD;
            break;
        }
        q = ((DelObjC *)arg0->f58);
        {
            IzFile *qo = (IzFile *)q;
            if ((qo->f0 ? qo->f0->f4 & 0x80000000 : 0) != 0) break;
        }
        if (q) { SWV_VDELETE(q); arg0->f58 = 0; }
        arg0->f4 &= ~0x80000000;
        arg0->f4 &= ~0x10000000;
        arg0->f4 |= 0x20000000;
        arg0->f34 = 4;
    case 4:
        if (!(input->f4 & 0x10000000)) break;
        arg0->f4 |= 0x80000000;
        arg0->f34 = 5;
    case 5:
        if (fn_800081D0() == 0) {
            k = SysGetStoryProgress() / 100;
            b = SysGetStoryProgress() % 100;
            if (k == 1 && b == 1) k = 3;
            else k = 1;
        } else {
            k = 2;
        }
        AbkData_RebindResource(arg0->f50, (s32)GnuChunk_GetNth(((s32 *)arg0->f60), k), 0, 0);
        for (i = 0; i < 5; i++) {
            k = i * 2 + 5;
            if (arg0->f6C_a[i]) {
                if (fn_800081D0() == 0) {k = i * 2 + 4;} else {k = i*2+5;}
            } else {
                k = 0;
            }
            AbkData_RebindResource(arg0->f50, (s32)GnuChunk_GetNth(((s32 *)arg0->f60), k), i + 1, 0);
        }
        if (arg0->f60) {
            GnkBufferHeapFree(arg0->f60);
            arg0->f60 = 0;
        }
        SysSE_Play(0x9C46, 0, 0);
        arg0->f54 = SysDiamantePlayer_CreatePlayer((s32)arg0->f4C, 0);
        arg0->f54_m->v06(2);
        arg0->f54_m->v06(0xC8);
        {s32 motion; for (motion = 0; motion < 5; motion++) arg0->f54_m->v06(motion + 0x15);}
        arg0->f54_m->v06(0x63);
        fn_800CB8BC(arg0);
        fn_800CC724(arg0);
        arg0->f64 = 0;
        if (arg0->f6C || arg0->f70 || arg0->f74 || arg0->f78 || arg0->f7C) {
            arg0->fC0 = 0;
            arg0->fBC = 100;
        } else {
            arg0->fC0 = 1;
            arg0->fBC = 0;
        }
        arg0->f34 = 6;
        arg0->f38 = 100;
        break;
    case 6:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        arg0->f54_m->v03(0x63, 0);
        arg0->f34 = 7;
        arg0->f38 = 0;
    case 7:
        if (arg0->fBC > 0) arg0->fBC--;
        if (arg0->f38 > 0) { arg0->f38--; break; }
        IzFile *in;
        in = (IzFile *)arg0->f40;
        pad = SWV_U64_LO(in->f64); /* the low word of the pad client's u64 repeat mask */
        if (arg0->f40->f60 & 0x200020) {
            SysSE_Play(0x9C45, 0, 0);
            arg0->f34 = 9;
            break;
        }
        if ((arg0->f40->f60 & 0x100010) || (arg0->fC0 == 0 && arg0->fBC <= 0)) {
            arg0->fC0 = 1;
            if (arg0->f64 == 0) {
                SysSE_Play(0x9C48, 0, 0);
                fn_800CB9A0(arg0, 1);
                fn_800CBAC8(arg0);
                arg0->f38 = 0;
            } else {
                SysSE_Play(0x9C46, 0, 0);
                fn_800CC09C(arg0, 1);
                fn_800CB8BC(arg0);
            }
            arg0->f34 = 8;
            arg0->f38 = 100;
            break;
        }
        if (pad & 0xC0) {
            SysRequestAdvSE(4, 0, 0);
            if (arg0->f64 == 0) SysCaution_ReqCmdPrint(arg0->f48, 0, 0x14);
            else SysCaution_ReqCmdPrint(arg0->f48, 0, 0x15);
            arg0->f34 = 0xC;
            arg0->f38 = 0x1E;
            break;
        }
        fn_800CC62C(arg0);
        break;
    case 8:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        if (arg0->f64 == 0) {
            fn_800CBA58(arg0);
            arg0->f64 = 1;
        } else {
            fn_800CC594(arg0);
            arg0->f64 = 0;
        }
        arg0->f34 = 7;
        break;
    case 9:
        AbkPlayer_SetCurrentMomlistId(arg0->f54, 2, 1, 2);
        AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x63, 1, 2);
        fn_800CC7B0(arg0);
        if (arg0->f64 == 0) fn_800CB9A0(arg0, 0);
        else fn_800CC09C(arg0, 0);
        arg0->f34 = 0xA;
        arg0->f38 = 0x1E;
    case 10:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        arg0->f4_b.b0 = 0;
        arg0->f4_b.b3 = 0;
        AbkPlayer_SetCurrentMomlistId(arg0->f54, 1, 1, 2);
        if (arg0->f64 == 0) AbkPlayer_SetCurrentMomlistId(arg0->f54, 200, 1, 2);
        else AbkPlayer_SetCurrentMomlistId(arg0->f54, 300, 1, 2);
        arg0->f34 = 0xB;
        arg0->f38 = 0x1E;
    case 11:
        if (arg0->f38 > 0) { arg0->f38--; break; }
        SysDiamantePlayer_DeletePlayer((s32)arg0->f4C, 0);
        arg0->f4_b.b0 = 0;
        arg0->f4_b.b3 = 0;
        arg0->f4_b.b2 = 1;
        fn_800CB04C(arg0);
        arg0->f34 = 4;
        break;
    case 12:
        fn_800CC62C(arg0);
        {
            Obj803ECB10 *child = arg0->f48;
            if (child->f4 & 0x80000000) break;
        }
        SysCaution_ReqCmdClose((s32)arg0->f48);
        SysRequestAdvSE(5, 0, 0);
        arg0->f34 = 7;
        arg0->f38 = 0x1E;
        break;
    }
}
extern void IzTask_Phase1Pre();
void SysCoop_Phase3Pre(void);
extern void IzTask_Phase4Pre();
u32 SysCoop_vtbl[14] = { 0x0, 0x0, (u32)SysCoop_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)SysCoop_Phase2Pre, (u32)IzTask_Phase2Post, (u32)SysCoop_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };

void SysCoop_Phase3Pre(void) {

}

void fn_800CB8BC(SysCoop *arg0) {
u32 i;
arg0->f54_m->v03(2,1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,2,1,1);
arg0->f54_m->v03(0xC8,1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,0xC8,1,1);
for(i=0;i<5;i++) {
arg0->f54_m->v03(i+0x15,1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,i+0x15,1,arg0->f80[i]*2);
}
}

void fn_800CB9A0(SysCoop *arg0, s32 arg1) {
    u32 i;

    AbkPlayer_SetCurrentMomlistId(arg0->f54, 2, 1, 2);
    if (arg1 != 0) {
        AbkPlayer_SetCurrentMomlistId(arg0->f54, 0xC8, 1, 2);
    }
    for (i = 0; i < 5; i++) {
        AbkPlayer_SetCurrentMomlistId(arg0->f54, i + 0x15, 1, (arg0->f80[i] * 2) + 1);
        arg0->f54_m->v06(i + 0x15);
    }
}

void fn_800CBA58(SysCoop *arg0) {
    u32 i;

    arg0->f54_m->v06(2);
    for (i = 0; i < 5; i++) {
        arg0->f54_m->v06(i + 0x15);
    }
}

void fn_800CBAC8(SysCoop *arg0) {
    arg0->f54_m->v03(3, 1);
    arg0->f54_m->v03(0x12C, 1);
    arg0->f3C = 0;
    arg0->f54_m->v03(0x1E, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x1E, 1, arg0->f94 * 2);
    arg0->f54_m->v03(0x1F, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x1F, 1, arg0->f98 * 2);
    arg0->f54_m->v03(0x20, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x20, 1, arg0->f9C * 2);
    arg0->f54_m->v03(0x21, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x21, 1, arg0->fA0 * 2);
    arg0->f54_m->v03(0x22, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x22, 1, arg0->fA4 * 2);
    arg0->f54_m->v03(0x23, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x23, 1, arg0->fA8 * 2);
    arg0->f54_m->v03(0x24, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x24, 1, arg0->fAC * 2);
    arg0->f54_m->v03(0x25, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x25, 1, arg0->fB0 * 2);
    arg0->f54_m->v03(0x26, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x26, 1, arg0->fB4 * 2);
    arg0->f54_m->v03(0x27, 1);
    AbkPlayer_SetCurrentMomlistId(arg0->f54, 0x27, 1, arg0->fB8 * 2);
}

void fn_800CBD38(SysCoop *arg0){
arg0->f54_m->v03(arg0->f68*4+40,1);
arg0->f54_m->v03(arg0->f68*4+41,1);
arg0->f54_m->v03(arg0->f68*4+42,1);
arg0->f54_m->v03(arg0->f68*4+43,1);
switch (arg0->f68) {
default: goto done;
case 0: selection0:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->f94*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->f98*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->f9C*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fA0*2);
goto done;
case 1: selection1:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fA4*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->fA8*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->fAC*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->f94*2);
goto done;
case 2: selection2:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fB0*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->fB4*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->f98*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fA4*2);
goto done;
case 3: selection3:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fB8*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->f9C*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->fA8*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fB0*2);
goto done;
case 4: selection4:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fA0*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->fAC*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->fB4*2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fB8*2);
done:
return;
}
}

void fn_800CC09C(SysCoop *arg0, s32 arg1){
AbkPlayer_SetCurrentMomlistId(arg0->f54,3,1,2);
if(arg1)AbkPlayer_SetCurrentMomlistId(arg0->f54,300,1,2);
AbkPlayer_SetCurrentMomlistId(arg0->f54,30,1,arg0->f94*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,31,1,arg0->f98*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,32,1,arg0->f9C*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,33,1,arg0->fA0*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,34,1,arg0->fA4*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,35,1,arg0->fA8*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,36,1,arg0->fAC*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,37,1,arg0->fB0*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,38,1,arg0->fB4*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,39,1,arg0->fB8*2+1);
switch (arg0->f68) {
default: goto done;
case 0: selection0:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->f94*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->f98*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->f9C*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fA0*2+1);
goto done;
case 1: selection1:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fA4*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->fA8*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->fAC*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->f94*2+1);
goto done;
case 2: selection2:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fB0*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->fB4*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->f98*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fA4*2+1);
goto done;
case 3: selection3:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fB8*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->f9C*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->fA8*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fB0*2+1);
goto done;
case 4: selection4:
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+40,1,arg0->fA0*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+41,1,arg0->fAC*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+42,1,arg0->fB4*2+1);
AbkPlayer_SetCurrentMomlistId(arg0->f54,arg0->f68*4+43,1,arg0->fB8*2+1);
done:
arg0->f54_m->v06(arg0->f68*4+40);
arg0->f54_m->v06(arg0->f68*4+41);
arg0->f54_m->v06(arg0->f68*4+42);
arg0->f54_m->v06(arg0->f68*4+43);
return;
}
}

void fn_800CC594(SysCoop *arg0) {
    u32 i;

    arg0->f54_m->v06(3);
    for (i = 0; i < 10; i++) {
        arg0->f54_m->v06(i + 0x1E);
    }
    for (i = 0; i < 20; i++) {
        arg0->f54_m->v06(i + 0x28);
    }
}

void fn_800CC62C(SysCoop *arg0) {
 void fn_800CBD38(SysCoop *);
 SysCoop *p =arg0; /* steps one slot (4 bytes) at a time: p->f6C is slot i */
 s32 found=0;
 s32 i;
 if((u32)arg0->f64==1){
 for(i=0;i<5;i++,p = (SysCoop *)&p->f4){
 if(p->f6C!=0){found=1;break;}
 }
 if(found){
 if(--arg0->f3C<=0){
 do{
 if(++arg0->f68>4) arg0->f68=0;
 }while(arg0->f6C_a[arg0->f68]==0);
 fn_800CBD38(arg0);
 arg0->f3C=0x122;
 }
 }
 }
}

void fn_800CC724(SysCoop *arg0) {
    u32 i;

    for (i = 0; i < 5; i++) {
        arg0->f54_m->v03(i + 0xB, 1);
        if (arg0->f6C_a[i] == 0) {
            AbkPlayer_SetCurrentMomlistId(arg0->f54, i + 0xB, 1, 3);
        }
    }
}

void fn_800CC7B0(SysCoop *arg0) {
    M2C_UNK AbkPlayer_SetCurrentMomlistId(s32, s32, s32, s32);
    u32 i;

    for (i = 0; i < 5; i++) {
        if (arg0->f6C_a[i] == 0) {
            AbkPlayer_SetCurrentMomlistId(arg0->f54, i + 0xB, 1, 4);
        } else {
            AbkPlayer_SetCurrentMomlistId(arg0->f54, i + 0xB, 1, 2);
        }
    }
}

void *SysTaskBase_ctor(void*,s32);

s32 SysSaveLoadManager_IsBusy(void);

s32 SysSaveLoadManager_GetResult(void);

void SysSaveLoadManager_McSave(s32 arg0);

u16 * SysSaveLoadManager_GetSuspendData(void);

void fn_800D66FC(void);

M2C_UNK SysTaskBase_DecWait(void *arg0, void *arg1, f32 farg0);

M2C_UNK SysTaskBase_RunState(void *ptr);

u32 SysPlayTimeHours(u32 arg0);

u32 SysPlayTimeMinutes(u32 arg0);

s32 SysGameInfo_GetData(s32);

/* .rodata 803B9C90-803B9CD8 */
extern const Str803B9C90 lbl_803B9C90 = {
    "def+IF/TITLE",
    "continue.dia"
};
extern const Str803B9CB0 lbl_803B9CB0 = {
    "def+IF/ECATCH",
    "coop.dia",
    "coopvr.bin"
};

} /* extern "C" */
