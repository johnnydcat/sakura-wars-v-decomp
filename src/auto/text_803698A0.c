/* Functions from 0x803698A0 to 0x8036A04C: one original file: HyLight_Init (was text_803698A0.c) plus the head of the
   old text_80369938.c up to the class at 0x8036A04C. Its .rodata runs on from lbl_803D8D38 to lbl_803D8E18, and its
   float pool (0.0f, 10.0f, 20.0f at 0x805756D8) holds HyLight_Init's constants and those of HyLight_SetRange..HyLight_SetRangeFar;
   the next file repeats 0.0f (0x805756E8) and starts its .data with the vtable of the class at 0x8036A04C. */
#include "common.h"
#include "cls/HyBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S80369938: first parameter of HyLight_SetDirectional, HyLight_SetAmbient, HyLight_ApplyMotion (merged: same object) */
#define S80369938_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S80369938 { S80369938_MEMBERS } S80369938;
/* S80369D44: first parameter of HyLight_GetType */
#define S80369D44_MEMBERS \
    u8 p0[0x94]; \
    s32 f94;
typedef struct S80369D44 { S80369D44_MEMBERS } S80369D44;
/* S80369E98: first parameter of HyLightSet_SetAmbient */
#define S80369E98_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S80369E98 { S80369E98_MEMBERS } S80369E98;
#include "cls/S8036A1C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_803D8D38 T_lbl_803D8D38;
typedef struct T_fn_80369EA0_arg2 T_fn_80369EA0_arg2;
#define T_lbl_803D8D38_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
struct T_lbl_803D8D38 { T_lbl_803D8D38_MEMBERS };
typedef struct T_fn_80369EA0_arg2 {
    u8 p0[0x3C];
    u8 f3C[0x58];
    s32 f94;
} T_fn_80369EA0_arg2;
typedef struct { f32 unk0[3]; u8 unkC[0x24]; f32 unk30[4]; u8 unk40[0x10]; } Params8D78;
typedef struct { u8 unk0[0x30]; f32 unk30[4]; u8 unk40[0x10]; } Params8E18;
/* The file's .rodata from 0x803D8D38: three colours (the game reaches them from one base, so they are separate
   objects defined here, not one table). */
const f32 lbl_803D8D38[4] = { 0.0f, 0.0f, -1.0f, 0.0f };
const f32 lbl_803D8D48[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
const f32 lbl_803D8D58[4] = { 1.0f, 1.0f, 1.0f, 1.0f };
const u8 lbl_803D8D68[0x10] = { 0 };
const Params8D78 lbl_803D8D78[2] = {
    { { 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
    { { 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } }
};
const Params8E18 lbl_803D8E18[4] = {
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } },
    { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 63, 128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } }
};

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *gIzAfsPartitionList;


typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

typedef struct CollVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} CollVec4;

void HyLight_DisableAll(void);

void HyLight_Init(HyLight *arg0, u8 *arg1) {
M2C_UNK HyLightData_Clear(void *); void HyLight_SetType(HyLight *,s32); void HyLight_SetDirection(HyLight *,const T_lbl_803D8D38 *); void HyLight_SetColor(s32,s32); void HyLight_SetColor2(s32,s32); M2C_UNK HyLight_SetRange(HyLight *,f32,f32);
extern const f32 lbl_805756DC; extern const f32 lbl_805756E0;
arg0->f0=0x54494C48;arg0->f4&=~0x20000000;
HyLightData_Clear(&arg0->f3C);HyLight_SetType(arg0,2);
HyLight_SetDirection(arg0,(T_lbl_803D8D38 *)lbl_803D8D38);HyLight_SetColor((s32)arg0,(s32)lbl_803D8D48);HyLight_SetColor2((s32)arg0,(s32)lbl_803D8D58);HyLight_SetRange(arg0,lbl_805756DC,lbl_805756E0);
}

