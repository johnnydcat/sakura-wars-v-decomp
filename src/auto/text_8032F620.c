/* Functions from 0x8032F620 to 0x80331020, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8032FA00.h"
/* structs of this unit (struct conversion, hgen) */
/* S8032F9F0: first parameter of fn_8032F9F0 */
#define S8032F9F0_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
typedef struct S8032F9F0 { S8032F9F0_MEMBERS } S8032F9F0;
/* S8032FA10: first parameter of fn_8032FA10 */
#define S8032FA10_MEMBERS \
    s32 f0; \
    u32 f4; \
    u8 p8[0x40]; \
    void *f48;
typedef struct S8032FA10 { S8032FA10_MEMBERS } S8032FA10;
/* S80330500: first parameter of fn_80330500 */
#define S80330500_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
typedef struct S80330500 { S80330500_MEMBERS } S80330500;
/* S803306A0: first parameter of fn_803306A0, fn_80330770, fn_803307E0 (merged: same object) */
#define S803306A0_MEMBERS \
    u8 p0[0x24]; \
    f32 f24; \
    f32 f28; \
    u8 p2C[0x1C]; \
    void *f48;
typedef struct S803306A0 { S803306A0_MEMBERS } S803306A0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803303B0_p T_fn_803303B0_p;
typedef struct T_fn_80330A70_arg0 T_fn_80330A70_arg0;
typedef struct T_fn_80330A80_arg0 T_fn_80330A80_arg0;
typedef struct T_fn_803308E0_glyph T_fn_803308E0_glyph;
#define T_fn_803303B0_p_MEMBERS \
    u8 p0[0x20]; \
    s32 f20;
struct T_fn_803303B0_p { T_fn_803303B0_p_MEMBERS };
#define T_fn_80330A70_arg0_MEMBERS \
    u8 p0[0x2C]; \
    f32 f2C;
struct T_fn_80330A70_arg0 { T_fn_80330A70_arg0_MEMBERS };
#define T_fn_80330A80_arg0_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct T_fn_80330A80_arg0 { T_fn_80330A80_arg0_MEMBERS };
#define T_fn_803308E0_glyph_MEMBERS \
    u32 f0; \
    u8 p4[0x1]; \
    u8 f5; \
    u8 p6[0x1]; \
    u8 f7; \
    s32 f8; \
    u16 fC; \
    u16 fE; \
    u16 f10; \
    u16 f12;
struct T_fn_803308E0_glyph { T_fn_803308E0_glyph_MEMBERS };
static inline f32 FSelect8032F1C4(register f32 value, register f32 ge_zero, register f32 lt_zero) {
    register f32 ret;
    asm {
        fsel ret, value, ge_zero, lt_zero
    }
    return ret;
}
static inline void RectNormalize8032F1C4(f32 *rect) {
    f32 l = rect[0];
    f32 t = rect[1];
    f32 r = rect[2];
    f32 b = rect[3];
    rect[1] = FSelect8032F1C4(b - t, t, b);
    rect[0] = FSelect8032F1C4(r - l, l, r);
    rect[2] = FSelect8032F1C4(r - l, r, l);
    rect[3] = FSelect8032F1C4(b - t, b, t);
}
typedef struct TexKeyFields { s32 a; u32 b; s32 c; s32 d; } TexKeyFields;

struct Col { u8 r, g, b, a; };
static inline struct Col GetClearColor8032(void) {
    static u8 guard;
    static struct Col color;
    if ((s8) guard == 0) {
        *(s32 *) &color = 0;
        guard = 1;
    }
    return color;
}
static TexKeyFields lbl_804E73E8;

/* lbl_803D84F8 (0.0f), lbl_803D84FC (1.0f), lbl_803D8508 (0.5f), 4503599627370496.0: this file's literals */

