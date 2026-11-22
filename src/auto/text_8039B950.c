/* Functions from 0x8039B950 to 0x8039C770, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T8039BBA8_base020: object behind fn_8039BBA8:base020 (inferred from its accesses, s51) */
#define T8039BBA8_base020_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC; \
    u32 fB0;
typedef struct T8039BBA8_base020 { T8039BBA8_base020_MEMBERS } T8039BBA8_base020;
/* T8039C5B4_state: object behind fn_8039C23C:state, fn_8039C3F8:state, fn_8039C5B4:state (inferred from its accesses, s51) */
#define T8039C5B4_state_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    f32 f5C; \
    f32 f60; \
    f32 f64; \
    f32 f68; \
    f32 f6C; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    u8 p80[0x10]; \
    f32 f90; \
    f32 f94; \
    f32 f98; \
    f32 f9C; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC; \
    f32 fB0; \
    f32 fB4; \
    f32 fB8; \
    f32 fBC;
typedef struct T8039C5B4_state { T8039C5B4_state_MEMBERS } T8039C5B4_state;
/* S8039BFA8: first parameter of fn_8039BFA8, fn_8039BFD8, fn_8039C008, fn_8039C038 */
#define S8039BFA8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC;
typedef struct S8039BFA8 { S8039BFA8_MEMBERS } S8039BFA8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E4A0 T_lbl_8056E4A0;
typedef struct T_lbl_8056E678 T_lbl_8056E678;
typedef struct T_lbl_8056E5B8 T_lbl_8056E5B8;
typedef struct T_lbl_8056E020 T_lbl_8056E020;
typedef struct T_fn_8039BBA8_p31 T_fn_8039BBA8_p31;
typedef struct T_fn_8039C068_ret T_fn_8039C068_ret;
#define T_lbl_8056E4A0_MEMBERS \
    u8 p0[0x28]; \
    s32 f28;
struct T_lbl_8056E4A0 { T_lbl_8056E4A0_MEMBERS };
#define T_lbl_8056E678_MEMBERS \
    u8 p0[0x104]; \
    s32 f104;
struct T_lbl_8056E678 { T_lbl_8056E678_MEMBERS };
#define T_lbl_8056E5B8_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x10]; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    u8 p30[0x50]; \
    f32 f80; \
    f32 f84; \
    f32 f88; \
    f32 f8C; \
    u8 p90[0x10]; \
    f32 fA0; \
    f32 fA4; \
    f32 fA8; \
    f32 fAC;
struct T_lbl_8056E5B8 { T_lbl_8056E5B8_MEMBERS };
#define T_lbl_8056E020_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC; \
    s32 fB0; \
    u8 pB4[0xC0]; \
    s32 f174;
struct T_lbl_8056E020 { T_lbl_8056E020_MEMBERS };
#define T_fn_8039BBA8_p31_MEMBERS \
    u8 p0[0xC]; \
    u32 fC; \
    u8 p10[0x18]; \
    f32 f28; \
    f32 f2C;
struct T_fn_8039BBA8_p31 { T_fn_8039BBA8_p31_MEMBERS };
#define T_fn_8039C068_ret_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C;
struct T_fn_8039C068_ret { T_fn_8039C068_ret_MEMBERS };

extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];

f32 fn_8039DF20(f32);

void fn_803A1240(f32 *, const f32 *, const f32 *);
void fn_803A12B0(f32 *, const f32 *, f32);

extern u8 lbl_8056E678[];

typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;
/* .rodata 0x803DB588-0x80htDefault tables of fn_8039... follow) */

M2C_UNK fn_8039B2D0(M2C_UNK arg0);

