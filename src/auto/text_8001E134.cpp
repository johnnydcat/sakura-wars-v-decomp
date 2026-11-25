#pragma readonly_strings on
/* Functions from 0x8001E134 to 0x80022370, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/AbkBase.h"
#include "cls/S80022A98.h"
#include "cls/S80362C34.h"
#include "cpp/GnkTask.hpp"
#include "cpp/AbkBase.hpp"
#include "cpp/AbkAction.hpp"
#include "cls/S80022C50.h"

extern "C" {
s32 IzHeap_Free(s32, s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* T8001E134_x: object behind AbkGetABDASubChunkId:x, AbkData_SwapObject:obj, AbkData_FindMomlist:arg1, AbkData_GetMomlistActionCount:arg1 (+5 more) (inferred from its accesses, s51) */
#define T8001E134_x_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    struct T8001E134_x *f1C; \
    u8 p20[0x8]; \
    void **f28;
typedef struct T8001E134_x { T8001E134_x_MEMBERS } T8001E134_x;
/* T80021654_ctx: object behind AbkObject_Draw:ctx (inferred from its accesses, s51) */
#define T80021654_ctx_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    u8 p28[0xF8]; \
    struct T_fn_80021654_state *f120;
typedef struct T80021654_ctx { T80021654_ctx_MEMBERS } T80021654_ctx;
/* S80022C50: first parameter of Apply_800222C8 */
/* AbkData: first parameter of AbkData_HasChunk; merged: S8001ED38, S8001FEB8 */
/* AbkObject: first parameter of fn_80021C58 */
/* AbkLightServer: first parameter of AbkLightServer_GetStackDepth */
/* AbkLightServer: first parameter of AbkLightServer_ApplyLight */
/* S8002128C_mgr: pointer type inferred from use (tinf): AbkObject_Calc:mgr */
#define S8002128C_mgr_MEMBERS \
    u8 p0[0x24]; \
    s32 f24; \
    s32 f28;
typedef struct S8002128C_mgr { S8002128C_mgr_MEMBERS } S8002128C_mgr;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001F974_q T_fn_8001F974_q;
typedef struct T_fn_80020070_arg1 T_fn_80020070_arg1;
typedef struct T_fn_80020754_arg3 T_fn_80020754_arg3;
typedef struct T_fn_80020AB4_first T_fn_80020AB4_first;
typedef struct T_fn_80020AB4_second T_fn_80020AB4_second;
typedef struct T_fn_80021654_state T_fn_80021654_state;
typedef struct T_fn_80020754_arg1 T_fn_80020754_arg1;
typedef struct T_8001E134_24 T_8001E134_24;
typedef struct T_8001E134_25 T_8001E134_25;
#define T_fn_8001F974_p_2_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    volatile u32 f14; \
    struct T_fn_8001F974_q **f18;
struct T_fn_8001F974_p_2 { T_fn_8001F974_p_2_MEMBERS };
#define T_fn_8001F974_q_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    union { f32 fC; u32 fC_u; }; \
    union { f32 f10; u32 f10_u; }; \
    u32 f14;
struct T_fn_8001F974_q { T_fn_8001F974_q_MEMBERS };
#define T_fn_80020070_arg1_MEMBERS \
    u8 p0[0x80]; \
    s32 f80; \
    u32 f84; \
    struct AbkLightServer **f88; \
    u32 f8C; \
    struct AbkLightServer **f90; \
    u32 f94; \
    struct AbkLightServer **f98; \
    u32 f9C; \
    struct AbkLightServer **fA0;
struct T_fn_80020070_arg1 { T_fn_80020070_arg1_MEMBERS };
#define T_fn_80020754_arg3_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 fC; \
    u8 fD;
struct T_fn_80020754_arg3 { T_fn_80020754_arg3_MEMBERS };
#define T_fn_80020AB4_first_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct T_fn_80020AB4_first { T_fn_80020AB4_first_MEMBERS };
#define T_fn_80020AB4_second_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C; \
    u8 p40[0x4]; \
    s32 *f44;
struct T_fn_80020AB4_second { T_fn_80020AB4_second_MEMBERS };
#define T_fn_80021654_state_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u32 f10; \
    u8 p14[0x2E]; \
    u16 f42; \
    u8 f44; \
    u8 f45; \
    u8 f46; \
    u8 p47[0x5]; \
    s8 f4C;
struct T_fn_80021654_state { T_fn_80021654_state_MEMBERS };
typedef struct T_fn_80020754_arg1 {
    u8 p0[0x8];
    s32 f8;
    s32 fC;
    s32 f10;
    u8 p14[0x4C];
    struct T_fn_80020754_p *f60;
    u8 p64[0x4];
    void *f68;
    u8 p6C[0xC];
    f32 f78;
    f32 f7C;
    u8 p80[0x4];
    f32 f84;
    f32 f88;
    f32 f8C;
    f32 f90;
} T_fn_80020754_arg1;
#define T_8001E134_24_MEMBERS \
    u32 f0; \
    u32 f4; \
    union { f32 f8; u32 f8_u; }; \
    union { f32 fC; u32 fC_u; }; \
    union { f32 f10; u32 f10_u; }; \
    union { f32 f14; u32 f14_u; }; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u8 p24[0x4]; \
    u32 f28; \
    u32 f2C; \
    u32 f30; \
    struct T_8001E134_25 **f34; \
    u32 f38; \
    u32 f3C; \
    u32 f40; \
    struct Obj803E5148_f14 **f44;
struct T_8001E134_24 { T_8001E134_24_MEMBERS };
#define T_8001E134_25_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8;
struct T_8001E134_25 { T_8001E134_25_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001F974_p_2 T_fn_8001F974_p_2;
extern const f32 lbl_803B78E8[4] = { 1.0f, 1.0f, 1.0f, 1.0f };

    M2C_UNK HyCamera_GetViewMatrixPtr(s32);

    M2C_UNK IzMtx_Copy(u32, u32);

M2C_UNK HyEnv_PushMatrix(void*);
M2C_UNK HyEnv_PopMatrix(void*);
s32 HyEnv_GetMatrix(void*);

M2C_UNK HyCamera_GetPosition(s32,f32*);

M2C_UNK IzMtx_CopyTranslate(s32,s32,s32);
M2C_UNK HyEnv_CommitAttr(void*);
M2C_UNK IzMtx_Identity(void*);

s32 GnkNew(s32);

extern T80021654_ctx *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

extern void *AbkData_vtbl[];

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))
#define ABDA_SWAP16(x) SWV_SWAP16(x, ((u16) (((x) >> 8) | ((x) << 8))))

struct DelObj4 {
    u8 pad[4];
#ifdef TARGET_PC
    void *swv_vt_DelObj4; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj4, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj4();
#endif
};

static inline void CallVTask03(GnkTaskV *p) { p->m803ABC68(); } 

typedef struct UnkStack80021FC4 {
    s32 flags;
    u8 pad4[4];
    Obj803E5170_joint *base;
    Obj803E5170_joint *cur;
    s32 max;
    s32 count;
} UnkStack80021FC4;

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

f32 IzFRand(f32);

static inline void SetSlot_800222C8(S80362C34 *obj, s32 slot, s32 val) {
    M2C_UNK HyEnv_CommitLight(void *);
    M2C_UNK HyLightSet_SetLight(s32, s32, s32);

    HyEnv_CommitLight(obj);
    HyLightSet_SetLight(obj->f180, slot, val);
}

static inline void SetAll_800222C8(S80362C34 *obj, s32 val) {
    M2C_UNK HyEnv_CommitLight(void *);
    M2C_UNK HyLightSet_SetAmbient(s32, s32);

    HyEnv_CommitLight(obj);
    HyLightSet_SetAmbient(obj->f180, val);
}

static inline void Apply_800222C8(AbkLightServer *self, s32 slot) {
    extern T80021654_ctx *gHyCurrentEnv;

    if (slot < 8) {
        s32 val = (s32)self->fC->f4[slot];
        SetSlot_800222C8((S80362C34 *)gHyCurrentEnv, slot, val);
    } else {
        SetAll_800222C8((S80362C34 *)gHyCurrentEnv, (s32)self->fC->f0);
    }
}

void AbkBase_ctor(void *arg0);

void * AbkBase_dtor(void *arg0, s32 arg1);

M2C_UNK AbkNew(s32 arg0);

void AbkDelete(void *);

s32 IzHeap_Alloc(s32, s32, s32);

void AbkObject_CreateBody(AbkObject *, s8, s8);

s32 AbkSetupABDA(s32 arg0);

s32 AbkGetABDASubChunk(s32 arg0, u32 arg1);

typedef struct T_fn_8001E134_arg0_e24 {
    u32 f0;
    u8 pad4[0x4];
} T_fn_8001E134_arg0_e24;

typedef struct T_fn_8001E134_arg0 {
    u32 f0;
    u8 p4[0x8];
    u16 fC;
    u8 pE[0x6];
    u32 f14;
    u8 p18[0xC];
    T_fn_8001E134_arg0_e24 f24[1];
} T_fn_8001E134_arg0;
M2C_UNK AbkGetABDASubChunkId(T_fn_8001E134_arg0 *arg0, u32 arg1) {
    s32 flags;
    u32 x;

    if (arg0 != 0 && arg0->f0 == SWV_FOURCC(0x41424441)) {
        flags = arg0->fC;
        if (!(!ABDA_SWAP16(flags) & 0x100)) {
            x = arg0->f14;
            if (arg1 < ABDA_SWAP32(x)) {
                x = (arg0->f24[arg1].f0);
                return ABDA_SWAP32(x);
            }
        }
    }
    return 0;
}

