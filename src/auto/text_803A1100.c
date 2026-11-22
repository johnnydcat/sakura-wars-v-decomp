/* Functions from 0x803A1100 to 0x803A2D3C, a part of text_8039FE3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038D90C.h"
#include "cls/S8039828C.h"
/* structs of this unit (struct conversion, hgen) */
/* S8038DA18: first parameter of fn_803A19DC */
#define S8038DA18_MEMBERS \
    s32 f0; \
    u8 *f4; \
    s32 f8; \
    s16 fC; \
    u8 pE[0x2]; \
    s32 f10;
typedef struct S8038DA18 { S8038DA18_MEMBERS } S8038DA18;
/* S803A1360: first parameter of fn_803A1360 */
#define S803A1360_MEMBERS \
    u8 p0[0x50]; \
    s32 f50;
typedef struct S803A1360 { S803A1360_MEMBERS } S803A1360;
/* S803A13A4: first parameter of fn_803A13A4 */
#define S803A13A4_MEMBERS \
    u8 p0[0x50]; \
    u8 *f50;
typedef struct S803A13A4 { S803A13A4_MEMBERS } S803A13A4;
/* S803A15F8: first parameter of fn_803A15F8; merged: S803A1734, fn_803A1B84 */
#define S803A15F8_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0x4]; \
    s16 fC; \
    s16 fE;
typedef struct S803A15F8 { S803A15F8_MEMBERS } S803A15F8;
/* S803A1BFC: first parameter of fn_803A1BFC */
#define S803A1BFC_MEMBERS \
    u32 f0;
typedef struct S803A1BFC { S803A1BFC_MEMBERS } S803A1BFC;
/* S803A1CFC: first parameter of fn_803A1CFC */
#define S803A1CFC_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S803A1CFC { S803A1CFC_MEMBERS } S803A1CFC;
/* pointee structs (pointer analysis, s58) */
typedef struct S8038D90C_fC S8038D90C_fC;
typedef struct S8038D90C_fC_f4C S8038D90C_fC_f4C;
typedef struct T_fn_803A1608_data T_fn_803A1608_data;
typedef struct T_fn_803A1744_temp_r5 T_fn_803A1744_temp_r5;
typedef struct T_fn_803A193C_arg2 T_fn_803A193C_arg2;
typedef struct T_fn_803A19DC_arg0 T_fn_803A19DC_arg0;
typedef struct T_fn_803A1B84_p T_fn_803A1B84_p;
typedef struct T_fn_803A1CFC_arg0 T_fn_803A1CFC_arg0;
typedef struct T_fn_803A1DE0_p T_fn_803A1DE0_p;
typedef struct T_fn_803A1E58_p T_fn_803A1E58_p;
typedef struct T_fn_803A1ED4_p T_fn_803A1ED4_p;
typedef struct T_fn_803A25A0_p T_fn_803A25A0_p;
typedef struct T_fn_803A288C_arg2 T_fn_803A288C_arg2;
typedef struct T_fn_803A2944_arg2 T_fn_803A2944_arg2;
typedef struct T_fn_803A2A5C_arg2 T_fn_803A2A5C_arg2;
typedef struct T_fn_803A1E58_p_f4 T_fn_803A1E58_p_f4;
typedef struct T_fn_803A25A0_p_fC T_fn_803A25A0_p_fC;
typedef struct T_fn_803A2A5C_arg1 T_fn_803A2A5C_arg1;
#define S8038D90C_fC_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x18]; \
    f32 f38; \
    f32 f3C; \
    u32 f40; \
    s32 *f44; \
    s32 f48; \
    struct S8038D90C_fC_f4C *f4C; \
    s32 f50; \
    s32 f54; \
    s16 f58; \
    s16 f5A; \
    s32 f5C;
struct S8038D90C_fC { S8038D90C_fC_MEMBERS };
#define S8038D90C_fC_f4C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct S8038D90C_fC_f4C { S8038D90C_fC_f4C_MEMBERS };
#define T_fn_803A1608_data_MEMBERS \
    u32 f0; \
    f32 f4; \
    u64 *f8;
struct T_fn_803A1608_data { T_fn_803A1608_data_MEMBERS };
#define T_fn_803A1744_temp_r5_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    s32 f8;
struct T_fn_803A1744_temp_r5 { T_fn_803A1744_temp_r5_MEMBERS };
#define T_fn_803A193C_arg2_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    u16 fC; \
    u16 fE;
struct T_fn_803A193C_arg2 { T_fn_803A193C_arg2_MEMBERS };
#define T_fn_803A19DC_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_803A19DC_arg0 { T_fn_803A19DC_arg0_MEMBERS };
#define T_fn_803A1B84_p_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_803A1B84_p { T_fn_803A1B84_p_MEMBERS };
#define T_fn_803A1CFC_arg0_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u32 fC;
struct T_fn_803A1CFC_arg0 { T_fn_803A1CFC_arg0_MEMBERS };
#define T_fn_803A1DE0_p_MEMBERS \
    s16 f0; \
    s16 f2; \
    void *f4;
struct T_fn_803A1DE0_p { T_fn_803A1DE0_p_MEMBERS };
#define T_fn_803A1E58_p_MEMBERS \
    s32 f0; \
    struct T_fn_803A1E58_p_f4 *f4; \
    s32 f8; \
    struct T_fn_803A1DE0_p *fC;
struct T_fn_803A1E58_p { T_fn_803A1E58_p_MEMBERS };
#define T_fn_803A1ED4_p_MEMBERS \
    s32 f0; \
    struct T_fn_803A1E58_p *f4;
struct T_fn_803A1ED4_p { T_fn_803A1ED4_p_MEMBERS };
#define T_fn_803A25A0_p_MEMBERS \
    s32 f0; \
    s16 f4; \
    s16 f6; \
    u16 *f8; \
    struct T_fn_803A25A0_p_fC *fC; \
    s32 f10; \
    s16 f14; \
    s16 f16; \
    s16 f18; \
    s16 f1A; \
    s16 f1C; \
    s16 f1E; \
    s16 *f20; \
    s16 *f24; \
    s16 *f28; \
    u8 p2C[0x4]; \
    s32 f30; \
    s32 f34; \
    void *f38; \
    f32 f3C;