typedef void Ret8039BBA8;

    static const f32 lightDefaultA8039[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultB8039[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 lightDefaultC8039[8] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultD8039[20] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};

void fn_8039B950(void) {
    extern s32 lbl_8056E020[];
    void fn_8039EBFC();
    u8 *d;
    s32 j;
    u8 *p = (u8 *) lbl_8056E020;
    s32 i;
    f32 *q;

    ((T_lbl_8056E020 *)p)->fAC = 0;
    ((T_lbl_8056E020 *)p)->fB0 = 0;
    q = (f32 *) (p + 0xE8);
    q[0] = lightDefaultA8039[0];
    q[1] = lightDefaultA8039[1];
    q[2] = lightDefaultA8039[2];
    q[3] = lightDefaultA8039[3];
    q[4] = lightDefaultB8039[0];
    q[5] = lightDefaultB8039[1];
    q[6] = lightDefaultB8039[2];
    q[7] = lightDefaultB8039[3];
    d = p + 0x108;
    for (i = 0; i < 3; i++) {
        fn_8039EBFC(d, lightDefaultC8039, 0x20);
        d += 0x20;
    }
    d = p + 0x168;
    for (j = 0; j < 8; j++) {
        fn_8039EBFC(d, lightDefaultD8039, 0x50);
        d += 0x50;
    }
    fn_8039B2D0(0x10);
}

void fn_8039BA48(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(0x10);
}

void fn_8039BA50(s32 arg0, s8 *arg1) {
    extern s32 lbl_8056E020[];
    void fn_8039EBFC();
    void fn_803A0C68();
    void fn_803A1010();
    struct Pair {
        u8 a[0x10];
        u8 b[0x10];
    };
    s8 *base = (s8 *)lbl_8056E020;
    u32 index;

    if (arg0 == 2) {
        fn_803A0C68(base + 0xE8, arg1 + 0x30);
    } else if (arg0 == 3) {
        fn_803A0C68(base + 0xF8, arg1 + 0x30);
    } else {
        index = arg0 - 4;
        if (index <= 2) {
            fn_803A1010(((struct Pair *)(base + 0x108))[index].a, arg1);
            fn_803A0C68(((struct Pair *)(base + 0x108))[index].b, arg1 + 0x30);
        } else {
            fn_8039EBFC(base + (arg0 - 7) * 0x50 + 0x168, arg1, 0x50);
        }
    }
    ((T_lbl_8056E020 *)base)->fB0 |= 1 << arg0;
}

void fn_8039BB28(s32 arg0, s32 arg1) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;
    s32 mask = 1 << arg0;

    if (arg1 != 0) {
        p[0xAC / 4] |= mask;
    } else {
        p[0xAC / 4] &= ~mask;
    }
    p[0xB0 / 4] |= mask;
}

void fn_8039BB6C(s32 arg0) {
    extern s32 lbl_8056E020[];
    s32 var_r4;
    s32 *p = lbl_8056E020;

    var_r4 = p[0xAC / 4] & ~0x7FFC;
    if (arg0 != 0) {
        var_r4 = p[0xAC / 4] | 0x7FFC;
    }
    {
        s32 old = p[0xAC / 4] & 0x7FFC;
        p[0xAC / 4] = var_r4;
        p[0xB0 / 4] |= var_r4 ^ old;
    }
}

static inline u8 *LightSlot8039BBA8(u8 *base, s32 n) { return base + (n << 5) + 0x98; }
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

