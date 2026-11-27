/* Functions from 0x800A2FC0 to 0x800A8DE0, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/IzBase.h"
#include "cls/GnkTask.h"
#include "cls/S800A3B68.h"
#include "cls/S800A4098.h"
#include "cls/S800A40AC.h"
#include "cls/Obj803B34A0.h"
#include "cls/Obj803B34F0.h"
#include "cls/ScrProcess.h"
#include "cls/ScrFlag.h"
#include "cls/GnkBatch.h"
#include "cls/IzHslElement.h"
/* IzTask: local copy of cls/IzTask.h (this unit declares more of its fields) */
/* IzTask: vtable IzTask_vtbl (auto/text_803AA360.c); ctor/dtor IzTask_ctor, IzTask_ctor2, IzTask_dtor; base IzBase */
#define Obj80439F30_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s32 fC; \
    f32 f10; \
    void *f14; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    void *f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s32 f48; \
    s32 f4C; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    f32 f5C; \
    s32 f60; \
    f32 f64; \
    f32 f68; \
    s32 f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    s32 f7C;
typedef struct IzTask { Obj80439F30_MEMBERS } IzTask;
#pragma cplusplus on
struct ScriptCommand5720; /* the C++ command class defined below; ScrHandle.f1C_cmd points to it */
#pragma cplusplus reset
#include "cls/ScrHandle.h"
/* structs of this unit (struct conversion, hgen) */
/* T800A6D68_cur: object behind GnuFileCache_Phase2Pre:cur, GnuFileCache_ExecStore:arg1, fn_800A73C4:arg1, GnuFileCache_ExecFetch:arg1 (+5 more) (inferred from its accesses, s51) */
typedef struct T800A6D68_cur {
    u8 p0[0x3C];
    u8 f3C[0x104];
    s32 f140;
    u8 p144[0x4];
    s32 f148;
    s32 f14C;
    void *f150;
    struct GnuMemCopyTask *f154;
} T800A6D68_cur;
/* S_ReleaseValueB5738_800A2FC0: first parameter of ReleaseValueB5738 */
#define S_ReleaseValueB5738_800A2FC0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct S_ReleaseValueB5738_800A2FC0 { S_ReleaseValueB5738_800A2FC0_MEMBERS } S_ReleaseValueB5738_800A2FC0;
/* T_ScrSystem_AddBinary_arg0: first parameter of ScrSystem_AddBinary; merged: S800A3B60, S800A414C, S800A41EC, S800A41F4 */
#define T_ScrSystem_AddBinary_arg0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct T_ScrSystem_AddBinary_arg0 { T_ScrSystem_AddBinary_arg0_MEMBERS } T_ScrSystem_AddBinary_arg0;
/* T_ScrSystem_AddSaveChunk_arg0: first parameter of ScrSystem_AddSaveChunk */
#define T_ScrSystem_AddSaveChunk_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x44]; \
    s32 f4C; \
    u32 f50; \
    s32 f54;
typedef struct T_ScrSystem_AddSaveChunk_arg0 { T_ScrSystem_AddSaveChunk_arg0_MEMBERS } T_ScrSystem_AddSaveChunk_arg0;
/* T_ScrSystem_FindSaveFlags_arg0: first parameter of ScrSystem_FindSaveFlags */
#define T_ScrSystem_FindSaveFlags_arg0_MEMBERS \
    u8 p0[0x4C]; \
    u32 *f4C;
typedef struct T_ScrSystem_FindSaveFlags_arg0 { T_ScrSystem_FindSaveFlags_arg0_MEMBERS } T_ScrSystem_FindSaveFlags_arg0;
/* T_ScrHandle_GetFunction_arg0: first parameter of ScrHandle_GetFunction */
#define T_ScrHandle_GetFunction_arg0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct T_ScrHandle_GetFunction_arg0 { T_ScrHandle_GetFunction_arg0_MEMBERS } T_ScrHandle_GetFunction_arg0;
/* T_GnuCcol_GetShapeAttr_arg0: first parameter of GnuCcol_GetShapeAttr */
#define T_GnuCcol_GetShapeAttr_arg0_MEMBERS \
    u8 p0[0x24]; \
    IzTask *f24;
typedef struct T_GnuCcol_GetShapeAttr_arg0 { T_GnuCcol_GetShapeAttr_arg0_MEMBERS } T_GnuCcol_GetShapeAttr_arg0;
/* ScrSystem: vtable ScrSystem_vtbl (auto/text_800A2FC0.c); ctor/dtor ScrSystem_ctor, ScrSystem_dtor; alloc size 0x60; base GnkTask */
#define ScrSystem_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    void *f38; \
    s32 f3C; \
    void (*f40)(s32); \
    void (*f44)(s32, s32, void *, void *); \
    void *f48; \
    u8 *f4C; \
    u32 f50; \
    s32 f54; \
    void *f58;
typedef struct ScrSystem { ScrSystem_MEMBERS } ScrSystem;
/* GnuFileCacheReq: vtable GnuFileCacheReq_vtbl (auto/text_800A2FC0.c); ctor/dtor GnuFileCacheReq_ctor, GnuFileCacheReq_dtor; alloc size 0x158; base GnkTask */
typedef struct GnuFileCacheReq {
    s32 f0;
    union { u32 f4; volatile u32 f4_1; };
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    union { s32 f34; u32 unk34; };
    union { s32 f38; u32 unk38; };
    union { s8 f3C; char name[1]; };
    u8 p3D[0xFE];
    u8 f13B;
    s32 f13C;
    s32 f140;
    struct GnuFileCacheReq *f144;
    s32 f148;
    s32 f14C;
    struct GnuMemCopyTask *f150;
    struct GnuMemCopyTask *f154;
} GnuFileCacheReq;
/* GnuFileCache: vtable GnuFileCache_vtbl (auto/text_800A2FC0.c); ctor/dtor GnuFileCache_ctor, GnuFileCache_dtor; alloc size 0x4C; base GnkTask; merged: S800A809C */
typedef struct GnuFileCache {
    s32 f0;
    u32 f4;
    s32 f8;
    void *fC;
    void *f10;
    s32 f14;
    u32 f18;
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    u8 *f3C;
    GnuFileCacheReq *f40;
    struct GnuFileCacheReq *f44;
    union { s32 f48; f32 f48_1; };
} GnuFileCache;
/* GnuCcol: vtable GnuCcol_vtbl (auto/text_800A2FC0.c); ctor/dtor GnuCcol_ctor, GnuCcol_dtor; base IzBase */
typedef struct GnuCcol {
    s32 f0;
    u32 f4;
    s32 f8;
    s32 fC;
    void *f10;
    union { void *f14; s32 resource; };
    union { void *f18; s32 count; };
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    void *f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    f32 f5C;
    s32 f60;
    f32 f64;
    f32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    s32 f78;
    s32 f7C;
} GnuCcol;
/* pointee structs (pointer analysis, s58) */
typedef struct GnuFileCache_f3C GnuFileCache_f3C;
typedef struct T_lbl_803B8C08 T_lbl_803B8C08;
typedef struct ScrSystem_f48 ScrSystem_f48;
typedef struct T_ReleaseEntryA5C9C_ptr T_ReleaseEntryA5C9C_ptr;
typedef struct T_ScrFlag_CheckSaveData_arg1 T_ScrFlag_CheckSaveData_arg1;
typedef struct T_ScrFlag_Save_arg2 T_ScrFlag_Save_arg2;
typedef struct T_ScrFlag_Save_p T_ScrFlag_Save_p;
typedef struct T_ScrSystem_Resume_arg1 T_ScrSystem_Resume_arg1;
typedef struct T_ScrHandle_dtor_member T_ScrHandle_dtor_member;
typedef struct T_ScrHandle_GetFunction_temp_r3 T_ScrHandle_GetFunction_temp_r3;
typedef struct T_GnuFileCache_CanDelete_arg0 T_GnuFileCache_CanDelete_arg0;
typedef struct T_GnuFileCache_ExecStore_dst T_GnuFileCache_ExecStore_dst;
typedef struct T_GnuFileCacheReq_Find_p T_GnuFileCacheReq_Find_p;
typedef struct T_GnuFileCacheReq_CanDelete_arg0 T_GnuFileCacheReq_CanDelete_arg0;
#define GnuFileCache_f3C_MEMBERS \
    s32 f0; /* offset of the next entry (0: last) */ \
    s32 f4; /* size of the data after the header */ \
    s32 f8; /* size of the wrapped part */ \
    s32 fC; /* offset of the wrapped part */ \
    u8 p10[0x108]; \
    u8 f118[4]; /* the cached data, after the 0x118-byte header */
struct GnuFileCache_f3C { GnuFileCache_f3C_MEMBERS };
#define T_lbl_803B8C08_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
struct T_lbl_803B8C08 { T_lbl_803B8C08_MEMBERS };
#define ScrSystem_f48_MEMBERS \
    void *f0;
struct ScrSystem_f48 { ScrSystem_f48_MEMBERS };
#define T_ReleaseEntryA5C9C_ptr_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_ReleaseEntryA5C9C_ptr { T_ReleaseEntryA5C9C_ptr_MEMBERS };
#define T_ScrFlag_CheckSaveData_arg1_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_ScrFlag_CheckSaveData_arg1 { T_ScrFlag_CheckSaveData_arg1_MEMBERS };
#define T_ScrFlag_Save_arg2_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u16 fC; \
    u16 fE;
struct T_ScrFlag_Save_arg2 { T_ScrFlag_Save_arg2_MEMBERS };
#define T_ScrFlag_Save_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_ScrFlag_Save_p { T_ScrFlag_Save_p_MEMBERS };
#define T_ScrSystem_Resume_arg1_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_ScrSystem_Resume_arg1 { T_ScrSystem_Resume_arg1_MEMBERS };
#define T_ScrHandle_dtor_member_MEMBERS \
    u8 p0[0x4]; \
    struct T_ReleaseEntryA5C9C_ptr *f4;
struct T_ScrHandle_dtor_member { T_ScrHandle_dtor_member_MEMBERS };
#define T_ScrHandle_GetFunction_temp_r3_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    s32 f14;
struct T_ScrHandle_GetFunction_temp_r3 { T_ScrHandle_GetFunction_temp_r3_MEMBERS };
#define T_GnuFileCache_CanDelete_arg0_MEMBERS \
    u8 p0[0x44]; \
    s32 f44;
struct T_GnuFileCache_CanDelete_arg0 { T_GnuFileCache_CanDelete_arg0_MEMBERS };
#define T_GnuFileCache_ExecStore_dst_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u8 p10[0x108]; \
    u8 f118[4]; /* the cached data, after the 0x118-byte header */
struct T_GnuFileCache_ExecStore_dst { T_GnuFileCache_ExecStore_dst_MEMBERS };
#define T_GnuFileCacheReq_Find_p_MEMBERS \
    s32 f0; /* offset of the next entry (0: last) */ \
    s32 f4; /* size of the data after the header */ \
    s32 f8; /* size of the wrapped part */ \
    s32 fC; /* offset of the wrapped part */ \
    u32 f10; \
    u32 f14; \
    char f18[0x100]; /* name */ \
    u8 f118[4]; /* the cached data, after the 0x118-byte header */
struct T_GnuFileCacheReq_Find_p { T_GnuFileCacheReq_Find_p_MEMBERS };
#define T_GnuFileCacheReq_CanDelete_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_GnuFileCacheReq_CanDelete_arg0 { T_GnuFileCacheReq_CanDelete_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
extern void *ScrHandle_vtbl[];
extern void *ScrProcess_vtbl[];
extern void *ScrSystem_vtbl[];
extern void *ScrFlag_vtbl[];
extern char lbl_803EC038[];
extern void *GnuFileCacheReq_vtbl[];
extern void *GnuFileCache_vtbl[];
extern void *GnuCcol_vtbl[];

#ifdef TARGET_PC
void *IzHslElement_AddChild(void *);
#else
void *IzHslElement_AddChild();
#endif
#ifdef TARGET_PC
void *IzStringRep_Create(void *, char *, s32, s32);
#else
void *IzStringRep_Create();
#endif
#ifdef TARGET_PC
void IzFree(void *, s32);
#else
void IzFree();
#endif
#ifdef TARGET_PC
s32 strlen(s32);
#else
s32 strlen();
#endif
static inline void ReleaseValueB5738(S_ReleaseValueB5738_800A2FC0 *node) {
T_ReleaseEntryA5C9C_ptr *p=PC_CAST(T_ReleaseEntryA5C9C_ptr *) node->f8;
if(p && --p->f8==0) IzFree(p,0);
}
static inline void AppendIntB5738(void *parent,s32 value) {
S_ReleaseValueB5738_800A2FC0 *node=PC_CAST(S_ReleaseValueB5738_800A2FC0 *) IzHslElement_AddChild(parent);
node->f4=0; node->f10=0; node->fC=value;
ReleaseValueB5738(node); node->f8=0;
}

static inline void *AppendGroupB5738(IzHslElement *parent,const char *name) {
S_ReleaseValueB5738_800A2FC0 *node=PC_CAST(S_ReleaseValueB5738_800A2FC0 *) IzHslElement_AddChild(parent); void *str; s32 len;
node->f4=1; node->f10=2;
ReleaseValueB5738(node);
if(name && *name) { len=strlen(PC_CAST(s32) name); if(!name || len<=0) str=0; else str=IzStringRep_Create(&node->f8,PC_CAST(char *) name,len,0); node->f8=str; }
else node->f8=0;
return node;
}

/* a 0x14-byte script value (ctor Variant_ctor, dtor Variant_dtor); f4 is the reference ReleaseEntryA5C9C drops */
typedef struct Variant {
    union {
        u8 pad[0x14];
        struct { s32 f0; void *f4; s32 f8; s32 fC; s32 f10; };
    };
} Elem14;

#pragma cplusplus on
#include "cpp/IzBase.hpp"
#include "cpp/GnkTask.hpp"
struct VAt10 { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_VAt10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v01(s32 a0) { return SWV_VFN(swv_vt_VAt10, 0x8, void (*)(void *, s32))((void *)this, a0); }
#else
    virtual void v01(s32);
#endif
     };

