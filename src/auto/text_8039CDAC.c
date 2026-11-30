/* Functions from 0x8039CDAC to 0x8039DF18, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#ifdef TARGET_PC
void swv_gfx_ps2_fba(int fba); /* the port's platform/gfx (swv/gfx.h) */
#endif
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8039D3AC_lbl_8056E4A0 { u8 p0[0x58]; s32 f58; } Vfn_8039D3AC_lbl_8056E4A0;
typedef struct Vfn_8039CDAC_lbl_8056E020 { u8 p0[0x4]; s32 f4; s32 f8; s32 fC; u8 p10[0x1C]; s32 f2C; u8 p30[0xC]; s32 f3C; s32 f40; s32 f44; s32 f48; u8 p4C[0x8]; u8 f54; u8 p55[0x3]; s32 f58; s32 f5C; u8 p60[0x8]; s32 f68; s32 f6C; s32 f70; s32 f74; u8 p78[0x2C]; u32 fA4; s32 fA8; u8 pAC[0x38]; s32 fE4; u8 pE8[0x300]; s32 f3E8; s32 f3EC; } Vfn_8039CDAC_lbl_8056E020;
typedef struct Vfn_8039D398_lbl_8056E4A0 { u8 p0[0x5C]; f32 f5C; } Vfn_8039D398_lbl_8056E4A0;
typedef struct Vfn_8039D374_lbl_8056E4A0 { u8 p0[0x4C]; f32 f4C; } Vfn_8039D374_lbl_8056E4A0;
typedef struct Vfn_8039D0D4_state { u8 p0[0x8]; s32 f8; } Vfn_8039D0D4_state;
typedef struct Vfn_8039CDAC_lbl_8056E4A0 { s32 f0; s32 f4; s32 f8; s32 fC; u8 p10[0x10]; f32 f20; f32 f24; s32 f28; u8 p2C[0x4]; f32 f30; f32 f34; u8 p38[0x8]; f32 f40; f32 f44; u8 p48[0x4]; f32 f4C; s32 f50; s32 f54; s32 f58; f32 f5C; } Vfn_8039CDAC_lbl_8056E4A0;
/* S8039CEF4_p: first parameter of pointer type inferred from use (tinf): IzFog_SetRange:p, pointer type inferred from use (tinf): IzFog_SetDefaultRange:p */
#define S8039CEF4_p_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    f32 f24; \
    f32 f28;
typedef struct S8039CEF4_p { S8039CEF4_p_MEMBERS } S8039CEF4_p;
/* S8039CEF4_q: pointer type inferred from use (tinf): IzFog_SetRange:q */
#define S8039CEF4_q_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct S8039CEF4_q { S8039CEF4_q_MEMBERS } S8039CEF4_q;
/* S8039D0D4_base: pointer type inferred from use (tinf): IzFog_Apply:base */
#define S8039D0D4_base_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x78]; \
    u32 fA4;
typedef struct S8039D0D4_base { S8039D0D4_base_MEMBERS } S8039D0D4_base;
/* S8039D0D4_view: pointer type inferred from use (tinf): IzFog_Apply:view */
#define S8039D0D4_view_MEMBERS \
    u8 p0[0x3C]; \
    f32 f3C; \
    f32 f40;
typedef struct S8039D0D4_view { S8039D0D4_view_MEMBERS } S8039D0D4_view;
/* S8039D2CC_p: pointer type inferred from use (tinf): fn_8039D2CC:p */
#define S8039D2CC_p_MEMBERS \
    u8 p0[0x20]; \
    f32 f20; \
    f32 f24; \
    u8 p28[0x8]; \
    f32 f30; \
    f32 f34; \
    u8 p38[0x8]; \
    f32 f40; \
    f32 f44;
typedef struct S8039D2CC_p { S8039D2CC_p_MEMBERS } S8039D2CC_p;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E420 T_lbl_8056E420;
#define T_lbl_8056E420_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct T_lbl_8056E420 { T_lbl_8056E420_MEMBERS };

extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
extern Vfn_8039CDAC_lbl_8056E4A0 lbl_8056E4A0;

typedef struct Flags8039D224 { s32 reserved, first, second, third; } Flags8039D224;

extern s32 lbl_80570BC0;

extern S8039D0D4_view lbl_8056E500;

typedef struct CursorRec39D { s32 id; u32 x; u32 y; s32 pad; } CursorRec39D;

extern T_lbl_8056E420 lbl_8056E420;
const f32 lbl_803DB860[4] = { 1.0f, 1.0f, 1.0f, 1.0f };

extern const f32 lbl_80575AE0;
extern const f32 lbl_80575AE4;
extern const f32 lbl_80575AE8;
extern const f32 lbl_80575AEC;
extern const f32 lbl_80575AF0;
extern const f32 lbl_80575AF4;
extern const f32 lbl_80575AF8;
extern const f32 lbl_80575AFC;
extern const f32 lbl_80575B00;
extern const f32 lbl_80575B04;
extern const f32 lbl_80575B08;
extern const f32 lbl_80575B0C;
extern const f32 lbl_80575B10;
extern const f32 lbl_80575B14;
extern const f32 lbl_80575B18;
extern const f32 lbl_80575B1C;
extern const f32 lbl_80575B20;
extern const f32 lbl_80575B24;
extern const f32 lbl_80575B28;
extern const f32 lbl_80575B2C;
extern const f32 lbl_80575B30;
extern const f32 lbl_80575B34;
extern const f32 lbl_80575B38;
extern const f32 lbl_80575B3C;
extern const f32 lbl_80575B40[2];

CursorRec39D IzFogSlgSeq2001Table[3] = {
    { 2, 400, 42000, -1 },
    { 2, 0, 60000, -1 },
    { 2, 800, 60000, -1 }
};
CursorRec39D IzFogSlgSeq2002Table[5] = {
    { 2, 0, 600, -1 },
    { 2, 401, 1400, -1 },
    { 2, 400, 1400, -1 },
    { 2, 50, 1500, -1 },
    { 2, 1500, 3000, -1 }
};
CursorRec39D IzFogSlgSeq2003Table[3] = {
    { 2, 500, 11000, -1 },
    { 2, 1500, 10000, -1 },
    { 2, 200, 12000, -1 }
};
CursorRec39D IzFogSlgSeq2004Table[4] = {
    { 2, 1000, 11000, -1 },
    { 2, 500, 10000, -1 },
    { 2, 700, 10000, -1 },
    { 2, 500, 10000, -1 }
};
CursorRec39D IzFogSlgSeq2005Table[4] = {
    { 2, 0, 8000, -1 },
    { 2, 30000, 55000, -1 },
    { 2, 1, 8000, -1 },
    { 2, 0, 40000, -1 }
};
CursorRec39D IzFogSlgSeq2006Table[4] = {
    { 2, 0, 12800, -1 },
    { 2, 1200, 1200, -1 },
    { 2, 0, 2800, -1 },
    { 2, 50000, 800000, -1 }
};
CursorRec39D IzFogSlgSeq2007Table[2] = {
    { 2, 50000, 300000, -1 },
    { 2, 0, 40000, -1 }
};
CursorRec39D IzFogSlgSeq2008Table[3] = {
    { 2, 200, 5000, -1 },
    { 2, 0, 2700, -1 },
    { 2, 1000, 10000, -1 }
};
CursorRec39D IzFogSlgSeq2009Table[2] = {
    { 2, 0, 4000, -1 },
    { 2, 500, 3500, -1 }
};
CursorRec39D IzFogSlgSeq2010Table[1] = {
    { 2, 4000, 24000, -1 }
};
CursorRec39D IzFogSlgSeq2011Table[1] = {
    { 2, 0, 1900, -1 }
};
CursorRec39D IzFogSlgSeq2012Table[2] = {
    { 2, 7000, 12000, -1 },
    { 2, 0, 10000, -1 }
};
CursorRec39D IzFogSlgSeq2013Table[1] = {
    { 2, 0, 235000, -1 }
};
CursorRec39D IzFogSlgSeq2014Table[1] = {
    { 2, 30000, 105000, -1 }
};
void IzFog_SetRange(f32, f32, f32, f32);

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

