/* Functions from 0x801645E4 to 0x80165764, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804026CC.h"
#include "cls/Obj803EC450.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80165724_arg1 { u8 p0[0x134]; void *f134; } Vfn_80165724_arg1;
typedef struct Vfn_801652EC_arg1 { u8 p0[0x58]; void *f58; s32 f5C; } Vfn_801652EC_arg1;
typedef struct Vfn_80165234_p { u8 p0[0xA0]; void *fA0; } Vfn_80165234_p;
typedef struct Vfn_801647BC_0 { s32 f0; } Vfn_801647BC_0;
typedef struct Vfn_801647BC_n { u8 p0[0xA0]; void *fA0; union { u32 fA4; volatile u32 fA4_1; }; } Vfn_801647BC_n;
/* S80164EF0: first parameter of fn_80164EF0 */
#define S80164EF0_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0; \
    u8 pF4[0x28]; \
    f32 f11C;
typedef struct S80164EF0 { S80164EF0_MEMBERS } S80164EF0;
/* S80164F2C: first parameter of fn_801656AC */
#define S80164F2C_MEMBERS \
    u8 p0[0x1CC]; \
    void *f1CC;
typedef struct S80164F2C { S80164F2C_MEMBERS } S80164F2C;
/* S801647BC_p: pointer type inferred from use (tinf): fn_801647BC:p */
#define S801647BC_p_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14;
typedef struct S801647BC_p { S801647BC_p_MEMBERS } S801647BC_p;
/* S801647BC_pp: pointer type inferred from use (tinf): fn_801647BC:pp */
#define S801647BC_pp_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14;
typedef struct S801647BC_pp { S801647BC_pp_MEMBERS } S801647BC_pp;
/* S80164E5C_p: pointer type inferred from use (tinf): fn_80164E5C:p */
#define S80164E5C_p_MEMBERS \
    u8 p0[0x14]; \
    void *f14; \
    u8 p18[0x88]; \
    void *fA0;
typedef struct S80164E5C_p { S80164E5C_p_MEMBERS } S80164E5C_p;
/* S80165058_bone: pointer type inferred from use (tinf): fn_80165058:bone */
#define S80165058_bone_MEMBERS \
    u8 p0[0x98]; \
    struct S80165058_bone_f98 *f98;
typedef struct S80165058_bone { S80165058_bone_MEMBERS } S80165058_bone;
/* S80165058_bone_f98: pointer type inferred from use (tinf): pointee of S80165058_bone.f98 */
#define S80165058_bone_f98_MEMBERS \
    u8 p0[0x8]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14;
typedef struct S80165058_bone_f98 { S80165058_bone_f98_MEMBERS } S80165058_bone_f98;
/* S80165234_p1: pointer type inferred from use (tinf): fn_80165234:arg1 */
#define S80165234_p1_MEMBERS \
    u8 p0[0xA0]; \
    void *fA0;
typedef struct S80165234_p1 { S80165234_p1_MEMBERS } S80165234_p1;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_801656AC_p T_fn_801656AC_p;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_801656AC_p_MEMBERS \
    u8 p0[0x134]; \
    struct T_fn_801656AC_p *f134; \
    u8 p138[0x8]; \
    s32 f140;