u32 AbkGetABDAChunkCount(AbkData *arg0) {
    u32 x;

    if (arg0 != 0 && arg0->f0 == SWV_FOURCC(0x41424441)) {
        x = arg0->f14;
        return ABDA_SWAP32(x);
    }
    return 0;
}

s32 AbkData_SwapChunk(AbkData *, s32, s32);

void *AbkData_ctor(AbkData *arg0, s32 arg1) {
 s32 n, i, value;
 AbkBase_ctor(arg0);
 arg0->f4 = AbkData_vtbl;
 arg0->f8 = AbkSetupABDA(arg1);
 if (AbkGetABDAChunkCount((AbkData *)arg0->f8)) n = AbkGetABDAChunkCount((AbkData *)arg0->f8); else n = 1;
 for (i = 0; i < n; ++i) {
 value = AbkGetABDASubChunk(arg0->f8, i);
 arg0->fC = (Obj803E5148_fC *)(value);
 arg0->f10 = 0;
arg0->f14 = 0;
arg0->f18 = 0;
arg0->f1C_s = 0;
arg0->f20 = 0;
arg0->f24 = 0;
arg0->f28 = 0;
arg0->f2C = 0;
arg0->f30 = 0;
arg0->f34 = 0;
 arg0->f38 = 1;
 arg0->f0 = 0;
 if (value) AbkData_SwapChunk(arg0, 0, 0);
 }
 return arg0;
}

void *AbkData_dtor(AbkData *arg0, s32 arg1) {
void AbkDelete(void *);
s32 AbkData_UnbindResourceById(AbkData *,u32,s32);
s32 AbkData_SwapChunk(AbkData *,s32,s32);
extern s32 gAbkWorkHeap;
u32 i;
if(arg0) {
arg0->f4=AbkData_vtbl;
AbkData_UnbindResourceById(arg0,0,1);
if(arg0->f1C_v) IzHeap_Free(gAbkWorkHeap,(s32)arg0->f1C_v,0);
if(arg0->f20) IzHeap_Free(gAbkWorkHeap,(s32)arg0->f20,0);
if(arg0->f24) IzHeap_Free(gAbkWorkHeap,(s32)arg0->f24,0);
if(arg0->f28) IzHeap_Free(gAbkWorkHeap,(s32)arg0->f28,0);
if(arg0->f2C) IzHeap_Free(gAbkWorkHeap,(s32)arg0->f2C,0);
for(i=0;i<AbkGetABDAChunkCount((AbkData *)arg0->f8);i++) {
s32 p=AbkGetABDASubChunk(arg0->f8,i);
arg0->fC= (Obj803E5148_fC *)(p);
if(p) AbkData_SwapChunk(arg0,0,1);
}
AbkBase_dtor(arg0,0);
if(arg1>0) AbkDelete(arg0);
}
return arg0;
}

void AbkData_BindResources(void *arg0, s32 *res, s32 index, s32 arg3) {
    typedef struct { u32 flags; u8 pad[0x18]; GnkTask **objs; s32 *types; s32 *extra; u8 pad2[4]; u8 *marks; u8 pad3[8]; s32 state; } ResSet;
    s32 GnkNew(s32);
    u32 IzFourCC(u32);
    GnkTask *HyModel_ctor(void *, s32 *);
    GnkTask *HyMotion_ctor(void *, s32 *);
    GnkTask *HyMorphMotion_ctor(void *, s32 *);
    GnkTask *HyTexture_ctor(void *, s32 *, s32);
    GnkTask *HySprite_ctor(void *, s32 *);
    GnkTask *HyCamera_ctor3(void *, s32 *);
    GnkTask *HyCameraMotion_ctor(void *, s32 *);
    GnkTask *HyLight_ctor2(void *, s32 *, s32);
    GnkTask *HyLightMotion_ctor(void *, s32 *);
    GnkTask *HyScreen_ctor2(void *, s32 *);
    GnkTask *HyScreenMotion_ctor(void *, s32 *);
    GnkTask *obj;
    ResSet *set = (ResSet *)arg0;

    if (res != NULL && !(set->flags & 0x40000000)) {
        switch (IzFourCC(*res)) {
        case SWV_FOURCC(0x484D444C):
        case SWV_FOURCC(0x48425350):
            obj = (GnkTask *)GnkNew(0x98);
            if (obj != NULL) {
                obj = HyModel_ctor(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x484D444C);
            break;
        case SWV_FOURCC(0x484D4F54):
            obj = (GnkTask *)GnkNew(0x48);
            if (obj != NULL) {
                obj = HyMotion_ctor(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x484D4F54);
            break;
        case SWV_FOURCC(0x484D5250):
            obj = (GnkTask *)GnkNew(0x150);
            if (obj != NULL) {
                obj = HyMorphMotion_ctor(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x484D5254);
            break;
        case SWV_FOURCC(0x48544558):
            obj = (GnkTask *)GnkNew(0x48);
            if (obj != NULL) {
                obj = HyTexture_ctor(obj, res, arg3);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x48544558);
            break;
        case SWV_FOURCC(0x48535052):
            obj = (GnkTask *)GnkNew(0x80);
            if (obj != NULL) {
                obj = HySprite_ctor(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x48535052);
            break;
        case SWV_FOURCC(0x4843414D):
            obj = (GnkTask *)GnkNew(0xF8);
            if (obj != NULL) {
                obj = HyCamera_ctor3(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x4843414D);
            break;
        case SWV_FOURCC(0x48434D54):
            obj = (GnkTask *)GnkNew(0x48);
            if (obj != NULL) {
                obj = HyCameraMotion_ctor(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x48434D54);
            break;
        case SWV_FOURCC(0x484C4954):
            obj = (GnkTask *)GnkNew(0x98);
            if (obj != NULL) {
                obj = HyLight_ctor2(obj, res, 2);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x484C4954);
            break;
        case SWV_FOURCC(0x484C4D54):
            obj = (GnkTask *)GnkNew(0x48);
            if (obj != NULL) {
                obj = HyLightMotion_ctor(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x484C4D54);
            break;
        case SWV_FOURCC(0x48534352):
            obj = (GnkTask *)GnkNew(0x88);
            if (obj != NULL) {
                obj = HyScreen_ctor2(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x48534352);
            break;
        case SWV_FOURCC(0x4853434D):
            obj = (GnkTask *)GnkNew(0x48);
            if (obj != NULL) {
                obj = HyScreenMotion_ctor(obj, res);
            }
            set->objs[index] = obj;
            set->types[index] = SWV_FOURCC(0x4853434D);
            break;
        default:
            set->objs[index] = 0;
            set->types[index] = 0;
            set->extra[index] = 0;
            break;
        }
        set->marks[index] = 0;
        if (set->objs[index]->f4 & 0x40000000) {
            set->flags |= 0x40000000;
            set->state = 4;
        }
    }
}

void AbkData_UnbindResources(AbkData *arg0, s32 arg1) {
    GnkTaskV *obj;

    if (!(arg0->f0 & 0x40000000)) {
        obj = (GnkTaskV *)(arg0->f1C_v[arg1]);
        if (obj != NULL && !(arg0->f2C[arg1] & 1)) {
            switch (arg0->f20[arg1]) {
            case SWV_FOURCC(0x484D444C):
            case SWV_FOURCC(0x48425350):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x484D4F54):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x484D5254):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x48544558):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x48535052):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x4843414D):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x48434D54):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x484C4954):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x484C4D54):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x48534352):
                CallVTask03(obj);
                break;
            case SWV_FOURCC(0x4853434D):
                CallVTask03(obj);
                break;
            }
        }
    }
    arg0->f1C_v[arg1] = NULL;
    arg0->f20[arg1] = 0;
}

s32 AbkData_SelectChunk(AbkData *arg0, u32 arg1) {
    s32 AbkGetABDASubChunk(s32, u32);
    u32 AbkGetABDAChunkCount(AbkData *);

    if (arg1 < AbkGetABDAChunkCount((AbkData *)arg0->f8)) {
        arg0->f10 = 0;
        arg0->f14 = 0;
        arg0->f18 = 0;
        arg0->fC = (Obj803E5148_fC *)(AbkGetABDASubChunk(arg0->f8, arg1));
        return 1;
    }
    return 0;
}



