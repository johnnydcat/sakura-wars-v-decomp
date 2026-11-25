/* Functions from 0x8007E81C to 0x8007F45C, found by decomp-toolkit. */
#include "common.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T8007EF44_p: object behind PushFloatArg8007EF44:list, PushIntArg8007EF44:list, PushIntArg8007EF44:q, MrsRender_SaveHsl:p (inferred from its accesses, s51) */
typedef struct T8007EF44_p {
    u8 p0[0x4];
    s32 f4;
    struct T8007EF44_str *f8;
    s32 fC;
    s32 f10;
} T8007EF44_p;
/* T8007EF44_str: object behind PushFloatArg8007EF44:str, PushIntArg8007EF44:str, MrsRender_Render:node, MrsRender_SaveHsl:str (inferred from its accesses, s51) */
#define T8007EF44_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u8 pC[0xB0]; \
    f32 fBC; \
    f32 fC0; \
    u8 pC4[0x2C]; \
    u32 fF0; \
    u8 pF4[0x2C]; \
    struct T_8007E81C_0 *f120; \
    u8 p124[0x2B0]; \
    T8007EF44_str *f3D4;
typedef struct T8007EF44_str { T8007EF44_str_MEMBERS } T8007EF44_str;
/* TPushFloatArg8007EF44_q: object behind PushFloatArg8007EF44:q (inferred from its accesses, s51) */
#define TPushFloatArg8007EF44_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    T8007EF44_str *f8; \
    f32 fC; \
    s32 f10;
typedef struct TPushFloatArg8007EF44_q { TPushFloatArg8007EF44_q_MEMBERS } TPushFloatArg8007EF44_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T_8007E81C_0 T_8007E81C_0;
#define T_8007E81C_0_MEMBERS \
    u8 p0[0x42]; \
    u16 f42; \
    u8 p44[0x8]; \
    u8 f4C;
struct T_8007E81C_0 { T_8007E81C_0_MEMBERS };
typedef struct RenderQuad7ECAC { f32 v[4][4]; } RenderQuad7ECAC;
extern const RenderQuad7ECAC lbl_803B85B8;
extern T8007EF44_str *gHyCurrentEnv;
void *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);

/* ---- types and data of the file's static initialiser (defined at the end; merged from auto/text_8007F3BC.c) ---- */
typedef struct { u32 a, b, c; } Ptmf_8007F3BC;
typedef struct { u32 id; u32 name; Ptmf_8007F3BC fn; } Ent_8007F3BC;
extern SWV_DATA_CONST Ent_8007F3BC MrsRender_CommandTable[4];
extern u32 MrsRender_vtbl[0x10];

static inline void PushIntArg8007EF44(T8007EF44_p *list, s32 v) {
    T8007EF44_p *q = (T8007EF44_p *)IzHslElement_AddChild(list);
    T8007EF44_str *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = 0;
}
static inline void PushFloatArg8007EF44(T8007EF44_p *list, f32 v) {
    TPushFloatArg8007EF44_q *q = (TPushFloatArg8007EF44_q *)IzHslElement_AddChild(list);
    T8007EF44_str *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = (T8007EF44_str *)NULL;
}

struct ObjBase {
    u8 pad[0x10];
};

struct RenderObj7ECAC : ObjBase {
#ifdef TARGET_PC
 void *swv_vt_RenderObj7ECAC; /* mwcc vptr: vtable {0, 0, slot0, ...} */
 void slot0() { return SWV_VFN(swv_vt_RenderObj7ECAC, 0x8, void (*)(void *))((void *)this); }
 void slot1() { return SWV_VFN(swv_vt_RenderObj7ECAC, 0xC, void (*)(void *))((void *)this); }
 void render(void *a0, void *a1, s32 a2, s32 a3, s32 a4) { return SWV_VFN(swv_vt_RenderObj7ECAC, 0x10, void (*)(void *, void *, void *, s32, s32, s32))((void *)this, a0, a1, a2, a3, a4); }
#else
 virtual void slot0() = 0;
 virtual void slot1() = 0;
 virtual void render(void *,void *,s32,s32,s32) = 0;
#endif
};
void MrsRender_Stop(MrsRender *arg0);
void GnkEnvEntry_Release(void *);

