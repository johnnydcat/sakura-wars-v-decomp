/* Functions from 0x8039AEA4 to 0x8039B950, a part of text_8039AA1C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8038F81C.h"
/* structs of this unit (struct conversion, hgen) */
/* S8039AFEC: first parameter of fn_8039AFEC, fn_8039B0F0 (merged: same object) */
#define S8039AFEC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u16 fC;
typedef struct S8039AFEC { S8039AFEC_MEMBERS } S8039AFEC;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E558 T_lbl_8056E558;
typedef struct T_lbl_8056E4A0 T_lbl_8056E4A0;
#define T_lbl_8056E558_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    f32 f1C; \
    u8 p20[0x8]; \
    s64 f28; \
    f32 f30; \
    f32 f34; \
    s32 f38; \
    s32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    f32 f4C;
struct T_lbl_8056E558 { T_lbl_8056E558_MEMBERS };
#define T_lbl_8056E4A0_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    u8 p10[0x2C]; \
    s32 f3C;
struct T_lbl_8056E4A0 { T_lbl_8056E4A0_MEMBERS };

extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];
extern u8 lbl_8056E558[];



void fn_8039AE10(f32 *arg0, const u32 *arg1);

void fn_8039AEA4(void *arg0, u8 *p, s32 size, s64 offset, s32 swap) {
    u32 *words=(u32 *)arg0;
    u32 base;
    u64 address;
    s32 displacement;
    s32 index=0;
    address=(u32)arg0;
    address+=offset;
    base=(u32)address;
    while(size>0 && p) {
        u32 b=*p++;
        u32 type=b&0xC0;
        u32 value=b&0x3F;
        size--;
        if(type==0x40) {
            index+=value;
            displacement=index*4;
            if(swap) { u32 v=M2C_FIELD(words,u32*,displacement); M2C_FIELD(words,u32*,displacement)=(v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000)); }
            if(M2C_FIELD(words,u32*,displacement)) M2C_FIELD(words,u32*,displacement)+=base;
        } else if(type==0x80) {
            value=(value<<8)|*p++;
            index+=value;
            size--;
            displacement=index*4;
            if(swap) { u32 v=M2C_FIELD(words,u32*,displacement); M2C_FIELD(words,u32*,displacement)=(v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000)); }
            if(M2C_FIELD(words,u32*,displacement)) M2C_FIELD(words,u32*,displacement)+=base;
        } else if(type==0xC0) {
            value=(value<<24)|(p[0]<<16)|(p[1]<<8)|p[2];
            p+=3;
            size-=3;
            index+=value;
            displacement=index*4;
            if(swap) { u32 v=M2C_FIELD(words,u32*,displacement); M2C_FIELD(words,u32*,displacement)=(v>>24)|((v>>8)&0xFF00)|((v<<24)|((v<<8)&0xFF0000)); }
            if(M2C_FIELD(words,u32*,displacement)) M2C_FIELD(words,u32*,displacement)+=base;
        }
    }
}

void fn_8039AFEC(u8 *arg0, s32 arg1) {
    void fn_80382D68(s32, s32);
    void fn_8039AEA4(void *, u8 *, s32, s64, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u32 a;
    u32 b;
    u8 *p;
    u32 *q;
    u32 c;

    if (!(((S8039AFEC *)arg0)->fC & 0x100)) {
        a = ((S8039AFEC *)arg0)->f4;
        b = ((S8039AFEC *)arg0)->f8;
        p = (u8 *) (((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) + (u32) arg0
                    + ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))));
        if (p != NULL && fn_8039B1D0((s32 *) p) == 0x504F4630) {
            q = (u32 *) fn_8039B1D8(p);
            c = *q;
            fn_8039AEA4(arg0, (u8 *) (q + 1), ((c >> 24) | ((c >> 8) & 0xFF00) | ((c << 24) | ((c << 8) & 0xFF0000))) - 4, 0, arg1);
            ((S8039AFEC *)arg0)->fC |= 0x100;
        } else {
            fn_80382D68(2, 0x1D);
        }
    } else {
        fn_80382D68(1, 0x1E);
    }
}


void fn_8039B0F0(S8039AFEC *arg0, s64 arg1, s32 arg2) {
    void fn_80382D68(s32, s32);
    void fn_8039AEA4(void *, u8 *, s32, s64, s32);
    s32 fn_8039B1D0(s32 *);
    u8 *fn_8039B1D8(u8 *);
    u32 a;
    u32 b;
    u8 *p;
    s32 *q;

    if (arg0->fC & 0x100) {
        a = arg0->f4;
        b = arg0->f8;
        p = (u8 *) (((a >> 24) | ((a >> 8) & 0xFF00) | ((a << 24) | ((a << 8) & 0xFF0000))) + (u32) arg0
                    + ((b >> 24) | ((b >> 8) & 0xFF00) | ((b << 24) | ((b << 8) & 0xFF0000))));
        if (p != NULL && fn_8039B1D0((s32 *) p) == 0x504F4630) {
            q = (s32 *) fn_8039B1D8(p);
            fn_8039AEA4(arg0, (u8 *) (q + 1), *q - 4, arg1 - (u32) arg0, arg2);
        } else {
            fn_80382D68(2, 0x1D);
        }
    } else {
        fn_80382D68(1, 0x1F);
    }
}