s32 AbkData_SwapChunk(AbkData *arg0,s32 arg1,s32 arg2) {
M2C_UNK AbkData_SwapScene(AbkData *,u32,s32);
u32 a,b,c;
f32 d,e,f,g;
u32 h,i;
f32 j;
u32 k,l,m,n;
s32 offset; u32 index; Obj803E5148_fC *p; u32 swapped; Obj803E5148_fC *q; u32 swapped0;
if((u32)arg1<AbkGetABDAChunkCount((AbkData *)arg0->f8)) {
p=arg0->fC; a=p->f0; p->f0=__lwbrx(&a,0);
p=arg0->fC; b=p->f4; p->f4=__lwbrx(&b,0);
p=arg0->fC; c=p->f8; p->f8=__lwbrx(&c,0);
q=arg0->fC; d=q->fC; swapped0=__lwbrx(&d,0); q->fC_u=swapped0;
q=arg0->fC; e=q->f10; swapped=__lwbrx(&e,0); q->f10_u=swapped;
q=arg0->fC; f=q->f14; swapped=__lwbrx(&f,0); q->f14_u=swapped;
q=arg0->fC; g=q->f18; q->f18_u=__lwbrx(&g,0);
if(!arg2) {
p=arg0->fC; h=p->f1C; p->f1C=__lwbrx(&h,0);
p=arg0->fC; i=p->f24; p->f24=__lwbrx(&i,0);
}
if(arg0->fC->f20) {
for(index=0,offset=0;index<arg0->fC->f1C;offset+=4,index++) {
p=arg0->fC->f20[index]; j=p->f0_f; p->f0=__lwbrx(&j,0);
p=arg0->fC->f20[index]; k=p->f4; p->f4=__lwbrx(&k,0);
p=arg0->fC->f20[index]; l=p->f8; p->f8=__lwbrx(&l,0);
}
}
for(index=0;index<arg0->fC->f24;index++) AbkData_SwapScene(arg0,index,arg2);
if(arg2) {
p=arg0->fC; m=p->f1C; p->f1C=__lwbrx(&m,0);
p=arg0->fC; n=p->f24; p->f24=__lwbrx(&n,0);
}
return 1;
}
return 0;
}

#ifdef TARGET_PC
s32 AbkData_HasChunk(AbkData *arg0, u32 arg1) {
    s32 AbkGetABDASubChunk(s32, u32);
    return AbkGetABDASubChunk((s32)arg0->f8, arg1) != 0; /* PC: PPC passed r4 through */
#else
s32 AbkData_HasChunk(AbkData *arg0) {
    s32 AbkGetABDASubChunk(s32, u32);
    return ((s32 (*)(s32))AbkGetABDASubChunk)(arg0->f8) != 0;
#endif
}

u32 AbkData_GetChunkCount(AbkData *arg0) {
    u32 AbkGetABDAChunkCount(AbkData *);
    AbkData *temp;

    temp = (AbkData *)arg0->f8;
    if (temp != 0) {
        return AbkGetABDAChunkCount(temp);
    }
    return 0;
}

s32 AbkData_SelectScene(AbkData *arg0, u32 arg1) {
    Obj803E5148_fC *temp_r6;

    temp_r6 = arg0->fC;
    if (arg1 < temp_r6->f24) {
        arg0->f14 = 0;
        arg0->f18 = 0;
        arg0->f10 = (Obj803E5148_f10 *)temp_r6->f28[arg1];
        return 1;
    }
    return 0;
}


s32 AbkData_SwapScene(AbkData *arg0, u32 arg1, s32 arg2) {
    s32 AbkData_SwapObject(AbkData *, u32, u32, s32);
    u32 i;
    T_8001E134_24 *rec;

    if (arg1 < arg0->fC->f24) {
        {
            u32 t = arg0->fC->f28[arg1]->f0;
            arg0->fC->f28[arg1]->f0 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f4;
            arg0->fC->f28[arg1]->f4 = SwapU32p_8004747C(&t);
        }
        {
            f32 t = arg0->fC->f28[arg1]->f8;
            arg0->fC->f28[arg1]->f8_u = SwapU32p_8004747C(&t);
        }
        {
            f32 t = arg0->fC->f28[arg1]->fC;
            arg0->fC->f28[arg1]->fC_u = SwapU32p_8004747C(&t);
        }
        {
            f32 t = arg0->fC->f28[arg1]->f10;
            arg0->fC->f28[arg1]->f10_u = SwapU32p_8004747C(&t);
        }
        {
            f32 t = arg0->fC->f28[arg1]->f14;
            arg0->fC->f28[arg1]->f14_u =
 SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f18;
            arg0->fC->f28[arg1]->f18 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f1C;
            arg0->fC->f28[arg1]->f1C = SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f20;
            arg0->fC->f28[arg1]->f20 = SwapU32p_8004747C(&t);
        }
        {
            u32 *p = ((u32 **)arg0->fC->f28)[arg1];
            u32 t = p[9];
            p[9] = SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f28;
            arg0->fC->f28[arg1]->f28 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f2C;
            arg0->fC->f28[arg1]->f2C = SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f38;
            arg0->fC->f28[arg1]->f38 = SwapU32p_8004747C(&t);
        }
        {
            u32 t = arg0->fC->f28[arg1]->f3C;
            arg0->fC->f28[arg1]->f3C = SwapU32p_8004747C(&t);
        }
        if (arg2 == 0) {
            {
                u32 t = arg0->fC->f28[arg1]->f40;
                arg0->fC->f28[arg1]->f40 = SwapU32p_8004747C(&t);
            }
            {
                u32 t = arg0->fC->f28[arg1]->f30;
                arg0->fC->f28[arg1]->f30 = SwapU32p_8004747C(&t);
            }
        }
        if (((u32)arg0->fC->f28[arg1]->f34) != 0) {
            for (i = 0; i < (rec = arg0->fC->f28[arg1])->f30; i++) {
                {
                    T_8001E134_25 *p = rec->f34[i];
                    u32 t = p->f0;
                    p->f0 = SwapU32p_8004747C(&t);

                }
                {
                    u32 t = arg0->fC->f28[arg1]->f34[i]->f4;
                    arg0->fC->f28[arg1]->f34[i]->f4 = SwapU32p_8004747C(&t);
                }
                {
                    u32 t = arg0->fC->f28[arg1]->f34[i]->f8;
                    arg0->fC->f28[arg1]->f34[i]->f8 = SwapU32p_8004747C(&t);
                }
            }
        }
        for (i = 0; i < arg0->fC->f28[arg1]->f40; i++) {
            AbkData_SwapObject(arg0, arg1, i, arg2);
        }
        if (arg2 != 0) {
            {
                u32 t = arg0->fC->f28[arg1]->f40;
                arg0->fC->f28[arg1]->f40 = SwapU32p_8004747C(&t);
            }
            {
                u32 t = arg0->fC->f28[arg1]->f30;
                arg0->fC->f28[arg1]->f30 = SwapU32p_8004747C(&t);
            }
        }
        return 1;
    }
    return 0;
}

s32 AbkData_SelectObject(AbkData *arg0, u32 arg1) {
    Obj803E5148_f10 *temp_r5;

    temp_r5 = arg0->f10;
    if (arg1 < temp_r5->f40) {
        arg0->f18 = 0;
        arg0->f14_p = temp_r5->f44[arg1];
        return 1;
    }
    return 0;
}

s32 AbkData_SwapMomlist(AbkData *, s32, s32, u32, s32);
/* Byte-swap helpers: swapping through an address-taken local. The entry is re-read for every field. One
 * field indexes with explicit shifts (its own CSE temps): that moves mwcc's hidden >100-instruction block
 * split to where the original has it (see memory mwcc-regalloc: HIDDEN BLOCK SPLITS). */
#define ENTRY_8001F148 (arg0->fC->f28[arg1]->f44[arg2])
static inline void SwapU32_8001F148(u32 *p) { u32 v = *p; v = __lwbrx(&v, 0); *p = v; }
static inline void SwapF32_8001F148(f32 *p) { u32 r; f32 v = *p; r = __lwbrx(&v, 0); *(u32 *)&v = r; *(u32 *)p = *(u32 *)&v; }

s32 AbkData_SwapObject(AbkData *arg0, u32 arg1, u32 arg2, s32 arg3) {
    u32 index;
    T_8001E134_24 *item;
    item = arg0->fC->f28[arg1];
    if (arg2 < item->f40) {
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f0);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f4);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f8);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->fC);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f10);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f14);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f18);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f1C);
        SwapF32_8001F148((f32 *)&arg0->fC->f28[(u32)arg1]->f44[(u32)arg2]->f20); /* (u32): a no-op conversion of the u32 indexes; the plain ENTRY_8001F148 form changes the code */
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f24);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f28);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f2C);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f30);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f34);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f38);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f3C);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f40);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f44);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f48);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f4C);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f50);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f54);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f58);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f5C);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f60);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f64);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f68);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f6C);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f70);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f74);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f78);
        SwapF32_8001F148((f32 *)&ENTRY_8001F148->f7C);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->f80);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->fA4);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->fA8);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->fAC);
        SwapU32_8001F148((u32 *)&ENTRY_8001F148->fB0);
        if (arg3 == 0) {
            SwapU32_8001F148((u32 *)&ENTRY_8001F148->fB4);
        }
        for (index = 0; index < ENTRY_8001F148->fB4; index++) {
            AbkData_SwapMomlist(arg0, (long)arg1, (long)arg2, index, arg3);
        }
        if (arg3 != 0) {
            SwapU32_8001F148((u32 *)&ENTRY_8001F148->fB4);
        }
        return 1;
    }
    return 0;
}

s32 AbkData_FindMomlist(AbkData *arg0, s32 arg1) {
    Obj803E5148_f14 *obj;
    Obj803E5148_f14_fB8 **tbl;
    void *ret = NULL;
    u32 i;

    if (arg1 == -1) {
        arg1 = (*arg0->f14_p->fB8)->f4;
    }
    obj = arg0->f14_p;
    for (i = 0; i < obj->fB4; i++) {
        tbl = obj->fB8;
        if (arg1 == ((s32)tbl[i]->f4)) {
            ret = tbl[i];
            break;
        }
    }
    return (s32) ret;
}

