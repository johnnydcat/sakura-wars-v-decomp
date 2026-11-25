/* Functions from 0x8000FAB4 to 0x80010514, a part of text_8000FAB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/S80010514.h"
#include "cls/Obj803B34A0.h"
#include "cls/S80362C34.h"
#include "cls/S80362BB0.h"

typedef struct Str803B3E68 {
    /* 0x000 */ char s0[0x26]; /* "[Gnk]Environment manager initialized." */
    /* 0x026 */ char s26[0x2A]; /* "[Gnk][Err]Environment manager init error." */
    /* 0x050 */ char s50[0x23]; /* "[Gnk]Environment manager released." */
    /* 0x073 */ char s73[0x27]; /* "[Gnk][Err]Environment stack over flow." */
    /* 0x09A */ char s9A[0x28]; /* "[Gnk][Err]Environment stack under flow." */
    /* 0x0C2 */ u8 padC2[0x6];
} Str803B3E68;
extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* Obj803DFC40: first parameter of GnkEnvManager_Clear */
typedef struct Obj803DFC40 {
    struct V_fn_8000FD50_arg0_f0 * f0;
    struct VTask *f4;
    struct VTask *f8;
    union { struct VTask *fC; s32 fC_1; };
    void *f10;
    s32 f14;
    union { u32 f18; s32 f18_s; };
    s32 f1C;
    f32 f20;
    void *f24;
    s32 f28;
    u8 p2C[0x8];
    s32 f34;
    s32 f38;
    void *f3C;
} Obj803DFC40;
/* S8001039C: first parameter of GnkEnvManager_Push */
#define S8001039C_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10; \
    s32 f14;
typedef struct S8001039C { S8001039C_MEMBERS } S8001039C;
/* S80010404: first parameter of GnkEnvManager_Pop */
#define S80010404_MEMBERS \
    u8 p0[0xC]; \
    s32 *fC; \
    s32 f10;
typedef struct S80010404 { S80010404_MEMBERS } S80010404;
/* S80010468: first parameter of GnkEnvManager_SetEnable */
/* one 0x18-byte entry of the task table */
typedef struct S80010468_entry { u8 p0[0x10]; s32 f10; s32 f14; } S80010468_entry;
#define S80010468_MEMBERS \
    u8 p0[0x8]; \
    S80010468_entry *f8;
typedef struct S80010468 { S80010468_MEMBERS } S80010468;
/* S80010500: first parameter of GnkEnvManager_GetLastIndex */
#define S80010500_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80010500 { S80010500_MEMBERS } S80010500;
/* Obj803DFC40: vtable GnkFirstRead_vtbl (auto/text_8000FAB4.c); ctor/dtor GnkFirstRead_ctor; alloc size 0x40; base GnkTask */
/* S8000FAB4_temp_r31: pointer type inferred from use (tinf): GnkEnvInit:temp_r31 */
typedef struct S8000FAB4_temp_r31 {
    u8 p0[0x1C];
    struct S8000FAB4_temp_r31_f1C *f1C;
} S8000FAB4_temp_r31;
/* pointee structs (pointer analysis, s58) */
typedef struct S8000FAB4_temp_r31_f1C S8000FAB4_temp_r31_f1C;
#define S8000FAB4_temp_r31_f1C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x4];
struct S8000FAB4_temp_r31_f1C { S8000FAB4_temp_r31_f1C_MEMBERS };

M2C_UNK HyEnv_CommitAttr(void*);

s32 GnkNew(s32);

extern s32 gHyCurrentEnv;

extern s32 gAbkWorkHeap;

extern const u32 lbl_803B3E58[4];


typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