Ret8039BBA8 fn_8039BBA8(void *arg0) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    f32 fn_8039DF20(f32);
    void fn_8039E528(void *, const void *);
    M2C_UNK fn_8039E5C8(f32 *, s32, f32 *);
    void fn_8039E750();
    void fn_8039EBFC();
    void fn_803A0C68(void *, const void *);
    void fn_803A1010(M2C_UNK, M2C_UNK);
    f32 fn_803A10FC(const f32 *, const f32 *);
    void fn_803A1240(f32 *, const f32 *, const f32 *);
    void fn_803A12B0(f32 *, const f32 *, f32);
    extern u8 lbl_8056E678[];
    extern u8 lbl_8056EA90[];
    extern const u8 lbl_803DB7D0[];
    extern const f32 lbl_80575A68;
    u8 *p31, *p30, *p29, *p28, *p27, *p26, *p25, *p24;
    u8 *p23b, *p22b;
    u32 count, mask;
    u8 *p20, *p21, *p22, *p23;
    u32 bits, mask1;
    s32 k;
    u8 *base020, *base678;
    s32 n, i;
    u8 *p15;
    u8 *baseB7D0;
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    f32 sp8[4];
    f32 f30, f29, f4, f3;

    base020 = (u8 *) lbl_8056E020;
    baseB7D0 = (u8 *) lbl_803DB7D0;
    base678 = lbl_8056E678;
    if (((T8039BBA8_base020 *)base020)->fB0 & 2) {
        ((T8039BBA8_base020 *)base020)->fB0 = (((T8039BBA8_base020 *)base020)->fB0 & ~2) | (((T8039BBA8_base020 *)base020)->fAC & 0x7FF0);
    }
    if (((T8039BBA8_base020 *)base020)->fB0 & 4) {
        ((T8039BBA8_base020 *)base020)->fB0 &= ~4;
        if (((T8039BBA8_base020 *)base020)->fAC & 4) {
            fn_803A0C68(base678 + 0x78, base020 + 0xE8);
        } else {
            fn_803A0C68(base678 + 0x78, lightDefaultA8039);
        }
    }
    if (((T8039BBA8_base020 *)base020)->fB0 & 8) {
        ((T8039BBA8_base020 *)base020)->fB0 &= ~8;
        if (((T8039BBA8_base020 *)base020)->fAC & 8) {
            fn_803A0C68(base678 + 0x88, base020 + 0xF8);
        } else {
            fn_803A0C68(base678 + 0x88, lightDefaultB8039);
        }
    }
    p20 = base020 + 0x108;
    p21 = base678 + 0x98;
    p22 = base020 + 0x118;
    bits = (((T8039BBA8_base020 *)base020)->fB0 >> 4) & 7;
    p23 = base678 + 0xA8;
    i = 0;
    n = 0;
    mask1 = 0x10;
    k = 0;
    for (; k < 3; k++, bits >>= 1, mask1 <<= 1) {
        if (((T8039BBA8_base020 *)base020)->fAC & mask1) {
            if (bits & 1) {
                fn_8039E750(p21, lbl_8056EA90, p20);
                fn_803A0C68(p23, p22);
            }
            p21 += 0x20;
            p23 += 0x20;
            n += 1;
        }
        p20 += 0x20;
        p22 += 0x20;
    }
    if (((T8039BBA8_base020 *)base020)->fB0 & 0x7F80) {
        p23b = base020;
        p22b = base678;
        count = (((T8039BBA8_base020 *)base020)->fB0 & 0x7F80) >> 7;
        p31 = base020 + 0x168;
        p30 = base678 + (n << 5) + 0x98;
        p29 = base678 + (n << 5) + 0xA8;
        p28 = base020 + 0x188;
        p27 = base678 + 0x118;
        p26 = base678 + 0xF8;
        p25 = base020 + 0x178;
        p24 = base678 + 0x108;
        p15 = lbl_8056E4A0;
        mask = 0x80;
        while (count != 0) {
            if (count & 1) {
                u32 type = (u8) ((T_fn_8039BBA8_p31 *)p31)->fC;
                if (type == 0x12) {
                    if (n < 3 && (((T8039BBA8_base020 *)base020)->fAC & mask)) {
                        fn_8039E528(sp38, base020 + 0xB4);
                        fn_8039E5C8(sp28, (s32) lbl_8056EA90, (f32 *) (p31 + 0x10));
                        fn_803A1240(sp18, sp28, sp38);
                        f30 = fn_803A10FC(sp18, sp18);
                        if (f30 < ((T_fn_8039BBA8_p31 *)p31)->f2C) {
                            f29 = lbl_80575A68 / fn_8039DF20(f30);
                            fn_803A12B0(sp18, sp18, f29);
                            fn_803A0C68(sp8, p31 + 0x30);
                            f4 = ((T_fn_8039BBA8_p31 *)p31)->f28;
                            if (f30 > f4) {
                                f3 = f4 * (f29 * f29);
                                sp8[0] *= f3;
                                sp8[1] *= f3;
                                sp8[2] *= f3;
                            }
                            fn_803A1010((M2C_UNK) p30, (M2C_UNK) sp18);
                            fn_803A0C68(p29, sp8);
                            p30 += 0x20;
                            p29 += 0x20;
                            n += 1;
                        }
                    }
                } else if (type != 0) {
                    s32 bit = 1 << (0xF - i);
                    if (((T8039BBA8_base020 *)base020)->fAC & mask) {
                        ((T_lbl_8056E4A0 *)p15)->f28 |= bit;
                        fn_8039EBFC(p27, p28, 0x30);
                        fn_8039E750(p26, lbl_8056EA90, p31);
                        fn_8039E5C8((f32 *) p24, (s32) lbl_8056EA90, (f32 *) p25);
                        ((T_lbl_8056E678 *)p22b)->f104 = ((T_lbl_8056E020 *)p23b)->f174;
                    } else {
                        ((T_lbl_8056E4A0 *)p15)->f28 &= ~bit;
                    }
                    p27 += 0x50;
                    p26 += 0x50;
                    p24 += 0x50;
                    p22b += 0x50;
                    i += 1;
                    ((T8039BBA8_base020 *)base020)->fB0 &= ~mask;
                }
            }
            count >>= 1;
            mask <<= 1;
            p31 += 0x50;
            p28 += 0x50;
            p25 += 0x50;
            p23b += 0x50;
        }
        fn_8039B2D0(1);
    }
    for (p15 = LightSlot8039BBA8(base678, n); n < 3; n++) {
        fn_8039EBFC(p15, lightDefaultC8039, 0x20);
        p15 += 0x20;
    }
    fn_8039B2D0(0x10);
}

