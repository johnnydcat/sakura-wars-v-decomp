/* Functions from 0x803A2EE8 to 0x803A36C0, a part of text_803A2D3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S803A31D4.h"
/* structs of this unit (struct conversion, hgen) */
/* S803A310C: first parameter of fn_803A310C */
#define S803A310C_MEMBERS \
    u8 p0[0x1CC]; \
    s32 f1CC; \
    s32 f1D0; \
    s32 f1D4;
typedef struct S803A310C { S803A310C_MEMBERS } S803A310C;
/* S803A3230: first parameter of fn_803A3230, fn_803A326C */
#define S803A3230_MEMBERS \
    u8 f0; \
    u8 p1[0x3]; \
    s32 f4;
typedef struct S803A3230 { S803A3230_MEMBERS } S803A3230;
/* S803A3290: first parameter of fn_803A3290 */
#define S803A3290_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 f1C; \
    u8 p1D[0x3]; \
    s32 f20;
typedef struct S803A3290 { S803A3290_MEMBERS } S803A3290;
/* S803A3590: first parameter of fn_803A3590, fn_803A3628 */
#define S803A3590_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S803A3590 { S803A3590_MEMBERS } S803A3590;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803A30BC_p T_fn_803A30BC_p;
typedef struct T_fn_803A32C4_arg1 T_fn_803A32C4_arg1;
typedef struct T_fn_803A3450_p T_fn_803A3450_p;
typedef struct T_fn_803A3590_arg1 T_fn_803A3590_arg1;
typedef struct T_fn_803A3628_arg1 T_fn_803A3628_arg1;
#define T_fn_803A30BC_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u32 f8; \
    s32 fC; \
    u32 f10;
struct T_fn_803A30BC_p { T_fn_803A30BC_p_MEMBERS };
#define T_fn_803A32C4_arg1_MEMBERS \
    u8 p0[0x74]; \
    s32 f74; \
    s32 f78;
struct T_fn_803A32C4_arg1 { T_fn_803A32C4_arg1_MEMBERS };
#define T_fn_803A3450_p_MEMBERS \
    u8 p0[0xD8]; \
    s32 fD8; \
    u32 fDC;
struct T_fn_803A3450_p { T_fn_803A3450_p_MEMBERS };
#define T_fn_803A3590_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_803A3590_arg1 { T_fn_803A3590_arg1_MEMBERS };
#define T_fn_803A3628_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
struct T_fn_803A3628_arg1 { T_fn_803A3628_arg1_MEMBERS };

static inline u16 SwapU16(u16 v) {
    return __lhbrx(&v, 0);
}

void fn_803A288C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32));

void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

void fn_803A2A5C(s32 arg0, s32 arg1, void *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32));

s32 fn_803A2B38(s32 arg0, s32 **arg1);

s32 fn_803A2B58(s32 arg0, u16 **arg1);

s32 fn_803A2BC8(s32 arg0, u8 **arg1);

s32 fn_803A2C1C(s32 arg0, u16 **arg1);

void fn_803A2D3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(), void (*arg5)());

void fn_803A2EE8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2B38);
}

void fn_803A2EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2B58);
}

void fn_803A2F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A288C();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A288C, (void (*)()) fn_803A2BC8);
}

void fn_803A2F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2B38);
}

void fn_803A2F38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2B58);
}

void fn_803A2F4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A44();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A44, (void (*)()) fn_803A2BC8);
}

void fn_803A2F60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2B38);
}

void fn_803A2F74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2B58);
}

void fn_803A2F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A4C();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A4C, (void (*)()) fn_803A2BC8);
}

void fn_803A2F9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2B38();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2B38);
}

void fn_803A2FB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2B58();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2B58);
}

void fn_803A2FC4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A54();
    s32 fn_803A2BC8();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A54, (void (*)()) fn_803A2BC8);
}

void fn_803A2FD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_803A2D3C(s32, s32, s32, s32, void (*)(), void (*)());
    void fn_803A2A5C();
    s32 fn_803A2C1C();

    fn_803A2D3C(arg0, arg1, arg2, arg3, fn_803A2A5C, (void (*)()) fn_803A2C1C);
}