s32 fn_8039B1D0(s32 *arg0);

s32 fn_8039B1D0(s32 *arg0) {
    return *arg0;
}

u8 * fn_8039B1D8(u8 *arg0);

u8 *fn_8039B1D8(u8 *arg0) {
    s32 sp8 = ((s32)((S8038F81C *)arg0)->f8);

    return arg0 + __lwbrx(&sp8, 0);
}

void fn_8039B1F8(void) {

}

/* fn_8039B1FC's buffers; their game labels (lbl_8056E020...) are linker aliases (ldscript.tpl): functions below
   that use the labels address them as separate externs */
u8 sakens_8039B1FC_b6[0x378];
u8 sakens_8039B1FC_b5[0xC0];
u8 sakens_8039B1FC_b4[0x60];
u8 sakens_8039B1FC_b3[0x58];
u8 sakens_8039B1FC_b2[0x60];
u8 sakens_8039B1FC_b1[0x80];
u8 sakens_8039B1FC_b0[0x400];

M2C_UNK fn_8039B1FC(void) {
    M2C_UNK fn_8039EBF0(M2C_UNK, M2C_UNK);
    void fn_8039CDAC(void);
    void fn_8039C85C(void);
    void fn_8039B5E8(void);
    void fn_8039BF98(void);
    void fn_8039B950(void);

    fn_8039EBF0((M2C_UNK) sakens_8039B1FC_b0, 0x400);
    fn_8039EBF0((M2C_UNK) sakens_8039B1FC_b1, 0x80);
    fn_8039EBF0((M2C_UNK) sakens_8039B1FC_b2, 0x60);
    fn_8039EBF0((M2C_UNK) sakens_8039B1FC_b3, 0x54);
    fn_8039EBF0((M2C_UNK) sakens_8039B1FC_b4, 0x60);
    fn_8039EBF0((M2C_UNK) sakens_8039B1FC_b5, 0xC0);
    fn_8039EBF0((M2C_UNK) sakens_8039B1FC_b6, 0x378);
    fn_8039CDAC();
    fn_8039C85C();
    fn_8039B5E8();
    fn_8039BF98();
    fn_8039B950();
}

void fn_8039B290(void) {
    void fn_8039BA48();
    void fn_8039BFA0();
    void fn_8039B5FC();
    void fn_8039CEBC();

    fn_8039BA48();
    fn_8039BFA0();
    fn_8039B5FC();
    fn_8039CEBC();
    fn_8039CEBC();
}

void fn_8039B2C0(void) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] = 0;
}

M2C_UNK fn_8039B2D0(M2C_UNK arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] &= ~arg0;
}

void fn_8039B2E4(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0] |= arg0;
}

s32 fn_8039B2F8(s32 arg0) {
    extern s32 lbl_8056E020[];
    return (lbl_8056E020[0] & arg0) != 0;
}

void fn_8039B314(void *arg0, s32 arg1, s32 arg2) {

}

typedef void Ret8039BBA8;
Ret8039BBA8 fn_8039BBA8(void *);

M2C_UNK fn_8039B318(void) {

    s32 *state = (s32 *)sakens_8039B1FC_b0;
    if (state[0x2C] != 0) {
        fn_8039BBA8(state);
    }
    if (fn_8039B2F8(0x10) == 0) {
        fn_8039B2E4(0x10);
        fn_8039B314(sakens_8039B1FC_b6, 0x38, 0x40);
    }
    if (fn_8039B2F8(1) == 0) {
        fn_8039B2E4(1);
        fn_8039B314(sakens_8039B1FC_b2, 6, 0x20);
    }
    if (fn_8039B2F8(2) == 0) {
        fn_8039B2E4(2);
        fn_8039B314(sakens_8039B1FC_b3, 6, 0x26);
    }
    if (fn_8039B2F8(4) == 0) {
        fn_8039B2E4(4);
        fn_8039B314(sakens_8039B1FC_b4, 6, 0x2D);
    }
    if (fn_8039B2F8(8) == 0) {
        fn_8039B2E4(8);
        fn_8039B314(sakens_8039B1FC_b5, 0xC, 0x34);
    }
}

