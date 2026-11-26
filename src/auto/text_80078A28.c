/* Functions from 0x80078A28 to 0x80079480, found by decomp-toolkit. */
#include "common.h"
#include "cls/HySysParam.h"
#include "cls/MrsUnit.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
extern void *MrsMosaic_vtbl[];
void *IzHslElement_AddChild(void *);
void IzFree(void *, s32);
s32 IzStringRep_Create(s32 *, s32, s32, M2C_UNK);
s32 strlen(const char *);
/* a reference-counted string */
typedef struct RefStr80078F1C {
    u8 pad0[8];
    s32 refs;
} RefStr80078F1C;

/* a script argument slot (IzHslElement_AddChild appends one to a list): type 0 int, 1 float, 2 string */
typedef struct Arg80078F1C {
    s32 f0;
    s32 isString;
    RefStr80078F1C *str;
    union { s32 i; f32 f; } value;
    s32 type;
} Arg80078F1C;

static inline void PushIntArg80078F1C(Arg80078F1C *list, s32 v) {
    Arg80078F1C *q = (Arg80078F1C *)IzHslElement_AddChild(list);
    RefStr80078F1C *str;
    q->isString = 0; q->type = 0; q->value.i = v;
    str = q->str;
    if (str && --str->refs == 0) IzFree(str, 0);
    q->str = NULL;
}
static inline void PushFloatArg80078F1C(Arg80078F1C *list, f32 v) {
    Arg80078F1C *q = (Arg80078F1C *)IzHslElement_AddChild(list);
    RefStr80078F1C *str;
    q->isString = 0; q->type = 1; q->value.f = v;
    str = q->str;
    if (str && --str->refs == 0) IzFree(str, 0);
    q->str = NULL;
}
/* the fields of task 0x11C (the screen) that MrsMosaic_Phase3Pre reads and writes */
typedef struct Screen80078D50 {
    u8 pad0[0x94];
    f32 width;
    f32 height;
    s32 texWidth;
    s32 texHeight;
    f32 scale;
} Screen80078D50;

typedef union Value82114 { u64 v; struct { s32 hi, lo; } i; } Value82114;
typedef struct Pair82114 { s32 hi, lo; } Pair82114;

void *MrsMosaic_ctor(MrsMosaic *arg0, M2C_UNK arg1) {
    void MrsUnit_ctor(void *, M2C_UNK, s32);
    s32 GnkEnvGetLastIndex(void);

    MrsUnit_ctor(arg0, arg1, 0x11D);
    arg0->f10 = MrsMosaic_vtbl;
    arg0->f9C = 0.0f;
    arg0->fA0 = 0.0f;
    arg0->fA4 = 0.0f;
    arg0->fA8 = 0.0f;
    arg0->fAC = 0.0f;
    arg0->f94 = GnkEnvGetLastIndex();
    arg0->f98 = 0;
    return arg0;
}

