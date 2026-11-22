/* Functions from 0x8032F1D0 to 0x80331C98, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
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
/* lbl_803D84F8 (0.0f), lbl_803D84FC (1.0f), lbl_803D8508 (0.5f), 4503599627370496.0: this file's literals */
void fn_80336F20(void*,f32*,s32,s32);
M2C_UNK fn_80220720();
M2C_UNK fn_8032F9B0();
static inline f32 UnsignedFloat8032F1C4(u32 value) {
    union { f64 d; u32 words[2]; } bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = value;
    return (f32)(bits.d - 4503599627370496.0);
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

const f32 lbl_803D84D0[] = { 65536.0f };
const f32 lbl_803D84D4[] = { 0.0f, 1.0f, 32.0f, 64.0f, -1.0f, -64.0f, 128.0f, -128.0f, 0.0f };

extern SinEntry lbl_80424220[];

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
extern void *lbl_80425458[];
extern void *lbl_804254B0[];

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
#pragma pop

#pragma dont_inline on
#pragma dont_inline on
#pragma paired_single on
#pragma push
#pragma dont_inline off
#pragma fp_contract off
f32 fn_8032F1D0(f32 fidx) {
    f32 x;
    u16 idx;
    f32 fi;
    f32 v;

    x = __fabsf(fidx);
    while (x >= lbl_803D84D0[0]) {
        x -= lbl_803D84D0[0];
    }
    OSf32tou16(&x, &idx);
    OSu16tof32(&idx, &fi);
    v = lbl_80424220[idx & 0xFF].a + (x - fi) * lbl_80424220[idx & 0xFF].c;
    return (fidx < lbl_803D84D4[0]) ? -v : v;
}
#pragma pop
#pragma paired_single reset

#pragma push
#pragma dont_inline off
#pragma fp_contract off
f32 fn_8032F250(f32 fidx) {
    f32 x;
    u16 idx;
    f32 fi;

    x = __fabsf(fidx);
    while (x >= lbl_803D84D0[0]) {
        x -= lbl_803D84D0[0];
    }
    OSf32tou16(&x, &idx);
    OSu16tof32(&idx, &fi);
    return lbl_80424220[idx & 0xFF].b + (x - fi) * lbl_80424220[idx & 0xFF].d;
}
#pragma pop
#pragma push
#pragma dont_inline off

#pragma push
#pragma fp_contract off
f32 fn_8032F2C0(f32 farg0, f32 farg1) {
    typedef struct {
        f32 a;
        f32 b;
    } AtanEntry;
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
u8 glyph[24]; f32 centered; f32 offset; f32 width; VObj80331 *font;
font=M2C_FIELD(arg0,VObj80331 **,0x48);
font->slot18(glyph,arg1);
if(M2C_FIELD(arg0,u8 *,0x43)) {
centered=M2C_FIELD(arg0,f32 *,0x44)-(f32)(s8)glyph[6]*M2C_FIELD(arg0,f32 *,0x24);
width=M2C_FIELD(arg0,f32 *,0x44);
offset=centered/2.0f+(f32)(s8)glyph[4]*M2C_FIELD(arg0,f32 *,0x24);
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
        fn_80314FD0(texobj, M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), 0, 0, 0, 0.0f, 0.0f, 0.0f);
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

#pragma push
#pragma dont_inline off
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
#pragma pop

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
    extern void *lbl_80425368[];

    fn_80331650();
    M2C_FIELD(arg0, void **, 0) = lbl_80425368;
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

void fn_80331CA0(void **arg0);

void * fn_80331CB0(void *arg0, s32 arg1);

#pragma dont_inline on
s32 fn_80331CF0(M2C_UNK arg0, s32 arg1, void *arg2);


#pragma force_fp_precision off
#define FSEL8032F1C4(dst, v, a, b) { register f32 r_; register f32 v_ = (v); register f32 a_ = (a); register f32 b_ = (b); asm { fsel r_, v_, a_, b_ } (dst) = r_; }
s32 fn_80331E50(void *arg0, f32 *rect, s32 type, void **arg3);

void fn_80332090(M2C_UNK arg0, void *arg1);

#pragma dont_inline on
void fn_80332100(M2C_UNK arg0, void *arg1);
#pragma dont_inline off
void fn_80332200(void **arg0);

void * fn_80332210(void *arg0, s32 arg1);

#pragma sdata2_threshold 0
#pragma dont_inline on
s32 fn_80332250(M2C_UNK arg0, s32 arg1, void *arg2);
#pragma dont_inline off

#pragma dont_inline on
f32 __fsel(f32, f32, f32);
#pragma force_fp_precision off
s32 fn_803323B0(void *arg0, f32 *rect, s32 type, void **arg3);
#pragma force_fp_precision reset
#pragma dont_inline off

void fn_803325F0(M2C_UNK arg0, void *arg1);

#pragma dont_inline on
void fn_80332660(M2C_UNK arg0, void *arg1);
#pragma dont_inline off

void * fn_80332760(void *arg0);

void * fn_803327C0(void *arg0, s32 arg1);

#pragma dont_inline on
void fn_80332820(void *arg0, f32 farg0);
#pragma cplusplus on
#pragma cplusplus reset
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
extern "C" f32 fn_803328C0(void *arg0);
#pragma dont_inline off
#pragma cplusplus reset

void fn_80332950(void *arg0, f32 farg0);

void fn_80332960(void *arg0, f32 farg0);

f32 fn_80332970(void *arg0);

f32 fn_80332980(void *arg0);

void fn_80332990(void *arg0, s32 arg1);

s32 fn_803329A0(void *arg0);

void fn_803329B0(void *arg0, s32 arg1);

s32 fn_803329C0(void *arg0);

void fn_803329D0(void *arg0, s32 arg1);

void fn_803329E0(void *arg0);

s32 fn_803329F0(void *arg0);

#pragma opt_propagation off
f32 fn_80332A00(const Obj80333770 *arg0, char *fmt, ...);
#pragma opt_propagation reset

#pragma use_lmw_stmw off
#pragma push
#pragma opt_propagation off
f32 fn_80332C00(const Obj80333770 *arg0, char *fmt, ...);
#pragma pop
#pragma push
#pragma opt_propagation off
void fn_80332E00(const Obj80333770 *arg0, s32 arg1, char *fmt, ...);
#pragma pop

#pragma use_lmw_stmw off
void fn_80332FD0(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap);

#pragma use_lmw_stmw off
f32 fn_80333140(const Obj80333140 *arg0, s32 arg1, s32 arg2);
#pragma use_lmw_stmw on
f32 fn_80333280(const Obj80333770 *arg0, char *arg1);

#pragma use_lmw_stmw off
f32 fn_803333D0(const Obj80333140 *arg0, s32 arg1, s32 arg2);

#pragma use_lmw_stmw off
f32 fn_80333510(const Obj80333770 *arg0, char *arg1);

#pragma push
#pragma opt_propagation off
#pragma scheduling off
void fn_80333660(Obj80333770 *arg0,f32 *out,s32 text,s32 count);
#pragma pop

#pragma use_lmw_stmw off
#pragma push
#pragma scheduling 7400
void fn_80333770(void *arg0, s32 arg1, char *arg2);
#pragma pop

f32 fn_803338A0(void *arg0, char *fmt, ...);

f32 fn_80333AD0(void *arg0, char *arg1, void *arg2);

f32 fn_80333CA0(void *arg0, s32 arg1, s32 arg2);

f32 fn_80333E00(void *arg0, char *arg1);

s32 fn_80333F70(s32 arg0, s32 arg1);

s32 fn_80333F90(s32 arg0);

M2C_UNK * fn_80333FB0(void);

M2C_UNK * fn_80333FC0(void);

void fn_80333FD0(void);

void fn_80333FE0(void);

f32 fn_80333FF0(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma dont_inline on
#pragma fp_contract off
#pragma cplusplus on
extern "C" s32 fn_80334160(void *arg0, f32 *rect, u8 *str, s32 maxLen);
#pragma cplusplus reset
#pragma pop

#pragma dont_inline on
M2C_UNK fn_80334540(void *arg0, f32 *out, u8 *text, s32 count);

#pragma fp_contract off
#pragma fp_contract off
f32 fn_80334660(Obj80333770 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset
#pragma fp_contract reset
#pragma fp_contract reset

#pragma dont_inline reset

#pragma dont_inline on
f32 fn_80334C10(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4);
s32 fn_80335100(void *arg0, s32 arg1, s32 arg2);

void * fn_80335120(void *arg0);

void * fn_80335180(void *arg0, s32 arg1);

void fn_803351E0(void *arg0, f32 farg0);
#pragma cplusplus on
#pragma cplusplus reset

f32 fn_80335280(void *arg0);
#pragma cplusplus on
#pragma cplusplus reset

void fn_80335310(void *arg0, f32 farg0);

void fn_80335320(void *arg0, f32 farg0);

f32 fn_80335330(void *arg0);

f32 fn_80335340(void *arg0);

void fn_80335350(void *arg0, s32 arg1);

s32 fn_80335360(void *arg0);

void fn_80335370(void *arg0, s32 arg1);

s32 fn_80335380(void *arg0);

void fn_80335390(void *arg0, s32 arg1);

void fn_803353A0(void *arg0);

s32 fn_803353B0(void *arg0);

#pragma push
#pragma use_lmw_stmw off
#pragma opt_propagation off
f32 fn_803353C0(const Obj80333770 *arg0, char *fmt, ...);
#pragma pop

#pragma use_lmw_stmw off
#pragma use_lmw_stmw off
#pragma push
#pragma opt_propagation off
f32 fn_803355C0(const Obj80333770 *arg0, char *fmt, ...);
#pragma pop

#pragma push
#pragma opt_propagation off
void fn_803357C0(const Obj80333770 *arg0, s32 arg1, char *fmt, ...);
#pragma pop

#pragma use_lmw_stmw off
void fn_80335990(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap);
#pragma use_lmw_stmw on

f32 fn_80335B00(const Obj80333140 *arg0, s32 arg1, s32 arg2);

f32 fn_80335C40(const Obj80333770 *arg0, char *arg1);

f32 fn_80335D90(const Obj80333140 *arg0, s32 arg1, s32 arg2);

f32 fn_80335ED0(const Obj80333770 *arg0, char *arg1);

#pragma opt_propagation off
#pragma scheduling off
void fn_80336020(Obj80333770 *arg0,f32 *out,s32 text,s32 count);
#pragma scheduling reset
#pragma opt_propagation reset

void fn_80336130(const Obj80333140 *arg0, s32 arg1, char *arg2);

f32 fn_80336260(void *arg0, char *fmt, ...);

f32 fn_80336490(void *arg0, char *arg1, void *arg2);

f32 fn_80336660(void *arg0, s32 arg1, s32 arg2);

f32 fn_803367C0(void *arg0, char *arg1);

s32 fn_80336930(s32 arg0, s32 arg1);

s32 fn_80336950(s32 arg0);

M2C_UNK * fn_80336970(void);

M2C_UNK * fn_80336980(void);

void fn_80336990(void);

void fn_803369A0(void);

f32 fn_803369B0(void *arg0, s32 arg1, s32 arg2);

#pragma cplusplus on
#pragma global_optimizer on
extern "C" s32 fn_80336B20(void *arg0, f32 *rect, s32 str, s32 maxLen);
#pragma global_optimizer reset
#pragma cplusplus reset

void fn_80336F20(void *arg0, f32 *out, s32 text, s32 count);

f32 fn_80337610(Obj80333770 *, f32 *, f32 *, s32, s32);
f32 fn_80337040(Obj80333770 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus on
#pragma cplusplus reset

f32 fn_80337610(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4);

s32 fn_80337B00(void *arg0, s32 arg1, s32 arg2);

#pragma push
#pragma cplusplus off
extern void *lbl_804253D4[5];
extern void *lbl_804253E8[2];
extern void *lbl_80425410[4];
extern void *lbl_80425420[2];
extern void *lbl_80425440[2];
extern void fn_8032CAF0();
void *lbl_80425368[22] = {
    &lbl_804253E8, 0, &fn_80331390, &fn_803316F0,
    &fn_80331700, &fn_80331710, &fn_80331720, &fn_80331740,
    &fn_80331760, &fn_80331770, &fn_80331780, &fn_80331790,
    &fn_803317A0, &fn_803317B0, &fn_803317C0, &fn_803317E0,
    &fn_80331800, &fn_803318A0, &fn_803318B0, &fn_80331900,
    &fn_80331A00, &fn_80331AB0
};
char lbl_804253C0[20] = "nw4hbm::ut::ResFont";
void *lbl_804253D4[5] = {
    &lbl_80425440, 0, &lbl_80425420, 0,
    0
};
void *lbl_804253E8[2] = {
    &lbl_804253C0, &lbl_804253D4
};
char lbl_804253F0[32] = "nw4hbm::ut::detail::ResFontBase";
void *lbl_80425410[4] = {
    &lbl_80425440, 0, 0, 0
};
void *lbl_80425420[2] = {
    &lbl_804253F0, &lbl_80425410
};
char lbl_80425428[17] = "nw4hbm::ut::Font";
void *lbl_80425440[2] = {
    &lbl_80425428, 0
};
Triple80425448 lbl_80425448 = { 0, -1, (s32) fn_8032F5A0 };
void *lbl_80425458[22] = {
    &lbl_80425420, 0, &fn_803316A0, &fn_803316F0,
    &fn_80331700, &fn_80331710, &fn_80331720, &fn_80331740,
    &fn_80331760, &fn_80331770, &fn_80331780, &fn_80331790,
    &fn_803317A0, &fn_803317B0, &fn_803317C0, &fn_803317E0,
    &fn_80331800, &fn_803318A0, &fn_803318B0, &fn_80331900,
    &fn_80331A00, &fn_80331AB0
};
void *lbl_804254B0[22] = {
    &lbl_80425440, 0, &fn_8032CAF0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0
};

#pragma pop