void HyLight_SetDirectional(HyLight *arg0, const f32 *arg1, const f32 *arg2) {
    typedef Params8D78 Params;
    M2C_UNK fn_803880F0(void *);
    M2C_UNK HyLightData_Copy(void *, void *);
    void HyLight_SetType(HyLight *, s32);
    Params params = lbl_803D8D78[0];

    params.unk0[0] = -arg1[0];
    params.unk0[1] = -arg1[1];
    params.unk0[2] = -arg1[2];
    params.unk30[0] = arg2[0];
    params.unk30[1] = arg2[1];
    params.unk30[2] = arg2[2];
    params.unk30[3] = arg2[3];
    if (arg0->f4 & 0x20000000) {
        fn_803880F0(&arg0->f3C);
    }
    HyLightData_Copy(&arg0->f3C, &params);
    HyLight_SetType(arg0, 2);
}

void HyLight_SetAmbient(HyLight *arg0, const f32 *arg1) {
    typedef Params8E18 Params;
    M2C_UNK fn_803880F0(void *);
    M2C_UNK HyLightData_Copy(void *, void *);
    void HyLight_SetType(HyLight *, s32);
    Params params = lbl_803D8E18[0];

    params.unk30[0] = arg1[0];
    params.unk30[1] = arg1[1];
    params.unk30[2] = arg1[2];
    params.unk30[3] = arg1[3];
    if (arg0->f4 & 0x20000000) {
        fn_803880F0(&arg0->f3C);
    }
    HyLightData_Copy(&arg0->f3C, &params);
    HyLight_SetType(arg0, 0);
}

s32 HyLight_ApplyMotion(S8036A1C8 *arg0, S8036A1C8 *arg1) {
    f32 HyLightMotion_GetFrame(void *);
#ifdef TARGET_PC
    M2C_UNK HyLightMotionData_Eval(void *, void *, f32);
#else
    M2C_UNK HyLightMotionData_Eval(void *, void *);
#endif
    s32 result;

    result = 0;
    if ((arg0->f4 & 0x20000000) && (arg1->f4 & 0x20000000)) {
#ifdef TARGET_PC
        {
            f32 frame = HyLightMotion_GetFrame(arg1); /* f1 = frame, left for Eval */
            HyLightMotionData_Eval(arg0->f3C, arg1->f3C, frame);
        }
#else
        HyLightMotion_GetFrame(arg1);
        HyLightMotionData_Eval(arg0->f3C, arg1->f3C);
#endif
        result = 1;
    }
    return result;
}

void HyLight_SetColor(s32 arg0, s32 arg1);
void HyLight_SetColor(s32 arg0, s32 arg1) {
    M2C_UNK HyLightData_SetColor(s32, s32);
    HyLightData_SetColor(arg0 + 0x3C, arg1);
}

void HyLight_GetColor(s32 arg0, s32 arg1) {
    M2C_UNK HyLightData_GetColor(s32, s32, s32);
    HyLightData_GetColor(arg1, arg0 + 0x3C, arg0);
}

void HyLight_SetColor2(s32 arg0, s32 arg1);
void HyLight_SetColor2(s32 arg0, s32 arg1) {
    M2C_UNK HyLightData_SetColor2(s32, s32);
    HyLightData_SetColor2(arg0 + 0x3C, arg1);
}

void HyLight_GetColor2(s32 arg0, s32 arg1) {
    M2C_UNK HyLightData_GetColor2(s32, s32, s32);
    HyLightData_GetColor2(arg1, arg0 + 0x3C, arg0);
}

void HyLight_SetPosition(S8036A1C8 *arg0,const T_lbl_803D8D38 *arg1) {
void HyLightData_SetPosition(void*,void*);
CollVec4 vec;
f32 z,y,x;
x=arg1->f0;y=arg1->f4;z=arg1->f8;
((u32*)&vec)[0]=0;((u32*)&vec)[1]=0;((u32*)&vec)[2]=0;((u32*)&vec)[3]=0;
vec.x=x;vec.y=y;vec.z=z;
HyLightData_SetPosition(arg0->f3C,&vec);
}

void HyLight_GetPosition(s32 arg0, T_lbl_803D8D38 *arg1) {
    M2C_UNK HyLightData_GetPosition(f32 *, s32, s32);
    f32 sp8[3];

    HyLightData_GetPosition(sp8, arg0 + 0x3C, arg0);
    arg1->f0 = sp8[0];
    arg1->f4 = sp8[1];
    arg1->f8 = sp8[2];
}

