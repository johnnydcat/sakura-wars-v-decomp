/* Functions from 0x800747B8 to 0x8007513C, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/GnkTask.h"
#include "cls/MrsUnit.h"
#include "cpp/GnkTask.hpp"

extern "C" {
#ifdef TARGET_PC
struct PmfObj; typedef swv_ptmf Pmf; /* pointer to member function: lbl_803C9750 is __ptmf_null */
#else
struct PmfObj; typedef void (PmfObj::*Pmf)(); /* pointer to member function: lbl_803C9750 is __ptmf_null */
#endif

/* structs of this unit (struct conversion, hgen) */
/* T80074BE0_p: object behind PushFloatArg80074BE0:list, PushIntArg80074BE0:list, PushIntArg80074BE0:q, MrsBlur_SaveHsl:p (inferred from its accesses, s51) */
typedef struct T80074BE0_p {
    u8 p0[0x4];
    s32 f4;
    struct T80074BE0_p_f8 *f8;
    s32 fC;
    s32 f10;
} T80074BE0_p;
/* TPushFloatArg80074BE0_q: object behind PushFloatArg80074BE0:q (inferred from its accesses, s51) */
typedef struct TPushFloatArg80074BE0_q {
    u8 p0[0x4];
    s32 f4;
    struct T80074BE0_p_f8 *f8;
    f32 fC;
    s32 f10;
} TPushFloatArg80074BE0_q;
#include "cls/HyBase.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T80074BE0_p_f8 T80074BE0_p_f8;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define T80074BE0_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T80074BE0_p_f8 { T80074BE0_p_f8_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    struct HyScreen *f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* MrsBlur_CommandTable: this class's message table: two named handlers (the member function pointers are filled in by
   MrsBlur_SInit at startup; their 12 bytes are spelled S3 so the static data stays zero) */
typedef struct { s32 unk0; s32 unk4; void *unk8; } S3;
typedef struct MsgTbl_800747B8 {
    s32 count;
    const u8 *name0;
    S3 fn0;
    s32 x14;
    const u8 *name1;
    S3 fn1;
} MsgTbl_800747B8;
extern MsgTbl_800747B8 MrsBlur_CommandTable;
/* gGnkSequenceParam: the frame timer (f0 frames, f44 seconds per frame) */
extern void *MrsBlur_vtbl[];
void *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80074BE0(T80074BE0_p *list, s32 v) {
    T80074BE0_p *q = (T80074BE0_p *)IzHslElement_AddChild(list);
    T80074BE0_p_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = 0;
}
static inline void PushFloatArg80074BE0(T80074BE0_p *list, f32 v) {
    TPushFloatArg80074BE0_q *q = (TPushFloatArg80074BE0_q *)IzHslElement_AddChild(list);
    T80074BE0_p_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = 0;
}

typedef union Value74F18 { u64 v; struct { s32 hi, lo; } i; } Value74F18;
typedef struct MrsBlur_f38 { s32 hi, lo; } MrsBlur_f38;
u64 IzHslNode_GetChild(void *, s32);
u64 IzHslNode_GetValue(void *);
u64 IzHslNode_GetNext(void *);
void MrsUnit_SetResult(void *, s32 *);

void *MrsBlur_ctor(MrsBlur *arg0, M2C_UNK arg1) {
    void MrsUnit_ctor(void *, M2C_UNK, s32);
    s32 GnkEnvGetLastIndex(void);
    void MrsUnit_AddCommandTable(void *, void *);

    MrsUnit_ctor(arg0, arg1, 0x118);
    arg0->f10 = MrsBlur_vtbl;
    arg0->f94 = 0;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->fB0 = 0.0f;
    arg0->f98 = GnkEnvGetLastIndex();
    arg0->f9C = 0;
    arg0->f0 = 0x524C424D;
    MrsUnit_AddCommandTable(arg0, &MrsBlur_CommandTable);
    return arg0;
}

