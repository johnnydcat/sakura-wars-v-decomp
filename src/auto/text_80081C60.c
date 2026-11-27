/* Functions from 0x80081C60 to 0x800822E8, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* T80081E5C_p: object behind PushFloatArg80081E5C:list, PushIntArg80081E5C:list, PushIntArg80081E5C:q, MrsSmooth_SaveHsl:p (inferred from its accesses, s51) */
#define T80081E5C_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    void *f8; \
    s32 fC; \
    s32 f10;
typedef struct T80081E5C_p { T80081E5C_p_MEMBERS } T80081E5C_p;
/* TPushFloatArg80081E5C_q: object behind PushFloatArg80081E5C:q (inferred from its accesses, s51) */
#define TPushFloatArg80081E5C_q_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct T80081E5C_p_f8 *f8; \
    f32 fC; \
    s32 f10;
typedef struct TPushFloatArg80081E5C_q { TPushFloatArg80081E5C_q_MEMBERS } TPushFloatArg80081E5C_q;
/* pointee structs (pointer analysis, s58) */
typedef struct T80081E5C_p_f8 T80081E5C_p_f8;
#define T80081E5C_p_f8_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T80081E5C_p_f8 { T80081E5C_p_f8_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
typedef struct { s32 id; void *name; S3 fn; } Ent_800822A4;
extern Ent_800822A4 MrsSmooth_CommandTable[];
extern void *MrsSmooth_vtbl[];
void *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
s32 strlen(s32);
static inline void PushIntArg80081E5C(T80081E5C_p *list, s32 v) {
    T80081E5C_p *q = (T80081E5C_p *)IzHslElement_AddChild(list);
    T80081E5C_p_f8 *str;
    q->f4 = 0; q->f10 = 0; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = NULL;
}
static inline void PushFloatArg80081E5C(T80081E5C_p *list, f32 v) {
    TPushFloatArg80081E5C_q *q = (TPushFloatArg80081E5C_q *)IzHslElement_AddChild(list);
    T80081E5C_p_f8 *str;
    q->f4 = 0; q->f10 = 1; q->fC = v;
    str = q->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    q->f8 = NULL;
}
typedef union Value82114 { u64 v; struct { s32 hi, lo; } i; } Value82114;
typedef struct Pair82114 { s32 hi, lo; } Pair82114;

void *MrsSmooth_ctor(MrsSmooth *arg0, void *arg1) {
    void MrsUnit_ctor();

    MrsUnit_ctor(arg0, arg1, 0x124);
    arg0->f10 = MrsSmooth_vtbl;
    arg0->f94 = 0.0f;
    arg0->f9C = 0.0f;
    arg0->f98 = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    return arg0;
}

void *MrsSmooth_dtor(void *arg0, s32 arg1) {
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

void MrsSmooth_FadeTo(MrsSmooth *arg0, f32 farg0, f32 farg1) {

    f64 d = farg1;
    arg0->f98 = arg0->f94;
    arg0->f9C = farg0;
    arg0->fA0 = farg1;
    if ((f32)d < 1.0f) {
        arg0->fA0 = 1.0f;
    }
    arg0->fA4 = 0.0f;
    arg0->f4 |= 0x8000;
}

void MrsSmooth_Phase2Pre(MrsSmooth *arg0) {
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 temp_f2;
    f32 temp_f1;
    f32 max;
    f32 cur;
    f32 start;
    f32 end;
    f32 ratio;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) (u32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        temp_f1 = arg0->fA4 + temp_f2;
        arg0->fA4 = temp_f1;
        if (temp_f1 > arg0->fA0) {
            arg0->fA4 = arg0->fA0;
        }
        cur = arg0->fA4;
        max = arg0->fA0;
        if (cur == max) {
            arg0->f94 = arg0->f9C;
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        } else {
            ratio = cur / max;
            end = arg0->f9C;
            start = arg0->f98;
            arg0->f94 = ratio * (end - start) + start;
        }
    }
}

void MrsSmooth_Phase3Pre(MrsSmooth *arg0) {
    void GnkEnvSelect();
    MrsScene *MrsGetUnit(M2C_UNK);
    void HyEnv_Clear();
    extern s32 gHyCurrentEnv;

    struct { f32 x; f32 y; } sp10;
    struct { f32 x; f32 y; } sp8;
    f32 temp_f1;

    if (arg0->f94 <= 0.0f) {
        return;
    }
    GnkEnvSelect(MrsGetUnit(0x105)->f3D0);
    temp_f1 = arg0->f94;
#ifdef TARGET_PC
    /* PC: HyEnv_Clear copies 0x10 bytes (four floats) from its argument; the two locals are adjacent only in the
       PPC frame (sp+8 .. sp+0x18 = {f94, 1, f94, 1}). One object here (ASan: stack-buffer-overflow, battle 2008). */
    {
        f32 clear_pc[4];
        clear_pc[0] = temp_f1;
        clear_pc[1] = 1.0f;
        clear_pc[2] = temp_f1;
        clear_pc[3] = 1.0f;
        (void)sp10; (void)sp8;
        HyEnv_Clear(gHyCurrentEnv, clear_pc);
    }
#else
    sp10.x = temp_f1;
    sp8.x = sp10.x;
    sp10.y = 1.0f;
    sp8.y = sp10.y;
    HyEnv_Clear(gHyCurrentEnv, &sp8);
#endif
}

