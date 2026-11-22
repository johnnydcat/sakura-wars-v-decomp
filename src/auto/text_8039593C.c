/* Functions from 0x8039593C to 0x80395B64, a part of text_803866D0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8039593C: first parameter of fn_8039593C */
#define S8039593C_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    f32 f10;
typedef struct S8039593C { S8039593C_MEMBERS } S8039593C;
/* S80395964: first parameter of fn_80395964 */
#define S80395964_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    f32 f18;
typedef struct S80395964 { S80395964_MEMBERS } S80395964;
/* S80395978: first parameter of fn_80395978 */
#define S80395978_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
typedef struct S80395978 { S80395978_MEMBERS } S80395978;
/* S80395980: first parameter of fn_80395980 */
#define S80395980_MEMBERS \
    u8 p0[0x8]; \
    f32 f8;
typedef struct S80395980 { S80395980_MEMBERS } S80395980;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E020 T_lbl_8056E020;
typedef struct T_fn_80395988_arg2 T_fn_80395988_arg2;
typedef struct T_fn_803959B8_arg2 T_fn_803959B8_arg2;
typedef struct T_fn_803959E0_data T_fn_803959E0_data;
typedef struct T_fn_80395B10_temp_r5 T_fn_80395B10_temp_r5;
#define T_lbl_8056E020_MEMBERS \
    u8 p0[0x78]; \
    f32 f78; \
    f32 f7C;
struct T_lbl_8056E020 { T_lbl_8056E020_MEMBERS };
#define T_fn_80395988_arg2_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    f32 f10;
struct T_fn_80395988_arg2 { T_fn_80395988_arg2_MEMBERS };
#define T_fn_803959B8_arg2_MEMBERS \
    u8 p0[0x14]; \
    f32 f14; \
    f32 f18;
struct T_fn_803959B8_arg2 { T_fn_803959B8_arg2_MEMBERS };
#define T_fn_803959E0_data_MEMBERS \
    u32 f0; \
    f32 f4; \
    u64 *f8;
struct T_fn_803959E0_data { T_fn_803959E0_data_MEMBERS };
#define T_fn_80395B10_temp_r5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    s32 f8;
struct T_fn_80395B10_temp_r5 { T_fn_80395B10_temp_r5_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803959E0_data_2 T_fn_803959E0_data_2;
#define T_fn_803959E0_data_2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_803959E0_data_2 { T_fn_803959E0_data_2_MEMBERS };
#include "cls/S8038F81C.h"

extern s32 lbl_8056E020[];

/* .rodata 0x803DB500-0x803DB588 of fn_803942C4's file */

static inline u64 SwapU64LocalA(u64 v) {
    union { u64 q; u32 w[2]; } r;
    u32 a, b;
    u32 *pa = &a;
    u32 *pb = &b;
    a = ((u32 *)&v)[0];
    r.w[1] = __lwbrx(pa, 0);
    b = ((u32 *)&v)[1];
    r.w[0] = __lwbrx(pb, 0);
    return r.q;
}

void fn_8039593C(S8039593C *arg0, f32 farg0, f32 farg1) {
    extern s32 lbl_8056E020[];

    arg0->fC = farg0 - 0.5f * ((T_lbl_8056E020 *)lbl_8056E020)->f78;
    arg0->f10 = farg1 - 0.5f * ((T_lbl_8056E020 *)lbl_8056E020)->f7C;
}

void fn_80395964(S80395964 *arg0, f32 farg0, f32 farg1) {
    arg0->f14 = farg0;
    arg0->f18 = farg1;
}

void fn_80395970(f32 *arg0, f32 farg0) {
    *arg0 = farg0;
}

f32 fn_80395978(S80395978 *arg0) {
    return arg0->f4;
}

f32 fn_80395980(S80395980 *arg0) {
    return arg0->f8;
}

void fn_80395988(f32 *arg0, f32 *arg1, const void *arg2) {
    extern s32 lbl_8056E020[];

    *arg0 = 0.5f * ((T_lbl_8056E020 *)lbl_8056E020)->f78 + ((T_fn_80395988_arg2 *)arg2)->fC;
    *arg1 = 0.5f * ((T_lbl_8056E020 *)lbl_8056E020)->f7C + ((T_fn_80395988_arg2 *)arg2)->f10;
}

void fn_803959B8(f32 *arg0, f32 *arg1, T_fn_803959B8_arg2 *arg2) {
    *arg0 = arg2->f14;
    *arg1 = arg2->f18;
}

f32 fn_803959CC(f32 *arg0) {
    return *arg0;
}

void fn_803959D4(s32 *arg0) {
    *arg0 = 0;
}

typedef struct T803959E0_header {
    u8 p0[0xC];
    u16 fC;
} T803959E0_header;
s32 fn_803959E0(u32 *arg0, u8 *arg1) {
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_8039AFEC(u8 *, s32);
    void fn_80382D68(s32, s32);
    u8 *header;
    u8 *data;
    u32 x;
    f32 y;
    u64 *p;
    if (fn_8039B1D0((s32 *)arg1) == 0x4853434D) {
        header = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *)header) == 0x4B46534D) {
            data = fn_8039B1D8(header);
            if (!(((T803959E0_header *)header)->fC & 0x100)) fn_8039AFEC(header,1);
            x = ((T_fn_803959E0_data *)data)->f0;
            ((T_fn_803959E0_data *)data)->f0 = __lwbrx(&x,0);
            y = ((T_fn_803959E0_data *)data)->f4;
            ((T_fn_803959E0_data_2 *)data)->f4 = __lwbrx(&y,0);
            p = ((T_fn_803959E0_data *)data)->f8;
            if (p) {
                union { u64 q; u32 w[2]; } value;
                value.q = *p;
                *p = SwapU64LocalA(value.q);
            }
            arg0[0] = (u32)data;
            arg0[1] = (u32)arg1;
            return 1;
        }
    }
    fn_80382D68(3,15);
    return 0;
}

void fn_80395B04(s32 *arg0) {
    *arg0 = 0;
}

void fn_80395B10(s32 arg0, void **arg1, f32 farg2) {

    T_fn_80395B10_temp_r5 *temp_r5;

    temp_r5 = *arg1;
    fn_8039EF84(arg0, temp_r5->f8, farg2, temp_r5->f4);
}

void fn_80395B20(f32 *arg0, f32 *arg1) {
    f32 x;
    f32 y;
    f32 tx;
    f32 ty;

    y = arg0[1];
    x = arg0[0];
    tx = arg1[8] + (arg1[0] * x + arg1[4] * y);
    ty = arg1[9] + (arg1[1] * x + arg1[5] * y);
    arg0[0] = tx;
    arg0[1] = ty;
}

void fn_8039AFEC(u8 *arg0, s32 arg1);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

