/* Functions from 0x800B6370 to 0x800B75A8, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct Pool_lbl_803B94D0 {
    u8 s0[0xF];
    u8 sF[0x21];
};
#include "cls/GnkTask.h"
#include "cls/Obj803B34F0.h"
#include "cls/SlgArmsInfoCoop.h"
#include "cls/GnuParts.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T_GnuPartsManager_AddDraw_arg0: first parameter of GnuPartsManager_AddDraw */
#define T_GnuPartsManager_AddDraw_arg0_MEMBERS \
    u8 p0[0x84]; \
    s32 f84[512]; \
    s32 f884;
typedef struct T_GnuPartsManager_AddDraw_arg0 { T_GnuPartsManager_AddDraw_arg0_MEMBERS } T_GnuPartsManager_AddDraw_arg0;
/* GnuPartsManager: first parameter of GnuPartsManager_EndPrim, GnuPartsManager_FlushDraw */
typedef struct GnuPartsManager {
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
    s32 f3C;
    s32 f40;
    GnuParts *f44[16]; /* hash buckets (GnuPartsManager_Hash), chained through the entries' f10C */
    GnkTaskV *f84;
    u8 p88[0x7FC];
    s32 f884;
} GnuPartsManager;
/* GnuPartsManager: vtable GnuPartsManager_vtbl (auto/text_800B6370.c); ctor/dtor GnuPartsManager_ctor; alloc size 0x888; base GnkTask */
/* T_GnuParts_dtor_p: pointer type inferred from use (tinf): GnuParts_dtor:p */
#define T_GnuParts_dtor_p_MEMBERS \
    u8 p0[0xF8]; \
    s32 fF8; \
    u8 pFC[0x8]; \
    T_GnuParts_dtor_p *f104;
typedef struct T_GnuParts_dtor_p { T_GnuParts_dtor_p_MEMBERS } T_GnuParts_dtor_p;
/* T_GnuParts_SetParent_arg0: pointer type inferred from use (tinf): GnuParts_SetParent:arg0, GnuParts_SetParent:temp_r3 */
#define T_GnuParts_SetParent_arg0_MEMBERS \
    u8 p0[0xF8]; \
    struct T_GnuParts_SetParent_p1 *fF8; \
    u8 pFC[0x4]; \
    T_GnuParts_SetParent_arg0 *f100; \
    T_GnuParts_SetParent_arg0 *f104;
typedef struct T_GnuParts_SetParent_arg0 { T_GnuParts_SetParent_arg0_MEMBERS } T_GnuParts_SetParent_arg0;
/* T_GnuParts_SetParent_p1: pointer type inferred from use (tinf): GnuParts_SetParent:arg1 */
#define T_GnuParts_SetParent_p1_MEMBERS \
    u8 p0[0xFC]; \
    T_GnuParts_SetParent_arg0 *fFC;
typedef struct T_GnuParts_SetParent_p1 { T_GnuParts_SetParent_p1_MEMBERS } T_GnuParts_SetParent_p1;
/* T_GnuParts_DrawRootSorted_mgr: pointer type inferred from use (tinf): GnuParts_DrawRootSorted:mgr */
#define T_GnuParts_DrawRootSorted_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct T_GnuParts_DrawRootSorted_mgr_f120 *f120;
typedef struct T_GnuParts_DrawRootSorted_mgr { T_GnuParts_DrawRootSorted_mgr_MEMBERS } T_GnuParts_DrawRootSorted_mgr;
/* T_GnuParts_DrawRootSorted_mgr_f120: pointer type inferred from use (tinf): pointee of T_GnuParts_DrawRootSorted_mgr.f120 */
#define T_GnuParts_DrawRootSorted_mgr_f120_MEMBERS \
    u8 p0[0x42]; \
    u16 f42;
typedef struct T_GnuParts_DrawRootSorted_mgr_f120 { T_GnuParts_DrawRootSorted_mgr_f120_MEMBERS } T_GnuParts_DrawRootSorted_mgr_f120;
/* T_GnuParts_DrawTree_dst: pointer type inferred from use (tinf): GnuParts_DrawTree:dst */
#define T_GnuParts_DrawTree_dst_MEMBERS \
    u8 p0[0x74]; \
    u32 f74; \
    u8 p78[0xC]; \
    u32 f84;
typedef struct T_GnuParts_DrawTree_dst { T_GnuParts_DrawTree_dst_MEMBERS } T_GnuParts_DrawTree_dst;
/* T_GnuParts_DrawTree_m: pointer type inferred from use (tinf): GnuParts_DrawTree:m */
#define T_GnuParts_DrawTree_m_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x8]; \
    u8 f4C;
