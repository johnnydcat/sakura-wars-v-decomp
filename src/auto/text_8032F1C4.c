/* Functions from 0x8032F1C4 to 0x80337B20, found by decomp-toolkit. */
#include "common.h"
#pragma push
#pragma dont_inline off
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
#pragma pop
typedef struct TexKeyFields { s32 a; u32 b; s32 c; s32 d; } TexKeyFields;
typedef struct TexKeyRef { TexKeyFields *p; } TexKeyRef;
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
static struct Col lbl_804E73E4[1];
static u8 lbl_804E73E0[1];
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CopyTexKeyFields(TexKeyFields *dst, const TexKeyFields *src) { *dst = *src; }
#pragma pop
typedef struct Triple80331020 { s32 a; s32 b; s32 c; } Triple80331020;
#pragma push
#pragma dont_inline off
#pragma always_inline on
static inline void CopyTriple80331020(Triple80331020 *dst, const Triple80331020 *src) { *dst = *src; }
#pragma pop
extern const f32 lbl_803D84F8[], lbl_803D84FC[];
extern const f64 lbl_803D8510;
void fn_80336F20(void*,f32*,s32,s32);
M2C_UNK fn_80220720();
M2C_UNK fn_8032F9B0();
static inline f32 UnsignedFloat8032F1C4(u32 value) {
    union { f64 d; u32 words[2]; } bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = value;
    return (f32)(bits.d - lbl_803D8510);
}
typedef struct TextRec333 { s32 w[16]; u16 h40; u8 b42,b43; f32 f44; s32 i48; f32 f4C,f50; u32 i54; s32 i58,i5C; } TextRec333;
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

typedef struct {
    u16 first;
    u16 last;
    void *next;
    CharWidths table[1];
} FontWidth;

static inline CharWidths *GetWidthEntry(FontWidth *width, u16 index) {
    return &width->table[index - width->first];
}

static inline CharWidths *GetCharWidthsFromIndex(void *font, u16 index) {
    void *node;

    for (node = M2C_FIELD(M2C_FIELD(font, void **, 0x14), void **, 0xC); node != NULL; node = M2C_FIELD(node, void **, 4)) {
        if ((M2C_FIELD(node, u16 *, 0) <= index) && (index <= M2C_FIELD(node, u16 *, 2))) {
            return GetWidthEntry(node, index);
        }
    }
    return (CharWidths *) ((u8 *) M2C_FIELD(font, void **, 0x14) + 4);
}

typedef struct {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
} SinEntry;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

#pragma push
#pragma always_inline on
static inline void Triple_Set(Triple *dst, const Triple *src) {
    s32 a;
    s32 b;

    a = src->a;
    b = src->b;
    dst->b = b;
    dst->a = a;
    dst->c = src->c;
}
#pragma pop
#include "stdarg.h"
extern const f64 lbl_803D8518;

typedef struct {
    u8 b[4];
} Byte4;

#pragma cplusplus on
struct VObj {
    virtual void slot0();
    virtual s32 slot1();
    virtual s32 slot2();
    virtual s32 slot3();
};
#pragma cplusplus reset

#pragma cplusplus on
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

#pragma cplusplus on
struct VObj80332 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual s32 s11();
};
#pragma cplusplus reset

#pragma cplusplus on
struct CharIter;
typedef u16 (CharIter::*CharReadFn)();
struct CharIter {
    s32 pos;
    CharReadFn read;
};
struct FontObj80336 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual s32 s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual s32 lineHeight();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual s32 charWidth(u16);
    CharReadFn read;
};
struct Tagger80336 {
    virtual void s0(); virtual void s1(); virtual s32 process(f32 *, u16, void *);
};
#pragma cplusplus reset
typedef struct TagCtx80336 {
    void *printer;
    s32 pos;
    s32 a;
    s32 b;
    s32 c;
} TagCtx80336;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple80425448;


extern Triple80425448 lbl_80425448;
extern u8 lbl_80425458[];
extern u8 lbl_804254B0[];

typedef struct ListNode {
    s32 prev;
    s32 next;
} ListNode;

typedef struct ObjData {
    s32 w[16];
    u16 x40;
    u8 x42;
    u8 x43;
    f32 x44;
    s32 x48;
    f32 x4C;
    f32 x50;
    s32 x54;
    s32 x58;
    s32 x5C;
} ObjData;

typedef struct {
    s32 head[16];
    u16 unk40;
    u8 unk42, unk43;
    f32 unk44;
    s32 unk48;
    f32 unk4C, unk50;
    s32 unk54, unk58, unk5C;
} Obj80333770;

typedef struct {
    s32 v[16];
} Head80333140;

typedef struct {
    Head80333140 head;
    u16 unk40;
    u8 unk42, unk43;
    f32 unk44;
    s32 unk48;
    f32 unk4C, unk50;
    s32 unk54, unk58, unk5C;
} Obj80333140;

typedef struct { s32 v[2]; } Pair80333CA0;

typedef struct Ctx3BF0 {
    void *printer;
    s32 pos;
    f32 x;
    f32 y;
    s32 flag;
} Ctx3BF0;

#pragma cplusplus on
struct Tagger3BF0 {
    virtual void s0();
    virtual s32 process(u16, Ctx3BF0 *);
};
#pragma cplusplus reset
#pragma cplusplus on
extern "C" f32 fn_80334C10(Obj80333770 *,f32 *,f32 *,s32,s32);
#pragma cplusplus reset

typedef struct CMapEntry {
    u16 code;
    u16 index;
} CMapEntry;

typedef struct CMapScan {
    u16 count;
    CMapEntry entries[1];
} CMapScan;

typedef struct CMapBlock {
    u16 first;
    u16 last;
    u16 method;
    u16 pad6;
    u32 next;
    union {
        u16 direct[1];
        struct {
            u16 count;
            CMapEntry entries[1];
        } scan;
    } map;
} CMapBlock;

typedef struct SpriteInfo {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u16 unk40;
    u8 unk42;
    u8 unk43;
    f32 unk44;
    s32 unk48;
    f32 unk4C;
    f32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} SpriteInfo;

#pragma dont_inline on
#pragma dont_inline on
#pragma paired_single on
extern const f32 lbl_803D84D0[];
extern const f32 lbl_803D84D4[];
extern SinEntry lbl_80424220[];
asm f32 fn_8032F1D0(f32 arg0) {
    nofralloc
    lis r3, lbl_803D84D0@ha
    fabs f2, f1
    stwu r1, -0x10(r1)
    lfs f0, lbl_803D84D0@l(r3)
    b L_8032F1EC
    nop
L_8032F1E8:
    fsubs f2, f2, f0
L_8032F1EC:
    fcmpo cr0, f2, f0
    cror eq, gt, eq
    beq L_8032F1E8
    addi r3, r1, 0xc
    psq_st f2, 0x0(r3), 1, 3
    addi r3, r1, 0x8
    lhz r0, 0xc(r1)
    sth r0, 0x8(r1)
    psq_l f0, 0x0(r3), 1, 3
    lis r5, lbl_80424220@ha
    clrlslwi r0, r0, 24, 4
    lis r3, lbl_803D84D4@ha
    addi r5, r5, lbl_80424220@l
    fsubs f4, f2, f0
    add r4, r5, r0
    lfs f0, lbl_803D84D4@l(r3)
    lfs f3, 0x8(r4)
    fcmpo cr0, f1, f0
    lfsx f2, r5, r0
    fmuls f0, f4, f3
    fadds f1, f2, f0
    bge L_8032F248
    fneg f1, f1
L_8032F248:
    addi r1, r1, 0x10
    blr
}
#pragma paired_single reset

#pragma scheduling off
extern const f32 lbl_803D84D0[];
extern SinEntry lbl_80424220[];
asm f32 fn_8032F250(f32 arg0) {
    nofralloc
    lis r3, lbl_803D84D0@ha
    fabs f1, f1
    stwu r1, -0x10(r1)
    lfs f0, lbl_803D84D0@l(r3)
    b L_8032F26C
    nop
L_8032F268:
    fsubs f1, f1, f0
L_8032F26C:
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    beq L_8032F268
    addi r3, r1, 0xc
    psq_st f1, 0x0(r3), 1, 3
    addi r3, r1, 0x8
    lhz r0, 0xc(r1)
    sth r0, 0x8(r1)
    psq_l f0, 0x0(r3), 1, 3
    lis r3, lbl_80424220@ha
    clrlslwi r0, r0, 24, 4
    addi r3, r3, lbl_80424220@l
    fsubs f2, f1, f0
    add r3, r3, r0
    lfs f1, 0xc(r3)
    lfs f0, 0x4(r3)
    fmuls f1, f2, f1
    fadds f1, f0, f1
    addi r1, r1, 0x10
    blr
}
#pragma scheduling reset
#pragma push
#pragma dont_inline off
/* The SDK's fast float/u16 casts through the paired-single quantiser (GQR3), as in the SS decomp's OSFastCast.h (CC0). */
static inline u16 __OSf32tou16(register f32 arg) {
    f32 a;
    register f32 *ptr = &a;
    u16 r;

    asm {
        psq_st arg, 0(ptr), 1, 3
    }

    r = *(u16 *)ptr;
    return r;
}
static inline void OSf32tou16(f32 *in, volatile u16 *out) {
    *out = __OSf32tou16(*in);
}
static inline f32 __OSu16tof32(register u16 *arg) {
    register f32 ret;

    asm {
        psq_l ret, 0(arg), 1, 3
    }

    return ret;
}
static inline void OSu16tof32(u16 *in, volatile f32 *out) {
    *out = __OSu16tof32(in);
}

#pragma push
#pragma fp_contract off
f32 fn_8032F2C0(f32 farg0, f32 farg1) {
    typedef struct {
        f32 a;
        f32 b;
    } AtanEntry;
    extern const f32 lbl_803D84D0[];
    extern const AtanEntry lbl_80425230[];
    const f32 *p;
    f32 den;
    f32 bias;
    f32 t;
    s32 flag;

    p = lbl_803D84D0;
    if (p[1] == farg1 && p[1] == farg0) {
        return p[1];
    }
    bias = p[1];
    if (farg1 >= p[1]) {
        if (farg0 >= p[1]) {
            if (farg1 >= farg0) {
                den = farg1;
                flag = 0;
            } else {
                den = farg0;
                bias = p[4];
                farg0 = farg1;
                flag = 1;
            }
        } else {
            farg0 = -farg0;
            if (farg1 >= farg0) {
                den = farg1;
                flag = 1;
            } else {
                den = farg0;
                bias = p[6];
                farg0 = farg1;
                flag = 0;
            }
        }
    } else {
        if (farg0 >= p[1]) {
            t = -farg1;
            if (t >= farg0) {
                den = t;
                bias = p[7];
                flag = 1;
            } else {
                den = farg0;
                bias = p[4];
                farg0 = t;
                flag = 0;
            }
        } else {
            t = -farg1;
            farg0 = -farg0;
            if (t >= farg0) {
                den = t;
                bias = p[8];
                flag = 0;
            } else {
                den = farg0;
                bias = p[6];
                farg0 = t;
                flag = 1;
            }
        }
    }
    if (flag != 0) {
        u16 idx;
        f32 v;
        f32 frac;
        f32 a;
        f32 b;
        f32 fidx;

        v = farg0 / den; v = v * p[3];
        OSf32tou16(&v, &idx);
        OSu16tof32(&idx, &fidx);
        a = lbl_80425230[idx].a + (v - fidx) * lbl_80425230[idx].b;
        return bias - a;
    } else {
        u16 idx;
        f32 v;
        f32 frac;
        f32 a;
        f32 b;
        f32 fidx;

        v = farg0 / den; v = v * p[3];
        OSf32tou16(&v, &idx);
        OSu16tof32(&idx, &fidx);
        a = lbl_80425230[idx].a + (v - fidx) * lbl_80425230[idx].b;
        return bias + a;
    }
}
#pragma pop
#pragma pop

s32 fn_8032F480(void *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (M2C_FIELD(arg0, u32 *, 0) != arg1) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 4) != 0xFEFF) {
        return 0;
    }
    if (M2C_FIELD(arg0, u16 *, 6) != arg2) {
        return 0;
    }
    if (M2C_FIELD(arg0, u32 *, 8) < (u16) arg3 * 8 + 0x10) {
        return 0;
    }
    return arg3 <= M2C_FIELD(arg0, u16 *, 0xE);
}

#pragma global_optimizer off
u16 fn_8032F500(u8 *volatile *arg0) {
 u8 *s=*arg0;
 u16 c=*s;
 if (!(c&0x80)) { *arg0+=1; }
 else if ((c&0xE0)==0xC0) {
 c=((c&0x1F)<<6)|(s[1]&0x3F); *arg0+=2;
 } else {
 c=((c&0x1F)<<12)|((s[1]&0x3F)<<6)|(s[2]&0x3F); *arg0+=3;
 }
 return c;
}
#pragma global_optimizer reset
u16 fn_8032F580(u16 *volatile *arg0) {
    u16 v = **arg0;

    *arg0 = *arg0 + 1;
    return v;
}

#pragma opt_common_subs off
u8 fn_8032F5A0(u8 *volatile *arg0) {
 u8 v = **arg0;
 *arg0 = *arg0 + 1;
 return v;
}
#pragma opt_common_subs reset
u16 fn_8032F5C0(u8 **arg0) {
u8 *s=*arg0;
BOOL lead=FALSE;
u8 c=*s;
u16 v;
if(c<0x81)goto high;
if(c<0xA0)goto yes;
high: if(c<0xE0)goto done;
yes: lead=TRUE;
done:
if(lead){v=(c<<8)|s[1];*arg0+=2;}
else{v=c;*arg0+=1;}
return v;
}
#pragma opt_strength_reduction reset
#pragma global_optimizer off
#pragma dont_inline off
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
 s->alpha=255;s->flag=0;s->width=lbl_803D84F8[0];s->font=0;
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
 s->scaleX=lbl_803D84FC[0];s->scaleY=lbl_803D84FC[0];
 s->x=lbl_803D84F8[0];s->y=lbl_803D84F8[0];s->z=lbl_803D84F8[0];
 s->wrapS=1;s->wrapT=1;
 return (M2C_UNK)s;
}
#pragma global_optimizer reset
#pragma dont_inline on

s32 fn_8032F9B0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return (s32) arg0;
}
#pragma dont_inline off

void fn_8032F9F0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
}

