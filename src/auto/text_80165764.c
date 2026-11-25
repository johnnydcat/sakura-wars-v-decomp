/* Functions from 0x80165764 to 0x8016678C, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnkTask.h"
#include "cls/S801663DC.h"
#include "cls/S8014B3B8.h"
#include "cls/SlgUnitStateBase.h"
#if defined(TARGET_PC) && defined(__cplusplus)
#undef NULL
#define NULL 0 /* PC: ((void *)0) does not convert to T * in C++ */
#endif
struct Pool_lbl_803C0978 {
    char s0[34];
    char s22[30];
    char s40[103];
    char sA7[13];
    char sB4[58];
    char sEE[54];
    char s124[61];
    char s161[63];
};
/* structs of this unit (struct conversion, hgen) */
/* S_GetArg80165A94_80165764: first parameter of GetArg80165A94 */
#define S_GetArg80165A94_80165764_MEMBERS \
    u8 p0[0x68]; \
    u32 f68; \
    u8 p6C[0x4]; \
    s32 *f70;
typedef struct S_GetArg80165A94_80165764 { S_GetArg80165A94_80165764_MEMBERS } S_GetArg80165A94_80165764;
/* S_Ramp_set_80165764: first parameter of Ramp_set */
#define S_Ramp_set_80165764_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    f32 f14;
typedef struct S_Ramp_set_80165764 { S_Ramp_set_80165764_MEMBERS } S_Ramp_set_80165764;
/* S80165A94: first parameter of SlgArmsSystem_CreateResourceInGarden */
#define S80165A94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    void *f48; \
    void *f4C; \
    void *f50; \
    void *f54; \
    void *f58; \
    u8 p5C[0x18]; \
    void *f74;
typedef struct S80165A94 { S80165A94_MEMBERS } S80165A94;
/* S80165DB8: first parameter of SlgArmsSystem_IsResourceReady */
typedef struct S80165DB8 {
    u8 p0[0x4];
    u8 f4[0x44];
    void *f48;
} S80165DB8;
/* SlgArmsSystem: vtable SlgArmsSystem_vtbl (auto/text_80165764.c); ctor/dtor SlgArmsSystem_ctor; alloc size 0xB8; base GnkTask */
typedef struct SlgArmsSystem {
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
    void *f34;
    u8 p38[0x10];
    void *f48[5];
    void *f5C[6];
    s32 f74;
    s32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    s32 f90;
    f32 f94;
    f32 f98;
    f32 f9C;
    f32 fA0;
    f32 fA4;
    f32 unkA8;
    f32 unkAC;
    f32 fB0;
    f32 fB4;
} SlgArmsSystem;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFBC_f50 T_lbl_8056FFBC_f50;
typedef struct T_lbl_8056FF88_f90 T_lbl_8056FF88_f90;
typedef struct T_fn_80165DB8_p T_fn_80165DB8_p;
typedef struct T_fn_80166294_entry T_fn_80166294_entry;
typedef struct T_fn_801666F4_sub T_fn_801666F4_sub;
typedef struct T_GetArg80165A94_args T_GetArg80165A94_args;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x90]; \
    struct T_lbl_8056FF88_f90 *f90;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFBC_f50_MEMBERS \
    u8 p0[0x20]; \
    struct T_fn_80166294_entry *f20; /* 0x17C-byte rows */ \
    u8 p24[0x944]; \
    f32 f968; \
    f32 f96C; \
    f32 f970; \
    f32 f974; \
    f32 f978; \
    f32 f97C; \
    f32 f980; \
    f32 f984; \
    f32 f988; \
    f32 f98C;