typedef struct T_GnuParts_DrawTree_m { T_GnuParts_DrawTree_m_MEMBERS } T_GnuParts_DrawTree_m;
/* T_GnuParts_DrawTree_mgr: pointer type inferred from use (tinf): GnuParts_DrawTree:mgr */
#define T_GnuParts_DrawTree_mgr_MEMBERS \
    u8 p0[0x120]; \
    struct T_GnuParts_DrawTree_m *f120;
typedef struct T_GnuParts_DrawTree_mgr { T_GnuParts_DrawTree_mgr_MEMBERS } T_GnuParts_DrawTree_mgr;
/* T_GnuParts_CalcMatrix_arg0: pointer type inferred from use (tinf): GnuParts_CalcMatrix:arg0 */
#define T_GnuParts_CalcMatrix_arg0_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4;
typedef struct T_GnuParts_CalcMatrix_arg0 { T_GnuParts_CalcMatrix_arg0_MEMBERS } T_GnuParts_CalcMatrix_arg0;
/* T_GnuParts_GetNodeMatrix_p1: pointer type inferred from use (tinf): GnuParts_GetNodeMatrix:arg1 */
#define T_GnuParts_GetNodeMatrix_p1_MEMBERS \
    u8 p0[0x30]; \
    s32 f30; \
    s32 f34;
typedef struct T_GnuParts_GetNodeMatrix_p1 { T_GnuParts_GetNodeMatrix_p1_MEMBERS } T_GnuParts_GetNodeMatrix_p1;
/* T_GnuArcParam_Set_arg0: pointer type inferred from use (tinf): GnuArcParam_Set:arg0 */
#define T_GnuArcParam_Set_arg0_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14; \
    s32 f18;
typedef struct T_GnuArcParam_Set_arg0 { T_GnuArcParam_Set_arg0_MEMBERS } T_GnuArcParam_Set_arg0;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_GnuParts_DrawTree_buf T_GnuParts_DrawTree_buf;
#define T_GnuParts_DrawTree_buf_MEMBERS \
    u8 p0[0x30]; \
    u32 f30;
struct T_GnuParts_DrawTree_buf { T_GnuParts_DrawTree_buf_MEMBERS };
extern const u8 lbl_803B94B0[];
extern const char lbl_803B94C0[];
extern const struct Pool_lbl_803B94D0 lbl_803B94D0;
extern void *GnuParts_vtbl[];
extern void *GnuPartsManager_vtbl[];

