/* Functions from 0x800AED0C to 0x800AF588, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct StrPool_803B9168 { char s0[6]; char s6[33]; char s27[25]; char s40[48]; } StrPool_803B9168;
#include "cls/IzBase.h"
#include "cls/GnuFile.h"
#include "cls/IzFile.h"
#include "cls/S80362BB0.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* GnuEnvChange: vtable GnuEnvChange_vtbl (auto/text_800AED0C.c); ctor/dtor GnuEnvChange_ctor, GnuEnvChange_dtor; base IzBase */
#define GnuEnvChange_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct GnuEnvChange { GnuEnvChange_MEMBERS } GnuEnvChange;
/* pointee structs (pointer analysis, s58) */
extern const StrPool_803B9168 GnuFileStrings;
extern void *GnuFile_vtbl[];

#ifdef TARGET_PC
s32 strlen(s32);
#else
s32 strlen();
#endif

M2C_UNK GnkEnvPush();

M2C_UNK GnkEnvPop();

M2C_UNK GnkErrorf(char *, ...);
void GnuFile_RetryRead(GnuFile *);
void GnkPrintf(const void *, ...);
s32 IzMemGetTag(void *, s32);
s32 GnkBufferHeapAlloc(s32, s32);
M2C_UNK sprintf(s32, void *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK GnkTask_dtor(void *, s32);
M2C_UNK GnkTask_Delete(void *);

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

M2C_UNK GnkTagErrorf(s32, void *, ...);

M2C_UNK GnkMainHeapFree(s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

            

void *IzFile_ctor(void *,const char *,s32,s32);
s32 IzFile_IsError(void *);
void IzFile_Open(void *);
void IzFile_Read(void *,s32,s32,s32);
s32 IzFile_GetSize(void *);

 

void * GnuFileCacheReq_ctor(void *arg0, s32 arg1);

s32 GnuFileCacheReq_Store(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

s32 GnuFileCacheReq_Fetch(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

s32 GnuFileCacheReq_Find(void *arg0,s32 arg1,s32 arg2,s32 arg3);

s32 GnuFileCacheReq_GetSize(void *arg0);

void *GnkNew(s32);

extern u8 DivCg_vtbl[];

s32 GnuEnvChange_dtor(GnuEnvChange *arg0, s32 arg1);
/* .data 803EC2B0-803EC2C0 */
void *GnuEnvChange_vtbl[4] = {
    0, 0, &GnuEnvChange_dtor, 0
};
M2C_UNK GnuEnvChange_ctor(GnuEnvChange *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PushAttr(void *);

    extern S80362BB0 *gHyCurrentEnv;
    S80362BB0 *mgr;
    u64 value;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = GnuEnvChange_vtbl;
    arg0->f0 = 0x47484347;
    GnkEnvPush();
    GnkEnvSelect(arg1);
    arg0->f14 = (void *)(gHyCurrentEnv->f120->f42);
    mgr = gHyCurrentEnv;
    HyEnv_CommitAttr(mgr);
    value = (u32)arg2;
    mgr->f120->f42 = value & 0xFFFF;
    if (arg3) {
        arg0->f4 |= 0x8000;
        HyEnv_PushMatrix(gHyCurrentEnv);
    }
    if (arg4) {
        arg0->f4 |= 0x4000;
        HyEnv_PushAttr(gHyCurrentEnv);
    }
    return (s32)arg0;
}
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

s32 GnuEnvChange_dtor(GnuEnvChange *arg0, s32 arg1) {
extern u8 IzBase_vtbl[];
extern S80362BB0 *gHyCurrentEnv;
M2C_UNK HyEnv_PopAttr(void *); M2C_UNK HyEnv_PopMatrix(void *); M2C_UNK HyEnv_CommitAttr(void *); M2C_UNK GnkEnvPop(void); M2C_UNK GnkDelete(void *);
u64 value;
S80362BB0 *p;
if(arg0){
arg0->f10=GnuEnvChange_vtbl;
if(arg0->f4&0x4000) HyEnv_PopAttr(gHyCurrentEnv);
if(arg0->f4&0x8000) HyEnv_PopMatrix(gHyCurrentEnv);
p=gHyCurrentEnv;
value=(u32)arg0->f14;
HyEnv_CommitAttr(p);
p->f120->f42=value & 0xFFFF;
GnkEnvPop();
if(arg0){arg0->f10=IzBase_vtbl;arg0->f0=0x44414544;}
if(arg1>0) GnkDelete(arg0);
}
return (s32)arg0;
}
#pragma global_optimizer reset

void *GnuFile_ctor(GnuFile *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void *GnkTask_New(s32);
    s32 GnkMainHeapAlloc(s32, s32);
    M2C_UNK strcpy(s32, s32);
    s32 strlen(s32);

    void *var_r3;
    union {
        u32 word;
        struct {
#ifdef TARGET_PC /* bitfields: mwcc order is MSB-first (tools/bitfield_reverse.py) */
            u32 rest : 29;
            u32 b : 2;
            u32 valid : 1;
#else
            u32 valid : 1;
            u32 b : 2;
            u32 rest : 29;
#endif
        } bits;
    } flags;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuFile_vtbl;
    arg0->f34 = 0;
    arg0->f38 = arg4;
    arg0->f48 = 0;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f54 = 0;
    arg0->f60 = arg5;
    arg0->f64 = arg6;
    var_r3 = GnkTask_New(0x158);
    if (var_r3 != 0) {
        var_r3 = GnuFileCacheReq_ctor(var_r3, (s32)arg0);
    }
    arg0->f58 = (GnkTask *)var_r3;
    arg0->f5C = 0;
    arg0->f3C = 0;
    if (arg2 != 0) {
        arg0->f3C = GnkMainHeapAlloc(strlen(arg2) + 1, 0);
        strcpy(arg0->f3C, arg2);
    }
    arg0->f40 = 0;
    if (arg3 != 0) {
        arg0->f40 = GnkMainHeapAlloc(strlen(arg3) + 1, 0);
        strcpy(arg0->f40, arg3);
    }
    arg0->f44 = 0;
    flags.word = arg0->f4;
    flags.bits.valid = 1;
    flags.bits.b = 0;
    arg0->f4 = flags.word;
    return arg0;
}

void *GnuFile_dtor(GnuFile *arg0, s32 arg1) {

    DelObjC *p;

    if (arg0 != NULL) {
        p = (DelObjC *)arg0->f3C;
        arg0->f10 = GnuFile_vtbl;
        if (p != NULL) {
            GnkMainHeapFree((s32) p, 0);
            arg0->f3C = (s32)NULL;
        }
        if ((void *)arg0->f40 != NULL) {
            GnkMainHeapFree((s32) arg0->f40, 0);
            arg0->f40 = (s32)NULL;
        }
        if ((void *)arg0->f48 != NULL) {
            GnkBufferHeapFree((void *)arg0->f48);
            arg0->f48 = (s32)NULL;
        }
        p = (DelObjC *)arg0->f5C;
        if (p != NULL) {
            SWV_VDELETE(p);
            arg0->f5C = 0;
        }
        if (arg0->f58 != 0) {
            GnkTaskV *vObj803DFE00V = (GnkTaskV *)arg0->f58;
            vObj803DFE00V->m800074F8();
            arg0->f58 = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuFile_Phase2Pre(GnuFile *arg0) {
    IzFile *p;
    s32 v;
    u32 w;

    switch (arg0->f34) {
    case 0:
        arg0->f4 |= 0x80000000;
        sprintf((s32) arg0->f68, (void *) GnuFileStrings.s0, arg0->f3C, arg0->f40);
        if (arg0->f38 != 0) {
            GnuFileCacheReq_Find(arg0->f58, (s32) arg0->f68, 0, 0);
            arg0->f34 = 1;
        } else {
            arg0->f34 = 2;
        }
        break;
    case 1:
        w = arg0->f58->f4;
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                arg0->f34 = 2;
            } else if (w & 0x20000000) {
                arg0->f34 = 7;
            } else {
                arg0->f34 = 2;
            }
        }
        break;
    case 2:
        p = (IzFile *)GnkNew(0x10);
        if (p != NULL) {
            p = (IzFile *)IzFile_ctor(p, (const char *) arg0->f3C, arg0->f40, 0);
        }
        arg0->f5C = p;
        if (IzFile_IsError(p) != 0) {
            GnuFile_RetryRead(arg0);
            break;
        }
        IzFile_Open(arg0->f5C);
        arg0->f44 = 0x258;
        arg0->f34 = 3;
    case 3:
        if (IzFile_IsError(arg0->f5C) != 0) {
            GnuFile_RetryRead(arg0);
            break;
        }
        p = arg0->f5C;
        w = (p->f0 != NULL) ? (p->f0->f4 & 0x80000000U) : 0;
        if (w != 0) {
            if (--arg0->f44 < 0) {
                GnuFile_RetryRead(arg0);
            }
            break;
        }
        if (arg0->f64 != 0) {
            arg0->f4C = arg0->f64;
        } else {
            v = IzFile_GetSize(arg0->f5C);
            arg0->f4C = v;
            if (v == 0) {
                GnuFile_RetryRead(arg0);
                break;
            }
        }
        arg0->f54 = 0x1E;
        arg0->f34 = 4;
    case 4:
        v = GnkBufferHeapAlloc(arg0->f4C, IzMemGetTag(arg0, 0));
        arg0->f48 = v;
        if (v == 0) {
            if (--arg0->f54 <= 0) {
                GnuFile_RetryRead(arg0);
            }
            break;
        }
        IzFile_Read(arg0->f5C, v, arg0->f60, arg0->f64);
        arg0->f44 = 0x258;
        arg0->f34 = 5;
    case 5:
        if (IzFile_IsError(arg0->f5C) != 0) {
            GnuFile_RetryRead(arg0);
            break;
        }
        p = arg0->f5C;
        w = (p->f0 != NULL) ? (p->f0->f4 & 0x80000000U) : 0;
        if (w != 0) {
            if (--arg0->f44 < 0) {
                GnuFile_RetryRead(arg0);
            }
            break;
        }
        GnuFileCacheReq_Store(arg0->f58, arg0->f48, arg0->f4C, (s32) arg0->f68, arg0->f60, arg0->f64);
        arg0->f34 = 6;
    case 6:
        w = arg0->f58->f4;
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                GnkPrintf(GnuFileStrings.s6);
            }
            w = arg0->f4;
            arg0->f34 = 10;
            arg0->f4 = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 7:
        v = GnuFileCacheReq_GetSize(arg0->f58);
        arg0->f4C = v;
        if (v == 0) {
            GnuFile_RetryRead(arg0);
            break;
        }
        arg0->f54 = 0x1E;
        arg0->f34 = 8;
    case 8:
        v = GnkBufferHeapAlloc(arg0->f4C, IzMemGetTag(arg0, 0));
        arg0->f48 = v;
        if (v == 0) {
            if (--arg0->f54 <= 0) {
                GnuFile_RetryRead(arg0);
            }
            break;
        }
        GnuFileCacheReq_Fetch(arg0->f58, v, (s32) arg0->f68, arg0->f60, arg0->f64);
        arg0->f34 = 9;
    case 9:
        w = arg0->f58->f4;
        if ((w & 0x80000000) == 0) {
            if (w & 0x40000000) {
                arg0->f34 = 2;
                break;
            }
            w = arg0->f4;
            arg0->f34 = 10;
            arg0->f4 = (w & 0x7FFFFFFF) | 0x20000000;
        }
        break;
    case 11:
        if (arg0->f50 == 0) {
            GnkErrorf((char *) (GnuFileStrings.s27));
            w = arg0->f4;
            arg0->f50 = 1;
            arg0->f4 = (w & 0x7FFFFFFF) | 0x40000000;
        }
        break;
    }
}

void GnuFile_RetryRead(GnuFile *arg0) {

    DelObjC *owned = (DelObjC *)arg0->f5C;
    void *p;

    if (owned != NULL) {
        SWV_VDELETE(owned);
        arg0->f5C = 0;
    }
    p = (void *)arg0->f48;
    if (p != NULL) {
        GnkBufferHeapFree(p);
        arg0->f48 = (s32)NULL;
    }
    GnkTagErrorf((s32) arg0, (void *) (GnuFileStrings.s40), arg0->f68);
    arg0->f34 = 2;
}

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

extern u8 GnuMovie_vtbl[];

/* .data 803EC2F0-803EC328 */
void IzTask_Kill();
void IzTask_Phase1Pre();
void IzTask_Phase1Post();
void IzTask_Phase2Post();
void IzTask_Phase3Pre();
void IzTask_Phase3Post();
void IzTask_Phase4Pre();
void IzTask_Phase4Post();
void IzTask_CanDelete();
void IzTask_Slot30();
void *GnuFile_vtbl[14] = {
    0, 0, &GnuFile_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &GnuFile_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803B9168-803B91D8 */
extern const StrPool_803B9168 GnuFileStrings = { "%s/%s", "[GnuFile][War]Cache write error.", "[GnuFile]Critical error.", "[Gnk][War] %s File Read Error...Retrying.\000\000\000\000\000\000" };

} /* extern "C" */
