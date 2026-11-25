/* Functions from 0x80076490 to 0x80076D70, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T800767DC_p: object behind PushFloatArg80078F1C:list, PushIntArg80078F1C:list, PushIntArg80078F1C:q, MrsEnvFade_SaveHsl:p (inferred from its accesses, s51) */
#define T800767DC_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T800767DC_p { T800767DC_p_MEMBERS } T800767DC_p;
/* TPushFloatArg80078F1C_q: object behind PushFloatArg80078F1C:q (inferred from its accesses, s51) */
#define TPushFloatArg80078F1C_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct T800767DC_p_f8 *f8; \
    f32 fC; \
    s32 f10;
typedef struct TPushFloatArg80078F1C_q { TPushFloatArg80078F1C_q_MEMBERS } TPushFloatArg80078F1C_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T800767DC_p_f8 T800767DC_p_f8;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
#define T800767DC_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T800767DC_p_f8 { T800767DC_p_f8_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void *MrsEnvFade_vtbl[];
void *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80078F1C(T800767DC_p *list, s32 v) {
    T800767DC_p *q = (T800767DC_p *)IzHslElement_AddChild(list);
    T800767DC_p_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = NULL;
}
static inline void PushFloatArg80078F1C(T800767DC_p *list, f32 v) {
    TPushFloatArg80078F1C_q *q = (TPushFloatArg80078F1C_q *)IzHslElement_AddChild(list);
    T800767DC_p_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = NULL;
}
typedef struct { s32 hi,lo; } Pair76;
typedef union { u64 v; Pair76 i; } Value76;

typedef struct QuadVertex {
    f32 x;
    f32 y;
    f32 z;
    s32 color;
} QuadVertex;

void *MrsEnvFade_ctor(MrsEnvFade *arg0, M2C_UNK arg1) {
    void MrsUnit_ctor(void *, M2C_UNK, s32);
    s32 GnkEnvGetLastIndex(void);

    MrsUnit_ctor(arg0, arg1, 0x11B);
    arg0->f10 = MrsEnvFade_vtbl;
    arg0->f9C = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->fB0 = 0;
    arg0->f94 = GnkEnvGetLastIndex();
    arg0->f98 = 0xFFFF;
    return arg0;
}

void *MrsEnvFade_dtor(void *arg0, s32 arg1) {
    M2C_UNK MrsUnit_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

void MrsEnvFade_SetLevel(MrsEnvFade *arg0, f32 farg0) {

    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 > 255.0f) {
        var_f1 = 255.0f;
    }
    if (var_f1 < 0.0f) {
        var_f1 = 0.0f;
    }
    arg0->f9C = var_f1;
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void MrsEnvFade_FadeTo(MrsEnvFade *arg0, f32 value, f32 duration) {

f32 current=arg0->f9C;
if(current>255.0f)current=255.0f;
if(current<0.0f)current=0.0f;
arg0->fA4=current;
if(value>255.0f)value=255.0f;
if(value<0.0f)value=0.0f;
arg0->fA0=value;
arg0->fA8=duration;
if((f32)(double)duration<1.0f)arg0->fA8=1.0f;
arg0->fAC=0.0f;
arg0->f4|=0x8000;
}

void MrsEnvFade_Phase2Pre(MrsEnvFade *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->fAC = arg0->fAC + temp_f2;
        if (arg0->fAC > arg0->fA8) {
            arg0->fAC = arg0->fA8;
        }
        temp_f0 = arg0->fA0;
        temp_f1 = arg0->fAC;
        temp_f2 = arg0->fA8;
        temp_f3 = arg0->fA4;
        temp_f4 = temp_f1 / temp_f2;
        arg0->f9C = temp_f4 * (temp_f0 - temp_f3) + temp_f3;
        if (temp_f1 == temp_f2) {
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        }
    }
}

void MrsEnvFade_Phase3Pre(MrsEnvFade *arg0) {
    M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    M2C_UNK GnuEnvChange_dtor(void *, s32);
    void HyDrawColorStripProj(void *, s32, s32);
    M2C_UNK HyScreen_GetSize(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportPos(s32, f32 *, f32 *);
    M2C_UNK HyScreen_GetViewportSize(s32, f32 *, f32 *);
extern T_lbl_805709A0 *gHyCurrentEnv;
    
    u8 state[0x18];
    QuadVertex v[4];
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
    f32 z;
    s32 src;
    s32 packed;
#ifdef TARGET_PC
    union { s32 w; struct { u32 lo : 16; u32 b : 8; u32 a : 8; } f; } color; /* PC: mwcc allocates bitfields from the MSB */
#else
    union { s32 w; struct { u32 a : 8; u32 b : 8; u32 lo : 16; } f; } color;
#endif
    s32 var_r31;

    if (!(arg0->f9C <= 0.0f)) {
        GnuEnvChange_ctor(state, arg0->f94, arg0->f98, 1, 1);
        var_r31 = gHyCurrentEnv->f28;
        HyScreen_GetSize(var_r31, &sp1C, &sp18);
        HyScreen_GetViewportSize(var_r31, &sp14, &sp10);
        HyScreen_GetViewportPos(var_r31, &spC, &sp8);
        x0 = spC;
        y0 = sp8;
        x1 = x0 + (sp1C / sp14);
        src = arg0->fB0;
        color.w = src & 0xFF0000;
        y1 = y0 + (sp18 / sp10);
        z = 0.0f;
        color.f.a = (s32) arg0->f9C;
        packed = color.w | (src & 0xFFFF);
        v[0].x = x0;
        v[0].y = y0;
        v[0].z = z;
        v[0].color = packed;
        v[1].x = x0;
        v[1].y = y1;
        v[1].z = z;
        v[1].color = packed;
        v[2].x = x1;
        v[2].y = y0;
        v[2].z = z;
        v[2].color = packed;
        v[3].x = x1;
        v[3].y = y1;
        v[3].z = z;
        v[3].color = packed;
        HyDrawColorStripProj(v, 4, 1);
        GnuEnvChange_dtor(state, -1);
    }
}

void MrsEnvFade_SaveHsl(MrsEnvFade *arg0, void *arg1, s8 *arg2) {
    T800767DC_p *p;
    T800767DC_p_f8 *str;
    s32 len;
    p = (T800767DC_p *)IzHslElement_AddChild(arg1);
    p->f4 = 1; p->f10 = 2;
    str = p->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (void *)IzStringRep_Create((s32 *)&p->f8, (s32)arg2, len, 0);
        p->f8 = str;
    } else p->f8 = NULL;
    PushIntArg80078F1C(p, (u16)arg0->f4);
    PushIntArg80078F1C(p, arg0->f94);
    PushIntArg80078F1C(p, arg0->f98);
    PushFloatArg80078F1C(p, arg0->f9C);
    PushFloatArg80078F1C(p, arg0->fA0);
    PushFloatArg80078F1C(p, arg0->fA4);
    PushFloatArg80078F1C(p, arg0->fA8);
    PushFloatArg80078F1C(p, arg0->fAC);
    PushIntArg80078F1C(p, arg0->fB0);
}

