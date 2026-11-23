/* Functions from 0x8039B950 to 0x8039C770, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* T8039BBA8_base020: object behind IzLight_Update:base020 (inferred from its accesses, s51) */
#define T8039BBA8_base020_MEMBERS \
    u8 p0[0xAC]; \
    u32 fAC; \
    u32 fB0; \
    u8 fB4[0x34]; \
    u8 fE8[0x10]; \
    u8 fF8[0x10]; \
    u8 f108[0x10]; \
    u8 f118[0x50]; \
    u8 f168[0x10]; \
    u8 f178[0x10]; \
    u8 f188[0x10];
typedef struct T8039BBA8_base020 { T8039BBA8_base020_MEMBERS } T8039BBA8_base020;
/* T8039BBA8_base678: object behind IzLight_Update:base678 (lbl_8056E678) */
typedef struct T8039BBA8_base678 {
    u8 p0[0x78];
    u8 f78[0x10];
    u8 f88[0x10];
    u8 f98[0x10];
    u8 fA8[0x50];
    u8 fF8[0x10];
    u8 f108[0x10];
    u8 f118[0x10];
} T8039BBA8_base678;
typedef struct Color4f {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Color4f;
/* T_lbl_8056E5B8 (lbl_8056E5B8, returned by IzColorMod_GetState): twelve RGBA colour registers */
struct T_lbl_8056E5B8 {
    Color4f reg[12];
};
/* S8039BFA8: first parameter of IzColorMod_SetOverride0, IzColorMod_SetOverride2, IzColorMod_SetAdd0, IzColorMod_SetAdd2 */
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
typedef struct T_lbl_8056E4A0 {
    u8 p0[0x20];
    u8 f20[0x8];
    s32 f28;
    u8 p2C[0x10];
    u32 f3C;
} T_lbl_8056E4A0;
typedef struct T_lbl_8056E678 {
    u8 p0[0x50];
    u8 f50[0xB4];
    s32 f104;
} T_lbl_8056E678;
typedef struct T_lbl_8056E020 {
    u8 p0[0x50];
    u8 f50[0x5C];
    s32 fAC;
    s32 fB0;
    u8 pB4[0x34];
    f32 fE8;
    u8 pEC[0x1C];
    u8 f108[0x6C];
    s32 f174;
} T_lbl_8056E020;
typedef struct T_fn_8039BBA8_p31 {
    u8 p0[0xC];
    u32 fC;
    f32 f10;
    u8 p14[0x14];
    f32 f28;
    f32 f2C;
    u8 f30[0x20];
} T_fn_8039BBA8_p31;

extern s32 lbl_8056E020[];
extern T_lbl_8056E4A0 lbl_8056E4A0;

f32 IzFSqrt(f32);

void IzVec_Sub(f32 *, const f32 *, const f32 *);
void IzVec_Scale(f32 *, const f32 *, f32);

extern u8 lbl_8056E678[];

/* .rodata 0x803DB588-0x80htDefault tables of fn_8039... follow) */

M2C_UNK IzRState_Invalidate(M2C_UNK arg0);

typedef void Ret8039BBA8;

    static const f32 lightDefaultA8039[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultB8039[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 lightDefaultC8039[8] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultD8039[20] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};

void IzLight_Init(void) {
    extern s32 lbl_8056E020[];
    void IzStdMemcpy();
    u8 *d;
    s32 j;
    T_lbl_8056E020 *p = (T_lbl_8056E020 *)lbl_8056E020;
    s32 i;
    f32 *q;

    p->fAC = 0;
    p->fB0 = 0;
    q = &p->fE8;
    q[0] = lightDefaultA8039[0];
    q[1] = lightDefaultA8039[1];
    q[2] = lightDefaultA8039[2];
    q[3] = lightDefaultA8039[3];
    q[4] = lightDefaultB8039[0];
    q[5] = lightDefaultB8039[1];
    q[6] = lightDefaultB8039[2];
    q[7] = lightDefaultB8039[3];
    d = p->f108;
    for (i = 0; i < 3; i++) {
        IzStdMemcpy(d, lightDefaultC8039, 0x20);
        d += 0x20;
    }
    d = (u8 *)&p->f108[96];
    for (j = 0; j < 8; j++) {
        IzStdMemcpy(d, lightDefaultD8039, 0x50);
        d += 0x50;
    }
    IzRState_Invalidate(0x10);
}

void IzLight_Invalidate(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);

    IzRState_Invalidate(0x10);
}

void IzLight_Set(s32 arg0, s8 *arg1) {
    extern s32 lbl_8056E020[];
    void IzStdMemcpy();
    void IzVec4_Copy();
    void IzVec_Copy();
    struct Pair {
        u8 a[0x10];
        u8 b[0x10];
    };
    s8 *base = (s8 *)lbl_8056E020;
    u32 index;

    if (arg0 == 2) {
        IzVec4_Copy(base + 0xE8, arg1 + 0x30);
    } else if (arg0 == 3) {
        IzVec4_Copy(base + 0xF8, arg1 + 0x30);
    } else {
        index = arg0 - 4;
        if (index <= 2) {
            IzVec_Copy(((struct Pair *)(base + 0x108))[index].a, arg1);
            IzVec4_Copy(((struct Pair *)(base + 0x108))[index].b, arg1 + 0x30);
        } else {
            IzStdMemcpy(base + (arg0 - 7) * 0x50 + 0x168, arg1, 0x50);
        }
    }
    {
    T_lbl_8056E020 *vT_lbl_8056E020 = (T_lbl_8056E020 *)base;
    vT_lbl_8056E020->fB0 |= 1 << arg0;
    }
}

void IzLight_Enable(s32 arg0, s32 arg1) {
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

void IzLight_EnableAll(s32 arg0) {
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

static inline u8 *LightSlot8039BBA8(T8039BBA8_base678 *base, s32 n) { return base->f98 + (n << 5); }
#pragma opt_propagation off /* kept (removing it changes the object): per-pass optimisation switch the allocation/schedule needs; no natural form found */

Ret8039BBA8 IzLight_Update(void *arg0) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    f32 IzFSqrt(f32);
    void IzMtx_GetTrans(void *, const void *);
    M2C_UNK IzMtx_MultVec(f32 *, s32, f32 *);
    void IzMtx_MultVecRot();
    void IzStdMemcpy();
    void IzVec4_Copy(void *, const void *);
    void IzVec_Copy(M2C_UNK, M2C_UNK);
    f32 IzVec_Dot(const f32 *, const f32 *);
    void IzVec_Sub(f32 *, const f32 *, const f32 *);
    void IzVec_Scale(f32 *, const f32 *, f32);
    extern u8 lbl_8056E678[];
    extern u8 gIzViewMtx[];
    extern const u8 lbl_803DB7D0[];
    extern const f32 lbl_80575A68;
    T_fn_8039BBA8_p31 *p31;
    u8 *p30;
    u8 *p29;
    u8 *p28;
    u8 *p27;
    u8 *p26;
    u8 *p25;
    u8 *p24;
    T_lbl_8056E020 *p23b;
    T_lbl_8056E678 *p22b;
    u32 count, mask;
    u8 *p20, *p21, *p22, *p23;
    u32 bits, mask1;
    s32 k;
    T8039BBA8_base020 *base020; T8039BBA8_base678 *base678;
    s32 n, i;
    T_lbl_8056E4A0 *p15;
    u8 *baseB7D0;
    f32 sp38[4];
    f32 sp28[4];
    f32 sp18[4];
    f32 sp8[4];
    f32 f30, f29, f4, f3;

    base020 = (T8039BBA8_base020 *) lbl_8056E020;
    baseB7D0 = (u8 *) lbl_803DB7D0;
    base678 = (T8039BBA8_base678 *)lbl_8056E678;
    if (base020->fB0 & 2) {
        base020->fB0 = (base020->fB0 & ~2) | (base020->fAC & 0x7FF0);
    }
    if (base020->fB0 & 4) {
        base020->fB0 &= ~4;
        if (base020->fAC & 4) {
            IzVec4_Copy(base678->f78, base020->fE8);
        } else {
            IzVec4_Copy(base678->f78, lightDefaultA8039);
        }
    }
    if (base020->fB0 & 8) {
        base020->fB0 &= ~8;
        if (base020->fAC & 8) {
            IzVec4_Copy(base678->f88, base020->fF8);
        } else {
            IzVec4_Copy(base678->f88, lightDefaultB8039);
        }
    }
    p20 = base020->f108;
    p21 = base678->f98;
    p22 = base020->f118;
    bits = (base020->fB0 >> 4) & 7;
    p23 = base678->fA8;
    i = 0;
    n = 0;
    mask1 = 0x10;
    k = 0;
    for (; k < 3; k++, bits >>= 1, mask1 <<= 1) {
        if (base020->fAC & mask1) {
            if (bits & 1) {
                IzMtx_MultVecRot(p21, gIzViewMtx, p20);
                IzVec4_Copy(p23, p22);
            }
            p21 += 0x20;
            p23 += 0x20;
            n += 1;
        }
        p20 += 0x20;
        p22 += 0x20;
    }
    if (base020->fB0 & 0x7F80) {
        p23b = (T_lbl_8056E020 *)base020;
        p22b = (T_lbl_8056E678 *)base678;
        count = (base020->fB0 & 0x7F80) >> 7;
        p31 = (T_fn_8039BBA8_p31 *)base020->f168;
        p30 = base678->f98 + (n << 5);
        p29 = base678->fA8 + (n << 5);
        p28 = base020->f188;
        p27 = base678->f118;
        p26 = base678->fF8;
        p25 = base020->f178;
        p24 = base678->f108;
        p15 = &lbl_8056E4A0;
        mask = 0x80;
        while (count != 0) {
            if (count & 1) {
                u32 type = (u8) p31->fC;
                if (type == 0x12) {
                    if (n < 3 && (base020->fAC & mask)) {
                        IzMtx_GetTrans(sp38, base020->fB4);
                        IzMtx_MultVec(sp28, (s32) gIzViewMtx, &p31->f10);
                        IzVec_Sub(sp18, sp28, sp38);
                        f30 = IzVec_Dot(sp18, sp18);
                        if (f30 < p31->f2C) {
                            f29 = lbl_80575A68 / IzFSqrt(f30);
                            IzVec_Scale(sp18, sp18, f29);
                            IzVec4_Copy(sp8, p31->f30);
                            f4 = p31->f28;
                            if (f30 > f4) {
                                f3 = f4 * (f29 * f29);
                                sp8[0] *= f3;
                                sp8[1] *= f3;
                                sp8[2] *= f3;
                            }
                            IzVec_Copy((M2C_UNK) p30, (M2C_UNK) sp18);
                            IzVec4_Copy(p29, sp8);
                            p30 += 0x20;
                            p29 += 0x20;
                            n += 1;
                        }
                    }
                } else if (type != 0) {
                    s32 bit = 1 << (0xF - i);
                    if (base020->fAC & mask) {
                        p15->f28 |= bit;
                        IzStdMemcpy(p27, p28, 0x30);
                        IzMtx_MultVecRot(p26, gIzViewMtx, p31);
                        IzMtx_MultVec((f32 *) p24, (s32) gIzViewMtx, (f32 *) p25);
                        p22b->f104 = p23b->f174;
                    } else {
                        p15->f28 &= ~bit;
                    }
                    p27 += 0x50;
                    p26 += 0x50;
                    p24 += 0x50;
                    p22b = (T_lbl_8056E678 *)p22b->f50;
                    i += 1;
                    base020->fB0 &= ~mask;
                }
            }
            count >>= 1;
            mask <<= 1;
            p31++;
            p28 += 0x50;
            p25 += 0x50;
            p23b = (T_lbl_8056E020 *)p23b->f50;
        }
        IzRState_Invalidate(1);
    }
    for (p15 = (T_lbl_8056E4A0 *)LightSlot8039BBA8(base678, n); n < 3; n++) {
        IzStdMemcpy(p15, lightDefaultC8039, 0x20);
        p15 = (T_lbl_8056E4A0 *)p15->f20;
    }
    IzRState_Invalidate(0x10);
}

M2C_UNK IzLight_SetViewMtx(s32 arg0) {
    void IzMtx_Copy(void);
    extern s32 lbl_8056E020[];
    u8 *p = (u8 *)lbl_8056E020;

    ((void (*)(u8 *, s32))IzMtx_Copy)(p + 0xB4, arg0);
}
void fn_8039BF98(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);

    IzRState_Invalidate(8);
}

void fn_8039BFA0(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);

    IzRState_Invalidate(8);
}