void *MrsRender_ctor(MrsRender *arg0, void *arg1) {
    void MrsUnit_ctor(void *, s32, s32);
    void MrsRender_Clear(MrsRender *);
    void MrsUnit_AddCommandTable(void *, void *);
    extern const f32 lbl_80571918;
    extern const f32 lbl_8057191C;
    extern const f32 lbl_80571920;

    MrsUnit_ctor((void *)arg0, (s32)arg1, 0x11C);
    arg0->f10 = MrsRender_vtbl;
    MrsRender_Clear(arg0);
    arg0->f94 = lbl_80571918;
    arg0->f98 = lbl_8057191C;
    arg0->f9C = 0x100;
    arg0->fA0 = 0x100;
    arg0->fA4 = lbl_80571920;
    arg0->fA8 = 0;
    arg0->f0 = 0x5854524D;
    MrsUnit_AddCommandTable(arg0, (void *)MrsRender_CommandTable);
    return arg0;
}

void MrsRender_Clear(MrsRender *arg0) {
    arg0->fC4 = 0;
    arg0->fC8 = 0;
}

void *MrsRender_dtor(MrsRender *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
#ifdef TARGET_PC
    void MrsRender_Release(MrsRender *);
#else
    void MrsRender_Release(void *, void *);
#endif

    if (arg0 != NULL) {
        arg0->f10 = MrsRender_vtbl;
#ifdef TARGET_PC
        MrsRender_Release(arg0); /* PC: 2nd arg unused by callee */
#else
        MrsRender_Release(arg0, MrsRender_vtbl);
#endif
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void MrsRender_Release(MrsRender *arg0) {
    void MrsRender_Stop(MrsRender *arg0);
    MrsRender_Stop(arg0);
}
#else
void MrsRender_Release(void) {
    void MrsRender_Stop(MrsRender *arg0);
    ((void (*)(void))MrsRender_Stop)();
}
#endif

void MrsRender_Start(MrsRender *arg0, s32 arg1, f32 farg0, f32 farg1) {
#ifdef TARGET_PC
    u32 __cvt_fp2unsigned(f64);
#else
    u32 __cvt_fp2unsigned(f32);
#endif
    s32 temp_r0;
    s32 var_r30;
    s32 var_r30_2;
    u32 var_r3;
    u32 var_r3_2;

    temp_r0 = (arg0->f4 | 0x8000) & 0xFFFFFF3F;
    arg0->f4 = temp_r0;
    if (arg1 != 0) {
        arg0->f4 = (s32) (temp_r0 | 0x4000);
    } else {
        arg0->f4 = (s32) (temp_r0 & 0xFFFFBFFF);
    }
    var_r30 = 0x1E;
loop_4:
    if (__cvt_fp2unsigned(farg0) > (u32) (1 << var_r30)) {
        var_r3 = 1 << (var_r30 + 1);
    } else {
        var_r30 -= 1;
        if (var_r30 < 0) {
            var_r3 = __cvt_fp2unsigned(farg0);
        } else {
            goto loop_4;
        }
    }
    arg0->f9C = var_r3;
    var_r30_2 = 0x1E;
loop_9:
    if (__cvt_fp2unsigned(farg1) > (u32) (1 << var_r30_2)) {
        var_r3_2 = 1 << (var_r30_2 + 1);
    } else {
        var_r30_2 -= 1;
        if (var_r30_2 < 0) {
            var_r3_2 = __cvt_fp2unsigned(farg1);
        } else {
            goto loop_9;
        }
    }
    arg0->fA0 = var_r3_2;
    arg0->f94 = farg0;
    arg0->f98 = farg1;
}

s32 MrsRender_CreateTarget(MrsRender *arg0) {
    s32 GnkEnvEntry_Init(void *, s32, s32, s32);
    void *GnkNew(u32);
    void *HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
    void HyTexSurface_Load(void *, s32);
    void MrsRender_SetupScreen(MrsRender *);
    void *p;

    if (arg0->f4 & 0x80) {
        return 1;
    }
    if (arg0->fA8 != 0) {
        return 0;
    }
    if (GnkEnvEntry_Init(&arg0->fAC, 1, 1, 0) == 0) {
        return 0;
    }
    MrsRender_SetupScreen(arg0);
    p = GnkNew(0x40);
    if (p != NULL) {
        p = HyTexSurface_ctor2(p, arg0->f9C, arg0->fA0, 0xF3000002, 0, 0, 1);
    }
    arg0->fC4 = p;
    HyTexSurface_Load(p, 0);
    p = GnkNew(0x40);
    if (p != NULL) {
        p = HyTexSurface_ctor2(p, arg0->f9C, arg0->fA0, 0xF3000011, 0, 0, 0);
    }
    arg0->fC8 = p;
    arg0->f4 |= 0x80;
    return 1;
}

void MrsRender_SetupScreen(MrsRender *arg0) {
    void HyScreen_SetCenter(s32, f32, f32);
    void HyScreen_SetViewportPos(s32, f32, f32);
    void HyScreen_SetScale(s32, f32, f32);
    void HyScreen_SetViewportSize(s32, f32, f32);
    void HyScreen_SetRect(s32, f32, f32, f32, f32);
    extern const f32 lbl_80571924;
    extern const f32 lbl_80571928;
    extern const f32 lbl_8057192C;
    extern const f32 lbl_80571930;
    extern const f32 lbl_80571934;

    HyScreen_SetCenter(arg0->fB0, arg0->f94 * lbl_80571924, arg0->f98 * lbl_80571924);
    HyScreen_SetViewportPos(arg0->fB0, lbl_80571928, lbl_80571928);
    HyScreen_SetScale(arg0->fB0, arg0->f94 / lbl_8057192C, arg0->f98 / lbl_80571930);
    HyScreen_SetViewportSize(arg0->fB0, arg0->f94 / lbl_8057192C, arg0->f98 / lbl_80571930);
    HyScreen_SetRect(arg0->fB0, lbl_80571928, lbl_80571928, lbl_8057192C, lbl_80571934);
}

void MrsRender_Stop(MrsRender *arg0) {
    GnkTaskV *obj;

    if (arg0->f4 & 0x80) {
        GnkEnvEntry_Release(&arg0->fAC);
        obj = ((GnkTaskV *)arg0->fC4);
        if (obj != NULL) {
            obj->m803ABC68();
            arg0->fC4 = NULL;
        }
        obj = ((GnkTaskV *)arg0->fC8);
        if (obj != NULL) {
            obj->m803ABC68();
            arg0->fC8 = NULL;
        }
        arg0->fA8 = 3;
        arg0->f4 = arg0->f4 & 0xFFFF0000;
    }
}
void MrsRender_Phase2Pre(MrsRender *arg0) {
    if (arg0->f4 & 0x4000) {
        { volatile MrsRender *v = arg0; v->f4 &= ~0x40; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    }
    if (arg0->fA8 != 0) {
        arg0->fA8 -= 1;
    }
}

void MrsRender_Phase3Pre(void) {

}

#pragma push
s32 MrsRender_Render(MrsRender *arg0) {
 void GnkEnvPush(void);void GnkEnvPop(void);
#ifdef TARGET_PC
 s32 HyEnv_GetMatrix(void*);void IzMtx_Identity(void *);
#else
 void HyEnv_GetMatrix(void*);void IzMtx_Identity(void);
#endif
 void GnuGetScreenRect(void*,s32);void HyEnv_CommitAttr(void*);
 void HyDrawColorStripProjEx(void*,s32,s32,s32);
 void *MrsGetUnit(s32);void MrsScene_LinkPlanes(void*);void GnuParts_DrawRoot(void*);
 f32 rect[4];
 RenderQuad7ECAC quad;
 T8007EF44_str *node,*context,*drawContext;
 u32 flags;
 f32 oldX,oldY;
 if(!(arg0->f4&0x8000)){MrsRender_Stop(arg0);return 0;}
 if(!(arg0->f4&0x80) && !MrsRender_CreateTarget(arg0)){MrsRender_Stop(arg0);return 0;}
 if(!(arg0->f4&0x40)){
 GnkEnvPush();
#ifdef TARGET_PC
 gHyCurrentEnv=(T8007EF44_str *)arg0->fAC;
 IzMtx_Identity((void *)HyEnv_GetMatrix(gHyCurrentEnv));GnuGetScreenRect(rect,0); /* PC: r3 = the matrix */
#else
 gHyCurrentEnv=(T8007EF44_str *)arg0->fAC;HyEnv_GetMatrix(gHyCurrentEnv);
 IzMtx_Identity();GnuGetScreenRect(rect,0);
#endif
 quad=lbl_803B85B8;
 quad.v[0][0]=rect[0];quad.v[0][1]=rect[1];
 quad.v[1][0]=rect[0];quad.v[1][1]=rect[3];
 quad.v[2][0]=rect[2];quad.v[2][1]=rect[1];
 quad.v[3][0]=rect[2];quad.v[3][1]=rect[3];
 context=gHyCurrentEnv;HyEnv_CommitAttr(context);
 context->f120->f42=0;
 HyDrawColorStripProjEx(&quad,4,4,1);
 if(!(arg0->f4&0x2000)){
 node=(T8007EF44_str *)MrsGetUnit(0x105);MrsScene_LinkPlanes(node);
 node=node->f3D4;
 oldX=node->fBC;oldY=node->fC0;
 node->fBC=arg0->fA4;
 flags=node->fF0|0x80000000;
 node->fF0=flags;
 node->fC0=arg0->fA4;
 node->fF0=flags;
 GnuParts_DrawRoot(node);
 node->fBC=oldX;
 node->fF0|=0x80000000;
 node->fC0=oldY;
 node->fF0|=0x80000000;
 }
 drawContext=gHyCurrentEnv;HyEnv_CommitAttr(drawContext);
 drawContext->f120->f4C=4;
 drawContext=gHyCurrentEnv;HyEnv_CommitAttr(drawContext);
 drawContext->f120->f42=0xFFFF;
 HyDrawColorStripProjEx(&quad,4,4,1);
 drawContext=gHyCurrentEnv;HyEnv_CommitAttr(drawContext);
 drawContext->f120->f4C=3;
 ((RenderObj7ECAC *)arg0->fAC)->render(arg0->fC4,arg0->fC8,1,0,1);
 GnkEnvPop();arg0->f4|=0x40;
 }
 return ((s32)arg0->fC4);
}
#pragma pop

void MrsRender_SaveHsl(MrsRender *arg0, void *arg1, s8 *arg2) {
T8007EF44_p *p;
T8007EF44_str *str;
s32 len;
p=(T8007EF44_p *)IzHslElement_AddChild(arg1);
p->f4=1; p->f10=2;
str=p->f8;
if(str && --str->f8==0) IzFree(str,0);
if(arg2 && *arg2) {
len=strlen((s32)arg2);
if(!arg2 || len<=0) str=(T8007EF44_str *)NULL;
else str=(T8007EF44_str *)IzStringRep_Create((s32 *)&p->f8,(s32)arg2,len,0);
p->f8=str;
} else p->f8=0;
PushFloatArg8007EF44(p,arg0->f94);
PushFloatArg8007EF44(p,arg0->f98);
PushIntArg8007EF44(p,arg0->f9C);
PushIntArg8007EF44(p,arg0->fA0);
PushFloatArg8007EF44(p,arg0->fA4);
PushIntArg8007EF44(p,arg0->f4&0xFF00);
}

void MrsRender_start(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsRender_stop(void *arg0) {
    void MrsUnit_SetResult(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

void MrsRender_loadhsl(MrsRender *arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    typedef struct { s32 hi; s32 lo; } Pair;
    u64 IzHslNode_GetValue(Word *);
    u64 IzHslNode_GetChild(Pair *, s32);
    u64 IzHslNode_GetNext(Word *);
    void MrsUnit_SetResult(void *, s32 *);
    Pair src;
    Word x;
    Word t0;
    Word t1;
    Word t2;
    Word t3;
    Word t4;
    Word t5;
    Word t6;
    Word t7;
    Word t8;
    Word t9;
    Word t10;
    Word t11;
    s32 sp8;
    Pair *p;

#ifdef TARGET_PC
    MrsRender_Release(arg0);
#else
    MrsRender_Release();
#endif
    MrsRender_Clear(arg0);
    p = ((Pair *)arg0->f38);
    src.hi = p->hi;
    src.lo = p->lo;
    t0.v = IzHslNode_GetChild(&src, 0);
    x = t0;
    t1.v = IzHslNode_GetValue(&x);
    arg0->f94 = *(f32 *)&t1.i.lo;
    t2.v = IzHslNode_GetNext(&x);
    x = t2;
    t3.v = IzHslNode_GetValue(&x);
    arg0->f98 = *(f32 *)&t3.i.lo;
    t4.v = IzHslNode_GetNext(&x);
    x = t4;
    t5.v = IzHslNode_GetValue(&x);
    arg0->f9C = t5.i.lo;
    t6.v = IzHslNode_GetNext(&x);
    x = t6;
    t7.v = IzHslNode_GetValue(&x);
    arg0->fA0 = t7.i.lo;
    t8.v = IzHslNode_GetNext(&x);
    x = t8;
    t9.v = IzHslNode_GetValue(&x);
    arg0->fA4 = *(f32 *)&t9.i.lo;
    t10.v = IzHslNode_GetNext(&x);
    x = t10;
    t11.v = IzHslNode_GetValue(&x);
    arg0->f4 |= (u16)t11.i.lo;
    sp8 = 0;
    MrsUnit_SetResult(arg0, &sp8);
}

/* ---- the file's data and static initialiser (merged from auto/text_8007F3BC.c) ---- */
extern char lbl_8056F140[];
extern char lbl_8056F148[];
extern char lbl_8056F150[];
extern char lbl_8056F158[];
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
__declspec(section ".data") SWV_DATA_CONST Ent_8007F3BC MrsRender_CommandTable[4] = { { 0x1, (u32)&lbl_8056F140, { 0x0, 0x0, 0x0 } }, { 0x2, (u32)&lbl_8056F148, { 0x0, 0x0, 0x0 } }, { 0x3, (u32)&lbl_8056F150, { 0x0, 0x0, 0x0 } }, { 0x0, (u32)&lbl_8056F158, { 0x0, 0x0, 0x0 } } };
u32 MrsRender_vtbl[0x10] = { 0x0, 0x0, (u32)MrsRender_dtor, (u32)MrsUnit_Phase1Pre, (u32)IzTask_Phase1Post, (u32)MrsRender_Phase2Pre, (u32)IzTask_Phase2Post, (u32)MrsRender_Phase3Pre, (u32)IzTask_Phase3Post, (u32)IzTask_Phase4Pre, (u32)IzTask_Phase4Post, (u32)IzTask_CanDelete, (u32)IzTask_Slot30, (u32)IzTask_Kill, (u32)MrsRender_SaveHsl, (u32)MrsUnit_PrintStatus };
static Ptmf_8007F3BC lbl_803E8D50 = { 0x0, 0xFFFFFFFF, (u32)MrsRender_start };
static Ptmf_8007F3BC lbl_803E8D5C = { 0x0, 0xFFFFFFFF, (u32)MrsRender_stop };
static Ptmf_8007F3BC lbl_803E8D68 = { 0x0, 0xFFFFFFFF, (u32)MrsRender_loadhsl };
extern const Pmf lbl_803C9750;
void MrsRender_SInit(void) {
    *(Pmf *)&MrsRender_CommandTable[0].fn = *(Pmf *)&lbl_803E8D50;
    *(Pmf *)&MrsRender_CommandTable[1].fn = *(Pmf *)&lbl_803E8D5C;
    *(Pmf *)&MrsRender_CommandTable[2].fn = *(Pmf *)&lbl_803E8D68;
    *(Pmf *)&MrsRender_CommandTable[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30B8)(void) = MrsRender_SInit;
#pragma force_active reset

/* the file's .sdata2 constants, as the game has them (folded from the data-only pool unit); defined after the code, which reads them as extern constants */
extern const f32 lbl_80571918 = 256.0f;
extern const f32 lbl_8057191C = 192.0f;
extern const f32 lbl_80571920 = 1.0f;
extern const f32 lbl_80571924 = 0.5f;
extern const f32 lbl_80571928 = 0.0f;
extern const f32 lbl_8057192C = 640.0f;
extern const f32 lbl_80571930 = 480.0f;
extern const f32 lbl_80571934 = 448.0f;

extern const RenderQuad7ECAC lbl_803B85B8 = { { 0.0f, 0.0f, 0.0f, -1.70141183e+38f, 0.0f, 0.0f, 0.0f, -1.70141183e+38f, 0.0f, 0.0f, 0.0f, -1.70141183e+38f, 0.0f, 0.0f, 0.0f, -1.70141183e+38f } };

#pragma explicit_zero_data on
char lbl_8056F140[6] = "start";
char lbl_8056F148[5] = "stop";
char lbl_8056F150[5] = "load";
char lbl_8056F158[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