void GnkTask_Delete(void *);
void MrsUnit_dtor(void *, M2C_UNK);
void *MrsBlur_dtor(MrsBlur *arg0, s32 arg1) {
    GnkTaskV *child;

    if (arg0 != NULL) {
        child = (GnkTaskV *)arg0->f94;
        arg0->f10 = MrsBlur_vtbl;
        if (child != NULL) {
            child->m803ABC68();
            arg0->f94 = 0;
        }
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}
void MrsBlur_SetLevel(MrsBlur *arg0, f32 farg0) {

    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > 255.0f) {
        var_f1 = 255.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    arg0->fA0 = var_f1;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void MrsBlur_FadeTo(MrsBlur *arg0, f32 arg1, f32 arg2) {

    f32 temp;

    temp = arg0->fA0;
    if (temp > 255.0f) {
        temp = 255.0f;
    }
    if (temp < 0.0f) {
        temp = 0.0f;
    }
    arg0->fA8 = temp;
    if (arg1 > 255.0f) {
        arg1 = 255.0f;
    }
    if (arg1 < 0.0f) {
        arg1 = 0.0f;
    }
    arg0->fA4 = arg1;
    arg0->fAC = arg2;
    if ((f32)(f64) arg2 < 1.0f) {
        arg0->fAC = 1.0f;
    }
    arg0->fB0 = 0.0f;
    arg0->f4 = arg0->f4 | 0x8000;
}

void MrsBlur_Phase2Pre(MrsBlur *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->fB0 = arg0->fB0 + temp_f2;
        if (arg0->fB0 > arg0->fAC) {
            arg0->fB0 = arg0->fAC;
        }
        temp_f0 = arg0->fA4;
        temp_f1 = arg0->fB0;
        temp_f2 = arg0->fAC;
        temp_f3 = arg0->fA8;
        temp_f4 = temp_f1 / temp_f2;
        arg0->fA0 = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        }
    }
}

void *GnkNew(u32);
void *HyTexSurface_ctor2(void *, s32, s32, u32, s32, s32, s32);
void GnuEnvChange_ctor(void *, s32, s32, s32, s32);
void GnuEnvChange_dtor(void *, s32);
void HyScreen_GetSize(void *, f32 *, f32 *);
void HyScreen_GetViewportSize(void *, f32 *, f32 *);
void HyScreen_GetViewportPos(void *, f32 *, f32 *);
void HyDrawTexStripProj(void *, s32, s32);
void MrsBlur_Phase3Pre(MrsBlur *arg0) {
    extern T_lbl_805709A0 *gHyCurrentEnv;
    
    struct Vtx { f32 x, y, z, u, v; u32 color; };
    u8 state[0x18];
    f32 w, h, sw, sh, x, y;
    HyScreen *screen;
    GnkTaskV *p;
    GnkTaskV *child;
    if (arg0->fA0 <= 0.0f) {
        child = (GnkTaskV *)arg0->f94;
        if (child != NULL) {
            child->m803ABC68();
            arg0->f94 = 0;
        }
        return;
    }
    if (arg0->f94 == NULL) {
        p = (GnkTaskV *)GnkNew(0x40);
        if (p != NULL) p = (GnkTaskV *)HyTexSurface_ctor2(p, 0, 0, 0xF2000000, 0, 0, 0);
        arg0->f94 = p;
    }
    GnuEnvChange_ctor(state, arg0->f98, arg0->f9C, 1, 1);
    screen = gHyCurrentEnv->f28;
    HyScreen_GetSize(screen, &w, &h);
    HyScreen_GetViewportSize(screen, &sw, &sh);
    HyScreen_GetViewportPos(screen, &x, &y);
    {
        struct Vtx vtx[4];
        f32 bottom, right, px, py, zero, tu, tv;
        px = x;
        py = y;
        tu = w / w;
        right = px + w / sw;
        tv = h / h;
        bottom = py + h / sh;
        zero = 0.0f;
        unsigned color = ((s32)arg0->fA0 << 24) | 0xFFFFFF;
        vtx[0].x = px;
        vtx[0].y = py;
        vtx[0].z = zero;
        vtx[0].u = zero;
        vtx[0].v = zero;
        vtx[0].color = color;
        vtx[1].x = px;
        vtx[1].y = bottom;
        vtx[1].z = zero;
        vtx[1].u = zero;
        vtx[1].v = tv;
        vtx[2].x = right;
        vtx[1].color = color;
        vtx[2].y = py;
        vtx[2].z = zero;
        vtx[2].u = tu;
        vtx[2].v = zero;
        vtx[2].color = color;
        vtx[3].y = vtx[1].y;
        vtx[3].x = vtx[2].x;
        vtx[3].z = zero;
        vtx[3].u = vtx[2].u;
        vtx[3].v = vtx[1].v;
        vtx[3].color = color;
        HyDrawTexStripProj(vtx, 4, 1);
    }
    GnuEnvChange_dtor(state, -1);
}