/* the script command object (arg0->f1C_cmd) */
struct ScriptCommand5720 {
#ifdef TARGET_PC
    void *swv_vt_ScriptCommand5720; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void destroy(s32 a0) { return SWV_VFN(swv_vt_ScriptCommand5720, 0x8, void (*)(void *, s32))((void *)this, a0); }
    void v0C() { return SWV_VFN(swv_vt_ScriptCommand5720, 0xC, void (*)(void *))((void *)this); }
    void finish() { return SWV_VFN(swv_vt_ScriptCommand5720, 0x10, void (*)(void *))((void *)this); }
    void start(s32 a0, s32 a1) { return SWV_VFN(swv_vt_ScriptCommand5720, 0x14, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    void record() { return SWV_VFN(swv_vt_ScriptCommand5720, 0x18, void (*)(void *))((void *)this); }
#else
    virtual void destroy(s32);
    virtual void v0C();
    virtual void finish();
    virtual void start(s32, s32);
    virtual void record();
#endif
#ifdef TARGET_PC
    swv_ptmf state;
#else
    void (ScriptCommand5720::*state)();
#endif
    u8 p10[0x288];
    s32 f298;
    Elem14 f29C;
    u8 p2B0[0xC];
    u16 f2BC;
};
extern "C" u16 ScrCodeReader_ReadU16(void *);
extern "C" void *ScrModuleTable_FindInstruction(void *, u16, void *, s32);
extern "C" M2C_UNK GnkErrorf(char *, ...);

extern "C" M2C_UNK Variant_dtor();
extern "C" M2C_UNK Variant_ctor();
#pragma cplusplus reset


M2C_UNK IzHeap_Free(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;
typedef struct Str803B8C60 {
    /* 0x000 */ char s0[0x19]; /* "script:flag type invalid" */
    /* 0x019 */ char s19[0x19]; /* "script:illigal flag type" */
    /* 0x032 */ char s32[0x10]; /* "work not enough" */
    /* 0x042 */ char s42[0x1B]; /* "script:module name invalid" */
    /* 0x05D */ char s5D[0x12]; /* "script:fail alloc" */
    /* 0x06F */ char s6F[0x17]; /* "script:process invalid" */
    /* 0x086 */ char s86[0x3]; /* "%s" */
    /* 0x089 */ char s89[0x14]; /* "script:binary error" */
    /* 0x09D */ char s9D[0x16]; /* "Poor Memory Save Work" */
    /* 0x0B3 */ char sB3[0xA]; /* "ScrBinary" */
    /* 0x0BD */ char sBD[0x2B]; /* "script:script binary changed. Fail resume." */
    /* 0x0E8 */ char sE8[0xB]; /* "ScrProcess" */
    /* 0x0F3 */ char sF3[0x13]; /* "script:ptr invalid" */
    /* 0x106 */ char s106[0x18]; /* "script:bad script data." */
    /* 0x11E */ char s11E[0x9]; /* "binaryId" */
    /* 0x127 */ char s127[0x9]; /* "moduleId" */
    /* 0x130 */ char s130[0x7]; /* "argNum" */
    /* 0x137 */ char s137[0x7]; /* "codeIp" */
    /* 0x13E */ char s13E[0x7]; /* "result" */
    /* 0x145 */ char s145[0x9]; /* "argStack" */
    /* 0x14E */ char s14E[0xA]; /* "callStack" */
    /* 0x158 */ char s158[0x8]; /* "ScrInst" */
    /* 0x160 */ char s160[0x7]; /* "flagId" */
    /* 0x167 */ char s167[0x1D]; /* "script:module\"%s\" not found." */
    /* 0x184 */ char s184[0x7]; /* " = %s\n" */
    /* 0x18B */ char s18B[0x15]; /* "Temp flag %d:invalid" */
    /* 0x1A0 */ char s1A0[0x17]; /* "Result flag %d:invalid" */
    /* 0x1B7 */ char s1B7[0x1F]; /* "script:instruction'%d' invalid" */
    /* 0x1D6 */ char s1D6[0x1A]; /* "script:fail create handle" */
    /* 0x1F0 */ char s1F0[0xA]; /* "processId" */
    /* 0x1FA */ char s1FA[0xB]; /* "aheadCount" */
    /* 0x205 */ char s205[0x7]; /* "logoff" */
    /* 0x20C */ char s20C[0x7]; /* "status" */
    /* 0x213 */ char s213[0xA]; /* "ScrHandle" */
    /* 0x21D */ char s21D[0xB]; /* "ScrFlag" */
} Str803B8C60;
extern const Str803B8C60 lbl_803B8C60;

#pragma cplusplus on

extern "C" void ScrSystem_DeleteAllProcesses(ScrSystem *);
extern "C" void ScrSystem_ClearFlagsW(ScrSystem *);
extern "C" void *ScrModuleTable_dtor(void *, s32);

extern "C" M2C_UNK GnkDelete(void *);

extern "C" M2C_UNK GnkDeleteArray(s32);
extern "C" void *GnkTask_New(s32);

extern "C" M2C_UNK GnkTask_dtor(void *, s32);
extern "C" M2C_UNK GnkTask_Delete(void *);

struct DelObj0 { 
#ifdef TARGET_PC
    void *swv_vt_DelObj0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj0, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj0();
#endif
     };

extern "C" M2C_UNK GnkTagErrorf(s32, void *, ...);

extern "C" M2C_UNK __destroy_arr(void *, void *, s32, s32);
#pragma cplusplus reset




typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

            

void *GnkNew(s32);

 

typedef struct Sub20 {
    s32 unk0;
    T_ReleaseEntryA5C9C_ptr *unk4;
} Sub20;

ScrSystem *ScrSystem_Get(void);

static inline void ReleaseEntryA5C9C(void **ref) {
    void IzFree(void *, s32);
    T_ReleaseEntryA5C9C_ptr *ptr;
    if (ref && (ptr = PC_CAST(T_ReleaseEntryA5C9C_ptr *) *ref)) {
        if (--ptr->f8 == 0) IzFree(ptr, 0);
    }
}

static inline void fn_800A3FE8_release(void **ref) {
    void IzFree(void *, s32);
    T_ReleaseEntryA5C9C_ptr *ptr;

    if (ref != NULL && (ptr = PC_CAST(T_ReleaseEntryA5C9C_ptr *) *ref) != NULL) {
        if (--ptr->f8 == 0) {
            IzFree(ptr, 0);
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *ScrFlag_ctor(ScrFlag *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    M2C_UNK ScrMesMark_ctor(void *);
    M2C_UNK ScrBitArray_ctor(void *);
    void CipherStore_Release(void *);
    M2C_UNK ScrFlagStore_ClearStrings(void *);

    extern ScrFlag *gScrFlag;
    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = ScrFlag_vtbl;
    arg0->f34.f0 = 0;
    arg0->f34.f8 = 0;
    arg0->f34.f4 = 0;
    arg0->f34.fC = 0;
    ScrMesMark_ctor(arg0->f44);
    ScrBitArray_ctor(&arg0->f4C);
    CipherStore_Release(&arg0->f34);
    ScrFlagStore_ClearStrings(&arg0->f34);
    arg0->f58 = 0;
    arg0->f5C = 0;
    arg0->f60 = 0;
    arg0->f64 = 0;
    if (!gScrFlag) gScrFlag = arg0;
    arg0->f4 |= 0x20000000;
    return arg0;
}
#pragma global_optimizer reset
void *ScrFlag_dtor(ScrFlag *arg0, s32 arg1) {
    M2C_UNK ScrBitArray_dtor(void *, s32);
    M2C_UNK ScrMesMark_dtor(void *, s32);
    void CipherStore_Release(void *);
    M2C_UNK ScrFlagStore_ClearStrings(void *);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    extern ScrFlag *gScrFlag;
    void *temp_r31;

    if (arg0 != NULL) {
        if (gScrFlag == arg0) {
            gScrFlag = 0;
        }
        ScrBitArray_dtor(&arg0->f4C, -1);
        ScrMesMark_dtor(arg0->f44, -1);
        temp_r31 = &arg0->f34;
        if (temp_r31 != NULL) {
            CipherStore_Release(temp_r31);
            ScrFlagStore_ClearStrings(temp_r31);
            if (temp_r31 != NULL) {
                CipherStore_Release(temp_r31);
            }
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void ScrFlag_Setup(ScrFlag *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK CipherStore_Setup(void *, s32 *, s32, s32);
    M2C_UNK ScrFlagStore_ClearStrings(void *);
    M2C_UNK ScrBitArray_Alloc(void *, s32);
    extern const s32 lbl_803B8C38[10];
    const s32 *t;
    s32 sp8[10];

    t = lbl_803B8C38;
    sp8[0] = t[0];
    sp8[1] = arg1;
    sp8[2] = t[2];
    sp8[3] = arg2;
    sp8[4] = t[4];
    sp8[6] = t[6];
    sp8[8] = t[8];
    sp8[5] = arg4;
    sp8[7] = arg3;
    sp8[9] = arg3;
    CipherStore_Setup(&arg0->f34, sp8, 5, 0x10000);
    ScrFlagStore_ClearStrings(&arg0->f34);
    ScrBitArray_Alloc(&arg0->f4C, arg3);
    arg0->f60 = arg5;
    arg0->f64 = arg6;
}
#pragma global_optimizer reset

s32 ScrFlag_GetCount(ScrFlag *arg0, s32 arg1) {
#ifdef TARGET_PC
    s32 CipherStore_GetCount(void *, s32);
#else
    s32 CipherStore_GetCount();
#endif
    M2C_UNK GnkErrorf(char *, ...);
    extern const Str803B8C60 lbl_803B8C60;

    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
#ifdef TARGET_PC
        return CipherStore_GetCount(&arg0->f34, arg1);
#else
        return CipherStore_GetCount(&arg0->f34);
#endif
    case 5:
        return arg0->f60;
    case 6:
        return arg0->f64;
    default:
        GnkErrorf((char *) lbl_803B8C60.s0);
        return 0;
    }
}

M2C_UNK ScrFlag_Read(ScrHandle *arg0, ScrFlag *arg1, s32 arg2, s32 arg3) {
M2C_UNK GnkErrorf(char *, ...);
s32 ScrBitArray_Get(void *,s32);
void ScrFlagStore_Read(void *,void *,s32,s32);
extern const Str803B8C60 lbl_803B8C60;
switch(arg2) {
case 0: case 1: case 3: case 4:
ScrFlagStore_Read(arg0,&arg1->f34,arg2,arg3); break;
case 2:
if(ScrBitArray_Get(&arg1->f4C,arg3)) ScrFlagStore_Read(arg0,&arg1->f34,2,arg3);
else ScrFlagStore_Read(arg0,&arg1->f34,3,arg3);
break;
default:
GnkErrorf((char *)(lbl_803B8C60.s19));
arg0->f4=0;
arg0->f0=0;
arg0->f10=0;
break;
}
}

void ScrFlag_Write(ScrFlag *arg0,s32 arg1,s32 arg2,void *arg3) {
 void ScrFlagStore_Read(void *,void *,s32,s32);
 void ScrFlagStore_Write(void *,s32,s32,void *);
 void ScrBitArray_Set(void *,s32,s32);
 M2C_UNK GnkErrorf(char *,...);
 u32 entry[8];
 ScrSystem *manager;
 void (*callback)(s32,s32,void *,void *);
 manager=ScrSystem_Get();
 if(manager) {
 ScrFlagStore_Read(entry,&arg0->f34,arg1,arg2);
 callback=manager->f44;
 if(callback) callback(arg1,arg2,entry,arg3);
 fn_800A3FE8_release((void **)&entry[1]);
 }
 switch(arg1) {
 case 0: case 1: case 3: case 4:
 ScrFlagStore_Write(&arg0->f34,arg1,arg2,arg3); break;
 case 2:
 ScrBitArray_Set(&arg0->f4C,arg2,1);
 ScrFlagStore_Write(&arg0->f34,arg1,arg2,arg3); break;
 default: GnkErrorf((char *)lbl_803B8C60.s19); break;
 }
}

#ifdef TARGET_PC
/* PC: these wrappers are tail calls on the target; their callers use the s32 result (r3). */
s32 ScrFlag_SaveSuspend(ScrFlag *arg0, T_ScrFlag_Save_arg2 *arg1, u32 arg2) {
    s32 ScrFlag_Save(ScrFlag *, const s32 *, T_ScrFlag_Save_arg2 *, u32);
    extern s32 ScrFlagSaveDescs[12];
    return ScrFlag_Save(arg0, ScrFlagSaveDescs, arg1, arg2);
}

s32 ScrFlag_LoadSuspend(ScrFlag *arg0,T_ScrFlag_CheckSaveData_arg1 *arg1) {
    s32 ScrFlag_Load(ScrFlag *, T_lbl_803B8C08 *, T_ScrFlag_CheckSaveData_arg1 *);
    extern s32 ScrFlagSaveDescs[12];

    return ScrFlag_Load(arg0, (T_lbl_803B8C08 *)ScrFlagSaveDescs, arg1);
}

s32 ScrFlag_GetSystemSaveSize(ScrFlag *arg0) {
    s32 ScrFlag_GetSaveSize(ScrFlag *, const s32 *);
    extern s32 ScrFlagSaveDescs[12];
    return ScrFlag_GetSaveSize(arg0, &ScrFlagSaveDescs[4]);
}

s32 ScrFlag_SaveSystem(ScrFlag *arg0, T_ScrFlag_Save_arg2 *arg1, u32 arg2) {
    s32 ScrFlag_Save(ScrFlag *, const s32 *, T_ScrFlag_Save_arg2 *, u32);
    extern s32 ScrFlagSaveDescs[12];
    return ScrFlag_Save(arg0, &ScrFlagSaveDescs[4], arg1, arg2);
}

s32 ScrFlag_LoadSystem(ScrFlag *arg0, T_ScrFlag_CheckSaveData_arg1 *arg1) {
    s32 ScrFlag_Load(ScrFlag *, T_lbl_803B8C08 *, T_ScrFlag_CheckSaveData_arg1 *);
    extern s32 ScrFlagSaveDescs[12];
    return ScrFlag_Load(arg0, (T_lbl_803B8C08 *)&ScrFlagSaveDescs[4], arg1);
}

s32 ScrFlag_GetGameSaveSize(ScrFlag *arg0) {
    s32 ScrFlag_GetSaveSize(ScrFlag *, const s32 *);
    extern s32 ScrFlagSaveDescs[12];
    return ScrFlag_GetSaveSize(arg0, &ScrFlagSaveDescs[8]);
}

s32 ScrFlag_SaveGame(ScrFlag *arg0, T_ScrFlag_Save_arg2 *arg1, u32 arg2) {
    s32 ScrFlag_Save(ScrFlag *, const s32 *, T_ScrFlag_Save_arg2 *, u32);
    extern s32 ScrFlagSaveDescs[12];
    return ScrFlag_Save(arg0, &ScrFlagSaveDescs[8], arg1, arg2);
}

s32 ScrFlag_LoadGame(ScrFlag *arg0,T_ScrFlag_CheckSaveData_arg1 *arg1) {
    s32 ScrFlag_Load(ScrFlag *, T_lbl_803B8C08 *, T_ScrFlag_CheckSaveData_arg1 *);
    extern s32 ScrFlagSaveDescs[12];
    return ScrFlag_Load(arg0, (T_lbl_803B8C08 *)(ScrFlagSaveDescs + 8), arg1);
}

s32 ScrFlag_CheckSaveData(ScrFlag *arg0, T_ScrFlag_CheckSaveData_arg1 *arg1) {
    s32 ScrFlagStore_Verify(void *, const void *);
    u32 temp = arg1->f8;

    return ScrFlagStore_Verify(&arg0->f34, ((const u8 *)arg1) + SWV_SWAP32(temp, (((temp >> 24) | ((temp >> 8) & 0xFF00)) | (((temp << 24)) | ((temp << 8) & 0xFF0000)))));
}
#else
void ScrFlag_SaveSuspend(ScrFlag *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ScrFlag_Save();
    extern s32 ScrFlagSaveDescs[12];
    ScrFlag_Save(arg0, ScrFlagSaveDescs, arg1, arg2);
}

void ScrFlag_LoadSuspend(ScrFlag *arg0,T_ScrFlag_CheckSaveData_arg1 *arg1) {
    M2C_UNK ScrFlag_Load(ScrFlag *, T_lbl_803B8C08 *, T_ScrFlag_CheckSaveData_arg1 *);
    extern s32 ScrFlagSaveDescs[12];

    ScrFlag_Load(arg0, (T_lbl_803B8C08 *)ScrFlagSaveDescs, arg1);
}

void ScrFlag_GetSystemSaveSize(ScrFlag *arg0) {
    M2C_UNK ScrFlag_GetSaveSize();
    extern s32 ScrFlagSaveDescs[12];
    ScrFlag_GetSaveSize(arg0, &ScrFlagSaveDescs[4]);
}

void ScrFlag_SaveSystem(ScrFlag *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ScrFlag_Save();
    extern s32 ScrFlagSaveDescs[12];
    ScrFlag_Save(arg0, &ScrFlagSaveDescs[4], arg1, arg2);
}

void ScrFlag_LoadSystem(ScrFlag *arg0, s32 arg1) {
    M2C_UNK ScrFlag_Load();
    extern s32 ScrFlagSaveDescs[12];
    ScrFlag_Load(arg0, &ScrFlagSaveDescs[4], arg1);
}

void ScrFlag_GetGameSaveSize(ScrFlag *arg0) {
    M2C_UNK ScrFlag_GetSaveSize();
    extern s32 ScrFlagSaveDescs[12];
    ScrFlag_GetSaveSize(arg0, &ScrFlagSaveDescs[8]);
}

void ScrFlag_SaveGame(ScrFlag *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ScrFlag_Save();
    extern s32 ScrFlagSaveDescs[12];
    ScrFlag_Save(arg0, &ScrFlagSaveDescs[8], arg1, arg2);
}

void ScrFlag_LoadGame(ScrFlag *arg0,T_ScrFlag_CheckSaveData_arg1 *arg1) {
    M2C_UNK ScrFlag_Load(ScrFlag *, T_lbl_803B8C08 *, T_ScrFlag_CheckSaveData_arg1 *);
    extern s32 ScrFlagSaveDescs[12];
    ScrFlag_Load(arg0, (T_lbl_803B8C08 *)(ScrFlagSaveDescs + 8), arg1);
}

void ScrFlag_CheckSaveData(ScrFlag *arg0, T_ScrFlag_CheckSaveData_arg1 *arg1) {
    void ScrFlagStore_Verify(void *, const void *);
    u32 temp = arg1->f8;

    ScrFlagStore_Verify(&arg0->f34, ((const u8 *)arg1) + (((temp >> 24) | ((temp >> 8) & 0xFF00)) | (((temp << 24)) | ((temp << 8) & 0xFF0000))));
}
#endif

s32 ScrFlag_GetSaveSize(ScrFlag *arg0, const s32 *arg1) {
    s32 ScrMesMark_GetSaveSize(void *);
    s32 ScrBitArray_GetSaveSize(void *);
    s32 ScrFlagStore_GetSaveSize(void *, s32, s32);
    s32 var_r31;

    var_r31 = ScrFlagStore_GetSaveSize(&arg0->f34, arg1[0], arg1[1]) + 0x10;
    if (arg1[2] != 0) {
        var_r31 += ScrBitArray_GetSaveSize(&arg0->f4C);
    }
    if (arg1[3] != 0) {
        var_r31 += ScrMesMark_GetSaveSize(arg0->f44);
    }
    return var_r31;
}

s32 ScrFlag_Save(ScrFlag *arg0, const s32 *arg1, T_ScrFlag_Save_arg2 *arg2, u32 arg3) {
    T_ScrFlag_Save_p *vfn_800A3568_p;
    M2C_UNK GnkErrorf(char *, ...);
    s32 ScrFlagStore_Save(void *, s32 *, s32, void *, u32);
    s32 ScrBitArray_Save(void *, void *, s32);
    s32 ScrMesMark_Save(void *, void *, s32);
    extern const Str803B8C60 lbl_803B8C60;
    u8 *p;
    u32 size, t, u, a, b;

    if (arg3 >= 0x10) {
#ifdef TARGET_PC
        arg2->f0 = SWV_FOURCC(0x53504552); /* PC: the chunk tag "SPER" as bytes; GnuChunk_Find compares bytes */
#else
        arg2->f0 = 0x53504552;
#endif
        u = arg2->f8 = SWV_FOURCC(0x10000000);
        arg2->fE = 0;
        arg2->fC = 0;
        p = ((u8 *)arg2) + SWV_SWAP32(u, (((u >> 24) | ((u >> 8) & 0xFF00)) | ((u << 24) | ((u << 8) & 0xFF0000))));
        arg3 -= 0x10;
        if (ScrFlagStore_Save(&arg0->f34, (s32 *)arg1[0], arg1[1], p, arg3) >= 0) {
            { struct {u32 first, second;} words;
            vfn_800A3568_p = (T_ScrFlag_Save_p *)p;
            words.first = vfn_800A3568_p->f8;
            vfn_800A3568_p = (T_ScrFlag_Save_p *)p;
            words.second = vfn_800A3568_p->f4;
            a = words.first << 24;
            a = ((words.first << 8) & 0xFF0000) | (a & ~0xFF0000);
            a = ((words.first >> 8) & 0xFF00) | (a & ~0xFF00);
            a = (words.first >> 24) | (a & ~0xFF);
            b = words.second << 24;
            b = ((words.second << 8) & 0xFF0000) | (b & ~0xFF0000);
            b = ((words.second >> 8) & 0xFF00) | (b & ~0xFF00);
            b = (words.second >> 24) | (b & ~0xFF);
#ifdef TARGET_PC
            a = words.first; b = words.second; /* PC: the data is little-endian, no swap */
#endif
            arg3 -= b + a;
            p += b + a;
            }
            if (arg1[2] != 0) {
                struct {u32 first, second;} words;
                if (ScrBitArray_Save(&arg0->f4C, p, arg3) < 0) goto fail;
                vfn_800A3568_p = (T_ScrFlag_Save_p *)p;
                words.first = vfn_800A3568_p->f8;
                vfn_800A3568_p = (T_ScrFlag_Save_p *)p;
                words.second = vfn_800A3568_p->f4;
                a = words.first << 24;
                a = ((words.first << 8) & 0xFF0000) | (a & ~0xFF0000);
                a = ((words.first >> 8) & 0xFF00) | (a & ~0xFF00);
                a = (words.first >> 24) | (a & ~0xFF);
                b = words.second << 24;
                b = ((words.second << 8) & 0xFF0000) | (b & ~0xFF0000);
                b = ((words.second >> 8) & 0xFF00) | (b & ~0xFF00);
                b = (words.second >> 24) | (b & ~0xFF);
#ifdef TARGET_PC
                a = words.first; b = words.second; /* PC: the data is little-endian, no swap */
#endif
                size = b + a;
                arg3 -= size;
                p += size;
            }
            if (arg1[3] != 0) {
                if (ScrMesMark_Save(arg0->f44, p, arg3) < 0) goto fail;
                vfn_800A3568_p = (T_ScrFlag_Save_p *)p;
                u = vfn_800A3568_p->f8;
                vfn_800A3568_p = (T_ScrFlag_Save_p *)p;
                t = vfn_800A3568_p->f4;
                p = (u8 *)(SWV_SWAP32(u, (((u >> 24) | ((u >> 8) & 0xFF00)) | ((u << 24) | ((u << 8) & 0xFF0000))))
                    + (SWV_SWAP32(t, (((t >> 24) | ((t >> 8) & 0xFF00)) | ((t << 24) | ((t << 8) & 0xFF0000)))) + (u32)p));
            }
            size = (u32)(p - ((u8 *)arg2)) - sizeof(*arg2);
            arg2->f4 = SWV_SWAP32(size, ((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000)));
            size = arg2->f4;
            return SWV_SWAP32(size, (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000))))
                 + SWV_SWAP32(arg2->f8, (((arg2->f8 >> 24) | ((arg2->f8 >> 8) & 0xFF00)) | ((arg2->f8 << 24) | ((arg2->f8 << 8) & 0xFF0000))));
        }
    }
fail:
    GnkErrorf((char *)(lbl_803B8C60.s32));
    return -1;
}

s32 ScrFlag_Load(ScrFlag *arg0, T_lbl_803B8C08 *arg1, T_ScrFlag_CheckSaveData_arg1 *arg2) {
s32 ScrFlagStore_Load(void*,void*);
s32 ScrBitArray_Load(void*,void*);
s32 ScrMesMark_Load(void*,void*);
u32 b,a;
T_ScrFlag_Save_p *p;
a=arg2->f8;
p=(T_ScrFlag_Save_p *)(((s32)arg2)+SWV_SWAP32(a, (((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000)))));
if(!ScrFlagStore_Load(&arg0->f34,p)) return 0;
b=p->f8; a=p->f4;
p=(T_ScrFlag_Save_p *)(SWV_SWAP32(b, (((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000))))+(SWV_SWAP32(a, (((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000))))+((u32)p)));
if(arg1->f8) {
if(!ScrBitArray_Load(&arg0->f4C,p)) return 0;
b=p->f8; a=p->f4;
p=(T_ScrFlag_Save_p *)(SWV_SWAP32(b, (((b>>24)| ((b>>8)&0xff00)) | ((b<<24)| ((b<<8)&0xff0000))))+(SWV_SWAP32(a, (((a>>24)| ((a>>8)&0xff00)) | ((a<<24)| ((a<<8)&0xff0000))))+((u32)p)));
}
if(arg1->fC && !ScrMesMark_Load(arg0->f44,p)) return 0;
return 1;
}

#ifdef TARGET_PC
void ScrFlag_InitMesMark(ScrFlag *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ScrMesMark_Init(void *, s32, s32);
    ScrMesMark_Init(arg0->f44, arg1, arg2); /* PC: tail call forwards r4, r5 */
}
#else
void ScrFlag_InitMesMark(ScrFlag *arg0) {
    M2C_UNK ScrMesMark_Init(void *);
    ScrMesMark_Init(arg0->f44);
}
#endif

void ScrFlag_AddMesMark(ScrFlag *arg0, s32 arg1) {
    M2C_UNK ScrMesMark_Add(void *, s32);
    ScrMesMark_Add(arg0->f44, arg1);
}

void ScrFlag_SetMesMark(ScrFlag *arg0, s32 arg1, s32 arg2) {
    M2C_UNK ScrMesMark_Set(void *, s32, s32, s32);
    ScrMesMark_Set(arg0->f44, arg1, arg2, 1);
}

#ifdef TARGET_PC
s32 ScrFlag_GetMesMark(ScrFlag *arg0, s32 arg1, s32 arg2) {
    s32 ScrMesMark_IsSet(void *, s32, s32);
    return ScrMesMark_IsSet(arg0->f44, arg1, arg2); /* PC: tail call forwards r4, r5 and the result */
}
#else
void ScrFlag_GetMesMark(ScrFlag *arg0) {
    M2C_UNK ScrMesMark_IsSet(void *);
    ScrMesMark_IsSet(arg0->f44);
}
#endif

M2C_UNK ScrSystem_ctor(ScrSystem *arg0,s32 arg1) {
M2C_UNK GnkTask_ctor2(void *,s32);
void *GnkNew(s32);
void *ScrBinaryList_ctor(void *,void *);
void *ScrModuleTable_ctor(void *);
#ifdef TARGET_PC
M2C_UNK ScrModuleTable_Add(void *,s32,s32,s32,s32);
#else
void ScrModuleTable_Add(void *,s32,s32,s32,s32);
#endif
void ScrSystem_InitProcesses(ScrSystem *);
void ScrSystem_ClearFlagsW(ScrSystem *);

extern u8 ScrCoreModule_vtbl[];
extern ScrSystem *gScrSystem;
ScrSystem_f48 *p;
GnkTask_ctor2(arg0,arg1);
arg0->f10=ScrSystem_vtbl;
ScrSystem_InitProcesses(arg0);
arg0->f40=0;
arg0->f44=0;
p=PC_CAST(ScrSystem_f48 *) GnkTask_New(0x3C);
if(p) p=PC_CAST(ScrSystem_f48 *) ScrBinaryList_ctor(p,arg0);
arg0->f48=p;
p=PC_CAST(ScrSystem_f48 *) GnkNew(0x10);
if(p) p=PC_CAST(ScrSystem_f48 *) ScrModuleTable_ctor(p);
arg0->f34=p;
p=PC_CAST(ScrSystem_f48 *) GnkNew(4);
if(p) p->f0=ScrCoreModule_vtbl;
ScrModuleTable_Add(arg0->f34,(s32)p,0x100,0x7FFE,0);
arg0->f58=0;
if(!gScrSystem) gScrSystem=arg0;
ScrSystem_ClearFlagsW(arg0);
arg0->f4|=0x20000000;
return (M2C_UNK)arg0;
}

#pragma cplusplus on
extern "C" void *ScrSystem_dtor(ScrSystem *arg0, s32 arg1) {

    extern ScrSystem *gScrSystem;

    if (arg0 != NULL) {
        arg0->f10 = ScrSystem_vtbl;
        ScrSystem_DeleteAllProcesses(arg0);
        if (arg0->f48 != NULL) {
            ((GnkTaskV *)arg0->f48)->m800074F8();
            arg0->f48 = NULL;
        }
        if (arg0->f34 != NULL) {
            ScrModuleTable_dtor(arg0->f34, 1);
            arg0->f34 = NULL;
        }
        if (arg0->f58 != NULL) {
            SWV_VDELETE((DelObj0 *)arg0->f58);
            arg0->f58 = NULL;
        }
        ScrSystem_ClearFlagsW(arg0);
        if (gScrSystem == arg0) {
            gScrSystem = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
extern "C" M2C_UNK ScrBinaryList_Clear(s32);
extern "C" void ScrSystem_DeleteAllProcesses(ScrSystem *arg0) {
    ScrProcess *node;
    ScrProcess *next;

    node = (ScrProcess *)arg0->f38;
    while (node != NULL) {
        next = node->f44;
        if (node != NULL) {
            SWV_VDELETE((GnkTaskV *)node);
        }
        node = next;
    }
    arg0->f38 = NULL;
    ScrBinaryList_Clear(((s32)arg0->f48));
}
#pragma cplusplus reset

void ScrSystem_InitProcesses(ScrSystem *arg0) {
    arg0->f38 = 0;
    arg0->f3C = 1;
}

#ifdef TARGET_PC
s32 ScrSystem_AddBinary(ScrSystem *arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 ScrBinaryList_Add(void *, s32, s32, void *);
#else
s32 ScrSystem_AddBinary(ScrSystem *arg0) {
    s32 ScrBinaryList_Add(void *);
#endif
    ScrFlag *ScrFlag_Get(void);
    s32 temp_r31;

#ifdef TARGET_PC
    temp_r31 = ScrBinaryList_Add(arg0->f48, arg1, arg2, arg3); /* PC: r4-r6 passed through */
#else
    temp_r31 = ScrBinaryList_Add(arg0->f48);
#endif
    ScrFlag_AddMesMark(ScrFlag_Get(), temp_r31);
    return temp_r31;
}
#ifdef TARGET_PC
void ScrSystem_ReleaseBinary(ScrSystem *arg0, u32 arg1) {
    M2C_UNK ScrBinaryList_Release(void *, u32);
    ScrBinaryList_Release(arg0->f48, arg1); /* PC: tail call forwards r4 */
}
#else
void ScrSystem_ReleaseBinary(ScrSystem *arg0) {
    M2C_UNK ScrBinaryList_Release(void *);
    ScrBinaryList_Release(arg0->f48);
}
#endif

s32 ScrSystem_CreateProcess(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4) {
void *ScrSystem_FindProcess(ScrSystem *, u32);
void *GnkNew(s32);
void *ScrProcess_ctor(ScrProcess *, s32, s32, void *);
s32 ScrSystem_AddProcess(ScrSystem *, ScrProcess *);
M2C_UNK GnkErrorf(char *, ...);
extern const Str803B8C60 lbl_803B8C60;
void *context;
ScrProcess *obj;
if (arg2 == 0) { GnkErrorf((char *)lbl_803B8C60.s42); return 0; }
context = ScrSystem_FindProcess(PC_CAST(ScrSystem *) arg0, arg4);
obj = PC_CAST(ScrProcess *) GnkNew(0x48);
if (obj != NULL) obj = PC_CAST(ScrProcess *) ScrProcess_ctor(obj, arg1, arg2, context);
if (obj == NULL) { GnkErrorf((char *)lbl_803B8C60.s5D); return 0; }
if (arg3) obj->f4 |= 0x4000;
else obj->f4 &= ~0x4000;
return ScrSystem_AddProcess(PC_CAST(ScrSystem *) arg0,obj);
}

s32 ScrSystem_AddProcess(ScrSystem *arg0, ScrProcess *arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    extern const Str803B8C60 lbl_803B8C60;
    ScrProcess *cur;
    void *next;

    if (arg1 == NULL) {
        GnkErrorf((char *) lbl_803B8C60.s6F);
        return 0;
    }
    cur = PC_CAST(ScrProcess *) arg0->f38;
    if (cur == NULL) {
        arg0->f38 = arg1;
    } else {
        while ((next = cur->f44) != NULL) {
            cur = PC_CAST(ScrProcess *) next;
        }
        cur->f44 = arg1;
    }
    return arg1->f14;
}

void *ScrSystem_FindProcess(ScrSystem *arg0, u32 arg1) {
    ScrProcess *p;

    p = PC_CAST(ScrProcess *) arg0->f38;
    while (p != NULL) {
        if (arg1 == p->f14) {
            return p;
        }
        p = p->f44;
    }
    return NULL;
}

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK ScrSystem_DeleteProcess(ScrSystem *arg0, s32 arg1) {
    void ScrSystem_DeleteChildProcesses(ScrSystem *, void *);
    ScrProcess *prev;
    ScrProcess *node;

    prev = 0;
    node = (ScrProcess *)arg0->f38;
    while (node != NULL) {
        if (arg1 == node->f14) {
            if (prev == 0) {
                arg0->f38 = node->f44;
                SWV_VDELETE((GnkTaskV *)node);
            } else {
                prev->f44 = node->f44;
                SWV_VDELETE((GnkTaskV *)node);
            }
            ScrSystem_DeleteChildProcesses(arg0, node);
            break;
        }
        prev = node;
        node = node->f44;
    }
}

extern "C" void ScrSystem_DeleteChildProcesses(ScrSystem *arg0, void *arg1) {
    void ScrSystem_DeleteChildProcesses(ScrSystem *, void *);
    ScrProcess *prev;
    ScrProcess *node;

    prev = 0;
    node = (ScrProcess *)arg0->f38;
    while (node != NULL) {
        if (node->f40 == arg1) {
            if (prev == 0) {
                arg0->f38 = node->f44;
                SWV_VDELETE((GnkTaskV *)node);
            } else {
                prev->f44 = node->f44;
                SWV_VDELETE((GnkTaskV *)node);
            }
            ScrSystem_DeleteChildProcesses(arg0, node);
            ScrSystem_DeleteChildProcesses(arg0, arg1);
            return;
        }
        prev = node;
        node = node->f44;
    }
}

#pragma pop

void ScrSystem_Phase1Pre(ScrSystem *arg0) {
    M2C_UNK ScrSystem_DeleteProcess(ScrSystem *, s32);
    s32 ScrSystem_IsProcessFinished(ScrSystem *, ScrProcess *);
    void ScrProcess_Run(ScrProcess *);
    ScrProcess *node;

    if (!(((s32)arg0->f4) & 0x8000)) {
        node = PC_CAST(ScrProcess *) arg0->f38;
        if (node != NULL) {
            while (node != NULL) {
                ScrProcess_Run(node);
                node = node->f44;
            }
            node = PC_CAST(ScrProcess *) arg0->f38;
            while (node != NULL) {
                if (ScrSystem_IsProcessFinished(arg0, node) != 0) {
                    ScrSystem_DeleteProcess(arg0, node->f14);
                    node = PC_CAST(ScrProcess *) arg0->f38;
                } else {
                    node = node->f44;
                }
            }
        }
    }
}

s32 ScrSystem_IsProcessFinished(ScrSystem *arg0, ScrProcess *arg1) {
    s32 ScrSystem_AreChildrenFinished(ScrSystem *, ScrProcess *);
    s32 temp_r5;

    temp_r5 = ((s32)arg1->f4);
    if ((temp_r5 & 0x08000000) && (temp_r5 & 0x4000) && arg1->f1C <= 0 && ScrSystem_AreChildrenFinished(arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}

s32 ScrSystem_AreChildrenFinished(ScrSystem *arg0, ScrProcess *arg1) {
    s32 ScrSystem_IsProcessFinished(ScrSystem *, ScrProcess *);
    ScrProcess *node;

    node = PC_CAST(ScrProcess *) arg0->f38;
    while (node != NULL) {
        if (node->f40 == arg1 && ScrSystem_IsProcessFinished(arg0, node) == 0) {
            return 0;
        }
        node = node->f44;
    }
    return 1;
}

void ScrSystem_ClearFlagsW(ScrSystem *arg0) {
    ScrFlag *ScrFlag_Get(void);
    s32 ScrFlag_GetCount(ScrFlag *, s32);
    void ScrFlag_Write(ScrFlag *, s32, s32, void *);
    struct {
        s32 unk0;
        void *unk4;
        s32 pad8[2];
        s32 unk10;
        s32 pad14[3];
    } entry;
    s32 count;
    s32 i;
    ScrFlag *obj;

    obj = ScrFlag_Get();
    if (obj != 0) {
        count = ScrFlag_GetCount(obj, 4);
        i = 0;
        if (count > 0) {
            while (i < count) {
                entry.unk4 = NULL;
                entry.unk0 = 0;
                entry.unk10 = 0;
                ScrFlag_Write(obj, 4, i, &entry);
                fn_800A3FE8_release(&entry.unk4);
                i++;
            }
        }
    }
}

#ifdef TARGET_PC
void * ScrSystem_RegisterModule(ScrSystem *arg0, s32 arg1) { /* PC: callers read r3 */
#else
void ScrSystem_RegisterModule(ScrSystem *arg0, s32 arg1) {
#endif
#ifdef TARGET_PC
    M2C_UNK ScrModuleTable_Add(void *, s32, s32, s32, s32); /* PC: its r3 result is returned */
#else
    void ScrModuleTable_Add(void *, s32, s32, s32, s32);
#endif

    
#ifdef TARGET_PC
    return (void *)(M2C_UNK)ScrModuleTable_Add(arg0->f34, arg1, 0x7FFF, 0x7FFF, 1); /* PC: the PPC returned its r3 */
#else
    ScrModuleTable_Add(arg0->f34, arg1, 0x7FFF, 0x7FFF, 1);
#endif
}

#ifdef TARGET_PC
void ScrSystem_UnregisterModule(ScrSystem *arg0, u32 arg1) {
    M2C_UNK ScrModuleTable_Remove(void *, u32);
    ScrModuleTable_Remove(arg0->f34, arg1); /* PC: tail call forwards r4 */
}
#else
void ScrSystem_UnregisterModule(ScrSystem *arg0) {
    M2C_UNK ScrModuleTable_Remove(void *);
    ScrModuleTable_Remove(arg0->f34);
}
#endif

void ScrSystem_Log(ScrSystem *arg0, s32 arg1) {
    void printf(const char *, ...);
    extern const Str803B8C60 lbl_803B8C60;
    void (*callback)(s32) = arg0->f40;

    if (callback == NULL) {
        printf(lbl_803B8C60.s86);
        return;
    }
    callback(arg1);
}

u32 ScrSystem_NewProcessId(ScrSystem *arg0) {
    void *head;
    u32 id;
    ScrProcess *node;

    id = ((u32)arg0->f3C);
    head = ((void *)arg0->f38);

retry:
    for (node = PC_CAST(ScrProcess *) head; node != NULL; node = node->f44) {
        if (id == node->f14) {
            if (id == 0xFFFFFFFF) {
                id = 1;
            } else {
                id++;
            }
            goto retry;
        }
    }
    if (id == 0xFFFFFFFF) {
        arg0->f3C = 1;
    } else {
        arg0->f3C = id + 1;
    }
    return id;
}

void *ScrSystem_GetBinaryData(ScrSystem *arg0, s32 arg1) {
    void *ScrSystem_GetBinary(ScrSystem *, s32);
    T_ScrFlag_CheckSaveData_arg1 *temp_r3;
    u32 x;

    temp_r3 = PC_CAST(T_ScrFlag_CheckSaveData_arg1 *) ScrSystem_GetBinary(arg0, arg1);
    if (temp_r3 != NULL) {
        x = temp_r3->f8;
        return (u8 *) temp_r3 + SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
    }
    return NULL;
}

void *ScrSystem_GetBinary(ScrSystem *arg0, s32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 *ScrBinaryList_FindData(void *, s32);
    extern const Str803B8C60 lbl_803B8C60;
    s32 *temp_r3;

    temp_r3 = ScrBinaryList_FindData(arg0->f48, arg1);
    if (temp_r3 == NULL || *temp_r3 != SWV_FOURCC(0x4D534352)) {
        GnkErrorf((char *) lbl_803B8C60.s89);
        return NULL;
    }
    return temp_r3;
}

#ifdef TARGET_PC
/* PC: tail calls on the target: the u32 id stays in r4 and callers use the result. */
void **ScrSystem_GetBinaryName(ScrSystem *arg0, u32 arg1) {
    void **ScrBinaryList_GetName(void *, u32);
    return ScrBinaryList_GetName(arg0->f48, arg1);
}

s32 ScrSystem_GetBinarySignature(ScrSystem *arg0, u32 arg1) {
    s32 ScrBinaryList_GetSignature(s32, s32);
    return ScrBinaryList_GetSignature((s32) arg0->f48, arg1);
}
#else
void ScrSystem_GetBinaryName(ScrSystem *arg0) {
    M2C_UNK ScrBinaryList_GetName(void *);
    ScrBinaryList_GetName(arg0->f48);
}

void ScrSystem_GetBinarySignature(ScrSystem *arg0) {
    M2C_UNK ScrBinaryList_GetSignature();
    ScrBinaryList_GetSignature(arg0->f48);
}
#endif

#pragma cplusplus on
extern "C" void *ScrSystem_SaveHsl(GnuFileCache *);
extern "C" s32 ScrSystem_BeginSave(ScrFlag *arg0, ScrFlag_f5C *arg1, u32 arg2) {
arg0->f4&=0xBFFFFFFF;
if(arg2>=16){
arg1->f0= SWV_FOURCC(0x53535645);
arg1->f8=SWV_FOURCC(0x10000000);
arg1->fE=0;
arg1->fC=0;
arg0->f4C= (s32)(arg1+1); /* the data after the 0x10-byte header */
arg0->f5C=arg1;
arg0->f50=arg2-16;
arg0->f54=0;
arg0->f58=ScrSystem_SaveHsl(((GnuFileCache *)arg0));
if(!(arg0->f4&0x40000000)) return 1;
}
GnkTagErrorf((s32)arg0,(void*)(lbl_803B8C60.s9D));
if(arg0->f58){
SWV_VDELETE((DelObj0*)arg0->f58);
arg0->f58=0;
}
return 0;
}

extern "C" M2C_UNK IzHslWriter_Build(void *,void *,s32,s32);
#ifdef TARGET_PC
extern "C" M2C_UNK IzMemCopy(void *,void *,s32);
#else
extern "C" M2C_UNK IzMemCopy(s32,s32,s32);
#endif
extern "C" s32 ScrSystem_EndSave(ScrFlag *arg0) {
s32 buffer[0x44];
u32 a,b,x;
ScrFlag_f5C *header;
if(!arg0->f58) return -1;
IzHslWriter_Build(buffer,arg0->f58,0,0x40000);
if(arg0->f58) {
SWV_VDELETE((DelObj0 *)arg0->f58);
arg0->f58=0;
}
if(((s32)arg0->f50)<buffer[1]) {
GnkTagErrorf((s32)arg0,(void *)(lbl_803B8C60.s9D),buffer[1]);
GnkDeleteArray(buffer[0]); return -1;
}
#ifdef TARGET_PC
IzMemCopy((void *)arg0->f4C,(void *)buffer[0],buffer[1]);
#else
IzMemCopy(arg0->f4C,buffer[0],buffer[1]);
#endif
header=arg0->f5C;
arg0->f4C+=buffer[1];
x=((u32)arg0->f4C)-((u32)((void *)header)+16);
header->f4=SWV_SWAP32(x, (((x >> 24) | ((x >> 8) & 0xFF00)) | ((x << 24) | ((x << 8) & 0xFF0000))));
header=arg0->f5C;
b=header->f8;
a=header->f4;
GnkDeleteArray(buffer[0]);
return SWV_SWAP32(a, (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000))))+SWV_SWAP32(b, (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))));
}

extern "C" s32 ScrSystem_Resume(ScrSystem *arg0, T_ScrSystem_Resume_arg1 *arg1) {
    M2C_UNK IzHslNode_Init(M2C_UNK *);
    void IzHsl_GetRoot(void *, void *);
    s32 IzHslNode_GetKind(void *);
    u64 IzHslNode_GetValue(void *);
    u64 IzHslNode_GetChild(void *, s32);
    u64 IzHslNode_GetChildNamed(void *, s32, s32);
    u64 IzHslNode_GetNext(void *);
    u64 IzHslNode_GetNextNamed(void *, s32);
    void *GnkNew(s32);
    s32 ScrBinaryList_CheckSignature(s32, s32, s32);
    void *ScrProcess_ctor2(ScrProcess *, ScriptValue *);
    M2C_UNK GnkTagErrorf(s32, void *, ...);
    void *GnuChunk_Find(u32 *, u32);
    extern const Str803B8C60 lbl_803B8C60;
    ScriptValue str;
    ScriptValue it;
    ScriptValue element;
    ScriptValue first;
    ScriptValue fetched;
    ScriptValue value;
    ScriptValue shifted;
    ScriptValue value2;
    ScriptValue next;
    ScriptValue first2;
    ScriptValue tmp;
    ScriptValue next2;
    ScrProcess *obj;
    u32 raw;
    u32 size;
    ScrProcess *p;

    if (arg1->f0 != SWV_FOURCC(0x53535645)) {
        return 0;
    }
    p = (ScrProcess *)arg0->f38;
    size = arg1->f8;
    arg0->f4C = (u8 *) arg1 + SWV_SWAP32(size, (((size >> 24) | ((size >> 8) & 0xFF00)) | ((size << 24) | ((size << 8) & 0xFF0000))));
    while (p != NULL) {
        obj = (ScrProcess *)p->f44;
        if (p != NULL) {
            SWV_VDELETE((IzBaseV *)p);
        }
        p = obj;
    }
    raw = arg1->f4;
    obj = (ScrProcess *)((void *(*)(void *, u32, u32, u32)) GnuChunk_Find)(arg0->f4C, 0x4748534C, SWV_SWAP32(raw, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))), raw);
    if (obj == NULL) {
        return 0;
    }
    IzHslNode_Init((M2C_UNK *) &str);
    IzHsl_GetRoot(&str, obj);
    first.value = IzHslNode_GetChildNamed(&str, (s32)(lbl_803B8C60.sB3), 0);
    it.words[0] = first.words[0];
    it.words[1] = first.words[1];
    while (IzHslNode_GetKind(&it) != 0xC0) {
        fetched.value = IzHslNode_GetChild(&it, 0);
        element.words[0] = fetched.words[0];
        element.words[1] = fetched.words[1];
        value.value = IzHslNode_GetValue(&element);
        shifted.value = IzHslNode_GetNext(&element);
        element.words[0] = shifted.words[0];
        element.words[1] = shifted.words[1];
        value2.value = IzHslNode_GetValue(&element);
        if (ScrBinaryList_CheckSignature(((s32)arg0->f48), value.words[1], value2.words[1]) == 0) {
            GnkTagErrorf((s32) arg0, (void *)(lbl_803B8C60.sBD));
            return 0;
        }
        next.value = IzHslNode_GetNextNamed(&it, (s32)(lbl_803B8C60.sE8));
        it.words[0] = next.words[0];
        it.words[1] = next.words[1];
    }
    first2.value = IzHslNode_GetChildNamed(&str, (s32)(lbl_803B8C60.sE8), 0);
    it.words[0] = first2.words[0];
    it.words[1] = first2.words[1];
    while (IzHslNode_GetKind(&it) != 0xC0) {
        obj = (ScrProcess *)(GnkNew(0x48));
        if (obj != NULL) {
            tmp.words[0] = it.words[0];
            tmp.words[1] = it.words[1];
            obj = (ScrProcess *)(ScrProcess_ctor2(obj, &tmp));
        }
        ScrSystem_AddProcess(arg0, obj);
        next2.value = IzHslNode_GetNextNamed(&it, (s32)(lbl_803B8C60.sE8));
        it.words[0] = next2.words[0];
        it.words[1] = next2.words[1];
    }
    return 1;
}

#pragma cplusplus off
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *ScrSystem_SaveHsl(GnuFileCache *arg0) {
void IzHslElement_ctorRoot(void *);
void ScrProcess_Save(ScrProcess *, IzHslElement *);
s32 ScrBinaryList_GetFirstId(s32);
s32 ScrBinaryList_GetNextId(s32,s32);
s32 ScrBinaryList_GetSignature(s32,s32);
extern u8 lbl_803E7A88[];
ScrProcess *it; void *group; IzHslElement *root;
const char *name;
s32 key, value;
root=PC_CAST(IzHslElement *) GnkNew(0x30);
if((s32)root) {IzHslElement_ctorRoot(root); root->f0=lbl_803E7A88;}
for(it=PC_CAST(ScrProcess *) ((void *)arg0->f38);(s32)it;it=it->f44) ScrProcess_Save(it,root);
key=ScrBinaryList_GetFirstId(arg0->f48);
if(key) {
name=lbl_803B8C60.sB3;
while(key) {
group=AppendGroupB5738(root,name);
value=ScrBinaryList_GetSignature(arg0->f48,key);
AppendIntB5738(group,key);
AppendIntB5738(group,value);
key=ScrBinaryList_GetNextId(arg0->f48,key);
}
}
return root;
}
#pragma global_optimizer reset
#pragma cplusplus reset

#pragma cplusplus reset

s32 ScrSystem_AddSaveChunk(ScrSystem *arg0, T_ScrFlag_Save_p *arg1) {
#ifdef TARGET_PC
    M2C_UNK IzMemCopy(void *, void *, s32);
#else
    M2C_UNK IzMemCopy(s32, s32, s32);
#endif
    u32 a;
    u32 b;
    u32 size;
    s32 temp_r3;

    b = arg1->f8;
    a = arg1->f4;
    size = SWV_SWAP32(a, (((a >> 24) | ((a >> 8) & 0xFF00)) | ((a << 24) | ((a << 8) & 0xFF0000))))
         + SWV_SWAP32(b, (((b >> 24) | ((b >> 8) & 0xFF00)) | ((b << 24) | ((b << 8) & 0xFF0000))));
    if (arg0->f50 < size) {
        arg0->f4 |= 0x40000000;
        return 0;
    }
#ifdef TARGET_PC
    IzMemCopy((void *)arg0->f4C, (void *) arg1, size);
#else
    IzMemCopy((s32)arg0->f4C, (s32) arg1, size);
#endif
    temp_r3 = arg0->f54;
    arg0->f4C += size;
    arg0->f50 -= size;
    arg0->f54 = temp_r3 + 1;
    return temp_r3;
}

void *ScrSystem_FindSaveFlags(ScrSystem *arg0, s32 arg1) {
    void *GnuChunk_FindNth(u32 *, u32, s32, s32);
    return GnuChunk_FindNth((u32 *)arg0->f4C, 0x53464C47, arg1, 0);
}

void *ScrHandle_ctor(ScrHandle *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK __construct_array(void*,void*,void*,s32,s32);
void ScrCodeReader_ctor(void*);void ScrFuncRef_ctor(void*);void ScrBinRef_ctor(void*);
ScrFlag *ScrFlag_Get(void);
s32 GnkNewArray(s32);
void *__construct_new_array(s32,s32,s32,s32,s32);
s32 ScrHandle_FindModule(ScrHandle*,s32);
M2C_UNK GnkErrorf(char*,...);
void IzFree(void *, s32);

s32 count;
ScrHandle_f640 *ref;
arg0->f4=0;
arg0->f0=0x45534142;
arg0->f8=0;arg0->fC=0;
arg0->f10=ScrHandle_vtbl;
__construct_array(&arg0->f24,Variant_ctor,Variant_dtor,20,64);
arg0->f20=0;arg0->f524=0;
ScrCodeReader_ctor(&arg0->f628);ScrFuncRef_ctor(arg0->f630);ScrBinRef_ctor(arg0->f638);
arg0->f640=0;
arg0->f650= (ScrProcess *)(arg3);arg0->f14=arg1;
arg0->f654=0;arg0->f1C=0;arg0->f20=0;
arg0->f524=0;arg0->f63C=0;arg0->f64C=0;
ref=arg0->f640;
if(ref && --ref->f8==0) IzFree(ref,0);
arg0->f640=0;arg0->f660=0;
count=ScrFlag_GetCount(ScrFlag_Get(),5);
arg0->f658=PC_CAST(struct Variant *) __construct_new_array(GnkNewArray(count*20+16),(s32)Variant_ctor,(s32)Variant_dtor,20,count);
arg0->f6A4=0;
if(!arg3) {GnkErrorf((char *)lbl_803B8C60.sF3);arg0->f4|=0x40000000;return arg0;}
if(!arg2) {GnkErrorf((char *)lbl_803B8C60.s42);arg0->f4|=0x40000000;return arg0;}
if(!ScrSystem_GetBinaryData(ScrSystem_Get(),arg1)) {GnkErrorf((char *)lbl_803B8C60.s106);arg0->f4|=0x40000000;return arg0;}
ScrHandle_FindModule(arg0,arg2);
arg0->f4|=0x20000000;
return arg0;
}

/* .sdata2 80571C78-80571CC0 */
#pragma force_active on
const u32 lbl_80571C78[2] = {
    0, 3
};
const u32 lbl_80571C80[2] = {
    1, 0
};
#pragma force_active reset
const s32 lbl_80571C88[2] = {
    5, 0
};
const s32 lbl_80571C90[2] = {
    6, 0
};
const s32 lbl_80571C98[2] = {
    6, 0
};
const s32 lbl_80571CA0[2] = {
    6, 0
};
const s32 lbl_80571CA8[2] = {
    5, 0
};
const s32 lbl_80571CB0[2] = {
    5, 0
};
/* the element at a byte offset of an array (the target steps a named byte offset) */
typedef union VariantPtr800A { u8 *b; struct Variant *v; ScrHandle *h; } VariantPtr800A;
static inline struct Variant *VariantAt800A(struct Variant *base, s32 off) { VariantPtr800A u; u.v = base; u.b += off; return u.v; }
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *ScrHandle_ctor2(ScrHandle *arg0, ScriptValue *arg1, ScrProcess *arg2) {
M2C_UNK __construct_array(void*,void*,void*,s32,s32);
void ScrCodeReader_ctor(void*); void ScrFuncRef_ctor(void*); void ScrBinRef_ctor(void*);
M2C_UNK ScrCodeReader_Setup(void*,void*,s32); M2C_UNK ScrFuncRef_Set(void*,void*,s32); M2C_UNK ScrBinRef_Set(void*,s32);
u64 IzHslNode_GetAttr(void*,const char*); u64 IzHslNode_GetChildNamed(void*,s32,s32); u64 IzHslNode_GetChild(void*,s32); u64 IzHslNode_GetValue(void*); u64 IzHslNode_GetNext(void*); s32 IzHslNode_GetKind(void*);
void ScrValue_LoadHsl(void*,void*); M2C_UNK ScrValue_Assign(void*,Elem14*);
s32 ScrModuleTable_LoadInstHsl(void*,void*,void*);
ScrFlag *ScrFlag_Get(void); s32 ScrFlag_GetCount(ScrFlag *,s32); s32 GnkNewArray(s32); void *__construct_new_array(s32,s32,s32,s32,s32);
M2C_UNK CipherStore_Setup(void*,s32*,s32,s32); M2C_UNK ScrFlagStore_ClearStrings(void*); void CipherStore_Release(void*);
s32 ScrFlagStore_Load(void*,void*); void ScrFlagStore_Read(void*,void*,s32,s32);
 extern char lbl_803EBF7C[];
Elem14 entry, element;
s32 collection[4];
ScriptValue value,list,it,list2,it2,extra;
s32 range[2];
ScriptValue t88,t80,t78,t70,t68,t60,t58,t50,t48,t40,t38,t30,t28,t20,t18,t10,t8;
s32 count,offset,i,firstCount,index,nextIndex; void *cleanup;
arg0->f4=0; arg0->f0=0x45534142;
arg0->f8=0;arg0->fC=0;arg0->f10=ScrHandle_vtbl;
__construct_array(&arg0->f24,Variant_ctor,Variant_dtor,20,64);
arg0->f20=0;arg0->f524=0;
ScrCodeReader_ctor(&arg0->f628);ScrFuncRef_ctor(arg0->f630);ScrBinRef_ctor(arg0->f638);
arg0->f640=0;arg0->f63C=0;arg0->f64C=0;arg0->f650=arg2;
t88.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s11E);arg0->f14=t88.words[1];
t80.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s127);arg0->f18=t80.words[1];
t78.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s130);arg0->f660=t78.words[1];
ScrBinRef_Set(arg0->f638,arg0->f14);
ScrCodeReader_Setup(&arg0->f628,arg0,arg0->f18);
ScrFuncRef_Set(arg0->f630,arg0,arg0->f18);
t70.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s137);arg0->f628=t70.words[1];
arg0->f654=0;arg0->f1C=0;arg0->f6A4=0;
t68.value=IzHslNode_GetChildNamed(arg1,(s32)(lbl_803B8C60.s13E),0);value.words[0]=t68.words[0];value.words[1]=t68.words[1];
t60.words[0]=value.words[0];t60.words[1]=value.words[1];ScrValue_LoadHsl(&arg0->f63C,&t60);
arg0->f20=0;arg0->f524=0;
t58.value=IzHslNode_GetChildNamed(arg1,(s32)(lbl_803B8C60.s145),0);list.words[0]=t58.words[0];list.words[1]=t58.words[1];
if(IzHslNode_GetKind(&list)!=0xc0){
t50.value=IzHslNode_GetChild(&list,0);it.words[0]=t50.words[0];it.words[1]=t50.words[1];
while(IzHslNode_GetKind(&it)!=0xc0){
entry.f4=0;entry.f0=0;entry.f10=0;
t48.words[0]=it.words[0];t48.words[1]=it.words[1];ScrValue_LoadHsl(&entry,&t48);
index=arg0->f20++;ScrValue_Assign(&arg0->f24[index],&entry);
if(arg0->f20>=64){GnkErrorf(lbl_803EC038);arg0->f20=0;}
t40.value=IzHslNode_GetNext(&it);it.words[0]=t40.words[0];it.words[1]=t40.words[1];
ReleaseEntryA5C9C((void**)(entry.pad+4));
}}
t38.value=IzHslNode_GetChildNamed(arg1,(s32)(lbl_803B8C60.s14E),0);list2.words[0]=t38.words[0];list2.words[1]=t38.words[1];
if(IzHslNode_GetKind(&list2)!=0xc0){
t30.value=IzHslNode_GetChild(&list2,0);it2.words[0]=t30.words[0];it2.words[1]=t30.words[1];
while(IzHslNode_GetKind(&it2)!=0xc0){
t28.value=IzHslNode_GetValue(&it2);index=arg0->f524;nextIndex=index+1;arg0->f528_a[index]=t28.words[1];arg0->f524=nextIndex;
if(nextIndex>=64){GnkErrorf(lbl_803EBF7C);arg0->f524=0;}
t20.value=IzHslNode_GetNext(&it2);it2.words[0]=t20.words[0];it2.words[1]=t20.words[1];
}}
t18.value=IzHslNode_GetChildNamed(arg1,(s32)(lbl_803B8C60.s158),0);extra.words[0]=t18.words[0];extra.words[1]=t18.words[1];
if(IzHslNode_GetKind(&extra)!=0xc0){t10.words[0]=extra.words[0];t10.words[1]=extra.words[1];arg0->f1C=ScrModuleTable_LoadInstHsl(ScrSystem_Get()->f34,&t10,arg0);}
firstCount=ScrFlag_GetCount(ScrFlag_Get(),5);
arg0->f658=PC_CAST(struct Variant *) __construct_new_array(GnkNewArray(firstCount*20+16),(s32)Variant_ctor,(s32)Variant_dtor,20,firstCount);
count=ScrFlag_GetCount(ScrFlag_Get(),5);range[0]=(*lbl_80571C88);range[1]=count;
collection[0]=0;collection[2]=0;collection[1]=0;collection[3]=0;
CipherStore_Setup(collection,range,1,0);ScrFlagStore_ClearStrings(collection);
t8.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s160);
ScrFlagStore_Load(collection,ScrSystem_FindSaveFlags(ScrSystem_Get(),t8.words[1]));
i=0;if(count>0){offset=0;for(;i<count;offset+=20,i++){
ScrFlagStore_Read(&element,collection,5,i);ScrValue_Assign(VariantAt800A(arg0->f658,offset),&element);
ReleaseEntryA5C9C((void**)(element.pad+4));
}}
cleanup=collection;CipherStore_Release(cleanup);ScrFlagStore_ClearStrings(cleanup);if(cleanup)CipherStore_Release(cleanup);
arg0->f4|=0x20000000;return arg0;
}
#pragma global_optimizer reset

#pragma cplusplus on

extern "C" M2C_UNK __destroy_new_array(void *, void *);

/* the handle shifted by off bytes: its f664[0] is then the slot at that byte offset */
static inline ScrHandle *HandleShift800A(ScrHandle *h, s32 off) { VariantPtr800A u; u.h = h; u.b += off; return u.h; }
#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void *ScrHandle_dtor(ScrHandle *arg0,s32 arg1) {
extern u8 IzBase_vtbl[];
s32 offset,i;
GnkTaskV *p;
DelObj0 *q;
T_ScrHandle_dtor_member *member;
T_ReleaseEntryA5C9C_ptr *ref;
if(arg0) {
p=(GnkTaskV *)arg0->f654;
arg0->f10=ScrHandle_vtbl;
if(p) {SWV_VDELETE(p); arg0->f654=0;}
q=((DelObj0*)arg0->f1C);
if(q && !(((ScriptCommand5720 *)q)->f2BC&1)) SWV_VDELETE(q);
for(i=0,offset=0;i<arg0->f6A4;offset+=8,i++) {
q=(DelObj0 *)HandleShift800A(arg0,offset)->f664[0].f4;
if(q) {SWV_VDELETE(q); HandleShift800A(arg0,offset)->f664[0].f4=0;}
}
if(arg0->f658) {
__destroy_new_array(arg0->f658,Variant_dtor);
arg0->f658=0;
}
member=(T_ScrHandle_dtor_member *)(&arg0->f63C);
if(member && &member->f4) {
ref=member->f4;
if(ref && --ref->f8==0) IzFree(ref,0);
}
member=(T_ScrHandle_dtor_member *)(&arg0->f20);
if(member) __destroy_arr(&member->f4,Variant_dtor,0x14,0x40);
if(arg0) { arg0->f10=IzBase_vtbl; arg0->f0=0x44414544; }
if(arg1>0) GnkDelete(arg0);
}
return arg0;
}
#pragma pop
#pragma cplusplus reset

s32 ScrHandle_FindModule(ScrHandle *arg0, s32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    M2C_UNK ScrCodeReader_Setup(void *, void *, s32);
    M2C_UNK ScrFuncRef_Set(void *, void *, s32);
    M2C_UNK ScrBinRef_Set(void *, s32);
    s32 ScrBinRef_FindFunction(void *, s32);
    extern const Str803B8C60 lbl_803B8C60;

    ScrBinRef_Set(arg0->f638, arg0->f14);
    arg0->f18 = ScrBinRef_FindFunction(arg0->f638, arg1);
    if (arg0->f18 < 0) {
        GnkErrorf((char *) lbl_803B8C60.s167, arg1);
        arg0->f4 |= 0x40000000;
        return 0;
    }
    ScrCodeReader_Setup(&arg0->f628, arg0, arg0->f18);
    ScrFuncRef_Set(arg0->f630, arg0, arg0->f18);
    return 1;
}

#pragma cplusplus on
extern "C" M2C_UNK ScrValue_Assign(void *, Elem14 *);
extern "C" M2C_UNK ScrValue_ToString(void *, void *);
extern "C" M2C_UNK IzString_Format(void *, ...);
extern "C" void ScrHandle_ExecInstruction(ScrHandle *, s32);
#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void ScrHandle_Run(ScrHandle *arg0, s32 arg1) {
extern char lbl_803EB334[];
extern void *gIzEmptyString;
ScrHandle *str;
ScrHandle *tmp;
ScrHandle *child;
void *text;
loop:
child=arg0->f654;
if(child) {
if(!(child->f4&0x08000000)) ScrHandle_Run(child,arg1+1);
child=arg0->f654;
if(child->f4&0x08000000) {
s32 n=arg0->f20++;
ScrValue_Assign(&arg0->f24[n],(Elem14*)(&child->f63C));
if(arg0->f20>=64) {
GnkErrorf(lbl_803EC038);
arg0->f20=0;
}
str=0;
ScrValue_ToString(&tmp,&arg0->f654->f63C);
IzString_Format(&str,lbl_803B8C60.s184,tmp?&tmp->fC:gIzEmptyString);
child=tmp;
if(child && --child->f8==0) IzFree(child,0);
text=str?&str->fC:gIzEmptyString;
ScrSystem_Log(ScrSystem_Get(),(s32)text);
if(arg0->f654) {
SWV_VDELETE(((GnkTaskV *)arg0->f654));
arg0->f654=0;
}
child=str;
if(child && --child->f8==0) IzFree(child,0);
}
}
if(!arg0->f654) {
ScrHandle_ExecInstruction(arg0,arg1);
if(arg0->f654) goto loop;
}
if(arg0->f4&0x08000000) {
s32 n=arg0->f20;
if(n==0) {
GnkErrorf(lbl_803EB334);
arg0->f20=63;
} else arg0->f20=n-1;
ScrValue_Assign(&arg0->f63C,(Elem14*)&arg0->f24[arg0->f20]);
}
}
#pragma cplusplus reset
#pragma opt_strength_reduction reset