struct T_fn_803A25A0_p { T_fn_803A25A0_p_MEMBERS };
#define T_fn_803A288C_arg2_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_803A288C_arg2 { T_fn_803A288C_arg2_MEMBERS };
#define T_fn_803A2944_arg2_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_803A2944_arg2 { T_fn_803A2944_arg2_MEMBERS };
#define T_fn_803A2A5C_arg2_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
struct T_fn_803A2A5C_arg2 { T_fn_803A2A5C_arg2_MEMBERS };
#define T_fn_803A1E58_p_f4_MEMBERS \
    u16 f0; \
    u16 f2; \
    s16 f4; \
    u16 f6;
struct T_fn_803A1E58_p_f4 { T_fn_803A1E58_p_f4_MEMBERS };
#define T_fn_803A25A0_p_fC_MEMBERS \
    s32 f0; \
    s32 f4; \
    u8 p8[0xC]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    u8 p20[0x30]; \
    s32 f50; \
    s32 f54; \
    s16 f58; \
    s16 f5A; \
    s32 f5C;
struct T_fn_803A25A0_p_fC { T_fn_803A25A0_p_fC_MEMBERS };
#define T_fn_803A2A5C_arg1_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x1C]; \
    s32 f2C;
struct T_fn_803A2A5C_arg1 { T_fn_803A2A5C_arg1_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct S8038D90C_fC_2 S8038D90C_fC_2;
typedef struct T_fn_803A1608_data_2 T_fn_803A1608_data_2;
typedef struct T_fn_803A1B84_p_2 T_fn_803A1B84_p_2;
typedef struct T_fn_803A25A0_p_2 T_fn_803A25A0_p_2;
#define S8038D90C_fC_2_MEMBERS \
    u8 p0[0x38]; \
    u32 f38; \
    u32 f3C;
struct S8038D90C_fC_2 { S8038D90C_fC_2_MEMBERS };
#define T_fn_803A1608_data_2_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_803A1608_data_2 { T_fn_803A1608_data_2_MEMBERS };
#define T_fn_803A1B84_p_2_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_803A1B84_p_2 { T_fn_803A1B84_p_2_MEMBERS };
#define T_fn_803A25A0_p_2_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C;
struct T_fn_803A25A0_p_2 { T_fn_803A25A0_p_2_MEMBERS };
#include "cls/S8038F81C.h"

static inline u32 SwapU32(u32);

void fn_8039EF84(s32, s32, f32, f32);

typedef struct { f32 x, y, z; } Vec8039318C;

static inline s16 SwapS16(s16 v) {
    return __lhbrx(&v, 0);
}

static inline u32 SwapU32(u32 v) {
    return __lwbrx(&v, 0);
}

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

s32 fn_80388C88(void);

void fn_8038D90C(void *arg0);

void fn_8039AFEC(u8 *arg0, s32 arg1);

s32 fn_8039B1D0(s32 *arg0);

u8 * fn_8039B1D8(u8 *arg0);

void fn_8039E28C(void);

void fn_8039E2A8(s32 arg0, s32 arg1, s32 arg2);

void fn_8039EAA8(s32 arg0, f32 arg1, f32 arg2, f32 arg3);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_8039EBFC(void);

void fn_8039EC00(s32 *arg0, const s32 *arg1, s32 arg2);

void fn_803A1018(f32 *arg0, f32 * __restrict arg1, f32 * __restrict arg2);

f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);

void PSVECNormalize(f32 *, f32 *);
extern const f32 lbl_80575C10;

/* VEC3 normalise: copy, then PSVECNormalize only when the squared length is above the epsilon. The squared length
   is nw4r's VEC3LenSq paired-single asm block (math_types.h), here taking z from its register */

M2C_UNK fn_803A1100(f32 *arg0, const f32 *arg1) {
    Vec8039318C *dst = (Vec8039318C *)arg0;
    const Vec8039318C *src = (const Vec8039318C *)arg1;
    Vec8039318C tmp;
    f32 z, y, x;

    x = src->x;
    y = src->y;
    z = src->z;
    tmp.x = x;
    tmp.y = y;
    tmp.z = z;
    {
        register Vec8039318C *p = &tmp;
        register f32 work2, work0;
        register f32 rz = z;

        asm {
            psq_l work0, 0(p), 0, 0
            ps_mul work0, work0, work0
            ps_madd work2, rz, rz, work0
            ps_sum0 work2, work2, work0, work0
        }
        if (work2 > lbl_80575C10) {
            Vec8039318C out;
            PSVECNormalize((f32 *)&tmp, (f32 *)&out);
            dst->x = out.x;
            dst->y = out.y;
            dst->z = out.z;
        } else {
            dst->x = x;
            dst->y = y;
            dst->z = z;
        }
    }
}

f32 fn_803A1194(const f32 *arg0) {
    f64 fn_802247DC(f32);

    return fn_802247DC(arg0[0] * arg0[0] + arg0[1] * arg0[1] + arg0[2] * arg0[2]);
}