void MrsEnvFade_loadhsl(MrsEnvFade *arg0) {
 void IzHslNode_Init(void *);
 u64 IzHslNode_GetValue(Value76 *); u64 IzHslNode_GetChild(Pair76 *,s32); u64 IzHslNode_GetNext(Value76 *);
 void MrsUnit_SetResult(void *,s32 *);
 Pair76 src; Value76 x;
 Value76 t0;
Value76 t1;
Value76 t2;
Value76 t3;
Value76 t4;
Value76 t5;
Value76 t6;
Value76 t7;
Value76 t8;
Value76 t9;
Value76 t10;
Value76 t11;
Value76 t12;
Value76 t13;
Value76 t14;
Value76 t15;
Value76 t16;
Value76 t17;
 s32 zero;
 Pair76 *p=((Pair76 *)arg0->f38);
 src.hi=p->hi;src.lo=p->lo;IzHslNode_Init(&x);
 t0.v=IzHslNode_GetChild(&src,0);x=t0;
 arg0->f4&=0xFFFF0000;
 t1.v=IzHslNode_GetValue(&x);arg0->f4|=(u16)t1.i.lo;
 t2.v=IzHslNode_GetNext(&x);x=t2;t3.v=IzHslNode_GetValue(&x);
arg0->f94=t3.i.lo;
t4.v=IzHslNode_GetNext(&x);x=t4;t5.v=IzHslNode_GetValue(&x);
arg0->f98=t5.i.lo;
t6.v=IzHslNode_GetNext(&x);x=t6;t7.v=IzHslNode_GetValue(&x);
arg0->f9C=*(f32*)&t7.i.lo;
t8.v=IzHslNode_GetNext(&x);x=t8;t9.v=IzHslNode_GetValue(&x);
arg0->fA0=*(f32*)&t9.i.lo;
t10.v=IzHslNode_GetNext(&x);x=t10;t11.v=IzHslNode_GetValue(&x);
arg0->fA4=*(f32*)&t11.i.lo;
t12.v=IzHslNode_GetNext(&x);x=t12;t13.v=IzHslNode_GetValue(&x);
arg0->fA8=*(f32*)&t13.i.lo;
t14.v=IzHslNode_GetNext(&x);x=t14;t15.v=IzHslNode_GetValue(&x);
arg0->fAC=*(f32*)&t15.i.lo;
t16.v=IzHslNode_GetNext(&x);x=t16;t17.v=IzHslNode_GetValue(&x);
arg0->fB0=t17.i.lo;
 zero=0;MrsUnit_SetResult(arg0,&zero);
}

/* ---- auto/text_80076D70.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 MrsEnvFade_LoadHslPtmf;

/* MrsEnvFade_CommandTable: two {name, S3} records after a count */
typedef struct T803E8510 { s32 f0; void *f4; S3 f8; s32 f14; void *f18; S3 f1C; } T803E8510;
extern T803E8510 MrsEnvFade_CommandTable;
void MrsEnvFade_SInit(void) {
    extern S3 lbl_803C9750;

    MrsEnvFade_CommandTable.f8 = MrsEnvFade_LoadHslPtmf;
    MrsEnvFade_CommandTable.f1C = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A0)(void) = (void (*)(void))MrsEnvFade_SInit;
#pragma force_active reset

/* .data 0x803E8510-0x803E8588 */
extern void IzTask_Kill();
extern void MrsUnit_PrintStatus();
extern void MrsUnit_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern u8 lbl_8056F038[];
extern u8 lbl_8056F040[];
T803E8510 MrsEnvFade_CommandTable = {
    3, &lbl_8056F038, { 0, 0, 0 },
    0, &lbl_8056F040, { 0, 0, 0 }
};
void *MrsEnvFade_vtbl[16] = {
    0, 0, &MrsEnvFade_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &MrsEnvFade_Phase2Pre, &IzTask_Phase2Post, &MrsEnvFade_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsEnvFade_SaveHsl, &MrsUnit_PrintStatus
};
S3 MrsEnvFade_LoadHslPtmf = { 0, -1, &MrsEnvFade_loadhsl };

#pragma explicit_zero_data on
u8 lbl_8056F038[5] = "load";
u8 lbl_8056F040[8] = "\0\0\0\0\0\0\0";
