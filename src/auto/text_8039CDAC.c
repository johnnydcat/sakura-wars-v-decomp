/* Functions from 0x8039CDAC to 0x8039DF18, a part of text_8039B950.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8039D3AC_lbl_8056E4A0 { u8 p0[0x58]; s32 f58; } Vfn_8039D3AC_lbl_8056E4A0;
typedef struct Vfn_8039D3AC_lbl_8056E020 { u8 p0[0xA8]; s32 fA8; } Vfn_8039D3AC_lbl_8056E020;
typedef struct Vfn_8039D398_lbl_8056E4A0 { u8 p0[0x5C]; f32 f5C; } Vfn_8039D398_lbl_8056E4A0;
typedef struct Vfn_8039D374_lbl_8056E4A0 { u8 p0[0x4C]; f32 f4C; } Vfn_8039D374_lbl_8056E4A0;
typedef struct Vfn_8039D30C_lbl_8056E020 { u8 p0[0x54]; u8 f54; } Vfn_8039D30C_lbl_8056E020;
typedef struct Vfn_8039D0D4_state { u8 p0[0x8]; s32 f8; } Vfn_8039D0D4_state;
typedef struct Vfn_8039D024_lbl_8056E020 { u8 p0[0xA4]; u32 fA4; } Vfn_8039D024_lbl_8056E020;
typedef struct Vfn_8039CDAC_lbl_8056E020 { u8 p0[0x4]; s32 f4; s32 f8; s32 fC; u8 p10[0x1C]; s32 f2C; u8 p30[0xC]; s32 f3C; s32 f40; s32 f44; s32 f48; u8 p4C[0x8]; u8 f54; u8 p55[0x3]; s32 f58; s32 f5C; u8 p60[0x8]; s32 f68; s32 f6C; s32 f70; s32 f74; u8 p78[0x30]; s32 fA8; u8 pAC[0x38]; s32 fE4; u8 pE8[0x300]; s32 f3E8; s32 f3EC; } Vfn_8039CDAC_lbl_8056E020;
typedef struct Vfn_8039CDAC_lbl_8056E4A0 { s32 f0; s32 f4; s32 f8; s32 fC; u8 p10[0x10]; f32 f20; f32 f24; s32 f28; u8 p2C[0x4]; f32 f30; f32 f34; u8 p38[0x8]; f32 f40; f32 f44; u8 p48[0x4]; f32 f4C; s32 f50; s32 f54; s32 f58; f32 f5C; } Vfn_8039CDAC_lbl_8056E4A0;
/* S8039CEF4_p: first parameter of pointer type inferred from use (tinf): fn_8039CEF4:p, pointer type inferred from use (tinf): fn_8039DEFC:p */
#define S8039CEF4_p_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    f32 f24; \
    f32 f28;
typedef struct S8039CEF4_p { S8039CEF4_p_MEMBERS } S8039CEF4_p;
/* S8039CEF4_q: pointer type inferred from use (tinf): fn_8039CEF4:q */
#define S8039CEF4_q_MEMBERS \
    u8 p0[0x10]; \
    f32 f10; \
    f32 f14; \
    f32 f18; \
    f32 f1C;
typedef struct S8039CEF4_q { S8039CEF4_q_MEMBERS } S8039CEF4_q;
/* S8039D0D4_base: pointer type inferred from use (tinf): fn_8039D0D4:base */
#define S8039D0D4_base_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x78]; \
    u32 fA4;
typedef struct S8039D0D4_base { S8039D0D4_base_MEMBERS } S8039D0D4_base;
/* S8039D0D4_view: pointer type inferred from use (tinf): fn_8039D0D4:view */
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
/* S8039D42C_state: first parameter of pointer type inferred from use (tinf): fn_8039D42C:state, pointer type inferred from use (tinf): fn_8039D504:state, pointer type inferred from use (tinf): fn_8039D61C:state, pointer type inferred from use (tinf): fn_8039D6F4:state, pointer type inferred from use (tinf): fn_8039D7EC:state, pointer type inferred from use (tinf): fn_8039D8E4:state, pointer type inferred from use (tinf): fn_8039DA94:state */
#define S8039D42C_state_MEMBERS \
    u8 p0[0x24]; \
    f32 f24; \
    f32 f28;