typedef struct TextColorBytes32F { u8 r,g,b,a; } TextColorBytes32F;
typedef union TextColor32F { u32 value; TextColorBytes32F c; } TextColor32F;
typedef struct TextState32F {
 TextColor32F colors[8];
 s32 gradient;
 f32 scaleX,scaleY,x,y,z;
 s32 wrapS,wrapT;
 u16 unknown;
 u8 alpha,flag;
 f32 width;
 void *font;
} TextState32F;
static inline void CopyTextColor32F(TextColorBytes32F *d,const TextColorBytes32F *s) {
 d->r=s->r;d->g=s->g;d->b=s->b;d->a=s->a;
}
static inline void UpdateTextColors32F(TextState32F *s) {
 CopyTextColor32F(&s->colors[2].c,&s->colors[6].c);
 CopyTextColor32F(&s->colors[3].c,s->gradient!=1?&s->colors[6].c:&s->colors[7].c);
 CopyTextColor32F(&s->colors[4].c,s->gradient!=2?&s->colors[6].c:&s->colors[7].c);
 CopyTextColor32F(&s->colors[5].c,s->gradient==0?&s->colors[6].c:&s->colors[7].c);
 s->colors[2].c.a=(s->colors[2].c.a*s->alpha)/255;
 s->colors[3].c.a=(s->colors[3].c.a*s->alpha)/255;
 s->colors[4].c.a=(s->colors[4].c.a*s->alpha)/255;
 s->colors[5].c.a=(s->colors[5].c.a*s->alpha)/255;
}

typedef struct {
    s8 left;
    u8 glyph;
    s8 advance;
} CharWidths;

#pragma cplusplus on
struct VObj {
    virtual void slot0();
    virtual s32 slot1();
    virtual s32 slot2();
    virtual s32 slot3();
};
struct VObj80331 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual CharWidths slot17();
    virtual void slot18(void *, s32);
    virtual s32 slot19();
    virtual void glyph(void *, s32);
};

#pragma cplusplus reset

M2C_UNK fn_8032F620(TextState32F *s) {
 extern TexKeyFields lbl_804E73E8;
 TextColor32F top,white,black;
 TextColorBytes32F *primary=&s->colors[6].c;
 s->colors[0].value=-1;
 s->colors[1].value=-1;
 s->colors[2].value=-1;
 s->colors[3].value=-1;
 s->colors[4].value=-1;
 s->colors[5].value=-1;
 s->colors[6].value=-1;
 s->colors[7].value=-1;
 s->alpha=255;s->flag=0;s->width=0.0f;s->font=0;
 lbl_804E73E8.a=255;
 lbl_804E73E8.b=0;
 black.value=0;white.value=-1;
 CopyTextColor32F(&s->colors[0].c,&black.c);CopyTextColor32F(&s->colors[1].c,&white.c);
 s->gradient=0;
 CopyTextColor32F(&s->colors[2].c,primary);
 CopyTextColor32F(&s->colors[3].c,s->gradient!=1?primary:&s->colors[7].c);
 CopyTextColor32F(&s->colors[4].c,s->gradient!=2?&s->colors[6].c:&s->colors[7].c);
 CopyTextColor32F(&s->colors[5].c,s->gradient==0?&s->colors[6].c:&s->colors[7].c);
 s->colors[2].c.a=(s->colors[2].c.a*s->alpha)/255;
 s->colors[3].c.a=(s->colors[3].c.a*s->alpha)/255;
 s->colors[4].c.a=(s->colors[4].c.a*s->alpha)/255;
 s->colors[5].c.a=(s->colors[5].c.a*s->alpha)/255;
 top.value=-1;
 CopyTextColor32F(&s->colors[6].c,&top.c);
 UpdateTextColors32F(s);
 s->scaleX=1.0f;s->scaleY=1.0f;
 s->x=0.0f;s->y=0.0f;s->z=0.0f;
 s->wrapS=1;s->wrapT=1;
 return (M2C_UNK)s;
}

s32 fn_8032F9B0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return (s32) arg0;
}