s32 fn_8032FA00(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x48);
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
struct Pair8032FA10 {
    s32 a;
    s32 b;
    void Set(s32 x, s32 y) { a = x; b = y; }
};
struct PtrWrap8032FA10 {
    s32 *p;
};
static inline void SetPair8032FA10(s32 *p) {
    p[0] = 0xFF;
    p[1] = 0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_8032FA10(void *arg0) {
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
    fn_80316660(0, &sp, lbl_803D84F8[0], lbl_803D84F8[0], lbl_803D84F8[0], lbl_803D84F8[0]); \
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
    if (M2C_FIELD(arg0, s32 *, 0) != 0 || M2C_FIELD(arg0, u32 *, 4) != 0xFFFFFFFF) {
        sp20 = M2C_FIELD(arg0, volatile s32 *, 0);
        sp1C = M2C_FIELD(arg0, s32 *, 4);
        fn_80330D20(&sp20, &sp1C);
        return;
    }
    o = M2C_FIELD(arg0, void **, 0x48);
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
M2C_FIELD(p,s32*,0x20)=arg1;
p[8]=p[24]; p[9]=p[25]; p[10]=p[26]; p[11]=p[27];
c = arg1 != 1 ? p+0x18 : p+0x1C;
p[12]=c[0]; p[13]=c[1]; p[14]=c[2]; p[15]=c[3];
c = M2C_FIELD(p,s32*,0x20)!=2 ? p+0x18 : p+0x1C;
p[16]=c[0]; p[17]=c[1]; p[18]=c[2]; p[19]=c[3];
c = M2C_FIELD(p,s32*,0x20)==0 ? p+0x18 : p+0x1C;
p[20]=c[0]; p[21]=c[1]; p[22]=c[2]; p[23]=c[3];

p[11]=p[11]*p[0x42]/255;
p[15]=p[15]*p[0x42]/255;
p[19]=p[19]*p[0x42]/255;
p[23]=p[23]*p[0x42]/255;
}

#pragma opt_propagation off
void fn_80330500(u8 *p, const u8 *s1, const u8 *s2) {
u8 b3,b2,b1,b0,a3,a2,a1,a0;
u8 *c;

a0=s1[0]; a1=s1[1]; a2=s1[2]; a3=s1[3];
b0=s2[0]; b1=s2[1]; b2=s2[2]; b3=s2[3];
p[0x18]=a0; p[0x19]=a1; p[0x1A]=a2; p[0x1B]=a3;
p[0x1C]=b0; p[0x1D]=b1; p[0x1E]=b2; p[0x1F]=b3;
p[8]=a0; p[9]=a1; p[0xA]=a2; p[0xB]=a3;
c = M2C_FIELD(p,s32*,0x20)!=1 ? p+0x18 : p+0x1C;
p[12]=c[0]; p[13]=c[1]; p[14]=c[2]; p[15]=c[3];
c = M2C_FIELD(p,s32*,0x20)!=2 ? p+0x18 : p+0x1C;
p[16]=c[0]; p[17]=c[1]; p[18]=c[2]; p[19]=c[3];
c = M2C_FIELD(p,s32*,0x20)==0 ? p+0x18 : p+0x1C;
p[20]=c[0]; p[21]=c[1]; p[22]=c[2]; p[23]=c[3];

p[11]=p[11]*p[0x42]/255;
p[15]=p[15]*p[0x42]/255;
p[19]=p[19]*p[0x42]/255;
p[23]=p[23]*p[0x42]/255;
}
#pragma opt_propagation reset

f32 fn_80330680(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x24);
}

f32 fn_80330690(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x28);
}

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" void fn_803306A0(void *arg0, f32 farg0, f32 farg1) {
    f32 y;
    f32 x;

    y = farg1 / (f32) M2C_FIELD(arg0, VObj **, 0x48)->slot2();
    x = farg0 / (f32) M2C_FIELD(arg0, VObj **, 0x48)->slot1();
    M2C_FIELD(arg0, f32 *, 0x28) = y;
    M2C_FIELD(arg0, f32 *, 0x24) = x;
}
#pragma cplusplus reset

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" f32 fn_80330770(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x24) * (f32) M2C_FIELD(arg0, VObj **, 0x48)->slot1();
}

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" f32 fn_803307E0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x28) * (f32) M2C_FIELD(arg0, VObj **, 0x48)->slot2();
}

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" f32 fn_80330850(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x28) * (f32) M2C_FIELD(arg0, VObj **, 0x48)->slot3();
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_803308C0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x43);
}

f32 fn_803308D0(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x44);
}

#pragma push
#pragma cplusplus on
#pragma fp_contract off
extern "C" f32 fn_803308E0(void *arg0,s32 arg1) {
void fn_80330A90(void *,void *,f32,f32,f32);
extern const f32 lbl_803D8508[4];
u8 glyph[24]; f32 centered; f32 offset; f32 width; VObj80331 *font;
font=M2C_FIELD(arg0,VObj80331 **,0x48);
font->slot18(glyph,arg1);
if(M2C_FIELD(arg0,u8 *,0x43)) {
centered=M2C_FIELD(arg0,f32 *,0x44)-(f32)(s8)glyph[6]*M2C_FIELD(arg0,f32 *,0x24);
width=M2C_FIELD(arg0,f32 *,0x44);
offset=centered*lbl_803D8508[0]+(f32)(s8)glyph[4]*M2C_FIELD(arg0,f32 *,0x24);
} else {
width=(f32)(s8)glyph[6]*M2C_FIELD(arg0,f32 *,0x24);
offset=(f32)(s8)glyph[4]*M2C_FIELD(arg0,f32 *,0x24);
}
fn_80330A90(arg0,glyph,M2C_FIELD(arg0,f32 *,0x2C)+offset,M2C_FIELD(arg0,f32 *,0x30),M2C_FIELD(arg0,f32 *,0x34));
M2C_FIELD(arg0,f32 *,0x2C)+=width;
return width;
}
#pragma pop

#pragma dont_inline on
void fn_80330A20(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0x2C) = farg0;
    M2C_FIELD(arg0, f32 *, 0x30) = farg1;
}
#pragma dont_inline off

void fn_80330A30(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x2C) = farg0;
}

void fn_80330A40(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = farg0;
}

void fn_80330A50(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C) + farg0);
}

void fn_80330A60(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) (M2C_FIELD(arg0, f32 *, 0x30) + farg0);
}

#pragma dont_inline on
f32 fn_80330A70(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x2C);
}
#pragma dont_inline off

#pragma dont_inline on
f32 fn_80330A80(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x30);
}

#pragma push
#pragma fp_contract off
#pragma dont_inline off
void fn_80330A90(void *arg0, void *arg1, f32 x, f32 y, f32 z) {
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

    w = M2C_FIELD(arg1, u8 *, 5);
    h = M2C_FIELD(arg1, u8 *, 7);
    us0 = (u32)(M2C_FIELD(arg1, u16 *, 0x10) << 15) / M2C_FIELD(arg1, u16 *, 0xC);
    ut0 = (u32)(M2C_FIELD(arg1, u16 *, 0x12) << 15) / M2C_FIELD(arg1, u16 *, 0xE);
    us1 = (u32)((M2C_FIELD(arg1, u16 *, 0x10) + w) << 15) / M2C_FIELD(arg1, u16 *, 0xC);
    ut1 = (u32)((M2C_FIELD(arg1, u16 *, 0x12) + h) << 15) / M2C_FIELD(arg1, u16 *, 0xE);
    x2 = x + w * M2C_FIELD(arg0, f32 *, 0x24);
    y2 = y + h * M2C_FIELD(arg0, f32 *, 0x28);
    s0=us0;t0=ut0;s1=us1;t1=ut1;
    key.slot = 0;
    image=M2C_FIELD(arg1, u32 *, 0); key.texture=image;
    key.filter.atSmall = M2C_FIELD(arg0, s32 *, 0x38);
    key.filter.atLarge = M2C_FIELD(arg0, s32 *, 0x3C);
    changed = (key.slot != lbl_804E73E8.a || key.texture != lbl_804E73E8.b || key.filter.atSmall != lbl_804E73E8.c || key.filter.atLarge != lbl_804E73E8.d);
    if (changed) {
        fn_80314D70(texobj, image, M2C_FIELD(arg1,u16*,0xC), M2C_FIELD(arg1,u16*,0xE), M2C_FIELD(arg1, s32 *, 8), 0, 0, 0);
        fn_80314FD0(texobj, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), 0, 0, 0, lbl_803D84F8[0], lbl_803D84F8[0], lbl_803D84F8[0]);
        GXLoadTexObj(texobj, 0);
        ((LoadingTex *)&lbl_804E73E8)->slot = key.slot;
        ((LoadingTex *)&lbl_804E73E8)->texture = key.texture;
        ((LoadingTex *)&lbl_804E73E8)->filter = key.filter;
    }
    GXBegin(0x80, 0, 4);
    fifo->f = x; fifo->f = y; fifo->f = z;
    fifo->u = M2C_FIELD(arg0, u32 *, 8);
    fifo->h = s0; fifo->h = t0;
    fifo->f = x2; fifo->f = y; fifo->f = z;
    fifo->u = M2C_FIELD(arg0, u32 *, 0xC);
    fifo->h = s1; fifo->h = t0;
    fifo->f = x2; fifo->f = y2; fifo->f = z;
    fifo->u = M2C_FIELD(arg0, u32 *, 0x14);
    fifo->h = s1; fifo->h = t1;
    fifo->f = x; fifo->f = y2; fifo->f = z;
    fifo->u = M2C_FIELD(arg0, u32 *, 0x10);
    fifo->h = s0; fifo->h = t1;
}
#pragma pop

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
    extern u8 lbl_804E73E0[];
    extern struct Col lbl_804E73E4[];
    s32 sp10;
    s32 spC;
    struct Col sp8;

    if ((s8) lbl_804E73E0[0] == 0) {
        *(s32 *) lbl_804E73E4 = 0;
        lbl_804E73E0[0] = 1;
    }
    sp8 = lbl_804E73E4[0];
    fn_80316660(0, &sp8, lbl_803D84F8[0], lbl_803D84F8[0], lbl_803D84F8[0], lbl_803D84F8[0]);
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

#pragma dont_inline off
#pragma pool_data on
void fn_80331020(void *arg0, s32 arg1) {
    typedef struct {
        s32 a;
        s32 b;
        void *c;
    } Triple;

    switch (arg1) {
    case 0: {
        static Triple k0 = { 0, -1, (void *) fn_8032F500 };
        *(Triple *) ((u8 *) arg0 + 4) = k0;
        return;
    }
    case 1: {
        static Triple k1 = { 0, -1, (void *) fn_8032F580 };
        *(Triple *) ((u8 *) arg0 + 4) = k1;
        return;
    }
    case 2: {
        static Triple k2 = { 0, -1, (void *) fn_8032F5C0 };
        *(Triple *) ((u8 *) arg0 + 4) = k2;
        return;
    }
    default: {
        static Triple k3 = { 0, -1, (void *) fn_8032F5A0 };
        *(Triple *) ((u8 *) arg0 + 4) = k3;
        return;
    }
    }
}
void *fn_803310D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    void *var_r7;
    void *temp_r8;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r7 = M2C_FIELD(arg0, void **, 4);
        while (var_r7 != (void *) ((u8 *) arg0 + 4)) {
            temp_r8 = M2C_FIELD(var_r7, void **, 0);
            temp_r5 = M2C_FIELD(var_r7, void **, 4);
            M2C_FIELD(temp_r8, void **, 4) = temp_r5;
            M2C_FIELD(temp_r5, void **, 0) = temp_r8;
            M2C_FIELD(arg0, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0) - 1;
            M2C_FIELD(var_r7, void **, 0) = NULL;
            M2C_FIELD(var_r7, void **, 4) = NULL;
            var_r7 = temp_r8;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline off

void *fn_80331160(s32 *arg0, void **arg1) {
    void *temp_r4;
    void *temp_r5;
    void *var_r6;
    void *temp_r7;

    var_r6 = *arg1;
    temp_r5 = M2C_FIELD(var_r6, void **, 0);
    while (var_r6 != temp_r5) {
        temp_r7 = M2C_FIELD(var_r6, void **, 0);
        temp_r4 = M2C_FIELD(var_r6, void **, 4);
        M2C_FIELD(temp_r7, void **, 4) = temp_r4;
        M2C_FIELD(temp_r4, void **, 0) = temp_r7;
        *arg0 -= 1;
        M2C_FIELD(var_r6, void **, 0) = NULL;
        M2C_FIELD(var_r6, void **, 4) = NULL;
        var_r6 = temp_r7;
    }
    return temp_r5;
}

void *fn_803311B0(s32 *arg0, void *arg1, void *arg2) {
    void *temp_r4;
    void *temp_r6;

    temp_r4 = M2C_FIELD(arg1, void **, 0);
    temp_r6 = M2C_FIELD(temp_r4, void **, 4);
    M2C_FIELD(arg2, void **, 4) = temp_r6;
    M2C_FIELD(arg2, void **, 0) = temp_r4;
    M2C_FIELD(temp_r4, void **, 4) = arg2;
    M2C_FIELD(temp_r6, void **, 0) = arg2;
    *arg0 = *arg0 + 1;
    return arg2;
}

void fn_803311E0(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
    M2C_FIELD(arg0, s16 *, 0xA) = arg1;
}

void fn_80331200(void *arg0, s32 arg1) {
    u16 temp_r6;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        temp_r6 = M2C_FIELD(arg0, u16 *, 0xA);
        M2C_FIELD((void *) (arg1 + temp_r6), s32 *, 4) = 0;
        M2C_FIELD((void *) (arg1 + temp_r6), s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 0) = arg1;
        M2C_FIELD(arg0, s32 *, 4) = arg1;
        M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) + 1;
        return;
    }
    temp_r6 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD((void *) (temp_r6 + arg1), s32 *, 0) = temp_r5;
    M2C_FIELD((void *) (temp_r6 + arg1), s32 *, 4) = 0;
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD((void *) (temp_r5 + M2C_FIELD(arg0, u16 *, 0xA)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) + 1;
}

void fn_80331270(void *arg0, s32 arg1) {
    u16 offset;
    s32 prev;
    s32 next;
    ListNode *node;

    offset = M2C_FIELD(arg0, u16 *, 0xA);
    node = (ListNode *) ((s8 *) arg1 + offset);
    prev = node->prev;
    if (prev == 0) {
        M2C_FIELD(arg0, s32 *, 0) = node->next;
    } else {
        ((ListNode *) ((s8 *) prev + offset))->next = node->next;
    }
    next = node->next;
    if (next == 0) {
        M2C_FIELD(arg0, s32 *, 4) = node->prev;
    } else {
        M2C_FIELD((void *) next, s32 *, M2C_FIELD(arg0, u16 *, 0xA)) = node->prev;
    }
    node->prev = 0;
    node->next = 0;
    M2C_FIELD(arg0, u16 *, 8) = M2C_FIELD(arg0, u16 *, 8) - 1;
}

s32 fn_803312E0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return M2C_FIELD(arg0, s32 *, 0);
    }
    return M2C_FIELD((arg1 + M2C_FIELD(arg0, u16 *, 0xA)), s32 *, 4);
}

s32 fn_80331300(void *arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = 0;
    while ((var_r5 = (var_r5 == 0) ? M2C_FIELD(arg0, s32 *, 0) : M2C_FIELD(var_r5 + M2C_FIELD(arg0, u16 *, 0xA), s32 *, 4)) != 0) {
        if (arg1 == var_r6) {
            return var_r5;
        }
        var_r6++;
    }
    return 0;
}

void *fn_80331350(void *arg0) {
    M2C_UNK fn_80331650();
    extern u8 lbl_80425368[];

    fn_80331650();
    M2C_FIELD(arg0, u8 **, 0) = lbl_80425368;
    return arg0;
}