void MrsSmooth_SaveHsl(MrsSmooth *arg0, void *arg1, s8 *arg2) {
    T80081E5C_p *p;
    T80081E5C_p_f8 *str;
    s32 len;

    p = (T80081E5C_p *)IzHslElement_AddChild(arg1);
    p->f4 = 1; p->f10 = 2;
    str = p->f8;
    if (str && --str->f8 == 0) IzFree(str, 0);
    if (arg2 && *arg2) {
        len = strlen((s32)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (void *)IzStringRep_Create((s32 *)&p->f8, (s32)arg2, len, 0);
        p->f8 = str;
    } else p->f8 = NULL;
    PushIntArg80081E5C(p, (u16)arg0->f4);
    PushFloatArg80081E5C(p, arg0->f94);
    PushFloatArg80081E5C(p, arg0->f98);
    PushFloatArg80081E5C(p, arg0->f9C);
    PushFloatArg80081E5C(p, arg0->fA0);
    PushFloatArg80081E5C(p, arg0->fA4);
}

void IzHslNode_Init(void *);
u64 IzHslNode_GetValue(Value82114 *);
u64 IzHslNode_GetChild(Pair82114 *, s32);
u64 IzHslNode_GetNext(Value82114 *);
void MrsUnit_SetResult(void *, s32 *);
void MrsSmooth_loadhsl(MrsSmooth *arg0) {
 Pair82114 src;
 Value82114 x;
 Value82114 t0;
 Value82114 t1;
 Value82114 t2;
 Value82114 t3;
 Value82114 t4;
 Value82114 t5;
 Value82114 t6;
 Value82114 t7;
 Value82114 t8;
 Value82114 t9;
 Value82114 t10;
 Value82114 t11;
 s32 zero;
 Pair82114 *p=((Pair82114 *)arg0->f38);
 src.hi=p->hi;
 src.lo=p->lo;
 IzHslNode_Init(&x);
 t0.v=IzHslNode_GetChild(&src,0);
 x=t0;
 arg0->f4&=0xFFFF0000;
 t1.v=IzHslNode_GetValue(&x);
 arg0->f4|=(u16)t1.i.lo;
t2.v=IzHslNode_GetNext(&x);
 x=t2;
 t3.v=IzHslNode_GetValue(&x);
 arg0->f94=*(f32*)&t3.i.lo;
t4.v=IzHslNode_GetNext(&x);
 x=t4;
 t5.v=IzHslNode_GetValue(&x);
 arg0->f98=*(f32*)&t5.i.lo;
t6.v=IzHslNode_GetNext(&x);
 x=t6;
 t7.v=IzHslNode_GetValue(&x);
 arg0->f9C=*(f32*)&t7.i.lo;
t8.v=IzHslNode_GetNext(&x);
 x=t8;
 t9.v=IzHslNode_GetValue(&x);
 arg0->fA0=*(f32*)&t9.i.lo;
t10.v=IzHslNode_GetNext(&x);
 x=t10;
 t11.v=IzHslNode_GetValue(&x);
 arg0->fA4=*(f32*)&t11.i.lo;
zero=0;
 MrsUnit_SetResult(arg0,&zero);
}

/* ---- auto/text_800822A4.c (merged: same original file) ---- */
extern S3 MrsSmooth_LoadHslPtmf;

void MrsSmooth_SInit(void) {
    extern S3 lbl_803C9750;

    MrsSmooth_CommandTable[0].fn = MrsSmooth_LoadHslPtmf;
    MrsSmooth_CommandTable[1].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30C4)(void) = (void (*)(void))MrsSmooth_SInit;
#pragma force_active reset

/* .data 0x803E9048-0x803E90C0 */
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
extern u8 lbl_8056F1E8[];
extern u8 lbl_8056F1F0[];
Ent_800822A4 MrsSmooth_CommandTable[2] = {
    { 3, &lbl_8056F1E8, { 0, 0, 0 } },
    { 0, &lbl_8056F1F0, { 0, 0, 0 } }
};
void *MrsSmooth_vtbl[16] = {
    0, 0, &MrsSmooth_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &MrsSmooth_Phase2Pre, &IzTask_Phase2Post, &MrsSmooth_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsSmooth_SaveHsl, &MrsUnit_PrintStatus
};
S3 MrsSmooth_LoadHslPtmf = { 0, -1, &MrsSmooth_loadhsl };

#pragma explicit_zero_data on
u8 lbl_8056F1E8[5] = "load";
u8 lbl_8056F1F0[8] = "\0\0\0\0\0\0\0";