struct DelObj10 {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_DelObj10; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void swv_vdtor(s32 flag) { SWV_VFN(swv_vt_DelObj10, 0x8, void (*)(void *, s32))((void *)this, flag); }
#else
    virtual ~DelObj10();
#endif
};
struct VTask {
    u8 pad[0x10];
#ifdef TARGET_PC
    void *swv_vt_VTask; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v00() { return SWV_VFN(swv_vt_VTask, 0x8, void (*)(void *))((void *)this); }
    void v01() { return SWV_VFN(swv_vt_VTask, 0xC, void (*)(void *))((void *)this); }
    void v02() { return SWV_VFN(swv_vt_VTask, 0x10, void (*)(void *))((void *)this); }
    void v03() { return SWV_VFN(swv_vt_VTask, 0x14, void (*)(void *))((void *)this); }
    void v04() { return SWV_VFN(swv_vt_VTask, 0x18, void (*)(void *))((void *)this); }
    void v08() { return SWV_VFN(swv_vt_VTask, 0x1C, void (*)(void *))((void *)this); }
    void v09() { return SWV_VFN(swv_vt_VTask, 0x20, void (*)(void *))((void *)this); }
    void v10() { return SWV_VFN(swv_vt_VTask, 0x24, void (*)(void *))((void *)this); }
    void v11() { return SWV_VFN(swv_vt_VTask, 0x28, void (*)(void *))((void *)this); }
    void v12() { return SWV_VFN(swv_vt_VTask, 0x2C, void (*)(void *))((void *)this); }
    void v13() { return SWV_VFN(swv_vt_VTask, 0x30, void (*)(void *))((void *)this); }
    void v14(void *a0) { return SWV_VFN(swv_vt_VTask, 0x34, void (*)(void *, void *))((void *)this, a0); }
    void v15() { return SWV_VFN(swv_vt_VTask, 0x38, void (*)(void *))((void *)this); }
    void v16() { return SWV_VFN(swv_vt_VTask, 0x3C, void (*)(void *))((void *)this); }
#else
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(void *); virtual void v15();
    virtual void v16();
#endif
};

void *GnkTask_New(s32);

s32 fn_8000D5C4(void);

char * SysGetRootDir(s32 arg0, s32 arg1);

void * fn_8000D6C8(void);

s32 GnkDelete(void *arg0);

M2C_UNK GnkPrintf(const void *arg0, ...);

M2C_UNK GnkErrorf(void *arg0, ...);

s32 GnkMemMapGetSize(u32 arg0);

s32 GnkMemMapGetAddr(u32 arg0);

s32 GnkEnvInit(void) {
    s32 GnkGetSystemParam(void);
    void GnkEnvRelease(void);
    void GnkEnvSelectFirst(void);
    s32 GnkEnvManager_Init(Obj803DFC40 *, s32 *, s32);
    extern s32 gGnkEnvManager;
    S8000FAB4_temp_r31 *temp_r31;
    s32 var_r30;
    S8000FAB4_temp_r31_f1C *p;
    s32 obj;

    var_r30 = 0;
    temp_r31 = (S8000FAB4_temp_r31 *)(GnkGetSystemParam());
    if (gGnkEnvManager != 0) {
        GnkEnvRelease();
        gGnkEnvManager = 0;
    }
    p = temp_r31->f1C;
    while (p->f4 != -1) {
        p++;
        var_r30++;
    }
    obj = GnkNew(0x1C);
    if (obj != 0) {
        obj = GnkEnvManager_Init((Obj803DFC40 *)obj,(s32 *)(temp_r31->f1C), var_r30);
    }
    gGnkEnvManager = obj;
    if (obj != 0) {
        GnkEnvSelectFirst();
        return 1;
    }
    return 0;
}
void GnkEnvRelease(void) {
    M2C_UNK GnkEnvManager_Release(Obj803DFC40 *, s32);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        GnkEnvManager_Release((Obj803DFC40 *)gGnkEnvManager, 1);
        gGnkEnvManager = 0;
    }
}

s32 GnkEnvSelect(s32 arg0) {
    s32 GnkEnvManager_Select(Obj803DFC40 *, s32);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_Select((Obj803DFC40 *)gGnkEnvManager, arg0);
    }
    return 0;
}

s32 GnkEnvGet(s32 arg0) {
    s32 GnkEnvManager_GetEnv(Obj803DFC40 *, s32);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_GetEnv((Obj803DFC40 *)gGnkEnvManager, arg0);
    }
    return 0;
}

s32 GnkEnvGetLast(void) {
    s32 GnkEnvManager_GetEnv(Obj803DFC40 *, s32);
    s32 GnkEnvManager_GetLastIndex(S80010500 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_GetEnv((Obj803DFC40 *)gGnkEnvManager, GnkEnvManager_GetLastIndex((S80010500 *)gGnkEnvManager));
    }
    return 0;
}