void fn_803A11D0(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;

    if (arg2 == NULL) {
        x = arg0[0] + arg1[0];
        y = arg0[1] + arg1[1];
        z = arg0[2] + arg1[2];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] + arg2[0];
    y = arg1[1] + arg2[1];
    z = arg1[2] + arg2[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_803A1240(f32 *arg0, const f32 *arg1, const f32 *arg2) {
    f32 x;
    f32 y;
    f32 z;

    if (arg2 == NULL) {
        x = arg0[0] - arg1[0];
        y = arg0[1] - arg1[1];
        z = arg0[2] - arg1[2];
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] - arg2[0];
    y = arg1[1] - arg2[1];
    z = arg1[2] - arg2[2];
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_803A12B0(f32 *arg0, const f32 *arg1, f32 s) {
    f32 x;
    f32 y;
    f32 z;

    if (arg1 == NULL) {
        x = arg0[0] * s;
        y = arg0[1] * s;
        z = arg0[2] * s;
        arg0[0] = x;
        arg0[1] = y;
        arg0[2] = z;
        return;
    }
    x = arg1[0] * s;
    y = arg1[1] * s;
    z = arg1[2] * s;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_803A1308(f32 *arg0, const f32 *arg1, const f32 *arg2, f32 t) {
    extern const f32 lbl_80575C14;
    f32 inv = lbl_80575C14 - t;
    f32 x;
    f32 y;
    f32 z;

    x = arg1[0] * inv + arg2[0] * t;
    y = arg1[1] * inv + arg2[1] * t;
    z = arg1[2] * inv + arg2[2] * t;
    arg0[0] = x;
    arg0[1] = y;
    arg0[2] = z;
}

void fn_803A1350(void) {

}

void fn_803A1354(void) {

}

void fn_803A1358(M2C_UNK arg0) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    fn_8039EBF0(arg0, 0x50);
}

s32 fn_803A1360(S803A1360 *arg0, s32 arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();

    arg0->f50 = 0;
    if (arg1 != 0) {
        fn_8039EBFC(arg0, arg1, 0x50);
    } else {
        fn_8039EBF0((M2C_UNK) arg0, 0x50);
    }
    return 1;
}

s32 fn_803A13A4(S803A13A4 *arg0, u8 *arg1) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039EBFC();
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    void fn_80382D68(s32, s32);
    u8 *var_r31;

    fn_8039EBF0((M2C_UNK) arg0, 0x50);
    arg0->f50 = NULL;
    if (fn_8039B1D0((s32 *) arg1) == 0x4843414D) {
        var_r31 = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *) var_r31) == 0x4B464341) {
            fn_8039EBFC(arg0, fn_8039B1D8(var_r31), 0x50);
            arg0->f50 = arg1;
            return 1;
        }
    }
    fn_80382D68(3, 0xA);
    return 0;
}

void fn_803A1454(void) {

}

void fn_803A1458(f32 *arg0, const f32 *arg1) {
    M2C_UNK fn_803A1100(f32 *, const f32 *);
    void fn_8039E28C();
    f32 m[12];
    f32 *y;
    f32 *z;
    f32 dot;
    f32 a,b,c;
    y=arg0+4;
    z=arg0+8;
    arg0[8]=arg1[0]-arg1[4];
    arg0[9]=arg1[1]-arg1[5];
    z[2]=arg1[2]-arg1[6];
    fn_803A1100(z,z);
    dot=fn_803A10FC(z,arg1+8);
    a=-(dot*z[0]-arg1[8]);
    b=-(dot*z[1]-arg1[9]);
    c=-(dot*z[2]-arg1[10]);
    y[0]=a; y[1]=b; y[2]=c;
    fn_803A1100(y,y);
    fn_803A1018(arg0,y,z);
    arg0[3]=-fn_803A10FC(arg0,arg1);
    y[3]=-fn_803A10FC(y,arg1);
    z[3]=-fn_803A10FC(z,arg1);
    fn_8039E28C(m);
    fn_8039EAA8((s32)m,arg1[12],arg1[13],arg1[14]);
    fn_8039E2A8((s32)arg0,(s32)m,(s32)arg0);
}

void fn_803A15A0(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

void fn_803A15A8(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x10, arg1, 0x10);
}

void fn_803A15B4(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x20, arg1, 0x10);
}

void fn_803A15C0(void *arg0, s32 arg1) {
    void fn_8039EBFC();
    fn_8039EBFC((s8 *) arg0 + 0x30, arg1, 0x10);
}

void fn_803A15CC(M2C_UNK arg0, M2C_UNK arg1) {
    void fn_8039EBFC();

    fn_8039EBFC(arg0, arg1, 0x10);
}

void fn_803A15D4(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x10, 0x10);
}

void fn_803A15E0(void *arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x20, 0x10);
}

void fn_803A15EC(s32 arg0, void *arg1) {
    void fn_8039EBFC();
    fn_8039EBFC(arg0, (s8 *) arg1 + 0x30, 0x10);
}