struct T_fn_801656AC_p { T_fn_801656AC_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801656AC_p_2 T_fn_801656AC_p_2;
#define T_fn_801656AC_p_2_MEMBERS \
    u8 p0[0x134]; \
    struct T_fn_801656AC_p_2 *f134;
struct T_fn_801656AC_p_2 { T_fn_801656AC_p_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801656AC_p_3 T_fn_801656AC_p_3;
#define T_fn_801656AC_p_3_MEMBERS \
    u8 p0[0x134]; \
    struct T_fn_801656AC_p_3 *f134;
struct T_fn_801656AC_p_3 { T_fn_801656AC_p_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801656AC_p_4 T_fn_801656AC_p_4;
#define T_fn_801656AC_p_4_MEMBERS \
    u8 p0[0x134]; \
    struct T_fn_801656AC_p_4 *f134;
struct T_fn_801656AC_p_4 { T_fn_801656AC_p_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_801656AC_p_5 T_fn_801656AC_p_5;
#define T_fn_801656AC_p_5_MEMBERS \
    u8 p0[0x134]; \
    struct T_fn_801656AC_p_5 *f134;
struct T_fn_801656AC_p_5 { T_fn_801656AC_p_5_MEMBERS };

extern void *lbl_8056FFC8;

f32 fn_80381560(s32);

M2C_UNK fn_8000D82C(s32);

struct DelBase10 { u8 pad[0x10]; };

M2C_UNK fn_8000ED4C(const char *, ...);

s32 fn_800B8BF4(void *, s32);
M2C_UNK fn_8039759C(void *, s32);
M2C_UNK fn_8039E2A8(void *, void *, void *);
M2C_UNK fn_8039E528(void *, void *);

struct VModel : DelBase10 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
};

void *fn_801645E4(Obj80403420 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800B8988(void *,s32);
    extern void *lbl_80403420[];

    u32 temp_r0;

    fn_800B8988(arg0,arg1);
    temp_r0 = (s32)arg0->fF0 & 0xFFFF7FFF;
    arg0->f10 = ((u8 *)lbl_80403420);
    arg0->f0 = 0x50534153;
    arg0->f134 = 0;
    arg0->f138 = arg2;
    arg0->f13C = 0;
    arg0->f140 = 0;
    arg0->f144 = 0;
    arg0->f14C = (f32) 0.0f;
    arg0->f150 = (f32) -1.0f;
    arg0->f154 = 0;
    arg0->f158 = 0;
    arg0->f15C = 0;
    arg0->f160 = 0;
    arg0->f164 = 0;
    arg0->f168 = 0;
    arg0->f16C = 0;
    arg0->f170 = (f32) 0.0f;
    arg0->f174 = (f32) 0.0f;
    arg0->f178 = (f32) 0.0f;
    arg0->f17C = (f32) 0.0f;
    arg0->f180 = (f32) 0.0f;
    arg0->f184 = 0;
    arg0->f188 = (f32) 0.0f;
    arg0->f18C = (f32) 0.0f;
    arg0->f190 = (f32) 0.0f;
    arg0->f194 = (f32) 0.0f;
    arg0->f198 = (f32) 0.0f;
    arg0->f19C = 0;
    arg0->f1A0 = (f32) 0.0f;
    arg0->f1A4 = (f32) 0.0f;
    arg0->f1A8 = (f32) 0.0f;
    arg0->f1AC = 0;
    arg0->f1B0 = 0;
    arg0->f1B4 = 0;
    arg0->f1B8 = (f32) 0.0f;
    arg0->f1BC = (f32) 0.0f;
    arg0->f1C0 = (f32) 0.0f;
    arg0->f1C4 = 0;
    arg0->f1CC = 0;
    arg0->f1D0 = 0;
    arg0->f1D4 = 0;
    arg0->f1D8 = 0;
    arg0->f1DC = 0;
    arg0->f1E0 = 0;
    arg0->f1E4 = 0;
    arg0->f1E8 = (f32) 0.0f;
    arg0->f1EC = (f32) 0.0f;
    arg0->f1F0 = (f32) 0.0f;
    arg0->f1F4 = (f32) 0.0f;
    arg0->f1F8 = (f32) -1.0f;
    arg0->f1FC = (f32) -1.0f;
    arg0->fF0 = (s32) (temp_r0 & 0x7FFFFFFF);
    arg0->f148 = (s32) ((temp_r0 >> 0xFU) & 1);
    return arg0;
}

void *fn_80164720(Obj80403420 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A14(void *, s32);
    void fn_80165224(void *);
    extern void *lbl_80403420[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)lbl_80403420);
        fn_80165224(arg0);
        arg0->f1D4 = 0;
        arg0->f1D8 = 0;
        arg0->f1DC = 0;
        arg0->f1E0 = 0;
        if (arg0->f160 != 0) {
            fn_8000D82C(arg0->f160);
            arg0->f160 = 0;
        }
        fn_800B8A14(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_801647BC(Obj80403420 *arg0) {
    s32 fn_8014B3B8(void *);
    M2C_UNK fn_80165394(Obj80403420 *, s32, s32, s32, f32, f32);
    M2C_UNK fn_8000D82C(s32);
    void fn_80165058(Obj80403420 *, void *);
    void fn_8015CF24(void *);
    void fn_801683D0(void *);
    void fn_8015CCC0(void *);
    f32 fn_80381560(s32);
    s32 fn_80381544(f32);
    s32 fn_803A0C8C(s32, s32, f32);
    extern void *lbl_8056FFC8;
    
    s32 same;
    s32 a;
    u8 *p;
    s32 i;
    Obj80403420 *q;
    f32 lo, hi;
    f32 f1;

    same = (arg0->f118 == arg0->f124);
    if (arg0->f150 >= 0.0f) {
        f1 = ((((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0xED00000) == 0xED00000) ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
        arg0->f150 = arg0->f150 - f1;
        if (arg0->f150 <= 0.0f) {
            arg0->f150 = -1.0f;
            fn_80165394(arg0, arg0->f154, 0, -1, (f32) arg0->f158, (f32) arg0->f15C);
        }
    } else {
        if (arg0->f160 != 0 && same) {
            arg0->f168 += 1;
            if ((u32)arg0->f164 > arg0->f168) {
                fn_80165394(arg0, ((Vfn_801647BC_0 *)((u8 *) ((s32 *)arg0->f160) + arg0->f168 * 4))->f0, 0, -1, 0.0f, 0.0f);
            } else {
                arg0->f168 = 0;
                arg0->f164 = 0;
                if (arg0->f160 != 0) {
                    fn_8000D82C(arg0->f160);
                    arg0->f160 = 0;
                }
            }
        }
    }
    if (arg0->f144 != arg0->f114 || (arg0->fF0 & 0x80000000) || (f1 = arg0->f118, arg0->f14C != f1)) {
        arg0->f13C |= 1;
    }
    hi = 1.0f;
    lo = -1.0f;
    p = (u8 *) arg0 + 0x16C;
    i = 0;
    do {
        if (fn_8014B3B8(p)) {
            s32 done;
            f32 v;
            ((S801647BC_p *)p)->f4 += ((S801647BC_p *)p)->f8;
            if (((S801647BC_p *)p)->f4 >= hi || ((S801647BC_p *)p)->f4 <= lo) done = 1; else done = 0;
            if (done) { ((S801647BC_p *)p)->f0 = 0; v = ((S801647BC_p *)p)->f14; }
            else { f32 b, t, a; b = ((S801647BC_p *)p)->f14; a = ((S801647BC_p *)p)->f10; t = ((S801647BC_p *)p)->f4; v = t * (b - a) + a; }
            if (i == 0) { arg0->f9C = v; arg0->fF0 |= 0x80000000; }
            else { arg0->fA0 = v; arg0->fF0 |= 0x80000000; }
            arg0->f13C |= 1;
        }
        i++;
        p += 0x18;
    } while (i < 2);
    {
        u8 *pp;
        s32 done;
        s32 v;
        s32 b;
        f32 t;
        pp = (u8 *) arg0 + 0x19C;
        if (fn_8014B3B8(pp)) {
            ((S801647BC_pp *)pp)->f4 += ((S801647BC_pp *)pp)->f8;
            if (((S801647BC_pp *)pp)->f4 >= 1.0f || ((S801647BC_pp *)pp)->f4 <= -1.0f) done = 1; else done = 0;
            if (done) { ((S801647BC_pp *)pp)->f0 = 0; v = ((S801647BC_pp *)pp)->f14; }
            else { a = ((S801647BC_pp *)pp)->f10; b = ((S801647BC_pp *)pp)->f14; t = ((S801647BC_pp *)pp)->f4; v = a + fn_80381544(fn_80381560(b - a) * t); }
            arg0->fD4 = v;
            arg0->fF0 |= 0x80000000;
            arg0->f13C |= 1;
        }
    }
    {
        u8 *pp;
        s32 done;
        s32 v;
        s32 a, b;
        f32 t;
        pp = (u8 *) arg0 + 0x1B4;
        if (fn_8014B3B8(pp)) {
            ((S801647BC_pp *)pp)->f4 += ((S801647BC_pp *)pp)->f8;
            if (((S801647BC_pp *)pp)->f4 >= 1.0f || ((S801647BC_pp *)pp)->f4 <= -1.0f) done = 1; else done = 0;
            if (done) { ((S801647BC_pp *)pp)->f0 = 0; v = ((S801647BC_pp *)pp)->f14; }
            else { t = ((S801647BC_pp *)pp)->f4; a = ((S801647BC_pp *)pp)->f10; b = ((S801647BC_pp *)pp)->f14; v = fn_803A0C8C(a, b, t); }
            arg0->f74 = v;
        }
    }
    if ((arg0->f13C & 2) && same) {
        ((volatile Obj80403420 *)arg0)->f13C &= ~2; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->fF0 &= ~0x8000;
    }
    {
        u32 f;
        Obj80403420 *n;
        Obj80403420 *n2;
        f = arg0->fF0;
        f = (f >> 15) & 1;
        if ((u32)arg0->f148 != f) {
            n = arg0->f1CC;
            if (f) {
                while (n != NULL) {
                    if (n->f13C & 4) n->fF0 |= 0x8000;
                    n = ((Obj80403420 *)n)->f134;
                }
            } else {
                while (n != NULL) {
                    if (n->f13C & 4) n->fF0 &= ~0x8000;
                    n = ((Obj80403420 *)n)->f134;
                }
            }
            n = arg0->f1D4;
            if (f) {
                while (n != NULL) {
                    if (((Vfn_801647BC_n *)n)->fA4 & 0x40) ((Vfn_801647BC_n *)n)->fA4_1 &= ~1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n = (Obj80403420 *)((Vfn_801647BC_n *)n)->fA0;
                }
            } else {
                while (n != NULL) {
                    if (((Vfn_801647BC_n *)n)->fA4 & 0x40) ((Vfn_801647BC_n *)n)->fA4_1 |= 1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n = (Obj80403420 *)((Vfn_801647BC_n *)n)->fA0;
                }
            }
            n2 = arg0->f1DC;
            if (f) {
                while (n2 != NULL) {
                    if (n2->f4 & 2) ((volatile Obj80403420 *)n2)->f4 &= ~1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n2 = (Obj80403420 *)n2->f14;
                }
            } else {
                while (n2 != NULL) {
                    if (n2->f4 & 2) ((volatile Obj80403420 *)n2)->f4 |= 1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n2 = (Obj80403420 *)n2->f14;
                }
            }
        }
    }
    if (arg0->fF0 & 0x8000) {
        s32 eq;
        eq = (arg0->f118 == arg0->f124);
        if (!eq || (arg0->f13C & 1)) {
            q = arg0->f1CC;
            while (q != NULL) {
                fn_80165058(q, arg0);
                q = (Obj80403420 *)(void *)q->f134;
            }
            q = arg0->f1DC;
            while (q != NULL) {
                fn_8015CF24(q);
                q = (Obj80403420 *)q->f14;
            }
            q = arg0->f1D4;
            while (q != NULL) {
                fn_801683D0(q);
                q = (Obj80403420 *)((Vfn_80165234_p *)q)->fA0;
            }
        }
    }
    q = arg0->f1DC;
    while (q != NULL) {
        fn_8015CCC0(q);
        q = (Obj80403420 *)q->f14;
    }
    arg0->f144 = arg0->f114;
    arg0->f148 = (arg0->fF0 >> 15) & 1;
    arg0->f14C = arg0->f118;
    arg0->f13C &= ~1;
}
#pragma opt_lifetimes reset

s32 fn_80164D80(Obj804026CC *arg0) {
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    
    f32 pos;

    if (!((s32)arg0->fF0 & 0x8000)) {
        return 0;
    }
    if (!(arg0->f13C & 0x20)) {
        return 0;
    }
    if (0.0f != arg0->f1F0) {
        pos = arg0->f9C;
        if (pos + arg0->f1F0 < 0.0f || pos - arg0->f1F0 > fn_80372FDC()) {
            return 1;
        }
    }
    if (0.0f != arg0->f1F4) {
        pos = arg0->fA0;
        if (pos + arg0->f1F4 < 0.0f || pos - arg0->f1F4 > fn_80372FEC()) {
            return 1;
        }
    }
    return 0;
}

s32 fn_80164E5C(Obj804026CC *arg0) {
    M2C_UNK fn_800B6C20(void *);
    M2C_UNK fn_8015CD40(void *);
    s32 fn_80164D80(Obj804026CC *);
    void fn_801684B0(void *);
    S80164E5C_p *p;

    arg0->f13C &= ~1;
    if (fn_80164D80(arg0) != 0) {
        return 0;
    }
    fn_800B6C20(arg0);
    for (p = (S80164E5C_p *)(void *)arg0->f1DC; p != NULL; p = (S80164E5C_p *)p->f14) {
        fn_8015CD40(p);
    }
    for (p = (S80164E5C_p *)(void *)arg0->f1D4; p != NULL; p = (S80164E5C_p *)p->fA0) {
        fn_801684B0(p);
    }
    return 1;
}

void fn_80164EF0(S80164EF0 *arg0) {
    extern void *lbl_8056FFC8;
    
    u32 masked;

    arg0->fF0 &= ~0x2000;
    masked = ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f5C->f18 & 0x0ED00000;
    arg0->f11C = masked == 0x0ED00000 ? 0.0f : ((T_lbl_8056FFC8 *)lbl_8056FFC8)->f50;
}

void fn_80164F2C(void *arg0, void *arg1, s32 arg2) {
    s32 fn_801656AC(S80164F2C *, void *);
    void fn_80165724(Obj80403420 *, void *);

    if (fn_801656AC((S80164F2C *)arg0, arg1) != 0) {
        ((Obj804026CC *)arg1)->f1E4 = arg2;
        ((T_fn_801656AC_p *)arg1)->f140 = 1;
        fn_80165724((Obj80403420 *)arg0, arg1);
    }
}

void fn_80164F90(void *arg0, void *arg1) {
    s32 fn_801656AC(S80164F2C *, void *);
    void fn_80165724(Obj80403420 *, void *);

    if (fn_801656AC((S80164F2C *)arg0, arg1) != 0) {
        ((T_fn_801656AC_p *)arg1)->f140 = 2;
        fn_80165724((Obj80403420 *)arg0, arg1);
    }
}

void fn_80164FE4(Obj80403420 *arg0, void *arg1) {
    Obj80403420 *next;
    void *p;

    if (arg1 == NULL) {
        return;
    }
    p = arg0->f1CC;
    if (p == NULL) {
        return;
    }
    if (p == arg1) {
        arg0->f1CC = ((Obj80403420 *)p)->f134;
        arg0->f1D0 -= 1;
        return;
    }
    while ((next = ((Obj80403420 *)p)->f134) != NULL) {
        if (next == arg1) {
            ((Obj80403420 *)p)->f134 = (Obj80403420 *)next->f134;
            arg0->f1D0 -= 1;
            return;
        }
        if ((p = next) == NULL) {
            return;
        }
    }
}

void fn_80165058(Obj80403420 *arg0,Obj803EC4D8 *arg1) {

extern char lbl_803C0888[];
u8 matrix[0x30],combined[0x30];
f32 pos[4];
S80165058_bone *bone;
f32 scale;
switch(arg0->f140) {
case 1:
((VModel*)arg1)->slot4();
bone=(S80165058_bone *)((void*)fn_800B8BF4(arg1,arg0->f1E4));
fn_8039759C(matrix,(s32)bone);
fn_8039E2A8(combined,(u8*)arg1+0x44,matrix);
fn_8039E528(pos,combined);
scale=arg0->f1F8;
if(scale>=0.0f) {
f32 value=bone->f98->fC*scale;
arg0->fF0|=0x80000000;
arg0->fBC=value;
}
scale=arg0->f1FC;
if(scale>=0.0f) {
f32 value=bone->f98->f10*scale;
arg0->fF0|=0x80000000;
arg0->fC0=value;
}
if(arg0->f13C&8) {
f32 angle=bone->f98->f8;
arg0->fF0|=0x80000000;
arg0->fD4=-(s32)(182.044449f*angle);
}
if(arg0->f13C&16) arg0->f74=bone->f98->f14;
break;
case 2: {
f32 z=arg1->fA4,y=arg1->fA0,x=arg1->f9C;
pos[0]=x;pos[1]=y;pos[2]=z;pos[3]=1.0f;
break;
}
default: fn_8000ED4C(lbl_803C0888); return;
}
{
f32 x=pos[0]+arg0->f1E8;
arg0->fF0|=0x80000000;
arg0->f9C=x;
x=pos[1]+arg0->f1EC;
arg0->fF0|=0x80000000;
arg0->fA0=x;
arg0->f13C|=1;
}
}

void fn_80165224(void *arg0) {
    ((Obj80403420 *)arg0)->f1CC = 0;
    ((Obj80403420 *)arg0)->f1D0 = 0;
}

void fn_80165234(Obj80403420 *arg0, void *arg1) {
    extern char lbl_803C0888[];
    void *p;

    if (arg1 != NULL) {
        for (p = arg0->f1D4; p != NULL; p = ((Vfn_80165234_p *)p)->fA0) {
            if (p == arg1) {
                fn_8000ED4C(lbl_803C0888 + 0x2F);
            }
        }
        if (arg0->f1D4 != NULL) {
            ((S80165234_p1 *)arg1)->fA0 = arg0->f1D4;
            arg0->f1D4 = (Obj80403420 *)arg1;
        } else {
            arg0->f1D4 = (Obj80403420 *)arg1;
            ((S80165234_p1 *)arg1)->fA0 = NULL;
        }
        arg0->f1D8 += 1;
        arg0->f13C |= 1;
    }
}

void fn_801652EC(Obj80403420 *arg0, void *arg1, s32 arg2) {
    extern char lbl_803C0888[];
    Obj80403420 *p;

    if (arg1 != NULL) {
        for (p = arg0->f1DC; p != NULL; p = (Obj80403420 *)p->f14) {
            if (p == arg1) {
                fn_8000ED4C(lbl_803C0888 + 0x6D);
            }
        }
        ((Vfn_801652EC_arg1 *)arg1)->f58 = arg0;
        if (arg2 != -1) {
            ((Vfn_801652EC_arg1 *)arg1)->f5C = arg2;
        }
        if (arg0->f1DC != NULL) {
            ((Obj803DF4E0 *)arg1)->f14 = arg0->f1DC;
            arg0->f1DC = (Obj80403420 *)arg1;
        } else {
            arg0->f1DC = (Obj80403420 *)arg1;
            ((Obj803DF4E0 *)arg1)->f14 = NULL;
        }
        arg0->f1E0 += 1;
    }
}

M2C_UNK fn_800B8B6C(void *, f32);
M2C_UNK fn_800B8A9C(void *, s32);
M2C_UNK fn_80165394(Obj80403420 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {

f32 sp48[12]; f32 sp18[12]; f32 sp8[3]; void *p;
if(arg3 != -1) {
((VModel *)arg0)->slot4();
p=(u8 *)arg0+0x44;
if(p != NULL) {
fn_8039759C(sp48,fn_800B8BF4(arg0,arg3));
fn_8039E2A8(sp18,p,sp48);
fn_8039E528(sp8,sp18);
arg0->f9C=sp8[0];
arg0->fF0|=0x80000000;
}}
arg0->fF0|=0x8000;
fn_800B8B6C(arg0,farg0);
arg0->f128|=0x8000;
fn_800B8A9C(arg0,arg1);
if(0.0f != farg1) arg0->f124=farg1;
arg0->f13C=(arg0->f13C|1)&~2;
if(arg2 != 0) arg0->f13C|=2;
arg0->f150=-1.0f;
}

void fn_801654C8(Obj80403420 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    
    s32 flags;

    arg0->f150 = farg0;
    arg0->f154 = arg1;
    arg0->f158 = (s32) farg1;
    arg0->f15C = (s32) farg2;
    if ((f32) (double) farg0 < 0.0f) {
        arg0->f150 = 0.0f;
    }
    flags = ((s32)arg0->f13C | 1) & ~2;
    arg0->f13C = flags;
    if (arg2 != 0) {
        arg0->f13C = flags | 2;
    }
}

void fn_80165530(Obj80403420 *arg0, s32 arg1, s32 arg2) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);

    if (arg1 == 0 || arg2 == 0) {
        return;
    }
    arg0->f150 = -1.0f;
    if (arg0->f160 != 0) {
        fn_8000D82C(arg0->f160);
        arg0->f160 = 0;
    }
    arg0->f164 = arg2;
    arg0->f168 = 0;
    arg0->f160 = fn_8000D7B8(arg2 * 4);
    fn_8037EDD0(arg0->f160, arg1, arg0->f164 * 4);
    fn_80165394(arg0, *(s32 *)arg0->f160, 0, -1, 0.0f, 0.0f);
    arg0->f13C |= 1;
    arg0->f13C &= ~2;
}

void fn_80165600(Obj80403420 *arg0, s32 arg1, f32 farg0) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_800B8A9C(void *, s32);
    M2C_UNK fn_800B8B6C(void *, f32);

    arg0->f150 = -1.0f;
    if (arg0->f160 != 0) {
        fn_8000D82C(arg0->f160);
        arg0->f160 = 0;
    }
    arg0->fF0 |= 0x8000;
    fn_800B8B6C(arg0, farg0);
    arg0->f128 &= 0x7FFF;
    fn_800B8A9C(arg0, arg1);
    arg0->f13C = ((s32)arg0->f13C | 1) & ~2;
}

s32 fn_801656AC(S80164F2C *arg0, void *arg1) {
    M2C_UNK fn_8000ED4C(const char *, ...);
    extern char lbl_803C0888[];
    void *p;

    if (arg1 == NULL) {
        return 0;
    }
    if (arg0 == arg1) {
        return 0;
    }
    for (p = arg0->f1CC; p != NULL; p = ((T_fn_801656AC_p *)p)->f134) {
        if (p == arg1) {
            fn_8000ED4C(lbl_803C0888 + 0xAB);
            return 0;
        }
    }
    return 1;
}

void fn_80165724(Obj80403420 *arg0, void *arg1) {
    void *temp_r0;

    temp_r0 = arg0->f1CC;
    if (temp_r0 != NULL) {
        ((Vfn_80165724_arg1 *)arg1)->f134 = temp_r0;
        arg0->f1CC = (Obj80403420 *)arg1;
    } else {
        arg0->f1CC = (Obj80403420 *)arg1;
        ((Vfn_80165724_arg1 *)arg1)->f134 = NULL;
    }
    arg0->f1D0 = (s32) (arg0->f1D0 + 1);
    arg0->f13C = (s32) ((s32)arg0->f13C | 1);
}

void fn_801683D0(void *arg0);

void fn_801684B0(void *arg0);

/* data (moved from auto_data/data_80403330.c) */
extern void fn_800B8D14();
extern void fn_800B8F0C();
extern void fn_800B8C88();
extern void fn_800B7230();
void *lbl_80403420[8] = {
    0, 0, &fn_80164720, &fn_800B8D14,
    &fn_800B8F0C, &fn_800B8C88, &fn_800B7230, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
__declspec(section ".rodata") char lbl_803C0888[240] = "[SLG][SlgArmsSprite] CoordinateSprite() error.\000[SLG][SlgArmsSprite] SetupCoordinateText() Double coordinate.\000[SLG][SlgArmsSprite] SetupCoordinatePrim() Double coordinate.\000[SLG][SlgArmsSprite] SetupCoordinateSprite() Double coordinate.";

} /* extern "C" */