void ScrHandle_ReadFlag(ScrHandle *arg0,ScrHandle *arg1,u32 arg2,s32 arg3) {
ScrFlag *ScrFlag_Get(void);
void ScrProcess_GetResultFlag(ScrHandle *,ScrProcess *,s32);
M2C_UNK ScrValue_Assign(void *,Elem14 *);
M2C_UNK GnkErrorf(char *,...);
if(arg2<=4U) goto normal;
switch((s32)arg2) {
normal:
ScrFlag_Read(arg0,ScrFlag_Get(),arg2,arg3); return;
case 5:
if(arg3<0 || arg3>=ScrFlag_GetCount(ScrFlag_Get(),5)) {
GnkErrorf((char *)lbl_803B8C60.s18B,arg3);
arg0->f4=0;
arg0->f0=0;
arg0->f10=0; return;
}
{
Elem14 *p=arg1->f658+arg3;
arg0->f4=0;
ScrValue_Assign(arg0,p);
} return;
case 6:
if(arg3<0 || arg3>=ScrFlag_GetCount(ScrFlag_Get(),6)) {
GnkErrorf((char *)lbl_803B8C60.s1A0,arg3);
arg0->f4=0;
arg0->f0=0;
arg0->f10=0; return;
}
ScrProcess_GetResultFlag(arg0,arg1->f650,arg3); return;
default:
GnkErrorf((char *)lbl_803B8C60.s19);
arg0->f4=0;
arg0->f0=0;
arg0->f10=0; return;
}
}