struct T_lbl_8056FFBC_f50 { T_lbl_8056FFBC_f50_MEMBERS };
typedef struct T_lbl_8056FF88_f90 {
    u8 p0[0x5C];
    struct T_fn_80165DB8_p *f5C[7];
    s32 f78;
    f32 f7C;
    f32 f80;
    f32 f84;
    f32 f88;
    f32 f8C;
    u8 f90[0x20];
    f32 fB0;
    f32 fB4;
} T_lbl_8056FF88_f90;
#define T_fn_80165DB8_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_80165DB8_p { T_fn_80165DB8_p_MEMBERS };
#define T_fn_80166294_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x178];
struct T_fn_80166294_entry { T_fn_80166294_entry_MEMBERS };
typedef struct T_fn_801666F4_sub {
    u8 p0[0x78];
    S_Ramp_set_80165764 f78[2]; /* two ramps */
    f32 fA8;
    f32 fAC;
    f32 fB0;
    f32 fB4;
} T_fn_801666F4_sub;
#define T_GetArg80165A94_args_MEMBERS \
    u8 p0[0x68]; \
    const u32 f68;
struct T_GetArg80165A94_args { T_GetArg80165A94_args_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

f32 IzItoF(s32);

typedef struct QuatA040 { f32 x,y,z,w; } QuatA040;

static inline QuatA040 conjugateA040(const QuatA040 *q) {
 QuatA040 r; r.x=-q->x; r.y=-q->y; r.z=-q->z; r.w=q->w; return r;
}

extern T_lbl_8056FF68 *gSlgFlag;
extern T_lbl_8056FFBC *gSlgWork;


#pragma cplusplus on

struct DelBase10 { u8 pad[0x10]; };

extern "C" M2C_UNK GnkPrintf(const char *, ...);

struct VChild : DelBase10 {
#ifdef TARGET_PC
    void *swv_vt_VChild; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VChild, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_VChild, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_VChild, 0x10, void (*)(void *))((void *)this); }
    void slot3() { return SWV_VFN(swv_vt_VChild, 0x14, void (*)(void *))((void *)this); }
    void slot4() { return SWV_VFN(swv_vt_VChild, 0x18, void (*)(void *))((void *)this); }
    void slot5() { return SWV_VFN(swv_vt_VChild, 0x1C, void (*)(void *))((void *)this); }
    void slot6() { return SWV_VFN(swv_vt_VChild, 0x20, void (*)(void *))((void *)this); }
    void slot7() { return SWV_VFN(swv_vt_VChild, 0x24, void (*)(void *))((void *)this); }
    void slot8() { return SWV_VFN(swv_vt_VChild, 0x28, void (*)(void *))((void *)this); }
    void slot9() { return SWV_VFN(swv_vt_VChild, 0x2C, void (*)(void *))((void *)this); }
    void slot10() { return SWV_VFN(swv_vt_VChild, 0x30, void (*)(void *))((void *)this); }
    void destroy() { return SWV_VFN(swv_vt_VChild, 0x34, void (*)(void *))((void *)this); }
    void slot12() { return SWV_VFN(swv_vt_VChild, 0x38, void (*)(void *))((void *)this); }
    void slot13() { return SWV_VFN(swv_vt_VChild, 0x3C, void (*)(void *))((void *)this); }
    void slot14() { return SWV_VFN(swv_vt_VChild, 0x40, void (*)(void *))((void *)this); }
    void slot15() { return SWV_VFN(swv_vt_VChild, 0x44, void (*)(void *))((void *)this); }
    void slot16() { return SWV_VFN(swv_vt_VChild, 0x48, void (*)(void *))((void *)this); }
    void slot17() { return SWV_VFN(swv_vt_VChild, 0x4C, void (*)(void *))((void *)this); }
    void slot18() { return SWV_VFN(swv_vt_VChild, 0x50, void (*)(void *))((void *)this); }
    void slot19() { return SWV_VFN(swv_vt_VChild, 0x54, void (*)(void *))((void *)this); }
    void slot20() { return SWV_VFN(swv_vt_VChild, 0x58, void (*)(void *))((void *)this); }
    void slot21() { return SWV_VFN(swv_vt_VChild, 0x5C, void (*)(void *))((void *)this); }
    void slot22() { return SWV_VFN(swv_vt_VChild, 0x60, void (*)(void *))((void *)this); }
    void slot23() { return SWV_VFN(swv_vt_VChild, 0x64, void (*)(void *))((void *)this); }
    void slot24() { return SWV_VFN(swv_vt_VChild, 0x68, void (*)(void *))((void *)this); }
    s32 slot25() { return SWV_VFN(swv_vt_VChild, 0x6C, s32 (*)(void *))((void *)this); }