void fn_803A15F8(S803A15F8 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

typedef struct T803A1608_header {
    u8 p0[0xC];
    u16 fC;
} T803A1608_header;
s32 fn_803A1608(u32 *arg0, u8 *arg1) {
 s32 fn_8039B1D0(s32 *); u8 *fn_8039B1D8(u8 *); void fn_8039AFEC(u8 *, s32); void fn_80382D68(s32,s32);
 u8 *header; u8 *data; u32 x; f32 y; u64 *p;
 arg0[1]=0;
 if(fn_8039B1D0((s32 *)arg1)==0x48434D54) {
 header=fn_8039B1D8(arg1);
 if(fn_8039B1D0((s32 *)header)==0x4B46434D) {
 data=fn_8039B1D8(header);
 if(!(((T803A1608_header *)header)->fC&0x100)) fn_8039AFEC(header,1);
 x=((T_fn_803A1608_data *)data)->f0; ((T_fn_803A1608_data *)data)->f0=__lwbrx(&x,0);
 y=((T_fn_803A1608_data *)data)->f4; ((T_fn_803A1608_data_2 *)data)->f4=__lwbrx(&y,0);
 p=((T_fn_803A1608_data *)data)->f8; if(p) { union {u64 q; u32 w[2];} value; value.q=*p; *p=SwapU64LocalA(value.q); }
 arg0[0]=(u32)data; arg0[1]=(u32)arg1; return 1;
 }}
 fn_80382D68(3,11); return 0;
}

void fn_803A1734(S803A15F8 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
}

void fn_803A1744(s32 arg0, void **arg1, f32 farg2) {
    
    T_fn_803A1744_temp_r5 *temp_r5;

    temp_r5 = *arg1;
    fn_8039EF84(arg0, temp_r5->f8, farg2, temp_r5->f4);
}

void fn_803A1754(void *arg0) {
    void *fn_803A1818(void);
    void fn_8039EBFC();
    extern s32 lbl_80570C20;
    s32 *temp_r31;
    s32 *p;
    s32 *block;
    s32 i;

    temp_r31 = fn_803A1818();
    fn_8039EBFC(temp_r31, arg0, 0x18);
    p = temp_r31;
    for (i = 0; i < 3; i++) {
        block = (s32 *)p[0];
        if (block != NULL) {
            *block = 0x44504C53;
            p[6] = (s32)block + 0x20;
            p[9] = p[3] - 0x20;
        }
        p++;
    }
    lbl_80570C20 = -1;
}

void * fn_803A1818(void);

void *fn_803A1818(void) {
    extern u8 lbl_8056EB60[0x30];

    return &lbl_8056EB60;
}

void fn_803A1824(void) {void fn_8039EBFC();
    void *fn_803A1818(void);
    s32 i;
    s32 *p;

    p = fn_803A1818();
    fn_8039EBFC(p + 6, p, 0x18);
    for (i = 0; i < 3; i++) {
        DCInvalidateRange((void *) p[0], p[3]);
        p++;
    }
}

typedef struct T803A1888_a {
    u8 p0[0x18];
    u32 f18[1];
    u8 p1C[0x8];
    u32 f24[1];
} T803A1888_a;
void *fn_803A1888(s32 arg0, s32 arg1) {
    void *fn_803A1818(void);
    u32 *heap;
    u32 size;
    u32 *ptr;
    u32 *ret;
    u32 i;

    heap = fn_803A1818();
    size = (arg0 + 0x1F) & ~0x1F;
    ptr = (u32 *) heap[6];
    i = 0;
    if (heap[9] < size) {
        i = 1;
        ptr = (u32 *) heap[7];
        if (heap[10] < size) {
            i = 2;
            ptr = (u32 *) heap[8];
            if (heap[11] < size) {
                i = 3;
            }
        }
    }
    if (i == 3) {
        return NULL;
    }
    ret = ptr;
    ((T803A1888_a *)heap)->f24[i] -= size;
    ptr += size / 4;
    ((T803A1888_a *)heap)->f18[i] = (u32) ptr;
    return ret;
}

s32 fn_803A1930(void) {
    extern s32 lbl_80570C20;
    return lbl_80570C20;
}

void fn_803A1938(void) {

}

s32 fn_803A193C(S8039828C *arg0, s32 arg1, T_fn_803A193C_arg2 *arg2) {
    arg0->f0 = ((s32 *)arg2)[-2];
    arg0->f4 = arg2->fC;
    arg0->f6 = arg2->fE;
    arg0->f8 = (u8 *) arg2 + 0x10;
    arg0->f10 = arg2->f8;
    arg0->f18 = ((s32 *)arg2)[-1];
    return 1;
}

void *fn_803A1974(void *arg0) {
    M2C_UNK fn_803A21D0(void *, s32);
    void fn_8038D90C(void *);
    void fn_803AA9CC(void *);
    u32 temp_r3;

    fn_803A21D0(arg0, 1);
    temp_r3 = ((S8038D90C *)arg0)->f0;
    if ((temp_r3 >> 0x1C) == 3 && (temp_r3 & 0xF) == 3 && ((temp_r3 >> 4) & 0xF) == 0) {
        fn_8038D90C(arg0);
    }
    fn_803AA9CC(arg0);
    return arg0;
}

typedef struct T803A19DC_p {
    u8 p0[0xC];
    u16 fC;
} T803A19DC_p;
s32 fn_803A19DC(s32 arg0, s32 arg1) {
    void fn_80382D68(s32, s32);
    void fn_8039AFEC(u8 *, s32);
    extern const u32 lbl_803DB948[4];
    u8 *p, *end;
    u32 a, b;
    s16 count;
    if (fn_8039B1D0((s32 *)arg1) == 0x484D444C) {
        p = fn_8039B1D8((u8 *)arg1);
        a = ((u32 *)arg1)[1];
        b = ((u32 *)arg1)[2];
        ((S8038DA18 *)arg0)->f4 = (u8 *)arg1;
        end = (u8 *)(((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)arg1) + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)));
        while (p < end && fn_8039B1D0((s32 *)p) == 0x4B464D44 && ((S8038DA18 *)arg0)->fC < 4) {
            if (!(((T803A19DC_p *)p)->fC & 0x100)) fn_8039AFEC(p,1);
            ((void **)arg0)[4 + ((S8038DA18 *)arg0)->fC] = fn_803A1974(fn_8039B1D8(p));
            ((S8038DA18 *)arg0)->fC++;
            do {
                a = ((u32 *)p)[1];
                b = ((u32 *)p)[2];
                p = (u8 *)(((((a & 0xFF) << 24) | ((a & 0xFF00) << 8) | ((a & 0xFF0000) >> 8) | ((a & 0xFF000000) >> 24)) + (u32)p) + (((b & 0xFF) << 24) | ((b & 0xFF00) << 8) | ((b & 0xFF0000) >> 8) | ((b & 0xFF000000) >> 24)));
            } while (fn_8039B1D0((s32 *)p) == 0x504F4630);
        }
        count = ((S8038DA18 *)arg0)->fC;
        if (count > 0) {
            ((S8038DA18 *)arg0)->f0 = ((S8038DA18 *)arg0)->f10;
            if (count > 1) {
                ((S8038DA18 *)arg0)->f8 = 1;
                fn_8039EC00((s32 *)((u8 *)arg0+32),((const s32 *)lbl_803DB948),4);
            }
            return 1;
        }
    }
    ((T_fn_803A19DC_arg0 *)arg0)->f4 = 0;
    fn_80382D68(3,6);
    return 0;
}

void fn_803A1B84(void *arg0) {
 void fn_803AABF8(void*);
 void *q;
 s32 zero;
 u8 *p;
 s32 i;
 zero=0;
 p=arg0;
 ((S803A15F8 *)arg0)->f0=zero;
 ((S803A15F8 *)arg0)->f4=zero;
 ((S803A15F8 *)arg0)->fC=zero;
 ((S803A15F8 *)arg0)->fE=zero;
 for(i=0;i<4;i++) {
 q=((T_fn_803A1B84_p *)p)->f10;
 if((u32)q > 0) {
 fn_803AABF8(q);
 ((T_fn_803A1B84_p_2 *)p)->f10=zero;
 }
 p+=4;
 }
}

void fn_803A1BF8(void) {

}

void *fn_803A1BFC(void *arg0) {
    M2C_UNK fn_803A25A0(void *, s32);
    void fn_803AAD04(void *);
    void fn_803A1BF8();
    u32 temp_r3;

    fn_803A25A0(arg0, 1);
    temp_r3 = ((S803A1BFC *)arg0)->f0;
    if ((temp_r3 >> 0x1C) == 3 && (temp_r3 & 0xF) == 3 && ((temp_r3 >> 4) & 0xF) == 0) {
        fn_803A1BF8(arg0);
    }
    fn_803AAD04(arg0);
    return arg0;
}

