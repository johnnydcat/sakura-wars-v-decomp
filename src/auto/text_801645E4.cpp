/* Functions from 0x801645E4 to 0x80165764, a part of text_80161938.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgArmsInfoCoop.h"
#include "cls/GnuParts.h"

typedef struct Str803C0888 {
    /* 0x000 */ char s0[0x2F]; /* "[SLG][SlgArmsSprite] CoordinateSprite() error." */
    /* 0x02F */ char s2F[0x3E]; /* "[SLG][SlgArmsSprite] SetupCoordinateText() Double coordinate" */
    /* 0x06D */ char s6D[0x3E]; /* "[SLG][SlgArmsSprite] SetupCoordinatePrim() Double coordinate" */
    /* 0x0AB */ char sAB[0x40]; /* "[SLG][SlgArmsSprite] SetupCoordinateSprite() Double coordina" */
    /* 0x0EB */ u8 padEB[0x5];
} Str803C0888;
extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80165724_arg1 { u8 p0[0x134]; void *f134; } Vfn_80165724_arg1;
typedef struct Vfn_801652EC_arg1 { u8 p0[0x14]; void *f14; u8 p18[0x40]; void *f58; s32 f5C; } Vfn_801652EC_arg1;
typedef struct Vfn_80165234_p { u8 p0[0xA0]; struct SlgArmsSprite *fA0; } Vfn_80165234_p;
/* S80164EF0: first parameter of fn_80164EF0 */
#define S80164EF0_MEMBERS \
    u8 p0[0xF0]; \
    s32 fF0; \
    u8 pF4[0x28]; \
    f32 f11C;
typedef struct S80164EF0 { S80164EF0_MEMBERS } S80164EF0;
/* S80164F2C: first parameter of SlgArmsSprite_SetupCoordinateSprite */
typedef struct S80164F2C {
    u8 p0[0x1CC];
    struct T_fn_801656AC_p *f1CC;
} S80164F2C;
/* S801647BC_p: pointer type inferred from use (tinf): SlgArmsSprite_Update:p */
#define S801647BC_p_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    f32 f10; \
    f32 f14;
typedef struct S801647BC_p { S801647BC_p_MEMBERS } S801647BC_p;
/* S801647BC_pp: pointer type inferred from use (tinf): SlgArmsSprite_Update:pp */
#define S801647BC_pp_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14;
typedef struct S801647BC_pp { S801647BC_pp_MEMBERS } S801647BC_pp;
/* S80164E5C_p: pointer type inferred from use (tinf): SlgArmsSprite_Draw:p */
typedef struct S80164E5C_p {
    u8 p0[0x14];
    S80164E5C_p *f14;
    u8 p18[0x88];
    S80164E5C_p *fA0;
} S80164E5C_p;
/* S80165058_bone: pointer type inferred from use (tinf): SlgArmsSprite_CoordinateSprite:bone */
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
/* S80165234_p1: pointer type inferred from use (tinf): SlgArmsSprite_SetupCoordinateText:arg1 */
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
    s32 f140; \
    u8 p144[0xA0]; \
    s32 f1E4;
struct T_fn_801656AC_p { T_fn_801656AC_p_MEMBERS };
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */
/* pointee structs (pointer analysis, s58) */

extern T_lbl_8056FFC8 *gSlgRoot;

f32 IzItoF(s32);

M2C_UNK GnkDeleteArray(s32);

struct DelBase10 { u8 pad[0x10]; };

M2C_UNK GnkErrorf(const char *, ...);

s32 GnuSpriteParts_GetNode(void *, s32);
M2C_UNK IzMtx_FromAffine2(void *, s32);
M2C_UNK IzMtx_Concat(void *, void *, void *);
M2C_UNK IzMtx_GetTrans(void *, void *);