s32 AbkData_GetMomlistActionCount(AbkData *arg0, u32 arg1) {
    Obj803E5148_f14 *obj;
    Obj803E5148_f14_fB8 **tbl;
    s32 ret = 0;
    u32 i;

    if (arg1 == 0xFFFFFFFF) {
        arg1 = (*arg0->f14_p->fB8)->f4;
    }
    obj = arg0->f14_p;
    for (i = 0; i < obj->fB4; i++) {
        tbl = obj->fB8;
        if (arg1 == tbl[i]->f4) {
            ret = tbl[i]->f14;
            break;
        }
    }
    return ret;
}

s32 AbkData_SelectAction(AbkData *arg0, u32 arg1, u32 arg2) {
    Obj803E5148_f14 *obj;
    Obj803E5148_f14_fB8 **tbl;
    u32 i;
    Obj803E5148_f14_fB8 *entry;

    if (arg1 == 0xFFFFFFFF) {
        obj = arg0->f14_p;
        arg1 = (*obj->fB8)->f4;
    }
    obj = arg0->f14_p;
    for (i = 0; i < obj->fB4; i++) {
        tbl = obj->fB8;
        if (arg1 == tbl[i]->f4) {
            entry = tbl[i];
            if (arg2 < ((u32)entry->f14)) {
                arg0->f18_p = entry->f18[arg2];
                return 1;
            }
            break;
        }
    }
    return 0;
}

s32 AbkData_SwapMomlist(AbkData *arg0,s32 arg1,s32 arg2,u32 arg3,s32 arg4) {
 u32 a,b,c,d,e,f,g,h,i; f32 j,k; u32 l,m;
 u32 n; Obj803E5148_fC *obj; T_8001E134_24 *it; Obj803E5148_f14 *rec; T_fn_8001F974_q *q; T_fn_8001F974_p_2 *p;
 obj=arg0->fC;
 it=obj->f28[arg1];
 rec=it->f44[arg2];
 if(arg3<rec->fB4) {
 p=(T_fn_8001F974_p_2 *)rec->fB8[arg3];
 a=p->f0; p->f0=__lwbrx(&a,0);
 b=p->f4; p->f4=__lwbrx(&b,0);
 c=p->f8; p->f8=__lwbrx(&c,0);
 d=p->fC; p->fC=__lwbrx(&d,0);
 e=p->f10; p->f10=__lwbrx(&e,0);
 if(!arg4) { f=p->f14; p->f14=__lwbrx(&f,0); }
 if(!p->f14) return 1;
 for(n=0;n<p->f14;n++) {
 q=p->f18[n]; g=q->f0; q->f0=__lwbrx(&g,0);
 q=p->f18[n]; h=q->f4; q->f4=__lwbrx(&h,0);
 q=p->f18[n]; i=q->f8; q->f8=__lwbrx(&i,0);
 q=p->f18[n]; j=q->fC; q->fC_u=__lwbrx(&j,0);
 q=p->f18[n]; k=q->f10; q->f10_u=__lwbrx(&k,0);
 q=p->f18[n]; T_fn_8001F974_q *vT_fn_8001F974_q = (T_fn_8001F974_q *)q; l=vT_fn_8001F974_q->f14; T_fn_8001F974_q *vT_fn_8001F974_q2 = (T_fn_8001F974_q *)q; vT_fn_8001F974_q2->f14=__lwbrx(&l,0);
 }
 if(arg4) { m=p->f14; p->f14=__lwbrx(&m,0); }
 return 1;
 } return 0;
}

s32 AbkLoadResource(AbkData *arg0, void *arg1, s32 arg2) {
void *AbkSetupABRS(void *);
s32 AbkGetABRSChunk(void *, u32);
s32 AbkGetABRSChunkId(void *, u32);
u32 AbkGetABRSChunkCount(void *);
s32 IzHeap_Alloc(s32,s32,s32);
void *IzMemSet(void *,s32,u32);
extern s32 gAbkWorkHeap;
u32 count;
void *data;
u32 size;
u32 i;
s32 item;
arg0->f0&=~0x40000000;
arg0->f38=1;
if(arg1==0) {
arg0->f0|=0x40000000;
arg0->f38=2;
} else {
data=AbkSetupABRS(arg1);
count=AbkGetABRSChunkCount(data);
if(arg0->f1C_s==0) {
size=count*4;
if((arg0->f1C_v=(void **)IzHeap_Alloc(gAbkWorkHeap,size,0))!=0) IzMemSet(arg0->f1C_v,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f20=(s32 *)IzHeap_Alloc(gAbkWorkHeap,size,0))!=0) IzMemSet(arg0->f20,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f24=(u32 *)IzHeap_Alloc(gAbkWorkHeap,size,0))!=0) IzMemSet(arg0->f24,0,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f28=(s32 *)IzHeap_Alloc(gAbkWorkHeap,size,0))!=0) IzMemSet(arg0->f28,0xFF,size);
else { arg0->f0|=0x40000000; arg0->f38=8; }
if((arg0->f2C=(u8 *)IzHeap_Alloc(gAbkWorkHeap,count,0))!=0) IzMemSet((void*)arg0->f2C,0,count);
else { arg0->f0|=0x40000000; arg0->f38=8; }
arg0->f30=count;
}
arg0->f34++;
if(!(arg0->f0&0x40000000)) {
for(i=0;i<count;i++) {
if(arg0->f1C_v[i]==0) {
item=AbkGetABRSChunk(data,i);
arg0->f28[i]=AbkGetABRSChunkId(data,i);
if(item!=0) {
arg0->f24[i]=arg0->f34;
{
((Obj803E5148V *)arg0)->m8001E408((s32 *)item,i,arg2);
}
}
}
}
}
return arg0->f34;
}
return 0;
}

s32 AbkData_UnbindResourceById(AbkData *arg0, u32 arg1, s32 arg2) {
    Obj803E5148V *self = (Obj803E5148V *)arg0;
    u32 i;
    u32 *entries;
    if (arg2 != 0) {
        for (i = 0; i < arg0->f30; i++)
            self->m8001E80C(i);
    } else {
        for (i = 0; i < arg0->f30; i++) {
            entries = arg0->f24;
            if (entries != NULL && arg1 == entries[i])
                self->m8001E80C(i);
        }
    }
    return 1;
}

void *AbkData_GetResource(AbkData *arg0, s32 arg1) {
    if (arg1 == 0xFFFFFFFF) {
        return NULL;
    }
    if (arg0->f0 & 0x40000000) {
        return NULL;
    }
    return arg0->f1C_v[arg1];
}

#ifdef TARGET_PC
u32 AbkData_GetChunkId(AbkData *arg0, u32 arg1) {
    M2C_UNK AbkGetABDASubChunkId(T_fn_8001E134_arg0 *, u32);
    return AbkGetABDASubChunkId((T_fn_8001E134_arg0 *)arg0->f8, arg1); /* PC: PPC passed r4 through, returned r3 */
#else
void AbkData_GetChunkId(AbkData *arg0) {
    M2C_UNK AbkGetABDASubChunkId(T_fn_8001E134_arg0 *, u32);
    ((M2C_UNK (*)(s32))AbkGetABDASubChunkId)(arg0->f8);
#endif
}

s32 AbkData_RebindResource(AbkData *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg2 != -1 && !(arg0->f0 & 0x40000000)) {
        for (i = 0; i < arg0->f30; i++) {
            if (arg2 == arg0->f28[i]) {
                ((Obj803E5148V *) arg0)->m8001E80C(i);
                ((Obj803E5148V *) arg0)->m8001E408((s32 *)arg1, i, arg3);
                result = 1;
                break;
            }
        }
    }
    return result;
}
s32 AbkData_SetResource(AbkData *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj803E5148V *self = (Obj803E5148V *)arg0;
    u32 i;
    s32 result;

    result = 0;
    if (arg1 != 0 && arg3 != -1 && !(arg0->f0 & 0x40000000)) {
        for (i = 0; i < arg0->f30; i++) {
            if (arg3 == arg0->f28[i]) {
                self->m8001E80C(i);
                arg0->f1C_v[i] = (void *)arg1;
                arg0->f20[i] = arg2;
                if (arg4 == 0) {
                    arg0->f2C[i] |= 1;
                }
                result = 1;
            }
        }
    }
    return result;
}