void fn_8032F9F0(S8032F9F0 *arg0, s32 arg1) {
    arg0->f48 = arg1;
}

s32 fn_8032FA00(S8032FA00 *arg0) {
    return arg0->f48;
}

#pragma cplusplus on
struct VObj8032FA10 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual u32 s10();
};

extern "C" void fn_8032FA10(S8032FA10 *arg0) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumIndStages(M2C_UNK);
    M2C_UNK GXSetTevDirect(M2C_UNK);
    M2C_UNK GXSetTevOp(M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorIn(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapMode(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapModeTable(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetZTexture(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTevStages(M2C_UNK);
    M2C_UNK fn_80316660(M2C_UNK, void *, f32, f32, f32, f32);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    void fn_80330D20(s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    struct Col sp18;
    struct Col sp14;
    struct Col sp10;
    struct Col spC;
    struct Col sp8;
    void *o;
#define INIT(sp) \
    sp = GetClearColor8032(); \
    fn_80316660(0, &sp, 0.0f, 0.0f, 0.0f, 0.0f); \
    GXSetTevSwapModeTable(0, 0, 1, 2, 3); \
    GXSetZTexture(0, 0x11, 0); \
    GXSetNumChans(1); \
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2); \
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2); \
    GXSetNumTexGens(1); \
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D); \
    GXSetNumIndStages(0); \
    fn_803169A0(1, 4, 5, 0xF); \
    GXSetNumTevStages(1); \
    GXSetTevDirect(0); \
    GXSetTevSwapMode(0, 0, 0); \
    GXSetTevOrder(0, 0, 0, 4);
#define TAIL \
    GXSetVtxAttrFmt(0, 9, 1, 4, 0); \
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0); \
    GXSetVtxAttrFmt(0, 0xD, 1, 2, 0xF); \
    GXClearVtxDesc(); \
    GXSetVtxDesc(9, 1); \
    GXSetVtxDesc(0xB, 1); \
    GXSetVtxDesc(0xD, 1);

    lbl_804E73E8.a = 0xFF;
    lbl_804E73E8.b = 0;
    if (arg0->f0 != 0 || arg0->f4 != 0xFFFFFFFF) {
        sp20 = ((S8032FA10 *)arg0)->f0;
        sp1C = ((s32)arg0->f4);
        fn_80330D20(&sp20, &sp1C);
        return;
    }
    o = arg0->f48;
    if (o != NULL) {
        switch (((VObj8032FA10 *) o)->s10()) {
        case 0:
        case 1:
            INIT(sp18)
            GXSetTevColorIn(0, 0xF, 0xF, 0xF, 0xA);
            GXSetTevAlphaIn(0, 7, 4, 5, 7);
            GXSetTevColorOp(0, 0, 0, 0, 1, 0);
            GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
            TAIL
            break;
        case 2:
        case 3:
            INIT(sp14)
            GXSetTevOp(0, 0);
            TAIL
            break;
        case 4:
        case 5:
        case 6:
            INIT(sp10)
            GXSetTevOp(0, 0);
            TAIL
            break;
        default:
            INIT(spC)
            GXSetTevOp(0, 0);
            TAIL
            break;
        }
        return;
    }
    INIT(sp8)
    GXSetTevOp(0, 0);
    TAIL
#undef INIT
#undef TAIL
}
#pragma cplusplus reset

void fn_80330360(u8 *arg0, const u8 *arg1, const u8 *arg2) {
    arg0[0] = arg1[0];
    arg0[1] = arg1[1];
    arg0[2] = arg1[2];
    arg0[3] = arg1[3];
    arg0[4] = arg2[0];
    arg0[5] = arg2[1];
    arg0[6] = arg2[2];
    arg0[7] = arg2[3];
}

void fn_803303B0(void *arg0, s32 arg1) {
u8 *p = arg0;
u8 *c;
u8 alpha;
u8 a,b,d,e;
((T_fn_803303B0_p *)p)->f20=arg1;
p[8]=p[24]; p[9]=p[25]; p[10]=p[26]; p[11]=p[27];
c = arg1 != 1 ? p+0x18 : p+0x1C;
p[12]=c[0]; p[13]=c[1]; p[14]=c[2]; p[15]=c[3];
c = ((T_fn_803303B0_p *)p)->f20!=2 ? p+0x18 : p+0x1C;
p[16]=c[0]; p[17]=c[1]; p[18]=c[2]; p[19]=c[3];
c = ((T_fn_803303B0_p *)p)->f20==0 ? p+0x18 : p+0x1C;
p[20]=c[0]; p[21]=c[1]; p[22]=c[2]; p[23]=c[3];

p[11]=p[11]*p[0x42]/255;
p[15]=p[15]*p[0x42]/255;
p[19]=p[19]*p[0x42]/255;
p[23]=p[23]*p[0x42]/255;
}

void fn_80330500(u8 *p, const u8 *s1, const u8 *s2) {
u8 b3,b2,b1,b0,a3,a2,a1,a0;
u8 *c;

a0=s1[0]; a1=s1[1]; a2=s1[2]; a3=s1[3];
b0=s2[0]; b1=s2[1]; b2=s2[2]; b3=s2[3];
p[0x18]=a0; p[0x19]=a1; p[0x1A]=a2; p[0x1B]=a3;
p[0x1C]=b0; p[0x1D]=b1; p[0x1E]=b2; p[0x1F]=b3;
p[8]=a0; p[9]=a1; p[0xA]=a2; p[0xB]=a3;
c = ((S80330500 *)p)->f20!=1 ? p+0x18 : p+0x1C;
p[12]=c[0]; p[13]=c[1]; p[14]=c[2]; p[15]=c[3];
c = ((S80330500 *)p)->f20!=2 ? p+0x18 : p+0x1C;
p[16]=c[0]; p[17]=c[1]; p[18]=c[2]; p[19]=c[3];
c = ((S80330500 *)p)->f20==0 ? p+0x18 : p+0x1C;
p[20]=c[0]; p[21]=c[1]; p[22]=c[2]; p[23]=c[3];

p[11]=p[11]*p[0x42]/255;
p[15]=p[15]*p[0x42]/255;
p[19]=p[19]*p[0x42]/255;
p[23]=p[23]*p[0x42]/255;
}

f32 fn_80330680(S8032FA00 *arg0) {
    return arg0->f24;
}

f32 fn_80330690(S8032FA00 *arg0) {
    return arg0->f28;
}

#pragma cplusplus on
extern "C" void fn_803306A0(S803306A0 *arg0, f32 farg0, f32 farg1) {
    f32 y;
    f32 x;

    y = farg1 / (f32) ((VObj *)arg0->f48)->slot2();
    x = farg0 / (f32) ((VObj *)arg0->f48)->slot1();
    arg0->f28 = y;
    arg0->f24 = x;
}
extern "C" f32 fn_80330770(S803306A0 *arg0) {
    return arg0->f24 * (f32) ((VObj *)arg0->f48)->slot1();
}

extern "C" f32 fn_803307E0(S803306A0 *arg0) {
    return arg0->f28 * (f32) ((VObj *)arg0->f48)->slot2();
}

extern "C" f32 fn_80330850(S8032FA00 *arg0) {
    return arg0->f28 * (f32) ((VObj *)arg0->f48)->slot3();
}

#pragma cplusplus reset

s32 fn_803308C0(S8032FA00 *arg0) {
    return arg0->f43;
}

f32 fn_803308D0(S8032FA00 *arg0) {
    return arg0->f44;
}

#pragma push
#pragma cplusplus on
extern "C" f32 fn_803308E0(S8032FA00 *arg0,s32 arg1) {
void fn_80330A90(S8032FA00 *,void *,f32,f32,f32);
u8 glyph[24]; f32 centered; f32 offset; f32 width; VObj80331 *font;
font=((VObj80331 *)arg0->f48);
font->slot18(glyph,arg1);
if(arg0->f43) {
centered=arg0->f44-(f32)(s8)glyph[6]*arg0->f24;
width=arg0->f44;
offset=centered/2.0f+(f32)(s8)glyph[4]*arg0->f24;
} else {
width=(f32)(s8)glyph[6]*arg0->f24;
offset=(f32)(s8)glyph[4]*arg0->f24;
}
fn_80330A90(arg0,glyph,arg0->f2C+offset,arg0->f30,M2C_FIELD(arg0,f32 *,0x34));
arg0->f2C+=width;
return width;
}
#pragma pop

void fn_80330A20(S8032FA00 *arg0, f32 farg0, f32 farg1) {
    arg0->f2C = farg0;
    arg0->f30 = farg1;
}

void fn_80330A30(S8032FA00 *arg0, f32 farg0) {
    arg0->f2C = farg0;
}

void fn_80330A40(S8032FA00 *arg0, f32 farg0) {
    arg0->f30 = farg0;
}

void fn_80330A50(S8032FA00 *arg0, f32 farg0) {
    arg0->f2C = (f32) (arg0->f2C + farg0);
}

void fn_80330A60(S8032FA00 *arg0, f32 farg0) {
    arg0->f30 = (f32) (arg0->f30 + farg0);
}

f32 fn_80330A70(T_fn_80330A70_arg0 *arg0) {
    return arg0->f2C;
}

f32 fn_80330A80(T_fn_80330A80_arg0 *arg0) {
    return arg0->f30;
}

void fn_80330A90(S8032FA00 *arg0, void *arg1, f32 x, f32 y, f32 z) {
    void GXBegin(s32, s32, u16);
    M2C_UNK fn_80314D70(void *, u32, u16, u16, s32, s32, s32, s32);
    M2C_UNK fn_80314FD0(void *, s32, s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32);
    void GXLoadTexObj(void *, s32);
    extern TexKeyFields lbl_804E73E8;
    typedef struct { s32 atSmall, atLarge; } TexFilter;
    typedef struct { s32 slot; u32 texture; TexFilter filter; } LoadingTex;
    typedef volatile union { f32 f; u32 u; u16 h; } Fifo;
    Fifo *fifo = (Fifo *)0xCC008000;
    LoadingTex key;
    u8 texobj[0x20];
    u8 w, h;
    u32 us0,ut0,us1,ut1;
    u16 s0, t0, s1, t1;
    f32 x2, y2;
    s32 changed;
 u32 image;

    w = ((T_fn_803308E0_glyph *)arg1)->f5;
    h = ((T_fn_803308E0_glyph *)arg1)->f7;
    us0 = (u32)(((T_fn_803308E0_glyph *)arg1)->f10 << 15) / ((T_fn_803308E0_glyph *)arg1)->fC;
    ut0 = (u32)(((T_fn_803308E0_glyph *)arg1)->f12 << 15) / ((T_fn_803308E0_glyph *)arg1)->fE;
    us1 = (u32)((((T_fn_803308E0_glyph *)arg1)->f10 + w) << 15) / ((T_fn_803308E0_glyph *)arg1)->fC;
    ut1 = (u32)((((T_fn_803308E0_glyph *)arg1)->f12 + h) << 15) / ((T_fn_803308E0_glyph *)arg1)->fE;
    x2 = x + w * arg0->f24;
    y2 = y + h * arg0->f28;
    s0=us0;t0=ut0;s1=us1;t1=ut1;
    key.slot = 0;
    image=((T_fn_803308E0_glyph *)arg1)->f0; key.texture=image;
    key.filter.atSmall = arg0->f38;
    key.filter.atLarge = arg0->f3C;
    changed = (key.slot != lbl_804E73E8.a || key.texture != lbl_804E73E8.b || key.filter.atSmall != lbl_804E73E8.c || key.filter.atLarge != lbl_804E73E8.d);
    if (changed) {
        fn_80314D70(texobj, image, ((T_fn_803308E0_glyph *)arg1)->fC, ((T_fn_803308E0_glyph *)arg1)->fE, ((T_fn_803308E0_glyph *)arg1)->f8, 0, 0, 0);
        fn_80314FD0(texobj, arg0->f38, arg0->f3C, 0, 0, 0, 0.0f, 0.0f, 0.0f);
        GXLoadTexObj(texobj, 0);
        ((LoadingTex *)&lbl_804E73E8)->slot = key.slot;
        ((LoadingTex *)&lbl_804E73E8)->texture = key.texture;
        ((LoadingTex *)&lbl_804E73E8)->filter = key.filter;
    }
    GXBegin(0x80, 0, 4);
    fifo->f = x; fifo->f = y; fifo->f = z;
    fifo->u = ((u32)arg0->f8);
    fifo->h = s0; fifo->h = t0;
    fifo->f = x2; fifo->f = y; fifo->f = z;
    fifo->u = ((u32)arg0->fC);
    fifo->h = s1; fifo->h = t0;
    fifo->f = x2; fifo->f = y2; fifo->f = z;
    fifo->u = ((u32)arg0->f14);
    fifo->h = s1; fifo->h = t1;
    fifo->f = x; fifo->f = y2; fifo->f = z;
    fifo->u = ((u32)arg0->f10);
    fifo->h = s0; fifo->h = t1;
}

void fn_80330D20(s32 *arg0, s32 *arg1) {
    M2C_UNK GXSetVtxDesc(M2C_UNK, M2C_UNK);
    M2C_UNK GXClearVtxDesc();
    M2C_UNK GXSetVtxAttrFmt(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTexCoordGen2(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTexGens(M2C_UNK);
    M2C_UNK GXSetNumChans(M2C_UNK);
    M2C_UNK GXSetChanCtrl(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumIndStages(M2C_UNK);
    M2C_UNK GXSetTevDirect(M2C_UNK);
    M2C_UNK GXSetTevColorIn(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaIn(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColorOp(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevAlphaOp(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevColor(M2C_UNK, void *);
    M2C_UNK GXSetTevSwapMode(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevSwapModeTable(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetZTexture(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetTevOrder(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK GXSetNumTevStages(M2C_UNK);
    M2C_UNK fn_80316660(M2C_UNK, void *, f32, f32, f32, f32);
    M2C_UNK fn_803169A0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 sp10;
    s32 spC;
    struct Col sp8;

    sp8 = GetClearColor8032();
    fn_80316660(0, &sp8, 0.0f, 0.0f, 0.0f, 0.0f);
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
    GXSetZTexture(0, 0x11, 0);
    GXSetNumChans(1);
    GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
    GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3C, 0, 0x7D);
    GXSetNumIndStages(0);
    fn_803169A0(1, 4, 5, 0xF);
    GXSetNumTevStages(2);
    GXSetTevDirect(0);
    GXSetTevDirect(1);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevOrder(0, 0, 0, 0xFF);
    sp10 = *arg0;
    GXSetTevColor(1, &sp10);
    spC = *arg1;
    GXSetTevColor(2, &spC);
    GXSetTevColorIn(0, 2, 4, 8, 0xF);
    GXSetTevAlphaIn(0, 1, 2, 4, 7);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevOrder(1, 0xFF, 0xFF, 4);
    GXSetTevColorIn(1, 0xF, 0, 0xA, 0xF);
    GXSetTevAlphaIn(1, 7, 0, 5, 7);
    GXSetTevColorOp(1, 0, 0, 0, 1, 0);
    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
    GXSetVtxAttrFmt(0, 9, 1, 4, 0);
    GXSetVtxAttrFmt(0, 0xB, 1, 5, 0);
    GXSetVtxAttrFmt(0, 0xD, 1, 2, 0xF);
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xB, 1);
    GXSetVtxDesc(0xD, 1);
}