typedef struct S8039D42C_state { S8039D42C_state_MEMBERS } S8039D42C_state;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056E420 T_lbl_8056E420;
#define T_lbl_8056E420_MEMBERS \
    u8 p0[0x20]; \
    f32 f20;
struct T_lbl_8056E420 { T_lbl_8056E420_MEMBERS };

extern s32 lbl_8056E020[];
extern u8 lbl_8056E4A0[];

typedef struct Flags8039D224 { s32 reserved, first, second, third; } Flags8039D224;

extern s32 lbl_80570BC0;

extern s32 lbl_8056E500[];

typedef struct CursorRec39D { s32 id; u32 x; u32 y; s32 pad; } CursorRec39D;

extern u8 lbl_8056E420[128];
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

CursorRec39D lbl_80439C08[3] = {
    { 2, 400, 42000, -1 },
    { 2, 0, 60000, -1 },
    { 2, 800, 60000, -1 }
};
CursorRec39D lbl_80439C38[5] = {
    { 2, 0, 600, -1 },
    { 2, 401, 1400, -1 },
    { 2, 400, 1400, -1 },
    { 2, 50, 1500, -1 },
    { 2, 1500, 3000, -1 }
};
CursorRec39D lbl_80439C88[3] = {
    { 2, 500, 11000, -1 },
    { 2, 1500, 10000, -1 },
    { 2, 200, 12000, -1 }
};
CursorRec39D lbl_80439CB8[4] = {
    { 2, 1000, 11000, -1 },
    { 2, 500, 10000, -1 },
    { 2, 700, 10000, -1 },
    { 2, 500, 10000, -1 }
};
CursorRec39D lbl_80439CF8[4] = {
    { 2, 0, 8000, -1 },
    { 2, 30000, 55000, -1 },
    { 2, 1, 8000, -1 },
    { 2, 0, 40000, -1 }
};
CursorRec39D lbl_80439D38[4] = {
    { 2, 0, 12800, -1 },
    { 2, 1200, 1200, -1 },
    { 2, 0, 2800, -1 },
    { 2, 50000, 800000, -1 }
};
CursorRec39D lbl_80439D78[2] = {
    { 2, 50000, 300000, -1 },
    { 2, 0, 40000, -1 }
};
CursorRec39D lbl_80439D98[3] = {
    { 2, 200, 5000, -1 },
    { 2, 0, 2700, -1 },
    { 2, 1000, 10000, -1 }
};
CursorRec39D lbl_80439DC8[2] = {
    { 2, 0, 4000, -1 },
    { 2, 500, 3500, -1 }
};
CursorRec39D lbl_80439DE8[1] = {
    { 2, 4000, 24000, -1 }
};
CursorRec39D lbl_80439DF8[1] = {
    { 2, 0, 1900, -1 }
};
CursorRec39D lbl_80439E08[2] = {
    { 2, 7000, 12000, -1 },
    { 2, 0, 10000, -1 }
};
CursorRec39D lbl_80439E28[1] = {
    { 2, 0, 235000, -1 }
};
CursorRec39D lbl_80439E38[1] = {
    { 2, 30000, 105000, -1 }
};
void fn_8039CEF4(f32, f32, f32, f32);

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