s32 fn_803A2FEC(u32 arg0) {
    s32 var_r3 = 0;

    if (arg0 <= 1) {
        var_r3 = 1;
    }
    return var_r3;
}

s32 fn_803A3000(s32 arg0, s32 arg1) {
    s32 var_r6;

    var_r6 = 0;
    if ((arg0 < 0xFFFF) && (arg1 < 0xFFFF)) {
        var_r6 = 1;
    }
    return var_r6;
}

s32 fn_803A3028(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if ((arg0 > 0) && ((u32) arg0 <= 0x60U)) {
        var_r0 = 1;
    }
    return var_r0;
}

typedef struct V_fn_803A3048_arg0_a4 {
    u8 p0[0x8];
    s32 f8[2];
    s32 f10[1];
} V_fn_803A3048_arg0_a4;
s32 fn_803A3048(void *arg0, u32 arg1) {
    s32 var_r31;

    var_r31 = 1;
    if (arg0 != NULL && fn_803A2FEC(arg1) != 0) {
        if (((V_fn_803A3048_arg0_a4 *)arg0)->f10[arg1] != 0) {
            var_r31 = ((V_fn_803A3048_arg0_a4 *)arg0)->f8[arg1];
        }
    }
    return var_r31;
}

s32 fn_803A30BC(s32 arg0) {
    T_fn_803A30BC_p *p = (void *)arg0;
    u32 temp_r4;
    u32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (p != NULL && p->f4 != 0) {
        temp_r4 = p->f8;
        if (temp_r4 <= 0xFFFF && p->fC != 0) {
            temp_r0 = p->f10;
            if (temp_r0 <= 0xFFFF && (s32)temp_r0 >= (s32)temp_r4) {
                var_r5 = 1;
            }
        }
    }
    return var_r5;
}

s32 fn_803A310C(S803A310C *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if (arg0 != NULL && arg0->f1CC != 0 && fn_803A3028(arg0->f1D0) != 0 && fn_803A3028(arg0->f1D4) != 0) {
        var_r31 = 1;
    }
    return var_r31;
}

s32 fn_803A317C(s32 arg0) {
    s32 fn_803A30BC(s32);
    s32 fn_803A310C();
    s32 var_r31;

    var_r31 = 0;
    if ((fn_803A310C() != 0) && (fn_803A30BC(arg0) != 0)) {
        var_r31 = 1;
    }
    return var_r31;
}

s32 fn_803A31D4(S803A31D4 *arg0) {
    s32 fn_803A3000(s32, s32);
    s32 var_r31;

    var_r31 = 0;
    if (fn_803A317C((s32) arg0) != 0 && fn_803A3000(arg0->f8, arg0->f10) != 0) {
        var_r31 = 1;
    }
    return var_r31;
}

void fn_803A3230(S803A3230 *arg0, u16 *arg1) {
    u32 temp;

    if (arg0 != NULL && arg1 != NULL) {
        temp = SwapU16(*arg1);
        arg0->f4 = 1;
        arg0->f0 = (temp >> 2) & 0xFF;
    }
}

u8 fn_803A326C(S803A3230 *arg0) {
    u8 var_r4;

    var_r4 = 0;
    if ((arg0 != NULL) && ((s32) arg0->f4 != 0)) {
        var_r4 = arg0->f0;
    }
    return var_r4;
}

u8 fn_803A3290(S803A3290 *arg0) {
    u8 var_r4;

    var_r4 = 0;
    if ((arg0 != NULL) && ((s32) arg0->f18 != 0) && ((s32) arg0->f20 != 0)) {
        var_r4 = arg0->f1C;
    }
    return var_r4;
}

void fn_803A32C0(void *arg0) {

}

s32 fn_803A32C4(u16 *arg0, T_fn_803A32C4_arg1 *arg1) {
    u16 value;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    value = SwapU16(*arg0);
    switch (value & 3) {
    case 0:
        arg1->f74 = 0;
        if (value & 8) {
            arg1->f78 = 4;
        } else if (value & 4) {
            arg1->f78 = 2;
        } else {
            arg1->f78 = 0;
        }
        break;
    case 1:
        arg1->f74 = 1;
        if (value & 8) {
            arg1->f78 = 4;
        } else if (value & 4) {
            arg1->f78 = 2;
        } else {
            arg1->f78 = 0;
        }
        break;
    case 2:
        arg1->f74 = 1;
        if (value & 8) {
            arg1->f78 = 5;
        } else if (value & 4) {
            arg1->f78 = 3;
        } else {
            arg1->f78 = 1;
        }
        break;
    default:
        arg1->f74 = 0;
        arg1->f78 = 0;
        return 0;
    }
    return 1;
}

