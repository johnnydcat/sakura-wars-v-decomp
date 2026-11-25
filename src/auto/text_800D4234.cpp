/* Functions from 0x800D4234 to 0x800D6868, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803B34A0.h"
#include "cls/SysAfterEnding.h"
#include "cls/GnkBatch.h"
#include "cls/GnkTask.h"
#include "cls/SysTaskBase.h"
#include "cpp/GnkTask.hpp"

typedef struct Str803BA020 {
    /* 0x000 */ char s0[0x65]; /* "SaveData Version Info \n GameFile    : %x.%x \n SystemFile  " */
    /* 0x065 */ char s65[0xF]; /* "def+IF/CAUTION" */
    /* 0x074 */ char s74[0xC]; /* "mccheck.gtp" */
    /* 0x080 */ char s80[0x14]; /* "CmdStart post error" */
    /* 0x094 */ char s94[0xE]; /* "CmdStart post" */
    /* 0x0A2 */ char sA2[0x12]; /* "CmdEnd post error" */
    /* 0x0B4 */ char sB4[0xC]; /* "CmdEnd post" */
    /* 0x0C0 */ char sC0[0x15]; /* "CmdMcSave post error" */
    /* 0x0D5 */ char sD5[0xF]; /* "CmdMcSave post" */
    /* 0x0E4 */ char sE4[0x15]; /* "CmdMcLoad post error" */
    /* 0x0F9 */ char sF9[0xF]; /* "CmdMcLoad post" */
} Str803BA020;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T_SysSaveLoadManager_StateMcSave_q: object behind SysSaveLoadManager_StateMcSave:q (inferred from its accesses, s51) */
#define T_SysSaveLoadManager_StateMcSave_q_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u8 f8; \
    u8 f9; \
    u8 fA; \
    u8 fB;
typedef struct T_SysSaveLoadManager_StateMcSave_q { T_SysSaveLoadManager_StateMcSave_q_MEMBERS } T_SysSaveLoadManager_StateMcSave_q;
/* S800D4AD4: first parameter of SysAfterEnding_State1 */
#define S800D4AD4_MEMBERS \
    u8 p0[0x6C]; \
    s32 f6C; \
    Obj803ECB10 *f70;
typedef struct S800D4AD4 { S800D4AD4_MEMBERS } S800D4AD4;
/* S800D4C6C: first parameter of SysAfterEnding_State2, SysAfterLongday_State1 */
#define S800D4C6C_MEMBERS \
    u8 p0[0x64]; \
    s32 f64; \
    u8 p68[0x4]; \
    s32 f6C; \
    s32 f70;
typedef struct S800D4C6C { S800D4C6C_MEMBERS } S800D4C6C;
/* S800D5694: first parameter of SysSaveLoadManager_StateVersion */
#define S800D5694_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x64]; \
    s32 f6C;
typedef struct S800D5694 { S800D5694_MEMBERS } S800D5694;
/* S800D67E0: first parameter of SysSaveLoadInit_dtor */
#define S800D67E0_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
typedef struct S800D67E0 { S800D67E0_MEMBERS } S800D67E0;
/* SysAfterLongday: vtable SysAfterLongday_vtbl (auto/text_800D4234.c); ctor/dtor SysAfterLongday_ctor; alloc size 0x78 */
typedef struct SysAfterLongday SysAfterLongday;
/* SysSaveLoadManager: vtable SysSaveLoadManager_vtbl (auto/text_800D4234.c); ctor/dtor SysSaveLoadManager_ctor, SysSaveLoadManager_dtor; alloc size 0xA8 */
typedef struct SysSaveLoadManager {
    s32 f0;
    u32 f4;
    u8 p8[0x8];
    void *f10;
    u8 p14[0x50];
    s32 f64;
    u8 p68[0x4];
    s32 f6C;
    s32 f70;
    u8 p74[0x10];
    s32 f84;
    s32 f88;
    GnkTaskV *f8C;
    s32 f90;
    s32 f94;
    struct T_SysSaveLoadManager_StateMcSave_q *f98;
    GnkTaskV *f9C;
    struct GnkBatchDecrypt *fA0;
    GnkTaskV *fA4;
} SysSaveLoadManager;
/* S800D4234_obj: pointer type inferred from use (tinf): SysAfterEnding_ctor:obj */
#define S800D4234_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
typedef struct S800D4234_obj { S800D4234_obj_MEMBERS } S800D4234_obj;
/* S800D6664_temp_r3: pointer type inferred from use (tinf): SysSaveLoadManager_ClearPlaySlot:temp_r3 */
#define S800D6664_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s8 f4; \
    u8 p5[0x530EF]; \
    s8 f530F4;
typedef struct S800D6664_temp_r3 { S800D6664_temp_r3_MEMBERS } S800D6664_temp_r3;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FEB0 T_lbl_8056FEB0;
typedef struct T_SysSaveLoadManager_StateStart_value T_SysSaveLoadManager_StateStart_value;
typedef struct T_fn_800D66FC_temp_r3 T_fn_800D66FC_temp_r3;
#define T_lbl_8056FEB0_MEMBERS \
    u8 p0[0x50]; \
    u8 f50[0xC]; \
    u8 p5C[0x8]; \
    s32 f64; \
    u8 p68[0x8]; \
    s32 f70; \
    u8 f74[0x14]; \
    s32 f88; \
    s32 f8C;
struct T_lbl_8056FEB0 { T_lbl_8056FEB0_MEMBERS };
#define T_SysSaveLoadManager_StateStart_value_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C; \
    s32 f40;
struct T_SysSaveLoadManager_StateStart_value { T_SysSaveLoadManager_StateStart_value_MEMBERS };
#define T_fn_800D66FC_temp_r3_MEMBERS \
    u8 p0[0x4]; \
    s8 f4;
struct T_fn_800D66FC_temp_r3 { T_fn_800D66FC_temp_r3_MEMBERS };
extern const Str803BA020 lbl_803BA020;

M2C_UNK GnkTagPrintf(s32,void*,...);

void IzFree(void *,s32);

void *SysMcIcon_ctor(void *, s32);
void *GnkBatchEncrypt_ctor(void *, s32, s32, s32);
s32 SysSaveSetChecksum(void *);
s32 SysMemCardIsBusy(void);
s32 SysMemCardIsSuccess(void);
void SysSaveLoadManager_SetSystemFileLoaded(s32);
s32 SysHeapAllocRandom(s32, s32);
s32 IzIRand(s32);

#include "cls/Variant.h"
/* word array: C++ would copy a multi-member struct member by member (different code) */
extern struct Obj803ED438_Ptmf SysAfterEnding_StateTable;
extern u32 SysAfterEnding_vtbl[14];

extern s32 lbl_8044AE00[4];

M2C_UNK IzHeap_Free(s32, s32, s32);

struct VDeleteC4224 { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_VDeleteC4224; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_VDeleteC4224, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~VDeleteC4224();
#endif
     };
void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

struct DelObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
};

M2C_UNK GnkTagErrorf(s32, void *, ...);

/* word array: C++ would copy a multi-member struct member by member (different code) */
typedef struct SysAfterLongday {
    u8 p0[0x4];
    s32 f4;
    u8 p8[0x8];
    M2C_UNK *f10;
    u8 p14[0x20];
    Obj803ED438_Ptmf f34;
    u8 p40[0xC];
    s32 f4C;
    u8 p50[0x20];
    s32 f70;
    s32 f74;
} SysAfterLongday;