s32 GnkEnvGetCount(void) {
    s32 GnkEnvManager_GetCount(Obj803DFC40 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_GetCount((Obj803DFC40 *)gGnkEnvManager);
    }
    return 0;
}

s32 GnkEnvPush(void) {
    s32 GnkEnvManager_Push(S8001039C *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_Push((S8001039C *)gGnkEnvManager);
    }
    return 0;
}

s32 GnkEnvPop(void) {
    s32 GnkEnvManager_Pop(S80010404 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_Pop((S80010404 *)gGnkEnvManager);
    }
    return 0;
}

void GnkEnvSetEnable(s32 arg0, s32 arg1) {
    void GnkEnvManager_SetEnable(S80010468 *, s32, s32);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        GnkEnvManager_SetEnable((S80010468 *)gGnkEnvManager, arg0, arg1);
    }
}

s32 GnkEnvIsEnabled(s32 arg0) {
    s32 GnkEnvManager_IsEnabled(S80010468 *, s32);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_IsEnabled((S80010468 *)gGnkEnvManager, arg0);
    }
    return 0;
}

void GnkEnvSetDrawArg(s32 arg0, s32 arg1) {
    void GnkEnvManager_SetDrawArg(S80010468 *, s32, s32);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        GnkEnvManager_SetDrawArg((S80010468 *)gGnkEnvManager, arg0, arg1);
    }
}

s32 GnkEnvGetDrawArg(s32 arg0) {
    s32 GnkEnvManager_GetDrawArg(S80010468 *, s32);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_GetDrawArg((S80010468 *)gGnkEnvManager, arg0);
    }
    return 0;
}

s32 GnkEnvGetCurrent(void) {
    s32 GnkEnvManager_GetCurrent(Obj803DFC40 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_GetCurrent((Obj803DFC40 *)gGnkEnvManager);
    }
    return -1;
}

void GnkEnvSelectLast(void) {
    void GnkEnvManager_SelectLast(Obj803DFC40 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        GnkEnvManager_SelectLast((Obj803DFC40 *)gGnkEnvManager);
    }
}

void GnkEnvSelectFirst(void) {
    void GnkEnvManager_SelectFirst(Obj803DFC40 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        GnkEnvManager_SelectFirst((Obj803DFC40 *)gGnkEnvManager);
    }
}

s32 GnkEnvGetLastIndex(void) {
    s32 GnkEnvManager_GetLastIndex(S80010500 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_GetLastIndex((S80010500 *)gGnkEnvManager);
    }
    return 0;
}

s32 GnkEnvIsLastOnly(void) {
    s32 GnkEnvManager_IsLastOnly(Obj803DFC40 *);
    extern s32 gGnkEnvManager;

    if (gGnkEnvManager != 0) {
        return GnkEnvManager_IsLastOnly((Obj803DFC40 *)gGnkEnvManager);
    }
    return 0;
}