void ScrProcess_GetResultFlag(ScrHandle *arg0, ScrProcess *arg1, s32 arg2) {
    M2C_UNK ScrValue_Assign(void *, Elem14 *);
    Elem14 *p = arg1->f3C + arg2;
    arg0->f4 = 0;
    ScrValue_Assign(arg0, p);
}

void ScrHandle_WriteFlag(ScrHandle *arg0,u32 arg1,s32 arg2,Elem14 *arg3) {
ScrFlag *ScrFlag_Get(void);
M2C_UNK GnkErrorf(char *,...);
M2C_UNK ScrValue_Assign(void *,Elem14 *);
if(arg1 <= 4U) goto normal;
switch((s32)arg1) {
normal:
ScrFlag_Write(ScrFlag_Get(),arg1,arg2,arg3); return;
case 5:
if(arg2<0 || arg2>=ScrFlag_GetCount(ScrFlag_Get(),5)) {
GnkErrorf((char *)lbl_803B8C60.s18B,arg2); return;
}
ScrValue_Assign(arg0->f658+arg2,arg3);
return;
case 6:
if(arg2<0 || arg2>=ScrFlag_GetCount(ScrFlag_Get(),6)) {
GnkErrorf((char *)lbl_803B8C60.s1A0,arg2); return;
}
ScrValue_Assign(arg0->f650->f3C+arg2,arg3);
return;
default: GnkErrorf((char *)lbl_803B8C60.s19); return;
}
}