s32 fn_803A1C64(s32 *arg0, u8 *arg1) {
    void fn_8039AFEC(u8 *, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u8 *p;

    if (fn_8039B1D0((s32 *)arg1) == 'HBSP') {
        p = fn_8039B1D8(arg1);
        if (fn_8039B1D0((s32 *)p) == 'KFBS') {
            if (!(*(u16 *)(p + 0xC) & 0x100)) {
                fn_8039AFEC(p, 1);
            }
            *arg0 = (s32)fn_803A1BFC(fn_8039B1D8(p));
        }
    }
    return 1;
}

void fn_803A1CF4(s32 *arg0) {
    void fn_803AAF30(void *);
    fn_803AAF30((void *)*arg0);
}

M2C_UNK fn_803A1CFC(s32 arg0, s32 arg1) {
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    u32 i;

    for (i = 0; i < arg1; i++) {
        sp14 = ((S803A1CFC *)arg0)->f0;
        ((T_fn_803A1CFC_arg0 *)arg0)->f0 = __lwbrx(&sp14, 0);
        sp10 = ((S803A1CFC *)arg0)->f4;
        ((T_fn_803A1CFC_arg0 *)arg0)->f4 = __lwbrx(&sp10, 0);
        spC = ((S803A1CFC *)arg0)->f8;
        ((T_fn_803A1CFC_arg0 *)arg0)->f8 = __lwbrx(&spC, 0);
        sp8 = ((S803A1CFC *)arg0)->fC;
        ((T_fn_803A1CFC_arg0 *)arg0)->fC = __lwbrx(&sp8, 0);
        arg0 += 0x10;
    }
    return arg0;
}

void fn_803A1D6C(void *arg0, s32 arg1) {
    u16 spE;
    u16 spC;
    s16 spA;
    u16 sp8;
    u32 i;
    u8 *p;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spE = ((T_fn_803A1E58_p_f4 *)p)->f0;
        ((T_fn_803A1E58_p_f4 *)p)->f0 = __lhbrx(&spE, 0);
        spC = ((T_fn_803A1E58_p_f4 *)p)->f2;
        ((T_fn_803A1E58_p_f4 *)p)->f2 = __lhbrx(&spC, 0);
        spA = ((T_fn_803A1E58_p_f4 *)p)->f4;
        ((T_fn_803A1E58_p_f4 *)p)->f4 = __lhbrx(&spA, 0);
        sp8 = ((T_fn_803A1E58_p_f4 *)p)->f6;
        ((T_fn_803A1E58_p_f4 *)p)->f6 = __lhbrx(&sp8, 0);
        p += 0x10;
    }
}

void fn_803A1DDC(void *arg0, s32 arg1) {
}

void fn_803A1DE0(void *arg0, u32 arg1) {
    void fn_803A1DDC(void *, s32);
    s16 spA;
    s16 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spA = ((T_fn_803A1DE0_p *)p)->f0;
        ((T_fn_803A1DE0_p *)p)->f0 = __lhbrx(&spA, 0);
        sp8 = ((T_fn_803A1DE0_p *)p)->f2;
        ((T_fn_803A1DE0_p *)p)->f2 = __lhbrx(&sp8, 0);
        fn_803A1DDC(((T_fn_803A1DE0_p *)p)->f4, ((T_fn_803A1DE0_p *)p)->f0);
        p += 0xC;
    }
}

void fn_803A1E58(void *arg0, u32 arg1) {
    void fn_803A1D6C(void *, s32);
    void fn_803A1DE0(void *, u32);
    s32 spC;
    s32 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spC = ((T_fn_803A1E58_p *)p)->f0;
        ((T_fn_803A1E58_p *)p)->f0 = __lwbrx(&spC, 0);
        fn_803A1D6C(((T_fn_803A1E58_p *)p)->f4, ((T_fn_803A1E58_p *)p)->f0);
        sp8 = ((T_fn_803A1E58_p *)p)->f8;
        ((T_fn_803A1E58_p *)p)->f8 = __lwbrx(&sp8, 0);
        fn_803A1DE0(((T_fn_803A1E58_p *)p)->fC, ((T_fn_803A1E58_p *)p)->f8);
        p += 0x10;
    }
}

void fn_803A1ED4(void *arg0, u32 arg1) {
    void fn_803A1E58(void *, u32);
    s32 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        sp8 = ((T_fn_803A1ED4_p *)p)->f0;
        ((T_fn_803A1ED4_p *)p)->f0 = __lwbrx(&sp8, 0);
        fn_803A1E58(((T_fn_803A1ED4_p *)p)->f4, ((T_fn_803A1ED4_p *)p)->f0);
        p += 8;
    }
}

void fn_803A1F4C(void *arg0, u32 arg1) {
    s32 spC;
    s32 sp8;
    u8 *p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        spC = ((S8038D90C_fC_f4C *)p)->f4;
        ((S8038D90C_fC_f4C *)p)->f4 = __lwbrx(&spC, 0);
        sp8 = ((S8038D90C_fC_f4C *)p)->f8;
        ((S8038D90C_fC_f4C *)p)->f8 = __lwbrx(&sp8, 0);
        p += 0xC;
    }
}

