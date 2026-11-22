/* Functions from 0x80023EB4 to 0x80024224, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800241D8.h"
#include "cls/Obj803E50C8.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E51D0_f8 Obj803E51D0_f8;
typedef struct S800241D8_f20 S800241D8_f20;
typedef struct S800241D8_f28 S800241D8_f28;
typedef struct S800241D8_f28_f8 S800241D8_f28_f8;
typedef struct T_fn_800240FC_arg1 T_fn_800240FC_arg1;
#define Obj803E51D0_f8_MEMBERS \
    u8 p0[0x58]; \
    s32 f58; \
    u8 p5C[0x18]; \
    s32 f74;
struct Obj803E51D0_f8 { Obj803E51D0_f8_MEMBERS };
#define S800241D8_f20_MEMBERS \
    u8 p0[0x44]; \
    s32 f44;
struct S800241D8_f20 { S800241D8_f20_MEMBERS };
#define S800241D8_f28_MEMBERS \
    u8 p0[0x8]; \
    struct S800241D8_f28_f8 *f8;
struct S800241D8_f28 { S800241D8_f28_MEMBERS };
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
extern void *lbl_803E51D0[4];

extern s32 lbl_8056FDA0;

#pragma cplusplus on


extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

void fn_8001BB1C(void);

void *fn_80023EB4(Obj803E51D0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8001BAB4(void *);
    void fn_80024060(Obj803E51D0 *, s32, s32);

    fn_8001BAB4(arg0);
    arg0->f4 = lbl_803E51D0;
    arg0->fC = arg3;
    arg0->f10 = 1;
    arg0->f24 = 0.0f;
    arg0->f20 = 1.0f;
    arg0->f14 = 1.0f;
    arg0->f18 = 1.0f;
    arg0->f1C = 1.0f;
    fn_80024060(arg0, arg1, arg3);
    ((Obj803E51D0_f8 *)((void *)arg0->f8))->f58 = arg2;
    return arg0;
}

void *fn_80023F54(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80023FAC(Obj803E51D0 *arg0) {
    s32 fn_8036FD00(s32);
    M2C_UNK fn_8036FD1C(s32, s32);
    M2C_UNK fn_8036FDD4(s32, f32);
    M2C_UNK fn_8036FED8(s32, s32);
    M2C_UNK fn_803A0C68(void *, void *);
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
    if (idx < 0 || idx >= fn_8036FD00(temp_r0)) {
        return;
    }
    fn_8036FD1C(arg0->f8, idx);
    sum = arg0->f2C + arg0->f24;
    time = (sum < arg0->f30) ? sum : arg0->f30;
    fn_8036FDD4(arg0->f8, time);
    temp_r3 = ((void *)arg0->f8);
    temp_r3->f74 = 1;
    fn_803A0C68((u8 *) temp_r3 + 0x5C, (u8 *) arg0 + 0x14);
    fn_8036FED8(arg0->f8, arg0->f10);
}

void fn_80024060(Obj803E51D0 *arg0, s32 arg1, s32 arg2);

void fn_80024060(Obj803E51D0 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036FD00(s32);
    f32 fn_8036FD7C(s32, s32);
    f32 fn_8036FDB8(s32, s32);
    f32 end;

    if (arg1 == 0 || arg2 < 0 || arg2 >= fn_8036FD00(arg1)) {
        return;
    }
    arg0->f8 = arg1;
    arg0->fC = arg2;
    arg0->f2C = fn_8036FD7C(arg1, arg2);
    end = fn_8036FDB8(arg1, arg0->fC);
    arg0->f30 = end;
    arg0->f28 = (f32) (f64) end - arg0->f2C;
}

void fn_800240FC(Obj803E51D0 *arg0, const void *arg1) {
    if (arg0->f8 != 0) {
        arg0->f14 = ((T_fn_800240FC_arg1 *)arg1)->f0;
        arg0->f18 = ((T_fn_800240FC_arg1 *)arg1)->f4;
        arg0->f1C = ((T_fn_800240FC_arg1 *)arg1)->f8;
        arg0->f20 = ((T_fn_800240FC_arg1 *)arg1)->fC;
    }
}

s32 fn_8002412C(Obj803E51D0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8036FD1C(s32, s32);
    M2C_UNK fn_8036FDD4(s32, f32);
    s32 fn_8036FE6C(s32, s32);
    M2C_UNK fn_8039759C(s32, s32);
    f32 sum;
    f32 time;
    s32 temp_r0;

    temp_r0 = arg0->f8;
    if ((temp_r0 == 0) || (arg1 == 0)) {
        return 0;
    }
    fn_8036FD1C(temp_r0, arg0->fC);
    sum = arg0->f2C + arg0->f24;
    time = (sum < arg0->f30) ? sum : arg0->f30;
    fn_8036FDD4(arg0->f8, time);
    fn_8039759C(arg1, fn_8036FE6C(arg0->f8, arg2));
    return 1;
}

s32 fn_800241D8(S800241D8 *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = arg0->f2C;
    var_r4 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r4 = ((S800241D8_f20 *)arg0->f20)->f44;
        break;
    case 4:
        var_r4 = ((S800241D8_f28 *)arg0->f28)->f8->f58;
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
void *lbl_803E51D0[4] = {
    0, 0, &fn_80023F54, 0
};