void IzColorMod_SetOverride0(const S8039BFA8 *arg0) {
    extern T_lbl_8056E5B8 lbl_8056E5B8;

    lbl_8056E5B8.reg[0].r = arg0->f0;
    lbl_8056E5B8.reg[0].g = arg0->f4;
    lbl_8056E5B8.reg[0].b = arg0->f8;
    lbl_8056E5B8.reg[0].a = arg0->fC;
    IzRState_Invalidate(8);
}

void IzColorMod_SetOverride2(const S8039BFA8 *arg0) {
    extern T_lbl_8056E5B8 lbl_8056E5B8;

    lbl_8056E5B8.reg[2].r = arg0->f0;
    lbl_8056E5B8.reg[2].g = arg0->f4;
    lbl_8056E5B8.reg[2].b = arg0->f8;
    lbl_8056E5B8.reg[2].a = arg0->fC;
    IzRState_Invalidate(8);
}

void IzColorMod_SetAdd0(const S8039BFA8 *arg0) {
    extern T_lbl_8056E5B8 lbl_8056E5B8;

    lbl_8056E5B8.reg[8].r = arg0->f0;
    lbl_8056E5B8.reg[8].g = arg0->f4;
    lbl_8056E5B8.reg[8].b = arg0->f8;
    lbl_8056E5B8.reg[8].a = arg0->fC;
    IzRState_Invalidate(8);
}