M2C_UNK fn_8039BF84(s32 arg0) {
    void fn_8039E270(void);
    extern s32 lbl_8056E020[];
    u8 *p = (u8 *)lbl_8056E020;

    ((void (*)(u8 *, s32))fn_8039E270)(p + 0xB4, arg0);
}
void fn_8039BF98(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(8);
}

void fn_8039BFA0(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);

    fn_8039B2D0(8);
}

void fn_8039BFA8(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f0 = ((S8039BFA8 *)arg0)->f0;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f4 = ((S8039BFA8 *)arg0)->f4;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f8 = ((S8039BFA8 *)arg0)->f8;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->fC = ((S8039BFA8 *)arg0)->fC;
    fn_8039B2D0(8);
}

void fn_8039BFD8(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f20 = ((S8039BFA8 *)arg0)->f0;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f24 = ((S8039BFA8 *)arg0)->f4;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f28 = ((S8039BFA8 *)arg0)->f8;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f2C = ((S8039BFA8 *)arg0)->fC;
    fn_8039B2D0(8);
}

void fn_8039C008(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f80 = ((S8039BFA8 *)arg0)->f0;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f84 = ((S8039BFA8 *)arg0)->f4;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f88 = ((S8039BFA8 *)arg0)->f8;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->f8C = ((S8039BFA8 *)arg0)->fC;
    fn_8039B2D0(8);
}

void fn_8039C038(const void *arg0) {
    extern u8 lbl_8056E5B8[720];

    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->fA0 = ((S8039BFA8 *)arg0)->f0;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->fA4 = ((S8039BFA8 *)arg0)->f4;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->fA8 = ((S8039BFA8 *)arg0)->f8;
    ((T_lbl_8056E5B8 *)lbl_8056E5B8)->fAC = ((S8039BFA8 *)arg0)->fC;
    fn_8039B2D0(8);
}

void *fn_8039C068(void) {
    extern u8 lbl_8056E4A0[720];

    return &lbl_8056E4A0;
}

void *fn_8039C074(void) {
    extern u8 lbl_8056E5B8[720];

    return &lbl_8056E5B8;
}

void fn_8039C080(Color4f *out, Color4f *input) {
 void *fn_8039C068(void); void *fn_8039C074(void);
 Color4f u, v, t, w;
 s32 flags=((s32)((T_fn_8039C068_ret *)fn_8039C068())->f3C);
 Color4f *p=(Color4f*)fn_8039C074();
 out->r=(flags&1?p:input)->r;
 out->g=(flags&1?p:input)->g;
 out->b=(flags&1?p:input)->b;
 out->a=(flags&1?p:input)->a;
 if(flags&2) {

 t.r=out->r*p[4].r; t.g=out->g*p[4].g; t.b=out->b*p[4].b; t.a=out->a*p[4].a;
 u=t; out->r=u.r;out->g=u.g;out->b=u.b;out->a=u.a;
 }
 if(flags&4) {
 w.r=out->r+p[8].r;w.g=out->g+p[8].g;w.b=out->b+p[8].b;w.a=out->a+p[8].a;
 v=w;out->r=v.r;out->g=v.g;out->b=v.b;out->a=v.a;
 }
}

void fn_8039C23C(Color4f *out, Color4f *in) {
 u32 flags=((T_fn_8039C068_ret *)fn_8039C068())->f3C;
 u8 *state=fn_8039C074();
 Color4f mul, add, tempMul, tempAdd;
 out->r=(flags&0x10 ? (Color4f *)(state+0x10):in)->r;
 out->g=(flags&0x10 ? (Color4f *)(state+0x10):in)->g;
 out->b=(flags&0x10 ? (Color4f *)(state+0x10):in)->b;
 out->a=(flags&0x10 ? (Color4f *)(state+0x10):in)->a;
 if(flags&0x20) {
 tempMul.r=out->r*((T8039C5B4_state *)state)->f50;
 tempMul.g=out->g*((T8039C5B4_state *)state)->f54;
 tempMul.b=out->b*((T8039C5B4_state *)state)->f58;
tempMul.a=out->a*((T8039C5B4_state *)state)->f5C;
 mul=tempMul;
 { f32 a,b,g,r; r=mul.r; g=mul.g; b=mul.b; a=mul.a;
 out->r=r; out->g=g; out->b=b; out->a=a; }
 }
 if(flags&0x40) {
 tempAdd.r=out->r+((T8039C5B4_state *)state)->f90;
 tempAdd.g=out->g+((T8039C5B4_state *)state)->f94;
 tempAdd.b=out->b+((T8039C5B4_state *)state)->f98;
 tempAdd.a=out->a+((T8039C5B4_state *)state)->f9C;
 add=tempAdd;
 { f32 a,b,g,r; r=add.r; g=add.g; b=add.b; a=add.a;
 out->r=r; out->g=g; out->b=b; out->a=a; }
 }
}