typedef struct Color4b {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color4b;

void fn_8039ADDC(s32 *arg0, const f32 *arg1);

M2C_UNK fn_8039B2D0(M2C_UNK arg0);

    static const f32 lightDefaultA8039[4] = {0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultB8039[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    static const f32 lightDefaultC8039[8] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    static const f32 lightDefaultD8039[20] = {0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};

void fn_8039D024(const f32 *);

void fn_8039CDAC(void) {
 M2C_UNK fn_8039B2D0(M2C_UNK);
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f54=0x40;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f2C=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f3C=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f40=3952;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f4=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f8=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->fC=1;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f68=1;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f6C=1;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f70=1;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f74=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->fA8=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f58=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f5C=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f44=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f48=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f3E8=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->f3EC=0;
((Vfn_8039CDAC_lbl_8056E020 *)lbl_8056E020)->fE4=1;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f28=0;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f0=0;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f4=0;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f8=0;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->fC=0;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f50=1;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f20=0.0f;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f24=0.0f;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f30=0.0f;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f34=0.0f;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f40=0.0f;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f44=0.0f;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f54=0xF70;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f4C=0.5f;
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f58=0;
fn_8039CEF4(-100.0f,-10000.0f,0.0f,1.0f);
fn_8039D024(lbl_803DB860);
((Vfn_8039CDAC_lbl_8056E4A0 *)lbl_8056E4A0)->f5C=1.0f;
((T_lbl_8056E420 *)lbl_8056E420)->f20=-1.0f;
fn_8039B2D0(1);
}

void fn_8039CEBC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    fn_8039B2D0(1);
}

void fn_8039CEC4(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    ((Vfn_8039D0D4_state *)lbl_8056E4A0)->f8 = 1;
    fn_8039B2D0(1);
}

void fn_8039CEDC(void) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern u8 lbl_8056E4A0[720];

    ((Vfn_8039D0D4_state *)lbl_8056E4A0)->f8 = 0;
    fn_8039B2D0(1);
}

void fn_8039CEF4(f32 farg0,f32 farg1,f32 farg2,f32 farg3) {
s32 fn_800160C8(void);
void fn_8039D3CC(s32,f32,f32,f32,f32);
void fn_8039DEFC(f32,f32,f32,f32);
M2C_UNK fn_8039B2D0(M2C_UNK);
f32 delta, span, a,b,numerator;
s32 mode;
S8039CEF4_q *q =(S8039CEF4_q *)lbl_8056E4A0;
S8039CEF4_p *p =(S8039CEF4_p *)lbl_8056E020;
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
mode=fn_800160C8();
farg1=-farg1; farg0=-farg0;
if(2000<mode && 3000>mode)fn_8039D3CC(mode,farg0,farg1,farg2,farg3);
else if(mode>1000)fn_8039DEFC(farg0,farg1,farg2,farg3);
}
fn_8039B2D0(1);
}

void fn_8039D024(const f32 *arg0) {
    M2C_UNK __cvt_fp2unsigned();
    M2C_UNK fn_8039B2D0(M2C_UNK);
    
    extern s32 lbl_8056E020[];
    s32 r;
    s32 g;
    s32 b;

    r = __cvt_fp2unsigned(255.0f * arg0[0]);
    g = __cvt_fp2unsigned(255.0f * arg0[1]);
    b = __cvt_fp2unsigned(255.0f * arg0[2]);
    ((Vfn_8039D024_lbl_8056E020 *)lbl_8056E020)->fA4 = (r & 0xFF) | ((g & 0xFF) << 8) | ((b & 0xFF) << 16);
    fn_8039B2D0(1);
}

void fn_8039D0B4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8039B2D0(M2C_UNK);
    extern s32 lbl_8056E020[];

    lbl_8056E020[0x29] = ((arg1 & 0xFF) << 8) | (arg0 & 0xFF) | ((arg2 & 0xFF) << 16);
    fn_8039B2D0(1);
}

void fn_8039D0D4(void) {
void fn_80316660(s32, Color4b, f32,f32,f32,f32);
extern const s32 lbl_8056FC00;
extern s32 lbl_8056FC04;
extern f32 lbl_8056FC08;
extern f32 lbl_80570BC4;
u32 packed;
S8039D0D4_base *base =(S8039D0D4_base *)((u8*)lbl_8056E020);
u8 *state=lbl_8056E4A0;
if(lbl_8056FC00) {
Color4b color;
S8039D0D4_view *view =(S8039D0D4_view *)lbl_8056E500;
if(((Vfn_8039D0D4_state *)state)->f8) {
packed=base->fA4;
color.r=packed;
color.g=packed>>8;
color.b=packed>>16;
color.a=255;
if(lbl_8056FC04) {
lbl_8056FC08=base->f28;
lbl_80570BC4=base->f24;
}
fn_80316660(base->f20,color,lbl_80570BC4,lbl_8056FC08,-view->f3C,-view->f40);
} else {
color.r=color.g=color.b=color.a=0;
fn_80316660(0,color,0.0f,0.0f,0.0f,0.0f);
}
} else {
Color4b color;
color.r=color.g=color.b=color.a=0;
fn_80316660(0,color,0.0f,0.0f,0.0f,0.0f);
}
}