void IzColorMod_SetAdd2(const S8039BFA8 *arg0) {
    extern T_lbl_8056E5B8 lbl_8056E5B8;

    lbl_8056E5B8.reg[10].r = arg0->f0;
    lbl_8056E5B8.reg[10].g = arg0->f4;
    lbl_8056E5B8.reg[10].b = arg0->f8;
    lbl_8056E5B8.reg[10].a = arg0->fC;
    IzRState_Invalidate(8);
}

T_lbl_8056E4A0 *IzColorMod_GetFlagState(void) {
    extern T_lbl_8056E4A0 lbl_8056E4A0;

    return &lbl_8056E4A0;
}

T_lbl_8056E5B8 *IzColorMod_GetState(void) {
    extern T_lbl_8056E5B8 lbl_8056E5B8;

    return &lbl_8056E5B8;
}

void IzColorMod_Apply0(Color4f *out, Color4f *input) {
 T_lbl_8056E4A0 *IzColorMod_GetFlagState(void); T_lbl_8056E5B8 *IzColorMod_GetState(void);
 Color4f u, v, t, w;
 s32 flags=((s32)IzColorMod_GetFlagState()->f3C);
 Color4f *p=IzColorMod_GetState()->reg;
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

void IzColorMod_Apply1(Color4f *out, Color4f *in) {
 u32 flags=IzColorMod_GetFlagState()->f3C;
 T_lbl_8056E5B8 *state =IzColorMod_GetState();
 Color4f mul, add, tempMul, tempAdd;
 out->r=(flags&0x10 ? &state->reg[1]:in)->r;
 out->g=(flags&0x10 ? &state->reg[1]:in)->g;
 out->b=(flags&0x10 ? &state->reg[1]:in)->b;
 out->a=(flags&0x10 ? &state->reg[1]:in)->a;
 if(flags&0x20) {
 tempMul.r=out->r*state->reg[5].r;
 tempMul.g=out->g*state->reg[5].g;
 tempMul.b=out->b*state->reg[5].b;
tempMul.a=out->a*state->reg[5].a;
 mul=tempMul;
 { f32 a,b,g,r; r=mul.r; g=mul.g; b=mul.b; a=mul.a;
 out->r=r; out->g=g; out->b=b; out->a=a; }
 }
 if(flags&0x40) {
 tempAdd.r=out->r+state->reg[9].r;
 tempAdd.g=out->g+state->reg[9].g;
 tempAdd.b=out->b+state->reg[9].b;
 tempAdd.a=out->a+state->reg[9].a;
 add=tempAdd;
 { f32 a,b,g,r; r=add.r; g=add.g; b=add.b; a=add.a;
 out->r=r; out->g=g; out->b=b; out->a=a; }
 }
}

void IzColorMod_Apply2(f32 *out, f32 *input) {
T_lbl_8056E4A0 *IzColorMod_GetFlagState(void);
T_lbl_8056E5B8 *IzColorMod_GetState(void);
Color4f mul, add;
u32 flags = IzColorMod_GetFlagState()->f3C;
T_lbl_8056E5B8 *state = IzColorMod_GetState();
out[0] = (flags & 0x100 ? &state->reg[2].r:input)[0];
out[1] = (flags & 0x100 ? &state->reg[2].r:input)[1];
out[2] = (flags & 0x100 ? &state->reg[2].r:input)[2];
out[3] = (flags & 0x100 ? &state->reg[2].r:input)[3];
if(flags & 0x200) {
Color4f temp;
temp.r=out[0]*state->reg[6].r;
temp.g=out[1]*state->reg[6].g;
temp.b=out[2]*state->reg[6].b;
temp.a=out[3]*state->reg[6].a;
mul=temp;
{ f32 a=mul.a,b=mul.b,g=mul.g,r=mul.r; out[0]=r;out[1]=g;out[2]=b;out[3]=a; }
}
if(flags & 0x400) {
Color4f temp;
temp.r=out[0]+state->reg[10].r;
temp.g=out[1]+state->reg[10].g;
temp.b=out[2]+state->reg[10].b;
temp.a=out[3]+state->reg[10].a;
add=temp;
{ f32 a=add.a,b=add.b,g=add.g,r=add.r; out[0]=r;out[1]=g;out[2]=b;out[3]=a; }
}
}

void IzColorMod_Apply3(Color4f *out, Color4f *in) {
    Color4f mul, add;
    Color4f tmpMul, tmpAdd;
    u32 flags = IzColorMod_GetFlagState()->f3C;
    T_lbl_8056E5B8 *state = IzColorMod_GetState();
    out->r = (flags & 0x1000 ? &state->reg[3] : in)->r;
    out->g = (flags & 0x1000 ? &state->reg[3] : in)->g;
    out->b = (flags & 0x1000 ? &state->reg[3] : in)->b;
    out->a = (flags & 0x1000 ? &state->reg[3] : in)->a;
    if(flags & 0x2000) {
        tmpMul.r = out->r * state->reg[7].r;
        tmpMul.g = out->g * state->reg[7].g;
        tmpMul.b = out->b * state->reg[7].b;
        tmpMul.a = out->a * state->reg[7].a;
        mul = tmpMul;
        out->r=mul.r; out->g=mul.g; out->b=mul.b; out->a=mul.a;
    }
    if(flags & 0x4000) {
        tmpAdd.r = out->r + state->reg[11].r;
        tmpAdd.g = out->g + state->reg[11].g;
        tmpAdd.b = out->b + state->reg[11].b;
        tmpAdd.a = out->a + state->reg[11].a;
        add = tmpAdd;
        out->r=add.r; out->g=add.g; out->b=add.b; out->a=add.a;
    }
}

void IzMtx_Copy();

void IzMtx_GetTrans(void *arg0, const void *arg1);

M2C_UNK IzMtx_MultVec(f32 *arg0, s32 mtx, f32 *arg2);

void IzMtx_MultVecRot(f32 *arg0, f32 *arg1, f32 *arg2);

void IzStdMemcpy(void);

void IzVec4_Copy(void *arg0, const void *arg1);

void IzVec_Copy(M2C_UNK arg0, M2C_UNK arg1);

f32 IzVec_Dot(const f32 *arg0, const f32 *arg1);

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

#pragma force_active on
const f32 lbl_80575A68 = 1.0f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */  /* 0x80575A68 size 0x8 */