typedef struct Vec4_8003EB0CWords { u32 w[sizeof(Vec4_8003EB0C) / 4]; } Vec4_8003EB0CWords; /* Vec4_8003EB0C as words: C++ would copy it member by member */
typedef struct V_fn_8000FD50_arg0_f0 {
    u8 p0[0x24];
    void* f24;
    void* f28;
} V_fn_8000FD50_arg0_f0;
s32 GnkEnvEntry_Init(Obj803DFC40 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *HyEnv_ctor(void *, s32);
    void *HyScreen_ctor(void *);
    void *HyCamera_ctor2(void *, void *, void *, s32);
    void *HyLight_ctor(void *);
    void GnkEnvEntry_Release(Obj803DFC40 *);
    M2C_UNK HyAttr_SetFlags(s32, s32, s32);
    M2C_UNK HyEnv_CommitAttr(void *);
    M2C_UNK HyEnv_CommitLight(void *);
    M2C_UNK HyLight_SetAmbient(void *, void *);
    M2C_UNK HyLightSet_SetAmbient(s32, s32);
    void HyScreen_SetCenter(void *, f32, f32);
    void HyScreen_SetViewportPos(void *, f32, f32);
    void HyScreen_SetScale(void *, f32, f32);
    void HyScreen_SetViewportSize(void *, f32, f32);
    extern T_lbl_8043B210 gGnkSequenceParam;
    Vec4_8003EB0C a;
    u32 b[4];
    Vec4_8003EB0C c;
    S80362BB0 *p; S80362BB0_f120 *q; void *v;
    S80362C34 *p3; S80362BB0 *p4;
    VTask *q2;
    T_lbl_8043B210 *cfg;
    if (arg0) {
        *(Vec4_8003EB0CWords *)&a = *(Vec4_8003EB0CWords *)lbl_803B3E58;
        b[0]=0; b[1]=0; b[2]=0; b[3]=0;
        cfg=&gGnkSequenceParam;
        arg0->f0=0;
        arg0->f4=0;
        arg0->f8=0;
        arg0->fC=0;
        arg0->f10= (void *)(arg3);
        arg0->f14=1;
        v=(void *)GnkNew(0x1F4);
        if(v) v=HyEnv_ctor(v,0x400);
        arg0->f0= (V_fn_8000FD50_arg0_f0 *)((DelObj10 *)((s32)(v)));
        v=(void *)GnkNew(0x88);
        if(v) v=HyScreen_ctor(v);
        arg0->f4= (VTask *)((u32)(v));
        v=(void *)GnkNew(0xF8);
        if(v) v=HyCamera_ctor2(v,&a,&b,0);
        arg0->f8= (VTask *)((s32)(v));
        v=(void *)GnkNew(0x98);
        if(v) v=HyLight_ctor(v);
        arg0->fC=(VTask *)v;
        p=(S80362BB0 *)arg0->f0;
        if(p && (void *)arg0->f4 && (void *)arg0->f8 && v) {
            if(arg1) {
                HyEnv_CommitAttr(p);
                HyAttr_SetFlags(((s32)p->f120),-1,0x800);
            } else {
                HyEnv_CommitAttr(p);
                HyAttr_SetFlags(((s32)p->f120),-0x801,0);
            }
            p=(S80362BB0 *)arg0->f0;
            HyEnv_CommitAttr(p);
            q=p->f120;
            q->f4D=(arg2&7)|(q->f4D&0xF8);
            if((s32)cfg->f18==2 || (s32)cfg->f18==4 || (s32)cfg->f18==6) {
                HyScreen_SetCenter((void *)arg0->f4,(f32)cfg->f4/2.0f,(f32)cfg->f6);
                HyScreen_SetViewportPos((void *)arg0->f4,cfg->f48,cfg->f4C);
            } else {
                HyScreen_SetCenter((void *)arg0->f4,(f32)cfg->f4/2.0f,(f32)cfg->f6/2.0f);
                HyScreen_SetViewportPos((void *)arg0->f4,cfg->f48,cfg->f4C);
            }
            HyScreen_SetScale((void *)arg0->f4,cfg->f8,cfg->fC);
            HyScreen_SetViewportSize((void *)arg0->f4,cfg->f10,cfg->f14);
            c.w=1.0f; c.x=1.0f; c.y=1.0f; c.z=1.0f;
            HyLight_SetAmbient(arg0->fC,&c);
            arg0->f0->f28=(void *)arg0->f4;
            arg0->f0->f24=(void *)arg0->f8;
            p3=(S80362C34 *)arg0->f0;
            q2=arg0->fC;
            HyEnv_CommitLight(p3);
            HyLightSet_SetAmbient(p3->f180,(s32)q2);
            p4=(S80362BB0 *)arg0->f0;
            HyEnv_CommitAttr(p4);
            p4->f120->f38=0.5f;
            return 1;
        }
    }
    GnkEnvEntry_Release(arg0);
    return 0;
}

void GnkEnvEntry_Release(Obj803DFC40 *arg0) {
DelObj10 *p;
VTask *q;
if(arg0) {
p=(DelObj10 *)arg0->f0;
if(p) {SWV_VDELETE(p); arg0->f0=0;}
q=arg0->f4;
if(q) {q->v03(); arg0->f4=0;}
q=arg0->f8;
if(q) {q->v03(); arg0->f8=0;}
q=arg0->fC;
if(q) {q->v03(); arg0->fC=0;}
}
}