void SysSaveLoadBase_StartCmd(s32,void*,s32);

extern Obj803ED438_Ptmf SysOption_State1_pmf;

void SysAfterEnding_State0(SysAfterEnding *); void SysAfterEnding_State1(S800D4AD4 *); void SysAfterEnding_State2(S800D4C6C *); void SysAfterEnding_State3(SysAfterEnding *);
Obj803ED438_Ptmf SysAfterEnding_StateTable={0,-1,(s32)SysAfterEnding_State0};
static Obj803ED438_Ptmf menuStateD43A0_1={0,-1,(s32)SysAfterEnding_State1};
static Obj803ED438_Ptmf menuStateD43A0_2={0,-1,(s32)SysAfterEnding_State2};
static Obj803ED438_Ptmf menuStateD43A0_3={0,-1,(s32)SysAfterEnding_State3};

extern Obj803ED438_Ptmf SysAfterLongday_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void ScrReadFlag(void *arg0, s32 arg1, s32 arg2);

void ScrWriteFlag(s32 arg0, s32 arg1, void *arg2);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

void * SysCaution_ctor(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void SysCaution_ReqCmdPrint(void *arg0, s32 arg1, s32 arg2);

M2C_UNK SysCaution_ReqCmdClose(s32 arg0);

s32 SysCaution_GetResult(void *arg0);

s32 fn_8000C308(void);

void *IzFile_ctor(void *, const char *, s32, s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *, s32, s32, s32);
s32 IzFile_GetSize(void *);

typedef struct T_SysSaveLoadManager_StateVersion_fn_800D9CAC {
    u8 pad0[0x4];
    u32 f4;
} T_SysSaveLoadManager_StateVersion_fn_800D9CAC;
T_SysSaveLoadManager_StateVersion_fn_800D9CAC *SysPlayTime_Get(void);

void *GnkPadClient_ctor(void*,s32);

s32 SysSaveLoadManager_GetCaution(void);

extern u8 SysSaveLoad_vtbl[];

#ifdef TARGET_PC
void *SysAfterEnding_ctor(SysAfterEnding *arg0, s32 arg1) {
#else
void *SysAfterEnding_ctor(SysAfterEnding *arg0) {
#endif
M2C_UNK SysSaveLoadBase_ctor(void *arg0, s32 arg1);
s32 GnkGetBufferHeap(M2C_UNK *);
void SysSaveLoadInit_ctor(void *,s32,s32);
void ScrReadFlag(void *,s32,s32);
void ScrWriteFlag(s32,s32,void *);
void IzFree(void *,s32);
Variant a,b;
s32 value;
S800D4234_obj *obj;
s32 count;
#ifdef TARGET_PC
SysSaveLoadBase_ctor(arg0, arg1); /* PC: r3,r4 passed through */
#else
((M2C_UNK (*)(void))SysSaveLoadBase_ctor)();
#endif
arg0->f10=SysAfterEnding_vtbl;
arg0->f70=0;
arg0->f74=0;
arg0->f78=0;
SysSaveLoadInit_ctor(arg0,GnkGetBufferHeap((long *)SysAfterEnding_vtbl),0);
ScrReadFlag(&a,0,0xB8);
if(a.type==0) value=a.value.i;
else if(a.type==1) value=(s32)a.value.f;
else value=0;
arg0->f78=value==1;
if(&a.obj != NULL) {
obj=(S800D4234_obj *)a.obj;
if(obj != NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}}
if(arg0->f78==0) {
b.obj=NULL; b.value.i=1; b.type=0;
ScrWriteFlag(0,0xB8,&b);
if(&b.obj != NULL) {
obj=(S800D4234_obj *)b.obj;
if(obj != NULL) {
count=obj->f8-1;
obj->f8=count;
if(count==0) IzFree(obj,0);
}}
}
arg0->f34=SysAfterEnding_StateTable;
arg0->f4C=0;
arg0->f4|=0x80000000;
return arg0;
}

void SysAfterEnding_State0(SysAfterEnding *arg0) {
M2C_UNK __ptmf_test(s32);
s32 SysSaveLoadManager_IsBusy(void); s32 SysSaveLoadManager_GetCaution(void); s32 fn_8000C308(void);
void *SysMemcardCheck_ctor(void *,s32,s32,s32,s32);
void *SysOverwriteConfirm_ctor(void *,s32,s32);
void fn_800DB770(void);
Obj803ED438_Ptmf tmp1,tmp2,tmp3; GnkTaskV *obj; void *p;
switch(arg0->f4C) {
case 0: if(SysSaveLoadManager_IsBusy()==0) { arg0->f70= (Obj803ECB10 *)(SysSaveLoadManager_GetCaution()); arg0->f4C=100; } break;
case 100: tmp1=menuStateD43A0_1; SysSaveLoadBase_StartCmd((s32)arg0,&tmp1,0); arg0->f4C++; break;
case 101: if(!__ptmf_test((s32)&arg0->f50)) arg0->f4C=200; break;
case 200: SysCaution_ReqCmdPrint(arg0->f70,0,83); arg0->f4C++; break;
case 201: switch(SysCaution_GetResult(arg0->f70)) { case 1: arg0->f4C=300; break; case 2: arg0->f4C=700; break; } break;
case 700: SysCaution_ReqCmdPrint(arg0->f70,0,86); arg0->f4C++; break;
case 701: switch(SysCaution_GetResult(arg0->f70)) { case 1: arg0->f4C=1000; break; case 2: arg0->f4C=200; break; } break;
case 300: obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=GnkTask_New(0x84); if(p) p=SysMemcardCheck_ctor(p,(s32)arg0,(s32)arg0->f70,0,0); arg0->f74_v=p; arg0->f4C++; break;
case 301: if(!(arg0->f74->f4&0x80000000)) { if(!(arg0->f74->f4&0x40000000)) arg0->f4C=400; else arg0->f4C=200; obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 400: obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=GnkTask_New(0x78); if(p) p=SysOverwriteConfirm_ctor(p,(s32)arg0,(s32)arg0->f70); arg0->f74_v=p; arg0->f4C++; break;
case 401: if(!(arg0->f74->f4&0x80000000)) { switch(arg0->f74->f74) { case 1: arg0->f4C=500; break; case 2: arg0->f4C=600; break; case 3: arg0->f4C=200; break; default: arg0->f4C=300; break; } obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 500: SysCaution_ReqCmdPrint(arg0->f70,0,40); arg0->f4C++; break;
case 501: switch(SysCaution_GetResult(arg0->f70)) { case 1: arg0->f4C=600; break; case 2: arg0->f4C=700; break; default: if(fn_8000C308()) arg0->f4C=300; break; } break;
case 600: tmp2=menuStateD43A0_2; SysSaveLoadBase_StartCmd((s32)arg0,&tmp2,0); arg0->f4C++; break;
case 601: if(!__ptmf_test((s32)&arg0->f50)) { if(arg0->f64==0) arg0->f4C=900; else arg0->f4C=800; } break;
case 800: SysCaution_ReqCmdPrint(arg0->f70,0,84); arg0->f4C++; break;
case 801: if(SysCaution_GetResult(arg0->f70)) { if(SysCaution_GetResult(arg0->f70)==1) arg0->f4C=1000; else arg0->f4C=200; } break;
case 900: SysCaution_ReqCmdPrint(arg0->f70,0,34); arg0->f4C++; break;
case 901: if(SysCaution_GetResult(arg0->f70)) arg0->f4C=1100; break;
case 1000: SysCaution_ReqCmdPrint(arg0->f70,0,85); arg0->f4C++; break;
case 1001: if(SysCaution_GetResult(arg0->f70)) arg0->f4C=1200; break;
case 1100: tmp3=menuStateD43A0_3; SysSaveLoadBase_StartCmd((s32)arg0,&tmp3,0); arg0->f4C++; break;
case 1101: if(!__ptmf_test((s32)&arg0->f50)) arg0->f4C++; break;
case 1102: SysCaution_ReqCmdPrint(arg0->f70,0,35); arg0->f4C++; break;
case 1103: if(SysCaution_GetResult(arg0->f70)) arg0->f4C=1200; break;
case 1200: SysCaution_ReqCmdClose((s32)arg0->f70); arg0->f4C++; break;
case 1201: if(!(arg0->f70->f4&0x80000000)) { fn_800DB770(); arg0->f4=(arg0->f4|0x08000000)&0x7FFFFFFF; } break;
}
}

void SysAfterEnding_State3(SysAfterEnding *arg0) {
    M2C_UNK SysSaveLoadBase_EndCmd(void *, M2C_UNK);
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    s32 SysCaution_GetResult(void *);
    s32 temp_r4;

    temp_r4 = arg0->f6C;
    switch (temp_r4) {
    case 0:
        if (arg0->f78 != 0) {
            SysSaveLoadBase_EndCmd(arg0, 0);
            break;
        }
        arg0->f78 = 1;
        arg0->f6C = temp_r4 + 1;
        break;
    case 1:
        SysCaution_ReqCmdPrint(arg0->f70, 0, 3);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 2:
        if (SysCaution_GetResult(arg0->f70) != 0) {
            SysSaveLoadBase_EndCmd(arg0, 0);
        }
        break;
    }
}

void SysAfterEnding_State1(S800D4AD4 *arg0) {
    s32 SysHasClearData(void);
    void SysCaution_ReqCmdPrint(void *, s32, s32);
    s32 SysCaution_GetResult(void *);
    void SysSaveClearData(void);
    M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);

    switch (arg0->f6C) {
    case 0:
        if (SysHasClearData() == 0) {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 4);
        } else {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 7);
        }
        arg0->f6C = arg0->f6C + 1;
        break;
    case 1:
        if (SysCaution_GetResult(arg0->f70) != 0) {
            if (SysCaution_GetResult(arg0->f70) == 1) {
                arg0->f6C = 10;
            } else {
                arg0->f6C = 20;
            }
        }
        break;
    case 10:
        if (SysHasClearData() == 0) {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 5);
        } else {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 8);
        }
        arg0->f6C = arg0->f6C + 1;
        break;
    case 11:
        if (SysCaution_GetResult(arg0->f70) != 0) {
            SysSaveClearData();
            SysSaveLoadBase_EndCmd(arg0, 0);
        }
        break;
    case 20:
        if (SysHasClearData() == 0) {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 6);
        } else {
            SysCaution_ReqCmdPrint(arg0->f70, 0, 9);
        }
        arg0->f6C = arg0->f6C + 1;
        break;
    case 21:
        if (SysCaution_GetResult(arg0->f70) != 0) {
            SysSaveLoadBase_EndCmd(arg0, 0);
        }
        break;
    }
}