#pragma opt_loop_invariants off /* hack: needed for the target's code (pmin-verified); no natural form found */
#ifdef TARGET_PC
#pragma cplusplus on
extern "C" void ScrHandle_ExecInstruction(ScrHandle *arg0, s32 arg1) {
#else
void ScrHandle_ExecInstruction(ScrHandle *arg0, s32 arg1) {
#endif
M2C_UNK ScrValue_Assign(void *, Elem14 *);
#pragma cplusplus on
    u16 code;
    s32 stop, value;
    ScriptCommand5720 *p;
    u32 flags=arg0->f4;
    if(!(flags & 0x20000000) || (flags & 0x08000000)) return;
    arg0->f65C=arg1;
again:
        if(!(arg0->f1C)) {
            code=ScrCodeReader_ReadU16(&arg0->f628);
            value=0;
            if(code & 0x8000) { value=code & 0xFFF; code &= 0xF000; }
            p=(ScriptCommand5720*)ScrModuleTable_FindInstruction(ScrSystem_Get()->f34,code,arg0,1);
            arg0->f1C_cmd= p;
            if(!p) { GnkErrorf((char *)lbl_803B8C60.s1B7,code); goto again; }
            p->f298=value;
            if(arg0->f650->f38<=0)
                arg0->f1C_cmd->start(arg1,0);
        }
        p=arg0->f1C_cmd;
        if(p) {
            if(arg0->f650->f1C<=0 || (p->f2BC&0x1000))
#ifdef TARGET_PC
                swv_pmf<void()>::call(p, p->state);
#else
                (p->*p->state)();
#endif
            { ScriptCommand5720 *cmd=arg0->f1C_cmd; if(cmd->f2BC&0x40) arg0->f4|=0x08000000; }
            p=arg0->f1C_cmd;
            if(p->f2BC&0x80) {
                if(arg0->f654==0) {
                    if(arg0->f650->f38<=0) p->record();
                    p=arg0->f1C_cmd;
                    if(!(p->f2BC&0x8000)) {
                        ScrValue_Assign(&arg0->f24[arg0->f20++],&p->f29C);
                        if(arg0->f20>=0x40) { GnkErrorf(lbl_803EC038); arg0->f20=0; }
                    }
                }
                p=arg0->f1C_cmd;
                stop=p->f2BC&0x20;
                p->finish();
                p=arg0->f1C_cmd;
                if(!(p->f2BC&1) && p) p->destroy(1);
                arg0->f1C=0;
                if(!arg0->f654 && !(arg0->f4&0x08000000) && !stop) goto again;
            }
        }
#pragma cplusplus reset
#ifdef TARGET_PC
}
#pragma cplusplus reset
#else
}
#endif

#pragma cplusplus on
extern "C" void *ScrHandle_CreateChild(ScrHandle *arg0,s32 arg1) {
void *GnkNew(s32);
void *ScrHandle_ctor(ScrHandle *,s32,s32,s32);
M2C_UNK GnkErrorf(char *,...);
ScrFlag *ScrFlag_Get(void);
ScrHandle *p;
s32 count,i;
struct {s32 unk0; void *unk4; s32 pad8[2]; s32 unk10;} entry;
p=(ScrHandle *)GnkNew(0x6A8);
if(p) p=(ScrHandle *)ScrHandle_ctor(p,arg0->f14,arg1,((s32)arg0->f650));
if(!p) {GnkErrorf((char *)lbl_803B8C60.s5D); arg0->f4|=0x40000000; return NULL;}
if(p->f4&0x40000000) {if(p) SWV_VDELETE((GnkTaskV *)p); return NULL;}
count=ScrFlag_GetCount(ScrFlag_Get(),5);
i=0;
if(count>0) {
while(i<count) {
entry.unk4=NULL;
entry.unk0=0;
entry.unk10=0;
ScrHandle_WriteFlag(p,5,i,(Elem14 *)&entry);
fn_800A3FE8_release(&entry.unk4);
i++;
}}
arg0->f654=p;
return p;
}
#pragma cplusplus reset

void *ScrHandle_GetFunction(T_ScrHandle_GetFunction_arg0 *arg0, s32 arg1) {
    ScrSystem *mgr;
    T_ScrHandle_GetFunction_temp_r3 *temp_r3;

    mgr = ScrSystem_Get();
    temp_r3 = PC_CAST(T_ScrHandle_GetFunction_temp_r3 *) ScrSystem_GetBinaryData(mgr, arg0->f14);
    if (temp_r3 == NULL) {
        return NULL;
    }
    if (arg1 < 0 || arg1 >= temp_r3->f14) {
        return NULL;
    }
    return (arg1 * 0x10) + (((u8 *)temp_r3) + temp_r3->f10);
}

void *ScrHandle_GetBinaryData(ScrHandle *arg0) {
    ScrSystem *mgr;

    mgr = ScrSystem_Get();
    return ScrSystem_GetBinaryData(mgr, arg0->f14);
}

#ifdef TARGET_PC
#pragma cplusplus on
extern "C" void *ScrProcess_ctor(ScrProcess *arg0,s32 arg1,s32 arg2,void *arg3) {
#else
void *ScrProcess_ctor(ScrProcess *arg0,s32 arg1,s32 arg2,void *arg3) {
#endif
void *GnkNew(s32);
s32 GnkNewArray(s32);
void *__construct_new_array(s32,s32,s32,s32,s32);
void *ScrHandle_ctor(ScrHandle *,s32,s32,s32);
ScrFlag *ScrFlag_Get(void);
M2C_UNK Variant_ctor();
M2C_UNK Variant_dtor();
M2C_UNK GnkErrorf(char *,...);

s32 count;
ScrHandle *p;
arg0->f4=0;
arg0->f0=0x45534142;
arg0->f8=0;
arg0->fC=0;
arg0->f10=ScrProcess_vtbl;
arg0->f24=0;
arg0->f20=0;
arg0->f30=0;
arg0->f14=ScrSystem_NewProcessId(ScrSystem_Get());
arg0->f18=0;
arg0->f44=0;
arg0->f1C=0;
arg0->f34=0;
arg0->f38=0;
arg0->f40=arg3;
count=ScrFlag_GetCount(ScrFlag_Get(),6);
arg0->f3C=PC_CAST(struct Variant *) __construct_new_array(GnkNewArray(count*20+16),(s32)Variant_ctor,(s32)Variant_dtor,20,count);
p=PC_CAST(ScrHandle *) GnkNew(0x6A8);
if(p) p=PC_CAST(ScrHandle *) ScrHandle_ctor(p,arg1,arg2,(s32)arg0);
arg0->f18=p;
if(p->f4&0x40000000) {
GnkErrorf((char *)lbl_803B8C60.s1D6);
p=arg0->f18;
if(p) {
#pragma cplusplus on
SWV_VDELETE((GnkTaskV *)p);
#pragma cplusplus reset
arg0->f18=0;
}
arg0->f4|=0x40000000;
return arg0;
}
arg0->f4|=0x20000000;
return arg0;
#ifdef TARGET_PC
}
#pragma cplusplus reset
#else
}
#endif

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *ScrProcess_ctor2(ScrProcess *arg0,ScriptValue *arg1){
 u64 IzHslNode_GetAttr(void*,const char*);u64 IzHslNode_GetChildNamed(void*,s32,s32);u64 IzHslNode_GetNextNamed(void*,s32);s32 IzHslNode_GetKind(void*);
 ScrFlag *ScrFlag_Get(void);s32 ScrFlag_GetCount(ScrFlag *,s32);s32 GnkNewArray(s32);void *GnkNew(s32);
 void *__construct_new_array(s32,s32,s32,s32,s32);
 void ScrValue_LoadHsl(void*,void*);void *ScrHandle_ctor2(ScrHandle *,ScriptValue *,ScrProcess *);
 M2C_UNK CipherStore_Setup(void*,s32*,s32,s32);M2C_UNK ScrFlagStore_ClearStrings(void*);void CipherStore_Release(void*);
 s32 ScrFlagStore_Load(void*,void*);void ScrFlagStore_Read(void*,void*,s32,s32);M2C_UNK ScrValue_Assign(void*,Elem14*);

 Elem14 entry;
 s32 collection[4];
 ScriptValue value,it;
 s32 range[2];
 ScriptValue t50,t48,t40,t38,t30,t28,t20,t18,t10,t8;
 s32 count,i,offset,firstCount; void *cleanup,*node; ScrHandle *previous;
 arg0->f0=0x45534142;arg0->f4=0;arg0->f8=0;arg0->fC=0;
 arg0->f10=ScrProcess_vtbl;arg0->f24=0;arg0->f20=0;arg0->f30=0;
 t50.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s1F0);arg0->f14=t50.words[1];
 t48.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s1FA);arg0->f1C=t48.words[1];
 t40.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s205);arg0->f38=t40.words[1];
#ifdef TARGET_PC
 /* PC: "status" is the low half of the process flags (0x1000 started, 0x2000 stop requested, 0x4000 delete when
    finished). PC builds before the ScrProcess_Save bitfield fix wrote the HIGH half instead (0x2000 = the
    task's "active" bit, never 0x1000): read back as low flags that is a thread that was never started with a
    stop request pending, and ScrProcess_Run never runs it. A started thread always has 0x1000, so 0x2000
    without 0x1000 marks such a save; the lost flags of a saved (= running) thread are 0x1000 | 0x4000. */
 {u32 st=(u16)(t38.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s20C),t38.words[1]);
  if((st&0x2000)&&!(st&0x1000))st=0x5000;
  arg0->f4|=st;}
#else
 t38.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s20C);arg0->f4|=(u16)t38.words[1];
#endif
 firstCount=ScrFlag_GetCount(ScrFlag_Get(),6);
 arg0->f3C=PC_CAST(struct Variant *) __construct_new_array(GnkNewArray(firstCount*20+16),(s32)Variant_ctor,(s32)Variant_dtor,20,firstCount);
 arg0->f18=0;arg0->f44=0;arg0->f34=0;arg0->f40=0;
 t30.value=IzHslNode_GetChildNamed(arg1,(s32)(lbl_803B8C60.s13E),0);value.words[0]=t30.words[0];value.words[1]=t30.words[1];
 t28.words[0]=value.words[0];t28.words[1]=value.words[1];ScrValue_LoadHsl(&arg0->f20,&t28);
 t20.value=IzHslNode_GetChildNamed(arg1,(s32)(lbl_803B8C60.s213),0);it.words[0]=t20.words[0];it.words[1]=t20.words[1];
 previous=0;
 while(IzHslNode_GetKind(&it)!=0xc0){
 node=GnkNew(0x6a8);
 if(node){t18.words[0]=it.words[0];t18.words[1]=it.words[1];node=ScrHandle_ctor2(PC_CAST(ScrHandle *) node,&t18,arg0);}
 if(previous==0)arg0->f18=PC_CAST(struct ScrHandle *) node;else previous->f654=PC_CAST(struct ScrHandle *) node;
 previous=PC_CAST(ScrHandle *) node;t10.value=IzHslNode_GetNextNamed(&it,(s32)(lbl_803B8C60.s213));it.words[0]=t10.words[0];it.words[1]=t10.words[1];
 }
 count=ScrFlag_GetCount(ScrFlag_Get(),6);range[0]=(*lbl_80571C90);range[1]=count;
 collection[0]=0;collection[2]=0;collection[1]=0;collection[3]=0;
 CipherStore_Setup(collection,range,1,0);ScrFlagStore_ClearStrings(collection);
 t8.value=IzHslNode_GetAttr(arg1,lbl_803B8C60.s160);
 ScrFlagStore_Load(collection,ScrSystem_FindSaveFlags(ScrSystem_Get(),t8.words[1]));
 i=0;
 if(count>0){
 offset=0;
 for(;i<count;offset+=20,i++){
 ScrFlagStore_Read(&entry,collection,6,i);ScrValue_Assign(VariantAt800A(arg0->f3C,offset),&entry);
 ReleaseEntryA5C9C((void**)(entry.pad+4));
 }
 }
 cleanup=collection; CipherStore_Release(cleanup); ScrFlagStore_ClearStrings(cleanup); if(cleanup) CipherStore_Release(cleanup);
 arg0->f4|=0x20000000;return arg0;
}
#pragma pop

#pragma cplusplus on
extern "C" void *ScrProcess_dtor(ScrProcess *arg0, s32 arg1) {

    extern u8 IzBase_vtbl[];
    M2C_UNK __destroy_new_array(void *, void *);
    M2C_UNK Variant_dtor();
    M2C_UNK GnkDelete(void *);
    Sub20 *sub;
    struct VAt10 *temp_r0;
    T_ReleaseEntryA5C9C_ptr *ptr;

    if (arg0 != NULL) {
        temp_r0 = (VAt10 *)arg0->f18;
        arg0->f10 = ScrProcess_vtbl;
        if (temp_r0 != NULL) {
            if (temp_r0 != NULL) temp_r0->v01(1);
            arg0->f18 = 0;
        }
        if (arg0->f3C != 0) {
            __destroy_new_array(arg0->f3C, Variant_dtor);
            arg0->f3C = 0;
        }
        sub = (Sub20 *)&arg0->f20;
        if (sub != NULL) {
            if (&sub->unk4 != NULL && (ptr = sub->unk4) != NULL) {
                if (--ptr->f8 == 0) {
                    IzFree(ptr, 0);
                }
            }
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset
void ScrProcess_Run(ScrProcess *arg0) {
    void ScrHandle_Run(ScrHandle *, s32);
    M2C_UNK ScrValue_Assign(void *, Elem14 *);
    s32 flags;
    ScrHandle *temp;
    ScrHandle *temp2;

    flags = ((s32)arg0->f4);
    if (flags & 0x1000) {
        arg0->f34 += 1;
        if (!(flags & 0x20000000) || (flags & 0x08000000)) {
            return;
        }
        temp = arg0->f18;
        if (temp != NULL && !(((s32)temp->f4) & 0x08000000)) {
            ScrHandle_Run(temp, 0);
        }
        temp = arg0->f18;
        if (temp == NULL || (((s32)temp->f4) & 0x08000000)) {
            arg0->f4 |= 0x08000000;
            temp2 = arg0->f18;
            if (temp2 != NULL) {
                ScrValue_Assign(&arg0->f20, (Elem14 *)&temp2->f63C);
            }
        }
    }
}

void *ScrProcess_GetCurrentHandle(ScrProcess *arg0) {
    ScrHandle *next;
    ScrHandle *node;

    node = arg0->f18;
    if (node != NULL) {
        for (; (next = node->f654) != NULL; node = next) {
        }
    }
    return node;
}

void ScrProcess_Save(ScrProcess *arg0, IzHslElement *arg1) {
typedef struct { void *str; s32 value; s32 flags; } Val;
#ifdef TARGET_PC
typedef struct { s32 pad; u32 lo:16; u32 hi:16; } Hdr; /* PC: bitfields reversed (mwcc allocates from the MSB) */
#else
typedef struct { s32 pad; u32 hi:16; u32 lo:16; } Hdr;
#endif
void *IzHslElement_AddChild(void *);
void IzHslElement_SetAttr(void *, s32, void *);
void ScrValue_SaveHsl(void *, void *, const char *);
void ScrHandle_Save(ScrHandle *, IzHslElement *);
ScrFlag *ScrFlag_Get(void);
ScrSystem *ScrSystem_Get(void);
s32 strlen(s32);
void *IzStringRep_Create(void *, char *, s32, s32);
M2C_UNK CipherStore_Setup(void *, s32 *, s32, s32);
M2C_UNK ScrFlagStore_ClearStrings(void *);
void CipherStore_Release(void *);
void ScrFlagStore_Write(void *, s32, s32, void *);
s32 ScrFlagStore_GetSaveSize(void *, s32, s32);
s32 ScrFlagStore_Save(void *, s32 *, s32, void *, u32);
extern const Str803B8C60 lbl_803B8C60;

IzHslElement *ev;
u8 *cleanup;
s8 *name;
s32 offset;
ScrHandle *p;
s32 i;
S803AF2B4_f8 *str;
s32 len;
s32 count,n,idx;
s32 collection[4];
Val t1f0,t1fa,t205,t20c,t160;
s32 range[2];
T_ScrFlag_Save_p *buf;
T_ReleaseEntryA5C9C_ptr *ref;
ev=PC_CAST(IzHslElement *) IzHslElement_AddChild(arg1);
ev->f4=1;
ev->f10=2;
name=(s8*)(lbl_803B8C60.sE8);
str=ev->f8;
if(str && --str->f8==0) IzFree(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=PC_CAST(S803AF2B4_f8 *) NULL;
else str=(S803AF2B4_f8*)IzStringRep_Create((void *)&ev->f8,(char*)name,len,0);
ev->f8=str;
} else ev->f8=PC_CAST(struct S803AF2B4_f8 *) NULL;
t1f0.value=arg0->f14; t1f0.str=NULL; t1f0.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s1F0),&t1f0);
if((u32)&t1f0.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t1f0.str; if(ref && --ref->f8==0) IzFree(ref,0); }
t1fa.value=arg0->f1C; t1fa.str=NULL; t1fa.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s1FA),&t1fa);
if((u32)&t1fa.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t1fa.str; if(ref && --ref->f8==0) IzFree(ref,0); }
t205.value=arg0->f38; t205.str=NULL; t205.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s205),&t205);
if((u32)&t205.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t205.str; if(ref && --ref->f8==0) IzFree(ref,0); }
{
Hdr *vHdr = (Hdr *)arg0;
idx=vHdr->lo;
}
t20c.str=NULL; t20c.value=idx; t20c.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s20C),&t20c);
if((u32)&t20c.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t20c.str; if(ref && --ref->f8==0) IzFree(ref,0); }
ScrValue_SaveHsl(&arg0->f20,ev,lbl_803B8C60.s13E);
for(p=arg0->f18;p;p=p->f654) ScrHandle_Save(p,ev);
count=ScrFlag_GetCount(ScrFlag_Get(),6);
range[0]=(*lbl_80571C98); range[1]=count;
collection[0]=0; collection[2]=0; collection[1]=0; collection[3]=0;
CipherStore_Setup(collection,range,1,0);
ScrFlagStore_ClearStrings(collection);
i=0; offset=0;
for(;i<count;offset+=20,i++) ScrFlagStore_Write(collection,6,i,VariantAt800A(arg0->f3C,offset));
n=ScrFlagStore_GetSaveSize(collection,(s32)&lbl_80571CA0,1);
buf=(T_ScrFlag_Save_p *)__alloca(n);
ScrFlagStore_Save(collection,(s32*)&lbl_80571CA0,1,buf,n);
idx=ScrSystem_AddSaveChunk(ScrSystem_Get(),buf);
t160.value=idx; t160.str=NULL; t160.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s160),&t160);
if((u32)&t160.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t160.str; if(ref && --ref->f8==0) IzFree(ref,0); }
cleanup=(u8*)collection;
CipherStore_Release(cleanup); ScrFlagStore_ClearStrings(cleanup); if(cleanup) CipherStore_Release(cleanup);
}