void fn_803A1F94(void *arg0,u32 arg1){
M2C_UNK fn_803A1CFC(s32,s32);
void fn_803A1ED4(void*,u32);
void fn_803A1F4C(void*,u32);
s32 a,b,c,d;
f32 e,f;
u32 g;
s32 h,j,k,l;
s16 m,n;
u8 *p=arg0;
u32 i,t,count;
s32 *q;
for(i=0;i<arg1;p+=0x60,i++){
a=((S8038D90C_fC *)p)->f0; ((S8038D90C_fC *)p)->f0=__lwbrx(&a,0);
b=((S8038D90C_fC *)p)->f4; ((S8038D90C_fC *)p)->f4=__lwbrx(&b,0);
c=((S8038D90C_fC *)p)->f14; ((S8038D90C_fC *)p)->f14=__lwbrx(&c,0);
d=((S8038D90C_fC *)p)->f18; ((S8038D90C_fC *)p)->f18=__lwbrx(&d,0);
fn_803A1CFC(((S8038D90C_fC *)p)->f1C,((S8038D90C_fC *)p)->f18);
fn_803A1ED4(p+0x20,3);
e=((S8038D90C_fC *)p)->f38; ((S8038D90C_fC_2 *)p)->f38=__lwbrx(&e,0);
f=((S8038D90C_fC *)p)->f3C; ((S8038D90C_fC_2 *)p)->f3C=__lwbrx(&f,0);
g=((S8038D90C_fC *)p)->f40; ((S8038D90C_fC *)p)->f40=__lwbrx(&g,0);
q=((S8038D90C_fC *)p)->f44;
count=((S8038D90C_fC *)p)->f40;
for(t=0;t<count;t++,q++){h=*q; *q=__lwbrx(&h,0);}
j=((S8038D90C_fC *)p)->f48; ((S8038D90C_fC *)p)->f48=__lwbrx(&j,0);
fn_803A1F4C(((S8038D90C_fC *)p)->f4C,((u32)((S8038D90C_fC *)p)->f48));
k=((S8038D90C_fC *)p)->f50; ((S8038D90C_fC *)p)->f50=__lwbrx(&k,0);
l=((S8038D90C_fC *)p)->f54; ((S8038D90C_fC *)p)->f54=__lwbrx(&l,0);
m=((S8038D90C_fC *)p)->f58; ((S8038D90C_fC *)p)->f58=__lhbrx(&m,0);
n=((S8038D90C_fC *)p)->f5A; ((S8038D90C_fC *)p)->f5A=__lhbrx(&n,0);
fn_803A1CFC(((S8038D90C_fC *)p)->f5C,((S8038D90C_fC *)p)->f5A);
}
}

void fn_803A2124(s32 arg0, u32 arg1) {
    M2C_UNK fn_803A1CFC(s32, s32);
    s32 p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        fn_803A1CFC(p, 1);
        fn_803A1CFC(p + 0x10, 1);
        fn_803A1CFC(p + 0x20, 1);
        p += 0x30;
    }
}

void fn_803A219C(s16 *arg0, u32 arg1) {
    s16 v;
    u32 i;

    for (i = 0; i < arg1; i++) {
        v = arg0[i * 8];
        arg0[i * 8] = (s16) __lhbrx(&v, 0);
    }
}

M2C_UNK fn_803A21D0(void *arg0, s32 arg1);

typedef struct T803A21D0_p {
    u8 p0[0x3C];
    f32 f3C;
} T803A21D0_p;
typedef struct T803A21D0_p_2 {
    u8 p0[0x3C];
    u32 f3C;
} T803A21D0_p_2;
M2C_UNK fn_803A21D0(void *arg0, s32 arg1) {
 void fn_803A1F94();
 void fn_803A2124(s32, u32);
 void fn_803A219C(s16 *, u32);
 s32 a, b, c;
 f32 f;
 s16 h4,h6;
 u16 hu;
 s16 h14,h16,h18,h1a,h1c,h1e,t0,t1,t2;
 u8 *p = arg0;
 u32 i,j,n;
 u16 *up;
 s16 *sp;
 for(i=0;i<(u32)arg1;i++,p+=0x40) {
 a=((s32)((S8038D90C *)p)->f0); ((S8038D90C *)p)->f0=__lwbrx(&a,0);
 h4=((S8038D90C *)p)->f4; ((S8038D90C *)p)->f4=__lhbrx(&h4,0);
 h6=((S8038D90C *)p)->f6; ((S8038D90C *)p)->f6=__lhbrx(&h6,0);
 n=((S8038D90C *)p)->f4; up=((S8038D90C *)p)->f8;
 for(j=0;j<n;j++,up++){hu=*up;*up=__lhbrx(&hu,0);}
 fn_803A1F94(((S8038D90C *)p)->fC,((S8038D90C *)p)->f4);
 fn_803A2124(((S8038D90C *)p)->f10,((S8038D90C *)p)->f4);
h14=((S8038D90C *)p)->f14; ((S8038D90C *)p)->f14=__lhbrx(&h14,0);
h16=((S8038D90C *)p)->f16; ((S8038D90C *)p)->f16=__lhbrx(&h16,0);
h18=((S8038D90C *)p)->f18; ((S8038D90C *)p)->f18=__lhbrx(&h18,0);
h1a=((S8038D90C *)p)->f1A; ((S8038D90C *)p)->f1A=__lhbrx(&h1a,0);
h1c=((S8038D90C *)p)->f1C; ((S8038D90C *)p)->f1C=__lhbrx(&h1c,0);
h1e=((S8038D90C *)p)->f1E; ((S8038D90C *)p)->f1E=__lhbrx(&h1e,0);
n=((S8038D90C *)p)->f18; sp=((S8038D90C *)p)->f20; for(j=0;j<n;j++,sp++){t0=*sp;*sp=__lhbrx(&t0,0);}
n=((S8038D90C *)p)->f1A; sp=((S8038D90C *)p)->f24; for(j=0;j<n;j++,sp++){t1=*sp;*sp=__lhbrx(&t1,0);}
n=((S8038D90C *)p)->f1C; sp=((S8038D90C *)p)->f28; for(j=0;j<n;j++,sp++){t2=*sp;*sp=__lhbrx(&t2,0);}
b=((S8038D90C *)p)->f30; ((S8038D90C *)p)->f30=__lwbrx(&b,0);
c=((S8038D90C *)p)->f34; ((S8038D90C *)p)->f34=__lwbrx(&c,0);
fn_803A219C(((S8038D90C *)p)->f38,((S8038D90C *)p)->f6);
f=((T803A21D0_p *)p)->f3C; ((T803A21D0_p_2 *)p)->f3C=__lwbrx(&f,0);
}
}