void HyLight_SetDirection(HyLight *arg0,const T_lbl_803D8D38 *arg1);
void HyLight_SetDirection(HyLight *arg0,const T_lbl_803D8D38 *arg1) {
void HyLightData_SetDirection(void*,void*);
CollVec4 vec;
f32 z,y,x;
x=arg1->f0;y=arg1->f4;z=arg1->f8;
((u32*)&vec)[0]=0;((u32*)&vec)[1]=0;((u32*)&vec)[2]=0;((u32*)&vec)[3]=0;
vec.x=x;vec.y=y;vec.z=z;
HyLightData_SetDirection(&arg0->f3C,&vec);
}

void HyLight_GetDirection(s32 arg0, T_lbl_803D8D38 *arg1) {
    M2C_UNK HyLightData_GetDirection(f32 *, s32, s32);
    f32 sp8[3];

    HyLightData_GetDirection(sp8, arg0 + 0x3C, arg0);
    arg1->f0 = sp8[0];
    arg1->f4 = sp8[1];
    arg1->f8 = sp8[2];
}

M2C_UNK HyLight_SetRange(HyLight *arg0, f32 farg0, f32 farg1);
M2C_UNK HyLight_SetRange(HyLight *arg0, f32 farg0, f32 farg1) {
    M2C_UNK HyLightData_SetRange(void *, f32, f32);
    extern const f32 lbl_805756D8;
    f32 var_f1;
    f32 var_f2;

    var_f1 = farg0;
    var_f2 = farg1;
    if (var_f1 < (*&lbl_805756D8)) {
        var_f1 = (*&lbl_805756D8);
    }
    if (var_f2 < (*&lbl_805756D8)) {
        var_f2 = (*&lbl_805756D8);
    }
    return HyLightData_SetRange(&arg0->f3C, var_f1, var_f2);
}

void HyLight_GetRange(s32 arg0, f32 *arg1, f32 *arg2) {
    f32 HyLightData_GetRangeNear(s32);
    f32 HyLightData_GetRangeFar(s32);

    *arg1 = HyLightData_GetRangeNear(arg0 + 0x3C);
    *arg2 = HyLightData_GetRangeFar(arg0 + 0x3C);
}

void HyLight_SetRangeNear(s32 arg0, f32 farg0) {
    M2C_UNK HyLightData_SetRangeNear(s32, f32);
    extern const f32 lbl_805756D8;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 < (*&lbl_805756D8)) {
        var_f1 = (*&lbl_805756D8);
    }
    HyLightData_SetRangeNear(arg0 + 0x3C, var_f1);
}

#ifdef TARGET_PC
/* PC: a tail call whose f1 result the callers read; on i386 it must be returned (x87 st0) */
f32 HyLight_GetRangeNear(s32 arg0) {
    f32 HyLightData_GetRangeNear(s32);
    return HyLightData_GetRangeNear(arg0 + 0x3C);
}
#else
void HyLight_GetRangeNear(s32 arg0) {
    f32 HyLightData_GetRangeNear(s32);
    HyLightData_GetRangeNear(arg0 + 0x3C);
}
#endif

void HyLight_SetRangeFar(s32 arg0, f32 farg0) {
    M2C_UNK HyLightData_SetRangeFar(s32, f32);
    extern const f32 lbl_805756D8;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 < (*&lbl_805756D8)) {
        var_f1 = (*&lbl_805756D8);
    }
    HyLightData_SetRangeFar(arg0 + 0x3C, var_f1);
}

#ifdef TARGET_PC
/* PC: a tail call whose f1 result the callers read; on i386 it must be returned (x87 st0) */
f32 HyLight_GetRangeFar(s32 arg0) {
    f32 HyLightData_GetRangeFar(s32);
    return HyLightData_GetRangeFar(arg0 + 0x3C);
}
#else
void HyLight_GetRangeFar(s32 arg0) {
    f32 HyLightData_GetRangeFar(s32);
    HyLightData_GetRangeFar(arg0 + 0x3C);
}
#endif

void HyLight_SetType(HyLight *arg0, s32 arg1);
void HyLight_SetType(HyLight *arg0, s32 arg1) {
    arg0->f94 = arg1;
}

s32 HyLight_GetType(S80369D44 *arg0) {
    return arg0->f94;
}