void ScrHandle_Save(ScrHandle *arg0, IzHslElement *arg1) {
typedef struct { void *str; s32 value; s32 flags; } Val;
void *IzHslElement_AddChild(void *);
void IzHslElement_SetAttr(void *, s32, void *);
void ScrValue_SaveHsl(void *, void *, const char *);
void ScrInst_Save(void *, void *);
ScrFlag *ScrFlag_Get(void);
ScrSystem *ScrSystem_Get(void);
s32 strlen(s32);
void *IzStringRep_Create(void *, char *, s32, s32);
M2C_UNK CipherStore_Setup(void *, s32 *, s32, s32);
M2C_UNK ScrFlagStore_ClearStrings(void *);
void CipherStore_Release(void *);
void ScrFlagStore_Write(void *, s32, s32, void *);
s32 ScrFlagStore_GetSaveSize(void *, s32, s32);
s32 ScrFlagStore_Save(void *, s32 *, s32, void *, u32);
s32 ScrFlag_GetCount(ScrFlag *,s32);
s32 ScrSystem_AddSaveChunk(ScrSystem *,T_ScrFlag_Save_p *);
void IzFree(void*,s32);
extern const Str803B8C60 lbl_803B8C60;

IzHslElement *ev;
u8 *cleanup;
s8 *name;
s32 offset;
ScrHandle *cursor; IzHslElement *ev3; IzHslElement *node; IzHslElement *ev2;
s32 i;
S803AF2B4_f8 *str;
s32 len;
s32 v,n,m,idx;
s32 collection[4];
Val t14,t18,t660,t628,t160;
s32 range[2];
T_ScrFlag_Save_p *buf;
T_ReleaseEntryA5C9C_ptr *ref;
s32 j;
ev=PC_CAST(IzHslElement *) IzHslElement_AddChild(arg1);
ev->f4=1;
ev->f10=2;
name=(s8*)(lbl_803B8C60.s213);
str=ev->f8;
if(str && --str->f8==0) IzFree(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=PC_CAST(S803AF2B4_f8 *) NULL;
else str=(S803AF2B4_f8*)IzStringRep_Create((void *)&ev->f8,(char*)name,len,0);
ev->f8=str;
} else ev->f8=PC_CAST(struct S803AF2B4_f8 *) NULL;
t14.value=arg0->f14; t14.str=NULL; t14.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s11E),&t14);
if((u32)&t14.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t14.str; if(ref && --ref->f8==0) IzFree(ref,0); }
t18.value=((s32)arg0->f18); t18.str=NULL; t18.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s127),&t18);
if((u32)&t18.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t18.str; if(ref && --ref->f8==0) IzFree(ref,0); }
t660.value=arg0->f660; t660.str=NULL; t660.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s130),&t660);
if((u32)&t660.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t660.str; if(ref && --ref->f8==0) IzFree(ref,0); }
t628.value=((s32)arg0->f628); t628.str=NULL; t628.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s137),&t628);
if((u32)&t628.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t628.str; if(ref && --ref->f8==0) IzFree(ref,0); }
ScrValue_SaveHsl((void*)(&arg0->f63C),ev,lbl_803B8C60.s13E);
if(arg0->f524>0) {
ev2=PC_CAST(IzHslElement *) IzHslElement_AddChild(ev);
ev2->f4=1;
ev2->f10=2;
name=(s8*)(lbl_803B8C60.s14E);
str=ev2->f8;
if(str && --str->f8==0) IzFree(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=PC_CAST(S803AF2B4_f8 *) NULL;
else str=(S803AF2B4_f8*)IzStringRep_Create((void *)&ev2->f8,(char*)name,len,0);
ev2->f8=str;
} else ev2->f8=PC_CAST(struct S803AF2B4_f8 *) NULL;
for(i=0,cursor=arg0;i<arg0->f524;cursor = (ScrHandle *)&cursor->f4,i++) {
node=PC_CAST(IzHslElement *) IzHslElement_AddChild(ev2);
v=cursor->f528;
node->f4=0;
node->f10=0;
node->fC=v;
str=node->f8;
if(str && --str->f8==0) IzFree(str,0);
node->f8=PC_CAST(struct S803AF2B4_f8 *) NULL;
}
}
if(arg0->f20>0) {
ev3=PC_CAST(IzHslElement *) IzHslElement_AddChild(ev);
ev3->f4=1;
ev3->f10=2;
name=(s8*)(lbl_803B8C60.s145);
str=ev3->f8;
if(str && --str->f8==0) IzFree(str,0);
if(name && *name) {
len=strlen((s32)name);
if(!name || len<=0) str=PC_CAST(S803AF2B4_f8 *) NULL;
else str=(S803AF2B4_f8*)IzStringRep_Create((void *)&ev3->f8,(char*)name,len,0);
ev3->f8=str;
} else ev3->f8=PC_CAST(struct S803AF2B4_f8 *) NULL;
for(i=0;i<arg0->f20;i++) ScrValue_SaveHsl(&arg0->f24[i],ev3,lbl_803B8C60.s21D);
}
ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) ((void*)arg0->f1C);
if(ref) ScrInst_Save(ref,ev);
n=ScrFlag_GetCount(ScrFlag_Get(),5);
range[0]=(*lbl_80571CA8); range[1]=n;
collection[0]=0; collection[2]=0; collection[1]=0; collection[3]=0;
CipherStore_Setup(collection,range,1,0);
ScrFlagStore_ClearStrings(collection);
j=0;
for(;j<n;j++) ScrFlagStore_Write(collection,5,j,&arg0->f658[j]);
m=ScrFlagStore_GetSaveSize(collection,(s32)&lbl_80571CB0,1);
buf=(T_ScrFlag_Save_p *)__alloca(m);
ScrFlagStore_Save(collection,(s32*)&lbl_80571CB0,1,buf,m);
idx=ScrSystem_AddSaveChunk(ScrSystem_Get(),buf);
t160.value=idx; t160.str=NULL; t160.flags=0;
IzHslElement_SetAttr(ev,(s32)(lbl_803B8C60.s160),&t160);
if((u32)&t160.str != 0) { ref=PC_CAST(T_ReleaseEntryA5C9C_ptr *) t160.str; if(ref && --ref->f8==0) IzFree(ref,0); }
cleanup=(u8*)collection;
CipherStore_Release(cleanup); ScrFlagStore_ClearStrings(cleanup); if(cleanup) CipherStore_Release(cleanup);
}