void SysAfterEnding_State2(S800D4C6C *arg0) {
    M2C_UNK SysCaution_ReqCmdClose(s32);
    M2C_UNK GnkSequenceLockHold();
    M2C_UNK GnkHbmDisable(M2C_UNK);
    void SysSaveLoadManager_BuildSystemFile();
    s32 GnkGetBufferHeap(M2C_UNK *);
#ifdef TARGET_PC
    void SysSaveLoadManager_McSave(s32);
#else
    void SysSaveLoadManager_McSave();
#endif
    s32 SysSaveLoadManager_IsBusy(void);
    M2C_UNK GnkSequenceUnlock();
    M2C_UNK GnkHbmEnable();
    s32 SysSaveLoadManager_GetResult();
    M2C_UNK SysSaveLoadBase_EndCmd(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (arg0->f6C) {
    case 0:
        SysCaution_ReqCmdClose(arg0->f70);
        GnkSequenceLockHold();
        lbl_8056FCE8 = 1;
        GnkHbmDisable(1);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 1:
        SysSaveLoadManager_BuildSystemFile();
        arg0->f6C = arg0->f6C + 1;
        break;
    case 2:
#ifdef TARGET_PC
        SysSaveLoadManager_McSave(GnkGetBufferHeap((long *)arg0));
#else
        GnkGetBufferHeap((long *)arg0);
        SysSaveLoadManager_McSave();
#endif
        arg0->f6C = arg0->f6C + 1;
        break;
    case 3:
        if (SysSaveLoadManager_IsBusy() == 0) {
            GnkSequenceUnlock();
            lbl_8056FCE8 = 0;
            GnkHbmEnable();
            if (SysSaveLoadManager_GetResult() != 0) {
                arg0->f64 = 1;
            }
            SysSaveLoadBase_EndCmd(arg0, 0);
        }
        break;
    }
}

void *SysAfterEnding_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void *SysAfterLongday_ctor(SysAfterLongday *arg0, s32 arg1) {
#else
void *SysAfterLongday_ctor(SysAfterLongday *arg0) {
#endif
    s32 GnkGetBufferHeap(M2C_UNK *);
    void SysSaveLoadInit_ctor(void *, s32, M2C_UNK);
    M2C_UNK SysSaveLoadBase_ctor(void *arg0, s32 arg1);
    extern Obj803ED438_Ptmf SysAfterLongday_State0_pmf;
    extern M2C_UNK SysAfterLongday_vtbl[14];

#ifdef TARGET_PC
    SysSaveLoadBase_ctor(arg0, arg1); /* PC: r3,r4 passed through */
#else
    ((M2C_UNK (*)(void))SysSaveLoadBase_ctor)();
#endif
    arg0->f10 = SysAfterLongday_vtbl;
    arg0->f70 = 0;
    arg0->f74 = 0;
    SysSaveLoadInit_ctor(arg0, GnkGetBufferHeap(SysAfterLongday_vtbl), 0);
    arg0->f34 = SysAfterLongday_State0_pmf;
    arg0->f4C = 0;
    arg0->f4 = (s32) (arg0->f4 | 0x80000000);
    return arg0;
}

s32 SysSaveLoadManager_IsBusy(void);
void *SysMemcardCheck_ctor(void *,s32,s32,s32,s32);
void *SysOverwriteConfirm_ctor(void *,s32,s32);

void SysAfterLongday_State0(SysAfterEnding *arg0) {
M2C_UNK __ptmf_test(s32);
Obj803ED438_Ptmf tmp; GnkTaskV *obj; void *p;
switch(arg0->f4C) {
case 0: if(SysSaveLoadManager_IsBusy()==0) { arg0->f70= (Obj803ECB10 *)(SysSaveLoadManager_GetCaution()); arg0->f4C=100; } break;
case 100: SysCaution_ReqCmdPrint(arg0->f70,0,0x57); arg0->f4C++; break;
case 101: if(SysCaution_GetResult(arg0->f70)) { if(SysCaution_GetResult(arg0->f70)==1) arg0->f4C=300; else arg0->f4C=200; } break;
case 200: SysCaution_ReqCmdPrint(arg0->f70,0,0x58); arg0->f4C++; break;
case 201: if(SysCaution_GetResult(arg0->f70)) { if(SysCaution_GetResult(arg0->f70)==1) arg0->f4C=800; else arg0->f4C=100; } break;
case 300: obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=GnkTask_New(0x84); if(p) p=SysMemcardCheck_ctor(p,(s32)arg0,(s32)arg0->f70,0,0); arg0->f74_v=p; arg0->f4C++; break;
case 301: if(!(arg0->f74->f4&0x80000000)) { if(!(arg0->f74->f4&0x40000000)) arg0->f4C=400; else arg0->f4C=100; obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 400: obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } p=GnkTask_New(0x78); if(p) p=SysOverwriteConfirm_ctor(p,(s32)arg0,(s32)arg0->f70); arg0->f74_v=p; arg0->f4C++; break;
case 401: if(!(arg0->f74->f4&0x80000000)) { switch(arg0->f74->f74) { case 1: arg0->f4C=500; break; case 2: arg0->f4C=600; break; case 3: arg0->f4C=100; break; default: arg0->f4C=300; break; } obj=((GnkTaskV *)arg0->f74); if(obj) { obj->m800074F8(); arg0->f74=0; } } break;
case 500: SysCaution_ReqCmdPrint(arg0->f70,0,0x28); arg0->f4C++; break;
case 501: switch(SysCaution_GetResult(arg0->f70)) { case 1: arg0->f4C=600; break; case 2: arg0->f4C=200; break; default: if(fn_8000C308()) arg0->f4C=300; break; } break;
case 600: tmp=SysAfterLongday_State1_pmf; SysSaveLoadBase_StartCmd((s32)arg0,&tmp,0); arg0->f4C++; break;
case 601: if(!__ptmf_test((s32)&arg0->f50)) { if(arg0->f64==0) arg0->f4|=0x08000000; arg0->f4C=700; } break;
case 700: if(arg0->f4&0x08000000) SysCaution_ReqCmdPrint(arg0->f70,0,0x24); else SysCaution_ReqCmdPrint(arg0->f70,0,0x25); arg0->f4C++; break;
case 701: if(SysCaution_GetResult(arg0->f70)) { if(arg0->f4&0x08000000) arg0->f4C=800; else arg0->f4C=100; } break;
case 800: SysCaution_ReqCmdClose((s32)arg0->f70); arg0->f4C++; break;
case 801: if(!(arg0->f70->f4&0x80000000)) arg0->f4&=0x7FFFFFFF; break;
}
}

void SysAfterLongday_State1(S800D4C6C *arg0) {
    M2C_UNK SysCaution_ReqCmdClose(s32);
    M2C_UNK GnkSequenceLockHold();
    M2C_UNK GnkHbmDisable(M2C_UNK);
    void SysSaveLoadManager_BuildSystemFile();
    s32 GnkGetBufferHeap(M2C_UNK *);
#ifdef TARGET_PC
    void SysSaveLoadManager_McSave(s32);
#else
    void SysSaveLoadManager_McSave();
#endif
    s32 SysSaveLoadManager_IsBusy(void);
    M2C_UNK GnkSequenceUnlock();
    M2C_UNK GnkHbmEnable();
    s32 SysSaveLoadManager_GetResult();
    M2C_UNK SysSaveLoadBase_EndCmd(void *, M2C_UNK);
    extern s32 lbl_8056FCE8;

    switch (arg0->f6C) {
    case 0:
        SysCaution_ReqCmdClose(arg0->f70);
        GnkSequenceLockHold();
        lbl_8056FCE8 = 1;
        GnkHbmDisable(1);
        arg0->f6C = arg0->f6C + 1;
        break;
    case 1:
        SysSaveLoadManager_BuildSystemFile();
        arg0->f6C = arg0->f6C + 1;
        break;
    case 2:
#ifdef TARGET_PC
        SysSaveLoadManager_McSave(GnkGetBufferHeap((long *)arg0));
#else
        GnkGetBufferHeap((long *)arg0);
        SysSaveLoadManager_McSave();
#endif
        arg0->f6C = arg0->f6C + 1;
        break;
    case 3:
        if (SysSaveLoadManager_IsBusy() == 0) {
            GnkSequenceUnlock();
            lbl_8056FCE8 = 0;
            GnkHbmEnable();
            if (SysSaveLoadManager_GetResult() != 0) {
                arg0->f64 = 1;
            }
            SysSaveLoadBase_EndCmd(arg0, 0);
        }
        break;
    }
}

void *SysAfterLongday_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void *SysSaveLoadManager_ctor(SysSaveLoadManager *arg0, void *arg1) {
    M2C_UNK SysSaveLoadBase_ctor(void *arg0, s32 arg1);
    void SysSaveLoadBase_StartCmd(s32, void *, s32);
    extern Obj803ED438_Ptmf SysSaveLoadManager_StateVersion_pmf;
    extern M2C_UNK SysSaveLoadManager_vtbl[14];
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    Obj803ED438_Ptmf tmp;

    SysSaveLoadBase_ctor((void *)arg0, (long)arg1);
    arg0->f10 = SysSaveLoadManager_vtbl;
    arg0->f0 = 0x4D4C5353;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    arg0->fA4 = 0;
    arg0->f8C = 0;
    arg0->f90 = 0;
    arg0->f70 = 0;
    arg0->f4 &= ~0x20000000;
    tmp = SysSaveLoadManager_StateVersion_pmf;
    SysSaveLoadBase_StartCmd((s32) arg0, &tmp, 0);
    gSysSaveLoadManager = (T_lbl_8056FEB0 *) arg0;
    return arg0;
}

void *SysSaveLoadManager_dtor(SysSaveLoadManager *arg0, s32 arg1) {
    extern M2C_UNK SysSaveLoadManager_vtbl[14];
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    VDeleteC4224 *p;

    if (arg0 != NULL) {
        p = (VDeleteC4224 *)arg0->f84;
        arg0->f10 = SysSaveLoadManager_vtbl;
        if (p != NULL) {
            if (p != NULL && (void *)arg0->f88 != NULL) {
                IzHeap_Free((s32) p, (s32) ((void *)arg0->f88), 0);
                arg0->f88 = 0;
            }
            arg0->f84 = 0;
        }
        p = (VDeleteC4224 *)arg0->f94;
        if (p != NULL) {
            if (p != NULL && arg0->f98 != NULL) {
                IzHeap_Free((s32) p, (s32) arg0->f98, 0);
                arg0->f98 = 0;
            }
            arg0->f94 = 0;
        }
        p = (VDeleteC4224 *)arg0->f9C;
        if (p != NULL) { SWV_VDELETE(p); arg0->f9C = 0; }
        p = (VDeleteC4224 *)arg0->fA0;
        if (p != NULL) { SWV_VDELETE(p); arg0->fA0 = 0; }
        if ((u32) gSysSaveLoadManager == (u32) arg0) {
            gSysSaveLoadManager = 0;
        }
        if (arg0 != NULL) {
            if (arg0 != NULL) GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) GnkTask_Delete(arg0);
    }
    return arg0;
}

s32 SysSaveLoadManager_CanDelete(SysSaveLoadManager *arg0) {
    GnkBatchDecrypt *temp_r3;
    GnkBatchDecrypt *temp_r4;

    temp_r4 = (GnkBatchDecrypt *)arg0->f9C;
    if ((temp_r4 != NULL) && (((s32)temp_r4->f4) & 0x80000000)) {
        return 0;
    }
    temp_r3 = arg0->fA0;
    if ((temp_r3 != NULL) && (((s32)temp_r3->f4) & 0x80000000)) {
        return 0;
    }
    return 1;
}


void SysSaveLoadManager_StateVersion(S800D5694 *arg0) {
    M2C_UNK GnkTagPrintf(s32, void *, ...);
    M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);
    void fn_800D6448(void);
    M2C_UNK SysMemCard_Create(void *);
    void SysPlayTime_Create(s32);
    void SysSuspendWork_Create(s32);
    T_SysSaveLoadManager_StateVersion_fn_800D9CAC *SysPlayTime_Get(void);
    T_SysSaveLoadManager_StateVersion_fn_800D9CAC *SysSuspendWork_Get(void);

    switch (arg0->f6C) {
    case 0:
        GnkTagPrintf((s32)arg0, (void *)lbl_803BA020.s0, 0x1B, 6, 1, 1, 0x11);
        fn_800D6448();
        SysMemCard_Create(arg0);
        SysPlayTime_Create((s32)arg0);
        SysSuspendWork_Create((s32)arg0);
        arg0->f6C++;
        break;
    case 1:
        if (SysPlayTime_Get() != 0 && (SysPlayTime_Get()->f4 & 0x20000000) &&
            SysSuspendWork_Get() != 0 && (SysSuspendWork_Get()->f4 & 0x20000000)) {
            arg0->f4 |= 0x20000000;
            SysSaveLoadBase_EndCmd(arg0, 0);
        }
        break;
    }
}

void SysSaveLoadManager_StateStart(SysSaveLoadManager *arg0) {
void *GnkTask_New(s32);
void SysSaveLoadManager_BuildGameFile(void);
M2C_UNK SysSaveLoadBase_EndCmd(void*,s32);
s32 SysHeapAllocRandom(s32,s32);

s32 busy;
GnkTaskV *p;
T_SysSaveLoadManager_StateStart_value *value;
s32 *objects;
s32 i;
switch(arg0->f6C) {
case 0:
objects=lbl_8044AE00;
for(i=0;i<4;i++) {
value=(T_SysSaveLoadManager_StateStart_value *)objects[i];
if(value && value->f3C==1 && value->f40==0) { busy=1; goto checked; }
}
busy=0;
checked:
if(!busy) {
value=(T_SysSaveLoadManager_StateStart_value *)arg0->f84;
if(value && arg0->f88) {
IzHeap_Free((s32)value,arg0->f88,0);
arg0->f88=0;
}
value=(T_SysSaveLoadManager_StateStart_value *)(SysHeapAllocRandom(arg0->f84,0x53100));
arg0->f88=(s32)value;
if(value) {
p=(GnkTaskV *)(GnkTask_New(0xc8));
if(p) p=(GnkTaskV *)(SysCaution_ctor(p,(s32)arg0,(s32)(lbl_803BA020.s65),(s32)(lbl_803BA020.s74),arg0->f90));
arg0->f8C=p;
arg0->f6C++;
}
}
break;
case 1:
if(arg0->f8C->f4&0x20000000) {
SysSaveLoadManager_BuildGameFile();
SysSaveLoadBase_EndCmd(arg0,0);
}
break;
}
}

M2C_UNK SysSaveLoadBase_EndCmd(void *, s32);

void SysSaveLoadManager_StateEnd(SysSaveLoadManager *arg0) {
    GnkTaskV *temp_r3;

    if (arg0->f6C == 0) {
        temp_r3 = arg0->fA4;
        if (temp_r3 != NULL) {
            temp_r3->m800074F8();
            arg0->fA4 = (GnkTaskV *)NULL;
        }
        if (arg0->f84 != 0 && arg0->f88 != 0) {
            IzHeap_Free(arg0->f84, arg0->f88, 0);
            arg0->f88 = 0;
        }
        arg0->f84 = 0;
        SysSaveLoadBase_EndCmd(arg0, 0);
    }
}

void SysMemCardRequestSave(s32, s32, s32 *, s32 *);
void SysSaveLoadManager_StateMcSave(SysSaveLoadManager *arg0) {
    GnkTaskV *p;
    T_SysSaveLoadManager_StateMcSave_q *q;
    u8 *a4;
    s32 v;

    switch (arg0->f6C) {
    case 0:
        if (arg0->fA4 == NULL) {
            p = (GnkTaskV *)(GnkTask_New(0xB4));
            if (p != NULL) p = (GnkTaskV *)(SysMcIcon_ctor(p, (s32)arg0));
            arg0->fA4 = p;
        }
        arg0->f6C++;
        break;
    case 1:
        if (!(arg0->fA4->f4 & 0x80000000)) {
            arg0->f6C = 0x64;
        }
        break;
    case 0x64:
        SysSaveSetChecksum((void *)arg0->f88);
        arg0->f6C = 0xC8;
        break;
    case 0xC8:
        v = arg0->f94;
        if (v != 0 && arg0->f98 != NULL) {
            IzHeap_Free(v, (s32)arg0->f98, 0);
            arg0->f98 = 0;
        }
        p = (GnkTaskV *)SysHeapAllocRandom(arg0->f94, 0x53100);
        arg0->f98 = (T_SysSaveLoadManager_StateMcSave_q *)p;
        if (p == NULL) break;
        IzMemCopy((s32)p, arg0->f88, 0x53100);
        arg0->f98->f4 = IzIRand(0xFF);
        arg0->f98->f5 = IzIRand(0xFF);
        arg0->f98->f6 = IzIRand(0xFF);
        arg0->f98->f7 = IzIRand(0xFF);
        arg0->f98->f8 = IzIRand(0xFF);
        arg0->f98->f9 = IzIRand(0xFF);
        arg0->f98->fA = IzIRand(0xFF);
        arg0->f98->fB = IzIRand(0xFF);
        arg0->f6C++;
        break;
    case 0xC9:
        p = arg0->f9C;
        if (p) {
            SWV_VDELETE((DelObj10 *)p);
            arg0->f9C = 0;
        }
        p = (GnkTaskV *)(GnkNew(0x30));
        if (p != NULL) {
            q = arg0->f98;
            p = (GnkTaskV *)(GnkBatchEncrypt_ctor(p, q->f4, (s32)&q->f5, 0x530FB));
        }
        arg0->f9C = p;
        arg0->f6C++;
        break;
    case 0xCA:
        p = arg0->f9C;
        if (!(p->f4 & 0x80000000)) {
            if (p) {
                SWV_VDELETE((DelObj10 *)p);
                arg0->f9C = 0;
            }
            arg0->f6C = 0x12C;
        }
        break;
    case 0x12C:
        if (SysMemCardIsBusy() == 0) {
            a4 = (u8 *)arg0->fA4;
            ((void (*)(s32, s32, s32 *, s32 *))SysMemCardRequestSave)((s32)arg0->f98, 0x53100,
                        (s32 *)(a4 + 0x44), (s32 *)(a4 + 0x68));
            arg0->f6C++;
        }
        break;
    case 0x12D:
        if (SysMemCardIsBusy() == 0) {
            if (SysMemCardIsSuccess() != 0) {
                SysSaveLoadManager_SetSystemFileLoaded(1);
                arg0->f6C = 0x1F4;
            } else {
                arg0->f6C = 0x190;
            }
        }
        break;
    case 0x190:
        arg0->f64 = 1;
        arg0->f6C = 0x1F4;
        break;
    case 0x1F4:
        v = arg0->f94;
        if (v != 0 && arg0->f98 != NULL) {
            IzHeap_Free(v, (s32)arg0->f98, 0);
            arg0->f98 = 0;
        }
        arg0->f94 = 0;
        arg0->f6C++;
        break;
    case 0x1F5:
        SysSaveLoadBase_EndCmd(arg0, 0);
        break;
    }
}

s32 SysMemCardCheckGameFile(void*);
void *GnkBatchDecrypt_ctor(void*,u8,void*,s32);
M2C_UNK SysMemCardRequestLoad(void*,s32);

void SysSaveLoadManager_StateMcLoad(SysSaveLoadManager *arg0) {
GnkBatchDecrypt *p; s32 value;
switch(arg0->f6C) {
case 0:
value=arg0->f94;
if(value && (s32)arg0->f98) {
IzHeap_Free(value,(s32)arg0->f98,0);
arg0->f98=0;
}
value=SysHeapAllocRandom(arg0->f94,0x53100);
arg0->f98= (T_SysSaveLoadManager_StateMcSave_q *)(value);
if(value) arg0->f6C++;
break;
case 1:
if(!SysMemCardIsBusy()) { SysMemCardRequestLoad(arg0->f98,0x53100); arg0->f6C++; }
break;
case 2:
if(!SysMemCardIsBusy()) { if(SysMemCardIsSuccess()) arg0->f6C=200; else arg0->f6C=100; }
break;
case 100: arg0->f64=1; arg0->f6C=300; break;
case 200:
p=arg0->fA0;
if(p) { SWV_VDELETE((DelObj10*)p); arg0->fA0=0; }
p=(GnkBatchDecrypt *)(GnkNew(0x30));
if(p) p=(GnkBatchDecrypt *)(GnkBatchDecrypt_ctor(p,(arg0->f98)->f4,&arg0->f98->f5,0x530fb));
arg0->fA0=p;
arg0->f6C++;
break;
case 201:
p=arg0->fA0;
if(!(p->f4&0x80000000)) {
if(p) { SWV_VDELETE((DelObj10*)p); arg0->fA0=0; }
if(!SysMemCardCheckGameFile(arg0->f98)) { arg0->f64=1; arg0->f6C=300; }
else { IzMemCopy(arg0->f88,(s32)arg0->f98,0x53100); arg0->f6C=300; }
}
break;
case 300:
value=arg0->f94;
if(value && (s32)arg0->f98) { IzHeap_Free(value,(s32)arg0->f98,0); arg0->f98=0; }
arg0->f94=0; arg0->f6C++; break;
case 301: SysSaveLoadBase_EndCmd(arg0,0); break;
}
}

void SysSaveLoadManager_CmdStart(s32 arg0, s32 arg1, s32 arg2) {
M2C_UNK __ptmf_test(s32);
M2C_UNK GnkTagErrorf(s32, void *, ...);
M2C_UNK GnkTagPrintf(s32, void *, ...);
void SysSaveLoadBase_StartCmd(s32, void *, s32);

extern Obj803ED438_Ptmf SysSaveLoadManager_StateStart_pmf;
Obj803ED438_Ptmf tmp;
    SysSaveLoadManager *obj = (SysSaveLoadManager *)arg0;
if (__ptmf_test(arg0+0x50)!=0 || obj->f84!=0) {
GnkTagErrorf(arg0,(void *)lbl_803BA020.s80);
return;
}
obj->f84=arg1;
obj->f90=arg2;
tmp=SysSaveLoadManager_StateStart_pmf;
SysSaveLoadBase_StartCmd(arg0,&tmp,0);
GnkTagPrintf(arg0,(void *)lbl_803BA020.s94);
}

M2C_UNK __ptmf_test(s32);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void SysSaveLoadManager_CmdEnd(s32 arg0) {

    extern Obj803ED438_Ptmf SysSaveLoadManager_StateEnd_pmf;
    Obj803ED438_Ptmf tmp;
    GnkTaskV *obj;
    SysSaveLoadManager *self = (SysSaveLoadManager *)arg0;
    if (__ptmf_test(arg0 + 0x50) != 0 || self->f84 == 0) {
        GnkTagErrorf(arg0, (void *)lbl_803BA020.sA2);
        return;
    }
    if (self->f84 != 0) {
    tmp = SysSaveLoadManager_StateEnd_pmf;
    SysSaveLoadBase_StartCmd(arg0, &tmp, 0);
    obj = self->f8C;
    if (obj) {
        obj->m800074F8();
        self->f8C = (GnkTaskV *)NULL;
    }
    GnkTagPrintf(arg0, (void *)lbl_803BA020.sB4);
    }
}
#pragma global_optimizer reset

M2C_UNK SysSaveLoadManager_CmdMcSave(s32 arg0, s32 arg1) { SysSaveLoadManager *obj = (SysSaveLoadManager *)arg0;
    M2C_UNK __ptmf_test(s32);
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    M2C_UNK GnkTagPrintf(s32, void *, ...);
    void SysSaveLoadBase_StartCmd(s32, void *, s32);

    extern Obj803ED438_Ptmf SysSaveLoadManager_StateMcSave_pmf;
    Obj803ED438_Ptmf tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || obj->f84 == 0) {
        GnkTagErrorf(arg0, (void *)lbl_803BA020.sC0);
        return;
    }
    obj->f94 = arg1;
    tmp = SysSaveLoadManager_StateMcSave_pmf;
    SysSaveLoadBase_StartCmd(arg0, &tmp, 0);
    GnkTagPrintf(arg0, (void *)lbl_803BA020.sD5);
}