void fn_803A23F0(void *arg0,u32 arg1){
M2C_UNK fn_803A1CFC(s32,s32);
void fn_803A1ED4(void*,u32);
u8 *p=arg0;
u32 i;
for(i=0;i<arg1;p+=0x60,i++){
((T_fn_803A25A0_p_fC *)p)->f0=SwapU32(((T_fn_803A25A0_p_fC *)p)->f0);
((T_fn_803A25A0_p_fC *)p)->f4=SwapU32(((T_fn_803A25A0_p_fC *)p)->f4);
((T_fn_803A25A0_p_fC *)p)->f14=SwapU32(((T_fn_803A25A0_p_fC *)p)->f14);
((T_fn_803A25A0_p_fC *)p)->f18=SwapU32(((T_fn_803A25A0_p_fC *)p)->f18);
fn_803A1CFC(((T_fn_803A25A0_p_fC *)p)->f1C,((T_fn_803A25A0_p_fC *)p)->f18);
fn_803A1ED4(p+0x20,3);
((T_fn_803A25A0_p_fC *)p)->f50=SwapU32(((T_fn_803A25A0_p_fC *)p)->f50);
((T_fn_803A25A0_p_fC *)p)->f54=SwapU32(((T_fn_803A25A0_p_fC *)p)->f54);
((T_fn_803A25A0_p_fC *)p)->f58=SwapS16(((T_fn_803A25A0_p_fC *)p)->f58);
((T_fn_803A25A0_p_fC *)p)->f5A=SwapS16(((T_fn_803A25A0_p_fC *)p)->f5A);
fn_803A1CFC(((T_fn_803A25A0_p_fC *)p)->f5C,((T_fn_803A25A0_p_fC *)p)->f5A);
}
}

void fn_803A24F4(s32 arg0, u32 arg1) {
    M2C_UNK fn_803A1CFC(s32, s32);
    s32 p;
    u32 i;

    p = arg0;
    for (i = 0; i < arg1; i++) {
        fn_803A1CFC(p, 1);
        fn_803A1CFC(p + 0x10, 1);
        fn_803A1CFC(p + 0x20, 1);
        p += 0x30;
    }
}

void fn_803A256C(s16 *arg0, u32 arg1) {
    s16 v;
    u32 i;

    for (i = 0; i < arg1; i++) {
        v = arg0[i * 8];
        arg0[i * 8] = (s16) __lhbrx(&v, 0);
    }
}

M2C_UNK fn_803A25A0(void *arg0, s32 arg1);

M2C_UNK fn_803A25A0(void *arg0, s32 arg1) {
 void fn_803A23F0();
 void fn_803A24F4(s32, u32);
 void fn_803A256C(s16 *, u32);
 s32 a, b, c;
 f32 f;
 s16 h4,h6;
 u16 hu;
 s16 h14,h16,h18,h1a,h1c,h1e,t0,t1,t2;
 u8 *p = arg0;
 u32 i,j,n;
 u16 *up;
 s16 *sp;
 for(i=0;i<(u32)arg1;i++,p+=0x40) {
 a=((T_fn_803A25A0_p *)p)->f0; ((T_fn_803A25A0_p *)p)->f0=__lwbrx(&a,0);
 h4=((T_fn_803A25A0_p *)p)->f4; ((T_fn_803A25A0_p *)p)->f4=__lhbrx(&h4,0);
 h6=((T_fn_803A25A0_p *)p)->f6; ((T_fn_803A25A0_p *)p)->f6=__lhbrx(&h6,0);
 n=((T_fn_803A25A0_p *)p)->f4; up=((T_fn_803A25A0_p *)p)->f8;
 for(j=0;j<n;j++,up++){hu=*up;*up=__lhbrx(&hu,0);}
 fn_803A23F0(((T_fn_803A25A0_p *)p)->fC,((T_fn_803A25A0_p *)p)->f4);
 fn_803A24F4(((T_fn_803A25A0_p *)p)->f10,((T_fn_803A25A0_p *)p)->f4);
h14=((T_fn_803A25A0_p *)p)->f14; ((T_fn_803A25A0_p *)p)->f14=__lhbrx(&h14,0);
h16=((T_fn_803A25A0_p *)p)->f16; ((T_fn_803A25A0_p *)p)->f16=__lhbrx(&h16,0);
h18=((T_fn_803A25A0_p *)p)->f18; ((T_fn_803A25A0_p *)p)->f18=__lhbrx(&h18,0);
h1a=((T_fn_803A25A0_p *)p)->f1A; ((T_fn_803A25A0_p *)p)->f1A=__lhbrx(&h1a,0);
h1c=((T_fn_803A25A0_p *)p)->f1C; ((T_fn_803A25A0_p *)p)->f1C=__lhbrx(&h1c,0);
h1e=((T_fn_803A25A0_p *)p)->f1E; ((T_fn_803A25A0_p *)p)->f1E=__lhbrx(&h1e,0);
n=((T_fn_803A25A0_p *)p)->f18; sp=((T_fn_803A25A0_p *)p)->f20; for(j=0;j<n;j++,sp++){t0=*sp;*sp=__lhbrx(&t0,0);}
n=((T_fn_803A25A0_p *)p)->f1A; sp=((T_fn_803A25A0_p *)p)->f24; for(j=0;j<n;j++,sp++){t1=*sp;*sp=__lhbrx(&t1,0);}
n=((T_fn_803A25A0_p *)p)->f1C; sp=((T_fn_803A25A0_p *)p)->f28; for(j=0;j<n;j++,sp++){t2=*sp;*sp=__lhbrx(&t2,0);}
b=((T_fn_803A25A0_p *)p)->f30; ((T_fn_803A25A0_p *)p)->f30=__lwbrx(&b,0);
c=((T_fn_803A25A0_p *)p)->f34; ((T_fn_803A25A0_p *)p)->f34=__lwbrx(&c,0);
fn_803A256C(((T_fn_803A25A0_p *)p)->f38,((T_fn_803A25A0_p *)p)->f6);
f=((T_fn_803A25A0_p *)p)->f3C; ((T_fn_803A25A0_p_2 *)p)->f3C=__lwbrx(&f,0);
}
}

void fn_803A27C0(void) {
    M2C_UNK fn_80388C88();
    fn_80388C88();
}

s32 fn_803A27C4(s32 arg0) {
    M2C_UNK fn_8037CF7C(s32, M2C_UNK);
    return (s32)fn_8037CF7C((arg0 + 0x1F) & 0xFFFFFFE0, 0);
}

void fn_803A27D4(s32 arg0) {
    M2C_UNK fn_8037D0E8(s32, M2C_UNK);
    fn_8037D0E8(arg0, 0);
}