void IzF32ToU32Ptr(s32 *arg0, const f32 *arg1);

M2C_UNK IzRState_Invalidate(M2C_UNK arg0);

    static const f32 lightDefaultA8039[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultB8039[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 lightDefaultC8039[8] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultD8039[20] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};

void IzFog_SetColor(const f32 *);

void IzRState_InitDefaults(void) {
 M2C_UNK IzRState_Invalidate(M2C_UNK);
lbl_8056E020.f54=0x40;
lbl_8056E020.f2C=0;
lbl_8056E020.f3C=0;
lbl_8056E020.f40=3952;
lbl_8056E020.f4=0;
lbl_8056E020.f8=0;
lbl_8056E020.fC=1;
lbl_8056E020.f68=1;
lbl_8056E020.f6C=1;
lbl_8056E020.f70=1;
lbl_8056E020.f74=0;
lbl_8056E020.fA8=0;
lbl_8056E020.f58=0;
lbl_8056E020.f5C=0;
lbl_8056E020.f44=0;
lbl_8056E020.f48=0;
lbl_8056E020.f3E8=0;
lbl_8056E020.f3EC=0;
lbl_8056E020.fE4=1;
lbl_8056E4A0.f28=0;
lbl_8056E4A0.f0=0;
lbl_8056E4A0.f4=0;
lbl_8056E4A0.f8=0;
lbl_8056E4A0.fC=0;
lbl_8056E4A0.f50=1;
lbl_8056E4A0.f20=0.0f;
lbl_8056E4A0.f24=0.0f;
lbl_8056E4A0.f30=0.0f;
lbl_8056E4A0.f34=0.0f;
lbl_8056E4A0.f40=0.0f;
lbl_8056E4A0.f44=0.0f;
lbl_8056E4A0.f54=0xF70;
lbl_8056E4A0.f4C=0.5f;
lbl_8056E4A0.f58=0;
IzFog_SetRange(-100.0f,-10000.0f,0.0f,1.0f);
IzFog_SetColor(lbl_803DB860);
lbl_8056E4A0.f5C=1.0f;
lbl_8056E420.f20=-1.0f;
IzRState_Invalidate(1);
}

void fn_8039CEBC(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    IzRState_Invalidate(1);
}

void IzFog_Enable(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern Vfn_8039CDAC_lbl_8056E4A0 lbl_8056E4A0;

    ((Vfn_8039D0D4_state *)((u8 *)&lbl_8056E4A0))->f8 = 1;
    IzRState_Invalidate(1);
}

void IzFog_Disable(void) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern Vfn_8039CDAC_lbl_8056E4A0 lbl_8056E4A0;

    ((Vfn_8039D0D4_state *)((u8 *)&lbl_8056E4A0))->f8 = 0;
    IzRState_Invalidate(1);
}