s32 GnkEnvManager_Init(Obj803DFC40 *arg0, s32 *input, s32 arg2) {
 s32 GnkMainHeapAlloc(s32,s32);
 s32 GnkEnvEntry_Init(Obj803DFC40 *arg0, s32 arg1, s32 arg2, s32 arg3);
 void GnkEnvManager_Clear(Obj803DFC40 *);
 extern Str803B3E68 lbl_803B3E68;
 s32 off;
 u32 i;
 arg0->f0=0;
 arg0->f4=(VTask *)arg2;
 arg0->f8=0;
 arg0->fC=0;
 arg0->f10=0;
 arg0->f14=0;
 arg0->f18=0;
 if(!(arg0->f8=(VTask *)GnkMainHeapAlloc(arg2*24,0))) goto fail;
 if(!(arg0->fC_1=GnkMainHeapAlloc(256,0))) goto fail;
 for(i=0,off=0;i<(u32)arg2;input=(s32 *)((u8*)input+12),off+=24,i++) {
 if(!GnkEnvEntry_Init((Obj803DFC40 *)(((s32)arg0->f8)+off), input[0], input[1], input[2])) goto fail;
 }
 arg0->f0=(V_fn_8000FD50_arg0_f0 *)((DelObj10 *)1);
 GnkPrintf(lbl_803B3E68.s0);
 return (s32)arg0;
fail:
 GnkEnvManager_Clear(arg0);
 GnkErrorf(lbl_803B3E68.s26);
 return (s32)arg0;
}