struct VNodeB6D98 { u8 pad[0x10]; 
#ifdef TARGET_PC
    void *swv_vt_VNodeB6D98; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VNodeB6D98, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VNodeB6D98, 0xC, void (*)(void *))((void *)this); }
    void v02(s32 a0, s32 a1) { return SWV_VFN(swv_vt_VNodeB6D98, 0x10, void (*)(void *, s32, s32))((void *)this, a0, a1); }
    s32 v03(s32 a0) { return SWV_VFN(swv_vt_VNodeB6D98, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
    void v04() { return SWV_VFN(swv_vt_VNodeB6D98, 0x18, void (*)(void *))((void *)this); }
    s32 v05() { return SWV_VFN(swv_vt_VNodeB6D98, 0x1C, s32 (*)(void *))((void *)this); }
    void v06() { return SWV_VFN(swv_vt_VNodeB6D98, 0x20, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06();
#endif
     };
static inline void NodeCallB6D98_v01(VNodeB6D98 *p) { p->v01(); } 

static inline void NodeCallB6D98_v04(VNodeB6D98 *p) { p->v04(); } 
static inline void NodeCallB6D98_v02Args(VNodeB6D98 *p, s32 a, s32 b) { p->v02(a,b); } 
static inline s32 NodeCallB6D98_v03Arg(VNodeB6D98 *p, s32 a) { return p->v03(a); } 

M2C_UNK GnkEnvPush();

M2C_UNK GnkEnvPop();

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzMtx_Copy(u32, u32);

M2C_UNK IzHeap_Free(s32, s32, s32);

#pragma 

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

M2C_UNK IzMtx_Identity(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

void *GnuPartsManager_ctor(GnuPartsManager *arg0, s32 arg1) {
    M2C_UNK GnkTask_ctor2(void *, s32);
    void GnuPartsManager_Init(GnuPartsManager *);

    extern GnuPartsManager *gGnuPartsManager;

    GnkTask_ctor2(arg0, arg1);
    arg0->f10 = GnuPartsManager_vtbl;
    arg0->f0 = 0x52475047;
    GnuPartsManager_Init(arg0);
    if (gGnuPartsManager == 0) {
        gGnuPartsManager = arg0;
    }
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *GnuPartsManager_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    extern GnuPartsManager *gGnuPartsManager;

    if (arg0 != 0) {
        if ((u32) gGnuPartsManager == (u32) arg0) {
            gGnuPartsManager = 0;
        }
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void GnuPartsManager_Init(GnuPartsManager *arg0);

void GnuPartsManager_Init(GnuPartsManager *arg0) {
    s32 i;

    arg0->f40 = 1;
    for (i = 0; i < 16; i++) {
        arg0->f44[i] = 0;
    }
    arg0->f34 = -1;
    arg0->f38 = 1;
    arg0->f3C = 0;
}

void *GnuPartsManager_FindParts(GnuPartsManager *arg0, u32 arg1) {
    s32 GnuPartsManager_Hash(s32, s32);
    GnuParts *p;

    p = arg0->f44[GnuPartsManager_Hash((s32)arg0, (s32)arg1)];
    while (p != 0) {
        if (arg1 == p->f108) {
            return p;
        }
        p = p->f10C;
    }
    return 0;
}

s32 GnuPartsManager_NewId(GnuPartsManager *arg0) {
    s32 id;

    id = arg0->f40;
    if (id == 0x7FFFFFFF) {
        arg0->f40 = 0x10000000;
    } else {
        arg0->f40 = id + 1;
    }
    return id;
}

void GnuPartsManager_AddParts(GnuPartsManager *arg0, GnuParts *arg1) {
    s32 GnuPartsManager_Hash(s32, s32);
    GnuParts **slot;

    slot = &arg0->f44[GnuPartsManager_Hash((s32)arg0, arg1->f108)];
    arg1->f10C = *slot;
    *slot = arg1;
}

void GnuPartsManager_RemoveParts(GnuPartsManager *arg0, GnuParts *arg1) {
    s32 GnuPartsManager_Hash(s32, s32);
    GnuParts **slot;
    GnuParts *p;
    GnuParts *prev;

    slot = &arg0->f44[GnuPartsManager_Hash((s32)arg0, arg1->f108)];
    prev = 0;
    p = *slot;
    while (p != 0) {
        if (p == arg1) {
            if (prev == 0) {
                *slot = p->f10C;
            } else {
                prev->f10C = p->f10C;
            }
            return;
        }
        prev = p;
        p = p->f10C;
    }
}

s32 GnuPartsManager_Hash(s32 arg0, s32 arg1);

s32 GnuPartsManager_Hash(s32 arg0, s32 arg1) {
    return arg1 & 0xF;
}

s32 GnuPartsManager_SetPrim(GnuPartsManager *arg0, s32 arg1, u32 arg2) {
    s32 GnuPartsManager_IsBatching(GnuPartsManager *);
    s32 HyPrim_BeginPacket(s32, u32);

    if (GnuPartsManager_IsBatching(arg0) == 0) {
        return HyPrim_BeginPacket(arg1, arg2);
    }
    if (arg0->f34 == arg1 && (u32)arg0->f38 == arg2) {
        return 1;
    }
    arg0->f34 = arg1;
    arg0->f38 = arg2;
    return HyPrim_BeginPacket(arg1, arg2);
}

void GnuPartsManager_ResetPrim(GnuPartsManager *arg0) {
    s32 GnuPartsManager_IsBatching(GnuPartsManager *);

    if (GnuPartsManager_IsBatching(arg0) != 0) {
        arg0->f34 = -1;
        arg0->f38 = 1;
    }
}

void GnuPartsManager_AddDraw(T_GnuPartsManager_AddDraw_arg0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkErrorf(char *, ...);

    if (arg0->f884 >= 0x100) {
        GnkErrorf((char *) lbl_803B94D0.s0);
        return;
    }
    arg0->f84[arg0->f884] = arg1;
    arg0->f84[arg0->f884 + 256] = arg2;
    arg0->f884 += 1;
}

void GnuPartsManager_BeginPrim(GnuPartsManager *arg0) {
    M2C_UNK HyPrim_Begin(void *);

    arg0->f3C = 1;
    arg0->f34 = -1;
    arg0->f38 = 0;
    HyPrim_Begin(arg0);
}

void GnuPartsManager_EndPrim(GnuPartsManager *arg0) {
    M2C_UNK HyPrim_End();
    arg0->f3C = 0;
    HyPrim_End();
}

s32 GnuPartsManager_IsBatching(GnuPartsManager *arg0);

s32 GnuPartsManager_IsBatching(GnuPartsManager *arg0) {
    return arg0->f3C;
}

typedef struct T_GnuPartsManager_SortDraw_arg0 {
    u8 p0[0x84];
    u8 f84;
    u8 p85[0x3FF];
    u8 f484;
} T_GnuPartsManager_SortDraw_arg0;
void GnuPartsManager_SortDraw(T_GnuPartsManager_SortDraw_arg0 *arg0,s32 arg1,s32 arg2) {
u32 pivot;
s32 right;
s32 left;
u32 *items;
u32 *keys;
keys=(u32 *)(&arg0->f484);
items=(u32 *)(&arg0->f84);
left=arg1;
right=arg2;
pivot=keys[arg1+(arg2-arg1)/2];
while(left<right) {
if(keys[left]<pivot) left++;
else if(keys[right]>pivot) right--;
else {
u32 ti=items[left];
u32 tk;
items[left]=items[right]; items[right]=ti;
tk=keys[left]; keys[left]=keys[right]; keys[right]=tk;
left++; right--;
}
}
if(left==right) {
if(arg2-arg1==1) return;
if(pivot>keys[left]) left++;
else right--;
}
if(arg1<right) GnuPartsManager_SortDraw((T_GnuPartsManager_SortDraw_arg0 *)(arg0),arg1,right);
if(left<arg2) GnuPartsManager_SortDraw((T_GnuPartsManager_SortDraw_arg0 *)(arg0),left,arg2);
}

void *HyEnv_GetMatrix(void *);

void GnuPartsManager_FlushDraw(GnuPartsManager *arg0) {
    extern T_GnuParts_DrawRootSorted_mgr *gHyCurrentEnv;
    GnuPartsManager *p;
    s32 i;

    if (arg0->f884 > 0) {
        GnuPartsManager_SortDraw((T_GnuPartsManager_SortDraw_arg0 *)(arg0), 0, arg0->f884 - 1);
        IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv));
        GnuPartsManager_BeginPrim(arg0);
        p = arg0;
        for (i = 0; i < arg0->f884; i++) {
            p->f84->m803ABC60();
            p = (GnuPartsManager *)&p->f4;
        }
        GnuPartsManager_EndPrim(arg0);
    }
}

M2C_UNK GnuParts_ctor(GnuParts *arg0) {
    M2C_UNK GnkErrorf(char *, ...);
    s32 GnuPartsManager_NewId(GnuPartsManager *);
    void GnuPartsManager_AddParts(GnuPartsManager *, GnuParts *);
    void GnuParts_Init(GnuParts *);

    extern GnuPartsManager *gGnuPartsManager;
    s32 zero = 0;

    arg0->f4 = zero;
    arg0->f0 = 0x45534142;
    arg0->f8 = zero;
    arg0->fC = zero;
    arg0->f10 = GnuParts_vtbl;
    GnuParts_Init(arg0);
    arg0->fF8 = zero;
    arg0->fFC = (void *)(zero);
    arg0->f100 = zero;
    arg0->f104 = zero;
    if (gGnuPartsManager != 0) {
        arg0->f108 = GnuPartsManager_NewId(gGnuPartsManager);
        GnuPartsManager_AddParts(gGnuPartsManager, arg0);
    } else {
        GnkErrorf((char *) lbl_803B94D0.sF);
        arg0->f108 = zero;
    }
    arg0->fF4 = 0;
    return (M2C_UNK) arg0;
}

M2C_UNK GnuParts_dtor(GnuParts *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    void GnuPartsManager_RemoveParts(GnuPartsManager *, GnuParts *);
    void GnuParts_Release(void);
    M2C_UNK GnuParts_Detach(void *arg0);
    extern u8 IzBase_vtbl[];

    extern GnuPartsManager *gGnuPartsManager;
    T_GnuParts_dtor_p *p;

    if (arg0 != 0) {
        arg0->f10 = GnuParts_vtbl;
        GnuParts_Release();
        GnuParts_Detach(arg0);
        p = (T_GnuParts_dtor_p *)arg0->fFC;
        while (p != 0) {
            p->fF8 = 0;
            p = p->f104;
        }
        arg0->fFC = 0;
        if (gGnuPartsManager != 0) {
            GnuPartsManager_RemoveParts(gGnuPartsManager, arg0);
        }
        if (arg0 != 0) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void GnuParts_Init(GnuParts *arg0);

typedef struct T_GnuParts_ResetTransform_arg0 {
    u8 p0[0x14];
    u8 f14;
    u8 p15[0x2F];
    u8 f44;
} T_GnuParts_ResetTransform_arg0;
void GnuParts_Init(GnuParts *arg0) {
    s32 GnkEnvGetLastIndex();
    void GnuParts_ResetTransform(s32);

    GnuParts_ResetTransform((s32)arg0);
    arg0->fE4 = GnkEnvGetLastIndex();
    arg0->fF0 = (u32)((void *)0x8000C000);
    arg0->fE8 = 0x7F;
    arg0->fEC = 0x7F;
    arg0->fDC = -1;
    arg0->fE0 = 0;
}

void GnuParts_Release(void);

void GnuParts_Release(void) {

}

void GnuParts_ResetTransform(s32 arg0);

void GnuParts_ResetTransform(s32 arg0) {
    GnuParts *arg0_t = (GnuParts *)arg0;
    T_GnuParts_ResetTransform_arg0 *arg0T = (T_GnuParts_ResetTransform_arg0 *)arg0;
    GnuParts *q = arg0_t;
    GnuParts *p = q;
    GnuParts *self = p;
    extern const f32 lbl_80571DF8;
    extern const f32 lbl_80571DFC;
    M2C_UNK IzMtx_Identity(void *);
    f32 o, z; GnuParts *obj = self;

    IzMtx_Identity(&arg0T->f14);
    IzMtx_Identity(&arg0T->f44);
    /* The target loads 0.0f, then 1.0f, then storesload of 1.0f sinks below the
       first store and a non-const one is an alias predecessor of that store with latency 2 (it is issued first
       and the store one cycle late). Volatile accesses keep their order with latenare both volatile, so the load is pinned just before the store. */
    z = lbl_80571DF8; o = *(volatile const f32 *)&lbl_80571DFC;
    ((volatile GnuParts *)arg0)->fA4 = z; obj->f9C = obj->fA0 = z;
    obj->fA8 = o;
    obj->fAC = obj->fB0 = obj->fB4 = z;
    obj->fB8 = o;
    obj->fBC = obj->fC0 = obj->fC4 = obj->fC8 = o;
    obj->fCC = obj->fD0 = obj->fD4 = 0;
    obj->fD8 = 1;
    obj->f74 = -1;
    obj->f78 = -1;
    obj->f7C = -1;
    obj->f80 = -1;
    obj->f94 = 3;
}

void GnuParts_SetParent(T_GnuParts_SetParent_arg0 *arg0, T_GnuParts_SetParent_p1 *arg1) {
    M2C_UNK GnuParts_Detach(void *arg0);
    T_GnuParts_SetParent_arg0 *temp_r3;

    GnuParts_Detach(arg0);
    if (arg1 != 0) {
        arg0->fF8 = arg1;
        temp_r3 = arg1->fFC;
        arg0->f104 = temp_r3;
        if (temp_r3 != 0) {
            temp_r3->f100 = arg0;
        }
        arg1->fFC = arg0;
    }
}

M2C_UNK GnuParts_DrawRoot(SlgArmsInfoCoop *arg0) {
    extern T_GnuParts_DrawRootSorted_mgr *gHyCurrentEnv;

    M2C_UNK HyEnv_PushMatrix(void *);
    M2C_UNK HyEnv_PopMatrix(void *);
    void GnuParts_DrawTree(SlgArmsInfoCoop *, s32, SlgArmsInfoCoop *, const void *, s32, s32);

    HyEnv_PushMatrix(gHyCurrentEnv);
    GnuParts_DrawTree(arg0, 1, 0, lbl_803B94B0, 3, 0);
#ifdef TARGET_PC
    return (M2C_UNK)(HyEnv_PopMatrix(gHyCurrentEnv)); /* PC: the PPC returned its r3 */
#else
    HyEnv_PopMatrix(gHyCurrentEnv);
#endif
}

void GnuParts_DrawRootSorted(SlgArmsInfoCoop *arg0) {
extern T_GnuParts_DrawRootSorted_mgr *gHyCurrentEnv;
extern GnuPartsManager *gGnuPartsManager;

M2C_UNK HyEnv_PushMatrix(void *); M2C_UNK HyEnv_PopMatrix(void *);
M2C_UNK HyEnv_CommitAttr(void *);
M2C_UNK GnkEnvPush(void); M2C_UNK GnkEnvPop(void); M2C_UNK GnkEnvSelect(s32);
void GnuParts_DrawTree(SlgArmsInfoCoop *,s32,SlgArmsInfoCoop *,const void *,s32,s32);
u64 value;
u64 saved;
T_GnuParts_DrawRootSorted_mgr *mgr;
HyEnv_PushMatrix(gHyCurrentEnv);
gGnuPartsManager->f884=0;
GnuParts_DrawTree(arg0,1,0,lbl_803B94C0,3,1);
if(arg0->fF0&0x2000) {
GnkEnvPush(); GnkEnvSelect(arg0->fE4); HyEnv_PushMatrix(gHyCurrentEnv);
}
if(arg0->fF0&0x1000) {
mgr=gHyCurrentEnv; value=(u32)arg0->fE8;
saved=mgr->f120->f42;
HyEnv_CommitAttr(mgr);
mgr->f120->f42=value&0xFFFF;
}
GnuPartsManager_FlushDraw(gGnuPartsManager);
if(arg0->fF0&0x1000) {
S80362BB0 *restore =(S80362BB0 *)gHyCurrentEnv;
HyEnv_CommitAttr((void *)restore);
restore->f120->f42=saved&0xFFFF;
}
if(arg0->fF0&0x2000) { HyEnv_PopMatrix(gHyCurrentEnv); GnkEnvPop(); }
HyEnv_PopMatrix(gHyCurrentEnv);
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
#pragma opt_loop_invariants off
void GnuParts_DrawTree(SlgArmsInfoCoop *arg0, s32 arg1, SlgArmsInfoCoop *arg2, const void *arg3, s32 arg4, s32 arg5);

typedef struct T_GnuParts_CombineNodeMatrix_arg0 {
    u8 p0[0x14];
    u8 f14;
} T_GnuParts_CombineNodeMatrix_arg0;
void GnuParts_DrawTree(SlgArmsInfoCoop *arg0, s32 arg1, SlgArmsInfoCoop *arg2, const void *arg3, s32 arg4, s32 arg5) {
    M2C_UNK IzMtx_Copy(u32, u32);
    void IzMtx_Concat(s32, void *, void *);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK HyEnv_SetMatrix(void *, void *);
    M2C_UNK HyPrim_Begin(void *);
    M2C_UNK HyPrim_End();
    M2C_UNK HyEnv_PushAttr(void *);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_PopAttr(void *);
    M2C_UNK GnkEnvPush();
    M2C_UNK GnkEnvSelect(s32);
    M2C_UNK GnkEnvPop();
    s32 GnuParts_CombineNodeMatrix(T_GnuParts_CombineNodeMatrix_arg0 *, SlgArmsInfoCoop *, s32, u32 *);
    extern T_GnuParts_DrawRootSorted_mgr *gHyCurrentEnv;
    extern GnuPartsManager *gGnuPartsManager;
    T_GnuParts_DrawTree_mgr *mgr;
    u8 *buf;
    u32 flags;
    s32 count;
    f32 sp18[12];
    u32 sp8[4]; VNodeB6D98 *obj = (VNodeB6D98 *)arg0;

    flags = arg0->fF0;
    if (!(flags & 0x8000)) {
        arg1 = 0;
    }
    if (flags & 0x2000) {
        GnkEnvPush();
        GnkEnvSelect(arg0->fE4);
    }
    mgr = (T_GnuParts_DrawTree_mgr *)gHyCurrentEnv;
    if (arg0->fF0 & 0x800) {
        s32 v;
        HyEnv_PushAttr(mgr);
        v = arg0->f94;
        HyEnv_CommitAttr(mgr);
        mgr->f120->f4C = (u8) v;
    }
    if (arg0->fF0 & 0x1000) {
        T_GnuParts_DrawTree_m *m;
        s32 v;
        m = mgr->f120;
        v = arg0->fE8;
        arg0->fEC = m->f42;
        HyEnv_CommitAttr(mgr);
        mgr->f120->f42 = (u64) v & 0xFFFF;
    }
    if (arg0->fF0 & 0x80000000) {
        NodeCallB6D98_v04(obj);
        arg0->fF0 &= 0x7FFFFFFF;
    }
    if (arg0->fF8 != 0 && (arg0->fF0 & 0x4000)) {
        s32 out;
        if (arg2 != 0) {
            IzMtx_Concat((s32)arg0->f14, (void *) arg2, arg0->f44);
        } else {
            IzMtx_Copy((u32)arg0->f14, (u32)arg0->f44);
        }
        out = (s32)arg0;
        {
T_GnuParts_DrawTree_dst *dst;
u32 *colors=(u32*)arg3;
    s32 i;
    u32 a;
    u32 c;
    for (i = 0; i < 4; i++) {
c = colors[i];
        dst=(T_GnuParts_DrawTree_dst *)(out+i*4);
        if (c != 0xFFFFFFFF) {
            a = dst->f74;
            dst->f84 = ((((c >> 24) * (a >> 24) + 0xFF) >> 8) << 24) |
                (((((c >> 16) & 0xFF) * ((a >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                (((((c >> 8) & 0xFF) * ((a >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                (((c & 0xFF) * (a & 0xFF) + 0xFF) >> 8);
        } else {
            dst->f84 = dst->f74;
        }

    }
}
    } else {
        IzMtx_Copy((u32)arg0->f14, (u32)arg0->f44);
        IzMemCopy((s32)arg0->f84, (s32)arg0->f74, 0x10);
        arg0->f98 = arg0->f94;
    }
    if (arg0->fF0 & 0x800) {
        arg0->f98 = arg0->f94;
    } else {
        arg0->f98 = arg4;
    }
    if (arg1 != 0) {
        if (arg0->fF4 == 0) {
            if (arg5 == 0) {
                HyEnv_SetMatrix(mgr, arg0->f14);
                NodeCallB6D98_v01(obj);
            }
        } else if (arg5 == 0) {
            HyEnv_SetMatrix(mgr, arg0->f14);
            ((M2C_UNK (*)(void))HyPrim_Begin)();
            NodeCallB6D98_v01(obj);
            HyPrim_End();
        } else {
            GnuPartsManager_AddDraw((T_GnuPartsManager_AddDraw_arg0 *)gGnuPartsManager, (s32) arg0, (s32)(mgr->f120->f42));
        }
    }
    count = 0;
    {
        SlgArmsInfoCoop *p;
        p = (SlgArmsInfoCoop *)arg0->fFC;
        while (p != 0) {
            if (p->fE0 != 0) {
                p->fDC = NodeCallB6D98_v03Arg(obj, p->fE0);
            }
            if (p->fDC >= 0) {
                count++;
            }
            p = (SlgArmsInfoCoop *)p->f104;
        }
    }
    buf = (u8 *) __alloca(count * 0x38);
    {
        u8 *out;
        out = buf;
        arg2 = (SlgArmsInfoCoop *)(arg0->fFC);
        while (arg2 != 0) {
            if (arg2->fDC >= 0) {
                NodeCallB6D98_v02Args(obj, (s32) out, arg2->fDC);
                out += 0x38;
            }
            arg2 = (SlgArmsInfoCoop *)arg2->f104;
        }
    }
    {
        SlgArmsInfoCoop *p;
        p = (SlgArmsInfoCoop *)arg0->fFC;
        while (p != 0) {
            if (p->fDC >= 0) {
                if (GnuParts_CombineNodeMatrix((T_GnuParts_CombineNodeMatrix_arg0 *)((void *) arg0), (SlgArmsInfoCoop *)buf, (s32) sp18, sp8) != 0) {
                    GnuParts_DrawTree(p, arg1, (SlgArmsInfoCoop *)sp18, sp8, arg0->f98, arg5);
                    buf += 0x38;
                }
            } else {
                GnuParts_DrawTree(p, arg1, (SlgArmsInfoCoop *)arg0->f14, arg0->f84, arg0->f98, arg5);
            }
            p = (SlgArmsInfoCoop *)p->f104;
        }
    }
    if (arg0->fF0 & 0x1000) {
        s32 v;
        v = arg0->fEC;
        HyEnv_CommitAttr(mgr);
        mgr->f120->f42 = (u64) v & 0xFFFF;
    }
    if (arg0->fF0 & 0x800) {
        HyEnv_PopAttr(mgr);
    }
    if (arg0->fF0 & 0x2000) {
        GnkEnvPop();
    }
}

void GnuParts_CalcMatrix(Transform7230 *arg0) {
M2C_UNK IzMtx_Identity(void *);
M2C_UNK IzMtx_CopyTranslate(void *,void *,void *);
M2C_UNK IzMtx_CopyScale(void *,void *,void *);
M2C_UNK IzMtx_CopyRotZYX(void *,void *,s32,s32,s32);
union { f32 f[4]; u32 w[4]; } v; f32 x,y,z; T_GnuParts_CalcMatrix_arg0 *obj = (T_GnuParts_CalcMatrix_arg0 *)arg0;
IzMtx_Identity(&arg0->matrix);
IzMtx_CopyTranslate(&arg0->matrix,&arg0->matrix,&arg0->position);
IzMtx_CopyTranslate(&arg0->matrix,&arg0->matrix,&arg0->pivot);
if(arg0->rotation[2]) IzMtx_CopyRotZYX(&arg0->matrix,&arg0->matrix,arg0->rotation[0],arg0->rotation[1],*(volatile s32 *)&arg0->rotation[2]); /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
IzMtx_CopyScale(&arg0->matrix,&arg0->matrix,&arg0->scale);
z=-obj->fB4; y=-obj->fB0; x=-obj->fAC;
v.w[1]=0; v.w[0]=0; v.w[2]=0; v.w[3]=0;
v.f[0]=x; v.f[1]=y; v.f[2]=z;
IzMtx_CopyTranslate(&arg0->matrix,&arg0->matrix,v.f);
}
M2C_UNK GnuParts_Detach(void *arg0);

M2C_UNK GnuParts_Detach(void *arg0) {
    typedef struct Node {
        u8 pad[0xF8];
        struct Node *owner;
        struct Node *head;
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = (Node *)arg0;

    if (node->owner != 0 && node->owner->head == node) {
        node->owner->head = node->next;
    }
    if (node->prev != 0) {
        node->prev->next = node->next;
    }
    if (node->next != 0) {
        node->next->prev = node->prev;
    }
    node->prev = 0;
    node->next = 0;
    node->owner = 0;
#ifdef TARGET_PC
    return (M2C_UNK)arg0; /* PC: r3 (arg0) was preserved on the PPC */
#endif
}

void GnuParts_Draw(void) {

}

s32 GnuParts_CombineNodeMatrix(T_GnuParts_CombineNodeMatrix_arg0 *arg0, SlgArmsInfoCoop *arg1, s32 arg2, u32 *arg3);

/* k is a counter nobody reads; the target keeps its increments (opt_dead_assignments off) */
#pragma opt_dead_assignments off
s32 GnuParts_CombineNodeMatrix(T_GnuParts_CombineNodeMatrix_arg0 *arg0, SlgArmsInfoCoop *arg1, s32 arg2, u32 *arg3) {
    T_GnuParts_DrawTree_buf *self = (T_GnuParts_DrawTree_buf *)arg1;
    void IzMtx_Concat(s32, void *, void *);
    u8 *p = (u8 *)arg0;
    s32 i;
    u8 k = 0;
    s32 j;
    u32 c;
    u32 a;

    if ((s32)arg1->f34 != 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            c = self->f30;
            if (c != 0xFFFFFFFF) {
                a = ((u32 *)(p + 0x84))[j];
                arg3[j] = ((((a >> 24) * (c >> 24) + 0xFF) >> 8) << 24) |
                          (((((a >> 16) & 0xFF) * ((c >> 16) & 0xFF) + 0xFF) >> 8) << 16) |
                          (((((a >> 8) & 0xFF) * ((c >> 8) & 0xFF) + 0xFF) >> 8) << 8) |
                          (((a & 0xFF) * (c & 0xFF) + 0xFF) >> 8);
            } else {
                arg3[j] = ((u32 *)(p + 0x84))[j];
            }
        }
        k++;
        p += 8;
        arg3 += 2;
    }
    IzMtx_Concat(arg2, &arg0->f14, arg1);
    return 1;
}

void GnuParts_GetNodeMatrix(void *arg0, T_GnuParts_GetNodeMatrix_p1 *arg1) {
    M2C_UNK IzMtx_SetIdentity(void *);

    IzMtx_SetIdentity(arg1);
    arg1->f30 = -1;
    arg1->f34 = 0;
}

s32 GnuParts_GetNodeIndex(void) {
    return -1;
}

s32 GnuParts_SetPrim(void *arg0, s32 arg1, u32 arg2) {
    s32 GnuPartsManager_SetPrim(GnuPartsManager *, s32, u32);
    extern GnuPartsManager *gGnuPartsManager;
    return GnuPartsManager_SetPrim(gGnuPartsManager, arg1, arg2);
}

void GnuParts_ResetPrim(void) {
    void GnuPartsManager_ResetPrim(GnuPartsManager *);
    extern GnuPartsManager *gGnuPartsManager;
    GnuPartsManager_ResetPrim(gGnuPartsManager);
}

s32 GnuParts_IsBatching(void) {
    extern GnuPartsManager *gGnuPartsManager;

    return GnuPartsManager_IsBatching(gGnuPartsManager);
}

#ifdef TARGET_PC
void * GnuPartsManager_Create(s32 arg0) {
#else
void GnuPartsManager_Create(s32 arg0) {
#endif
    void *GnkTask_New(s32);
    void *GnuPartsManager_ctor(GnuPartsManager *, s32);
    GnuPartsManager *temp_r3;

    temp_r3 = (GnuPartsManager *)(GnkTask_New(0x888));
    if (temp_r3 != 0) {
        GnuPartsManager_ctor(temp_r3, arg0);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: callers (function tables) read r3 = the new task or NULL */
#endif
}

s32 GnuPartsManager_Get(void) {
    extern GnuPartsManager *gGnuPartsManager;
    return (s32)gGnuPartsManager;
}

void GnuArcParam_Set(T_GnuArcParam_Set_arg0 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    arg0->f0 = farg0;
    arg0->f4 = farg1;
    arg0->f8 = farg2;
    arg0->fC = farg3;
    arg0->f10 = farg4;
    arg0->f14 = farg5;
    arg0->f18 = arg1;
}

extern u8 GnuMovie_vtbl[];

/* This file's .sdata2 pool (0x80571DF8-0x80571E00); defined after the code so GnuParts_ResetTransform keeps named references. */
extern const f32 lbl_80571DF8 = 0.0f;
extern const f32 lbl_80571DFC = 1.0f;

/* .data 803EC450-803EC4A8 */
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
void *GnuParts_vtbl[8] = {
    0, 0, &GnuParts_dtor, &GnuParts_Draw,
    &GnuParts_GetNodeMatrix, &GnuParts_GetNodeIndex, &GnuParts_CalcMatrix, 0
};
void *GnuPartsManager_vtbl[14] = {
    0, 0, &GnuPartsManager_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &IzTask_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill
};

/* .rodata 803B94B0-803B9500 */
extern const u8 lbl_803B94B0[16] = {
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF
};
extern const char lbl_803B94C0[16] = {
    '\xFF', '\xFF', '\xFF', '\xFF', '\xFF', '\xFF', '\xFF', '\xFF',
    '\xFF', '\xFF', '\xFF', '\xFF', '\xFF', '\xFF', '\xFF', '\xFF'
};
extern const struct Pool_lbl_803B94D0 lbl_803B94D0 = {
    "Parts num Full",
    "GnuPartsManager not Exist\000\000\000\000\000\000\000"
};

GnuPartsManager *gGnuPartsManager = 0;

} /* extern "C" */