struct VModel : DelBase10 {
#ifdef TARGET_PC
    void *swv_vt_VModel; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void slot0() { return SWV_VFN(swv_vt_VModel, 0x8, void (*)(void *))((void *)this); }
    void slot1() { return SWV_VFN(swv_vt_VModel, 0xC, void (*)(void *))((void *)this); }
    void slot2() { return SWV_VFN(swv_vt_VModel, 0x10, void (*)(void *))((void *)this); }
    s32 slot3(s32 a0) { return SWV_VFN(swv_vt_VModel, 0x14, s32 (*)(void *, s32))((void *)this, a0); }
    void slot4() { return SWV_VFN(swv_vt_VModel, 0x18, void (*)(void *))((void *)this); }
#else
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual s32 slot3(s32);
    virtual void slot4();
#endif
};

void *SlgArmsSprite_ctor(SlgArmsSprite *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnuSpriteParts_ctor(void *,s32);
    extern void *SlgArmsSprite_vtbl[];

    u32 temp_r0;

    GnuSpriteParts_ctor(arg0,arg1);
    temp_r0 = (s32)arg0->fF0 & 0xFFFF7FFF;
    arg0->f10 = ((u8 *)SlgArmsSprite_vtbl);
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

void *SlgArmsSprite_dtor(SlgArmsSprite *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK GnuSpriteParts_dtor(void *, s32);
    void SlgArmsSprite_ClearChildSprites(SlgArmsSprite *);
    extern void *SlgArmsSprite_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = ((u8 *)SlgArmsSprite_vtbl);
        SlgArmsSprite_ClearChildSprites(arg0);
        arg0->f1D4 = 0;
        arg0->f1D8 = 0;
        arg0->f1DC = 0;
        arg0->f1E0 = 0;
        if (arg0->f160 != 0) {
            GnkDeleteArray(arg0->f160);
            arg0->f160 = 0;
        }
        GnuSpriteParts_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */

void SlgArmsSprite_Update(SlgArmsSprite *arg0) {
    SlgArmsSprite *self = arg0;
    s32 SlgArmsTimer_Update(void *);
    M2C_UNK SlgArmsSprite_SetAction(SlgArmsSprite *, s32, s32, s32, f32, f32);
    M2C_UNK GnkDeleteArray(s32);
#ifdef TARGET_PC
    void SlgArmsSprite_CoordinateSprite(SlgArmsSprite *, GnuSpriteParts *);
#else
    void SlgArmsSprite_CoordinateSprite(SlgArmsSprite *, void *);
#endif
    void SlgArmsPrimitiveGauge_Coordinate(void *);
    void SlgArmsText_Coordinate(void *);
    void SlgArmsPrimitiveGauge_Update(void *);
    f32 IzItoF(s32);
    s32 IzFtoI(f32);
    s32 IzColor_Lerp(s32, s32, f32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    s32 same;
    s32 a;
    S801647BC_p *p;
    s32 i;
    SlgArmsSprite *q;
    f32 lo, hi;
    f32 f1;

    same = (arg0->f118 == arg0->f124);
    if (arg0->f150 >= 0.0f) {
        f1 = ((gSlgRoot->f5C->f18 & 0xED00000) == 0xED00000) ? 0.0f : gSlgRoot->f50;
        arg0->f150 = arg0->f150 - f1;
        if (arg0->f150 <= 0.0f) {
            arg0->f150 = -1.0f;
            SlgArmsSprite_SetAction(arg0, arg0->f154, 0, -1, (f32) arg0->f158, (f32) arg0->f15C);
        }
    } else {
        if (arg0->f160 != 0 && same) {
            arg0->f168 += 1;
            if ((u32)arg0->f164 > arg0->f168) {
                SlgArmsSprite_SetAction(arg0, arg0->f160_p[arg0->f168], 0, -1, 0.0f, 0.0f);

            } else {
                arg0->f168 = 0;
                arg0->f164 = 0;
                if (arg0->f160 != 0) {
                    GnkDeleteArray(arg0->f160);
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
    p = (S801647BC_p *)&arg0->f16C;
    i = 0;
    do {
        if (SlgArmsTimer_Update(p)) {
            s32 done;
            f32 v;
            p->f4 += p->f8;
            if (p->f4 >= hi || p->f4 <= lo) done = 1; else done = 0;
            if (done) { p->f0 = 0; v = p->f14; }
            else { f32 b, t, a; b = p->f14; a = p->f10; t = p->f4; v = t * (b - a) + a; }
            if (i == 0) { arg0->f9C = v; arg0->fF0 |= 0x80000000; }
            else { arg0->fA0 = v; arg0->fF0 |= 0x80000000; }
            arg0->f13C |= 1;
        }
        i++;
        p++;
    } while (i < 2);
    {
        S801647BC_pp *pp;
        s32 done;
        s32 v;
        s32 b;
        f32 t;
        pp = (S801647BC_pp *)&arg0->f19C;
        if (SlgArmsTimer_Update(pp)) {
            pp->f4 += pp->f8;
            if (pp->f4 >= 1.0f || pp->f4 <= -1.0f) done = 1; else done = 0;
            if (done) { pp->f0 = 0; v = pp->f14; }
            else { a = pp->f10; b = pp->f14; t = pp->f4; v = a + IzFtoI(IzItoF(b - a) * t); }
            arg0->fD4 = v;
            arg0->fF0 |= 0x80000000;
            arg0->f13C |= 1;
        }
    }
    {
        S801647BC_pp *pp;
        s32 done;
        s32 v;
        s32 a, b;
        f32 t;
        pp = (S801647BC_pp *)&arg0->f1B4;
        if (SlgArmsTimer_Update(pp)) {
            pp->f4 += pp->f8;
            if (pp->f4 >= 1.0f || pp->f4 <= -1.0f) done = 1; else done = 0;
            if (done) { pp->f0 = 0; v = pp->f14; }
            else { t = pp->f4; a = pp->f10; b = pp->f14; v = IzColor_Lerp(a, b, t); }
            arg0->f74 = v;
        }
    }
    if ((arg0->f13C & 2) && same) {
        { volatile SlgArmsSprite *v = arg0; v->f13C &= ~2; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->fF0 &= ~0x8000;
    }
    {
        u32 f;
        SlgArmsSprite *n;
        SlgArmsSprite *n2;
        f = arg0->fF0;
        f = (f >> 15) & 1;
        if ((u32)arg0->f148 != f) {
            n = arg0->f1CC;
            if (f) {
                while (n != NULL) {
                    if (n->f13C & 4) n->fF0 |= 0x8000;
                    n = n->f134;
                }
            } else {
                while (n != NULL) {
                    if (n->f13C & 4) n->fF0 &= ~0x8000;
                    n = n->f134;
                }
            }
            n = arg0->f1D4;
            if (f) {
                while (n != NULL) {
                    if (n->fA4_u & 0x40) { volatile SlgArmsSprite *v = n; v->fA4_u &= ~1; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n = n->fA0_p;
                }
            } else {
                while (n != NULL) {
                    if (n->fA4_u & 0x40) { volatile SlgArmsSprite *v = n; v->fA4_u |= 1; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n = n->fA0_p;
                }
            }
            n2 = (SlgArmsSprite *)(arg0->f1DC);
            if (f) {
                while (n2 != NULL) {
                    if (n2->f4 & 2) { volatile SlgArmsSprite *v = n2; v->f4 &= ~1; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n2 = (SlgArmsSprite *)n2->f14;
                }
            } else {
                while (n2 != NULL) {
                    if (n2->f4 & 2) { volatile SlgArmsSprite *v = n2; v->f4 |= 1; } /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                    n2 = (SlgArmsSprite *)n2->f14;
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
                SlgArmsSprite_CoordinateSprite(q, PC_CAST(GnuSpriteParts *) arg0);
                q = q->f134;
            }
            q = arg0->f1DC;
            while (q != NULL) {
                SlgArmsPrimitiveGauge_Coordinate(q);
                q = (SlgArmsSprite *)q->f14;
            }
            q = arg0->f1D4;
            while (q != NULL) {
                SlgArmsText_Coordinate(q);
                q = q->fA0_p;
            }
        }
    }
    q = arg0->f1DC;
    while (q != NULL) {
        SlgArmsPrimitiveGauge_Update(q);
        q = (SlgArmsSprite *)q->f14;
    }
    arg0->f144 = arg0->f114;
    arg0->f148 = (arg0->fF0 >> 15) & 1;
    arg0->f14C = arg0->f118;
    arg0->f13C &= ~1;
}
#pragma opt_lifetimes reset

s32 SlgArmsSprite_IsOffScreen(SlgArmsInfoCoop *arg0) {
    f32 HySystem_GetScreenWidth();
    f32 HySystem_GetScreenHeight();
    
    f32 pos;

    if (!((s32)arg0->fF0 & 0x8000)) {
        return 0;
    }
    if (!(arg0->f13C & 0x20)) {
        return 0;
    }
    if (0.0f != arg0->f1F0) {
        pos = arg0->f9C;
        if (pos + arg0->f1F0 < 0.0f || pos - arg0->f1F0 > HySystem_GetScreenWidth()) {
            return 1;
        }
    }
    if (0.0f != arg0->f1F4) {
        pos = arg0->fA0;
        if (pos + arg0->f1F4 < 0.0f || pos - arg0->f1F4 > HySystem_GetScreenHeight()) {
            return 1;
        }
    }
    return 0;
}

s32 SlgArmsSprite_Draw(SlgArmsInfoCoop *arg0) {
    M2C_UNK GnuParts_DrawRoot(void *);
    M2C_UNK SlgArmsPrimitiveGauge_Draw(void *);
    s32 SlgArmsSprite_IsOffScreen(SlgArmsInfoCoop *);
    void SlgArmsText_Draw(void *);
    S80164E5C_p *p;

    arg0->f13C &= ~1;
    if (SlgArmsSprite_IsOffScreen(arg0) != 0) {
        return 0;
    }
    GnuParts_DrawRoot(arg0);
    for (p = (S80164E5C_p *)arg0->f1DC; p != NULL; p = p->f14) {
        SlgArmsPrimitiveGauge_Draw(p);
    }
    for (p = (S80164E5C_p *)arg0->f1D4; p != NULL; p = p->fA0) {
        SlgArmsText_Draw(p);
    }
    return 1;
}

void fn_80164EF0(S80164EF0 *arg0) {
    extern T_lbl_8056FFC8 *gSlgRoot;
    
    u32 masked;

    arg0->fF0 &= ~0x2000;
    masked = gSlgRoot->f5C->f18 & 0x0ED00000;
    arg0->f11C = masked == 0x0ED00000 ? 0.0f : gSlgRoot->f50;
}

void SlgArmsSprite_AttachSpriteToBone(S80164F2C *arg0, T_fn_801656AC_p *arg1, s32 arg2) {
    s32 SlgArmsSprite_SetupCoordinateSprite(S80164F2C *, void *);
    void SlgArmsSprite_AddChildSprite(SlgArmsSprite *, Vfn_80165724_arg1 *);

    if (SlgArmsSprite_SetupCoordinateSprite(arg0, arg1) != 0) {
        arg1->f1E4 = arg2;
        arg1->f140 = 1;
        SlgArmsSprite_AddChildSprite((SlgArmsSprite *)arg0, (Vfn_80165724_arg1 *)arg1);
    }
}

void SlgArmsSprite_AttachSprite(S80164F2C *arg0, T_fn_801656AC_p *arg1) {
    s32 SlgArmsSprite_SetupCoordinateSprite(S80164F2C *, void *);
    void SlgArmsSprite_AddChildSprite(SlgArmsSprite *, Vfn_80165724_arg1 *);

    if (SlgArmsSprite_SetupCoordinateSprite(arg0, arg1) != 0) {
        arg1->f140 = 2;
        SlgArmsSprite_AddChildSprite((SlgArmsSprite *)arg0, (Vfn_80165724_arg1 *)arg1);
    }
}

void SlgArmsSprite_RemoveChildSprite(SlgArmsSprite *arg0, void *arg1) {
    SlgArmsSprite *next;
    SlgArmsSprite *p;

    if (arg1 == NULL) {
        return;
    }
    p = arg0->f1CC;
    if (p == NULL) {
        return;
    }
    if (p == arg1) {
        arg0->f1CC = p->f134;
        arg0->f1D0 -= 1;
        return;
    }
    while ((next = p->f134) != NULL) {
        if (next == arg1) {
            p->f134 = next->f134;
            arg0->f1D0 -= 1;
            return;
        }
        if ((p = next) == NULL) {
            return;
        }
    }
}

void SlgArmsSprite_CoordinateSprite(SlgArmsSprite *arg0,GnuSpriteParts *arg1) {
    VModel *self = (VModel *)arg1;

extern Str803C0888 SlgArmsSpriteStrings;
u8 matrix[0x30],combined[0x30];
f32 pos[4];
S80165058_bone *bone;
f32 scale;
switch(arg0->f140) {
case 1:
self->slot4();
bone=(S80165058_bone *)GnuSpriteParts_GetNode(arg1,arg0->f1E4);
IzMtx_FromAffine2(matrix,(s32)bone);
IzMtx_Concat(combined,&arg1->f44,matrix);
IzMtx_GetTrans(pos,combined);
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
default: GnkErrorf(SlgArmsSpriteStrings.s0); return;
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

void SlgArmsSprite_ClearChildSprites(SlgArmsSprite *arg0) {
    arg0->f1CC = 0;
    arg0->f1D0 = 0;
}

void SlgArmsSprite_SetupCoordinateText(SlgArmsSprite *arg0, S80165234_p1 *arg1) {
    extern Str803C0888 SlgArmsSpriteStrings;
    Vfn_80165234_p *p;

    if (arg1 != NULL) {
        for (p = (Vfn_80165234_p *)arg0->f1D4; p != NULL; p = (Vfn_80165234_p *)p->fA0) {
            if (((void *)p) == arg1) {
                GnkErrorf(SlgArmsSpriteStrings.s2F);
            }
        }
        if (arg0->f1D4 != NULL) {
            arg1->fA0 = arg0->f1D4;
            arg0->f1D4 = (SlgArmsSprite *)arg1;
        } else {
            arg0->f1D4 = (SlgArmsSprite *)arg1;
            arg1->fA0 = NULL;
        }
        arg0->f1D8 += 1;
        arg0->f13C |= 1;
    }
}

void SlgArmsSprite_SetupCoordinatePrim(SlgArmsSprite *arg0, Vfn_801652EC_arg1 *arg1, s32 arg2) {
    extern Str803C0888 SlgArmsSpriteStrings;
    SlgArmsSprite *p;

    if (arg1 != NULL) {
        for (p = arg0->f1DC; p != NULL; p = (SlgArmsSprite *)p->f14) {
            if (p == ((void *)arg1)) {
                GnkErrorf(SlgArmsSpriteStrings.s6D);
            }
        }
        arg1->f58 = arg0;
        if (arg2 != -1) {
            arg1->f5C = arg2;
        }
        if (arg0->f1DC != NULL) {
            arg1->f14 = arg0->f1DC;
            arg0->f1DC = (SlgArmsSprite *)arg1;
        } else {
            arg0->f1DC = (SlgArmsSprite *)arg1;
            arg1->f14 = NULL;
        }
        arg0->f1E0 += 1;
    }
}

M2C_UNK GnuSpriteParts_SetFrame(void *, f32);
M2C_UNK GnuSpriteParts_SetAction(void *, s32);
M2C_UNK SlgArmsSprite_SetAction(SlgArmsSprite *arg0, s32 arg1, s32 arg2, s32 arg3, f32 farg0, f32 farg1) {
    VModel *self = (VModel *)arg0;

f32 sp48[12]; f32 sp18[12]; f32 sp8[3]; void *p;
if(arg3 != -1) {
self->slot4();
p=&arg0->f44;
if(p != NULL) {
IzMtx_FromAffine2(sp48,GnuSpriteParts_GetNode(arg0,arg3));
IzMtx_Concat(sp18,p,sp48);
IzMtx_GetTrans(sp8,sp18);
arg0->f9C=sp8[0];
arg0->fF0|=0x80000000;
}}
arg0->fF0|=0x8000;
GnuSpriteParts_SetFrame(arg0,farg0);
arg0->f128|=0x8000;
GnuSpriteParts_SetAction(arg0,arg1);
if(0.0f != farg1) arg0->f124=farg1;
arg0->f13C=(arg0->f13C|1)&~2;
if(arg2 != 0) arg0->f13C|=2;
arg0->f150=-1.0f;
}

void SlgArmsSprite_SetActionDelayed(SlgArmsSprite *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, f32 farg2) {
    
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

void SlgArmsSprite_SetActionList(SlgArmsSprite *arg0, s32 arg1, s32 arg2) {
    s32 GnkNewArray(s32);
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK IzMemCopy(s32, s32, s32);

    if (arg1 == 0 || arg2 == 0) {
        return;
    }
    arg0->f150 = -1.0f;
    if (arg0->f160 != 0) {
        GnkDeleteArray(arg0->f160);
        arg0->f160 = 0;
    }
    arg0->f164 = arg2;
    arg0->f168 = 0;
    arg0->f160 = GnkNewArray(arg2 * 4);
    IzMemCopy(arg0->f160, arg1, arg0->f164 * 4);
    SlgArmsSprite_SetAction(arg0, arg0->f160_p[0], 0, -1, 0.0f, 0.0f);
    arg0->f13C |= 1;
    arg0->f13C &= ~2;
}

void fn_80165600(SlgArmsSprite *arg0, s32 arg1, f32 farg0) {
    M2C_UNK GnkDeleteArray(s32);
    M2C_UNK GnuSpriteParts_SetAction(void *, s32);
    M2C_UNK GnuSpriteParts_SetFrame(void *, f32);

    arg0->f150 = -1.0f;
    if (arg0->f160 != 0) {
        GnkDeleteArray(arg0->f160);
        arg0->f160 = 0;
    }
    arg0->fF0 |= 0x8000;
    GnuSpriteParts_SetFrame(arg0, farg0);
    arg0->f128 &= 0x7FFF;
    GnuSpriteParts_SetAction(arg0, arg1);
    arg0->f13C = ((s32)arg0->f13C | 1) & ~2;
}

s32 SlgArmsSprite_SetupCoordinateSprite(S80164F2C *arg0, void *arg1) {
    M2C_UNK GnkErrorf(const char *, ...);
    extern Str803C0888 SlgArmsSpriteStrings;
    T_fn_801656AC_p *p;

    if (arg1 == NULL) {
        return 0;
    }
    if (arg0 == arg1) {
        return 0;
    }
    for (p = arg0->f1CC; p != NULL; p = p->f134) {
        if (p == arg1) {
            GnkErrorf(SlgArmsSpriteStrings.sAB);
            return 0;
        }
    }
    return 1;
}

void SlgArmsSprite_AddChildSprite(SlgArmsSprite *arg0, Vfn_80165724_arg1 *arg1) {
    SlgArmsSprite *temp_r0;

    temp_r0 = arg0->f1CC;
    if (temp_r0 != NULL) {
        arg1->f134 = temp_r0;
        arg0->f1CC = (SlgArmsSprite *)arg1;
    } else {
        arg0->f1CC = (SlgArmsSprite *)arg1;
        arg1->f134 = NULL;
    }
    arg0->f1D0 = (s32) (arg0->f1D0 + 1);
    arg0->f13C = (s32) ((s32)arg0->f13C | 1);
}

void SlgArmsText_Coordinate(void *arg0);

void SlgArmsText_Draw(void *arg0);

/* data (moved from auto_data/data_80403330.c) */
extern void GnuSpriteParts_Draw();
extern void GnuSpriteParts_GetNodeMatrix();
extern void GnuSpriteParts_GetNodeIndex();
extern void GnuParts_CalcMatrix();
void *SlgArmsSprite_vtbl[8] = {
    0, 0, &SlgArmsSprite_dtor, &GnuSpriteParts_Draw,
    &GnuSpriteParts_GetNodeMatrix, &GnuSpriteParts_GetNodeIndex, &GnuParts_CalcMatrix, 0
};

/* data (moved from auto_data/rodata_803C0250.c) */
__declspec(section ".rodata") Str803C0888 SlgArmsSpriteStrings = {
    "[SLG][SlgArmsSprite] CoordinateSprite() error.",
    "[SLG][SlgArmsSprite] SetupCoordinateText() Double coordinate.",
    "[SLG][SlgArmsSprite] SetupCoordinatePrim() Double coordinate.",
    "[SLG][SlgArmsSprite] SetupCoordinateSprite() Double coordinate."
};

} /* extern "C" */