void *fn_80331390(void *arg0, s32 arg1) {
    M2C_UNK fn_803316A0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_803316A0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *fn_80331540(void *);
extern "C" void fn_803316E0(void *, s32, s32);
extern "C" s32 fn_803313F0(void *arg0, void *arg1) {
u8 *info = 0;
u8 *block;
s32 i, count;
if(M2C_FIELD(arg0,s32*,0x10)) return 0;
if(M2C_FIELD(arg1,u32*,0)==0x52464E55) {
block=(u8*)arg1+M2C_FIELD(arg1,u16*,0xC);
count=M2C_FIELD(arg1,u16*,0xE);
for(i=0;i<count;i++){
if(M2C_FIELD(block,u32*,0)==0x46494E46) {info=block+8;break;}
block+=M2C_FIELD(block,u32*,4);
}
}else{
if(M2C_FIELD(arg1,u16*,6)==0x104) {
if(!fn_8032F480(arg1,0x52464E54,0x104,2)) return 0;
}else{
if(!fn_8032F480(arg1,0x52464E54,0x102,2)) return 0;
}
info=(u8*)fn_80331540(arg1);
}
if(info==NULL) return 0;
fn_803316E0(arg0,(s32)arg1,(s32)info);
fn_80331020(arg0,((VObj80331*)arg0)->slot19());
return 1;
}
#pragma dont_inline off
#pragma cplusplus reset

void *fn_80331540(void *arg0) {
    u8 *block = (u8 *)arg0 + M2C_FIELD(arg0, u16 *, 0xC);
    u8 *info = NULL;
    s32 i;
    for (i = 0; i < M2C_FIELD(arg0, u16 *, 0xE); i++) {
        u32 tag = M2C_FIELD(block, u32 *, 0);
        switch(tag) {
        case 0x46494E46:
            info = block + 8;
            M2C_FIELD(block, void **, 0x10) = (u8 *)arg0 + M2C_FIELD(block, u32 *, 0x10);
            if (M2C_FIELD(block, u32 *, 0x14))
                M2C_FIELD(info, void **, 0xC) = (u8 *)arg0 + M2C_FIELD(block, u32 *, 0x14);
            if (M2C_FIELD(info, u32 *, 0x10))
                M2C_FIELD(info, void **, 0x10) = (u8 *)arg0 + M2C_FIELD(info, u32 *, 0x10);
            break;
        case 0x54474C50:
            M2C_FIELD(block, void **, 0x1C) = (u8 *)arg0 + M2C_FIELD(block, u32 *, 0x1C);
            break;
        case 0x43574448:
            if (M2C_FIELD(block, u32 *, 0xC))
                M2C_FIELD(block, void **, 0xC) = (u8 *)arg0 + M2C_FIELD(block, u32 *, 0xC);
            break;
        case 0x434D4150:
            if (M2C_FIELD(block, u32 *, 0x10))
                M2C_FIELD(block, void **, 0x10) = (u8 *)arg0 + M2C_FIELD(block, u32 *, 0x10);
            break;
        case 0x474C4752:
            break;
        default:
            return NULL;
        }
        block += M2C_FIELD(block, u32 *, 4);
    }
    M2C_FIELD(arg0, u32 *, 0) = 0x52464E55;
    return info;
}

M2C_UNK fn_80331650(void *arg0) {
    M2C_FIELD(arg0, void **, 0) = lbl_804254B0;
    M2C_FIELD(arg0, Triple80425448 *, 4) = lbl_80425448;
    M2C_FIELD(arg0, void **, 0) = lbl_80425458;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

M2C_UNK fn_803316A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return (M2C_UNK) arg0;
}

void fn_803316E0(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
}

u8 fn_803316F0(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u8 *, 0x15);
}

u8 fn_80331700(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u8 *, 0x14);
}

u8 fn_80331710(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u8 *, 0x16);
}

s32 fn_80331720(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x14);
    return M2C_FIELD(temp_r4, u8 *, 0x14) - M2C_FIELD(temp_r4, u8 *, 0x16);
}

s32 fn_80331740(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 8), s8 *, 2);
}

u8 fn_80331760(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 8), u8 *, 1);
}

u8 fn_80331770(void *arg0) {
    return *M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u8 **, 8);
}

u8 fn_80331780(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 8), u8 *, 3);
}

s32 fn_80331790(void) {
    return 2;
}

u16 fn_803317A0(void *arg0) {
    return M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 8), u16 *, 0xA);
}

s32 fn_803317B0(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 1);
}

#pragma scheduling off
s32 fn_803317C0(void *arg0) {
    union { s32 w; struct { u32 h : 16; u32 b : 8; u32 pad : 8; } f; } r;
    u8 *p = M2C_FIELD(arg0, u8 **, 0x14);
    r.w = *(u16 *)(p + 4) << 16;
    r.f.b = p[6];
    return r.w;
}
#pragma scheduling reset

void fn_803317E0(void *arg0, void *arg1) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r3, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(temp_r3, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 1);
    M2C_FIELD(temp_r3, u8 *, 6) = (u8) M2C_FIELD(arg1, u8 *, 2);
}

s32 fn_80331800(void *arg0, u32 arg1) {
    s32 fn_80331AC0(void *, void *, u32);
    s32 var_r5;
    void *var_r6;

    for (var_r6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x10); var_r6 != NULL; var_r6 = M2C_FIELD(var_r6, void **, 8)) {
        if ((M2C_FIELD(var_r6, u16 *, 0) <= arg1) && (arg1 <= M2C_FIELD(var_r6, u16 *, 2))) {
            var_r5 = fn_80331AC0(arg0, var_r6, arg1);
            goto found;
        }
    }
    var_r5 = 0xFFFF;
found:
    if ((u16) var_r5 != 0xFFFF) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 2) = var_r5;
        return 1;
    }
    return 0;
}

void fn_803318A0(void *arg0, s8 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s8 *, 1) = arg1;
}

#pragma cplusplus on
#pragma push
#pragma global_optimizer off
extern "C" s32 fn_803318B0(VObj80331 *arg0) {
    CharWidths w = arg0->slot17();

    return w.advance;
}
#pragma pop
#pragma cplusplus reset

CharWidths fn_80331900(void *arg0, u32 arg1) {
    s32 fn_80331AC0(void *, void *, u32);
    void *node;
    s32 glyph;

    for (node = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x10); node != NULL; node = M2C_FIELD(node, void **, 8)) {
        if ((M2C_FIELD(node, u16 *, 0) <= arg1) && (arg1 <= M2C_FIELD(node, u16 *, 2))) {
            glyph = fn_80331AC0(arg0, node, arg1);
            goto found;
        }
    }
    glyph = 0xFFFF;
found:
    return *GetCharWidthsFromIndex(arg0, (u16) glyph != 0xFFFF ? glyph : M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 2));
}

typedef const void *Arg80331B90;
void fn_80331A00(void *arg0, s32 arg1, u32 arg2) {
    s32 fn_80331AC0(void *, void *, u32);
    void fn_80331B90(Arg80331B90, s32, u16);
    s32 glyph;
    void *node;

    for (node = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x10); node != NULL; node = M2C_FIELD(node, void **, 8)) {
        if ((M2C_FIELD(node, u16 *, 0) <= arg2) && (arg2 <= M2C_FIELD(node, u16 *, 2))) {
            glyph = fn_80331AC0(arg0, node, arg2);
            goto found;
        }
    }
    glyph = 0xFFFF;
found:
    fn_80331B90(arg0, arg1, (u16) glyph != 0xFFFF ? glyph : M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 2));
}

#pragma cplusplus reset

u8 fn_80331AB0(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u8 *, 7);
}

s32 fn_80331AC0(void *arg0, void *arg1, u32 code) {
    CMapBlock *block = arg1;
    s32 ret = 0xFFFF;
    CMapScan *scan;
    CMapEntry *first;
    CMapEntry *last;
    CMapEntry *mid;

    switch (block->method) {
    case 0:
        ret = (u16) (block->map.direct[0] + (code - block->first));
        break;
    case 1:
        ret = block->map.direct[code - block->first];
        break;
    case 2:
        scan = (CMapScan *) &block->map;
        first = scan->entries;
        last = &scan->entries[scan->count - 1];
        while (first <= last) {
            mid = first + (last - first) / 2;
            if (mid->code < code) {
                first = mid + 1;
            } else if (code < mid->code) {
                last = mid - 1;
            } else {
                return mid->index;
            }
        }
        break;
    }
    return ret;
}

static inline u8 *GetCharWidthsInl(void *font, u16 code) {
    void *blk;
    for (blk = M2C_FIELD(font, void **, 0xC); blk != NULL; blk = M2C_FIELD(blk, void **, 4)) {
        if (M2C_FIELD(blk, u16 *, 0) <= code && code <= M2C_FIELD(blk, u16 *, 2)) {
            u8 *w = (u8 *)blk;
            w += (code - M2C_FIELD(blk, u16 *, 0)) * 3;
            return w + 8;
        }
    }
    return (u8 *)font + 4;
}

static inline void GetGlyphInl_unused(void *font, s32 out, u16 code) {
    u8 *widths;
    u32 py;
    u32 px;
    u32 rem;
    u32 cellsPerSheet;
    u8 *sheet;

    sheet = M2C_FIELD(font, u8 **, 8);
    cellsPerSheet = M2C_FIELD(sheet, u16 *, 0xC) * M2C_FIELD(sheet, u16 *, 0xE);
    rem = code % cellsPerSheet;
    px = (rem % M2C_FIELD(sheet, u16 *, 0xC)) * (sheet[0] + 1);
    py = (rem / M2C_FIELD(sheet, u16 *, 0xC)) * (sheet[1] + 1);
    M2C_FIELD(out, u32 *, 0) = M2C_FIELD(sheet, u32 *, 0x14) + (code / cellsPerSheet) * M2C_FIELD(sheet, u32 *, 4);
    widths = GetCharWidthsInl(font, code);
    M2C_FIELD(out, u8 *, 4) = widths[0];
    M2C_FIELD(out, u8 *, 5) = widths[1];
    M2C_FIELD(out, u8 *, 6) = widths[2];
    M2C_FIELD(out, u8 *, 7) = sheet[1];
    M2C_FIELD(out, u32 *, 8) = M2C_FIELD(sheet, u16 *, 0xA);
    M2C_FIELD(out, u16 *, 0xC) = M2C_FIELD(sheet, u16 *, 0x10);
    M2C_FIELD(out, u16 *, 0xE) = M2C_FIELD(sheet, u16 *, 0x12);
    M2C_FIELD(out, u16 *, 0x10) = px + 1;
    M2C_FIELD(out, u16 *, 0x12) = py + 1;
}

void fn_80331B90(Arg80331B90 arg0, s32 arg1, u16 arg2) {
    u8 *widths;
    void *font;
    u8 *sheet;
    u32 cellsPerSheet;
    u32 sheetNo;
    u32 px;
    u32 py;
    u32 cellY;
    u32 cellX;
    u32 cols;
    u32 rem;

    font = M2C_FIELD(arg0, void **, 0x14);
    sheet = M2C_FIELD(font, u8 **, 8);
    cols = M2C_FIELD(sheet, u16 *, 0xC);
    cellsPerSheet = cols * M2C_FIELD(sheet, u16 *, 0xE);
    sheetNo = arg2 / cellsPerSheet;
    rem = arg2 % cellsPerSheet;
    cellX=rem % cols;
 px=cellX * (sheet[0]+1);
    cellY=rem / cols;
 py=cellY * (sheet[1]+1);
    M2C_FIELD(arg1, u32 *, 0) = M2C_FIELD(sheet, u32 *, 0x14) + sheetNo * M2C_FIELD(sheet, u32 *, 4);
    widths = GetCharWidthsInl(font, arg2);
    M2C_FIELD(arg1, u8 *, 4) = widths[0];
    M2C_FIELD(arg1, u8 *, 5) = widths[1];
    M2C_FIELD(arg1, u8 *, 6) = widths[2];
    M2C_FIELD(arg1, u8 *, 7) = sheet[1];
    M2C_FIELD(arg1, u32 *, 8) = M2C_FIELD(sheet, u16 *, 0xA);
    M2C_FIELD(arg1, u16 *, 0xC) = M2C_FIELD(sheet, u16 *, 0x10);
    M2C_FIELD(arg1, u16 *, 0xE) = M2C_FIELD(sheet, u16 *, 0x12);
    M2C_FIELD(arg1, u16 *, 0x10) = px + 1;
    M2C_FIELD(arg1, u16 *, 0x12) = py + 1;
}

void fn_80331CA0(void **arg0) {
    extern u8 lbl_80425550[20];

    *arg0 = lbl_80425550;
}

void *fn_80331CB0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma dont_inline on
s32 fn_80331CF0(M2C_UNK arg0, s32 arg1, void *arg2) {
    f32 fn_80330770(void *);
    f32 fn_803328C0(void *);
    s32 fn_803329A0(void *);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f31;
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    switch (arg1) {
    case 10:
        temp_r31 = M2C_FIELD(arg2, s32 *, 0);
        temp_f0 = M2C_FIELD(arg2, f32 *, 8);
        fn_80330A20((void *) temp_r31, temp_f0, fn_80330A80((void *) temp_r31) + fn_803328C0((void *) temp_r31));
        return 3;
    case 9:
        temp_r30 = M2C_FIELD(arg2, s32 *, 0);
        temp_r31 = fn_803329A0((void *) temp_r30);
        if (temp_r31 > 0) {
            if (fn_803308C0((void *) temp_r30) != 0) {
                var_f31 = fn_803308D0((void *) temp_r30);
            } else {
                var_f31 = fn_80330770((void *) temp_r30);
            }
            temp_f1 = fn_80330A70((void *) temp_r30);
            temp_f3 = M2C_FIELD(arg2, f32 *, 8);
            temp_f4 = temp_f1 - temp_f3;
            temp_f1 = (f32) temp_r31 * var_f31;
            temp_r4 = (s32) (temp_f4 / temp_f1);
            temp_f0 = temp_f1 * (f32) (temp_r4 + 1);
            fn_80330A30((void *) temp_r30, temp_f3 + temp_f0);
        }
        return 1;
    }
    return 0;
}


#pragma force_fp_precision off
#define FSEL8032F1C4(dst, v, a, b) { register f32 r_; register f32 v_ = (v); register f32 a_ = (a); register f32 b_ = (b); asm { fsel r_, v_, a_, b_ } (dst) = r_; }
s32 fn_80331E50(void *arg0, f32 *rect, s32 type, void **arg3) {
f32 fn_80330770(void *);
f32 fn_803307E0(void *);
f32 fn_803328C0(void *);
s32 fn_803329A0(void *);
f32 temp_f0;
f32 minY, maxY, minX, maxX;
f32 f0, f2, f3, f4, f5, f6, f7, f30;
f32 temp_f1, temp_f3, temp_f4, var_f31;
s32 temp_r31, temp_r4;
void *temp_r30;
void *r29;
struct Ref {void *p;} object;
struct Ref original;
switch (type) {
case 10:
original = *(struct Ref *)arg3;
rect[2] = fn_80330A70(original.p);
rect[1] = fn_80330A80(original.p);
object = *(struct Ref *)arg3;
f30 = ((f32 *)arg3)[2];
fn_80330A20(object.p, f30, fn_80330A80(object.p) + fn_803328C0(object.p));
rect[0] = fn_80330A70(original.p);
rect[3] = fn_80330A80(original.p) + fn_803307E0(arg3[0]);
{
f32 l = rect[0], t = rect[1], r = rect[2], b = rect[3];
FSEL8032F1C4(rect[0], r - l, l, r);
FSEL8032F1C4(rect[2], r - l, r, l);
FSEL8032F1C4(rect[1], b - t, t, b);
FSEL8032F1C4(rect[3], b - t, b, t);
}
return 3;
case 9:
r29 = arg3[0];
rect[0] = fn_80330A70(r29);
temp_r30 = arg3[0];
temp_r31 = fn_803329A0(temp_r30);
if (temp_r31 > 0) {
if (fn_803308C0(temp_r30) != 0) {
var_f31 = fn_803308D0(temp_r30);
} else {
var_f31 = fn_80330770(temp_r30);
}
temp_f1 = fn_80330A70(temp_r30);
temp_f3 = ((f32 *)arg3)[2];
temp_f4 = temp_f1 - temp_f3;
temp_f1 = (f32) temp_r31 * var_f31;
temp_r4 = (s32) (temp_f4 / temp_f1);
temp_f0 = temp_f1 * (f32) (temp_r4 + 1);
fn_80330A30(temp_r30, temp_f3 + temp_f0);
}
rect[2] = fn_80330A70(r29);
rect[1] = fn_80330A80(r29);
rect[3] = rect[1] + fn_803307E0(r29);
{
f32 l = rect[0], t = rect[1], r = rect[2], b = rect[3];
FSEL8032F1C4(rect[0], r - l, l, r);
FSEL8032F1C4(rect[2], r - l, r, l);
FSEL8032F1C4(rect[1], b - t, t, b);
FSEL8032F1C4(rect[3], b - t, b, t);
}
return 1;
default:
return 0;
}
}

void fn_80332090(M2C_UNK arg0, void *arg1) {
    f32 fn_803328C0(void *);
    f32 temp_f30;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg1, s32 *, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    fn_80330A20((void *) temp_r31, temp_f30, fn_80330A80((void *) temp_r31) + fn_803328C0((void *) temp_r31));
}