s32 fn_803A33DC(s32 arg0, s32 arg1, void (*arg2)()) {
    return ((s32 (*)(s32, s32)) arg2)(arg1, arg0 + fn_803A3290((void *) (arg0 + 0x2C)) * 0xB4 + 0x64) != 0;
}

s32 fn_803A3450(s32 arg0, s32 arg1) {
    s32 fn_803A32C4();
    s32 ret;
    u8 idx;
    u8 *p;
    u32 state;

    ret = fn_803A33DC(arg0, arg1, (void (*)()) fn_803A32C4);
    if (ret != 0) {
        idx = fn_803A3290((void *) (arg0 + 0x2C));
        p = (u8 *) arg0 + idx * 0xB4;
        if (((T_fn_803A3450_p *)p)->fD8 != 0) {
            state = ((T_fn_803A3450_p *)p)->fDC;
            if (state == 0 || state == 4 || state == 2) {
                ((s32 *) (arg0 + 0x50))[idx] = 1;
            } else {
                ((s32 *) (arg0 + 0x50))[idx] = 0;
            }
        } else {
            ((s32 *) (arg0 + 0x50))[idx] = 0;
        }
        ((s32 *) (arg0 + 0x58))[idx] = 1;
    }
    return ret;
}

typedef struct V_fn_803A351C_arg0_a4 {
    u8 p0[0x24];
    s32 f24[2];
    s32 f2C[1];
} V_fn_803A351C_arg0_a4;
s32 fn_803A351C(void *arg0, u32 arg1) {
    s32 var_r31;

    var_r31 = 0;
    if (arg0 != NULL && fn_803A2FEC(arg1) != 0) {
        if (((V_fn_803A351C_arg0_a4 *)arg0)->f2C[arg1] != 0) {
            var_r31 = ((V_fn_803A351C_arg0_a4 *)arg0)->f24[arg1];
        }
    }
    return var_r31;
}

s32 fn_803A3590(S803A3590 *arg0, T_fn_803A3590_arg1 *arg1) {
    f32 v0;
    u32 u0;
    f32 v1;
    u32 u1;
    f32 v2;
    u32 u2;
    f32 v3;
    u32 u3;
    f32 r;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    v0 = arg1->f0;
    u0 = __lwbrx(&v0, 0);
    v1 = arg1->f4;
    r = *(f32 *) &u0;
    arg0->f0 = r;
    u1 = __lwbrx(&v1, 0);
    v2 = arg1->f8;
    r = *(f32 *) &u1;
    arg0->f4 = r;
    u2 = __lwbrx(&v2, 0);
    v3 = arg1->fC;
    r = *(f32 *) &u2;
    arg0->f8 = r;
    u3 = __lwbrx(&v3, 0);
    arg0->fC = *(f32 *) &u3;
    return 1;
}

s32 fn_803A3628(S803A3590 *arg0, T_fn_803A3628_arg1 *arg1) {
    f32 v0;
    u32 u0;
    f32 v1;
    u32 u1;
    f32 v2;
    u32 u2;
    f32 v3;
    u32 u3;
    f32 r;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    v0 = arg1->f0;
    u0 = __lwbrx(&v0, 0);
    v1 = arg1->f4;
    r = *(f32 *) &u0;
    arg0->f0 = r;
    u1 = __lwbrx(&v1, 0);
    v2 = arg1->f8;
    r = *(f32 *) &u1;
    arg0->f4 = r;
    u2 = __lwbrx(&v2, 0);
    v3 = arg1->fC;
    r = *(f32 *) &u2;
    arg0->f8 = r;
    u3 = __lwbrx(&v3, 0);
    arg0->fC = *(f32 *) &u3;
    return 1;
}

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