#else
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10();
    virtual void destroy();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21(); virtual void slot22(); virtual void slot23();
    virtual void slot24();
    virtual s32 slot25();
#endif
};

#ifdef TARGET_PC
extern "C" T_lbl_8056FF88 *gSlgMain;
#else
extern T_lbl_8056FF88 *gSlgMain;
#endif

static inline T_lbl_8056FF88 *Mgr_get(void) {
    return gSlgMain;
}

#ifdef TARGET_PC
static inline T_lbl_8056FF88_f90 *Mgr_getSub2(void) {
#else
static inline void *Mgr_getSub2(void) {
#endif
    if (Mgr_get() != NULL) {
        return Mgr_get()->f90;
    }
    return NULL;
}

static inline void Ramp_set(S_Ramp_set_80165764 *arg0, f32 end, f32 start, f32 zero, f32 one) {
    arg0->f0 = 0;
    arg0->f4 = zero;
    arg0->f0 = 1;
    arg0->f10 = start;
    arg0->f14 = end;
    arg0->f8 = one;
    arg0->fC = zero;
}

#pragma cplusplus off

/* T_fn_8000FBB0_ret: the object GnkEnvGet returns */
typedef struct T_fn_8000FBB0_ret {
    u8 p0[0x28];
    union { void *f28; s32 f28_s; };
} T_fn_8000FBB0_ret;
void *SlgArmsSystem_ctor(SlgArmsSystem *arg0, s32 arg1, s32 arg2) {
#ifdef TARGET_PC
    M2C_UNK GnkTask_ctor2(void *, void *);
#else
    M2C_UNK GnkTask_ctor2(void *);
#endif
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    M2C_UNK IzMemSet(s32, s32, s32);
    T_fn_8000FBB0_ret *GnkEnvGet(s32);
    M2C_UNK HyScreen_GetCenter(void *, void *, void *);
    M2C_UNK GnkPrintf(const char *, ...);
    extern void *SlgArmsSystem_vtbl[];
    extern const struct Pool_lbl_803C0978 SlgArmsSystemStrings;

#ifdef TARGET_PC
    GnkTask_ctor2(arg0, (void *)arg1); /* PC: r4 = arg1 (parent) */
#else
    GnkTask_ctor2(arg0);
#endif
    SlgMsgNode_ctor((s32)&arg0->f34, arg2);
    arg0->f10 = ((u8 *)SlgArmsSystem_vtbl);
    arg0->f34 = &SlgArmsSystem_vtbl[14];
    arg0->f0 = 0x59534153;
    IzMemSet((s32)&arg0->f48, 0, 0x14);
    IzMemSet((s32)&arg0->f5C, 0, 0x18);
    arg0->f74 = 0;
    arg0->f78 = 0;
    arg0->f7C = 0.0f;
    arg0->f80 = 0.0f;
    arg0->f84 = 0.0f;
    arg0->f88 = 0.0f;
    arg0->f8C = 0.0f;
    arg0->f90 = 0;
    arg0->f94 = 0.0f;
    arg0->f98 = 0.0f;
    arg0->f9C = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    HyScreen_GetCenter(GnkEnvGet(1)->f28, &arg0->unkA8, &arg0->unkAC);
    arg0->fB0 = arg0->unkA8;
    arg0->fB4 = arg0->unkAC;
    GnkPrintf(SlgArmsSystemStrings.s0);
    return arg0;
}

void *SlgArmsSystem_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f34, 0);
        GnkTask_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void SlgArmsSystem_Kill(SlgArmsSystem *arg0) {
    M2C_UNK GnkPrintf(const char *, ...);
    void SlgArmsSystem_Release(SlgArmsSystem *);
    extern const struct Pool_lbl_803C0978 SlgArmsSystemStrings;

    SlgArmsSystem_Release(arg0);
    GnkPrintf(SlgArmsSystemStrings.s22);
    arg0->f18 |= 0x80000000;
}