typedef struct T8039B420_sakens_8039B1FC_b0 {
    u8 p0[0x5C];
    s32 f5C;
} T8039B420_sakens_8039B1FC_b0;
typedef struct T8039B420_sakens_8039B1FC_b2 {
    u8 p0[0xC];
    u32 fC;
} T8039B420_sakens_8039B1FC_b2;
typedef struct T8039B420_sakens_8039B1FC_b4 {
    u8 p0[0x38];
    u32 f38;
} T8039B420_sakens_8039B1FC_b4;
void fn_8039B420(s32 *arg0, s32 *arg1, s32 *arg2) {
    u32 mode;
    s32 v;

    *arg0 = 0;
    *arg1 = 1;
    *arg2 = 2;
    if (((T8039B420_sakens_8039B1FC_b0 *)sakens_8039B1FC_b0)->f5C != 0) {
        if (((T8039B420_sakens_8039B1FC_b2 *)sakens_8039B1FC_b2)->fC & 1) {
            mode = ((T8039B420_sakens_8039B1FC_b4 *)sakens_8039B1FC_b4)->f38;
            if (mode == 2) {
                *arg1 = 2;
                *arg0 = 2;
                return;
            }
            if (mode == 1) {
                v = *arg1;
                *arg2 = v;
                *arg0 = v;
                return;
            }
            v = *arg0;
            *arg2 = v;
            *arg1 = v;
            return;
        }
        v = *arg0;
        *arg2 = v;
        *arg1 = v;
        return;
    }
    if (((T8039B420_sakens_8039B1FC_b2 *)sakens_8039B1FC_b2)->fC & 1) {
        mode = ((T8039B420_sakens_8039B1FC_b4 *)sakens_8039B1FC_b4)->f38;
        if (mode == 2) {
            *arg1 = 2;
            *arg0 = 2;
            return;
        }
        if ((s32) mode == 0) {
            *arg2 = *arg0;
            return;
        }
        *arg2 = *arg1;
    }
}

typedef struct T8039B500_sakens_8039B1FC_b0 {
    u8 p0[0x5C];
    s32 f5C;
} T8039B500_sakens_8039B1FC_b0;
typedef struct T8039B500_sakens_8039B1FC_b2 {
    u8 p0[0xC];
    u32 fC;
} T8039B500_sakens_8039B1FC_b2;
typedef struct T8039B500_sakens_8039B1FC_b4 {
    u8 p0[0x38];
    u32 f38;
} T8039B500_sakens_8039B1FC_b4;
void fn_8039B500(s32 *arg0, s32 *arg1, s32 *arg2) {
    extern s32 lbl_8056EB40[];
    s32 v;
    u32 mode;

    *arg0 = lbl_8056EB40[0];
    *arg1 = lbl_8056EB40[1];
    v = lbl_8056EB40[2];
    *arg2 = v;
    if (((T8039B500_sakens_8039B1FC_b0 *)sakens_8039B1FC_b0)->f5C != 0) {
        if (((T8039B500_sakens_8039B1FC_b2 *)sakens_8039B1FC_b2)->fC & 1) {
            mode = ((T8039B500_sakens_8039B1FC_b4 *)sakens_8039B1FC_b4)->f38;
            if (mode == 2) {
                *arg1 = v;
                *arg0 = v;
            } else if (mode == 1) {
                v = *arg1;
                *arg2 = v;
                *arg0 = v;
            } else {
                v = *arg0;
                *arg2 = v;
                *arg1 = v;
            }
        } else {
            v = *arg0;
            *arg2 = v;
            *arg1 = v;
        }
    } else if (((T8039B500_sakens_8039B1FC_b2 *)sakens_8039B1FC_b2)->fC & 1) {
        mode = ((T8039B500_sakens_8039B1FC_b4 *)sakens_8039B1FC_b4)->f38;
        if (mode == 2) {
            *arg1 = v;
            *arg0 = v;
        } else if (mode == 0) {
            *arg2 = *arg0;
        } else {
            *arg2 = *arg1;
        }
    }
}
void fn_8039B5E8(void);

void fn_8039B5E8(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;

    lbl_80570BB8 = 0;
    lbl_80570BBC = 0;
    fn_8039B2D0(4);
}

void fn_8039B5FC(void);

void fn_8039B5FC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;

    lbl_80570BB8 = 0;
    lbl_80570BBC = 0;
    fn_8039B2D0(4);
}

void fn_8039B610(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        ((T_lbl_8056E558 *)r)->f38 = arg1;
        ((T_lbl_8056E4A0 *)q)->fC |= 1;
        fn_8039B2D0(4);
    } else {
        ((T_lbl_8056E4A0 *)q)->fC &= ~1;
    }
    fn_8039B2D0(1);
}