void fn_8039D200(s32 arg0, s32 arg1) {
    extern s32 lbl_8056E020[];
    s32 *p = lbl_8056E020;

    p[arg0 + 1] = (arg1 != 0) ? TRUE : FALSE;
}

void fn_8039D224(s32 arg0,s32 arg1,s32 arg2) {
 Flags8039D224 *flags=(Flags8039D224*)lbl_8056E020;
 flags->first=arg0!=0;
 flags->second=arg1!=0;
 flags->third=arg2!=0;
}

void fn_8039D260(s32 arg0, s32 arg1, s32 arg2) {
    s32 *flags = (s32 *)lbl_8056E020 + 26;
    flags[0] = arg0 != 0;
    flags[1] = arg1 != 0;
    flags[2] = arg2 != 0;
}

void fn_8039D29C(s32 arg0, s32 arg1) {
    extern s32 lbl_8056E020[];
    s32 *p;
    s32 var_r0;

    p = lbl_8056E020;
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
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    S8039D2CC_p *p = (S8039D2CC_p *)lbl_8056E4A0;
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
    fn_8039B2D0(1);
}

void fn_8039D30C(f64 farg0) {
    extern s32 lbl_8056E020[];
    
    void fn_8039ADDC();
    s32 spC;
    f32 sp8;

    sp8 = (f32) farg0;
    sp8 *= 128.0f;
    fn_8039ADDC(&spC, &sp8);
    ((Vfn_8039D30C_lbl_8056E020 *)lbl_8056E020)->f54 = spC;
}

void fn_8039D354(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0x3E8 / 4] = arg0;
}

void fn_8039D364(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0x3EC / 4] = arg0;
}

void fn_8039D374(f32 farg0) {
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    ((Vfn_8039D374_lbl_8056E4A0 *)lbl_8056E4A0)->f4C = farg0;
    fn_8039B2D0(1);
}

void fn_8039D388(s32 arg0) {
    extern s32 lbl_8056E020[];
    lbl_8056E020[0xE4 / 4] = arg0;
}

void fn_8039D398(f32 farg0) {
    extern u8 lbl_8056E4A0[720];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    ((Vfn_8039D398_lbl_8056E4A0 *)lbl_8056E4A0)->f5C = farg0;
    fn_8039B2D0(1);
}

void fn_8039D3AC(s32 arg0) {
    extern u8 lbl_8056E4A0[720];
    extern s32 lbl_8056E020[];
    M2C_UNK fn_8039B2D0(M2C_UNK);
    ((Vfn_8039D3AC_lbl_8056E4A0 *)lbl_8056E4A0)->f58 = arg0;
    ((Vfn_8039D3AC_lbl_8056E020 *)lbl_8056E020)->fA8 = arg0;
    fn_8039B2D0(1);
}

void fn_8039D3CC(s32 sel, f32 a, f32 b, f32 c, f32 d);

void fn_8039D3CC(s32 sel, f32 a, f32 b, f32 c, f32 d) {
    void fn_8039D42C(f32, f32);
    void fn_8039D504(f32, f32);
    void fn_8039D61C(f32, f32);
    void fn_8039D6F4(f32, f32);
    void fn_8039D7EC(f32, f32);
    void fn_8039D8E4(f32, f32);
    void fn_8039D9DC(f32, f32);
    void fn_8039DA94(f32, f32);
    void fn_8039DB6C(f32, f32);
    void fn_8039DC24(f32, f32);
    void fn_8039DCAC(f32, f32);
    void fn_8039DD34(f32, f32);
    void fn_8039DDEC(f32, f32);
    void fn_8039DE74(f32, f32);

    switch (sel) {
    case 0x7D1: fn_8039D42C(a, b); break;
    case 0x7D2: fn_8039D504(a, b); break;
    case 0x7D3: fn_8039D61C(a, b); break;
    case 0x7D4: fn_8039D6F4(a, b); break;
    case 0x7D5: fn_8039D7EC(a, b); break;
    case 0x7D6: fn_8039D8E4(a, b); break;
    case 0x7D7: fn_8039D9DC(a, b); break;
    case 0x7D8: fn_8039DA94(a, b); break;
    case 0x7D9: fn_8039DB6C(a, b); break;
    case 0x7DA: fn_8039DC24(a, b); break;
    case 0x7DB: fn_8039DCAC(a, b); break;
    case 0x7DC: fn_8039DD34(a, b); break;
    case 0x7DD: fn_8039DDEC(a, b); break;
    case 0x7DE: fn_8039DE74(a, b); break;
    }
}

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_8039D42C(f32 x, f32 y);