void SlgArmsSystem_Phase2Post(SlgArmsSystem *arg0){
s32 SlgArmsTimer_Update(void*);
T_fn_8000FBB0_ret *GnkEnvGet(s32);
void HyScreen_SetCenter(s32,f32,f32);

f32 lo,hi;
S8014B3B8 *p =(S8014B3B8 *)&arg0->f78;
s32 changed=0;
s32 i=0;
hi=1.0f;lo=(-1.0f);
do {if(SlgArmsTimer_Update(p)){
s32 done; f32 v;
if(i==0){p->f4+=p->f8;
if(p->f4>=hi || p->f4<=lo) done=1; else done=0;
if(done){p->f0=0;v=p->f14;}
else {f32 b,t,a;b=p->f14;a=p->f10;t=p->f4;v=t*(b-a)+a;}
arg0->fB0=v;}else{p->f4+=p->f8;
if(p->f4>=hi || p->f4<=lo) done=1; else done=0;
if(done){p->f0=0;v=p->f14;}
else {f32 b,t,a;b=p->f14;a=p->f10;t=p->f4;v=t*(b-a)+a;}
arg0->fB4=v;}
changed=1;
}i++;p++;}while(i<2);
if(changed)HyScreen_SetCenter(GnkEnvGet(1)->f28_s,arg0->fB0,arg0->fB4);
}

static inline s32 GetArg80165A94(S_GetArg80165A94_80165764 *args, u32 n) {
    s32 *list = args->f70;
    if (list == NULL || args->f68 <= n) return 0;
    return list[n];
}
#pragma cplusplus on
extern "C" s32 SlgArmsSystem_CreateResourceInGarden(S80165A94 *arg0,const T_GetArg80165A94_args *arg1c) {
    M2C_UNK GnkErrorf(const char *, ...);
    void *GnkTask_New(s32);
    void *GnkNew(s32);
    void *SlgArmsRes_ctor2(void *, void *, s32, s32);
    void *HyTexture_ctor(void *, s32, s32);
    s32 HyTexture_IsReady(void *);
#ifdef TARGET_PC
    void OSSleepTicks(s64);
#else
    M2C_UNK OSSleepTicks(s32, u32);
#endif
    extern const struct Pool_lbl_803C0978 SlgArmsSystemStrings;
    S80165A94 *p;
    s32 i;
    void *obj;
    u32 n;
    S_GetArg80165A94_80165764 *arg1 = (S_GetArg80165A94_80165764 *)arg1c;

    n = arg1c->f68;
    if (n != 11) {
        GnkErrorf(SlgArmsSystemStrings.s40, n, 11);
        arg0->f4 |= 0x40000000;
        return 0;
    }
    for (i = 0, p = arg0; i < 5; i++, p = (S80165A94 *)&p->f4) {
        if (((VChild*)p->f48) != NULL) {
            {
            VChild *vVChild = (VChild *)p->f48;
            vVChild->destroy();
            }
            p->f48 = NULL;
        }
    }
    if (((VChild*)arg0->f74) != NULL) {
        {
        VChild *vVChild2 = (VChild *)arg0->f74;
        vVChild2->slot3();
        }
        arg0->f74 = NULL;
    }
    obj = GnkTask_New(0x5C);
    if (obj != NULL) {
        obj = SlgArmsRes_ctor2(obj, arg0, GetArg80165A94(arg1, 0), GetArg80165A94(arg1, 1));
    }
    arg0->f48 = obj;
    obj = GnkTask_New(0x5C);
    if (obj != NULL) {
        obj = SlgArmsRes_ctor2(obj, arg0, GetArg80165A94(arg1, 2), GetArg80165A94(arg1, 3));
    }
    arg0->f4C = obj;
    obj = GnkNew(0x48);
    if (obj != NULL) {
        obj = HyTexture_ctor(obj, GetArg80165A94(arg1, 4), 0);
    }
    arg0->f74 = obj;
    while (HyTexture_IsReady(arg0->f74) == 0) {
#ifdef TARGET_PC
        OSSleepTicks((s64)((*(u32 *)0x800000F8 / 4) / 1000000)); /* PC: (hi, lo) halves of one OSTime on PPC */
#else
        OSSleepTicks(0, (*(u32 *)0x800000F8 / 4) / 1000000);
#endif
    }
    obj = GnkTask_New(0x5C);
    if (obj != NULL) {
        obj = SlgArmsRes_ctor2(obj, arg0, GetArg80165A94(arg1, 5), GetArg80165A94(arg1, 6));
    }
    arg0->f50 = obj;
    obj = GnkTask_New(0x5C);
    if (obj != NULL) {
        obj = SlgArmsRes_ctor2(obj, arg0, GetArg80165A94(arg1, 7), GetArg80165A94(arg1, 8));
    }
    arg0->f54 = obj;
    obj = GnkTask_New(0x5C);
    if (obj != NULL) {
        obj = SlgArmsRes_ctor2(obj, arg0, GetArg80165A94(arg1, 9), GetArg80165A94(arg1, 10));
    }
    arg0->f58 = obj;
    return 1;
}
#pragma cplusplus off