#ifdef TARGET_PC
void * ScrFlag_Create(s32 arg0) {
#else
void ScrFlag_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    void *ScrFlag_ctor(ScrFlag *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x68);
    if (temp_r3 != NULL) {
        ScrFlag_ctor(PC_CAST(ScrFlag *) temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

ScrFlag *ScrFlag_Get(void) {
    extern ScrFlag *gScrFlag;
    return gScrFlag;
}

#ifdef TARGET_PC
void * ScrSystem_Create(s32 arg0) {
#else
void ScrSystem_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK ScrSystem_ctor(ScrSystem *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x60);
    if (temp_r3 != 0) {
        ScrSystem_ctor(PC_CAST(ScrSystem *) temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

ScrSystem *ScrSystem_Get(void) {
    extern ScrSystem *gScrSystem;
    return gScrSystem;
}

void ScrReadFlag(ScrHandle *arg0, s32 arg1, s32 arg2) {
    ScrFlag *ScrFlag_Get(void);
#ifdef TARGET_PC
    M2C_UNK ScrFlag_Read(ScrHandle *, ScrFlag *, s32, s32);
#else
    M2C_UNK ScrFlag_Read();
#endif
    ScrFlag *temp;

    temp = ScrFlag_Get();
    if (temp != 0) {
        ScrFlag_Read(arg0, temp, arg1, arg2);
        return;
    }
    arg0->f4 = 0;
    arg0->f0 = 0;
    arg0->f10 = 0;
}

void ScrWriteFlag(s32 arg0, s32 arg1, void *arg2) {
    ScrFlag *ScrFlag_Get(void);
    void ScrFlag_Write(ScrFlag *, s32, s32, void *);
    ScrFlag *temp_r3;

    temp_r3 = ScrFlag_Get();
    if (temp_r3 != 0) {
        ScrFlag_Write(temp_r3, arg0, arg1, arg2);
    }
}

M2C_UNK GnuFileCache_ctor(GnuFileCache *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    extern GnuFileCache *gGnuFileCache;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuFileCache_vtbl;
    if (gGnuFileCache == NULL) {
        gGnuFileCache = arg0;
    }
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f40 = 0;
    arg0->f44 = 0;
    arg0->f48_1 = 0.5f;
    arg0->f4 |= 0x20000000;
    return (M2C_UNK) arg0;
}

void *GnuFileCache_dtor(GnuFileCache *arg0, s32 arg1) {
    M2C_UNK GnuFileCache_FailRequest(s32, GnuFileCacheReq *);

    extern GnuFileCache *gGnuFileCache;
    GnuFileCacheReq *node;

    if (arg0 != NULL) {
        arg0->f10 = GnuFileCache_vtbl;
        if ((u32) gGnuFileCache == (u32) arg0) {
            gGnuFileCache = PC_CAST(GnuFileCache *) NULL;
        }
        node = arg0->f40;
        while (node != NULL) {
            GnuFileCache_FailRequest((s32) arg0, node);
            node = node->f144;
        }
        if (arg0->f44 != NULL) {
            GnuFileCache_FailRequest((s32) arg0, arg0->f44);
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuFileCache_Phase2Pre(GnuFileCache *arg0) {
void *GnuFileCache_FindRequest(GnuFileCache *,GnuFileCacheReq*,s32,GnuFileCacheReq*);
void GnuFileCache_StartRequest(GnuFileCache *,GnuFileCacheReq *);
M2C_UNK GnuFileCache_FailRequest(s32,GnuFileCacheReq *);
#ifdef TARGET_PC
M2C_UNK GnuFileCache_RemoveRequest(GnuFileCache *,GnuFileCacheReq*);
#else
M2C_UNK GnuFileCache_RemoveRequest(GnuFileCache *,void*);
#endif
void *GnuFileCache_FindEntry(GnuFileCache *,GnuFileCacheReq*);
#ifdef TARGET_PC
void GnuFileCache_ExecStore(GnuFileCache *,GnuFileCacheReq *);
#else
void GnuFileCache_ExecStore(s32,GnuFileCacheReq *);
#endif
#ifdef TARGET_PC
void fn_800A73C4(GnuFileCache *,GnuFileCacheReq *);
#else
void fn_800A73C4(s32,GnuFileCacheReq *);
#endif
void GnuFileCache_ExecFetch(s32,GnuFileCacheReq *);
#ifdef TARGET_PC
void GnuFileCache_ExecSetBuffer(GnuFileCache *,T800A6D68_cur*);
#else
void GnuFileCache_ExecSetBuffer(GnuFileCache *,void*);
#endif
void GnuFileCache_ExecFind(s32,GnuFileCacheReq *);
GnuFileCacheReq *p;
GnuFileCacheReq *cur;
for(;;) {
if(arg0->f44==NULL && arg0->f40!=NULL) {
p=PC_CAST(GnuFileCacheReq *) GnuFileCache_FindRequest(arg0,(arg0->f40),3,PC_CAST(GnuFileCacheReq *) NULL);
if(p) GnuFileCache_StartRequest(arg0,p);
else {
p=PC_CAST(GnuFileCacheReq *) GnuFileCache_FindRequest(arg0,(arg0->f40),4,PC_CAST(GnuFileCacheReq *) NULL);
while(p) {
if(GnuFileCache_FindEntry(arg0,p)) { GnuFileCache_StartRequest(arg0,p); goto selected; }
if(!GnuFileCache_FindRequest(arg0,(arg0->f40),1,p)) {
GnuFileCache_FailRequest((s32)arg0,p);
p=PC_CAST(GnuFileCacheReq *) GnuFileCache_FindRequest(arg0,(GnuFileCacheReq*)GnuFileCache_RemoveRequest(arg0,p),4,PC_CAST(GnuFileCacheReq *) NULL);
} else p=PC_CAST(GnuFileCacheReq *) GnuFileCache_FindRequest(arg0,(p->f144),4,PC_CAST(GnuFileCacheReq *) NULL);
}
p=PC_CAST(GnuFileCacheReq *) GnuFileCache_FindRequest(arg0,(arg0->f40),2,PC_CAST(GnuFileCacheReq *) NULL);
while(p) {
if(GnuFileCache_FindEntry(arg0,p)) { GnuFileCache_StartRequest(arg0,p); goto selected; }
if(!GnuFileCache_FindRequest(arg0,(arg0->f40),1,p)) {
GnuFileCache_FailRequest((s32)arg0,p);
p=PC_CAST(GnuFileCacheReq *) GnuFileCache_FindRequest(arg0,(GnuFileCacheReq*)GnuFileCache_RemoveRequest(arg0,p),2,PC_CAST(GnuFileCacheReq *) NULL);
} else p=PC_CAST(GnuFileCacheReq *) GnuFileCache_FindRequest(arg0,(p->f144),2,PC_CAST(GnuFileCacheReq *) NULL);
}
GnuFileCache_StartRequest(arg0,arg0->f40);
}
}
selected:
cur=arg0->f44;
if(!cur) break;
switch(cur->f13C) {
#ifdef TARGET_PC
case 1: GnuFileCache_ExecStore(arg0,cur); break;
#else
case 1: GnuFileCache_ExecStore((s32)arg0,cur); break;
#endif
case 2: GnuFileCache_ExecFetch((s32)arg0,cur); break;
#ifdef TARGET_PC
case 3: GnuFileCache_ExecSetBuffer(arg0,(T800A6D68_cur *)cur); break;
#else
case 3: GnuFileCache_ExecSetBuffer(arg0,cur); break;
#endif
case 4: GnuFileCache_ExecFind((s32)arg0,cur); break;
#ifdef TARGET_PC
case 5: fn_800A73C4(arg0,cur); break;
#else
case 5: fn_800A73C4((s32)arg0,cur); break;
#endif
}
if(arg0->f44->f4&0x80000000) break;
arg0->f44=PC_CAST(struct GnuFileCacheReq *) NULL;
}
}

#pragma cplusplus on
extern "C" s32 GnuFileCache_CanDelete(T_GnuFileCache_CanDelete_arg0 *arg0) {
    if (arg0->f44 != 0) {
        ((GnkTaskV *) arg0)->m803ABC68();
    }
    if (arg0->f44 != 0) {
        return 0;
    }
    return 1;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void GnuFileCache_ExecStore(GnuFileCache *arg0,GnuFileCacheReq *arg1){
M2C_UNK GnuFileCache_FailRequest(s32,GnuFileCacheReq *);
M2C_UNK GnuFileCache_FinishRequest(s32,GnuFileCacheReq *,s32);
void *GnuFileCache_FindEntry(GnuFileCache *,GnuFileCacheReq*);
s32 GnuFileCache_EntryOverlaps(GnuFileCache *,u32,T_GnuFileCacheReq_Find_p *,u32,T_GnuFileCache_ExecStore_dst *);
void *GnkNew(s32);void *GnuMemCopyTask_ctor(void*,s32,s32,s32);
M2C_UNK IzMemCopy(void*,void*,s32);
u32 hdr[0x46];s32 part;T_GnuFileCacheReq_Find_p *tail;
    u8 *base;
    u8 *src;
    T_GnuFileCacheReq_Find_p *node;
    u8 *buffer;
    u8 *end; T_GnuFileCache_ExecStore_dst *dst;GnuMemCopyTask *p; s32 n,overflow,offset,state,next,second;
state=arg1->f140;
if(state==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1)goto state1;
if(state==2)goto state2;
return;
state0:
if(!((void*)arg0->f34)){GnuFileCache_FailRequest((s32)arg0,arg1);return;}
#ifdef TARGET_PC
if(GnuFileCache_FindEntry(arg0,arg1)){((M2C_UNK (*)(s32,void*, s32))GnuFileCache_FinishRequest)((s32)arg0,arg1, 0);return;} /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
if(GnuFileCache_FindEntry(arg0,arg1)){((M2C_UNK(*)(s32,void*))GnuFileCache_FinishRequest)((s32)arg0,arg1);return;}
#endif
arg1->f140++;
state1:
tail=(T_GnuFileCacheReq_Find_p *)arg0->f3C;
if(!tail)base=((u8*)arg0->f34);
else{
while((next=tail->f0)!=0)tail = (T_GnuFileCacheReq_Find_p *)((u8 *)tail + next);
second=tail->f8;
if(!second){base=tail->f118+tail->f4;}
else base=(u8*)(tail->fC+(second+(u32)tail));
buffer=((u8*)arg0->f34);
if(base+offsetof(T_GnuFileCacheReq_Find_p, f118)>buffer+arg0->f38)base=buffer;
}
dst=(T_GnuFileCache_ExecStore_dst *)(((u32)base+15)&~15);
hdr[4]=((u32)arg1->f34);hdr[5]=((u32)arg1->f38);hdr[0]=0;
IzMemCopy(hdr+6,arg1->name,0x100);
n=arg1->f14C;base=((u8*)arg0->f34);
overflow=(dst->f118+n)-(base+arg0->f38);
if(overflow<=0){hdr[1]=n;hdr[2]=0;hdr[3]=0;}
else{hdr[1]=n-overflow;hdr[2]=overflow;hdr[3]=base-((u8 *)dst);
if(base+overflow>((u8 *)dst)){GnuFileCache_FailRequest((s32)arg0,arg1);return;}}
while((tail=(T_GnuFileCacheReq_Find_p *)arg0->f3C)!=0){
if(!GnuFileCache_EntryOverlaps(arg0,(u32)tail,tail,(u32)dst,(T_GnuFileCache_ExecStore_dst *)hdr))break;
node=(T_GnuFileCacheReq_Find_p *)arg0->f3C;
if(node->f0)arg0->f3C=(u8 *)node+node->f0;
else arg0->f3C=0;
}
node=(T_GnuFileCacheReq_Find_p *)arg0->f3C;
if(!node)arg0->f3C=((u8 *)dst);
else{while((next=node->f0)!=0)node = (T_GnuFileCacheReq_Find_p *)((u8 *)node + next);node->f0=((u8 *)dst)-(u8 *)node;}
IzMemCopy(dst,hdr,sizeof(hdr));
p=(GnuMemCopyTask *)GnkNew(0x2C);
if(p)p=(GnuMemCopyTask *)GnuMemCopyTask_ctor(p,(s32)dst->f118,arg1->f148,dst->f4);
arg1->f150=p;
part=dst->f8;
if(part){src=((u8 *)dst)+dst->fC;offset=arg1->f148+dst->f4;
p=(GnuMemCopyTask *)GnkNew(0x2C);if(p)p=(GnuMemCopyTask *)GnuMemCopyTask_ctor(p,(s32)src,offset,part);arg1->f154=p;}
arg1->f140++;return;
state2:
p=arg1->f150;
if(p && (p->f4&0x80000000))return;
if(arg1->f154 && (arg1->f154->f4&0x80000000))return;
if(p){
SWV_VDELETE((GnkTaskV*)p);
arg1->f150=0;}
p=arg1->f154;
if(p){
SWV_VDELETE((GnkTaskV*)p);
arg1->f154=0;}
#ifdef TARGET_PC
((M2C_UNK (*)(s32,void*, s32))GnuFileCache_FinishRequest)((s32)arg0,arg1, 0);return; /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((M2C_UNK(*)(s32,void*))GnuFileCache_FinishRequest)((s32)arg0,arg1);return;
#endif
}
#pragma global_optimizer reset

#pragma cplusplus reset

void *GnuMemCopyTask_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkBatch_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        GnkBatch_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
extern "C" void fn_800A73C4(GnuFileCache *arg0,GnuFileCacheReq *arg1){
    T_GnuFileCacheReq_Find_p *vfn_800A8570_p;
s32 strcmp(void*,void*);
M2C_UNK GnuFileCache_FailRequest(s32,GnuFileCacheReq *);
M2C_UNK GnuFileCache_FinishRequest(s32,GnuFileCacheReq *,s32);
void *GnuFileCache_FindEntry(GnuFileCache *,GnuFileCacheReq*);
s32 GnuFileCache_EntryOverlaps(GnuFileCache *,u32,T_GnuFileCacheReq_Find_p *,u32,T_GnuFileCache_ExecStore_dst *);
void *GnkNew(s32);void *GnuMemCopyTask_ctor(void*,s32,s32,s32);
M2C_UNK IzMemCopy(void*,void*,s32);
u32 hdr[0x46];s32 part;T_GnuFileCacheReq_Find_p *tail;
    u8 *buffer; T_GnuFileCache_ExecStore_dst *dst; u8 *src; T_GnuFileCacheReq_Find_p *node; u8 *base;
    T_GnuFileCacheReq_Find_p *end; T_GnuFileCacheReq_Find_p *prev; u8 *following;GnuMemCopyTask *p; s32 n,overflow,offset,state,next,second,key0,key1;
state=arg1->f140;
if(state==0)goto state0; /* goto ladder: a switch compiles to a different compare sequence */
if(state==1)goto state1;
if(state==2)goto state2;
return;
state0:
if(!GnuFileCache_FindEntry(arg0,arg1)){GnuFileCache_FailRequest((s32)arg0,arg1);return;}
arg1->f140++;
state1:
src=arg0->f3C;
while(src){
 key0=((u32)arg1->f34);vfn_800A8570_p = (T_GnuFileCacheReq_Find_p *)src; vfn_800A8570_p->f10=key0;
 key1=((u32)arg1->f38);vfn_800A8570_p = (T_GnuFileCacheReq_Find_p *)src; vfn_800A8570_p->f14=key1;
 if(key0 && key1 && !strcmp(vfn_800A8570_p->f18,(u8*)&arg1->f3C))break;
 vfn_800A8570_p = (T_GnuFileCacheReq_Find_p *)src;
 next=vfn_800A8570_p->f0;
 if(!next){src=0;continue;}src+=next;
}
if(!src){GnuFileCache_FailRequest((s32)arg0,arg1);return;}
tail=(T_GnuFileCacheReq_Find_p *)arg0->f3C;
offset=src-(u8 *)tail;
if(offset<0)offset+=arg0->f38;
part=((u32)arg0->f38);
if((f32)offset/(f32)(u32)part<=arg0->f48_1){GnuFileCache_FailRequest((s32)arg0,arg1);return;}
while((next=tail->f0)!=0)tail = (T_GnuFileCacheReq_Find_p *)((u8 *)tail + next);
second=tail->f8;
if(!second){base=tail->f118+tail->f4;}
else base=(u8*)(tail->fC+(second+(u32)tail));
buffer=((u8*)arg0->f34);
if(base+offsetof(T_GnuFileCacheReq_Find_p, f118)>buffer+(u32)part)base=buffer;
dst=(T_GnuFileCache_ExecStore_dst *)(((u32)base+15)&~15);
vfn_800A8570_p = (T_GnuFileCacheReq_Find_p *)src;
hdr[4]=vfn_800A8570_p->f10;vfn_800A8570_p = (T_GnuFileCacheReq_Find_p *)src; hdr[5]=vfn_800A8570_p->f14;hdr[0]=0;
IzMemCopy(hdr+6,vfn_800A8570_p->f18,0x100);
vfn_800A8570_p = (T_GnuFileCacheReq_Find_p *)src;
n=vfn_800A8570_p->f4+vfn_800A8570_p->f8;buffer=((u8*)arg0->f34);
overflow=(dst->f118+n)-(buffer+arg0->f38);
if(overflow<=0){hdr[1]=n;hdr[2]=0;hdr[3]=0;}
else{hdr[1]=n-overflow;hdr[2]=overflow;hdr[3]=buffer-((u8 *)dst);
if(buffer+overflow>((u8 *)dst)){GnuFileCache_FailRequest((s32)arg0,arg1);return;}
if(GnuFileCache_EntryOverlaps(arg0,(u32)src,(T_GnuFileCacheReq_Find_p *)src,(u32)dst,(T_GnuFileCache_ExecStore_dst *)hdr)){GnuFileCache_FailRequest((s32)arg0,arg1);return;}}
node=(T_GnuFileCacheReq_Find_p *)arg0->f3C;prev=0;
while(node){
 next=node->f0;
 if(!next)following=0;else following=((u8 *)node)+next;
 if(GnuFileCache_EntryOverlaps(arg0,(u32)node,node,(u32)dst,(T_GnuFileCache_ExecStore_dst *)hdr) || ((u8 *)node)==src){
  if(!prev){arg0->f3C=following;node=(T_GnuFileCacheReq_Find_p *)following;continue;}
  else if(!following)prev->f0=0;
  else prev->f0=following-((u8 *)prev);
 node=(T_GnuFileCacheReq_Find_p *)following;continue;
 }else prev=(T_GnuFileCacheReq_Find_p *)(node);
 node=(T_GnuFileCacheReq_Find_p *)following;
}
end=(T_GnuFileCacheReq_Find_p *)arg0->f3C;
if(!end)arg0->f3C=((u8 *)dst);
else{while((next=end->f0)!=0)end = (T_GnuFileCacheReq_Find_p *)((u8 *)end + next);end->f0=((u8 *)dst)-(u8 *)end;}
IzMemCopy(dst,hdr,sizeof(hdr));
if(dst->fC==0 && vfn_800A8570_p->fC!=0){
p=(GnuMemCopyTask *)GnkNew(0x2C);if(p)p=(GnuMemCopyTask *)GnuMemCopyTask_ctor(p,(s32)dst->f118,(s32)vfn_800A8570_p->f118,dst->f4);arg1->f150=p;
}
if(dst->fC>0){
p=(GnuMemCopyTask *)GnkNew(0x2C);if(p)p=(GnuMemCopyTask *)GnuMemCopyTask_ctor(p,(s32)dst->f118,(s32)vfn_800A8570_p->f118,dst->f4);arg1->f150=p;
p=(GnuMemCopyTask *)GnkNew(0x2C);if(p)p=(GnuMemCopyTask *)GnuMemCopyTask_ctor(p,(s32)(((u8 *)dst)+dst->fC),(s32)(vfn_800A8570_p->f118+dst->f4),dst->f8);arg1->f154=p;
}
if(vfn_800A8570_p->fC>0){
p=(GnuMemCopyTask *)GnkNew(0x2C);if(p)p=(GnuMemCopyTask *)GnuMemCopyTask_ctor(p,(s32)dst->f118,(s32)vfn_800A8570_p->f118,vfn_800A8570_p->f4);arg1->f150=p;
p=(GnuMemCopyTask *)GnkNew(0x2C);if(p)p=(GnuMemCopyTask *)GnuMemCopyTask_ctor(p,(s32)(dst->f118+vfn_800A8570_p->f4),(s32)(src+vfn_800A8570_p->fC),vfn_800A8570_p->f8);arg1->f154=p;
}
arg1->f140++;return;
state2:
p=arg1->f150;
if(p && (p->f4&0x80000000))return;
if(arg1->f154 && (arg1->f154->f4&0x80000000))return;
if(p){
SWV_VDELETE((GnkTaskV*)p);
arg1->f150=0;}
p=arg1->f154;
if(p){
SWV_VDELETE((GnkTaskV*)p);
arg1->f154=0;}
#ifdef TARGET_PC
((M2C_UNK (*)(s32,void*, s32))GnuFileCache_FinishRequest)((s32)arg0,arg1, 0);return; /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((M2C_UNK(*)(s32,void*))GnuFileCache_FinishRequest)((s32)arg0,arg1);return;
#endif
#ifdef TARGET_PC
#pragma cplusplus on
#endif
#pragma cplusplus reset
}
#ifdef TARGET_PC
#pragma cplusplus reset
#endif
#pragma global_optimizer reset

#pragma cplusplus on
extern "C" void GnuFileCache_ExecFetch(s32 arg0, GnuFileCacheReq *arg1) {
#ifdef TARGET_PC
    void *GnuFileCache_FindEntry(GnuFileCache *, GnuFileCacheReq *);
#else
    void *GnuFileCache_FindEntry();
#endif
    M2C_UNK GnuFileCache_FailRequest(s32, GnuFileCacheReq *);
    M2C_UNK GnuFileCache_FinishRequest(s32, GnuFileCacheReq *, s32);
    void *GnkNew(s32);
    void *GnuMemCopyTask_ctor(void *, s32, s32, s32);
    T_GnuFileCacheReq_Find_p *data;
    GnuMemCopyTask *p;
    s32 n;
    s32 base;
    u8 *src;
    GnkTaskV *o;

    switch (arg1->f140) {
    case 0:
#ifdef TARGET_PC
        data = (T_GnuFileCacheReq_Find_p *)GnuFileCache_FindEntry((GnuFileCache *)arg0, arg1);
#else
        data = (T_GnuFileCacheReq_Find_p *)GnuFileCache_FindEntry();
#endif
        if (data == 0) {
            GnuFileCache_FailRequest(arg0, arg1);
            break;
        }
        p = (GnuMemCopyTask *)(GnkNew(0x2C));
        if (p != 0) {
            p = (GnuMemCopyTask *)(GnuMemCopyTask_ctor(p, arg1->f148, (s32)data->f118, data->f4));
        }
        arg1->f150 = p;
        n = data->f8;
        if (n != 0) {
            base = arg1->f148 + data->f4;
            src = ((u8 *)data) + data->fC;
            p = (GnuMemCopyTask *)(GnkNew(0x2C));
            if (p != 0) {
                p = (GnuMemCopyTask *)(GnuMemCopyTask_ctor(p, base, (s32)src, n));
            }
            arg1->f154 = p;
        }
        arg1->f14C = data->f4 + data->f8;
        arg1->f140++;
        break;
    case 1:
        o = ((GnkTaskV *)arg1->f150);
        if (o != 0 && (o->f4 & 0x80000000)) {
            break;
        }
        if (arg1->f154 != 0 && (arg1->f154->f4 & 0x80000000)) {
            break;
        }
        if (o != 0) {
            SWV_VDELETE(o);
            arg1->f150 = 0;
        }
        o = (GnkTaskV *)arg1->f154;
        if (o != 0) {
            SWV_VDELETE(o);
            arg1->f154 = 0;
        }
#ifdef TARGET_PC
        ((M2C_UNK (*)(s32, void *, s32))GnuFileCache_FinishRequest)(arg0, arg1, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
        ((M2C_UNK (*)(s32, void *))GnuFileCache_FinishRequest)(arg0, arg1);
#endif
        break;
    }
}

extern "C" void GnuFileCache_ExecSetBuffer(GnuFileCache *arg0,T800A6D68_cur *arg1){
void *GnkNew(s32);void *GnuMemCopyTask_ctor(void*,s32,s32,s32);
M2C_UNK GnuFileCache_FinishRequest(s32,GnuFileCacheReq *,s32);
s32 GnuFileCache_EntryInBuffer(GnuFileCache *,u32,s32,GnuFileCache_f3C *);
GnuFileCache_f3C *node;
s32 base,size;
GnuFileCache_f3C *prev; union { u8 *b; GnuFileCache_f3C *e; } end; /* the last entry: walked by its byte offsets */ GnuFileCache_f3C *next;
s32 delta;
u32 newBase,newSize;
void *p;
GnkTaskV *obj;
switch(arg1->f140){
case 0:
newSize=((u32)arg1->f14C);
if(!newSize || !(newBase=((u32)arg1->f148))){
arg0->f34=0;arg0->f38=0;arg0->f3C=0;
#ifdef TARGET_PC
((M2C_UNK (*)(s32,void*, s32))GnuFileCache_FinishRequest)(((s32)arg0),arg1, 0); break; /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((M2C_UNK (*)(s32,void*))GnuFileCache_FinishRequest)(((s32)arg0),arg1); break;
#endif
}
if(!arg0->f3C){
arg0->f34=newBase;
arg0->f38=((u32)arg1->f14C);
arg0->f3C=0;
#ifdef TARGET_PC
((M2C_UNK (*)(s32,void*, s32))GnuFileCache_FinishRequest)(((s32)arg0),arg1, 0); break; /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((M2C_UNK (*)(s32,void*))GnuFileCache_FinishRequest)(((s32)arg0),arg1); break;
#endif
}
if(newSize<((u32)arg0->f38))goto shrink;
case 1:
arg1->f140=1;
if(((u32)arg1->f148)!=((u32)arg0->f34)){
p=GnkNew(0x2c);
if(p)p=GnuMemCopyTask_ctor(p,arg1->f148,arg0->f34,arg0->f38);
arg1->f150=p;
}
if(arg0->f3C)arg0->f3C+=arg1->f148-arg0->f34;
arg0->f34=arg1->f148;
arg0->f38=arg1->f14C;
arg1->f140++;
case 2:
obj=((GnkTaskV*)arg1->f150);
if(!obj || !(obj->f4&0x80000000)){
if(obj){SWV_VDELETE(obj);arg1->f150=0;}
#ifdef TARGET_PC
((M2C_UNK (*)(s32,void*, s32))GnuFileCache_FinishRequest)(((s32)arg0),arg1, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((M2C_UNK (*)(s32,void*))GnuFileCache_FinishRequest)(((s32)arg0),arg1);
#endif
}break;
case 10:
shrink:
arg1->f140=10;
node=(GnuFileCache_f3C *)arg0->f3C;
end.e=node;
while(end.e->f0)end.b+=end.e->f0;
base=arg0->f34;size=arg1->f14C;
if(!end.e->f8)end.b=end.e->f118+end.e->f4;
if((u32)end.b>(u32)(base+size))base=(s32)end.b-size;
prev=0;
do {
delta=node->f0;
if(delta)next=(GnuFileCache_f3C *)(((u8 *)node)+delta);else next=0;
if(!GnuFileCache_EntryInBuffer(arg0,base,size,(GnuFileCache_f3C *)(node))){
if(!prev)arg0->f3C=(u8 *)next;
else if(next)prev->f0=(u8 *)next-((u8 *)prev);
else prev->f0=0;
node=next;
}else {prev=(GnuFileCache_f3C *)(node);node=next;}
}while(node);
if(((u32)arg1->f148)!=(u32)base){
p=GnkNew(0x2c);
if(p)p=GnuMemCopyTask_ctor(p,arg1->f148,base,size);
arg1->f150=p;
}
if(arg0->f3C)arg0->f3C+=arg1->f148-base;
arg0->f34=arg1->f148;
arg0->f38=arg1->f14C;
arg1->f140++;
case 11:
obj=((GnkTaskV*)arg1->f150);
if(!obj || !(obj->f4&0x80000000)){
if(obj){SWV_VDELETE(obj);arg1->f150=0;}
#ifdef TARGET_PC
((M2C_UNK (*)(s32,void*, s32))GnuFileCache_FinishRequest)(((s32)arg0),arg1, 0); /* PC: unused by the callee (i386: every declared argument is a stack slot) */
#else
((M2C_UNK (*)(s32,void*))GnuFileCache_FinishRequest)(((s32)arg0),arg1);
#endif
}break;
}
}

#pragma cplusplus reset

void GnuFileCache_ExecFind(s32 arg0, GnuFileCacheReq *arg1) {
    M2C_UNK GnuFileCache_FailRequest(s32, GnuFileCacheReq *);
    M2C_UNK GnuFileCache_FinishRequest(s32, GnuFileCacheReq *, s32);
#ifdef TARGET_PC
    void *GnuFileCache_FindEntry(GnuFileCache *, GnuFileCacheReq *);
#else
    void *GnuFileCache_FindEntry();
#endif
    s32 temp_r5;
    T_GnuFileCacheReq_Find_p *temp_r3;

#ifdef TARGET_PC
    temp_r3 = PC_CAST(T_GnuFileCacheReq_Find_p *) GnuFileCache_FindEntry((GnuFileCache *)arg0, arg1);
#else
    temp_r3 = GnuFileCache_FindEntry();
#endif
    if (temp_r3 != NULL) {
        temp_r5 = temp_r3->f4;
        arg1->f14C = (s32) (temp_r5 + temp_r3->f8);
        GnuFileCache_FinishRequest(arg0, arg1, temp_r5);
        return;
    }
    GnuFileCache_FailRequest(arg0, arg1);
}

s32 GnuFileCache_RangesOverlap(GnuFileCache *arg0, u32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    u32 end0 = arg1 + arg2;
    u32 end1 = arg3 + arg4;

    if (end0 <= arg3) {
        return 0;
    }
    return end1 > arg1;
}

s32 GnuFileCache_EntryOverlaps(GnuFileCache *arg0, u32 arg1, T_GnuFileCacheReq_Find_p *arg2, u32 arg3, T_GnuFileCache_ExecStore_dst *arg4) {
 if(GnuFileCache_RangesOverlap(arg0,arg1,arg2->f4+offsetof(T_GnuFileCacheReq_Find_p, f118),arg3,arg4->f4+offsetof(T_GnuFileCacheReq_Find_p, f118))) return 1;
 if(arg2->fC!=0 && GnuFileCache_RangesOverlap(arg0,arg1+arg2->fC,arg2->f8,arg3,arg4->f4+offsetof(T_GnuFileCacheReq_Find_p, f118))) return 1;
 if(arg4->fC!=0 && GnuFileCache_RangesOverlap(arg0,arg1,arg2->f4+offsetof(T_GnuFileCacheReq_Find_p, f118),arg3+arg4->fC,arg4->f8)) return 1;
 if(arg2->fC!=0 && arg4->fC!=0 && GnuFileCache_RangesOverlap(arg0,arg1+arg2->fC,arg2->f8,arg3+arg4->fC,arg4->f8)) return 1;
 return 0;
}

s32 GnuFileCache_EntryInBuffer(GnuFileCache *arg0, u32 arg1, s32 arg2, GnuFileCache_f3C *arg3) {
    u32 dataEnd;
    u32 start;
    u32 hdrEnd = (u32) arg3->f118 + ((u32)arg3->f4);
    u32 end = arg1 + arg2;

    if ((u32) arg3 < arg1) {
        return 0;
    }
    if (end < hdrEnd) {
        return 0;
    }
    if (arg3->fC == 0) {
        return 1;
    }
    start = (u32) (((u8 *)arg3) + arg3->fC);
    dataEnd = start + arg3->f8;
    if (start < arg1) {
        return 0;
    }
    return dataEnd <= end;
}

void *GnuFileCache_FindRequest(GnuFileCache *arg0, GnuFileCacheReq *arg1, s32 arg2, GnuFileCacheReq *arg3) {
    s32 strcmp(void *, void *);
    GnuFileCacheReq *node;

    for (node = arg1; node != NULL; node = (node->f144)) {
        if (node->f13C == arg2 || arg2 == 0) {
            if (arg3 == NULL) {
                return node;
            }
            if (node->unk34 == arg3->unk34 && node->unk38 == arg3->unk38 && strcmp(node->name, arg3->name) == 0) {
                return node;
            }
        }
    }
    return NULL;
}

void GnuFileCache_StartRequest(GnuFileCache *arg0, GnuFileCacheReq *arg1) {
#ifdef TARGET_PC
    M2C_UNK GnuFileCache_RemoveRequest(GnuFileCache *, GnuFileCacheReq *);
#else
    M2C_UNK GnuFileCache_RemoveRequest();
#endif
    if (((void *) arg0->f44 == NULL) && (arg1 != NULL)) {
#ifdef TARGET_PC
        GnuFileCache_RemoveRequest(arg0, arg1);
#else
        GnuFileCache_RemoveRequest();
#endif
        arg1->f4 = (s32) (((s32)arg1->f4) | 0x8000);
        arg0->f44 = arg1;
    }
}

M2C_UNK GnuFileCache_FailRequest(s32 arg0, GnuFileCacheReq *arg1) {
    arg1->f4 = (s32) (((((s32)arg1->f4) & 0x7FFFFFFF) | 0x40000000) & 0xFFFF7FFF);
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

M2C_UNK GnuFileCache_FinishRequest(s32 arg0, GnuFileCacheReq *arg1, s32 arg2) {
    arg1->f4 = (s32) (((((s32)arg1->f4) & 0x7FFFFFFF) | 0x20000000) & 0xFFFF7FFF);
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void GnuFileCache_AddRequest(GnuFileCache *arg0, GnuFileCacheReq *arg1) {
    GnuFileCacheReq *next;
    GnuFileCacheReq *node;

    node = arg0->f40;
    if (node == NULL) {
        arg0->f40 = arg1;
        return;
    }
    for (; (next = node->f144) != NULL; node = next) {
    }
    node->f144 = arg1;
}

M2C_UNK GnuFileCache_RemoveRequest(GnuFileCache *arg0, GnuFileCacheReq *arg1) {
    GnuFileCacheReq *next;
    GnuFileCacheReq *node;

    if (arg1 == NULL) {
        return 0;
    }
    node = arg0->f40;
    if (node == arg1) {
        arg0->f40 = arg1->f144;
    } else {
        for (; node != NULL; node = next) {
            next = node->f144;
            if (next == arg1) {
                node->f144 = arg1->f144;
                break;
            }
        }
    }
    next = arg1->f144;
    arg1->f144 = PC_CAST(struct GnuFileCacheReq *) NULL;
    return (M2C_UNK) next;
}

void *GnuFileCache_FindEntry(GnuFileCache *arg0, GnuFileCacheReq *arg1) {
    s32 strcmp(void *, void *);
    u32 temp_r31;
    T_GnuFileCacheReq_Find_p *var_r30;
    s32 temp_r0;

    if (arg1 == NULL) {
        return NULL;
    }
    var_r30 = (T_GnuFileCacheReq_Find_p *)arg0->f3C;
    if (var_r30 == NULL) {
        return NULL;
    }
    temp_r31 = arg1->unk34;
    while (1) {
        if (var_r30->f10 == temp_r31 && var_r30->f14 == arg1->unk38 && strcmp(var_r30->f18, arg1->name) == 0) {
            return var_r30;
        }
        temp_r0 = var_r30->f0;
        if (temp_r0 == 0) {
            return NULL;
        }
        var_r30 = (T_GnuFileCacheReq_Find_p *)((u8 *)var_r30 + temp_r0);
    }
}

void *GnuFileCacheReq_ctor(GnuFileCacheReq *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuFileCacheReq_vtbl;
    arg0->f34 = 0;
    arg0->f38 = 0;
    arg0->f3C = 0;
    arg0->f13C = -1;
    arg0->f140 = 0;
    arg0->f144 = 0;
    arg0->f148 = 0;
    arg0->f14C = 0;
    arg0->f150 = 0;
    arg0->f154 = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" void *GnuFileCacheReq_dtor(GnuFileCacheReq *arg0, s32 arg1) {

extern GnuFileCache *gGnuFileCache;
GnkTaskV *p;
if(arg0) {
p=((GnkTaskV *)arg0->f150);
arg0->f10=GnuFileCacheReq_vtbl;
if(p) {SWV_VDELETE(p);arg0->f150=0;}
p=((GnkTaskV *)arg0->f154);
if(p) {SWV_VDELETE(p);arg0->f154=0;}
if(gGnuFileCache) GnuFileCache_RemoveRequest((GnuFileCache *)gGnuFileCache,arg0);
GnkTask_dtor(arg0,0);
if(arg1>0) GnkTask_Delete(arg0);
}
return arg0;
}

#pragma cplusplus reset
s32 GnuFileCacheReq_Store(GnuFileCacheReq *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
void GnuFileCache_AddRequest(GnuFileCache *, GnuFileCacheReq *);
M2C_UNK strncpy(void *, s32, s32);
extern GnuFileCache *gGnuFileCache;
if (arg0->f4 & 0x80000000) return 0;
if (gGnuFileCache == 0) { arg0->f4_1 |= 0x40000000; return 0; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f34 = arg4;
arg0->f4 = (arg0->f4_1 | 0x80000000) & 0x9FFFFFFF;
arg0->f38 = arg5;
arg0->f13B = 0;
strncpy(&arg0->f3C,arg3,0xFF);
arg0->f13C=1;
arg0->f140=0;
arg0->f144=0;
arg0->f148=arg1;
arg0->f14C=arg2;
arg0->f150=0;
arg0->f154=0;
GnuFileCache_AddRequest(gGnuFileCache,arg0);
return 1;
}

s32 GnuFileCacheReq_Fetch(GnuFileCacheReq *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK strncpy(void *, s32, s32);
    extern GnuFileCache *gGnuFileCache;

    if (arg0->f4 & 0x80000000) {
        return 0;
    }
    if (gGnuFileCache == NULL) {
        arg0->f4_1 |= 0x40000000;
        return 0;
    }
    arg0->f34 = arg3;
    arg0->f4 = (arg0->f4_1 | 0x80000000) & 0x9FFFFFFF;
    arg0->f38 = arg4;
    arg0->f13B = 0;
    strncpy(&arg0->f3C, arg2, 0xFF);
    arg0->f13C = 2;
    arg0->f140 = 0;
    arg0->f144 = 0;
    arg0->f148 = arg1;
    arg0->f14C = 0;
    arg0->f150 = 0;
    arg0->f154 = 0;
    GnuFileCache_AddRequest(gGnuFileCache, arg0);
    return 1;
}
s32 GnuFileCacheReq_SetBuffer(GnuFileCacheReq *arg0, s32 arg1, s32 arg2) {
    void GnuFileCache_AddRequest(GnuFileCache *, GnuFileCacheReq *);
    extern GnuFileCache *gGnuFileCache;

    if (arg0->f4 & 0x80000000) {
        return 0;
    }
    if (gGnuFileCache == NULL) {
        arg0->f4_1 |= 0x40000000;
        return 0;
    }
    arg0->f148 = arg1;
    arg0->f4 = (arg0->f4_1 | 0x80000000) & 0x9FFFFFFF;
    arg0->f14C = arg2;
    arg0->f13C = 3;
    arg0->f140 = 0;
    arg0->f34 = 0;
    arg0->f3C = 0;
    arg0->f38 = arg2;
    arg0->f144 = 0;
    arg0->f150 = 0;
    arg0->f154 = 0;
    GnuFileCache_AddRequest(gGnuFileCache, arg0);
    return 1;
}

s32 GnuFileCacheReq_Find(GnuFileCacheReq *arg0,s32 arg1,s32 arg2,s32 arg3) {
M2C_UNK strncpy(void *,s32,s32);
extern GnuFileCache *gGnuFileCache;
T_GnuFileCacheReq_Find_p *p;
if(arg0->f4&0x80000000) return 0;
if(!gGnuFileCache) {arg0->f4_1|=0x40000000; return 0;} /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
arg0->f34=arg2;
arg0->f4=(arg0->f4_1|0x80000000)&0x9FFFFFFF;
arg0->f38=arg3;
arg0->f13B=0;
strncpy(&arg0->f3C,arg1,0xFF);
arg0->f13C=4;
arg0->f140=0;
arg0->f144=0;
arg0->f148=0;
arg0->f14C=0;
arg0->f150=0;
arg0->f154=0;
if(((s32)gGnuFileCache->f44)==0) {
p=PC_CAST(T_GnuFileCacheReq_Find_p *) GnuFileCache_FindEntry(gGnuFileCache,arg0);
if(p) {
arg0->f4=(arg0->f4_1&0x7FFFFFFF)|0x20000000;
arg0->f14C=p->f4+p->f8;
} else {
arg0->f14C=0;
arg0->f4=(arg0->f4&0x7FFFFFFF)|0x40000000;
}
} else GnuFileCache_AddRequest(gGnuFileCache,arg0);
return 1;
}

s32 GnuFileCacheReq_GetSize(GnuFileCacheReq *arg0) {
    if (((s32)arg0->f4) & 0x80000000) {
        return 0;
    }
    return arg0->f14C;
}

#pragma cplusplus on
extern "C" s32 GnuFileCacheReq_CanDelete(T_GnuFileCacheReq_CanDelete_arg0 *arg0) {
    extern GnuFileCache *gGnuFileCache;

    if (arg0->f4 & 0x8000) {
        ((GnkTaskV *) gGnuFileCache)->m803ABC68();
    }
    if (arg0->f4 & 0x8000) {
        return 0;
    }
    return 1;
}
#pragma cplusplus reset

#ifdef TARGET_PC
void * GnuFileCache_Create(s32 arg0) {
#else
void GnuFileCache_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    M2C_UNK GnuFileCache_ctor(GnuFileCache *, s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4C);
    if (temp_r3 != 0) {
        GnuFileCache_ctor(PC_CAST(GnuFileCache *) temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

void *GnuCcol_ctor(GnuCcol *arg0) {

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = GnuCcol_vtbl;
    arg0->f0 = 0x53434347;
    arg0->f14 = 0;
    arg0->f24 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
    arg0->f20 = 0;
    return arg0;
}

void *GnuCcol_dtor(GnuCcol *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
#ifdef TARGET_PC
    void *GnuCcol_Clear(GnuCcol *);
#else
    void GnuCcol_Clear(GnuCcol *);
#endif

    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = GnuCcol_vtbl;
        GnuCcol_Clear(arg0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 GnuCcol_Setup(GnuCcol *arg0,s32 arg1) {
#ifdef TARGET_PC
void *GnuCcol_Clear(GnuCcol *);
#else
void GnuCcol_Clear(GnuCcol *);
#endif
#ifdef TARGET_PC
s32 GnuCcol_SelectGroup(ScrProcess *, u32);
#else
s32 GnuCcol_SelectGroup();
#endif
#ifdef TARGET_PC
s32 IzCcol_Setup(s32); s32 IzCcol_GetGroupCount(s32); s32 IzCcol_GetGroup(s32, u32);
#else
s32 IzCcol_Setup(s32); s32 IzCcol_GetGroupCount(s32); s32 IzCcol_GetGroup();
#endif
void *IzCcol_GetGroupItem(s32,s32); void *IzCcol_GetItemEntry(void *,s32);
u32 a,b,c,d;
f32 f;
u32 i;
s32 j;
IzTask *p;
u32 *out;
GnuCcol_Clear(arg0);
arg0->resource=arg1;
if(!IzCcol_Setup(arg1))return 0;
arg0->count=IzCcol_GetGroupCount(arg1);
if(!arg0->count) arg0->f24=0;
else arg0->f24=IzCcol_GetGroup(arg1,0);
#ifdef TARGET_PC
GnuCcol_SelectGroup((ScrProcess *)arg0,0);
#else
GnuCcol_SelectGroup(arg0,0);
#endif
for(i=0;i<arg0->f1C;i++) {
p=PC_CAST(IzTask *) IzCcol_GetGroupItem(arg0->f24,i);
if(p) {
p=PC_CAST(IzTask *) IzCcol_GetItemEntry(p,0);
a=((u32)p->f0); p->f0=__lwbrx(&a,0);
b=p->f4; p->f4=__lwbrx(&b,0);
c=((u32)p->f8); p->f8=__lwbrx(&c,0);
d=((u32)p->fC); p->fC=__lwbrx(&d,0);
out=(u32 *)(&p->f10);
for(j=0;j<12;j++) {
f=p->f10;
p=(IzTask *)(&p->f4);
*out++=__lwbrx(&f,0);
}
}
}
arg0->f4|=0x20000000;
return 1;
}

#ifdef TARGET_PC
void * GnuCcol_Clear(GnuCcol *arg0) { /* PC: callers read r3 */
#else
void GnuCcol_Clear(GnuCcol *arg0) {
#endif
    arg0->f14 = 0;
    arg0->f24 = 0;
    arg0->f18 = 0;
    arg0->f1C = 0;
#ifdef TARGET_PC
    return (void *)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

#ifdef TARGET_PC
s32 GnuCcol_SelectGroup(ScrProcess *arg0, u32 arg1) {
#else
s32 GnuCcol_SelectGroup(ScrProcess *arg0) {
#endif
#ifdef TARGET_PC
    s32 IzCcol_GetGroup(s32, u32);
#else
    s32 IzCcol_GetGroup();
#endif
#ifdef TARGET_PC
    s32 IzCcol_GetGroupItemCount(s32);
#else
    s32 IzCcol_GetGroupItemCount();
#endif
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = ((s32)arg0->f14);
    if (temp_r0 != 0) {
#ifdef TARGET_PC
        temp_r3 = IzCcol_GetGroup(temp_r0, arg1);
#else
        temp_r3 = IzCcol_GetGroup(temp_r0);
#endif
        arg0->f24 = temp_r3;
        if (temp_r3 != 0) {
#ifdef TARGET_PC
            arg0->f1C = IzCcol_GetGroupItemCount(temp_r3);
#else
            arg0->f1C = IzCcol_GetGroupItemCount();
#endif
            return 1;
        }
    }
    arg0->f24 = 0;
    arg0->f1C = 0;
    return 0;
}

s32 GnuCcol_SelectGroupById(ScrProcess *arg0, u32 arg1) {
#ifdef TARGET_PC
    s32 IzCcol_GetGroup(s32, u32);
#else
    s32 IzCcol_GetGroup();
#endif
#ifdef TARGET_PC
    s32 IzCcol_GetGroupItemCount(s32);
#else
    s32 IzCcol_GetGroupItemCount();
#endif
    u32 *temp_r3;
    u32 i;

    if (((s32)arg0->f14) != 0) {
        for (i = 0; i < ((u32)arg0->f18); i++) {
            temp_r3 = (u32 *) IzCcol_GetGroup(((s32)arg0->f14), i);
            arg0->f24 = (s32)(temp_r3);
            if (*temp_r3 == arg1) {
#ifdef TARGET_PC
                arg0->f1C = IzCcol_GetGroupItemCount((s32) temp_r3);
#else
                arg0->f1C = IzCcol_GetGroupItemCount(temp_r3);
#endif
                return 1;
            }
        }
    }
    arg0->f24 = 0;
    arg0->f1C = 0;
    return 0;
}

s32 GnuCcol_GetShapeAttr(const T_GnuCcol_GetShapeAttr_arg0 *arg0, s32 arg1) {
    void *IzCcol_GetGroupItem(s32, s32);
    void *IzCcol_GetItemEntry(void *, s32);
    IzTask *temp_r3;

    temp_r3 = PC_CAST(IzTask *) (void *) arg0->f24;
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = PC_CAST(IzTask *) IzCcol_GetGroupItem((s32) temp_r3, arg1);
    if (temp_r3 == NULL) {
        return 0;
    }
    temp_r3 = PC_CAST(IzTask *) IzCcol_GetItemEntry(temp_r3, 0);
    if (temp_r3 != NULL) {
        return temp_r3->fC;
    }
    return 0;
}

/* GnuCcolShape: the shape record GnuCcol_GetShapeWorld fills (two corner points, then a radius) */
typedef struct GnuCcolShape { f32 a[4]; f32 e[4]; f32 r; } GnuCcolShape;
s32 GnuCcol_GetShapeWorld(ScrProcess *arg0, GnuCcolShape *arg1, s32 arg2, s32 arg3) {
void *IzCcol_GetGroupItem(s32,s32); void *IzCcol_GetItemEntry(void*,s32);
s32 IzCcol_GetEntryBounds(GnuCcolShape*,void*);
void HyObject_ConcatNodeMatrix(void*,void*,s32,s32);
void IzMtx_MultVec(f32*,void*,f32*);
f32 matrix[12]; IzTask *p; s32 resource;
resource=arg0->f24;
if(!resource) return 0;
p=PC_CAST(IzTask *) IzCcol_GetGroupItem(resource,arg2);
if(!p) return 0;
p=PC_CAST(IzTask *) IzCcol_GetItemEntry(p,0);
if(!p) return 0;
if(p->f4!=2) return 0;
if(!IzCcol_GetEntryBounds(arg1,p)) return 0;
if((arg0->f20) && p->f8>=0) {
HyObject_ConcatNodeMatrix(((void*)arg0->f20),matrix,arg3,p->f8);
IzMtx_MultVec(arg1->a,matrix,arg1->a);
IzMtx_MultVec(arg1->e,matrix,arg1->e);
}
return 1;
}

s32 GnuCcol_FindShapeByNode(const ScrProcess *arg0, u32 arg1, s32 arg2) {
    void *IzCcol_GetGroupItem(s32, s32);
    void *IzCcol_GetItemEntry(void *, s32);
    u32 i;
    IzTask *temp_r3;

    if (arg0->f24 == 0) {
        return -1;
    }
    for (i = 0; i < arg0->f1C; i++) {
        temp_r3 = PC_CAST(IzTask *) IzCcol_GetGroupItem(arg0->f24, i);
        if (temp_r3 != NULL) {
            temp_r3 = PC_CAST(IzTask *) IzCcol_GetItemEntry(temp_r3, 0);
            if (temp_r3 != NULL && ((u32)temp_r3->f8) == arg1) {
                if (arg2 != 0) {
                    arg2--;
                    continue;
                }
                return i;
            }
        }
    }
    return -1;
}

void *GnuChunk_Find(u32 *arg0, u32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    extern char lbl_803B8E88[];
    u32 raw;
    u32 tag;
    u32 size;

    if (arg0 == NULL) {
        return NULL;
    }
    do {
        raw = arg0[2];
        size = ((raw << 8) & 0xFF0000) | (raw << 24);
        size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
        size = (size & ~0xFF) | (raw >> 24);
#ifdef TARGET_PC
        size = raw; /* PC: the data is little-endian, no swap */
#endif
        if (size < 0x10) {
            GnkErrorf(lbl_803B8E88);
            break;
        }
        tag = arg0[0];
#ifdef TARGET_PC
        if (tag == SWV_FOURCC(arg1)) { /* PC: callers pass the tag as a BE-order constant; the chunk holds its bytes */
#else
        if (tag == arg1) {
#endif
            return arg0;
        }
        raw = arg0[1];
        arg0 = (u32 *) ((u8 *) arg0 + size + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))));
    } while (tag != SWV_FOURCC(0x454F4643));
    return NULL;
}

void *GnuChunk_FindNth(u32 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkErrorf(char *, ...);
    extern char lbl_803B8E88[];
    u32 raw;
    u32 tag;
    u32 size;

    if (arg0 == NULL) {
        return NULL;
    }
    do {
        raw = arg0[2];
        size = ((raw << 8) & 0xFF0000) | (raw << 24);
        size = (size & ~0xFF00) | ((raw >> 8) & 0xFF00);
        size = (size & ~0xFF) | (raw >> 24);
#ifdef TARGET_PC
        size = raw; /* PC: the data is little-endian, no swap */
#endif
        if (size < 0x10) {
            GnkErrorf(lbl_803B8E88);
            break;
        }
        tag = arg0[0];
#ifdef TARGET_PC
        if (tag == SWV_FOURCC(arg1)) { /* PC: callers pass the tag as a BE-order constant; the chunk holds its bytes */
#else
        if (tag == arg1) {
#endif
            if (arg2 == 0) {
                return arg0;
            }
            arg2--;
        }
        raw = arg0[1];
        arg0 = (u32 *) ((u8 *) arg0 + size + SWV_SWAP32(raw, ((raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24))));
    } while (tag != SWV_FOURCC(0x454F4643));
    return NULL;
}

M2C_UNK CipherStore_Setup(void *arg0, s32 * __restrict arg1, s32 arg2, s32 arg3);

void CipherStore_Release(void *arg0);

#ifdef TARGET_PC
s32 CipherStore_GetCount(void *, s32);
#else
s32 CipherStore_GetCount(void);
#endif

void *GnkNew(s32);

#ifdef TARGET_PC
extern u8 DivCg_vtbl[];
#else
u8 DivCg_vtbl[];
#endif

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

void * GnuMemCopyTask_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

#ifdef TARGET_PC
extern u8 GnuMovie_vtbl[];
#else
u8 GnuMovie_vtbl[];
#endif

/* .data 803EBFB0-803EC0D0 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Pre();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *ScrHandle_vtbl[3] = {
    0, 0, &ScrHandle_dtor
};
void *ScrProcess_vtbl[3] = {
    0, 0, &ScrProcess_dtor
};
void *ScrSystem_vtbl[14] = {
    0, 0, &ScrSystem_dtor, &ScrSystem_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *ScrFlag_vtbl[14] = {
    0, 0, &ScrFlag_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
char lbl_803EC038[23] = "script: Stack Overflow";
void *GnuFileCacheReq_vtbl[14] = {
    0, 0, &GnuFileCacheReq_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &GnuFileCacheReq_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnuFileCache_vtbl[14] = {
    0, 0, &GnuFileCache_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuFileCache_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &GnuFileCache_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};
void *GnuCcol_vtbl[4] = {
    0, 0, &GnuCcol_dtor, 0
};

/* .rodata 803B8BF8-803B8E98 */
const u32 lbl_803B8BF8[4] = { 1, 4, 2, 0 };
extern const u32 lbl_80571C78[];
extern const u32 lbl_80571C80[];
__declspec(section ".rodata") s32 ScrFlagSaveDescs[12] = { (s32)lbl_803B8BF8, 3, 1, 0, (s32)lbl_80571C78, 2, 0, 1, (s32)lbl_80571C80, 1, 0, 0 };
const s32 lbl_803B8C38[10] = { 0, 0, 1, 0, 4, 0, 2, 0, 3, 0 };
const Str803B8C60 lbl_803B8C60 = {
    "script:flag type invalid",
    "script:illigal flag type",
    "work not enough",
    "script:module name invalid",
    "script:fail alloc",
    "script:process invalid",
    "%s",
    "script:binary error",
    "Poor Memory Save Work",
    "ScrBinary",
    "script:script binary changed. Fail resume.",
    "ScrProcess",
    "script:ptr invalid",
    "script:bad script data.",
    "binaryId",
    "moduleId",
    "argNum",
    "codeIp",
    "result",
    "argStack",
    "callStack",
    "ScrInst",
    "flagId",
    "script:module\"%s\" not found.",
    " = %s\n",
    "Temp flag %d:invalid",
    "Result flag %d:invalid",
    "script:instruction'%d' invalid",
    "script:fail create handle",
    "processId",
    "aheadCount",
    "logoff",
    "status",
    "ScrHandle",
    "ScrFlag",
};
__declspec(section ".rodata") char lbl_803B8E88[0xE] = "illigal chunk";

ScrSystem *gScrSystem = 0;
ScrFlag *gScrFlag = 0;
GnuFileCache *gGnuFileCache = 0;