s32 AbkData_HasObjectResources(AbkData *arg0, T_fn_80020070_arg1 *arg1) {
u32 i,v;
switch(arg1->f80){
case 0:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f94);i++){v=arg1->f98[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f9C);i++){v=arg1->fA0[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 4:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 5:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 6:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 7:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
for(i=0;i<SwapU32_80048E44(arg1->f8C);i++){v=arg1->f90[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 8:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
case 9:
for(i=0;i<SwapU32_80048E44(arg1->f84);i++){v=arg1->f88[i]->f0;if(AbkData_GetResource(arg0,(s32)SwapU32_80048E44(v))==0)goto fail;}
break;
default:
goto fail;
}
return 1;
fail:
return 0;
}

s32 AbkData_IsResourceReady(AbkData *arg0) {
s32 HyTexture_IsReady(void *);
u32 i;
for(i=0;i<arg0->f30;i++) {
switch((u32)arg0->f20[i]) {
case SWV_FOURCC(0x484d444c):
case SWV_FOURCC(0x48425350):
{
T_fn_80020AB4_first *vT_fn_80020AB4_first = (T_fn_80020AB4_first *)arg0->f1C_v[i];
if(vT_fn_80020AB4_first->f90==0) return 0;
}
break;
case SWV_FOURCC(0x48544558):
if(HyTexture_IsReady(arg0->f1C_v[i])==0) return 0;
break;
}
}
return 1;
}

typedef struct T_fn_80020754_p {
    u8 p0[0x14];
    struct Obj803E5148_f14 *f14;
} T_fn_80020754_p;

void *AbkObject_ctor(AbkObject *arg0,T_fn_80020754_arg1 *arg1,Obj803E5160_fBC *arg2,T_fn_80020754_arg3 *arg3) {
void AbkBase_ctor(void*);
void AbkObject_CreateBody(AbkObject *,s8,s8);
void AbkObject_CreateActions(AbkObject *arg0, u16 unused1, u16 unused2);
M2C_UNK IzMtx_Identity(void*);
f32 IzFRand(f32); f64 floor(f64);
extern void *AbkObject_vtbl[];

Obj803E5148_f14 *data; T_fn_80020754_p *p; s32 a,b; f32 value;
AbkBase_ctor(arg0);
arg0->f4=AbkObject_vtbl;
arg0->f0=0;
arg0->fB8=(Obj803E5160_fB8 *)arg1;
arg0->fBC=arg2;
p=arg1->f60;
arg0->fC0=(AbkData *)p;
arg0->f94=p->f14;
arg0->fAC=0.0f;
arg0->fD8=-1;
arg0->fC8=0;
IzMtx_Identity(arg0->f8);
arg0->fCC=0;
arg0->fD0=0;
arg0->fD4=0;
arg0->fB4=arg3->f8;
arg0->fDA=4;
b=arg3->f4; a=arg3->f0;
arg0->f90=0;
arg0->f58=0;
arg0->f5C=0;
arg0->f60=0;
arg0->f64=arg0->f94->f80;
arg0->f68=&arg0->f94->f84;
arg0->f44=1.0f;
arg0->f38=1.0f;
arg0->f3C=1.0f;
arg0->f40=1.0f;
arg0->f6C=0; arg0->f70=0;
arg0->f74=0.0f; arg0->f78=0.0f;
arg0->f7C=1.0f; arg0->f80=1.0f;
arg0->f84=-1;
arg0->f54=0.0f;
arg0->f48=0.0f;
arg0->f4C=0.0f;
arg0->f50=0.0f;
arg0->f88=1.0f;
arg0->f8C=a; arg0->f8E=b;
data=arg0->fC0->f14_p;
if(data->fC<0.0f) arg0->fC4=-1.0f;
else if(data->f10<0.0f) arg0->fC4=data->fC;
else {
if(IzFRand(1.0f+(data->f10-data->fC))<0.0f)
value=-(f32)floor(-IzFRand(1.0f+(data->f10-data->fC)));
else value=(f32)floor(IzFRand(1.0f+(data->f10-data->fC)));
arg0->fC4=data->fC+value;
}
arg0->f98=0;
arg0->f9C=0;
arg0->fA0=0;
arg0->fA4=0;
arg0->fA8=0;
arg0->fB0=0.0f;
AbkObject_CreateBody(arg0,(s8)arg3->fC,(s8)arg3->fD);
((void (*)(void *, s32, s32))AbkObject_CreateActions)(arg0,arg3->f0,arg3->f4);
return arg0;
}

void *AbkObject_dtor(AbkObject *arg0,s32 arg1) {
void AbkObject_DeleteActions(AbkObject *);
void AbkObject_DeleteModel(AbkObject *);
void AbkObject_DeleteSprite(AbkObject *);
void AbkDelete(void *);
extern void *AbkObject_vtbl[];
extern s32 gAbkWorkHeap;
if(arg0) {
arg0->f4=AbkObject_vtbl;
AbkObject_DeleteActions(arg0);
if(arg0->fD0) {IzHeap_Free(gAbkWorkHeap,arg0->fD0,0);arg0->fD0=0;}
if(arg0->fCC) {IzHeap_Free(gAbkWorkHeap,arg0->fCC,0);arg0->fCC=0;}
if(((s32)arg0->fD4)) {IzHeap_Free(gAbkWorkHeap,((s32)arg0->fD4),0);arg0->fD4=0;}
switch(arg0->f94->f80) {
case 0:AbkObject_DeleteModel(arg0);break;
case 4:AbkObject_DeleteSprite(arg0);break;
}
AbkBase_dtor(arg0,0);
if(arg1>0)AbkDelete(arg0);
}return arg0;
}

void AbkObject_CreateBody(AbkObject *arg0, s8 arg1, s8 arg2) {
#ifdef TARGET_PC
    void *AbkObject_CreateModel(AbkObject *, s8, s8);
#else
    void AbkObject_CreateModel(AbkObject *, s8, s8);
#endif
#ifdef TARGET_PC
    void *AbkObject_CreateSprite(AbkObject *, s8);
#else
    void AbkObject_CreateSprite(AbkObject *, s8);
#endif
    void fn_80020FC8(AbkObject *, s8);

    switch (arg0->f94->f80) {
    case 0:
        AbkObject_CreateModel(arg0, arg1, arg2);
        break;
    case 4:
        AbkObject_CreateSprite(arg0, arg2);
        break;
    case 8:
        fn_80020FC8(arg0, arg2);
        break;
    case 7:
        arg0->f84 = -1;
        break;
    }
}

#ifdef TARGET_PC
void * AbkObject_CreateModel(AbkObject *arg0,s8 arg1,s8 arg2) {
#else
void AbkObject_CreateModel(AbkObject *arg0,s8 arg1,s8 arg2) {
#endif
void OSSleepTicks(u64);
void AbkObject_DeleteModel(AbkObject *);
void *HyObject_ctor4(void *,void *,void *);
s32 i;
T_fn_80020AB4_first *first=0;
T_fn_80020AB4_second *second=0;
u32 flag;
Obj803E5148_f14 *data;
Obj803E5160_f58 *obj;
AbkObject_DeleteModel(arg0);
data=arg0->f94;
flag=ABDA_SWAP32(data->f84);
if(flag) first=(T_fn_80020AB4_first *)AbkData_GetResource(arg0->fC0,ABDA_SWAP32(*data->f88[arg1]));
data=arg0->f94;
flag=ABDA_SWAP32(data->f9C);
if(flag) second=(T_fn_80020AB4_second *)AbkData_GetResource(arg0->fC0,ABDA_SWAP32(*data->fA0[arg2]));
if(first) {
while(!first->f90) OSSleepTicks((*(u32*)0x800000F8/4)/1000000);
}
if(second) {
i=0;
while(i<second->f3C){
while(second->f44[i]==0) OSSleepTicks((*(u32*)0x800000F8/4)/1000000);
i++;
}
}
if(!arg0->f58){
obj=(Obj803E5160_f58 *)GnkNew(0x150);
if(obj)obj=(Obj803E5160_f58 *)HyObject_ctor4(obj,first,second);
arg0->f58=obj;
}
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers read r3 = the new object or NULL */
#endif
}

void AbkObject_DeleteModel(AbkObject *arg0) {
    GnkTaskV *child = ((GnkTaskV *)arg0->f58);

    if (child != NULL) {
        child->m803ABC68();
        arg0->f58 = (Obj803E5160_f58 *)NULL;
    }
}

void AbkObject_DrawModel(AbkObject *arg0) {
    u8 HyEnv_GetVolumeFlags(void *, u16);
    void HyObject_Draw(void *);
    void HyObject_DrawFx(void *);
    void HyObject_DrawVolumeModel(void *);
    void HyObject_DrawFxDir(void *);
    extern T80021654_ctx *gHyCurrentEnv;
    s32 state;
    u32 mode;
    Obj803E5160_f58 *p = arg0->f58;
    if (p != NULL) {
        p->fC8 = arg0->f5C;
        if (arg0->f94->f6C == 0) {
            HyObject_Draw(arg0->f58);
        } else {
            mode = HyEnv_GetVolumeFlags(gHyCurrentEnv, gHyCurrentEnv->f120->f42);
            state = arg0->f94->f6C;
            if (state == 1 && (u32)(mode - 1) <= 1) HyObject_DrawFx(arg0->f58);
            else if (state == 2 && mode == 2) HyObject_DrawVolumeModel(arg0->f58);
            else if (state == 3 && (u32)(mode - 1) <= 1) HyObject_DrawFxDir(arg0->f58);
        }
    }
}
/* AbkObject_CreateSprite at its address position (was defined last); the second cplusplus off survives the prototype's reset */
#pragma push
#ifdef TARGET_PC
void * AbkObject_CreateSprite(AbkObject *arg0,s8 arg1) {
#else
void AbkObject_CreateSprite(AbkObject *arg0,s8 arg1) {
#endif
void OSSleepTicks(u64);
void AbkObject_DeleteSprite(AbkObject *);
AbkSprite *AbkSprite_ctor(void *,s32,s32,s32);
s32 i;
void *first=0;
T_fn_80020AB4_second *second=0;
u32 value=0;
u32 flag;
Obj803E5148_f14 *data;
AbkSprite *obj;
AbkObject_DeleteSprite(arg0);
data=arg0->f94;
flag=ABDA_SWAP32(data->f84);
if(flag) {
first=AbkData_GetResource(arg0->fC0,ABDA_SWAP32(*data->f88[0]));
data=arg0->f94;
value=ABDA_SWAP32(data->f88[0][1]);
}
flag=ABDA_SWAP32(data->f8C);
if(flag)
second=(T_fn_80020AB4_second *)AbkData_GetResource(arg0->fC0,ABDA_SWAP32(*data->f90[arg1]));
if(second) {
i=0;
while(i<second->f3C) {
while(second->f44[i]==0)
OSSleepTicks((*(u32 *)0x800000f8/4)/1000000);
i++;
}}
if(first && second) {
obj=(AbkSprite *)AbkNew(0x34);
if(obj) obj=AbkSprite_ctor(obj,(s32)first,(s32)second,value);
arg0->f60=obj;
}
#ifdef TARGET_PC
    return (void *)obj; /* PC: callers read r3 = the new object or NULL */
#endif
}
#pragma pop
void AbkObject_DeleteSprite(AbkObject *arg0) {
    DelObj4 *child = ((DelObj4 *)arg0->f60);

    if (child != NULL) {
        SWV_VDELETE(child);
    }
    arg0->f60 = 0;
}

void AbkObject_DrawSprite(AbkObject *arg0) {
    void AbkSprite_SetColor(void *, const void *);
    M2C_UNK AbkSprite_Draw(void *);
    void *p;

    p = arg0->f60;
    if (p != NULL) {
        if (arg0->fB8->f80 != 0 || (arg0->f90 & 2)) {
            AbkSprite_SetColor(p, &arg0->f38);
        }
        AbkSprite_Draw(arg0->f60);
    }
}

void fn_80020FC8(AbkObject *arg0,s8 arg1) {
    void OSSleepTicks(u64);
    s32 i;
    u32 raw;
    Obj803E5148_f14 *data;
    T_fn_80020AB4_second *obj;
    data=arg0->f94;
    raw=data->f84;
    if((s32)ABDA_SWAP32(raw)!=0) {
        raw=*(data->f88[arg1]);
        obj=(T_fn_80020AB4_second *)AbkData_GetResource(arg0->fC0,ABDA_SWAP32(raw));
        arg0->f6C=obj;
        if(obj) {
            i=0;

            while(i<obj->f3C) {
                while((obj=(T_fn_80020AB4_second *)arg0->f6C,
                       obj->f44[i])==0) {
                    OSSleepTicks((*(u32*)0x800000F8/4)/1000000);
                }
                i++;
            }
        }
    } else arg0->f6C=0;
    arg0->f70=0;
    arg0->f74=0.0f;
    arg0->f78=0.0f;
    arg0->f7C=1.0f;
    arg0->f80=1.0f;
    arg0->f44=1.0f;
    arg0->f38=1.0f;
    arg0->f3C=1.0f;
    arg0->f40=1.0f;
}

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void AbkObject_CreateActions(AbkObject *arg0, u16 unused1, u16 unused2) {
 void AbkObject_DeleteActions(AbkObject *);
 s32 AbkActionFactory_Find(void *,u32);
 u32 i;
 Obj803E5160_fC8 *prev;
 Obj803E5160_fC8 *obj;
 void *(*create)(void *,s32,void *);
 i=0;
 prev=0;
 for(; i<(u32)AbkData_GetMomlistActionCount(arg0->fC0, (unsigned long)arg0->fD8); i++) {
 AbkData_SelectAction(arg0->fC0, (unsigned long)arg0->fD8, i);
 create=(void *(*)(void*,s32,void*))AbkActionFactory_Find(arg0->fB8->f68,arg0->fC0->f18_p->f4);
 obj=(Obj803E5160_fC8 *)(create(arg0->fB8,((s32)arg0->fBC),&arg0->f38));
 if(!obj) { AbkObject_DeleteActions(arg0); arg0->f0|=0x40000000; return; }
 if(i==0) { arg0->fC8=obj; prev=obj; }
 else { prev->f1C=obj; prev=obj; }
 }
}
#pragma pop

void AbkObject_DeleteActions(AbkObject *arg0) {
    DelObj4 *node;
    DelObj4 *next;

    node = ((DelObj4 *)arg0->fC8);
    while (node != NULL) {
        Obj803E5160_fC8 *vObj803E5160_fC8 = (Obj803E5160_fC8 *)node;
        next = ((DelObj4 *)vObj803E5160_fC8->f1C);
        SWV_VDELETE(node);
        node = next;
    }
    arg0->fC8 = 0;
}

s32 fn_80021234(AbkObject *arg0) {
    s32 IzHeap_Alloc(s32, M2C_UNK, M2C_UNK);
    M2C_UNK IzMtx_Identity(void*);
    extern s32 gAbkWorkHeap;
    s32 temp_r3;

    if ((s32) arg0->fCC == 0) {
        temp_r3 = IzHeap_Alloc(gAbkWorkHeap, 0x30, 0);
        arg0->fCC = temp_r3;
        if (temp_r3 != 0) {
            IzMtx_Identity((void *)temp_r3);
        }
    }
    return arg0->fCC;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void AbkObject_Calc(AbkObject *arg0, void *arg1) {
    extern T80021654_ctx *gHyCurrentEnv;

    extern const f32 lbl_803B78E8[4];
    s32 HyCamera_GetViewMatrixPtr(s32);
    s32 HyScreen_IsSphereVisible(s32, s32, f32 *, f32);
    M2C_UNK IzMtx_GetTrans(f32 *, void *);
    M2C_UNK HyCamera_GetPosition(s32, f32 *);
    f32 IzVecDistanceSq(f32 *, f32 *);
    s32 IzHeap_Alloc(s32, s32, s32);
    M2C_UNK IzMtx_Copy(u32, u32);
    M2C_UNK IzMtx_ClearRot(void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_CopyTranslate(s32, s32, s32);
    void fn_8036B2A0(s32, f32, f32);
    void AbkAction_RunCalc(void *, s32, f32);
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    f32 sp8[4];
    S8002128C_mgr *mgr;
    s32 world;
    T_fn_80020754_arg1 *e;
    Obj803E5160_fC8 *n;
    s32 i;
    f32 dist;
    f32 lim;
    f32 scale;

    if (arg0->f0 & 0x08000000) return;
    if (arg0->f0 & 0x40000000) return;
    if (!(arg0->fDA & 4)) {
        arg0->fDA &= ~1;
        if (arg0->f94->f0 & 0xC) {
            mgr = (S8002128C_mgr *)gHyCurrentEnv;
            IzMtx_GetTrans(sp28, arg0->f8);
            world = mgr->f28;
            if (HyScreen_IsSphereVisible(world, HyCamera_GetViewMatrixPtr(mgr->f24), sp28, arg0->f94->f4C) == 0) {
                arg0->fDA |= 1;
            }
        }
        if ((arg0->f94->f0 & 4) && (arg0->fDA & 1)) return;
        arg0->fDA &= 0xFFFD;
        if (arg0->f94->f0 & 0x30) {
            HyCamera_GetPosition(gHyCurrentEnv->f24, sp8);
            IzMtx_GetTrans(sp18, arg0->f8);
            dist = IzVecDistanceSq(sp8, sp18);
            lim = arg0->f94->f54;
            if (lim > 0.0f && dist > lim) arg0->fDA |= 2;
            lim = arg0->f94->f50;
            if (lim > 0.0f && dist < lim) arg0->fDA |= 2;
        }
        if ((arg0->f94->f0 & 0x10) && (arg0->fDA & 2)) return;
    }
    if (!(arg0->f90 & 4)) IzMtx_Copy((unsigned long)arg0->f8, (unsigned long)arg1);
    else if (arg0->fD4) IzMtx_Copy((unsigned long)arg0->f8, (unsigned long)(arg0->fD4));
    else IzMtx_Identity(arg0->f8);
    if (arg0->f94->f8 == 0) IzMtx_ClearRot(arg0->f8);
    e = (T_fn_80020754_arg1 *)AbkData_FindMomlist(arg0->fC0, (long)(arg0->fD8));
    if (e && e->f8) {
        n = (Obj803E5160_fC8 *)fn_80021234(arg0);
        if (n) {
            IzMtx_GetTrans(sp38, arg0->f8);
            IzMtx_Copy((unsigned long)arg0->f8, (unsigned long)n);
            IzMtx_CopyTranslate((s32)arg0->f8, (s32)arg0->f8, (s32)sp38);
        }
    }
    e = (T_fn_80020754_arg1 *)arg0->fB8;
    arg0->f38 = e->f84;
    arg0->f3C = e->f88;
    arg0->f40 = e->f8C;
    arg0->f44 = e->f90;
    if ((u32)(arg0->f94->f80 - 7) <= 1) {
        arg0->f74 = 0.0f;
        arg0->f78 = 0.0f;
        arg0->f7C = 1.0f;
        arg0->f80 = 1.0f;
    } else if (((s32)arg0->f58)) {
        fn_8036B2A0(((s32)arg0->f58), 0.0f, 0.0f);
    }
    arg0->f48 = lbl_803B78E8[0];
    arg0->f4C = lbl_803B78E8[1];
    arg0->f50 = lbl_803B78E8[2];
    arg0->f54 = lbl_803B78E8[3];
    arg0->f5C = 0;
    arg0->f90 &= 0xFFFD;
    arg0->f90 &= ~1;
    for (i = 0, n = arg0->fC8; n; n = n->f1C, i++) {
        AbkData_SelectAction(arg0->fC0, (unsigned long)(arg0->fD8), (unsigned long)i);
        if (arg0->fC0->f18_p->f0 & 4) scale = arg0->fB8->f78;
        else if (arg0->f90 & 0x10) scale = arg0->fB8->f7C * arg0->f88;
        else scale = arg0->fB8->f7C;
        AbkAction_RunCalc(n, (s32)arg0->f8, scale);
    }
    if ((arg0->f90 & 4) && !arg0->fD4) {
        arg0->fD4 = (void *)IzHeap_Alloc(gAbkWorkHeap, 0x30, 0);
        if (arg0->fD4) IzMtx_Copy((unsigned long)(arg0->fD4), (unsigned long)arg1);
    }
    if (arg0->f94->f80 == 8) (arg0->fBC)->f48++;
}

#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */



/* T_fn_80021654_f4C_e0: one {target, distance} pair of the target list */
typedef struct T_fn_80021654_f4C_e0 {
    void* f0;
    f32 f4;
} T_fn_80021654_f4C_e0;

typedef struct T_fn_80021654_f4C {
    T_fn_80021654_f4C_e0 f0[1];
} T_fn_80021654_f4C;

void AbkObject_Draw(AbkObject *arg0, void *arg1) {
extern T80021654_ctx *gHyCurrentEnv;
M2C_UNK HyEnv_PushMatrix(void*);M2C_UNK HyEnv_PopMatrix(void*);s32 HyEnv_GetMatrix(void*);
#ifdef TARGET_PC
M2C_UNK HyEnv_CommitAttr(void*);M2C_UNK IzMtx_Copy(u32, u32);M2C_UNK IzMtx_Concat(s32,s32,s32);
#else
M2C_UNK HyEnv_CommitAttr(void*);M2C_UNK IzMtx_Copy();M2C_UNK IzMtx_Concat(s32,s32,void*);
#endif
M2C_UNK fn_80398158(s32,s32);M2C_UNK fn_80398168(s32,s32);
M2C_UNK HyAttr_SetFlags(s32,s32,s32);M2C_UNK HyCamera_GetPosition(s32,f32*);M2C_UNK IzMtx_GetTrans(f32*,void*);
f32 IzVecDistanceSq(f32*,f32*);void AbkAction_RunDraw(void*,s32,f32);
f32 origin[4],pos[4];T80021654_ctx *ctx;u32 oldFlags; s32 matrix;u32 flags;T_fn_80021654_state *state;u32 bits;f32 scale;
bits=arg0->f0;
if(bits&0x08000000)return;if(bits&0x40000000)return;
ctx=gHyCurrentEnv;bits=arg0->f94->f0;
if((bits&0x200)&&!arg0->fA8)return;
if((bits&8)&&(arg0->fDA&1))return;
if((bits&0x20)&&(arg0->fDA&2))return;
HyEnv_PushMatrix(ctx);matrix=HyEnv_GetMatrix(ctx);
if(!arg0->fB8->f94)((M2C_UNK (*)(u32, u32))IzMtx_Copy)(matrix,(u32)arg0->f8);
else IzMtx_Concat(matrix,matrix,PC_CAST(s32)arg0->f8);
flags=0x400000;oldFlags=(ctx->f120)->f10;
if(arg0->fB8->f80||(arg0->f90&2)){
flags|=0x10000001;
if(arg0->f38_u&0x80000000)arg0->f38=0.0f;
else if(arg0->f38>1.0f)arg0->f38=1.0f;
if(arg0->f3C_u&0x80000000)arg0->f3C=0.0f;
else if(arg0->f3C>1.0f)arg0->f3C=1.0f;
if(arg0->f40_u&0x80000000)arg0->f40=0.0f;
else if(arg0->f40>1.0f)arg0->f40=1.0f;
if(arg0->f44_u&0x80000000)arg0->f44=0.0f;
else if(arg0->f44>1.0f)arg0->f44=1.0f;
HyEnv_CommitAttr(ctx);state=ctx->f120;
state->f0=arg0->f38;
state->f4=arg0->f3C;
state->f8=arg0->f40;
state->fC=arg0->f44;
if(arg0->f44<1.0f)flags|=8;
}
{Obj803E5148_f14 *data;T_fn_80021654_state *state;state=ctx->f120;data=arg0->f94;
flags|=data->fA4;
if(state->f10&0x40)flags|=0x40;
if(arg0->f90&1)flags|=0x800000;
if(data->f0&0x100){
if(data->f80!=4){
s32 mode=data->f58;flags|=4;
if(state->f4C!=mode){HyEnv_CommitAttr(ctx);(ctx->f120)->f4C=mode;}
}else if(arg0->f60){
fn_80398158(arg0->f60->f8+0x3c,2);
fn_80398168(arg0->f60->f8+0x3c,arg0->f94->f58);
}}
}
if(flags!=oldFlags){HyEnv_CommitAttr(ctx);HyAttr_SetFlags(((s32)ctx->f120),0,flags);}
{
T_fn_80021654_state *state;Obj803E5148_f14 *data;u32 enabled,previous,current;
state=ctx->f120;
data=arg0->f94;
current=state->f46;
current = -current;
current |= state->f46;
current >>= 31;
previous=state->f44;
previous=(-previous | previous) >> 31;
enabled=data->f0&0x80;
if(current!=enabled){
HyEnv_CommitAttr(ctx);state=ctx->f120;
state->f45=previous!=0;
state->f44=previous!=0;
state->f46=enabled!=0;
}}
{S80022C50 *node;s32 index;
for(node=(S80022C50 *)arg0->fC8,index=0;node;node=node->f1C,index++){
AbkData_SelectAction(arg0->fC0, (unsigned long)arg0->fD8, (unsigned long)index);
if(node->f14&0x40){
if(arg0->fC0->f18_p->f0&4)scale=arg0->fB8->f78;
else if(arg0->f90&0x10)scale=arg0->fB8->f7C*arg0->f88;
else scale=arg0->fB8->f7C;
AbkAction_RunDraw(node,matrix,scale);
}}
}
{Obj803E5148_f14 *data = arg0->f94;
if(!(data->f0&2)){
s32 kind=data->f80;
if(kind!=8){if(kind==0)AbkObject_DrawModel(arg0);else if(kind==4)AbkObject_DrawSprite(arg0);}
else if(((s32)arg0->fBC->f4C)){
Obj803E5160_fBC *list;Obj803E5160_fBC *targetList;f32 distance;
HyCamera_GetPosition(ctx->f24,origin);
((M2C_UNK (*)(u32, u32))IzMtx_Copy)((u32)arg0->f8,matrix);IzMtx_GetTrans(pos,arg0->f8);
list=arg0->fBC;
(list->f4C->f0[list->f48].f0)=arg0;
targetList=arg0->fBC;
distance=IzVecDistanceSq(origin,pos);
(targetList->f4C->f0[targetList->f48].f4)=distance;
list=arg0->fBC;list->f48++;
}}
}
HyEnv_PopMatrix(ctx);
}

void AbkObject_AdvanceTime(AbkObject *arg0) {
    M2C_UNK AbkData_SelectAction(AbkData *, u32, u32);

    u32 flags;
    T8001E134_x *node;
    u32 i;
    f32 f;
    f32 t;

    flags = arg0->f0;
    if (!(flags & 0x08000000) && !(flags & 0x40000000)) {
        i = 0;
        node = (T8001E134_x *)arg0->fC8;
        while (node != NULL) {
            AbkData_SelectAction(arg0->fC0, (unsigned long)arg0->fD8, i);
            {
                ((Obj803E5180V *) node)->m80021C54();
            }
            if (arg0->fC0->f18_p->f0 & 4) {
                f = arg0->fB8->f78;
            } else if (arg0->f90 & 0x10) {
                f = arg0->fB8->f7C * arg0->f88;
            } else {
                f = arg0->fB8->f7C;
            }
            i++;
            node->f18 += f;
            node = node->f1C;
        }
        if (arg0->fAC >= arg0->f94->f14) {
            if (arg0->f90 & 0x10) {
                f = arg0->fB8->f7C * arg0->f88;
            } else {
                f = arg0->fB8->f7C;
            }
            arg0->fB0 += f;
        }
        if (arg0->f90 & 0x10) {
            f = arg0->fB8->f7C * arg0->f88;
        } else {
            f = arg0->fB8->f7C;
        }
        t = arg0->fAC + f;
        arg0->fAC = t;
        arg0->fDA &= 0xFFFB;
        if (arg0->fC4 > 0.0f) {
            if (t >= arg0->fC4) {
                arg0->f0 |= 0x08000000;
            }
        }
    }
}

void AbkAction_ResetParams(void) {

}

s32 fn_80021C58(AbkObject *arg0) {
    s32 IzHeap_Alloc(s32, M2C_UNK, M2C_UNK);
    M2C_UNK IzMtx_Identity(void*);
    extern s32 gAbkWorkHeap;
    s32 temp_r3;

    if ((s32) arg0->fD0 == 0) {
        temp_r3 = IzHeap_Alloc(gAbkWorkHeap, 0x30, 0);
        arg0->fD0 = temp_r3;
        if (temp_r3 != 0) {
            IzMtx_Identity((void *)temp_r3);
        }
    }
    return arg0->fD0;
}

s32 AbkObject_SetMomlist(AbkObject *arg0, s32 arg1) {
M2C_UNK IzMtx_Copy(u32, u32);
M2C_UNK IzMtx_Concat(s32, s32, s32);
M2C_UNK IzMtx_ClearRot(void *);
s32 HyObject_GetNodeMatrix(void*,void*,s32);
s32 AbkSprite_GetNodeMatrix(void*,s32,s32);
f32 matrix[12];
s32 m;
T_fn_80020754_arg1 *p;
if (!(arg0->f0&0x40000000)) {
p=(T_fn_80020754_arg1 *)AbkData_FindMomlist(arg0->fC0, arg1);
if(p) {
arg0->fD8=arg1;
AbkObject_DeleteActions(arg0);
if(p->f8) {
m=fn_80021234(arg0);
if(!m) goto fail;
IzMtx_Copy((unsigned long)m, (unsigned long)arg0->f8);
if(((u32)p->f8)==2) {
if(arg0->f58) {
if(HyObject_GetNodeMatrix(arg0->f58,matrix,p->f10)) IzMtx_Concat(m, m, (long)matrix);
} else if(arg0->f60) {
if(AbkSprite_GetNodeMatrix(arg0->f60,(s32)matrix,p->f10)) IzMtx_Concat(m, m, (long)matrix);
}
}
if(!p->fC) IzMtx_ClearRot((void *)m);
}
AbkObject_CreateActions(arg0,((u16)arg0->f8C),((u16)arg0->f8E));
return 1;
}
}
fail:
return 0;
}

M2C_UNK AbkObject_SendMessage(AbkObject *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK AbkData_SelectAction(AbkData *, u32, u32);
    void AbkAction_SendMessage(void *, s32, s32, s32);
    S80022A98 *p;
    s32 i;

    i = 0;
    for (p = (S80022A98 *)arg0->fC8; p != NULL; p = p->f1C) {
        AbkData_SelectAction(arg0->fC0, (unsigned long)arg0->fD8, (unsigned long)i);
        AbkAction_SendMessage(p, arg1, arg2, arg3);
        i++;
    }
}

void *AbkLightServer_ctor(AbkLightServer *arg0) {
    void AbkBase_ctor(void *);
    void AbkLightServer_Setup(AbkLightServer *, s32);
    extern void *AbkLightServer_vtbl[];

    AbkBase_ctor(arg0);
    arg0->f4 = AbkLightServer_vtbl;
    arg0->f14 = 0;
    arg0->f8 = 0;
    arg0->f10 = 0;
    AbkLightServer_Setup(arg0, 0x14);
    arg0->fC = arg0->f8;
    arg0->f0 &= 0x3FFFFFFF;
    return arg0;
}

void *AbkLightServer_dtor(AbkLightServer *arg0, s32 arg1) {
    void *AbkBase_dtor(void *, s32);
    void AbkLightServer_ReleaseLights(void *arg0);
    void AbkDelete(void *);
    extern void *AbkLightServer_vtbl[];

    if (arg0 != NULL) {
        arg0->f4 = AbkLightServer_vtbl;
        ((void (*)(void *, void *))AbkLightServer_ReleaseLights)(arg0, AbkLightServer_vtbl);
        AbkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

void AbkLightServer_Reset(AbkData *arg0) {
    if (!(((s32)arg0->f0) & 0x40000000)) {
        arg0->f14 = 0;
        arg0->fC = (Obj803E5148_fC *)((s32) arg0->f8);
    }
}

void AbkLightServer_Setup(AbkLightServer *arg0, s32 arg1) {
    void AbkLightServer_CreateLights(void *);
    void AbkLightServer_ReleaseLights(void *arg0);
    s32 IzMalloc(s32, M2C_UNK);
    s32 temp_r3;

    if (!(((s32)arg0->f0) & 0x40000000)) {
        AbkLightServer_ReleaseLights(arg0);
        arg0->f10 = arg1;
        temp_r3 = IzMalloc(arg1 * 0x6C, 0);
        arg0->f8 = (Obj803E5170_joint *)temp_r3;
        if (temp_r3 == 0) {
            arg0->f0 = (s32) (((s32)arg0->f0) | 0x40000000);
            return;
        }
        AbkLightServer_CreateLights(arg0);
    }
}

s32 AbkLightServer_Push(UnkStack80021FC4 *arg0) {
    void AbkLightServer_PushLight(void *, Obj803E5170_joint *, Obj803E5170_joint *);
    void IzWarning(u8 *, ...);
    s32 n;
    Obj803E5170_joint *base;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        IzWarning((u8 *)"AbkLightServer Stack Over");
        return 0;
    }
    base = arg0->base;
    arg0->cur = &base[n];
    AbkLightServer_PushLight(arg0, arg0->cur, &base[n - 1]);
    return 1;
}

s32 AbkLightServer_Pop(UnkStack80021FC4 *arg0) {
    void AbkLightServer_PopLight(void *, Obj803E5170_joint *, s32);
    void IzWarning(u8 *, ...);
    s32 n;

    if (arg0->flags & 0x40000000) {
        return 0;
    }
    if (arg0->count == 0) {
        return 0;
    }
    n = ++arg0->count;
    if (n >= arg0->max) {
        *(volatile u32 *)&arg0->flags |= 0x40000000;
        IzWarning((u8 *)"AbkLightServer Stack Over");
        return 0;
    }
    arg0->cur = &arg0->base[n];
    AbkLightServer_PopLight(arg0, arg0->cur, arg0->base[(s32)(n - 1)].f24); /* the cast keeps (n - 1) * 0x6C unfolded, as the target computes it */
    return 1;
}

s32 AbkLightServer_IsAmbientFree(AbkData *arg0) {
    Obj803E5148_fC *temp_r3;

    if (((s32)arg0->f0) & 0x40000000) {
        return 0;
    }
    temp_r3 = arg0->fC;
    if ((temp_r3 != NULL) && ((s32) ((s32)temp_r3->f28) != 0)) {
        return 0;
    }
    return 1;
}

s32 AbkLightServer_AllocLight(AbkLightServer *arg0) {
 s32 i,result;
 if(arg0->f0&0x40000000) return -1;
 result=-1;
 for(i=0;i<8;i++) {
 if(arg0->fC->f4[i]!=0 && arg0->fC->f4C[i]!=0 && arg0->fC->f2C[i]==0) {
 result=i;
 arg0->fC->f2C[i]=1;
 break;
 }
 }
 return result;
}

s32 AbkLightServer_GetStackDepth(AbkLightServer *arg0) {
    return arg0->f14;
}

void AbkLightServer_SetLightEnable(AbkLightServer *arg0, s32 arg1, s32 arg2) {
    Obj803E5170_joint *temp_r3;

    if (!(arg0->f0 & 0x40000000)) {
        temp_r3 = arg0->fC;
        if (temp_r3 != 0) {
            temp_r3->f4C[arg1] = arg2;
        }
    }
}

void AbkLightServer_ApplyLight(AbkLightServer *arg0, s32 arg1) {
    if ((arg0->f0 & 0x40000000) || arg1 < 0) {
        return;
    }
    Apply_800222C8(arg0, arg1);
}

void AbkLightServer_CreateLights(void *arg0);

void AbkLightServer_PushLight(void *arg0, Obj803E5170_joint *arg1, Obj803E5170_joint *arg2);

void AbkLightServer_PopLight(void *arg0, Obj803E5170_joint *arg1, s32 arg2);

void AbkLightServer_ReleaseLights(void *arg0);

void AbkAction_SendMessage(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void AbkAction_RunCalc(void *arg0, s32 arg1, f32 farg0);

void AbkAction_RunDraw(void *arg0, s32 arg1, f32 farg0);

s32 AbkActionFactory_Find(void *arg0, u32 arg1);

void * AbkSetupABRS(void *arg0);

s32 AbkGetABRSChunk(void *arg0, u32 arg1);

s32 AbkGetABRSChunkId(void *arg0, u32 arg1);

u32 AbkGetABRSChunkCount(void *arg0);

AbkSprite * AbkSprite_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK AbkSprite_Draw(void *arg0);

void AbkSprite_SetColor(void *arg0, const void *arg1);

s32 AbkSprite_GetNodeMatrix(void *arg0, s32 arg1, s32 arg2);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void fn_800643CC(void *arg0);

/* this file's data: the three class vtables and the default colour */

void *AbkData_vtbl[6] = { 0, 0, (void *)AbkData_dtor, (void *)AbkData_BindResources, (void *)AbkData_UnbindResources, 0 };
void *AbkObject_vtbl[4] = { 0, 0, (void *)AbkObject_dtor, 0 };
void *AbkLightServer_vtbl[4] = { 0, 0, (void *)AbkLightServer_dtor, 0 };

} /* extern "C" */