void fn_8039C3F8(f32 *out, f32 *input) {
void *fn_8039C068(void);
void *fn_8039C074(void);
Color4f mul, add;
u32 flags = ((T_fn_8039C068_ret *)fn_8039C068())->f3C;
u8 *state = fn_8039C074();
out[0] = (flags & 0x100 ? (f32*)(state+0x20):input)[0];
out[1] = (flags & 0x100 ? (f32*)(state+0x20):input)[1];
out[2] = (flags & 0x100 ? (f32*)(state+0x20):input)[2];
out[3] = (flags & 0x100 ? (f32*)(state+0x20):input)[3];
if(flags & 0x200) {
Color4f temp;
temp.r=out[0]*((T8039C5B4_state *)state)->f60;
temp.g=out[1]*((T8039C5B4_state *)state)->f64;
temp.b=out[2]*((T8039C5B4_state *)state)->f68;
temp.a=out[3]*((T8039C5B4_state *)state)->f6C;
mul=temp;
{ f32 a=mul.a,b=mul.b,g=mul.g,r=mul.r; out[0]=r;out[1]=g;out[2]=b;out[3]=a; }
}
if(flags & 0x400) {
Color4f temp;
temp.r=out[0]+((T8039C5B4_state *)state)->fA0;
temp.g=out[1]+((T8039C5B4_state *)state)->fA4;
temp.b=out[2]+((T8039C5B4_state *)state)->fA8;
temp.a=out[3]+((T8039C5B4_state *)state)->fAC;
add=temp;
{ f32 a=add.a,b=add.b,g=add.g,r=add.r; out[0]=r;out[1]=g;out[2]=b;out[3]=a; }
}
}

void fn_8039C5B4(Color4f *out, Color4f *in) {
    Color4f mul, add;
    Color4f tmpMul, tmpAdd;
    u32 flags = ((T_fn_8039C068_ret *)fn_8039C068())->f3C;
    u8 *state = fn_8039C074();
    out->r = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->r;
    out->g = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->g;
    out->b = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->b;
    out->a = (flags & 0x1000 ? (Color4f*)(state+0x30) : in)->a;
    if(flags & 0x2000) {
        tmpMul.r = out->r * ((T8039C5B4_state *)state)->f70;
        tmpMul.g = out->g * ((T8039C5B4_state *)state)->f74;
        tmpMul.b = out->b * ((T8039C5B4_state *)state)->f78;
        tmpMul.a = out->a * ((T8039C5B4_state *)state)->f7C;
        mul = tmpMul;
        out->r=mul.r; out->g=mul.g; out->b=mul.b; out->a=mul.a;
    }
    if(flags & 0x4000) {
        tmpAdd.r = out->r + ((T8039C5B4_state *)state)->fB0;
        tmpAdd.g = out->g + ((T8039C5B4_state *)state)->fB4;
        tmpAdd.b = out->b + ((T8039C5B4_state *)state)->fB8;
        tmpAdd.a = out->a + ((T8039C5B4_state *)state)->fBC;
        add = tmpAdd;
        out->r=add.r; out->g=add.g; out->b=add.b; out->a=add.a;
    }
}

void fn_8039E270();

void fn_8039E528(void *arg0, const void *arg1);

M2C_UNK fn_8039E5C8(f32 *arg0, s32 mtx, f32 *arg2);

void fn_8039E750(f32 *arg0, f32 *arg1, f32 *arg2);

void fn_8039EBFC(void);

void fn_803A0C68(void *arg0, const void *arg1);

void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1);

f32 fn_803A10FC(const f32 *arg0, const f32 *arg1);

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
const f32 lbl_80575A68 = 1.0f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */  /* 0x80575A68 size 0x8 */