void SysSaveLoadManager_CmdMcLoad(s32 arg0, s32 arg1) { SysSaveLoadManager *obj = (SysSaveLoadManager *)arg0;
    M2C_UNK __ptmf_test(s32);
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    M2C_UNK GnkTagPrintf(s32, void *, ...);
    void SysSaveLoadBase_StartCmd(s32, void *, s32);

    extern Obj803ED438_Ptmf SysSaveLoadManager_StateMcLoad_pmf;
    Obj803ED438_Ptmf tmp;

    if (__ptmf_test(arg0 + 0x50) != 0 || obj->f84 == 0) {
        GnkTagErrorf(arg0, (void *)lbl_803BA020.sE4);
        return;
    }
    obj->f94 = arg1;
    tmp = SysSaveLoadManager_StateMcLoad_pmf;
    SysSaveLoadBase_StartCmd(arg0, &tmp, 0);
    GnkTagPrintf(arg0, (void *)lbl_803BA020.sF9);
}

#ifdef TARGET_PC
void * SysSaveLoadManager_Create(void *arg0) {
#else
void SysSaveLoadManager_Create(void *arg0) {
#endif
    void *GnkTask_New(s32);
    void *SysSaveLoadManager_ctor(SysSaveLoadManager *, void *);
    SysSaveLoadManager *ptr;

    ptr = (SysSaveLoadManager *)GnkTask_New(0xA8);
    if (ptr != NULL) {
        SysSaveLoadManager_ctor(ptr, arg0);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

s32 SysSaveLoadManager_IsBusy(void) {
    M2C_UNK __ptmf_test(s32);
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    return __ptmf_test((s32)&gSysSaveLoadManager->f50);
}

s32 SysSaveLoadManager_GetResult(void) {
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    return gSysSaveLoadManager->f64;
}

extern GnkTaskV *lbl_8056FEB4;

void SysSaveLoadInit_ctor(void *arg0,s32 arg1,s32 arg2) {
M2C_UNK GnkTask_ctor2(void *,s32);
M2C_UNK GnkTagPrintf(s32,void *,...);
extern u32 SysSaveLoadInit_vtbl[]; extern char lbl_803ED2C0[];
extern T_lbl_8056FEB0 *gSysSaveLoadManager;
GnkTaskV *old;
GnkTask *p =(GnkTask *)(GnkTask_New(0x34));
if(p) {
GnkTask_ctor2(p,(s32)arg0);
p->f10=SysSaveLoadInit_vtbl;
p->f0=0x494C5353;
GnkTagPrintf((s32)p,lbl_803ED2C0);
SysSaveLoadManager_CmdStart((s32)gSysSaveLoadManager,arg1,arg2);
old=lbl_8056FEB4;
if(old) lbl_8056FEB4->m800074F8();
lbl_8056FEB4=(GnkTaskV *)p;
p->f4|=0x80000000;
}
}

void SysSaveLoadManager_McSave(s32 arg0) {
    M2C_UNK SysSaveLoadManager_CmdMcSave(s32, s32);
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    SysSaveLoadManager_CmdMcSave((s32)gSysSaveLoadManager, arg0);
}

void SysSaveLoadManager_McLoad(s32 arg0) {
    void SysSaveLoadManager_CmdMcLoad(s32, s32);
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    SysSaveLoadManager_CmdMcLoad((s32)gSysSaveLoadManager, arg0);
}

s32 SysSaveLoadManager_GetSaveData(void) {
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    return gSysSaveLoadManager->f88;
}

s32 SysSaveLoadManager_GetPlaySlot(s32 arg0) {
    struct Elem { u8 pad[0x11CC]; };
    struct Owner { u8 pad[0xD3C4]; struct Elem e[1]; };
    s32 SysSaveLoadManager_GetSaveData(void);
    return (s32) &((struct Owner *) SysSaveLoadManager_GetSaveData())->e[arg0];
}

u16 *SysSaveLoadManager_GetSuspendData(void) {
    s32 SysSaveLoadManager_GetSaveData(void);

    return (u16 *) (SysSaveLoadManager_GetSaveData() + 0x42A04);
}

void fn_800D6448(void) {
    M2C_UNK SysOptionApply(M2C_UNK);
    M2C_UNK SysSetSystemFlagB0();
    void SysSaveLoadManager_SetSystemFileLoaded(s32);
    void SysClearScrFlags(M2C_UNK);
    SysClearScrFlags(0);
    SysSetSystemFlagB0();
    SysOptionApply(1);
    SysSaveLoadManager_SetSystemFileLoaded(0);
}

void SysSaveLoadManager_SetSystemFileLoaded(s32 arg0) {
extern T_lbl_8056FEB0 *gSysSaveLoadManager;
s32 i;
if(arg0) {
gSysSaveLoadManager->f70=1;
for(i=0;i<16;i++) { u8 *src=((u8 *)gSysSaveLoadManager->f88); gSysSaveLoadManager->f74[i]=src[i+0x14]; }
} else gSysSaveLoadManager->f70=0;
}

s32 SysSaveLoadManager_IsSystemFileLoaded(void) {
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;
    return gSysSaveLoadManager->f70;
}

void SysSaveLoadManager_BuildGameFile(void) {
    M2C_UNK SysSaveLoadManager_GetSaveData(void);
#ifdef TARGET_PC
    M2C_UNK SysSaveBuildGameFile(s32);

    SysSaveBuildGameFile(SysSaveLoadManager_GetSaveData()); /* PC: r3 = the GetSaveData result */
#else
    M2C_UNK SysSaveBuildGameFile(void);

    SysSaveLoadManager_GetSaveData();
    SysSaveBuildGameFile();
#endif
}

void SysSaveLoadManager_BuildSystemFile(void) {
    M2C_UNK SysSaveLoadManager_GetSaveData(void);
#ifdef TARGET_PC
    M2C_UNK SysSaveBuildSystemFile(s32);

    SysSaveBuildSystemFile(SysSaveLoadManager_GetSaveData()); /* PC: r3 = the GetSaveData result */
#else
    M2C_UNK SysSaveBuildSystemFile(void);

    SysSaveLoadManager_GetSaveData();
    SysSaveBuildSystemFile();
#endif
}

void fn_800D65D0(void) {
#ifdef TARGET_PC
    M2C_UNK SysMemCardPrintSystemFileInfo(s32);
#else
    M2C_UNK SysMemCardPrintSystemFileInfo();
#endif
    void SysSaveLoadManager_SetSystemFileLoaded(s32);
    M2C_UNK SysSaveLoadManager_GetSaveData(void);

#ifdef TARGET_PC
    SysMemCardPrintSystemFileInfo(SysSaveLoadManager_GetSaveData()); /* PC: r3 = the GetSaveData result */
#else
    SysSaveLoadManager_GetSaveData();
    SysMemCardPrintSystemFileInfo();
#endif
    SysSaveLoadManager_SetSystemFileLoaded(1);
}

void SysSaveLoadManager_SavePlayFile(s32 arg0) {
    s32 SysSaveLoadManager_GetSaveData();
    M2C_UNK SysSavePlayFile(s32, s32);

    SysSavePlayFile(SysSaveLoadManager_GetSaveData(), arg0);
}

void SysSaveLoadManager_PrintPlayFileInfo(s32 arg0) {
    s32 SysSaveLoadManager_GetSaveData();
    M2C_UNK SysMemCardPrintPlayFileInfo(s32, s32);

    SysMemCardPrintPlayFileInfo(SysSaveLoadManager_GetSaveData(), arg0);
}

void SysSaveLoadManager_ClearPlaySlot(s32 arg0) {
    s32 SysSaveLoadManager_GetSaveData(void);
    s32 SysSaveLoadManager_GetPlaySlot(s32);
    S800D6664_temp_r3 *temp_r3;

    temp_r3 = (S800D6664_temp_r3 *)(SysSaveLoadManager_GetPlaySlot(arg0));
    temp_r3->f4 = 0;
    temp_r3 = (S800D6664_temp_r3 *)(SysSaveLoadManager_GetSaveData());
    temp_r3->f530F4 = 0;
}

void SysSaveLoadManager_SaveSuspendFile(void) {
    s32 SysIsSlgSequence(void);
    M2C_UNK SysSaveSuspendFile(s32, s32);
    s32 SysSaveLoadManager_GetSaveData(void);
    s32 temp_r31;

    temp_r31 = SysIsSlgSequence();
    SysSaveSuspendFile(SysSaveLoadManager_GetSaveData(), temp_r31);
}

void SysSaveLoadManager_PrintSuspendFileInfo(void) {
    M2C_UNK SysSaveLoadManager_GetSaveData(void);
#ifdef TARGET_PC
    M2C_UNK SysMemCardPrintSuspendFileInfo(s32);

    SysMemCardPrintSuspendFileInfo(SysSaveLoadManager_GetSaveData()); /* PC: r3 = the GetSaveData result */
#else
    M2C_UNK SysMemCardPrintSuspendFileInfo(void);

    SysSaveLoadManager_GetSaveData();
    SysMemCardPrintSuspendFileInfo();
#endif
}

void fn_800D66FC(void) {
    u16 *SysSaveLoadManager_GetSuspendData();
    T_fn_800D66FC_temp_r3 *temp_r3;

    temp_r3 = (T_fn_800D66FC_temp_r3 *)(SysSaveLoadManager_GetSuspendData());
    temp_r3->f4 = 0;
}

s32 fn_800D6724(void) {
    u16 *SysSaveLoadManager_GetSuspendData();
    return (*SysSaveLoadManager_GetSuspendData() - 0x11) == 0;
}

s32 SysSaveLoadManager_GetCaution(void) {
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;

    if (gSysSaveLoadManager != 0) {
        return gSysSaveLoadManager->f8C;
    }
    return 0;
}

s32 SysSaveLoadInit_CanDelete(u32 arg0) {
    void SysSaveLoadManager_CmdEnd(s32);
    s32 SysSaveLoadManager_IsBusy(void);
    s32 SysSaveLoadManager_GetSaveData(void);
    extern T_lbl_8056FEB0 *gSysSaveLoadManager;

    if (SysSaveLoadManager_IsBusy() != 0) {
        return 0;
    }
    if (SysSaveLoadManager_GetSaveData() != 0) {
        SysSaveLoadManager_CmdEnd((s32)gSysSaveLoadManager);
        return 0;
    }
    if ((u32) lbl_8056FEB4 == arg0) {
        lbl_8056FEB4 = 0;
    }
    return 1;
}

void *SysSaveLoadInit_dtor(S800D67E0 *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    s32 SysSaveLoadManager_GetSaveData(void);
    extern u32 SysSaveLoadInit_vtbl[];
    extern char lbl_803ED2D0[];

    if (arg0 != NULL) {
        arg0->f10 = SysSaveLoadInit_vtbl;
        if (SysSaveLoadManager_GetSaveData() != 0) {
            GnkTagErrorf((s32) arg0, lbl_803ED2D0);
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

M2C_UNK SysSaveLoadBase_ctor(void *arg0, s32 arg1);

void SysClearScrFlags(M2C_UNK arg0);

void SysSuspendWork_Create(s32 arg0);

T_SysSaveLoadManager_StateVersion_fn_800D9CAC *SysSuspendWork_Get(void);

void SysPlayTime_Create(s32 arg0);

M2C_UNK GnkHbmDisable(s32);

s32 GnkHbmEnable();

extern void SysSaveLoadBase_Phase1Pre();
extern void IzTask_Phase1Post();
extern void SysTaskBase_Phase2Pre();
extern void IzTask_Phase2Post();
extern void SysTaskBase_Phase3Pre();
extern void IzTask_Phase3Post();
extern void SysTaskBase_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
u32 SysAfterEnding_vtbl[14] = { 0x0, 0x0, (u32)SysAfterEnding_dtor, (u32)SysSaveLoadBase_Phase1Pre, (u32)IzTask_Phase1Post, (u32)SysTaskBase_Phase2Pre, (u32)IzTask_Phase2Post, (u32)SysTaskBase_Phase3Pre, (u32)IzTask_Phase3Post, (u32)SysTaskBase_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };
Obj803ED438_Ptmf SysAfterLongday_State0_pmf = { 0x0, -1, (s32)SysAfterLongday_State0 };
Obj803ED438_Ptmf SysAfterLongday_State1_pmf = { 0x0, -1, (s32)SysAfterLongday_State1 };

s32 SysAfterLongday_vtbl[14] = { 0x0, 0x0, (s32)SysAfterLongday_dtor, (s32)SysSaveLoadBase_Phase1Pre, (s32)IzTask_Phase1Post, (s32)SysTaskBase_Phase2Pre, (s32)IzTask_Phase2Post, (s32)SysTaskBase_Phase3Pre, (s32)IzTask_Phase3Post, (s32)SysTaskBase_Phase4Pre, (s32)IzTask_Phase4Post, (s32)IzTask_CanDelete, (s32)IzTask_Slot30, (s32)IzTask_Kill };
Obj803ED438_Ptmf SysSaveLoadManager_StateVersion_pmf = { 0x0, -1, (s32)SysSaveLoadManager_StateVersion };
Obj803ED438_Ptmf SysSaveLoadManager_StateStart_pmf = { 0x0, -1, (s32)SysSaveLoadManager_StateStart };
Obj803ED438_Ptmf SysSaveLoadManager_StateEnd_pmf = { 0x0, -1, (s32)SysSaveLoadManager_StateEnd };
Obj803ED438_Ptmf SysSaveLoadManager_StateMcSave_pmf = { 0x0, -1, (s32)SysSaveLoadManager_StateMcSave };
Obj803ED438_Ptmf SysSaveLoadManager_StateMcLoad_pmf = { 0x0, -1, (s32)SysSaveLoadManager_StateMcLoad };
extern void IzTask_Phase1Pre();

extern void IzTask_Phase2Pre();

extern void IzTask_Phase3Pre();

extern void IzTask_Phase4Pre();

u32 SysSaveLoadInit_vtbl[14]__attribute__((aligned(8))) = { 0x0, 0x0, (u32)SysSaveLoadInit_dtor, (u32)IzTask_Phase1Pre, (u32)IzTask_Phase1Post, (u32)IzTask_Phase2Pre, (u32)IzTask_Phase2Post, (u32)IzTask_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)SysSaveLoadInit_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill };

s32 SysSaveLoadManager_vtbl[14] = { 0x0, 0x0, (s32)SysSaveLoadManager_dtor, (s32)SysSaveLoadBase_Phase1Pre, (s32)IzTask_Phase1Post, (s32)SysTaskBase_Phase2Pre, (s32)IzTask_Phase2Post, (s32)SysTaskBase_Phase3Pre, (s32)IzTask_Phase3Post, (s32)SysTaskBase_Phase4Pre, (s32)IzTask_Phase4Post, (s32)SysSaveLoadManager_CanDelete, (s32)IzTask_Slot30, (s32)IzTask_Kill };
char lbl_803ED2C0[] = "SysSaveLoadInit";
char lbl_803ED2D0[] = "SysSaveLoadInit Error";

/* .rodata 803BA020-803BA128 */
extern const Str803BA020 lbl_803BA020 = {
    "SaveData Version Info \n GameFile    : %x.%x \n SystemFile  : %x \n PlayFile    : %x \n SuspendFile : %x",
    "def+IF/CAUTION",
    "mccheck.gtp",
    "CmdStart post error",
    "CmdStart post",
    "CmdEnd post error",
    "CmdEnd post",
    "CmdMcSave post error",
    "CmdMcSave post",
    "CmdMcLoad post error",
    "CmdMcLoad post"
};

T_lbl_8056FEB0 *gSysSaveLoadManager = 0;
GnkTaskV *lbl_8056FEB4 = 0;

} /* extern "C" */