#pragma dont_inline on
void fn_80332100(M2C_UNK arg0, void *arg1) {
    f32 fn_80330770(void *);
    s32 fn_803329A0(void *);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f31;
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    temp_r30 = M2C_FIELD(arg1, s32 *, 0);
    temp_r31 = fn_803329A0((void *) temp_r30);
    if (temp_r31 > 0) {
        if (fn_803308C0((void *) temp_r30) != 0) {
            var_f31 = fn_803308D0((void *) temp_r30);
        } else {
            var_f31 = fn_80330770((void *) temp_r30);
        }
        temp_f1 = fn_80330A70((void *) temp_r30);
        temp_f3 = M2C_FIELD(arg1, f32 *, 8);
        temp_f1 = temp_f1 - temp_f3;
        temp_f4 = (f32) temp_r31 * var_f31;
        temp_r4 = (s32) (temp_f1 / temp_f4);
        temp_f0 = temp_f4 * (f32) (temp_r4 + 1);
        fn_80330A30((void *) temp_r30, temp_f3 + temp_f0);
    }
}
#pragma dont_inline off
void fn_80332200(void **arg0) {
    extern u8 lbl_80425508[20];

    *arg0 = lbl_80425508;
}

void *fn_80332210(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma sdata2_threshold 0
#pragma dont_inline on
s32 fn_80332250(M2C_UNK arg0, s32 arg1, void *arg2) {
    f32 fn_80330770(void *);
    f32 fn_80335280(void *);
    s32 fn_80335360(void *);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f31;
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    switch (arg1) {
    case 10:
        temp_r31 = M2C_FIELD(arg2, s32 *, 0);
        temp_f0 = M2C_FIELD(arg2, f32 *, 8);
        fn_80330A20((void *) temp_r31, temp_f0, fn_80330A80((void *) temp_r31) + fn_80335280((void *) temp_r31));
        return 3;
    case 9:
        temp_r30 = M2C_FIELD(arg2, s32 *, 0);
        temp_r31 = fn_80335360((void *) temp_r30);
        if (temp_r31 > 0) {
            if (fn_803308C0((void *) temp_r30) != 0) {
                var_f31 = fn_803308D0((void *) temp_r30);
            } else {
                var_f31 = fn_80330770((void *) temp_r30);
            }
            temp_f1 = fn_80330A70((void *) temp_r30);
            temp_f3 = M2C_FIELD(arg2, f32 *, 8);
            temp_f4 = temp_f1 - temp_f3;
            temp_f1 = (f32) temp_r31 * var_f31;
            temp_r4 = (s32) (temp_f4 / temp_f1);
            temp_f0 = temp_f1 * (f32) (temp_r4 + 1);
            fn_80330A30((void *) temp_r30, temp_f3 + temp_f0);
        }
        return 1;
    }
    return 0;
}
#pragma dont_inline off

#pragma dont_inline on
f32 __fsel(f32, f32, f32);
#pragma force_fp_precision off
s32 fn_803323B0(void *arg0, f32 *rect, s32 type, void **arg3) {
f32 fn_80330770(void *);
f32 fn_803307E0(void *);
f32 fn_80335280(void *);
s32 fn_80335360(void *);
f32 f0, f2, f3, f4, f5, f6, f7, f30;
f32 temp_f0, temp_f1, temp_f3, temp_f4, var_f31;
s32 temp_r31, temp_r4;
void *temp_r30;
void *r29;
struct Ref {void *p;} object;
struct Ref original;
switch (type) {
case 10:
original = *(struct Ref *)arg3;
rect[2] = fn_80330A70(original.p);
rect[1] = fn_80330A80(original.p);
object = *(struct Ref *)arg3;
f30 = ((f32 *)arg3)[2];
fn_80330A20(object.p, f30, fn_80330A80(object.p) + fn_80335280(object.p));
rect[0] = fn_80330A70(original.p);
rect[3] = fn_80330A80(original.p) + fn_803307E0(arg3[0]);
{
f32 l = rect[0], t = rect[1], r = rect[2], b = rect[3];
FSEL8032F1C4(rect[0], r - l, l, r);
FSEL8032F1C4(rect[2], r - l, r, l);
FSEL8032F1C4(rect[1], b - t, t, b);
FSEL8032F1C4(rect[3], b - t, b, t);
}
return 3;
case 9:
r29 = arg3[0];
rect[0] = fn_80330A70(r29);
temp_r30 = arg3[0];
temp_r31 = fn_80335360(temp_r30);
if (temp_r31 > 0) {
if (fn_803308C0(temp_r30) != 0) {
var_f31 = fn_803308D0(temp_r30);
} else {
var_f31 = fn_80330770(temp_r30);
}
temp_f1 = fn_80330A70(temp_r30);
temp_f3 = ((f32 *)arg3)[2];
temp_f4 = temp_f1 - temp_f3;
temp_f1 = (f32) temp_r31 * var_f31;
temp_r4 = (s32) (temp_f4 / temp_f1);
temp_f0 = temp_f1 * (f32) (temp_r4 + 1);
fn_80330A30(temp_r30, temp_f3 + temp_f0);
}
rect[2] = fn_80330A70(r29);
rect[1] = fn_80330A80(r29);
rect[3] = rect[1] + fn_803307E0(r29);
{
f32 l = rect[0], t = rect[1], r = rect[2], b = rect[3];
FSEL8032F1C4(rect[0], r - l, l, r);
FSEL8032F1C4(rect[2], r - l, r, l);
FSEL8032F1C4(rect[1], b - t, t, b);
FSEL8032F1C4(rect[3], b - t, b, t);
}
return 1;
default:
return 0;
}
}
#pragma force_fp_precision reset
#pragma dont_inline off

void fn_803325F0(M2C_UNK arg0, void *arg1) {
    f32 fn_80335280(void *);
    f32 temp_f30;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg1, s32 *, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    fn_80330A20((void *) temp_r31, temp_f30, fn_80330A80((void *) temp_r31) + fn_80335280((void *) temp_r31));
}

#pragma dont_inline on
void fn_80332660(M2C_UNK arg0, void *arg1) {
    f32 fn_80330770(void *);
    s32 fn_80335360(void *);
    f32 temp_f0;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f31;
    s32 temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    temp_r30 = M2C_FIELD(arg1, s32 *, 0);
    temp_r31 = fn_80335360((void *) temp_r30);
    if (temp_r31 > 0) {
        if (fn_803308C0((void *) temp_r30) != 0) {
            var_f31 = fn_803308D0((void *) temp_r30);
        } else {
            var_f31 = fn_80330770((void *) temp_r30);
        }
        temp_f1 = fn_80330A70((void *) temp_r30);
        temp_f3 = M2C_FIELD(arg1, f32 *, 8);
        temp_f1 = temp_f1 - temp_f3;
        temp_f4 = (f32) temp_r31 * var_f31;
        temp_r4 = (s32) (temp_f1 / temp_f4);
        temp_f0 = temp_f4 * (f32) (temp_r4 + 1);
        fn_80330A30((void *) temp_r30, temp_f3 + temp_f0);
    }
}
#pragma dont_inline off

void *fn_80332760(void *arg0) {
    M2C_UNK fn_8032F620();
    extern M2C_UNK lbl_804E7414[24];
    extern const f32 lbl_803D8520[4];

    fn_8032F620();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_803D8520[0];
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_803D8520[0];
    M2C_FIELD(arg0, s32 *, 0x54) = 4;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E7414;
    return arg0;
}

void *fn_803327C0(void *arg0, s32 arg1) {
    M2C_UNK fn_8032F9B0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8032F9B0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80332820(void *arg0, f32 farg0) {
    void *obj;
    register s32 v;
    f32 t;

    obj = (void *) fn_8032FA00(arg0);
    if (obj != NULL) {
#pragma cplusplus on
        v = ((VObj80332 *) obj)->s11();
#pragma cplusplus reset
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    M2C_FIELD(arg0, f32 *, 0x50) = farg0 - t;
}
#pragma dont_inline off

#pragma cplusplus on
struct VObj34 {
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
    virtual s32 slot11();
};
#pragma dont_inline on
extern "C" f32 fn_803328C0(void *arg0) {
    VObj34 *obj;
    s32 v;
    f32 t;

    obj = (VObj34 *) fn_8032FA00(arg0);
    if (obj != NULL) {
        v = obj->slot11();
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    return M2C_FIELD(arg0, f32 *, 0x50) + t;
}
#pragma dont_inline off
#pragma cplusplus reset

void fn_80332950(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
}

void fn_80332960(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
}

f32 fn_80332970(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

f32 fn_80332980(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x4C);
}

void fn_80332990(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
}

s32 fn_803329A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

void fn_803329B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

s32 fn_803329C0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58);
}

void fn_803329D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
}

void fn_803329E0(void *arg0) {
    extern M2C_UNK lbl_804E7414[24];

    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E7414;
}

s32 fn_803329F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

#pragma opt_propagation off
f32 fn_80332A00(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590[24];
extern M2C_UNK lbl_804E7410[24];
extern const f32 lbl_803D8520[4];
M2C_UNK fn_80334540();
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520[0];
rect[1] = lbl_803D8520[0];
rect[2] = lbl_803D8520[0];
rect[3] = lbl_803D8520[0];
__builtin_va_info(&ap);
if (lbl_804E7410[0] != 0) { buf = (char *)lbl_804E7410[0]; } else { buf = (char *)__alloca(lbl_80425590[0]); }
len = vsnprintf(buf, lbl_80425590[0], fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80334540(&obj, rect, buf, len);
fn_8032F9B0(&obj, 0);
return rect[2] - rect[0];
}
#pragma opt_propagation reset

#pragma use_lmw_stmw off
#pragma push
#pragma opt_propagation off
f32 fn_80332C00(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590[24];
extern M2C_UNK lbl_804E7410[24];
extern const f32 lbl_803D8520[4];
M2C_UNK fn_80334540();
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520[0];
rect[1] = lbl_803D8520[0];
rect[2] = lbl_803D8520[0];
rect[3] = lbl_803D8520[0];
__builtin_va_info(&ap);
if (lbl_804E7410[0] != 0) { buf = (char *)lbl_804E7410[0]; } else { buf = (char *)__alloca(lbl_80425590[0]); }
len = vsnprintf(buf, lbl_80425590[0], fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80334540(&obj, rect, buf, len);
fn_8032F9B0(&obj, 0);
return rect[3] - rect[1];
}
#pragma pop
#pragma push
#pragma opt_propagation off
void fn_80332E00(const Obj80333770 *arg0, s32 arg1, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590[24];
extern M2C_UNK lbl_804E7410[24];
M2C_UNK fn_80334540();
va_list ap;
Obj80333770 obj;
s32 len;
char *buf;
__builtin_va_info(&ap);
if (lbl_804E7410[0] != 0) { buf = (char *)lbl_804E7410[0]; } else { buf = (char *)__alloca(lbl_80425590[0]); }
len = vsnprintf(buf, lbl_80425590[0], fmt, ap);
obj.head[0] = arg0->head[0];
obj.head[1] = arg0->head[1];
obj.head[2] = arg0->head[2];
obj.head[3] = arg0->head[3];
obj.head[4] = arg0->head[4];
obj.head[5] = arg0->head[5];
obj.head[6] = arg0->head[6];
obj.head[7] = arg0->head[7];
obj.head[8] = arg0->head[8];
obj.head[9] = arg0->head[9];
obj.head[10] = arg0->head[10];
obj.head[11] = arg0->head[11];
obj.head[12] = arg0->head[12];
obj.head[13] = arg0->head[13];
obj.head[14] = arg0->head[14];
obj.head[15] = arg0->head[15];
obj.unk40 = arg0->unk40;
obj.unk42 = arg0->unk42;
obj.unk43 = arg0->unk43;
obj.unk44 = arg0->unk44;
obj.unk48 = arg0->unk48;
obj.unk4C = arg0->unk4C;
obj.unk50 = arg0->unk50;
obj.unk54 = arg0->unk54;
obj.unk58 = arg0->unk58;
obj.unk5C = arg0->unk5C;
fn_80334540(&obj, arg1, buf, len);
fn_8032F9B0(&obj, 0);
}
#pragma pop

#pragma use_lmw_stmw off
void fn_80332FD0(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590[24];
extern M2C_UNK lbl_804E7410[24];
M2C_UNK fn_80334540();
s32 obj[24];
s32 len;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
char *buf;
if (lbl_804E7410[0] != 0) { buf = (char *)lbl_804E7410[0]; } else { buf = (char *)__alloca(lbl_80425590[0]); }
len = vsnprintf(buf, lbl_80425590[0], fmt, ap);
v0 = M2C_FIELD(arg0, volatile s32 *, 0);
v1 = M2C_FIELD(arg0, volatile s32 *, 4);
v2 = M2C_FIELD(arg0, volatile s32 *, 8);
v3 = M2C_FIELD(arg0, volatile s32 *, 12);
v4 = M2C_FIELD(arg0, volatile s32 *, 16);
v5 = M2C_FIELD(arg0, volatile s32 *, 20);
v6 = M2C_FIELD(arg0, volatile s32 *, 24);
v7 = M2C_FIELD(arg0, volatile s32 *, 28);
v8 = M2C_FIELD(arg0, volatile s32 *, 32);
v9 = M2C_FIELD(arg0, volatile s32 *, 36);
v10 = M2C_FIELD(arg0, volatile s32 *, 40);
v11 = M2C_FIELD(arg0, volatile s32 *, 44);
v12 = M2C_FIELD(arg0, volatile s32 *, 48);
v13 = M2C_FIELD(arg0, volatile s32 *, 52);
v14 = M2C_FIELD(arg0, volatile s32 *, 56);
v15 = M2C_FIELD(arg0, volatile s32 *, 60);
v40 = M2C_FIELD(arg0, volatile u16 *, 64);
v42 = M2C_FIELD(arg0, volatile u8 *, 66);
v43 = M2C_FIELD(arg0, volatile u8 *, 67);
v44 = M2C_FIELD(arg0, volatile f32 *, 68);
v48 = M2C_FIELD(arg0, volatile s32 *, 72);
v4C = M2C_FIELD(arg0, volatile f32 *, 76);
v50 = M2C_FIELD(arg0, volatile f32 *, 80);
v54 = M2C_FIELD(arg0, volatile s32 *, 84);
v58 = M2C_FIELD(arg0, volatile s32 *, 88);
v5C = M2C_FIELD(arg0, volatile s32 *, 92);
M2C_FIELD(obj, volatile s32 *, 0) = v0;
M2C_FIELD(obj, volatile s32 *, 4) = v1;
M2C_FIELD(obj, volatile s32 *, 8) = v2;
M2C_FIELD(obj, volatile s32 *, 12) = v3;
M2C_FIELD(obj, volatile s32 *, 16) = v4;
M2C_FIELD(obj, volatile s32 *, 20) = v5;
M2C_FIELD(obj, volatile s32 *, 24) = v6;
M2C_FIELD(obj, volatile s32 *, 28) = v7;
M2C_FIELD(obj, volatile s32 *, 32) = v8;
M2C_FIELD(obj, volatile s32 *, 36) = v9;
M2C_FIELD(obj, volatile s32 *, 40) = v10;
M2C_FIELD(obj, volatile s32 *, 44) = v11;
M2C_FIELD(obj, volatile s32 *, 48) = v12;
M2C_FIELD(obj, volatile s32 *, 52) = v13;
M2C_FIELD(obj, volatile s32 *, 56) = v14;
M2C_FIELD(obj, volatile s32 *, 60) = v15;
M2C_FIELD(obj, volatile u16 *, 64) = v40;
M2C_FIELD(obj, volatile u8 *, 66) = v42;
M2C_FIELD(obj, volatile u8 *, 67) = v43;
M2C_FIELD(obj, volatile f32 *, 68) = v44;
M2C_FIELD(obj, volatile s32 *, 72) = v48;
M2C_FIELD(obj, volatile f32 *, 76) = v4C;
M2C_FIELD(obj, volatile f32 *, 80) = v50;
M2C_FIELD(obj, volatile s32 *, 84) = v54;
M2C_FIELD(obj, volatile s32 *, 88) = v58;
M2C_FIELD(obj, volatile s32 *, 92) = v5C;
fn_80334540(obj, arg1, buf, len);
fn_8032F9B0(obj, 0);
}

#pragma use_lmw_stmw off
f32 fn_80333140(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80334540();
    extern const f32 lbl_803D8520[4];
    M2C_UNK fn_8032F9B0();
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520[0];
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[2] - rect[0];
}
#pragma use_lmw_stmw on
f32 fn_80333280(const Obj80333770 *arg0, char *arg1) {
    M2C_UNK fn_80334540();
    M2C_UNK fn_8032F9B0();
    extern const f32 lbl_803D8520[4];
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    s32 i;
    M2C_UNK strlen();
    len = strlen(arg1);
    f[0] = lbl_803D8520[0];
    f[1] = lbl_803D8520[0];
    f[2] = lbl_803D8520[0];
    f[3] = lbl_803D8520[0];
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, f, arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[2] - f[0];
}

#pragma use_lmw_stmw off
f32 fn_803333D0(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80334540(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520[4];
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520[0];
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[3] - rect[1];
}

#pragma use_lmw_stmw off
f32 fn_80333510(const Obj80333770 *arg0, char *arg1) {
    M2C_UNK fn_80334540();
    M2C_UNK fn_8032F9B0();
    M2C_UNK strlen();
    extern const f32 lbl_803D8520[4];
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = strlen(arg1);
    f[0] = lbl_803D8520[0];
    f[1] = lbl_803D8520[0];
    f[2] = lbl_803D8520[0];
    f[3] = lbl_803D8520[0];
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80334540(&obj, f, arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[3] - f[1];
}

#pragma push
#pragma opt_propagation off
#pragma scheduling off
void fn_80333660(Obj80333770 *arg0,f32 *out,s32 text,s32 count){
M2C_UNK fn_80334540();
Obj80333770 obj;
Obj80333770 *copy;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
u8 v43;
u8 v42;
u16 v40;
s32 h15;
s32 h14;
s32 h13;
s32 h12;
s32 h11;
s32 h10;
s32 h9;
s32 h8;
s32 h7;
s32 h6;
s32 h5;
s32 h4;
s32 h3;
s32 h2;
s32 h1;
s32 h0;
h0=arg0->head[0];
h1=arg0->head[1];
h2=arg0->head[2];
h3=arg0->head[3];
h4=arg0->head[4];
h5=arg0->head[5];
h6=arg0->head[6];
h7=arg0->head[7];
h8=arg0->head[8];
h9=arg0->head[9];
h10=arg0->head[10];
h11=arg0->head[11];
h12=arg0->head[12];
h13=arg0->head[13];
h14=arg0->head[14];
h15=arg0->head[15];
v40=arg0->unk40;
v42=arg0->unk42;
v43=arg0->unk43;
v44=arg0->unk44;
v48=arg0->unk48;
v4C=arg0->unk4C;
v50=arg0->unk50;
v54=arg0->unk54;
v58=arg0->unk58;
v5C=arg0->unk5C;
copy=&obj;
obj.head[0]=h0;
obj.head[1]=h1;
obj.head[2]=h2;
obj.head[3]=h3;
obj.head[4]=h4;
obj.head[5]=h5;
obj.head[6]=h6;
obj.head[7]=h7;
obj.head[8]=h8;
obj.head[9]=h9;
obj.head[10]=h10;
obj.head[11]=h11;
obj.head[12]=h12;
obj.head[13]=h13;
obj.head[14]=h14;
obj.head[15]=h15;
obj.unk40=v40;
obj.unk42=v42;
obj.unk43=v43;
obj.unk44=v44;
obj.unk48=v48;
obj.unk4C=v4C;
obj.unk50=v50;
obj.unk54=v54;
obj.unk58=v58;
obj.unk5C=v5C;
fn_80334540(copy,out,text,count);
fn_8032F9B0(&obj,0);
}
#pragma pop

#pragma use_lmw_stmw off
#pragma push
#pragma scheduling 7400
void fn_80333770(void *arg0, s32 arg1, char *arg2) {
M2C_UNK strlen();
M2C_UNK fn_80334540();
s32 obj[24];
s32 len;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
len = strlen(arg2);
v0 = M2C_FIELD(arg0, volatile s32 *, 0);
v1 = M2C_FIELD(arg0, volatile s32 *, 4);
v2 = M2C_FIELD(arg0, volatile s32 *, 8);
v3 = M2C_FIELD(arg0, volatile s32 *, 12);
v4 = M2C_FIELD(arg0, volatile s32 *, 16);
v5 = M2C_FIELD(arg0, volatile s32 *, 20);
v6 = M2C_FIELD(arg0, volatile s32 *, 24);
v7 = M2C_FIELD(arg0, volatile s32 *, 28);
v8 = M2C_FIELD(arg0, volatile s32 *, 32);
v9 = M2C_FIELD(arg0, volatile s32 *, 36);
v10 = M2C_FIELD(arg0, volatile s32 *, 40);
v11 = M2C_FIELD(arg0, volatile s32 *, 44);
v12 = M2C_FIELD(arg0, volatile s32 *, 48);
v13 = M2C_FIELD(arg0, volatile s32 *, 52);
v14 = M2C_FIELD(arg0, volatile s32 *, 56);
v15 = M2C_FIELD(arg0, volatile s32 *, 60);
v40 = M2C_FIELD(arg0, volatile u16 *, 64);
v42 = M2C_FIELD(arg0, volatile u8 *, 66);
v43 = M2C_FIELD(arg0, volatile u8 *, 67);
v44 = M2C_FIELD(arg0, volatile f32 *, 68);
v48 = M2C_FIELD(arg0, volatile s32 *, 72);
v4C = M2C_FIELD(arg0, volatile f32 *, 76);
v50 = M2C_FIELD(arg0, volatile f32 *, 80);
v54 = M2C_FIELD(arg0, volatile s32 *, 84);
v58 = M2C_FIELD(arg0, volatile s32 *, 88);
v5C = M2C_FIELD(arg0, volatile s32 *, 92);
M2C_FIELD(obj, volatile s32 *, 0) = v0;
M2C_FIELD(obj, volatile s32 *, 4) = v1;
M2C_FIELD(obj, volatile s32 *, 8) = v2;
M2C_FIELD(obj, volatile s32 *, 12) = v3;
M2C_FIELD(obj, volatile s32 *, 16) = v4;
M2C_FIELD(obj, volatile s32 *, 20) = v5;
M2C_FIELD(obj, volatile s32 *, 24) = v6;
M2C_FIELD(obj, volatile s32 *, 28) = v7;
M2C_FIELD(obj, volatile s32 *, 32) = v8;
M2C_FIELD(obj, volatile s32 *, 36) = v9;
M2C_FIELD(obj, volatile s32 *, 40) = v10;
M2C_FIELD(obj, volatile s32 *, 44) = v11;
M2C_FIELD(obj, volatile s32 *, 48) = v12;
M2C_FIELD(obj, volatile s32 *, 52) = v13;
M2C_FIELD(obj, volatile s32 *, 56) = v14;
M2C_FIELD(obj, volatile s32 *, 60) = v15;
M2C_FIELD(obj, volatile u16 *, 64) = v40;
M2C_FIELD(obj, volatile u8 *, 66) = v42;
M2C_FIELD(obj, volatile u8 *, 67) = v43;
M2C_FIELD(obj, volatile f32 *, 68) = v44;
M2C_FIELD(obj, volatile s32 *, 72) = v48;
M2C_FIELD(obj, volatile f32 *, 76) = v4C;
M2C_FIELD(obj, volatile f32 *, 80) = v50;
M2C_FIELD(obj, volatile s32 *, 84) = v54;
M2C_FIELD(obj, volatile s32 *, 88) = v58;
M2C_FIELD(obj, volatile s32 *, 92) = v5C;
fn_80334540(obj, arg1, arg2, len);
fn_8032F9B0(obj, 0);
}
#pragma pop

f32 fn_803338A0(void *arg0, char *fmt, ...) {
    f32 fn_80334660();
    M2C_UNK vsnprintf();
    extern M2C_UNK lbl_80425590[24];
    extern M2C_UNK lbl_804E7410[24];
    va_list ap;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    __builtin_va_info(&ap);
    if (lbl_804E7410[0] != 0) { buf = (char *)lbl_804E7410[0]; } else { buf = (char *)__alloca(lbl_80425590[0]); }
    len = vsnprintf(buf, lbl_80425590[0], fmt, ap);
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    ret = fn_80334660(&obj, buf, len, M2C_FIELD(arg0, s32 *, 0x38));
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80333AD0(void *arg0, char *arg1, void *arg2) {
    f32 fn_80334660();
    M2C_UNK vsnprintf();
    extern M2C_UNK lbl_80425590[24];
    extern M2C_UNK lbl_804E7410[24];
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    if (lbl_804E7410[0] != 0) { buf = (char *)lbl_804E7410[0]; } else { buf = (char *)__alloca(lbl_80425590[0]); }
    len = vsnprintf(buf, lbl_80425590[0], arg1, arg2);
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    ret = fn_80334660(&obj, buf, len, M2C_FIELD(arg0, s32 *, 0x38));
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80333CA0(void *arg0, s32 arg1, s32 arg2) {
f32 fn_80334660();
Obj80333770 obj;
f32 y;
f32 ret;
M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
ret = fn_80334660(&obj, arg1, arg2);
y = fn_80330A80(&obj);
fn_80330A20(arg0, fn_80330A70(&obj), y);
fn_8032F9B0(&obj, 0);
return ret;
}

f32 fn_80333E00(void *arg0, char *arg1) {
    f32 fn_80334660();
    M2C_UNK strlen();
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;

    len = strlen(arg1);
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    ret = fn_80334660(&obj, arg1, len, M2C_FIELD(arg0, s32 *, 0x38));
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

s32 fn_80333F70(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_80425590[24];
    extern M2C_UNK lbl_804E7410[24];
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7410[0];
    lbl_80425590[0] = arg1;
    lbl_804E7410[0] = arg0;
    return temp_r3;
}

s32 fn_80333F90(s32 arg0) {
    extern M2C_UNK lbl_80425590[24];
    extern M2C_UNK lbl_804E7410[24];
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7410[0];
    lbl_80425590[0] = arg0;
    lbl_804E7410[0] = 0;
    return temp_r3;
}

M2C_UNK *fn_80333FB0(void) {
    extern M2C_UNK lbl_80425590[24];

    return *(M2C_UNK **) lbl_80425590;
}

M2C_UNK *fn_80333FC0(void) {
    extern M2C_UNK lbl_804E7410[24];

    return *(M2C_UNK **) lbl_804E7410;
}

void fn_80333FD0(void) {
    M2C_UNK vsnprintf();
    vsnprintf();
}

void fn_80333FE0(void) {
    M2C_UNK strlen();
    strlen();
}

f32 fn_80333FF0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80334160(void *, f32 *, u8 *, s32);
    extern const f32 lbl_803D8520[4];
    Obj80333770 obj;
    f32 f[4];
    f32 ret;
    f[0] = lbl_803D8520[0];
    f[1] = lbl_803D8520[0];
    f[2] = lbl_803D8520[0];
    f[3] = lbl_803D8520[0];
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    fn_80330A20(&obj, lbl_803D8520[0], lbl_803D8520[0]);
    fn_80334160(&obj, f, (u8*)arg1, arg2);
    ret = f[2] - f[0];
    fn_8032F9B0(&obj, 0);
    return ret;
}

#pragma push
#pragma dont_inline on
#pragma fp_contract off
#pragma cplusplus on
extern "C" s32 fn_80334160(void *arg0, f32 *rect, u8 *str, s32 maxLen) {
    extern const f32 lbl_803D8520[4];
    TagCtx80336 ctx;
    CharIter it;
    f32 r[4];
    CharReadFn fn;
    FontObj80336 *font;
    s32 h;
    s32 res;
    f32 x;
    f32 t;
    f32 y;
 f32 width;
    u16 c;
    s32 flag;

    h=0;
    ctx.a = 0;
    ctx.b = 0;
    ctx.c = 0;
    ctx.printer = arg0;
    ctx.pos = (s32)str;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    flag = 0;
    x = lbl_803D8520[0];
    fn = font->read;
    it.pos = 0;
    it.read = fn;
    rect[0] = x;
    rect[2] = x;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    if(font != NULL) h=font->lineHeight();
    t = (f32)h * fn_80330690(arg0);
    y = M2C_FIELD(arg0, f32 *, 0x50) + t;
    rect[1] = lbl_803D8520[0] > y ? y : lbl_803D8520[0];
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = M2C_FIELD(arg0, f32 *, 0x50) + t;
    rect[3] = lbl_803D8520[0] < y ? y : lbl_803D8520[0];
    it.pos = (s32)str;
    c = (it.*it.read)();
    while ((it.pos - (s32)str) <= maxLen) {
        if ((s32)c < 0x20) {
            r[0] = x;
            r[1] = lbl_803D8520[0];
            r[2] = lbl_803D8520[0];
            r[3] = lbl_803D8520[0];
            ctx.pos = it.pos;
            ctx.c = flag == 0;
            fn_80330A30(arg0, x);
            res = M2C_FIELD(arg0, Tagger80336 **, 0x5C)->process(r, c, &ctx);
            it.pos = ctx.pos;
            rect[0] = rect[0] > r[0] ? r[0] : rect[0];
            rect[1] = rect[1] > r[1] ? r[1] : rect[1];
            rect[2] = rect[2] < r[2] ? r[2] : rect[2];
            rect[3] = rect[3] < r[3] ? r[3] : rect[3];
            x = fn_80330A70(arg0);
            if (res == 4) {
                return maxLen;
            } else if (res == 1) {
                flag = 0; goto next;
            } else if (res == 2) {
                flag = 1; goto next;
            } else if (res != 3) {
                goto next;
            } else { goto end; }
        } else {
            if (flag) {
                x += M2C_FIELD(arg0, f32 *, 0x4C);
            }
            flag = 1;
            if (fn_803308C0(arg0)) {
                x += fn_803308D0(arg0);
            } else {
                t = fn_80330680(arg0);
                width=(f32)((FontObj80336 *)fn_8032FA00(arg0))->charWidth(c);
 x += width*t;
            }
            rect[0] = rect[0] > x ? x : rect[0];
            rect[2] = rect[2] < x ? x : rect[2];
        }
next:
        c = (it.*it.read)();
    }
end:
    return (it.pos - (s32)str);
}
#pragma cplusplus reset
#pragma pop

#pragma dont_inline on
M2C_UNK fn_80334540(void *arg0, f32 *out, u8 *text, s32 count) {
extern const f32 lbl_803D8520[4];
s32 fn_80334160(void *, f32 *, u8 *, s32);
f32 box[4];
s32 n;
f32 minx;
out[0]=lbl_803D8520[0];out[2]=lbl_803D8520[0];out[1]=lbl_803D8520[0];out[3]=lbl_803D8520[0];
fn_80330A20(arg0,lbl_803D8520[0],lbl_803D8520[0]);
do {
box[0]=lbl_803D8520[0];box[1]=lbl_803D8520[0];box[2]=lbl_803D8520[0];box[3]=lbl_803D8520[0];
n=fn_80334160(arg0,box,text,count);
minx=box[0];text+=n;count-=n;
out[0]=out[0]>minx?minx:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

#pragma fp_contract off
#pragma fp_contract off
f32 fn_80334660(Obj80333770 *arg0, s32 arg1, s32 arg2) {
#pragma cplusplus on
    extern const f32 lbl_803D8520[4];
    extern const f32 lbl_803D8530[];
    extern const f64 lbl_803D8528;
    Obj80333770 obj;
    Obj80333770 obj2;
    Ctx3BF0 ctx;
    CharIter it;
    CharReadFn fn;
    u16 c;
    FontObj80336 *font;
    f64 v80;
    f32 r[4];
    f32 r2[4];
    f32 x, y, cur, t, dy, ret, base;
    f32 offset;
    f32 curGlyph;
    f32 adv;
    s32 res, flag;
    u32 m;
    x = fn_80330A70(arg0);
    y = fn_80330A80(arg0);
    base = y;
    flag = 0;
    ret = fn_80334C10(arg0, &x, &y, arg1, arg2);
    fn_80330A70(arg0);
    cur = fn_80330A80(arg0);
    M2C_FIELD(&ctx, s32 *, 8) = 0;
    M2C_FIELD(&ctx, s32 *, 0xC) = 0;
    M2C_FIELD(&ctx, s32 *, 0x10) = 0;
    ctx.printer = arg0;
    ctx.pos = arg1;
    M2C_FIELD(&ctx, f32 *, 8) = x;
    M2C_FIELD(&ctx, f32 *, 0xC) = y;
    dy = base - cur;
    fn = ((FontObj80336 *)fn_8032FA00(arg0))->read;
    it.read = fn;
    it.pos = arg1;
    c = (it.*it.read)();
    while ((it.pos - arg1) <= arg2) {
        if ((s32) c < 0x20) {
            ctx.pos = it.pos;
            M2C_FIELD(&ctx, s32 *, 0x10) = flag == 0;
            res = ((Tagger3BF0 *) arg0->unk5C)->process(c, &ctx);
            if (res == 3) {
                m = arg0->unk58 & 3;
                if (m == 1) {
                    flag = ctx.pos;
                    r[0] = lbl_803D8520[0];
                    r[1] = lbl_803D8520[0];
                    r[2] = lbl_803D8520[0];
                    r[3] = lbl_803D8520[0];
                    obj.head[0] = arg0->head[0];
                    obj.head[1] = arg0->head[1];
                    obj.head[2] = arg0->head[2];
                    obj.head[3] = arg0->head[3];
                    obj.head[4] = arg0->head[4];
                    obj.head[5] = arg0->head[5];
                    obj.head[6] = arg0->head[6];
                    obj.head[7] = arg0->head[7];
                    obj.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj.unk40 = arg0->unk40; obj.unk42 = arg0->unk42; obj.unk43 = arg0->unk43; obj.unk44 = arg0->unk44;
                    obj.unk48 = arg0->unk48; obj.unk4C = arg0->unk4C; obj.unk50 = arg0->unk50; obj.unk54 = arg0->unk54;
                    obj.unk58 = arg0->unk58; obj.unk5C = arg0->unk5C;
                    fn_80330A20(&obj, lbl_803D8520[0], lbl_803D8520[0]);
                    fn_80334160(&obj, r, (u8 *)flag, arg2 - (flag - arg1));
                    t = r[2] - r[0];
                    fn_8032F9B0(&obj, 0);
                    offset=ret-t;
                    offset*=lbl_803D8530[0];
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + offset);
                } else if (m == 2) {
                    flag = ctx.pos;
                    r2[0] = lbl_803D8520[0];
                    r2[1] = lbl_803D8520[0];
                    r2[2] = lbl_803D8520[0];
                    r2[3] = lbl_803D8520[0];
                    obj2.head[0] = arg0->head[0];
                    obj2.head[1] = arg0->head[1];
                    obj2.head[2] = arg0->head[2];
                    obj2.head[3] = arg0->head[3];
                    obj2.head[4] = arg0->head[4];
                    obj2.head[5] = arg0->head[5];
                    obj2.head[6] = arg0->head[6];
                    obj2.head[7] = arg0->head[7];
                    obj2.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj2.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj2.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj2.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj2.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
                    obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
                    obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
                    fn_80330A20(&obj2, lbl_803D8520[0], lbl_803D8520[0]);
                    fn_80334160(&obj2, r2, (u8 *)flag, arg2 - (flag - arg1));
                    t = r2[2] - r2[0];
                    fn_8032F9B0(&obj2, 0);
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + (ret - t));
                } else {
                    t = fn_80330A70(arg0) - M2C_FIELD(&ctx, f32 *, 8);
                    ret = ret < t ? t : ret;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8));
                }
                flag = 0;
            } else if (res == 1) {
                flag = 0;
            } else if (res == 2) {
                flag = 1;
            } else if (res == 4) {
                break;
            }
            it.pos = ctx.pos;
        } else {
            curGlyph = fn_80330A80(arg0);
            if (flag) {
                fn_80330A50(arg0, arg0->unk4C);
            }
            flag = 1;
            font = (FontObj80336 *) fn_8032FA00(arg0);
            t = fn_80330690(arg0);
            adv = -font->s5();
            fn_80330A60(arg0, adv * t);
            fn_803308E0(arg0, c);
            fn_80330A40(arg0, curGlyph);
        }
        c = (it.*it.read)();
    }
    if (((u32)arg0->unk58 & 0x300) == 0x100 || ((u32)arg0->unk58 & 0x300) == 0x200) {
        fn_80330A40(arg0, base);
    } else {
        fn_80330A60(arg0, dy);
    }
    return ret;
#pragma cplusplus reset
}
#pragma fp_contract reset
#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on
f32 fn_80334C10(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4) {
M2C_UNK fn_80334540();
s32 fn_80334160(void *, f32 *, u8 *, s32);
f32 fn_80330850(void *);
extern const f32 lbl_803D8520[4];
extern const f32 lbl_803D8530[];
Obj80333770 obj1;
Obj80333770 obj2;
Obj80333770 obj3;
f32 r1[4];
f32 r2[4];
f32 r3[4];
f32 w, h, d, t;
u32 m;
w = lbl_803D8520[0];
h = w;
m = arg0->unk58 & 0x333;
if (m != 0x300 && m != 0) {
r1[0] = w; r1[1] = w; r1[2] = w; r1[3] = w;
obj1.head[0] = arg0->head[0]; obj1.head[1] = arg0->head[1]; obj1.head[2] = arg0->head[2]; obj1.head[3] = arg0->head[3];
obj1.head[4] = arg0->head[4]; obj1.head[5] = arg0->head[5]; obj1.head[6] = arg0->head[6]; obj1.head[7] = arg0->head[7];
obj1.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj1.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj1.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj1.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj1.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj1.unk40 = arg0->unk40; obj1.unk42 = arg0->unk42; obj1.unk43 = arg0->unk43; obj1.unk44 = arg0->unk44;
obj1.unk48 = arg0->unk48; obj1.unk4C = arg0->unk4C; obj1.unk50 = arg0->unk50; obj1.unk54 = arg0->unk54;
obj1.unk58 = arg0->unk58; obj1.unk5C = arg0->unk5C;
fn_80334540(&obj1, r1, arg3, arg4);
fn_8032F9B0(&obj1, 0);
w = r1[0] + r1[2];
h = r1[1] + r1[3];
}
m = arg0->unk58 & 0x30;
if (m == 0x10) {
t = w * lbl_803D8530[0];
*x -= t;
} else if (m == 0x20) {
*x -= w;
}
m = arg0->unk58 & 0x300;
if (m == 0x100) {
t = h * lbl_803D8530[0];
*y -= t;
} else if (m == 0x200) {
*y -= h;
}
m = arg0->unk58 & 3;
if (m == 1) {
r2[0] = lbl_803D8520[0]; r2[1] = lbl_803D8520[0]; r2[2] = lbl_803D8520[0]; r2[3] = lbl_803D8520[0];
obj2.head[0] = arg0->head[0]; obj2.head[1] = arg0->head[1]; obj2.head[2] = arg0->head[2]; obj2.head[3] = arg0->head[3];
obj2.head[4] = arg0->head[4]; obj2.head[5] = arg0->head[5]; obj2.head[6] = arg0->head[6]; obj2.head[7] = arg0->head[7];
obj2.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj2.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj2.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj2.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj2.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
fn_80330A20(&obj2, lbl_803D8520[0], lbl_803D8520[0]);
fn_80334160(&obj2, r2, (u8*)arg3, arg4);
d = r2[2] - r2[0];
fn_8032F9B0(&obj2, 0);
d = w - d;
t = d * lbl_803D8530[0];
fn_80330A30(arg0, *x + t);
} else if (m == 2) {
r3[0] = lbl_803D8520[0]; r3[1] = lbl_803D8520[0]; r3[2] = lbl_803D8520[0]; r3[3] = lbl_803D8520[0];
obj3.head[0] = arg0->head[0]; obj3.head[1] = arg0->head[1]; obj3.head[2] = arg0->head[2]; obj3.head[3] = arg0->head[3];
obj3.head[4] = arg0->head[4]; obj3.head[5] = arg0->head[5]; obj3.head[6] = arg0->head[6]; obj3.head[7] = arg0->head[7];
obj3.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj3.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj3.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj3.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj3.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj3.unk40 = arg0->unk40; obj3.unk42 = arg0->unk42; obj3.unk43 = arg0->unk43; obj3.unk44 = arg0->unk44;
obj3.unk48 = arg0->unk48; obj3.unk4C = arg0->unk4C; obj3.unk50 = arg0->unk50; obj3.unk54 = arg0->unk54;
obj3.unk58 = arg0->unk58; obj3.unk5C = arg0->unk5C;
fn_80330A20(&obj3, lbl_803D8520[0], lbl_803D8520[0]);
fn_80334160(&obj3, r3, (u8*)arg3, arg4);
d = r3[2] - r3[0];
fn_8032F9B0(&obj3, 0);
fn_80330A30(arg0, *x + (w - d));
} else {
fn_80330A30(arg0, *x);
}
if ((u32)(arg0->unk58 & 0x300) == 0x300) {
fn_80330A40(arg0, *y);
} else {
fn_80330A40(arg0, *y + fn_80330850(arg0));
}
return w;
}
s32 fn_80335100(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x58) & arg1);
}

void *fn_80335120(void *arg0) {
    M2C_UNK fn_8032F620();
    extern M2C_UNK lbl_804E741C[24];
    extern const f32 lbl_803D8520[4];

    fn_8032F620();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_803D8520[0];
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_803D8520[0];
    M2C_FIELD(arg0, s32 *, 0x54) = 4;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E741C;
    return arg0;
}

void *fn_80335180(void *arg0, s32 arg1) {
    M2C_UNK fn_8032F9B0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8032F9B0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_803351E0(void *arg0, f32 farg0) {
    void *obj;
    register s32 v;
    f32 t;

    obj = (void *) fn_8032FA00(arg0);
    if (obj != NULL) {
#pragma cplusplus on
        v = ((VObj80332 *) obj)->s11();
#pragma cplusplus reset
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    M2C_FIELD(arg0, f32 *, 0x50) = farg0 - t;
}

f32 fn_80335280(void *arg0) {
    void *obj;
    s32 v;
    f32 t;

    obj = (void *) fn_8032FA00(arg0);
    if (obj != NULL) {
#pragma cplusplus on
        v = ((VObj80332 *) obj)->s11();
#pragma cplusplus reset
    } else {
        v = 0;
    }
    t = (f32) v * fn_80330690(arg0);
    return M2C_FIELD(arg0, f32 *, 0x50) + t;
}

void fn_80335310(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
}

void fn_80335320(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
}

f32 fn_80335330(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

f32 fn_80335340(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x4C);
}

void fn_80335350(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
}

s32 fn_80335360(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

void fn_80335370(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

s32 fn_80335380(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58);
}

void fn_80335390(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
}

void fn_803353A0(void *arg0) {
    extern M2C_UNK lbl_804E741C[24];

    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E741C;
}

s32 fn_803353B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

#pragma push
#pragma use_lmw_stmw off
#pragma opt_propagation off
f32 fn_803353C0(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594[24];
extern M2C_UNK lbl_804E7418[24];
extern const f32 lbl_803D8520[4];
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520[0];
rect[1] = lbl_803D8520[0];
rect[2] = lbl_803D8520[0];
rect[3] = lbl_803D8520[0];
__builtin_va_info(&ap);
if (lbl_804E7418[0] != 0) { buf = (char *)lbl_804E7418[0]; } else { buf = (char *)__alloca(lbl_80425594[0]); }
len = fn_80220694(buf, lbl_80425594[0], fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80336F20(&obj, rect, (s32)buf, len);
fn_8032F9B0(&obj, 0);
return rect[2] - rect[0];
}
#pragma pop

#pragma use_lmw_stmw off
#pragma use_lmw_stmw off
#pragma push
#pragma opt_propagation off
f32 fn_803355C0(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594[24];
extern M2C_UNK lbl_804E7418[24];
extern const f32 lbl_803D8520[4];
f32 rect[4];
va_list ap;
Obj80333770 obj;
s32 v58;
s32 v0;
s32 v5C;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 len;
char *buf;
rect[0] = lbl_803D8520[0];
rect[1] = lbl_803D8520[0];
rect[2] = lbl_803D8520[0];
rect[3] = lbl_803D8520[0];
__builtin_va_info(&ap);
if (lbl_804E7418[0] != 0) { buf = (char *)lbl_804E7418[0]; } else { buf = (char *)__alloca(lbl_80425594[0]); }
len = fn_80220694(buf, lbl_80425594[0], fmt, ap);
v0 = arg0->head[0];
v1 = arg0->head[1];
v2 = arg0->head[2];
v3 = arg0->head[3];
v4 = arg0->head[4];
v5 = arg0->head[5];
v6 = arg0->head[6];
v7 = arg0->head[7];
v8 = arg0->head[8];
v9 = arg0->head[9];
v10 = arg0->head[10];
v11 = arg0->head[11];
v12 = arg0->head[12];
v13 = arg0->head[13];
v14 = arg0->head[14];
v15 = arg0->head[15];
v40 = arg0->unk40;
v42 = arg0->unk42;
v43 = arg0->unk43;
v44 = arg0->unk44;
v48 = arg0->unk48;
v4C = arg0->unk4C;
v50 = arg0->unk50;
v54 = arg0->unk54;
v58 = arg0->unk58;
v5C = arg0->unk5C;
obj.head[0] = v0;
obj.head[1] = v1;
obj.head[2] = v2;
obj.head[3] = v3;
obj.head[4] = v4;
obj.head[5] = v5;
obj.head[6] = v6;
obj.head[7] = v7;
obj.head[8] = v8;
obj.head[9] = v9;
obj.head[10] = v10;
obj.head[11] = v11;
obj.head[12] = v12;
obj.head[13] = v13;
obj.head[14] = v14;
obj.head[15] = v15;
obj.unk40 = v40;
obj.unk42 = v42;
obj.unk43 = v43;
obj.unk44 = v44;
obj.unk48 = v48;
obj.unk4C = v4C;
obj.unk50 = v50;
obj.unk54 = v54;
obj.unk58 = v58;
obj.unk5C = v5C;
fn_80336F20(&obj, rect, (s32)buf, len);
fn_8032F9B0(&obj, 0);
return rect[3] - rect[1];
}
#pragma pop

#pragma push
#pragma opt_propagation off
void fn_803357C0(const Obj80333770 *arg0, s32 arg1, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594[24];
extern M2C_UNK lbl_804E7418[24];
va_list ap;
Obj80333770 obj;
s32 len;
char *buf;
__builtin_va_info(&ap);
if (lbl_804E7418[0] != 0) { buf = (char *)lbl_804E7418[0]; } else { buf = (char *)__alloca(lbl_80425594[0]); }
len = fn_80220694(buf, lbl_80425594[0], fmt, ap);
obj.head[0] = arg0->head[0];
obj.head[1] = arg0->head[1];
obj.head[2] = arg0->head[2];
obj.head[3] = arg0->head[3];
obj.head[4] = arg0->head[4];
obj.head[5] = arg0->head[5];
obj.head[6] = arg0->head[6];
obj.head[7] = arg0->head[7];
obj.head[8] = arg0->head[8];
obj.head[9] = arg0->head[9];
obj.head[10] = arg0->head[10];
obj.head[11] = arg0->head[11];
obj.head[12] = arg0->head[12];
obj.head[13] = arg0->head[13];
obj.head[14] = arg0->head[14];
obj.head[15] = arg0->head[15];
obj.unk40 = arg0->unk40;
obj.unk42 = arg0->unk42;
obj.unk43 = arg0->unk43;
obj.unk44 = arg0->unk44;
obj.unk48 = arg0->unk48;
obj.unk4C = arg0->unk4C;
obj.unk50 = arg0->unk50;
obj.unk54 = arg0->unk54;
obj.unk58 = arg0->unk58;
obj.unk5C = arg0->unk5C;
fn_80336F20(&obj, (float *)arg1, (long)buf, len);
fn_8032F9B0(&obj, 0);
}
#pragma pop

#pragma use_lmw_stmw off
void fn_80335990(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594[24];
extern M2C_UNK lbl_804E7418[24];
s32 obj[24];
s32 len;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
s32 v43;
s32 v42;
s32 v40;
s32 v15;
s32 v14;
s32 v13;
s32 v12;
s32 v11;
s32 v10;
s32 v9;
s32 v8;
s32 v7;
s32 v6;
s32 v5;
s32 v4;
s32 v3;
s32 v2;
s32 v1;
s32 v0;
char *buf;
if (lbl_804E7418[0] != 0) { buf = (char *)lbl_804E7418[0]; } else { buf = (char *)__alloca(lbl_80425594[0]); }
len = fn_80220694(buf, lbl_80425594[0], fmt, ap);
v0 = M2C_FIELD(arg0, volatile s32 *, 0);
v1 = M2C_FIELD(arg0, volatile s32 *, 4);
v2 = M2C_FIELD(arg0, volatile s32 *, 8);
v3 = M2C_FIELD(arg0, volatile s32 *, 12);
v4 = M2C_FIELD(arg0, volatile s32 *, 16);
v5 = M2C_FIELD(arg0, volatile s32 *, 20);
v6 = M2C_FIELD(arg0, volatile s32 *, 24);
v7 = M2C_FIELD(arg0, volatile s32 *, 28);
v8 = M2C_FIELD(arg0, volatile s32 *, 32);
v9 = M2C_FIELD(arg0, volatile s32 *, 36);
v10 = M2C_FIELD(arg0, volatile s32 *, 40);
v11 = M2C_FIELD(arg0, volatile s32 *, 44);
v12 = M2C_FIELD(arg0, volatile s32 *, 48);
v13 = M2C_FIELD(arg0, volatile s32 *, 52);
v14 = M2C_FIELD(arg0, volatile s32 *, 56);
v15 = M2C_FIELD(arg0, volatile s32 *, 60);
v40 = M2C_FIELD(arg0, volatile u16 *, 64);
v42 = M2C_FIELD(arg0, volatile u8 *, 66);
v43 = M2C_FIELD(arg0, volatile u8 *, 67);
v44 = M2C_FIELD(arg0, volatile f32 *, 68);
v48 = M2C_FIELD(arg0, volatile s32 *, 72);
v4C = M2C_FIELD(arg0, volatile f32 *, 76);
v50 = M2C_FIELD(arg0, volatile f32 *, 80);
v54 = M2C_FIELD(arg0, volatile s32 *, 84);
v58 = M2C_FIELD(arg0, volatile s32 *, 88);
v5C = M2C_FIELD(arg0, volatile s32 *, 92);
M2C_FIELD(obj, volatile s32 *, 0) = v0;
M2C_FIELD(obj, volatile s32 *, 4) = v1;
M2C_FIELD(obj, volatile s32 *, 8) = v2;
M2C_FIELD(obj, volatile s32 *, 12) = v3;
M2C_FIELD(obj, volatile s32 *, 16) = v4;
M2C_FIELD(obj, volatile s32 *, 20) = v5;
M2C_FIELD(obj, volatile s32 *, 24) = v6;
M2C_FIELD(obj, volatile s32 *, 28) = v7;
M2C_FIELD(obj, volatile s32 *, 32) = v8;
M2C_FIELD(obj, volatile s32 *, 36) = v9;
M2C_FIELD(obj, volatile s32 *, 40) = v10;
M2C_FIELD(obj, volatile s32 *, 44) = v11;
M2C_FIELD(obj, volatile s32 *, 48) = v12;
M2C_FIELD(obj, volatile s32 *, 52) = v13;
M2C_FIELD(obj, volatile s32 *, 56) = v14;
M2C_FIELD(obj, volatile s32 *, 60) = v15;
M2C_FIELD(obj, volatile u16 *, 64) = v40;
M2C_FIELD(obj, volatile u8 *, 66) = v42;
M2C_FIELD(obj, volatile u8 *, 67) = v43;
M2C_FIELD(obj, volatile f32 *, 68) = v44;
M2C_FIELD(obj, volatile s32 *, 72) = v48;
M2C_FIELD(obj, volatile f32 *, 76) = v4C;
M2C_FIELD(obj, volatile f32 *, 80) = v50;
M2C_FIELD(obj, volatile s32 *, 84) = v54;
M2C_FIELD(obj, volatile s32 *, 88) = v58;
M2C_FIELD(obj, volatile s32 *, 92) = v5C;
fn_80336F20(obj, (f32 *)arg1, (s32)buf, len);
fn_8032F9B0(obj, 0);
}
#pragma use_lmw_stmw on

f32 fn_80335B00(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    void fn_80336F20(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520[4];
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520[0];
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[2] - rect[0];
}

f32 fn_80335C40(const Obj80333770 *arg0, char *arg1) {
    extern const f32 lbl_803D8520[4];
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = fn_80220720(arg1);
    f[0] = lbl_803D8520[0];
    f[1] = lbl_803D8520[0];
    f[2] = lbl_803D8520[0];
    f[3] = lbl_803D8520[0];
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, f, (s32)arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[2] - f[0];
}

f32 fn_80335D90(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_803D8520[4];
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520[0];
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, rect, arg1, arg2);
    fn_8032F9B0(&obj, 0);
    return rect[3] - rect[1];
}

f32 fn_80335ED0(const Obj80333770 *arg0, char *arg1) {
    extern const f32 lbl_803D8520[4];
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = fn_80220720(arg1);
    f[0] = lbl_803D8520[0];
    f[1] = lbl_803D8520[0];
    f[2] = lbl_803D8520[0];
    f[3] = lbl_803D8520[0];
    obj.head[0] = arg0->head[0];
    obj.head[1] = arg0->head[1];
    obj.head[2] = arg0->head[2];
    obj.head[3] = arg0->head[3];
    obj.head[4] = arg0->head[4];
    obj.head[5] = arg0->head[5];
    obj.head[6] = arg0->head[6];
    obj.head[7] = arg0->head[7];
    obj.head[8] = arg0->head[8];
    obj.head[9] = arg0->head[9];
    obj.head[10] = arg0->head[10];
    obj.head[11] = arg0->head[11];
    obj.head[12] = arg0->head[12];
    obj.head[13] = arg0->head[13];
    obj.head[14] = arg0->head[14];
    obj.head[15] = arg0->head[15];
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, f, (s32)arg1, len);
    fn_8032F9B0(&obj, 0);
    return f[3] - f[1];
}

#pragma opt_propagation off
#pragma scheduling off
void fn_80336020(Obj80333770 *arg0,f32 *out,s32 text,s32 count){
void fn_80336F20(void*,f32*,s32,s32);
Obj80333770 obj;
Obj80333770 *copy;
s32 v5C;
s32 v58;
s32 v54;
f32 v50;
f32 v4C;
s32 v48;
f32 v44;
u8 v43;
u8 v42;
u16 v40;
s32 h15;
s32 h14;
s32 h13;
s32 h12;
s32 h11;
s32 h10;
s32 h9;
s32 h8;
s32 h7;
s32 h6;
s32 h5;
s32 h4;
s32 h3;
s32 h2;
s32 h1;
s32 h0;
h0=arg0->head[0];
h1=arg0->head[1];
h2=arg0->head[2];
h3=arg0->head[3];
h4=arg0->head[4];
h5=arg0->head[5];
h6=arg0->head[6];
h7=arg0->head[7];
h8=arg0->head[8];
h9=arg0->head[9];
h10=arg0->head[10];
h11=arg0->head[11];
h12=arg0->head[12];
h13=arg0->head[13];
h14=arg0->head[14];
h15=arg0->head[15];
v40=arg0->unk40;
v42=arg0->unk42;
v43=arg0->unk43;
v44=arg0->unk44;
v48=arg0->unk48;
v4C=arg0->unk4C;
v50=arg0->unk50;
v54=arg0->unk54;
v58=arg0->unk58;
v5C=arg0->unk5C;
copy=&obj;
obj.head[0]=h0;
obj.head[1]=h1;
obj.head[2]=h2;
obj.head[3]=h3;
obj.head[4]=h4;
obj.head[5]=h5;
obj.head[6]=h6;
obj.head[7]=h7;
obj.head[8]=h8;
obj.head[9]=h9;
obj.head[10]=h10;
obj.head[11]=h11;
obj.head[12]=h12;
obj.head[13]=h13;
obj.head[14]=h14;
obj.head[15]=h15;
obj.unk40=v40;
obj.unk42=v42;
obj.unk43=v43;
obj.unk44=v44;
obj.unk48=v48;
obj.unk4C=v4C;
obj.unk50=v50;
obj.unk54=v54;
obj.unk58=v58;
obj.unk5C=v5C;
fn_80336F20(copy,out,text,count);
fn_8032F9B0(&obj,0);
}
#pragma scheduling reset
#pragma opt_propagation reset

void fn_80336130(const Obj80333140 *arg0, s32 arg1, char *arg2) {
    M2C_UNK fn_80220720();
    void fn_80336F20(void *, f32 *, s32, s32);
    Obj80333140 obj;
    s32 len;
    len = fn_80220720(arg2);
    obj.head = arg0->head;
    obj.unk40 = arg0->unk40;
    obj.unk42 = arg0->unk42;
    obj.unk43 = arg0->unk43;
    obj.unk44 = arg0->unk44;
    obj.unk48 = arg0->unk48;
    obj.unk4C = arg0->unk4C;
    obj.unk50 = arg0->unk50;
    obj.unk54 = arg0->unk54;
    obj.unk58 = arg0->unk58;
    obj.unk5C = arg0->unk5C;
    fn_80336F20(&obj, (f32 *) arg1, (s32) arg2, len);
    fn_8032F9B0(&obj, 0);
}

f32 fn_80336260(void *arg0, char *fmt, ...) {
    f32 fn_80337040();
    M2C_UNK fn_80220694();
    extern M2C_UNK lbl_80425594[24];
    extern M2C_UNK lbl_804E7418[24];
    va_list ap;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    __builtin_va_info(&ap);
    if (lbl_804E7418[0] != 0) { buf = (char *)lbl_804E7418[0]; } else { buf = (char *)__alloca(lbl_80425594[0]); }
    len = fn_80220694(buf, lbl_80425594[0], fmt, ap);
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    ret = fn_80337040(&obj, buf, len, M2C_FIELD(arg0, s32 *, 0x38));
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80336490(void *arg0, char *arg1, void *arg2) {
    f32 fn_80337040();
    M2C_UNK fn_80220694();
    extern M2C_UNK lbl_80425594[24];
    extern M2C_UNK lbl_804E7418[24];
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    if (lbl_804E7418[0] != 0) { buf = (char *)lbl_804E7418[0]; } else { buf = (char *)__alloca(lbl_80425594[0]); }
    len = fn_80220694(buf, lbl_80425594[0], arg1, arg2);
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    ret = fn_80337040(&obj, buf, len, M2C_FIELD(arg0, s32 *, 0x38));
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

f32 fn_80336660(void *arg0, s32 arg1, s32 arg2) {
f32 fn_80337040();
Obj80333770 obj;
f32 y;
f32 ret;
M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
ret = fn_80337040(&obj, arg1, arg2);
y = fn_80330A80(&obj);
fn_80330A20(arg0, fn_80330A70(&obj), y);
fn_8032F9B0(&obj, 0);
return ret;
}

f32 fn_803367C0(void *arg0, char *arg1) {
    f32 fn_80337040();
    M2C_UNK fn_80220720();
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;

    len = fn_80220720(arg1);
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    ret = fn_80337040(&obj, arg1, len, M2C_FIELD(arg0, s32 *, 0x38));
    y = fn_80330A80(&obj);
    fn_80330A20(arg0, fn_80330A70(&obj), y);
    fn_8032F9B0(&obj, 0);
    return ret;
}

s32 fn_80336930(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_80425594[24];
    extern M2C_UNK lbl_804E7418[24];
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7418[0];
    lbl_80425594[0] = arg1;
    lbl_804E7418[0] = arg0;
    return temp_r3;
}

s32 fn_80336950(s32 arg0) {
    extern M2C_UNK lbl_80425594[24];
    extern M2C_UNK lbl_804E7418[24];
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7418[0];
    lbl_80425594[0] = arg0;
    lbl_804E7418[0] = 0;
    return temp_r3;
}

M2C_UNK *fn_80336970(void) {
    extern M2C_UNK lbl_80425594[24];

    return *(M2C_UNK **) lbl_80425594;
}

M2C_UNK *fn_80336980(void) {
    extern M2C_UNK lbl_804E7418[24];

    return *(M2C_UNK **) lbl_804E7418;
}

void fn_80336990(void) {
    M2C_UNK fn_80220694();
    fn_80220694();
}

void fn_803369A0(void) {
    M2C_UNK fn_80220720();
    fn_80220720();
}

f32 fn_803369B0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80336B20(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520[4];
    Obj80333770 obj;
    f32 f[4];
    f32 ret;
    f[0] = lbl_803D8520[0];
    f[1] = lbl_803D8520[0];
    f[2] = lbl_803D8520[0];
    f[3] = lbl_803D8520[0];
    M2C_FIELD(&obj, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&obj, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&obj, s32 *, 8) = M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&obj, s32 *, 12) = M2C_FIELD(arg0, s32 *, 12);
    M2C_FIELD(&obj, s32 *, 16) = M2C_FIELD(arg0, s32 *, 16);
    M2C_FIELD(&obj, s32 *, 20) = M2C_FIELD(arg0, s32 *, 20);
    M2C_FIELD(&obj, s32 *, 24) = M2C_FIELD(arg0, s32 *, 24);
    M2C_FIELD(&obj, s32 *, 28) = M2C_FIELD(arg0, s32 *, 28);
    M2C_FIELD(&obj, s32 *, 32) = M2C_FIELD(arg0, s32 *, 32);
    M2C_FIELD(&obj, Pair80333CA0 *, 36) = M2C_FIELD(arg0, Pair80333CA0 *, 36);
    M2C_FIELD(&obj, Pair80333CA0 *, 44) = M2C_FIELD(arg0, Pair80333CA0 *, 44);
    M2C_FIELD(&obj, s32 *, 52) = M2C_FIELD(arg0, s32 *, 52);
    M2C_FIELD(&obj, Pair80333CA0 *, 56) = M2C_FIELD(arg0, Pair80333CA0 *, 56);
    M2C_FIELD(&obj, u16 *, 64) = M2C_FIELD(arg0, u16 *, 64);
    M2C_FIELD(&obj, u8 *, 66) = M2C_FIELD(arg0, u8 *, 66);
    M2C_FIELD(&obj, u8 *, 67) = M2C_FIELD(arg0, u8 *, 67);
    M2C_FIELD(&obj, f32 *, 68) = M2C_FIELD(arg0, f32 *, 68);
    M2C_FIELD(&obj, s32 *, 72) = M2C_FIELD(arg0, s32 *, 72);
    M2C_FIELD(&obj, f32 *, 76) = M2C_FIELD(arg0, f32 *, 76);
    M2C_FIELD(&obj, f32 *, 80) = M2C_FIELD(arg0, f32 *, 80);
    M2C_FIELD(&obj, s32 *, 84) = M2C_FIELD(arg0, s32 *, 84);
    M2C_FIELD(&obj, s32 *, 88) = M2C_FIELD(arg0, s32 *, 88);
    M2C_FIELD(&obj, s32 *, 92) = M2C_FIELD(arg0, s32 *, 92);
    fn_80330A20(&obj, lbl_803D8520[0], lbl_803D8520[0]);
    fn_80336B20(&obj, f, arg1, arg2);
    ret = f[2] - f[0];
    fn_8032F9B0(&obj, 0);
    return ret;
}

#pragma cplusplus on
#pragma global_optimizer on
extern "C" s32 fn_80336B20(void *arg0, f32 *rect, s32 str, s32 maxLen) {
    extern const f32 lbl_803D8520[4];
    TagCtx80336 ctx;
    CharIter it;
    f32 r[4];
    FontObj80336 *font;
    s32 h;
    s32 res;
    f32 x;
    f32 t;
    f32 y;
    u16 c;
    s32 flag;

    ctx.a = 0;
    ctx.b = 0;
    ctx.c = 0;
    ctx.printer = arg0;
    ctx.pos = str;
    {
        FontObj80336 *f = (FontObj80336 *)fn_8032FA00(arg0);
        x = lbl_803D8520[0];
        CharReadFn fn = f->read;
        flag = 0;
        it.pos = 0;
        it.read = fn;
    }
    rect[0] = x;
    rect[2] = x;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = M2C_FIELD(arg0, f32 *, 0x50) + t;
    rect[1] = lbl_803D8520[0] > y ? y : lbl_803D8520[0];
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = M2C_FIELD(arg0, f32 *, 0x50) + t;
    rect[3] = lbl_803D8520[0] < y ? y : lbl_803D8520[0];
    it.pos = str;
    c = (it.*it.read)();
    while ((it.pos - str) / 2 <= maxLen) {
        if ((s32)c < 0x20) {
            r[0] = x;
            r[1] = lbl_803D8520[0];
            r[2] = lbl_803D8520[0];
            r[3] = lbl_803D8520[0];
            ctx.pos = it.pos;
            ctx.c = flag == 0;
            fn_80330A30(arg0, x);
            res = M2C_FIELD(arg0, Tagger80336 **, 0x5C)->process(r, c, &ctx);
            it.pos = ctx.pos;
            rect[0] = rect[0] > r[0] ? r[0] : rect[0];
            rect[1] = rect[1] > r[1] ? r[1] : rect[1];
            rect[2] = rect[2] < r[2] ? r[2] : rect[2];
            rect[3] = rect[3] < r[3] ? r[3] : rect[3];
            x = fn_80330A70(arg0);
            if (res == 4) {
                return maxLen;
            }
            if (res == 1) {
                flag = 0;
            } else if (res == 2) {
                flag = 1;
            } else if (res != 3) {
            } else {
                break;
            }
        } else {
            if (flag) {
                x += M2C_FIELD(arg0, f32 *, 0x4C);
            }
            flag = 1;
            if (fn_803308C0(arg0)) {
                x += fn_803308D0(arg0);
            } else {
                t = fn_80330680(arg0);
                h = ((FontObj80336 *)fn_8032FA00(arg0))->charWidth(c);
                x += (y = (f32)h * t);
            }
            rect[0] = rect[0] > x ? x : rect[0];
            rect[2] = rect[2] < x ? x : rect[2];
        }
        c = (it.*it.read)();
    }
    return (it.pos - str) / 2;
}
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_80336F20(void *arg0, f32 *out, s32 text, s32 count) {
extern const f32 lbl_803D8520[4];
s32 fn_80336B20(void *,f32 *,s32,s32);
f32 box[4]; s32 n; f32 minx;
out[0]=lbl_803D8520[0];out[2]=lbl_803D8520[0];out[1]=lbl_803D8520[0];out[3]=lbl_803D8520[0];
fn_80330A20(arg0,lbl_803D8520[0],lbl_803D8520[0]);
do {
box[0]=lbl_803D8520[0];box[1]=lbl_803D8520[0];box[2]=lbl_803D8520[0];box[3]=lbl_803D8520[0];
n=fn_80336B20(arg0,box,text,count); minx=box[0]; text+=n*2;count-=n;
out[0]=out[0]>minx?minx:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

f32 fn_80337610(Obj80333770 *, f32 *, f32 *, s32, s32);
f32 fn_80337040(Obj80333770 *arg0, s32 arg1, s32 arg2) {
#pragma cplusplus on
    extern const f32 lbl_803D8520[4];
    extern const f32 lbl_803D8530[];
    extern const f64 lbl_803D8528;
    Obj80333770 obj;
    Obj80333770 obj2;
    Ctx3BF0 ctx;
    CharIter it;
    CharReadFn fn;
    u16 c;
    FontObj80336 *font;
    f64 v80;
    f32 r[4];
    f32 r2[4];
    f32 x, y, cur, t, dy, ret, base;
    f32 offset;
    f32 curGlyph;
    f32 adv;
    s32 res, flag, p;
    u32 m;
    x = fn_80330A70(arg0);
    y = fn_80330A80(arg0);
    base = y;
    flag = 0;
    ret = fn_80337610(arg0, &x, &y, arg1, arg2);
    fn_80330A70(arg0);
    cur = fn_80330A80(arg0);
    M2C_FIELD(&ctx, s32 *, 8) = 0;
    M2C_FIELD(&ctx, s32 *, 0xC) = 0;
    M2C_FIELD(&ctx, s32 *, 0x10) = 0;
    ctx.printer = arg0;
    ctx.pos = arg1;
    M2C_FIELD(&ctx, f32 *, 8) = x;
    M2C_FIELD(&ctx, f32 *, 0xC) = y;
    dy = base - cur;
    fn = ((FontObj80336 *)fn_8032FA00(arg0))->read;
    it.read = fn;
    it.pos = arg1;
    c = (it.*it.read)();
    while ((it.pos - arg1) / 2 <= arg2) {
        if ((s32) c < 0x20) {
            ctx.pos = it.pos;
            M2C_FIELD(&ctx, s32 *, 0x10) = flag == 0;
            res = ((Tagger3BF0 *) arg0->unk5C)->process(c, &ctx);
            if (res == 3) {
                m = arg0->unk58 & 3;
                if (m == 1) {
                    p = ctx.pos;
                    r[0] = lbl_803D8520[0];
                    r[1] = lbl_803D8520[0];
                    r[2] = lbl_803D8520[0];
                    r[3] = lbl_803D8520[0];
                    obj.head[0] = arg0->head[0];
                    obj.head[1] = arg0->head[1];
                    obj.head[2] = arg0->head[2];
                    obj.head[3] = arg0->head[3];
                    obj.head[4] = arg0->head[4];
                    obj.head[5] = arg0->head[5];
                    obj.head[6] = arg0->head[6];
                    obj.head[7] = arg0->head[7];
                    obj.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj.unk40 = arg0->unk40; obj.unk42 = arg0->unk42; obj.unk43 = arg0->unk43; obj.unk44 = arg0->unk44;
                    obj.unk48 = arg0->unk48; obj.unk4C = arg0->unk4C; obj.unk50 = arg0->unk50; obj.unk54 = arg0->unk54;
                    obj.unk58 = arg0->unk58; obj.unk5C = arg0->unk5C;
                    fn_80330A20(&obj, lbl_803D8520[0], lbl_803D8520[0]);
                    fn_80336B20(&obj, r, p, arg2 - (p - arg1) / 2);
                    t = r[2] - r[0];
                    fn_8032F9B0(&obj, 0);
                    offset=ret-t;
                    offset*=lbl_803D8530[0];
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + offset);
                } else if (m == 2) {
                    p = ctx.pos;
                    r2[0] = lbl_803D8520[0];
                    r2[1] = lbl_803D8520[0];
                    r2[2] = lbl_803D8520[0];
                    r2[3] = lbl_803D8520[0];
                    obj2.head[0] = arg0->head[0];
                    obj2.head[1] = arg0->head[1];
                    obj2.head[2] = arg0->head[2];
                    obj2.head[3] = arg0->head[3];
                    obj2.head[4] = arg0->head[4];
                    obj2.head[5] = arg0->head[5];
                    obj2.head[6] = arg0->head[6];
                    obj2.head[7] = arg0->head[7];
                    obj2.head[8] = arg0->head[8];
                    *(Pair80333CA0 *) &obj2.head[9] = *(Pair80333CA0 *) &arg0->head[9];
                    *(Pair80333CA0 *) &obj2.head[11] = *(Pair80333CA0 *) &arg0->head[11];
                    obj2.head[13] = arg0->head[13];
                    *(Pair80333CA0 *) &obj2.head[14] = *(Pair80333CA0 *) &arg0->head[14];
                    obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
                    obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
                    obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
                    fn_80330A20(&obj2, lbl_803D8520[0], lbl_803D8520[0]);
                    fn_80336B20(&obj2, r2, p, arg2 - (p - arg1) / 2);
                    t = r2[2] - r2[0];
                    fn_8032F9B0(&obj2, 0);
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + (ret - t));
                } else {
                    t = fn_80330A70(arg0) - M2C_FIELD(&ctx, f32 *, 8);
                    ret = ret < t ? t : ret;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8));
                }
                flag = 0;
            } else if (res == 1) {
                flag = 0;
            } else if (res == 2) {
                flag = 1;
            } else if (res == 4) {
                break;
            }
            it.pos = ctx.pos;
        } else {
            curGlyph = fn_80330A80(arg0);
            if (flag) {
                fn_80330A50(arg0, arg0->unk4C);
            }
            flag = 1;
            font = (FontObj80336 *) fn_8032FA00(arg0);
            t = fn_80330690(arg0);
            adv = -font->s5();
            fn_80330A60(arg0, adv * t);
            fn_803308E0(arg0, c);
            fn_80330A40(arg0, curGlyph);
        }
        c = (it.*it.read)();
    }
    if (((u32)arg0->unk58 & 0x300) == 0x100 || ((u32)arg0->unk58 & 0x300) == 0x200) {
        fn_80330A40(arg0, base);
    } else {
        fn_80330A60(arg0, dy);
    }
    return ret;
#pragma cplusplus reset
}

f32 fn_80337610(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4) {
void fn_80336F20(void *, f32 *, s32, s32);
s32 fn_80336B20(void *, f32 *, s32, s32);
f32 fn_80330850(void *);
extern const f32 lbl_803D8520[4];
extern const f32 lbl_803D8530[];
Obj80333770 obj1;
Obj80333770 obj2;
Obj80333770 obj3;
f32 r1[4];
f32 r2[4];
f32 r3[4];
f32 w, h, d, t;
u32 m;
w = lbl_803D8520[0];
h = w;
m = arg0->unk58 & 0x333;
if (m != 0x300 && m != 0) {
r1[0] = w; r1[1] = w; r1[2] = w; r1[3] = w;
obj1.head[0] = arg0->head[0]; obj1.head[1] = arg0->head[1]; obj1.head[2] = arg0->head[2]; obj1.head[3] = arg0->head[3];
obj1.head[4] = arg0->head[4]; obj1.head[5] = arg0->head[5]; obj1.head[6] = arg0->head[6]; obj1.head[7] = arg0->head[7];
obj1.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj1.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj1.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj1.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj1.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj1.unk40 = arg0->unk40; obj1.unk42 = arg0->unk42; obj1.unk43 = arg0->unk43; obj1.unk44 = arg0->unk44;
obj1.unk48 = arg0->unk48; obj1.unk4C = arg0->unk4C; obj1.unk50 = arg0->unk50; obj1.unk54 = arg0->unk54;
obj1.unk58 = arg0->unk58; obj1.unk5C = arg0->unk5C;
fn_80336F20(&obj1, r1, arg3, arg4);
fn_8032F9B0(&obj1, 0);
w = r1[0] + r1[2];
h = r1[1] + r1[3];
}
m = arg0->unk58 & 0x30;
if (m == 0x10) {
t = w * lbl_803D8530[0];
*x -= t;
} else if (m == 0x20) {
*x -= w;
}
m = arg0->unk58 & 0x300;
if (m == 0x100) {
t = h * lbl_803D8530[0];
*y -= t;
} else if (m == 0x200) {
*y -= h;
}
m = arg0->unk58 & 3;
if (m == 1) {
r2[0] = lbl_803D8520[0]; r2[1] = lbl_803D8520[0]; r2[2] = lbl_803D8520[0]; r2[3] = lbl_803D8520[0];
obj2.head[0] = arg0->head[0]; obj2.head[1] = arg0->head[1]; obj2.head[2] = arg0->head[2]; obj2.head[3] = arg0->head[3];
obj2.head[4] = arg0->head[4]; obj2.head[5] = arg0->head[5]; obj2.head[6] = arg0->head[6]; obj2.head[7] = arg0->head[7];
obj2.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj2.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj2.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj2.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj2.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj2.unk40 = arg0->unk40; obj2.unk42 = arg0->unk42; obj2.unk43 = arg0->unk43; obj2.unk44 = arg0->unk44;
obj2.unk48 = arg0->unk48; obj2.unk4C = arg0->unk4C; obj2.unk50 = arg0->unk50; obj2.unk54 = arg0->unk54;
obj2.unk58 = arg0->unk58; obj2.unk5C = arg0->unk5C;
fn_80330A20(&obj2, lbl_803D8520[0], lbl_803D8520[0]);
fn_80336B20(&obj2, r2, arg3, arg4);
d = r2[2] - r2[0];
fn_8032F9B0(&obj2, 0);
d = w - d;
t = d * lbl_803D8530[0];
fn_80330A30(arg0, *x + t);
} else if (m == 2) {
r3[0] = lbl_803D8520[0]; r3[1] = lbl_803D8520[0]; r3[2] = lbl_803D8520[0]; r3[3] = lbl_803D8520[0];
obj3.head[0] = arg0->head[0]; obj3.head[1] = arg0->head[1]; obj3.head[2] = arg0->head[2]; obj3.head[3] = arg0->head[3];
obj3.head[4] = arg0->head[4]; obj3.head[5] = arg0->head[5]; obj3.head[6] = arg0->head[6]; obj3.head[7] = arg0->head[7];
obj3.head[8] = arg0->head[8];
*(Pair80333CA0 *)&obj3.head[9] = *(Pair80333CA0 *)&arg0->head[9];
*(Pair80333CA0 *)&obj3.head[11] = *(Pair80333CA0 *)&arg0->head[11];
obj3.head[13] = arg0->head[13];
*(Pair80333CA0 *)&obj3.head[14] = *(Pair80333CA0 *)&arg0->head[14];
obj3.unk40 = arg0->unk40; obj3.unk42 = arg0->unk42; obj3.unk43 = arg0->unk43; obj3.unk44 = arg0->unk44;
obj3.unk48 = arg0->unk48; obj3.unk4C = arg0->unk4C; obj3.unk50 = arg0->unk50; obj3.unk54 = arg0->unk54;
obj3.unk58 = arg0->unk58; obj3.unk5C = arg0->unk5C;
fn_80330A20(&obj3, lbl_803D8520[0], lbl_803D8520[0]);
fn_80336B20(&obj3, r3, arg3, arg4);
d = r3[2] - r3[0];
fn_8032F9B0(&obj3, 0);
fn_80330A30(arg0, *x + (w - d));
} else {
fn_80330A30(arg0, *x);
}
if ((u32)(arg0->unk58 & 0x300) == 0x300) {
fn_80330A40(arg0, *y);
} else {
fn_80330A40(arg0, *y + fn_80330850(arg0));
}
return w;
}

s32 fn_80337B00(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x58) & arg1);
}