M2C_UNK GnkEnvManager_Release(Obj803DFC40 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkPrintf(const void *, ...);
    void GnkEnvManager_Clear(Obj803DFC40 *);
    extern Str803B3E68 lbl_803B3E68;

    if (arg0 != 0) {
        GnkEnvManager_Clear(arg0);
        GnkPrintf(lbl_803B3E68.s50);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void GnkEnvManager_Clear(Obj803DFC40 *arg0) {
    void GnkEnvEntry_Release(Obj803DFC40 *);
    void GnkMainHeapFree(s32, s32);
    s32 ofs;
    u32 i;

    if (arg0->f8 != 0) {
        for (i = 0, ofs = 0; i < ((u32)arg0->f4); ofs += 0x18, i++) {
            GnkEnvEntry_Release((Obj803DFC40 *)(((s32)arg0->f8) + ofs));
        }
        GnkMainHeapFree(((s32)arg0->f8), 0);
        arg0->f8 = 0;
    }
    if (arg0->fC_1 != 0) {
        GnkMainHeapFree(arg0->fC_1, 0);
        arg0->fC_1 = 0;
    }
}

s32 GnkEnvManager_Select(Obj803DFC40 *arg0, s32 arg1) {
    extern s32 gHyCurrentEnv;

    if ((u32) arg1 < ((u32)arg0->f4) && arg0->f0 != 0) {
        gHyCurrentEnv = *(s32 *)(((s32)arg0->f8) + arg1 * 0x18);
        arg0->f14 = arg1;
        return 1;
    }
    return 0;
}

s32 GnkEnvManager_GetCurrent(Obj803DFC40 *arg0) {
    return arg0->f14;
}

s32 GnkEnvManager_GetEnv(Obj803DFC40 *arg0, s32 arg1) {
    typedef struct {
        s32 val;
        u8 pad[0x14];
    } Entry;

    if ((u32) arg1 < ((u32)arg0->f4) && arg0->f0 != 0) {
        return ((Entry *)arg0->f8)[arg1].val;
    }
    return 0;
}

s32 GnkEnvManager_GetCount(Obj803DFC40 *arg0) {
    if ((s32) arg0->f0 != 0) {
        return ((s32)arg0->f4);
    }
    return 0;
}

s32 GnkEnvManager_Push(S8001039C *arg0) {
    extern Str803B3E68 lbl_803B3E68;

    if (arg0->f10 >= 0x40) {
        GnkErrorf(lbl_803B3E68.s73);
    } else {
        arg0->fC[arg0->f10] = arg0->f14;
        arg0->f10 += 1;
        return 1;
    }
    return 0;
}

s32 GnkEnvManager_Pop(S80010404 *arg0) {
    s32 GnkEnvManager_Select(Obj803DFC40 *, s32);
    extern Str803B3E68 lbl_803B3E68;

    if (arg0->f10 <= 0) {
        GnkErrorf(lbl_803B3E68.s9A);
    } else {
        arg0->f10 -= 1;
        GnkEnvManager_Select((Obj803DFC40 *)arg0, arg0->fC[arg0->f10]);
        return 1;
    }
    return 0;
}

typedef struct V_fn_80010468_arg0_f8_arg1_0x18 {
    u8 p0[0x10];
    s32 f10;
} V_fn_80010468_arg0_f8_arg1_0x18;
void GnkEnvManager_SetEnable(S80010468 *arg0, s32 arg1, s32 arg2) {
    arg0->f8[arg1].f10 = arg2;
}

s32 GnkEnvManager_IsEnabled(S80010468 *arg0, s32 arg1) {
    return arg0->f8[arg1].f10;
}

typedef struct V_fn_80010490_arg0_f8_arg1_0x18 {
    u8 p0[0x14];
    s32 f14;
} V_fn_80010490_arg0_f8_arg1_0x18;
void GnkEnvManager_SetDrawArg(S80010468 *arg0, s32 arg1, s32 arg2) {
    arg0->f8[arg1].f14 = arg2;
}

s32 GnkEnvManager_GetDrawArg(S80010468 *arg0, s32 arg1) {
    return arg0->f8[arg1].f14;
}

void GnkEnvManager_SelectLast(Obj803DFC40 *arg0) {
    s32 GnkEnvManager_Select(Obj803DFC40 *, s32);

    if (arg0->f0 != 0 && (s32)arg0->f4 != 0) {
        GnkEnvManager_Select(arg0, (s32)((u32)arg0->f4) - 1);
    }
}

void GnkEnvManager_SelectFirst(Obj803DFC40 *arg0) {
    if (arg0->f0 != 0 && (s32)arg0->f4 != 0) {
        GnkEnvManager_Select(arg0, 0);
    }
}

s32 GnkEnvManager_GetLastIndex(S80010500 *arg0) {
    return arg0->f4 - 1;
}

s32 GnkEnvManager_IsLastOnly(Obj803DFC40 *arg0) {
    return arg0->f18_s;
}

s32 GnkFileInit(const void *arg0);
s32 fn_8001067C(void);
s32 fn_8001067C(void);

void GnkFileRelease(void);

void GnkFileUpdate(void);

void GnkAdxUpdate(void);

void fn_800106B4(void);
void fn_800106B4(void);

void GnkFileChangeDisk(u32 arg0);

s32 GnkFileGetDiskNo(void);

s32 GnkFileAssignDisk(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 GnkFileAssignDisk(const u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

M2C_UNK GnkFileUnassignDisk(const u8 *arg0);
M2C_UNK GnkFileUnassignDisk(const u8 *arg0);

void GnkFirstRead_Create(s32 arg0);

void * GnkFirstRead_ctor(Obj803DFC40 *arg0, s32 arg1);
void * GnkFirstRead_ctor(Obj803DFC40 *arg0, s32 arg1);

void * GnkFirstRead_dtor(void *arg0, s32 arg1);

void GnkFirstRead_Phase2Pre(Obj803DFC40 *arg0);

s32 GnkMainHeapAlloc(s32 arg0, s32 arg1);

void GnkMainHeapFree(s32 arg0, s32 arg1);

s32 GnkGetSystemParam(void);

extern T_lbl_8043B210 gGnkSequenceParam;

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

void HyScreen_SetViewportPos(void *,f32,f32);

void HyScreen_SetScale(void *, f32, f32);

void HyScreen_SetViewportSize(void *, f32, f32);

void HyScreen_SetCenter(void *, f32, f32);

/* .data object folded from auto_data/data_803DFBE8.c (defined after its users) */
extern void IzTask_Kill();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Pre();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void *GnkFirstRead_vtbl[14];

/* .sbss of this file */
s32 gGnkEnvManager = 0;  /* the singleton the C wrappers forward to */

extern const u32 lbl_803B3E58[4] = { 0, 0, 0x43480000, 0 };
__declspec(section ".rodata") Str803B3E68 lbl_803B3E68 = {
    "[Gnk]Environment manager initialized.",
    "[Gnk][Err]Environment manager init error.",
    "[Gnk]Environment manager released.",
    "[Gnk][Err]Environment stack over flow.",
    "[Gnk][Err]Environment stack under flow."
};
extern const u8 lbl_803B3F30[272];

} /* extern "C" */