s32 SlgArmsSystem_IsResourceReady(S80165DB8 *arg0) { s32 i; for(i=0;i<5;i++){ T_fn_80165DB8_p *p=PC_CAST(T_fn_80165DB8_p *)arg0->f48; u32 flags; if(p==NULL)return 0; flags=p->f4; if(flags&0x40000000)return 0; if(!(flags&0x20000000))return 0; arg0=(S80165DB8 *)arg0->f4; } return 1; }

M2C_UNK SlgArmsSystem_CreateResourcePreLoad(s32 arg0, s32 arg1) {    SlgArmsSystem *arg0_s;

    void SlgArmsSystem_DeleteResourcePreLoad(s32, s32);
    s32 SlgMakeArmsPath(s32, void *);
    void *GnkTask_New(s32);
    void *SlgArmsRes_ctor(void *, s32, const char *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    extern const struct Pool_lbl_803C0978 SlgArmsSystemStrings;
    const char *name;
    s32 id;
    void *obj;

    SlgArmsSystem_DeleteResourcePreLoad(arg0, arg1);
    arg0_s = (SlgArmsSystem *)arg0;
    name = SlgArmsSystemStrings.sA7;
    id = SlgMakeArmsPath(arg1, gSlgWork->f68);
    obj = GnkTask_New(0x5C);
    if (obj != NULL) {
        obj = SlgArmsRes_ctor(obj, arg0, name, id);
    }
    arg0_s->f5C[arg1] = obj;
    GnkPrintf(SlgArmsSystemStrings.sB4, id);
}

#pragma cplusplus on
extern "C" void SlgArmsSystem_DeleteResourcePreLoad(s32 arg0, s32 arg1) {
    extern const struct Pool_lbl_803C0978 SlgArmsSystemStrings;
    VChild *child;
    SlgArmsSystem *base;

    base = (SlgArmsSystem *)arg0;
    child = ((VChild *)base->f5C[arg1]);
    if (child) {
        GnkPrintf(SlgArmsSystemStrings.sEE);
    }
    child = ((VChild *)base->f5C[arg1]);
    if (child) {
        child->destroy();
        base->f5C[arg1] = 0;
    }
}

extern "C" void SlgArmsSystem_Release(SlgArmsSystem *arg0) {
    s32 i;

    for (i = 0; i < 5; i++) {
        if (arg0->f48[i] != NULL) {
            {
            VChild *vVChild = (VChild *)arg0->f48[i];
            vVChild->destroy();
            }
            arg0->f48[i] = NULL;
        }
    }
    for (i = 0; i < 6; i++) {
        if (arg0->f5C[i] != NULL) {
            {
            VChild *vVChild2 = (VChild *)arg0->f5C[i];
            vVChild2->destroy();
            }
            arg0->f5C[i] = NULL;
        }
    }
    if (((VChild*)arg0->f74) != NULL) {
        {
        VChild *vVChild3 = (VChild *)arg0->f74;
        vVChild3->slot3();
        }
        arg0->f74 = (s32)NULL;
    }
}

#pragma cplusplus reset

void ArmsSysCreateResourcePreLoad(s32 arg0) {
    M2C_UNK SlgArmsSystem_CreateResourcePreLoad(s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    T_lbl_8056FF88 *var_r5;
    s32 var_r0;
    s32 var_r3;

    var_r5 = gSlgMain;
    if (var_r5 != NULL) {
        var_r0 = ((s32)var_r5->f90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (var_r5 != NULL) {
            var_r3 = (s32)(*(T_lbl_8056FF88 * const *)&gSlgMain)->f90;
        } else {
            var_r3 = 0;
        }
        SlgArmsSystem_CreateResourcePreLoad(var_r3, arg0);
    }
}

void ArmsSysDeleteResourcePreLoad(s32 arg0) {
    void SlgArmsSystem_DeleteResourcePreLoad(s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    T_lbl_8056FF88 *var_r5;
    s32 var_r0;
    s32 var_r3;

    var_r5 = gSlgMain;
    if (var_r5 != NULL) {
        var_r0 = ((s32)var_r5->f90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (var_r5 != NULL) {
            var_r3 = (s32)(*(T_lbl_8056FF88 * const *)&gSlgMain)->f90;
        } else {
            var_r3 = 0;
        }
        SlgArmsSystem_DeleteResourcePreLoad(var_r3, arg0);
    }
}

void ArmsSysDeleteAllResourcePreLoad(void) {
    void SlgArmsSystem_DeleteResourcePreLoad(s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    s32 var_r0;
    s32 i;
    s32 var_r3;

    if ((void *) gSlgMain != NULL) {
        var_r0 = ((s32)gSlgMain->f90);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        i = 0;
        do {
            if ((void *) gSlgMain != NULL) {
                var_r3 = ((s32)gSlgMain->f90);
            } else {
                var_r3 = 0;
            }
            SlgArmsSystem_DeleteResourcePreLoad(var_r3, i);
            i += 1;
        } while (i < 6);
    }
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

s32 ArmsSysIsResourcePreLoadReady(s32 arg0) { T_lbl_8056FF88 *mgr=gSlgMain; T_lbl_8056FF88_f90 *sub; T_fn_80165DB8_p *obj; u32 flags; sub=mgr?mgr->f90:NULL; if(sub==NULL) return 0; sub=mgr?gSlgMain->f90:NULL; obj=sub->f5C[arg0]; if(obj==NULL) return 0; flags=obj->f4; return (flags & 0x40000000)?0:(flags & 0x20000000); }

typedef struct V_fn_80166244_b_arg0_4 {
    u8 p0[0x5C];
    s32 f5C;
} V_fn_80166244_b_arg0_4;
s32 ArmsSysGetResourcePreLoad(s32 arg0) {
extern T_lbl_8056FF88 *gSlgMain;
s32 a,b;
T_lbl_8056FF88 *mgr=gSlgMain;
if(mgr) a=((s32)mgr->f90);else a=0;
if(!a)return 0;
if(mgr)b=((s32)gSlgMain->f90);else b=0;
{
V_fn_80166244_b_arg0_4 *vV_fn_80166244_b_arg0_4 = (V_fn_80166244_b_arg0_4 *)(b+arg0*4);
return vV_fn_80166244_b_arg0_4->f5C;
}
}
void fn_80166294(void) {
extern T_lbl_8056FFBC *gSlgWork;
extern T_lbl_8056FF68 *gSlgFlag;

T_lbl_8056FF88 *mgr=gSlgMain;
T_lbl_8056FFBC_f50 *data; T_fn_80166294_entry *entry; T_lbl_8056FF88_f90 *sub;
s32 flag;
f32 x,y,z;
if((mgr?mgr->f90:NULL)!=NULL) {
data=gSlgWork->f50;
entry=data ? &data->f20[gSlgFlag->f8] : NULL;
flag=entry ? entry->f0 : 0;
if(flag==0) { sub=mgr?gSlgMain->f90:NULL;
y=data->f96C; x=data->f968;
z=sub->fB0;
sub->f78=0;
sub->f7C=0.0f;
sub->f78=1;
sub->f88=z;
sub->f8C=x;
sub->f80=0.25f;
sub->f84=0.0f;
Ramp_set((S_Ramp_set_80165764 *)sub->f90,y,sub->fB4,0.0f,0.25f); return; }
sub=mgr?gSlgMain->f90:NULL;
y=data->f974; x=data->f970;
z=sub->fB0;
sub->f78=0;
sub->f7C=0.0f;
sub->f78=1;
sub->f88=z;
sub->f8C=x;
sub->f80=0.25f;
sub->f84=0.0f;
Ramp_set((S_Ramp_set_80165764 *)&sub->f90,y,sub->fB4,0.0f,0.25f);
}
}
/* T_fn_801C116C_ret: the unit's data block SlgUnit_GetFieldData returns */
typedef struct T_fn_801C116C_ret {
    s32 f0;
    u8 p4[0x9C];
    f32 fA0[12];
    u8 pD0[0x30];
    s32 f100;
} T_fn_801C116C_ret;
void ArmsSysSetScreenCenterTypeCoop(S801663DC *arg0) {
T_fn_801C116C_ret *SlgUnit_GetFieldData(void *);
#ifdef TARGET_PC
f64 atan2(f64, f64);
#else
f64 asin(f32,f32);
#endif
s32 IzFtoI(f32);
f32 IzItoF(s32);
M2C_UNK IzMtx_Inverse(void*,void*);
M2C_UNK IzMtx_MultVecRot(void*,void*,void*);

extern const struct Pool_lbl_803C0978 SlgArmsSystemStrings;
f32 mat[12];
QuatA040 q;
T_lbl_8056FFBC_f50 *data; T_lbl_8056FF88_f90 *sub;
s32 state,angle,dir,flag;
f32 x,y,z;
if(!Mgr_getSub2()) return;
data=gSlgWork->f50;
state=SlgUnit_GetFieldData(arg0)->f0;
if((u32)(state-1)>1) { if(state==0) {sub=Mgr_getSub2(); y=data->f97C;x=data->f978;z=sub->fB0;
sub->f78=0;sub->f7C=0.0f;sub->f78=1;sub->f88=z;sub->f8C=x;sub->f80=0.25f;sub->f84=0.0f;
Ramp_set((S_Ramp_set_80165764 *)sub->f90,y,sub->fB4,0.0f,0.25f);} return; }
if(SlgUnit_GetFieldData(arg0)->f0==1) {
q=conjugateA040((QuatA040*)arg0->f434);
sub=(T_lbl_8056FF88_f90 *)SlgUnit_GetFieldData(arg0)->fA0;
IzMtx_Inverse(mat,sub);
IzMtx_MultVecRot(&q,mat,&q);
y=q.y; x=q.x;
#ifdef TARGET_PC
dir=IzFtoI(10430.378f*(f32)atan2(x,y));
#else
dir=IzFtoI(10430.378f*(f32)asin(x,y));
#endif
angle=(s32)(0.005493164f*IzItoF(arg0->fF0));
if(-dir<0) { if((u32)(angle-90)<=179) flag=1;else flag=0; }
else if((u32)(angle-90)<=179 || angle<=-90) flag=0;else flag=1;
} else flag=SlgUnit_GetFieldData(arg0)->f100==0;
if(flag) {sub=Mgr_getSub2(); y=data->f98C;x=data->f988;z=sub->fB0;
sub->f78=0;sub->f7C=0.0f;sub->f78=1;sub->f88=z;sub->f8C=x;sub->f80=1.0f;sub->f84=0.0f;
Ramp_set((S_Ramp_set_80165764 *)&sub->f90,y,sub->fB4,0.0f,1.0f); GnkPrintf(SlgArmsSystemStrings.s124);}
else {sub=Mgr_getSub2(); y=data->f984;x=data->f980;z=sub->fB0;
sub->f78=0;sub->f7C=0.0f;sub->f78=1;sub->f88=z;sub->f8C=x;sub->f80=1.0f;sub->f84=0.0f;
Ramp_set((S_Ramp_set_80165764 *)&sub->f90,y,sub->fB4,0.0f,1.0f); GnkPrintf(SlgArmsSystemStrings.s161);}
}

void ArmsSysResetScreenCenter(void) {

    T_lbl_8056FF88 *mgr = gSlgMain;
    T_fn_801666F4_sub *sub;
    f32 a;
    f32 b;

    sub = PC_CAST(T_fn_801666F4_sub *)(mgr ? mgr->f90 : NULL);
    if (sub == NULL) return;
    sub = PC_CAST(T_fn_801666F4_sub *)(mgr ? gSlgMain->f90 : NULL);
    a = sub->fA8;
    b = sub->fB0;
    Ramp_set(&sub->f78[0], a, b, 0.0f, 0.25f);
    a = sub->fAC;
    b = sub->fB4;
    Ramp_set(&sub->f78[1], a, b, 0.0f, 0.25f);
}

void SlgArmsSystem_dtor_thunk(s32 arg0, s32 arg1) {
    void *SlgArmsSystem_dtor(SlgUnitStateBase *, s32);
    SlgArmsSystem_dtor(PC_CAST(SlgUnitStateBase *)(void *) (arg0 - 0x34), arg1);
}

void *GnkTask_New(s32);

/* data (moved from auto_data/data_80403330.c) */
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Pre();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgMsgNode_OnMessage();
void *SlgArmsSystem_vtbl[20] = {
    0, 0, &SlgArmsSystem_dtor, &IzTask_Phase1Pre,
    &IzTask_Phase1Post, &IzTask_Phase2Pre, &SlgArmsSystem_Phase2Post, &IzTask_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgArmsSystem_Kill, 0, 0,
    &SlgArmsSystem_dtor_thunk, &SlgMsgNode_BroadcastMessage, &SlgMsgNode_OnMessage, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
const struct Pool_lbl_803C0978 SlgArmsSystemStrings = {
    "[SLG][SlgArmsSystem] Initialized.",
    "[SLG][SlgArmsSystem] Release.",
    "[SLG][SlgArmsSystem] CreateResourceInGarden() The number of resources is different.(Gro3=%d. Define=%d",
    "def+SLG/ARMS",
    "[SLG][SlgArmsSystem] CreateResourcePreLoad() filename=%s.",
    "[SLG][SlgArmsSystem] DeleteResourcePreLoad() type=%d.",
    "[SLG][SlgArmsSystem] ArmsSysSetScreenCenterTypeCoop() right.",
    "[SLG][SlgArmsSystem] ArmsSysSetScreenCenterTypeCoop() left.\0\0\0"
};