void HyLightSet_Load(const u32 *arg0, s32 arg1, u32 arg2) {
    M2C_UNK IzLight_Enable(s32, s32);
    M2C_UNK IzLight_Set(s32, s32);
    s32 temp_r31;
    s32 temp_r30;
    s32 i;
    u32 var_r28;

    var_r28 = arg0[0] & arg2;
    HyLight_DisableAll();
    temp_r31 = arg0[1];
    if (temp_r31 != 0 && (var_r28 & 1)) {
        IzLight_Enable(2, 1);
        IzLight_Set(2, temp_r31 + 0x3C);
    }
    var_r28 >>= 2;
    for (i = 0; i < 8; i++) {
        temp_r30 = arg0[3];
        if (temp_r30 != 0 && (var_r28 & 1)) {
            temp_r31 = arg0[11];
            IzLight_Enable(temp_r31, 1);
            IzLight_Set(temp_r31, temp_r30 + 0x3C);
        }
        var_r28 >>= 1;
        arg0++;
    }
}

void HyLightSet_Enable(const u32 *arg0, u32 arg1) {
    M2C_UNK IzLight_Enable(s32, s32);
    s32 i;
    u32 var_r30;

    var_r30 = arg0[0] & arg1;
    HyLight_DisableAll();
    if (arg0[1] != 0 && (var_r30 & 1)) {
        IzLight_Enable(2, 1);
    }
    var_r30 >>= 2;
    for (i = 0; i < 8; i++) {
        if (arg0[3] != 0 && (var_r30 & 1)) {
            IzLight_Enable(arg0[11], 1);
        }
        var_r30 >>= 1;
        arg0++;
    }
}

void HyLightSet_SetAmbient(S80369E98 *arg0, s32 arg1) {
    arg0->f4 = arg1;
}

typedef struct T_fn_80369EA0_arg0 {
    u8 pad0[0xC];
    void * fC[1];
} T_fn_80369EA0_arg0;
void HyLightSet_SetLight(T_fn_80369EA0_arg0 *arg0, s32 arg1, T_fn_80369EA0_arg2 *arg2) {
    M2C_UNK HyLightData_SetColor2(s32, s32);
    M2C_UNK HyLightData_SetType(void *, s32);
    extern const u8 lbl_803D8D68[];

    (arg0->fC[arg1]) = arg2;
    if (arg2 != NULL) {
        switch (arg2->f94) {
        case 2:
            HyLightData_SetColor2((s32)&arg2->f3C, (s32) lbl_803D8D68);
            HyLightData_SetType(arg2->f3C, 3);
            break;
        case 3:
            HyLightData_SetType((u8 *)&arg2->f3C, 3);
            break;
        case 4:
            HyLightData_SetColor2((s32)&arg2->f3C, (s32) lbl_803D8D68);
            HyLightData_SetType((u8 *)&arg2->f3C, 4);
            break;
        case 6:
            HyLightData_SetColor2((s32)&arg2->f3C, (s32) lbl_803D8D68);
            HyLightData_SetType((u8 *)&arg2->f3C, 7);
            break;
        case 5:
            HyLightData_SetType((u8 *)&arg2->f3C, 4);
            break;
        }
    }
}

#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

typedef struct T_fn_80369F88_arg0 {
    u8 pad0[0xC];
    void * fC[8];
    s32 f2C[1];
} T_fn_80369F88_arg0;
void HyLightSet_AssignHwLights(T_fn_80369F88_arg0 *arg0) {
    S80369D44 *obj;
    s32 i;
    s32 b;
    s32 a;
    s32 max;
    a = 4;
    b = 7;
    max = 6;
    for (i = 0; i < 8; i++) {
        obj = (arg0->fC[i]);
        if (obj != NULL) {
            switch (obj->f94) {
            case 2:
                if (a <= max) { (arg0->f2C[i]) = a; a++; }
                else { (arg0->f2C[i]) = b; b++; }
                break;
            case 3: case 4: case 5: case 6:
                (arg0->f2C[i]) = b; b++; break;
            }
        }
    }
}

f32 HyLightMotion_GetFrame(void *arg0);

u8 HyTexCapture_vtbl[];

#pragma push

#pragma pop

/* this file's float pool (defined after its users: a visible initialiser is folded) */
const f32 lbl_805756D8 = 0.0f;  /* 0x805756D8 */
const f32 lbl_805756DC = 10.0f;  /* 0x805756DC */
const f32 lbl_805756E0 = 20.0f;  /* 0x805756E0 */