void MrsBlur_SaveHsl(MrsBlur *arg0, void *arg1, s8 *arg2) {
    T80074BE0_p *p;
    T80074BE0_p_f8 *str;
    s32 len;
    p = (T80074BE0_p *)IzHslElement_AddChild(arg1);
    p->f4 = 1; p->f10 = 2;
    str = p->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = 0;
        else str = (T80074BE0_p_f8 *)IzStringRep_Create((s32 *)&p->f8, (s32)arg2, len, 0);
        p->f8 = str;
    } else p->f8 = 0;
    PushIntArg80074BE0(p, (u16)arg0->f4);
    PushIntArg80074BE0(p, arg0->f98);
    PushIntArg80074BE0(p, arg0->f9C);
    PushFloatArg80074BE0(p, arg0->fA0);
    PushFloatArg80074BE0(p, arg0->fA4);
    PushFloatArg80074BE0(p, arg0->fA8);
    PushFloatArg80074BE0(p, arg0->fAC);
    PushFloatArg80074BE0(p, arg0->fB0);
}
void MrsBlur_loadhsl(MrsBlur *arg0) {
 MrsBlur_f38 src;
 Value74F18 x;
Value74F18 t0;
Value74F18 t1;
Value74F18 t2;
Value74F18 t3;
Value74F18 t4;
Value74F18 t5;
Value74F18 t6;
Value74F18 t7;
Value74F18 t8;
Value74F18 t9;
Value74F18 t10;
Value74F18 t11;
Value74F18 t12;
Value74F18 t13;
Value74F18 t14;
Value74F18 t15;
s32 zero;
MrsBlur_f38 *p=arg0->f38;
src.hi=p->hi; src.lo=p->lo;
t0.v=IzHslNode_GetChild(&src,0); x=t0;
arg0->f4&=0xFFFF0000;
t1.v=IzHslNode_GetValue(&x);
arg0->f4|=(u16)t1.i.lo;
t2.v=IzHslNode_GetNext(&x); x=t2;
t3.v=IzHslNode_GetValue(&x);
arg0->f98=t3.i.lo;
t4.v=IzHslNode_GetNext(&x); x=t4;
t5.v=IzHslNode_GetValue(&x);
arg0->f9C=t5.i.lo;
t6.v=IzHslNode_GetNext(&x); x=t6;
t7.v=IzHslNode_GetValue(&x);
arg0->fA0=*(f32*)&t7.i.lo;
t8.v=IzHslNode_GetNext(&x); x=t8;
t9.v=IzHslNode_GetValue(&x);
arg0->fA4=*(f32*)&t9.i.lo;
t10.v=IzHslNode_GetNext(&x); x=t10;
t11.v=IzHslNode_GetValue(&x);
arg0->fA8=*(f32*)&t11.i.lo;
t12.v=IzHslNode_GetNext(&x); x=t12;
t13.v=IzHslNode_GetValue(&x);
arg0->fAC=*(f32*)&t13.i.lo;
t14.v=IzHslNode_GetNext(&x); x=t14;
t15.v=IzHslNode_GetValue(&x);
arg0->fB0=*(f32*)&t15.i.lo;
zero=0;MrsUnit_SetResult(arg0,&zero);
}

/* ---- auto/text_800750F8.c (merged: same original file) ---- */
extern S3 MrsBlur_LoadHslPtmf;

void MrsBlur_SInit(void) {
    extern const Pmf lbl_803C9750;

    *(Pmf *)&MrsBlur_CommandTable.fn0 = *(Pmf *)&MrsBlur_LoadHslPtmf;
    *(Pmf *)&MrsBlur_CommandTable.fn1 = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3098)(void) = (void (*)(void))MrsBlur_SInit;
#pragma force_active reset

/* .data 0x803E8380-0x803E83F8 */
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void IzTask_Kill();
extern u8 lbl_8056EFF0[];
extern u8 lbl_8056EFF8[];
MsgTbl_800747B8 MrsBlur_CommandTable = {
    3, lbl_8056EFF0, { 0, 0, 0 },
    0, lbl_8056EFF8, { 0, 0, 0 }
};
void *MrsBlur_vtbl[16] = {
    0, 0, &MrsBlur_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &MrsBlur_Phase2Pre, &IzTask_Phase2Post, &MrsBlur_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsBlur_SaveHsl, &MrsUnit_PrintStatus
};
S3 MrsBlur_LoadHslPtmf = { 0, -1, &MrsBlur_loadhsl };

#pragma explicit_zero_data on
u8 lbl_8056EFF0[5] = "load";
u8 lbl_8056EFF8[8] = "\0\0\0\0\0\0\0";

} /* extern "C" */