typedef struct T803A27DC_a {
    u8 p0[0x2C];
    s32 f2C[1];
    u8 p30[0x10];
    s32 f40[1];
} T803A27DC_a;
void fn_803A27DC(s32 *arg0, u8 *arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 mode;

    if (arg0 == NULL || arg1 == NULL) {
        return;
    }
    if (arg3 != 0) {
        mode = ((T_fn_803A2A5C_arg1 *)arg1)->fC;
    } else {
        mode = 0;
    }
    switch (arg2) {
    case 0:
        switch (mode) {
        case 1:
            arg6 += ((T803A27DC_a *)arg1)->f2C[arg5];
            break;
        case 2:
            arg1 += arg5 * 4;
            arg6 += ((T_fn_803A2A5C_arg1 *)arg1)->f2C;
            ((T_fn_803A2A5C_arg1 *)arg1)->f2C = arg6;
            break;
        }
        *arg0 = arg6;
        break;
    case 1:
        *arg0 = ((T803A27DC_a *)arg1)->f2C[arg5];
        break;
    case 2:
        *arg0 = ((T803A27DC_a *)arg1)->f40[arg4];
        break;
    }
}

void fn_803A288C(s32 arg0, s32 arg1, T_fn_803A288C_arg2 *arg2, s32 arg3, u8 *arg4, s32 arg5, s32 (*arg6)(s32, s32)) {
    u32 i;
    s32 temp_r30;

    if (arg0 == 0 || arg1 == 0 || arg2 == NULL || arg3 == 0 || arg4 == NULL || arg6 == NULL) {
        return;
    }
    temp_r30 = arg6(arg2->f14, arg3);
    for (i = 0; i < 4; i++, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *arg4, 1, arg5, i, temp_r30);
    }
}

M2C_UNK fn_803A2944(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    u32 i;

    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0 || arg6 == 0) {
        return;
    }
    for (i = 0; (s32) i < arg7; i++, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *(u8 *) arg4, 1, arg5, i, ((s32 (*)(s32, s32)) arg6)(((T_fn_803A2944_arg2 *)((void *) arg2))->f14, arg3));
    }
    for (; i < 4; i++, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *(u8 *) arg4, 1, arg5, i, 0);
    }
}

void fn_803A2A44(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 2);
}

void fn_803A2A4C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 3);
}

void fn_803A2A54(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    M2C_UNK fn_803A2944(s32, s32, s32, s32, s32, s32, s32, s32);

    fn_803A2944(arg0, arg1, arg2, arg3, arg4, arg5, arg6, 4);
}

void fn_803A2A5C(s32 arg0, s32 arg1, T_fn_803A2A5C_arg2 *arg2, s32 arg3, u8 *arg4, s32 arg5, u32 (*arg6)(s32, s32)) {
    u32 temp_r3;
    s32 c[4];
    s32 *p;
    u32 i;

    if (arg0 == 0 || arg1 == 0 || arg2 == NULL || arg3 == 0 || arg4 == NULL || arg6 == NULL) {
        return;
    }
    temp_r3 = arg6(arg2->f14, arg3);
    c[0] = (temp_r3 & 0x1F) << 3;
    c[1] = ((temp_r3 >> 5) & 0x1F) << 3;
    c[2] = ((temp_r3 >> 10) & 0x1F) << 3;
    c[3] = ((temp_r3 >> 15) & 1) << 7;
    p = c;
    for (i = 0; i < 4; i++, p += 1, arg4 += 1, arg0 += 4) {
        fn_803A27DC((s32 *) arg0, (u8 *) arg1, *arg4, 0, arg5, i, *p);
    }
}

s32 fn_803A2B38(s32 arg0, s32 **arg1) {
    s32 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        p = *arg1;
        ret = *p;
        *arg1 = p + 1;
    }
    return ret;
}

s32 fn_803A2B58(s32 arg0, u16 **arg1) {
    u16 uv;
    s16 sv;
    s32 out;
    u16 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        if (arg0 != 0) {
            p = *arg1;
            uv = *p;
            ret = (u16) __lhbrx(&uv, 0);
            *arg1 = p + 1;
        } else {
            p = *arg1;
            sv = *(s16 *) p;
            ret = (s16) __lhbrx(&sv, 0);
            *arg1 = p + 1;
        }
    }
    out = ret;
    return __lwbrx(&out, 0);
}

s32 fn_803A2BC8(s32 arg0, u8 **arg1) {
    s32 out;
    u8 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        if (arg0 != 0) {
            p = *arg1;
            ret = *p;
            *arg1 = p + 1;
        } else {
            p = *arg1;
            ret = *(s8 *) p;
            *arg1 = p + 1;
        }
    }
    out = ret;
    return __lwbrx(&out, 0);
}

s32 fn_803A2C1C(s32 arg0, u16 **arg1) {
    u16 uv;
    s32 out;
    u16 *p;
    s32 ret;

    ret = 0;
    if (arg1 != NULL) {
        p = *arg1;
        uv = *p;
        ret = (u16) __lhbrx(&uv, 0);
        *arg1 = p + 1;
    }
    out = ret;
    return __lwbrx(&out, 0);
}

s32 fn_803A2C60(void) {
    return 0;
}

s32 fn_803A2C68(s32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if (arg0 >= 0) {
        var_r0 = 3;
        if (arg0 <= 3) {
            var_r0 = arg0;
        }
    }
    return var_r0;
}

void fn_803A2C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7) {
    s32 temp_r3;

    if (arg0 == 0 || arg1 == 0 || arg2 == 0 || arg3 == 0 || arg4 == 0 || arg6 == NULL || arg7 == 0) {
        return;
    }
    temp_r3 = fn_803A2C68(arg5);
    arg6(arg0, arg1, arg2, arg3, arg4 + temp_r3 * 4, temp_r3, arg7);
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

void fn_803AA9CC(void *arg0);

void fn_803AABF8(void *arg0);

void fn_803AAD04(void *arg0);

void fn_803AAF30(void *arg0);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

const f32 lbl_80575C10 = 0.0f;  /* 0x80575C10 */
const f32 lbl_80575C14 = 1.0f;  /* 0x80575C14 */

#pragma force_active on
s32 lbl_80570C20 = 0;  /* 0x80570C20 */

const u32 lbl_803DB948[4] = {
    0xC2480000, 0xC3480000, 0xC3FA0000, 0
};  /* 0x803DB948 size 0x10 */

u8 lbl_8056EB60[0x30] = {0};  /* 0x8056EB60 */