void fn_8039D42C(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
s32 *state=lbl_8056E020;
if(36000.0f==y && 400.0f==x) i=0;
else if(60000.0f==y && 0.0f==x) i=1;
else if(60000.0f==y && 800.0f==x) i=2;
else { state[8]=2; ((S8039D42C_state *)state)->f24=x; ((S8039D42C_state *)state)->f28=y; return; }
rec=lbl_80439C08+i;
id=lbl_80439C08[i].id;
state[8]=id;
((S8039D42C_state *)state)->f24=(f32)rec->x;
((S8039D42C_state *)state)->f28=(f32)rec->y;
}
#pragma pop

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_8039D504(f32 x, f32 y);

void fn_8039D504(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
s32 *state=lbl_8056E020;
if(lbl_80575AE0==y && 0.0f==x) i=0;
else if(lbl_80575AE4==y && 1.0f==x) i=1;
else if(lbl_80575AE4==y && lbl_80575AE8==x) i=2;
else if(lbl_80575AE4==y && lbl_80575AEC==x) i=3;
else if(lbl_80575AF0==y && lbl_80575AF4==x) i=4;
else { state[8]=2; ((S8039D42C_state *)state)->f24=x; ((S8039D42C_state *)state)->f28=y; return; }
rec=lbl_80439C38+i;
id=lbl_80439C38[i].id;
state[8]=id;
((S8039D42C_state *)state)->f24=(f32)rec->x;
((S8039D42C_state *)state)->f28=(f32)rec->y;
}
#pragma pop

#pragma push
#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void fn_8039D61C(f32 x, f32 y);

void fn_8039D61C(f32 x, f32 y) {
s32 i;
const CursorRec39D *rec;
s32 id;
s32 *state=lbl_8056E020;
if(lbl_80575AF8==y && lbl_80575AFC==x) i=0;
else if(lbl_80575B00==y && lbl_80575AF4==x) i=1;
else if(lbl_80575B00==y && lbl_80575B04==x) i=2;
else { state[8]=2; ((S8039D42C_state *)state)->f24=x; ((S8039D42C_state *)state)->f28=y; return; }
rec=lbl_80439C88+i;
id=lbl_80439C88[i].id;
state[8]=id;
((S8039D42C_state *)state)->f24=(f32)rec->x;
((S8039D42C_state *)state)->f28=(f32)rec->y;
}
#pragma pop

void fn_8039D6F4(f32 x, f32 y);

void fn_8039D6F4(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575AF8==y && lbl_80575AFC==x) i=0;
else if(lbl_80575B08==y && 0.0f==x) i=1;
else if(lbl_80575B00==y && 0.0f==x) i=2;
else if(lbl_80575B00==y && lbl_80575B04==x) i=3;
else { state[8]=2; ((S8039D42C_state *)state)->f24=x; ((S8039D42C_state *)state)->f28=y; return; }
state[8]=lbl_80439CB8[i].id;
((S8039D42C_state *)state)->f24=(f32)lbl_80439CB8[i].x;
((S8039D42C_state *)state)->f28=(f32)lbl_80439CB8[i].y;
}

void fn_8039D7EC(f32 x, f32 y);