void fn_8039B674(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        ((T_lbl_8056E4A0 *)q)->fC |= 2;
        ((T_lbl_8056E558 *)r)->f28 = arg1;
        fn_8039B2D0(4);
    } else {
        ((T_lbl_8056E4A0 *)q)->fC &= ~2;
    }
    fn_8039B2D0(1);
}

void fn_8039B6E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        ((T_lbl_8056E558 *)r)->f3C = arg1;
        ((T_lbl_8056E4A0 *)q)->fC |= 4;
        fn_8039B2D0(4);
    } else {
        ((T_lbl_8056E4A0 *)q)->fC &= ~4;
    }
    fn_8039B2D0(1);
}

void fn_8039B744(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_8056E020[];
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    s32 *p = lbl_8056E020;
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    p[0x2C / 4] = 0;
    if (arg0 != 0) {
        ((T_lbl_8056E558 *)r)->f10 = arg1;
        ((T_lbl_8056E4A0 *)q)->fC |= 0x10;
        if (arg1 == 0) {
            p[0x2C / 4] = 1;
        }
        fn_8039B2D0(4);
    } else {
        ((T_lbl_8056E4A0 *)q)->fC &= ~0x10;
    }
    fn_8039B2D0(1);
}

void fn_8039B7C8(s32 arg0, u32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    f64 pow(f64, f64);
    extern u8 lbl_8056E4A0[720];
    extern u8 lbl_8056E558[96];
    extern const f32 lbl_80575A58;
    extern const f64 lbl_80575A60;
    u8 *q = lbl_8056E4A0;
    u8 *r = lbl_8056E558;

    if (arg0 != 0) {
        f32 f;
        u32 v;
        f32 res;

        v = ((arg1 & 0x5555) << 1) | ((arg1 & 0xAAAA) >> 1);
        v = ((v & 0x3333) << 2) | ((v & 0xCCCC) >> 2);
        v = ((v & 0x0F0F) << 4) | ((v & 0xF0F0) >> 4);
        v = ((v << 8) & 0xFF00) | ((v >> 8) & 0xFF);
        fn_8039AE10(&f, &arg1);
        res = pow(lbl_80575A60, lbl_80575A58 / f);
        ((T_lbl_8056E558 *)r)->f18 = v;
        ((T_lbl_8056E4A0 *)q)->fC |= 0x40;
        ((T_lbl_8056E558 *)r)->f1C = res;
        fn_8039B2D0(4);
    } else {
        ((T_lbl_8056E4A0 *)q)->fC &= ~0x40;
    }
    fn_8039B2D0(1);
}

void fn_8039B8B4(s32 arg0, s32 arg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    ((T_lbl_8056E4A0 *)lbl_8056E4A0)->f3C = arg1 | (((T_lbl_8056E4A0 *)lbl_8056E4A0)->f3C & arg0);
    fn_8039B2D0(1);
}

void fn_8039B8D4(f32 farg0, f32 farg1) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E558[96];

    ((T_lbl_8056E558 *)lbl_8056E558)->f30 = farg0;
    ((T_lbl_8056E558 *)lbl_8056E558)->f34 = farg1;
    fn_8039B2D0(4);
}

void fn_8039B8EC(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E558[96];

    ((T_lbl_8056E558 *)lbl_8056E558)->f40 = farg0;
    ((T_lbl_8056E558 *)lbl_8056E558)->f44 = farg1;
    ((T_lbl_8056E558 *)lbl_8056E558)->f48 = farg2;
    ((T_lbl_8056E558 *)lbl_8056E558)->f4C = farg3;
    fn_8039B2D0(4);
}

void fn_8039B90C(s32 arg0) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    void fn_803A1010();
    extern u8 lbl_8056E558[96];

    fn_803A1010(lbl_8056E558 + 0x50, arg0);
    fn_8039B2D0(4);
}

void fn_8039B944(s32 arg0, s32 arg1) {
    extern s32 lbl_80570BB8;
    extern s32 lbl_80570BBC;
    lbl_80570BB8 = arg0;
    lbl_80570BBC = arg1;
}

void fn_8039B950(void);

void fn_8039BA48(void);

void fn_8039BF98(void);

void fn_8039BFA0(void);

void fn_8039C85C(void);

void fn_8039CDAC(void);

void fn_8039CEBC(void);

M2C_UNK fn_8039EBF0(M2C_UNK arg0, M2C_UNK arg1);

void fn_803A1010(M2C_UNK arg0, M2C_UNK arg1);

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

const f32 lbl_80575A58 = 1.0f;
const f64 lbl_80575A60 = 0.003921568859368563;

#pragma force_active on
s32 lbl_80570BB8 = 0;  /* 0x80570BB8 */
s32 lbl_80570BBC = 0;  /* 0x80570BBC */
