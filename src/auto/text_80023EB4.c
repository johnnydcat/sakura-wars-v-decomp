/* Functions from 0x80023EB4 to 0x80024224, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800241D8.h"
#include "cls/AbkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct S800241D8_f28_f8 S800241D8_f28_f8;
typedef struct T_fn_800240FC_arg1 T_fn_800240FC_arg1;
#define S800241D8_f28_f8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct S800241D8_f28_f8 { S800241D8_f28_f8_MEMBERS };
#define T_fn_800240FC_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_800240FC_arg1 { T_fn_800240FC_arg1_MEMBERS };
extern void *AbkSprite_vtbl[4];

extern s32 gAbkWorkHeap;

void AbkBase_ctor(void *arg0);

void * AbkBase_dtor(void *arg0, s32 arg1);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void *AbkSprite_ctor(AbkSprite *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void AbkBase_ctor(void *);
    void AbkSprite_SetAnim(AbkSprite *, s32, s32);

    AbkBase_ctor(arg0);
    arg0->f4 = AbkSprite_vtbl;
    arg0->fC = arg3;
    arg0->f10 = 1;
    arg0->f24 = 0.0f;
    arg0->f20 = 1.0f;
    arg0->f14 = 1.0f;
    arg0->f18 = 1.0f;
    arg0->f1C = 1.0f;
    AbkSprite_SetAnim(arg0, arg1, arg3);
    arg0->f8_p->f58 = arg2;
    return arg0;
}

void *AbkSprite_dtor(void *arg0, s32 arg1) {
    void *AbkBase_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkBase_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

M2C_UNK AbkSprite_Draw(AbkSprite *arg0) {
    s32 HySprite_GetAnimCount(s32);
    M2C_UNK HySprite_SetAnim(s32, s32);
    M2C_UNK HySprite_SetFrame(s32, f32);
    M2C_UNK HySprite_Draw(s32, s32);
    M2C_UNK IzVec4_Copy(void *, void *);
    f32 sum;
    f32 time;
    s32 temp_r0;
    s32 idx;
    Obj803E51D0_f8 *temp_r3;

    temp_r0 = arg0->f8;
    if (temp_r0 == 0) {
        return;
    }
    idx = arg0->fC;
    if (idx < 0 || idx >= HySprite_GetAnimCount(temp_r0)) {
        return;
    }
    HySprite_SetAnim(arg0->f8, idx);
    sum = arg0->f2C + arg0->f24;
    time = (sum < arg0->f30) ? sum : arg0->f30;
    HySprite_SetFrame(arg0->f8, time);
    temp_r3 = arg0->f8_p;
    temp_r3->f74 = 1;
    IzVec4_Copy(temp_r3->f5C, &arg0->f14);
    HySprite_Draw(arg0->f8, arg0->f10);
}

void AbkSprite_SetAnim(AbkSprite *arg0, s32 arg1, s32 arg2);

void AbkSprite_SetAnim(AbkSprite *arg0, s32 arg1, s32 arg2) {
    s32 HySprite_GetAnimCount(s32);
    f32 HySprite_GetAnimStartOf(s32, s32);
    f32 HySprite_GetAnimEndOf(s32, s32);
    f32 end;

    if (arg1 == 0 || arg2 < 0 || arg2 >= HySprite_GetAnimCount(arg1)) {
        return;
    }
    arg0->f8 = arg1;
    arg0->fC = arg2;
    arg0->f2C = HySprite_GetAnimStartOf(arg1, arg2);
    end = HySprite_GetAnimEndOf(arg1, arg0->fC);
    arg0->f30 = end;
    arg0->f28 = (f32) (f64) end - arg0->f2C;
}

void AbkSprite_SetColor(AbkSprite *arg0, const T_fn_800240FC_arg1 *arg1) {
    if (arg0->f8 != 0) {
        arg0->f14 = arg1->f0;
        arg0->f18 = arg1->f4;
        arg0->f1C = arg1->f8;
        arg0->f20 = arg1->fC;
    }
}

s32 AbkSprite_GetNodeMatrix(AbkSprite *arg0, s32 arg1, s32 arg2) {
    M2C_UNK HySprite_SetAnim(s32, s32);
    M2C_UNK HySprite_SetFrame(s32, f32);
    s32 HySprite_GetNode(s32, s32);
    M2C_UNK IzMtx_FromAffine2(s32, s32);
    f32 sum;
    f32 time;
    s32 temp_r0;

    temp_r0 = arg0->f8;
    if ((temp_r0 == 0) || (arg1 == 0)) {
        return 0;
    }
    HySprite_SetAnim(temp_r0, arg0->fC);
    sum = arg0->f2C + arg0->f24;
    time = (sum < arg0->f30) ? sum : arg0->f30;
    HySprite_SetFrame(arg0->f8, time);
    IzMtx_FromAffine2(arg1, HySprite_GetNode(arg0->f8, arg2));
    return 1;
}

s32 fn_800241D8(S800241D8 *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = arg0->f2C;
    var_r4 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r4 = arg0->f20->f44;
        break;
    case 4:
        var_r4 = arg0->f28->f8->f58;
        break;
    case 8:
        var_r4 = arg0->f34;
        break;
    }
    return var_r4;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E51D0-0x803E51E0 */
void *AbkSprite_vtbl[4] = {
    0, 0, &AbkSprite_dtor, 0
};