void fn_8039D7EC(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575B00==y && 0.0f==x) i=0;
else if(lbl_80575B0C==y && 1.0f==x) i=1;
else if(lbl_80575B00==y && 1.0f==x) i=2;
else if(lbl_80575AF0==y && lbl_80575B10==x) i=3;
else { state[8]=2; ((S8039D42C_state *)state)->f24=x; ((S8039D42C_state *)state)->f28=y; return; }
state[8]=lbl_80439CF8[i].id;
((S8039D42C_state *)state)->f24=(f32)lbl_80439CF8[i].x;
((S8039D42C_state *)state)->f28=(f32)lbl_80439CF8[i].y;
}

void fn_8039D8E4(f32 x, f32 y);

void fn_8039D8E4(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575B14==y && 0.0f==x) i=0;
else if(lbl_80575B18==y && 0.0f==x) i=1;
else if(lbl_80575B1C==y && 0.0f==x) i=2;
else if(lbl_80575B20==y && 0.0f==x) i=3;
else { state[8]=2; ((S8039D42C_state *)state)->f24=x; ((S8039D42C_state *)state)->f28=y; return; }
state[8]=lbl_80439D38[i].id;
((S8039D42C_state *)state)->f24=(f32)lbl_80439D38[i].x;
((S8039D42C_state *)state)->f28=(f32)lbl_80439D38[i].y;
}

void fn_8039D9DC(f32 x, f32 y);

void fn_8039D9DC(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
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
        const CursorRec39D *tbl = lbl_80439D78;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

void fn_8039DA94(f32 x, f32 y);

void fn_8039DA94(f32 x, f32 y) {
s32 i;
s32 *state=lbl_8056E020;
if(lbl_80575B00==y && lbl_80575B04==x) i=0;
else if(lbl_80575B24==y && 0.0f==x) i=1;
else if(lbl_80575B08==y && lbl_80575AE4==x) i=2;
else { state[8]=2; ((S8039D42C_state *)state)->f24=x; ((S8039D42C_state *)state)->f28=y; return; }
state[8]=lbl_80439D98[i].id;
((S8039D42C_state *)state)->f24=(f32)lbl_80439D98[i].x;
((S8039D42C_state *)state)->f28=(f32)lbl_80439D98[i].y;
}

void fn_8039DB6C(f32 x, f32 y);

void fn_8039DB6C(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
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
        const CursorRec39D *tbl = lbl_80439DC8;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

void fn_8039DC24(f32 x, f32 y);

void fn_8039DC24(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B30 != y || lbl_80575B28 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = lbl_80439DE8;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void fn_8039DCAC(f32 x, f32 y);

void fn_8039DCAC(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B34 != y || 0.0f != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = lbl_80439DF8;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void fn_8039DD34(f32 x, f32 y);

void fn_8039DD34(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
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
        const CursorRec39D *tbl = lbl_80439E08;
        dest[8] = tbl[i].id;
        ((f32 *)dest)[9] = tbl[i].x;
        ((f32 *)dest)[10] = tbl[i].y;
    }
}

void fn_8039DDEC(f32 x, f32 y);

void fn_8039DDEC(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B3C != y || 0.0f != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = lbl_80439E28;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void fn_8039DE74(f32 x, f32 y);

void fn_8039DE74(f32 x, f32 y) {
    s32 *dest = lbl_8056E020;
    const CursorRec39D *rec;

    if (lbl_80575B40[0] != y || lbl_80575B08 != x) {
        dest[8] = 2;
        ((f32 *)dest)[9] = x;
        ((f32 *)dest)[10] = y;
    } else {
        rec = lbl_80439E38;
        dest[8] = rec->id;
        ((f32 *)dest)[9] = rec->x;
        ((f32 *)dest)[10] = rec->y;
    }
}

void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3);

void fn_8039DEFC(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    extern s32 lbl_8056E020[];
    S8039CEF4_p *p = (S8039CEF4_p *)lbl_8056E020;

    p->f20 = 2;
    p->f24 = farg0;
    p->f28 = farg1;
}

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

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

__declspec(section ".sdata") const s32 lbl_8056FC00 = 1;  /* 0x8056FC00 */
s32 lbl_8056FC04 = 1;  /* 0x8056FC04 */
f32 lbl_8056FC08 = 1024.0f;  /* 0x8056FC08 size 0x8 */