void IzFog_SetRange(f32 farg0,f32 farg1,f32 farg2,f32 farg3) {
s32 GnkGetSequenceId(void);
void IzFog_SetSlgSeqRange(s32,f32,f32,f32,f32);
void IzFog_SetDefaultRange(f32,f32,f32,f32);
M2C_UNK IzRState_Invalidate(M2C_UNK);
f32 delta, span, a,b,numerator;
s32 mode;
S8039CEF4_q *q =(S8039CEF4_q *)((u8 *)&lbl_8056E4A0);
S8039CEF4_p *p =(S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(lbl_80570BC0!=0) {
farg1=-farg1;farg0=-farg0;
farg3=1.0f-farg3;
farg2=1.0f-farg2;
span=farg0-farg1;
a=255.0f*farg3;
p->f20=2;
b=255.0f*farg2;
q->f14=a;
delta=b-a;
q->f10=b;
p->f24=farg0;
numerator=farg0*delta;
p->f28=farg1;
q->f18=b-(numerator/span);
q->f1C=-(delta/span);
} else {
mode=GnkGetSequenceId();
farg1=-farg1; farg0=-farg0;
if(2000<mode && 3000>mode)IzFog_SetSlgSeqRange(mode,farg0,farg1,farg2,farg3);
else if(mode>1000)IzFog_SetDefaultRange(farg0,farg1,farg2,farg3);
}
IzRState_Invalidate(1);
}

void IzFog_SetColor(const f32 *arg0) {
    M2C_UNK __cvt_fp2unsigned();
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    s32 r;
    s32 g;
    s32 b;

    r = __cvt_fp2unsigned(255.0f * arg0[0]);
    g = __cvt_fp2unsigned(255.0f * arg0[1]);
    b = __cvt_fp2unsigned(255.0f * arg0[2]);
    lbl_8056E020.fA4 = (r & 0xFF) | ((g & 0xFF) << 8) | ((b & 0xFF) << 16);
    IzRState_Invalidate(1);
}

void IzFog_SetColorRGB(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;

    ((s32 *)&lbl_8056E020)[0x29] = ((arg1 & 0xFF) << 8) | (arg0 & 0xFF) | ((arg2 & 0xFF) << 16);
    IzRState_Invalidate(1);
}

void IzFog_Apply(void) {
void GXSetFog(s32, Color4b, f32,f32,f32,f32);
extern SWV_DATA_CONST s32 lbl_8056FC00;
extern s32 lbl_8056FC04;
extern f32 lbl_8056FC08;
extern f32 lbl_80570BC4;
u32 packed;
S8039D0D4_base *base =(S8039D0D4_base *)((u8*)((s32 *)&lbl_8056E020));
Vfn_8039D0D4_state *state = (Vfn_8039D0D4_state *)((u8 *)&lbl_8056E4A0);
if(lbl_8056FC00) {
Color4b color;
S8039D0D4_view *view =&lbl_8056E500;
if(state->f8) {
packed=base->fA4;
color.r=packed;
color.g=packed>>8;
color.b=packed>>16;
color.a=255;
if(lbl_8056FC04) {
lbl_8056FC08=base->f28;
lbl_80570BC4=base->f24;
}
GXSetFog(base->f20,color,lbl_80570BC4,lbl_8056FC08,-view->f3C,-view->f40);
} else {
color.r=color.g=color.b=color.a=0;
GXSetFog(0,color,0.0f,0.0f,0.0f,0.0f);
}
} else {
Color4b color;
color.r=color.g=color.b=color.a=0;
GXSetFog(0,color,0.0f,0.0f,0.0f,0.0f);
}
}

void fn_8039D200(s32 arg0, s32 arg1) {
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    s32 *p = ((s32 *)&lbl_8056E020);

    p[arg0 + 1] = (arg1 != 0) ? TRUE : FALSE;
}

void fn_8039D224(s32 arg0,s32 arg1,s32 arg2) {
 Flags8039D224 *flags=(Flags8039D224*)((s32 *)&lbl_8056E020);
 flags->first=arg0!=0;
 flags->second=arg1!=0;
 flags->third=arg2!=0;
}

void fn_8039D260(s32 arg0, s32 arg1, s32 arg2) {
    s32 *flags = (s32 *)((s32 *)&lbl_8056E020) + 26;
    flags[0] = arg0 != 0;
    flags[1] = arg1 != 0;
    flags[2] = arg2 != 0;
}

void fn_8039D29C(s32 arg0, s32 arg1) {
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    s32 *p;
    s32 var_r0;

    p = ((s32 *)&lbl_8056E020);
    var_r0 = 0;
    if (arg0 != 0) {
        var_r0 |= 0xFF000000;
    }
    if (arg1 != 0) {
        var_r0 |= 0xFFFFFF;
    }
    p[0x74 / 4] = var_r0;
}

void fn_8039D2CC(s32 arg0, f32 farg0, f32 farg1) {
    extern Vfn_8039CDAC_lbl_8056E4A0 lbl_8056E4A0;
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    S8039D2CC_p *p = (S8039D2CC_p *)((u8 *)&lbl_8056E4A0);
    if (arg0 == 0) {
        p->f20 = farg0;
        p->f24 = farg1;
    } else if (arg0 == 1) {
        p->f30 = farg0;
        p->f34 = farg1;
    } else {
        p->f40 = farg0;
        p->f44 = farg1;
    }
    IzRState_Invalidate(1);
}

void fn_8039D30C(f64 farg0) {
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    
    void IzF32ToU32Ptr();
    s32 spC;
    f32 sp8;

    sp8 = (f32) farg0;
    sp8 *= 128.0f;
    IzF32ToU32Ptr(&spC, &sp8);
    lbl_8056E020.f54 = spC;
}

void fn_8039D354(s32 arg0) {
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    ((s32 *)&lbl_8056E020)[0x3E8 / 4] = arg0;
}

void fn_8039D364(s32 arg0) {
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    ((s32 *)&lbl_8056E020)[0x3EC / 4] = arg0;
}

void fn_8039D374(f32 farg0) {
    extern Vfn_8039CDAC_lbl_8056E4A0 lbl_8056E4A0;
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    ((Vfn_8039D374_lbl_8056E4A0 *)((u8 *)&lbl_8056E4A0))->f4C = farg0;
    IzRState_Invalidate(1);
}

void fn_8039D388(s32 arg0) {
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    ((s32 *)&lbl_8056E020)[0xE4 / 4] = arg0;
}

void fn_8039D398(f32 farg0) {
    extern Vfn_8039CDAC_lbl_8056E4A0 lbl_8056E4A0;
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    ((Vfn_8039D398_lbl_8056E4A0 *)((u8 *)&lbl_8056E4A0))->f5C = farg0;
    IzRState_Invalidate(1);
}

void fn_8039D3AC(s32 arg0) {
    extern Vfn_8039CDAC_lbl_8056E4A0 lbl_8056E4A0;
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    M2C_UNK IzRState_Invalidate(M2C_UNK);
    ((Vfn_8039D3AC_lbl_8056E4A0 *)((u8 *)&lbl_8056E4A0))->f58 = arg0;
    lbl_8056E020.fA8 = arg0;
    IzRState_Invalidate(1);
#ifdef TARGET_PC
    /* PC: this flag (attribute bit 22) went to the PS2's VU1 with the render state block (fn_8039B314, empty on the
       Wii) and was the FBA of the draws: set, their frame alpha was 0x80 or more, no glow source of glare mode 0.
       The port records that alpha for the glare ("Lighting: Corrected", the port's swv/gfx.h) */
    swv_gfx_ps2_fba(arg0);
#endif
}

void IzFog_SetSlgSeqRange(s32 sel, f32 a, f32 b, f32 c, f32 d);

void IzFog_SetSlgSeqRange(s32 sel, f32 a, f32 b, f32 c, f32 d) {
    void IzFog_SlgSeq2001(f32, f32);
    void IzFog_SlgSeq2002(f32, f32);
    void IzFog_SlgSeq2003(f32, f32);
    void IzFog_SlgSeq2004(f32, f32);
    void IzFog_SlgSeq2005(f32, f32);
    void IzFog_SlgSeq2006(f32, f32);
    void IzFog_SlgSeq2007(f32, f32);
    void IzFog_SlgSeq2008(f32, f32);
    void IzFog_SlgSeq2009(f32, f32);
    void IzFog_SlgSeq2010(f32, f32);
    void IzFog_SlgSeq2011(f32, f32);
    void IzFog_SlgSeq2012(f32, f32);
    void IzFog_SlgSeq2013(f32, f32);
    void IzFog_SlgSeq2014(f32, f32);

    switch (sel) {
    case 0x7D1: IzFog_SlgSeq2001(a, b); break;
    case 0x7D2: IzFog_SlgSeq2002(a, b); break;
    case 0x7D3: IzFog_SlgSeq2003(a, b); break;
    case 0x7D4: IzFog_SlgSeq2004(a, b); break;
    case 0x7D5: IzFog_SlgSeq2005(a, b); break;
    case 0x7D6: IzFog_SlgSeq2006(a, b); break;
    case 0x7D7: IzFog_SlgSeq2007(a, b); break;
    case 0x7D8: IzFog_SlgSeq2008(a, b); break;
    case 0x7D9: IzFog_SlgSeq2009(a, b); break;
    case 0x7DA: IzFog_SlgSeq2010(a, b); break;
    case 0x7DB: IzFog_SlgSeq2011(a, b); break;
    case 0x7DC: IzFog_SlgSeq2012(a, b); break;
    case 0x7DD: IzFog_SlgSeq2013(a, b); break;
    case 0x7DE: IzFog_SlgSeq2014(a, b); break;
    }
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void IzFog_SlgSeq2001(f32 x, f32 y);

void IzFog_SlgSeq2001(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
S8039CEF4_p *state = (S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(36000.0f==y && 400.0f==x) i=0;
else if(60000.0f==y && 0.0f==x) i=1;
else if(60000.0f==y && 800.0f==x) i=2;
else { state->f20=2; state->f24=x; state->f28=y; return; }
rec=IzFogSlgSeq2001Table+i;
id=IzFogSlgSeq2001Table[i].id;
state->f20=id;
state->f24=(f32)rec->x;
state->f28=(f32)rec->y;
}
#pragma pop

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void IzFog_SlgSeq2002(f32 x, f32 y);

void IzFog_SlgSeq2002(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
S8039CEF4_p *state = (S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(lbl_80575AE0==y && 0.0f==x) i=0;
else if(lbl_80575AE4==y && 1.0f==x) i=1;
else if(lbl_80575AE4==y && lbl_80575AE8==x) i=2;
else if(lbl_80575AE4==y && lbl_80575AEC==x) i=3;
else if(lbl_80575AF0==y && lbl_80575AF4==x) i=4;
else { state->f20=2; state->f24=x; state->f28=y; return; }
rec=IzFogSlgSeq2002Table+i;
id=IzFogSlgSeq2002Table[i].id;
state->f20=id;
state->f24=(f32)rec->x;
state->f28=(f32)rec->y;
}
#pragma pop

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void IzFog_SlgSeq2003(f32 x, f32 y);

void IzFog_SlgSeq2003(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
S8039CEF4_p *state = (S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(lbl_80575AF8==y && lbl_80575AFC==x) i=0;
else if(lbl_80575B00==y && lbl_80575AF4==x) i=1;
else if(lbl_80575B00==y && lbl_80575B04==x) i=2;
else { state->f20=2; state->f24=x; state->f28=y; return; }
rec=IzFogSlgSeq2003Table+i;
id=IzFogSlgSeq2003Table[i].id;
state->f20=id;
state->f24=(f32)rec->x;
state->f28=(f32)rec->y;
}
#pragma pop

void IzFog_SlgSeq2004(f32 x, f32 y);

void IzFog_SlgSeq2004(f32 x, f32 y) {
s32 i;
S8039CEF4_p *state = (S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(lbl_80575AF8==y && lbl_80575AFC==x) i=0;
else if(lbl_80575B08==y && 0.0f==x) i=1;
else if(lbl_80575B00==y && 0.0f==x) i=2;
else if(lbl_80575B00==y && lbl_80575B04==x) i=3;
else { state->f20=2; state->f24=x; state->f28=y; return; }
state->f20=IzFogSlgSeq2004Table[i].id;
state->f24=(f32)IzFogSlgSeq2004Table[i].x;
state->f28=(f32)IzFogSlgSeq2004Table[i].y;
}

void IzFog_SlgSeq2005(f32 x, f32 y);

void IzFog_SlgSeq2005(f32 x, f32 y) {
s32 i;
S8039CEF4_p *state = (S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(lbl_80575B00==y && 0.0f==x) i=0;
else if(lbl_80575B0C==y && 1.0f==x) i=1;
else if(lbl_80575B00==y && 1.0f==x) i=2;
else if(lbl_80575AF0==y && lbl_80575B10==x) i=3;
else { state->f20=2; state->f24=x; state->f28=y; return; }
state->f20=IzFogSlgSeq2005Table[i].id;
state->f24=(f32)IzFogSlgSeq2005Table[i].x;
state->f28=(f32)IzFogSlgSeq2005Table[i].y;
}

void IzFog_SlgSeq2006(f32 x, f32 y);

void IzFog_SlgSeq2006(f32 x, f32 y) {
s32 i;
S8039CEF4_p *state = (S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(lbl_80575B14==y && 0.0f==x) i=0;
else if(lbl_80575B18==y && 0.0f==x) i=1;
else if(lbl_80575B1C==y && 0.0f==x) i=2;
else if(lbl_80575B20==y && 0.0f==x) i=3;
else { state->f20=2; state->f24=x; state->f28=y; return; }
state->f20=IzFogSlgSeq2006Table[i].id;
state->f24=(f32)IzFogSlgSeq2006Table[i].x;
state->f28=(f32)IzFogSlgSeq2006Table[i].y;
}

void IzFog_SlgSeq2007(f32 x, f32 y);

void IzFog_SlgSeq2007(f32 x, f32 y) {
    s32 *dest = ((s32 *)&lbl_8056E020);
    s32 i;

    if (lbl_80575B08 == y && lbl_80575AE8 == x) i = 0;
    else if (lbl_80575AF8 == y && 0.0f == x) i = 1;
    else {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
        return;
    }
    {
        const CursorRec39D *tbl = IzFogSlgSeq2007Table;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

void IzFog_SlgSeq2008(f32 x, f32 y);

void IzFog_SlgSeq2008(f32 x, f32 y) {
s32 i;
S8039CEF4_p *state = (S8039CEF4_p *)((s32 *)&lbl_8056E020);
if(lbl_80575B00==y && lbl_80575B04==x) i=0;
else if(lbl_80575B24==y && 0.0f==x) i=1;
else if(lbl_80575B08==y && lbl_80575AE4==x) i=2;
else { state->f20=2; state->f24=x; state->f28=y; return; }
state->f20=IzFogSlgSeq2008Table[i].id;
state->f24=(f32)IzFogSlgSeq2008Table[i].x;
state->f28=(f32)IzFogSlgSeq2008Table[i].y;
}

void IzFog_SlgSeq2009(f32 x, f32 y);

void IzFog_SlgSeq2009(f32 x, f32 y) {
    s32 *dest = ((s32 *)&lbl_8056E020);
    s32 i;

    if (lbl_80575B28 == y && lbl_80575B2C == x) i = 0;
    else if (lbl_80575AF0 == y && lbl_80575B2C == x) i = 1;
    else {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
        return;
    }
    {
        const CursorRec39D *tbl = IzFogSlgSeq2009Table;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

void IzFog_SlgSeq2010(f32 x, f32 y);

void IzFog_SlgSeq2010(f32 x, f32 y) {
    s32 *dest = ((s32 *)&lbl_8056E020);
    const CursorRec39D *rec;

    if (lbl_80575B30 != y || lbl_80575B28 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = IzFogSlgSeq2010Table;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void IzFog_SlgSeq2011(f32 x, f32 y);

void IzFog_SlgSeq2011(f32 x, f32 y) {
    s32 *dest = ((s32 *)&lbl_8056E020);
    const CursorRec39D *rec;

    if (lbl_80575B34 != y || 0.0f != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = IzFogSlgSeq2011Table;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void IzFog_SlgSeq2012(f32 x, f32 y);

void IzFog_SlgSeq2012(f32 x, f32 y) {
    s32 *dest = ((s32 *)&lbl_8056E020);
    s32 i;

    if (lbl_80575B08 == y && lbl_80575B38 == x) i = 0;
    else if (lbl_80575AE0 == y && 0.0f == x) i = 1;
    else {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
        return;
    }
    {
        const CursorRec39D *tbl = IzFogSlgSeq2012Table;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

void IzFog_SlgSeq2013(f32 x, f32 y);

void IzFog_SlgSeq2013(f32 x, f32 y) {
    s32 *dest = ((s32 *)&lbl_8056E020);
    const CursorRec39D *rec;

    if (lbl_80575B3C != y || 0.0f != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = IzFogSlgSeq2013Table;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void IzFog_SlgSeq2014(f32 x, f32 y);

void IzFog_SlgSeq2014(f32 x, f32 y) {
    s32 *dest = ((s32 *)&lbl_8056E020);
    const CursorRec39D *rec;

    if (lbl_80575B40[0] != y || lbl_80575B08 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = IzFogSlgSeq2014Table;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void IzFog_SetDefaultRange(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void IzFog_SetDefaultRange(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern Vfn_8039CDAC_lbl_8056E020 lbl_8056E020;
    S8039CEF4_p *p = (S8039CEF4_p *)((s32 *)&lbl_8056E020);

    p->f20 = 2;
    p->f24 = farg0;
    p->f28 = farg1;
}

u8 IzTaskSystem_vtbl[];
u8 IzBase_vtbl[];

const f32 lbl_80575AE0 = 600.0f;
const f32 lbl_80575AE4 = 1000.0f;
const f32 lbl_80575AE8 = 100.0f;
const f32 lbl_80575AEC = 50.0f;
const f32 lbl_80575AF0 = 3000.0f;
const f32 lbl_80575AF4 = 1500.0f;
const f32 lbl_80575AF8 = 6000.0f;
const f32 lbl_80575AFC = 500.0f;
const f32 lbl_80575B00 = 5000.0f;
const f32 lbl_80575B04 = 200.0f;
const f32 lbl_80575B08 = 10000.0f;
const f32 lbl_80575B0C = 25000.0f;
const f32 lbl_80575B10 = -0.0199999996f;
const f32 lbl_80575B14 = 12800.0f;
const f32 lbl_80575B18 = 1200.0f;
const f32 lbl_80575B1C = 2800.0f;
const f32 lbl_80575B20 = 30000.0f;
const f32 lbl_80575B24 = 1700.0f;
const f32 lbl_80575B28 = 4000.0f;
const f32 lbl_80575B2C = -175.0f;
const f32 lbl_80575B30 = 24000.0f;
const f32 lbl_80575B34 = 1900.0f;
const f32 lbl_80575B38 = 7000.0f;
const f32 lbl_80575B3C = 235000.0f;
const f32 lbl_80575B40[2] = { 200000.0f, 0.0f };

#pragma force_active on
s32 lbl_80570BC0 = 0;  /* 0x80570BC0 */
f32 lbl_80570BC4 = 0;  /* 0x80570BC4 */

__declspec(section ".sdata") SWV_DATA_CONST s32 lbl_8056FC00 = 1;  /* 0x8056FC00 */
s32 lbl_8056FC04 = 1;  /* 0x8056FC04 */
f32 lbl_8056FC08 = 1024.0f;  /* 0x8056FC08 size 0x8 */