void *MrsMosaic_dtor(MrsMosaic *arg0, s32 arg1) {
    M2C_UNK GnkTask_Delete(void *);
    void MrsMosaic_SetLevel(MrsMosaic *, f32);
    M2C_UNK MrsUnit_dtor(void *, M2C_UNK);

    if (arg0 != NULL) {
        arg0->f10 = MrsMosaic_vtbl;
        MrsMosaic_SetLevel(arg0, 0.0f);
        MrsUnit_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

/* `(f32)(double)x < 1.0f` here and in MrsMosaic_FadeTo: the target rounds the value (frsp) before the compare; a plain
   compare leaves that instruction out. */
void MrsMosaic_SetLevel(MrsMosaic *arg0, f32 value) {
M2C_UNK MrsRender_Start(void *, M2C_UNK, f32, f32);
M2C_UNK MrsRender_Stop(void *);
void *MrsGetUnit(M2C_UNK);

s32 flag;
void *a; GnkTask *b;
a=MrsGetUnit(0x11C); b=MrsGetUnit(0x105);
if(a) {
if(value>255.0f) value=255.0f;
if(value<0.0f) value=0.0f;
arg0->f9C=value;
flag=arg0->f4&0x4000;
if(flag && (f32)(double)value<1.0f) {
MrsRender_Stop(a);
b->f4&=~0x8000;
arg0->f4&=~0x4000;
} else if(!flag && arg0->f9C>=1.0f) {
MrsRender_Start(a,1,256.0f,192.0f);
b->f4|=0x8000;
arg0->f4|=0x4000;
}
}
}

void MrsMosaic_FadeTo(MrsMosaic *arg0, f32 value, f32 duration) {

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

void MrsMosaic_Phase2Pre(MrsMosaic *arg0) {
    void MrsMosaic_SetLevel(MrsMosaic *, f32);
    extern T_lbl_8043B210 gGnkSequenceParam;
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (arg0->f4 & 0x8000) {
        temp_f2 = (f32) gGnkSequenceParam.f0 * gGnkSequenceParam.f44;
        arg0->fAC = arg0->fAC + temp_f2;
        if (arg0->fAC > arg0->fA8) {
            arg0->fAC = arg0->fA8;
        }
        temp_f0 = arg0->fA0;
        temp_f1 = arg0->fA4;
        temp_f3 = arg0->fAC / arg0->fA8;
        MrsMosaic_SetLevel(arg0, temp_f3 * (temp_f0 - temp_f1) + temp_f1);
        if (arg0->fAC == arg0->fA8) {
            arg0->f4 = arg0->f4 & 0xFFFF7FFF;
        }
    }
}

void MrsMosaic_Phase3Pre(MrsMosaic *arg0) {
    typedef struct { f32 v[24]; } Quad78D50;
    void *MrsGetUnit(M2C_UNK);
#ifdef TARGET_PC
    s32 MrsRender_Render(void *);
#else
    s32 MrsRender_Render(void);
#endif
    M2C_UNK GnuEnvChange_ctor(void *, s32, s32, s32, s32);
    M2C_UNK GnuEnvChange_dtor(void *, s32);
    M2C_UNK GnuGetScreenRect(f32 *, s32);
    M2C_UNK HyDrawTexStripProj(void *, s32, s32);
#ifdef TARGET_PC
    void *HyEnv_GetMatrix(void *);
#else
    M2C_UNK HyEnv_GetMatrix(void *);
#endif
    M2C_UNK HyEnv_SetDrawTexture(void *, s32);
    M2C_UNK HyEnv_CommitAttr(void *);
#ifdef TARGET_PC
    void IzMtx_Identity(void *);
#else
    M2C_UNK IzMtx_Identity(void);
#endif
    extern const u32 lbl_803B8558[24]; /* 4 vertices {x, y, z, u, v, colour} */
    extern void *gHyCurrentEnv;
    
    f32 col[4];
#ifdef TARGET_PC
    u8 obj[0x18]; /* PC: GnuEnvChange_ctor/_dtor use f14 (the object is 0x18 bytes) */
#else
    u8 obj[0x14];
#endif
    Quad78D50 quad;
    Screen80078D50 *p;
    S80362BB0 *gfx;
    s32 tex;
    f32 scale;
    f32 u;
    f32 v;

    if (!(arg0->f4 & 0x4000) || arg0->f9C < 1.0f) {
        return;
    }
    p = MrsGetUnit(0x11C);
    scale = 1.0f / arg0->f9C;
    p->scale = scale;
    u = (p->width * scale) / (f32)p->texWidth;
    v = (p->height * p->scale) / (f32)p->texHeight;
#ifdef TARGET_PC
    tex = MrsRender_Render(p); /* PC: r3 = p (MrsGetUnit result) per asm */
#else
    tex = MrsRender_Render();
#endif
    if (tex != 0) {
        GnuEnvChange_ctor(obj, arg0->f94, arg0->f98, 1, 1);
        GnuGetScreenRect(col, 0);
        gfx = gHyCurrentEnv;
        HyEnv_SetDrawTexture(gfx, tex);
        HyEnv_CommitAttr(gfx);
        gfx->f120->f4D &= 0xF8;
#ifdef TARGET_PC
        IzMtx_Identity(HyEnv_GetMatrix(gHyCurrentEnv)); /* PC: r3 = HyEnv_GetMatrix result per asm */
#else
        HyEnv_GetMatrix(gHyCurrentEnv);
#endif
#ifdef TARGET_PC

#else
        IzMtx_Identity();
#endif
        quad = *(const Quad78D50 *)lbl_803B8558;
        quad.v[0] = col[0];
        quad.v[1] = col[1];
        quad.v[6] = col[0];
        quad.v[7] = col[3];
        quad.v[10] = v;
        quad.v[12] = col[2];
        quad.v[13] = col[1];
        quad.v[15] = u;
        quad.v[18] = col[2];
        quad.v[19] = col[3];
        quad.v[21] = u;
        quad.v[22] = v;
        HyDrawTexStripProj(&quad, 4, 1);
        GnuEnvChange_dtor(obj, -1);
    }
}

void MrsMosaic_SaveHsl(MrsMosaic *arg0, void *arg1, s8 *arg2) {
    Arg80078F1C *p;
    RefStr80078F1C *str;
    s32 len;
    p = (Arg80078F1C *)IzHslElement_AddChild(arg1);
    p->isString = 1; p->type = 2;
    str = p->str;
    if (str && --str->refs == 0) IzFree(str, 0);
    if (arg2 && *arg2) {
        len = strlen((const char *)arg2);
        if (!arg2 || len <= 0) str = NULL;
        else str = (RefStr80078F1C *)IzStringRep_Create((s32 *)&p->str, (s32)arg2, len, 0);
        p->str = str;
    } else p->str = NULL;
    PushIntArg80078F1C(p, (u16)arg0->f4);
    PushIntArg80078F1C(p, arg0->f94);
    PushIntArg80078F1C(p, arg0->f98);
    PushFloatArg80078F1C(p, arg0->f9C);
    PushFloatArg80078F1C(p, arg0->fA0);
    PushFloatArg80078F1C(p, arg0->fA4);
    PushFloatArg80078F1C(p, arg0->fA8);
    PushFloatArg80078F1C(p, arg0->fAC);
}

void MrsMosaic_loadhsl(MrsMosaic *arg0) {
void IzHslNode_Init(void *);
u64 IzHslNode_GetValue(Value82114 *);
u64 IzHslNode_GetChild(Pair82114 *,s32);
u64 IzHslNode_GetNext(Value82114 *);
void MrsUnit_SetResult(void *,s32 *);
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
Value82114 t12;
Value82114 t13;
Value82114 t14;
Value82114 t15;
s32 zero;
Pair82114 *p=(Pair82114 *)arg0->f38;
src.hi=p->hi; src.lo=p->lo;
IzHslNode_Init(&x);
t0.v=IzHslNode_GetChild(&src,0);
x=t0;
arg0->f4&=0xFFFF0000;
t1.v=IzHslNode_GetValue(&x);
arg0->f4|=(u16)t1.i.lo;
t2.v=IzHslNode_GetNext(&x);
x=t2;
t3.v=IzHslNode_GetValue(&x);
arg0->f94=t3.i.lo;
t4.v=IzHslNode_GetNext(&x);
x=t4;
t5.v=IzHslNode_GetValue(&x);
arg0->f98=t5.i.lo;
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
t12.v=IzHslNode_GetNext(&x);
x=t12;
t13.v=IzHslNode_GetValue(&x);
arg0->fA8=*(f32*)&t13.i.lo;
t14.v=IzHslNode_GetNext(&x);
x=t14;
t15.v=IzHslNode_GetValue(&x);
arg0->fAC=*(f32*)&t15.i.lo;
zero=0;
MrsUnit_SetResult(arg0,&zero);
}

/* ---- auto/text_8007943C.c (merged: same original file) ---- */
typedef struct {
    s32 unk0;
    s32 unk4;
    void *unk8;
} S3;
extern S3 MrsMosaic_LoadHslPtmf;

/* T8007943C_lbl_803E87C8: MrsMosaic_CommandTable, a record with two pointer-to-member slots filled by MrsMosaic_SInit */
typedef struct T8007943C_lbl_803E87C8 {
    s32 f0;
    void *f4;
    S3 f8;
    void *f14;
    void *f18;
    S3 f1C;
} T8007943C_lbl_803E87C8;
extern T8007943C_lbl_803E87C8 MrsMosaic_CommandTable;
void MrsMosaic_SInit(void) {
    extern S3 lbl_803C9750;

    MrsMosaic_CommandTable.f8 = MrsMosaic_LoadHslPtmf;
    MrsMosaic_CommandTable.f1C = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30A8)(void) = (void (*)(void))MrsMosaic_SInit;
#pragma force_active reset

/* .data 0x803E87C8-0x803E8840 */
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
extern u8 lbl_8056F088[];
extern u8 lbl_8056F090[];
T8007943C_lbl_803E87C8 MrsMosaic_CommandTable = {
    3, &lbl_8056F088, { 0, 0, 0 },
    0, &lbl_8056F090, { 0, 0, 0 }
};
void *MrsMosaic_vtbl[16] = {
    0, 0, &MrsMosaic_dtor, &MrsUnit_Phase1Pre,
    &IzTask_Phase1Post, &MrsMosaic_Phase2Pre, &IzTask_Phase2Post, &MrsMosaic_Phase3Pre,
    &IzTask_Phase3Post, &IzTask_Phase4Pre, &IzTask_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &IzTask_Kill, &MrsMosaic_SaveHsl, &MrsUnit_PrintStatus
};
S3 MrsMosaic_LoadHslPtmf = { 0, -1, &MrsMosaic_loadhsl };

const u32 lbl_803B8558[24] = {
    0, 0, 0, 0, 0, 0xFFFFFFFF, 0, 0,
    0, 0, 0, 0xFFFFFFFF, 0, 0, 0, 0,
    0, 0xFFFFFFFF, 0, 0, 0, 0, 0, 0xFFFFFFFF
};

#pragma explicit_zero_data on
u8 lbl_8056F088[5] = "load";
u8 lbl_8056F090[8] = "\0\0\0\0\0\0\0";
