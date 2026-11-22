/* Functions from 0x80332760 to 0x80337B18, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

const f32 lbl_803D8520 = 0.0f;

M2C_UNK lbl_80425590 = 0x100;
M2C_UNK lbl_80425594 = 0x100;

u8 lbl_804E73F8[0xC] = { 0 };
u8 lbl_804E7404[0xC] = { 0 };
M2C_UNK lbl_804E7410 = 0;
M2C_UNK lbl_804E7414[1] = { 0 };
M2C_UNK lbl_804E7418 = 0;
M2C_UNK lbl_804E741C[1] = { 0 };
s8 lbl_804E7420 = 0;
s8 lbl_804E7421 = 0;
/* this game keeps every TextWriterBase function although nothing calls some of them */
#pragma force_active on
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
f32 fn_8032F1D0(f32 arg0);
#pragma paired_single reset

#pragma scheduling off
extern const f32 lbl_803D84D0[];
extern SinEntry lbl_80424220[];
f32 fn_8032F250(f32 arg0);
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
f32 fn_8032F2C0(f32 farg0, f32 farg1);
#pragma pop
#pragma pop

s32 fn_8032F480(void *arg0, u32 arg1, u32 arg2, u32 arg3);

#pragma global_optimizer off
u16 fn_8032F500(u8 *volatile *arg0);
#pragma global_optimizer reset
u16 fn_8032F580(u16 *volatile *arg0);

#pragma opt_common_subs off
u8 fn_8032F5A0(u8 *volatile *arg0);
#pragma opt_common_subs reset
u16 fn_8032F5C0(u8 **arg0);
#pragma opt_strength_reduction reset
#pragma global_optimizer off
#pragma dont_inline off
M2C_UNK fn_8032F620(TextState32F *s);
#pragma global_optimizer reset
#pragma dont_inline on

s32 fn_8032F9B0(void *arg0, s32 arg1);
#pragma dont_inline off

void fn_8032F9F0(void *arg0, s32 arg1);

s32 fn_8032FA00(void *arg0);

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
extern "C" void fn_8032FA10(void *arg0);
#define INIT(sp) \
#define TAIL \
#undef INIT
#undef TAIL
#pragma cplusplus reset

void fn_80330360(u8 *arg0, const u8 *arg1, const u8 *arg2);

void fn_803303B0(void *arg0, s32 arg1);

#pragma opt_propagation off
void fn_80330500(u8 *p, const u8 *s1, const u8 *s2);
#pragma opt_propagation reset

f32 fn_80330680(void *arg0);

f32 fn_80330690(void *arg0);

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" void fn_803306A0(void *arg0, f32 farg0, f32 farg1);
#pragma cplusplus reset

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" f32 fn_80330770(void *arg0);

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" f32 fn_803307E0(void *arg0);

#pragma sdata2_threshold 0
#pragma cplusplus on
extern "C" f32 fn_80330850(void *arg0);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

s32 fn_803308C0(void *arg0);

f32 fn_803308D0(void *arg0);

#pragma push
#pragma cplusplus on
#pragma fp_contract off
extern "C" f32 fn_803308E0(void *arg0,s32 arg1);
#pragma pop

#pragma dont_inline on
void fn_80330A20(void *arg0, f32 farg0, f32 farg1);
#pragma dont_inline off

void fn_80330A30(void *arg0, f32 farg0);

void fn_80330A40(void *arg0, f32 farg0);

void fn_80330A50(void *arg0, f32 farg0);

void fn_80330A60(void *arg0, f32 farg0);

#pragma dont_inline on
f32 fn_80330A70(void *arg0);
#pragma dont_inline off

#pragma dont_inline on
f32 fn_80330A80(void *arg0);

#pragma push
#pragma fp_contract off
#pragma dont_inline off
void fn_80330A90(void *arg0, void *arg1, f32 x, f32 y, f32 z);
#pragma pop

void fn_80330D20(s32 *arg0, s32 *arg1);

#pragma dont_inline off
#pragma pool_data on
void fn_80331020(void *arg0, s32 arg1);
void * fn_803310D0(void *arg0, s32 arg1);

#pragma dont_inline off

void * fn_80331160(s32 *arg0, void **arg1);

void * fn_803311B0(s32 *arg0, void *arg1, void *arg2);

void fn_803311E0(void *arg0, s16 arg1);

void fn_80331200(void *arg0, s32 arg1);

void fn_80331270(void *arg0, s32 arg1);

s32 fn_803312E0(void *arg0, s32 arg1);

s32 fn_80331300(void *arg0, s32 arg1);

void * fn_80331350(void *arg0);

void * fn_80331390(void *arg0, s32 arg1);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void *fn_80331540(void *);
extern "C" void fn_803316E0(void *, s32, s32);
extern "C" s32 fn_803313F0(void *arg0, void *arg1);
#pragma dont_inline off
#pragma cplusplus reset

void * fn_80331540(void *arg0);

M2C_UNK fn_80331650(void *arg0);

M2C_UNK fn_803316A0(void *arg0, s32 arg1);

void fn_803316E0(void *arg0, s32 arg1, s32 arg2);

u8 fn_803316F0(void *arg0);

u8 fn_80331700(void *arg0);

u8 fn_80331710(void *arg0);

s32 fn_80331720(void *arg0);

s32 fn_80331740(void *arg0);

u8 fn_80331760(void *arg0);

u8 fn_80331770(void *arg0);

u8 fn_80331780(void *arg0);

s32 fn_80331790(void);

u16 fn_803317A0(void *arg0);

s32 fn_803317B0(void *arg0);

#pragma scheduling off
s32 fn_803317C0(void *arg0);
#pragma scheduling reset

void fn_803317E0(void *arg0, void *arg1);

s32 fn_80331800(void *arg0, u32 arg1);

void fn_803318A0(void *arg0, s8 arg1);

#pragma cplusplus on
#pragma push
#pragma global_optimizer off
extern "C" s32 fn_803318B0(VObj80331 *arg0);
#pragma pop
#pragma cplusplus reset

CharWidths fn_80331900(void *arg0, u32 arg1);

typedef const void *Arg80331B90;
void fn_80331A00(void *arg0, s32 arg1, u32 arg2);

#pragma cplusplus reset

u8 fn_80331AB0(void *arg0);

s32 fn_80331AC0(void *arg0, void *arg1, u32 code);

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

void fn_80331B90(Arg80331B90 arg0, s32 arg1, u16 arg2);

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

#pragma cplusplus off
void * fn_80332760(void *arg0);
#pragma cplusplus reset
void *fn_80332760(void *arg0) {
    M2C_UNK fn_8032F620();
    extern M2C_UNK lbl_804E7414[];
    extern const f32 lbl_803D8520;

    fn_8032F620();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_803D8520;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_803D8520;
    M2C_FIELD(arg0, s32 *, 0x54) = 4;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E7414;
    return arg0;
}

#pragma cplusplus off
void * fn_803327C0(void *arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80332820(void *arg0, f32 farg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80332950(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_80332950(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
}

#pragma cplusplus off
void fn_80332960(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_80332960(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
}

#pragma cplusplus off
f32 fn_80332970(void *arg0);
#pragma cplusplus reset
f32 fn_80332970(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

#pragma cplusplus off
f32 fn_80332980(void *arg0);
#pragma cplusplus reset
f32 fn_80332980(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x4C);
}

#pragma cplusplus off
void fn_80332990(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80332990(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
}

#pragma cplusplus off
s32 fn_803329A0(void *arg0);
#pragma cplusplus reset
s32 fn_803329A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

#pragma cplusplus off
void fn_803329B0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803329B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

#pragma cplusplus off
s32 fn_803329C0(void *arg0);
#pragma cplusplus reset
s32 fn_803329C0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58);
}

#pragma cplusplus off
void fn_803329D0(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_803329D0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
}

#pragma cplusplus off
void fn_803329E0(void *arg0);
#pragma cplusplus reset
void fn_803329E0(void *arg0) {
    extern M2C_UNK lbl_804E7414[];

    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E7414;
}

#pragma cplusplus off
s32 fn_803329F0(void *arg0);
#pragma cplusplus reset
s32 fn_803329F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

#pragma opt_propagation off
#pragma cplusplus off
f32 fn_80332A00(const Obj80333770 *arg0, char *fmt, ...);
#pragma cplusplus reset
f32 fn_80332A00(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
extern const f32 lbl_803D8520;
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
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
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
#pragma cplusplus off
f32 fn_80332C00(const Obj80333770 *arg0, char *fmt, ...);
#pragma cplusplus reset
f32 fn_80332C00(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
extern const f32 lbl_803D8520;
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
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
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
#pragma cplusplus off
void fn_80332E00(const Obj80333770 *arg0, s32 arg1, char *fmt, ...);
#pragma cplusplus reset
void fn_80332E00(const Obj80333770 *arg0, s32 arg1, char *fmt, ...) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
M2C_UNK fn_80334540();
va_list ap;
Obj80333770 obj;
s32 len;
char *buf;
__builtin_va_info(&ap);
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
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
#pragma cplusplus off
void fn_80332FD0(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap);
#pragma cplusplus reset
void fn_80332FD0(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap) {
M2C_UNK vsnprintf();
extern M2C_UNK lbl_80425590;
extern M2C_UNK lbl_804E7410;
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
if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
len = vsnprintf(buf, lbl_80425590, fmt, ap);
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
#pragma cplusplus off
f32 fn_80333140(const Obj80333140 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_80333140(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80334540();
    extern const f32 lbl_803D8520;
    M2C_UNK fn_8032F9B0();
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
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
#pragma cplusplus off
f32 fn_80333280(const Obj80333770 *arg0, char *arg1);
#pragma cplusplus reset
f32 fn_80333280(const Obj80333770 *arg0, char *arg1) {
    M2C_UNK fn_80334540();
    M2C_UNK fn_8032F9B0();
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    s32 i;
    M2C_UNK strlen();
    len = strlen(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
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
#pragma cplusplus off
f32 fn_803333D0(const Obj80333140 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_803333D0(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80334540(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520;
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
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
#pragma cplusplus off
f32 fn_80333510(const Obj80333770 *arg0, char *arg1);
#pragma cplusplus reset
f32 fn_80333510(const Obj80333770 *arg0, char *arg1) {
    M2C_UNK fn_80334540();
    M2C_UNK fn_8032F9B0();
    M2C_UNK strlen();
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = strlen(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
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
#pragma cplusplus off
void fn_80333660(Obj80333770 *arg0,f32 *out,s32 text,s32 count);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80333770(void *arg0, s32 arg1, char *arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
f32 fn_803338A0(void *arg0, char *fmt, ...);
#pragma cplusplus reset
f32 fn_803338A0(void *arg0, char *fmt, ...) {
    f32 fn_80334660();
    M2C_UNK vsnprintf();
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    va_list ap;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    __builtin_va_info(&ap);
    if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
    len = vsnprintf(buf, lbl_80425590, fmt, ap);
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

#pragma cplusplus off
f32 fn_80333AD0(void *arg0, char *arg1, void *arg2);
#pragma cplusplus reset
f32 fn_80333AD0(void *arg0, char *arg1, void *arg2) {
    f32 fn_80334660();
    M2C_UNK vsnprintf();
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    if (lbl_804E7410 != 0) { buf = (char *)lbl_804E7410; } else { buf = (char *)__alloca(lbl_80425590); }
    len = vsnprintf(buf, lbl_80425590, arg1, arg2);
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

#pragma cplusplus off
f32 fn_80333CA0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
f32 fn_80333E00(void *arg0, char *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80333F70(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80333F70(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7410;
    lbl_80425590 = arg1;
    lbl_804E7410 = arg0;
    return temp_r3;
}

#pragma cplusplus off
s32 fn_80333F90(s32 arg0);
#pragma cplusplus reset
s32 fn_80333F90(s32 arg0) {
    extern M2C_UNK lbl_80425590;
    extern M2C_UNK lbl_804E7410;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7410;
    lbl_80425590 = arg0;
    lbl_804E7410 = 0;
    return temp_r3;
}

#pragma cplusplus off
M2C_UNK * fn_80333FB0(void);
#pragma cplusplus reset
M2C_UNK *fn_80333FB0(void) {
    extern M2C_UNK lbl_80425590;

    return *(M2C_UNK **) &lbl_80425590;
}

#pragma cplusplus off
M2C_UNK * fn_80333FC0(void);
#pragma cplusplus reset
M2C_UNK *fn_80333FC0(void) {
    extern M2C_UNK lbl_804E7410;

    return *(M2C_UNK **) &lbl_804E7410;
}

#pragma cplusplus off
void fn_80333FD0(void);
#pragma cplusplus reset
void fn_80333FD0(void) {
    M2C_UNK vsnprintf();
    vsnprintf();
}

#pragma cplusplus off
void fn_80333FE0(void);
#pragma cplusplus reset
void fn_80333FE0(void) {
    M2C_UNK strlen();
    strlen();
}

#pragma cplusplus off
f32 fn_80333FF0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_80333FF0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80334160(void *, f32 *, u8 *, s32);
    extern const f32 lbl_803D8520;
    Obj80333770 obj;
    f32 f[4];
    f32 ret;
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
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
    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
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
    extern const f32 lbl_803D8520;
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
    x = lbl_803D8520;
    fn = font->read;
    it.pos = 0;
    it.read = fn;
    rect[0] = x;
    rect[2] = x;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    if(font != NULL) h=font->lineHeight();
    t = (f32)h * fn_80330690(arg0);
    y = M2C_FIELD(arg0, f32 *, 0x50) + t;
    rect[1] = lbl_803D8520 > y ? y : lbl_803D8520;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = M2C_FIELD(arg0, f32 *, 0x50) + t;
    rect[3] = lbl_803D8520 < y ? y : lbl_803D8520;
    it.pos = (s32)str;
    c = (it.*it.read)();
    while ((it.pos - (s32)str) <= maxLen) {
        if ((s32)c < 0x20) {
            r[0] = x;
            r[1] = lbl_803D8520;
            r[2] = lbl_803D8520;
            r[3] = lbl_803D8520;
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
#pragma cplusplus off
M2C_UNK fn_80334540(void *arg0, f32 *out, u8 *text, s32 count);
#pragma cplusplus reset
M2C_UNK fn_80334540(void *arg0, f32 *out, u8 *text, s32 count) {
extern const f32 lbl_803D8520;
s32 fn_80334160(void *, f32 *, u8 *, s32);
f32 box[4];
s32 n;
f32 minx;
out[0]=lbl_803D8520;out[2]=lbl_803D8520;out[1]=lbl_803D8520;out[3]=lbl_803D8520;
fn_80330A20(arg0,lbl_803D8520,lbl_803D8520);
do {
box[0]=lbl_803D8520;box[1]=lbl_803D8520;box[2]=lbl_803D8520;box[3]=lbl_803D8520;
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
#pragma cplusplus off
f32 fn_80334660(Obj80333770 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_80334660(Obj80333770 *arg0, s32 arg1, s32 arg2) {
#pragma cplusplus on
    extern const f32 lbl_803D8520;
    extern const f32 lbl_803D8530;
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
                    r[0] = lbl_803D8520;
                    r[1] = lbl_803D8520;
                    r[2] = lbl_803D8520;
                    r[3] = lbl_803D8520;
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
                    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
                    fn_80334160(&obj, r, (u8 *)flag, arg2 - (flag - arg1));
                    t = r[2] - r[0];
                    fn_8032F9B0(&obj, 0);
                    offset=ret-t;
                    offset*=lbl_803D8530;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + offset);
                } else if (m == 2) {
                    flag = ctx.pos;
                    r2[0] = lbl_803D8520;
                    r2[1] = lbl_803D8520;
                    r2[2] = lbl_803D8520;
                    r2[3] = lbl_803D8520;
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
                    fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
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
#pragma cplusplus off
f32 fn_80334C10(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4);
#pragma cplusplus reset
f32 fn_80334C10(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4) {
M2C_UNK fn_80334540();
s32 fn_80334160(void *, f32 *, u8 *, s32);
f32 fn_80330850(void *);
extern const f32 lbl_803D8520;
extern const f32 lbl_803D8530;
Obj80333770 obj1;
Obj80333770 obj2;
Obj80333770 obj3;
f32 r1[4];
f32 r2[4];
f32 r3[4];
f32 w, h, d, t;
u32 m;
w = lbl_803D8520;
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
t = w * lbl_803D8530;
*x -= t;
} else if (m == 0x20) {
*x -= w;
}
m = arg0->unk58 & 0x300;
if (m == 0x100) {
t = h * lbl_803D8530;
*y -= t;
} else if (m == 0x200) {
*y -= h;
}
m = arg0->unk58 & 3;
if (m == 1) {
r2[0] = lbl_803D8520; r2[1] = lbl_803D8520; r2[2] = lbl_803D8520; r2[3] = lbl_803D8520;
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
fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
fn_80334160(&obj2, r2, (u8*)arg3, arg4);
d = r2[2] - r2[0];
fn_8032F9B0(&obj2, 0);
d = w - d;
t = d * lbl_803D8530;
fn_80330A30(arg0, *x + t);
} else if (m == 2) {
r3[0] = lbl_803D8520; r3[1] = lbl_803D8520; r3[2] = lbl_803D8520; r3[3] = lbl_803D8520;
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
fn_80330A20(&obj3, lbl_803D8520, lbl_803D8520);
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
#pragma cplusplus off
s32 fn_80335100(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80335100(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x58) & arg1);
}

#pragma cplusplus off
void * fn_80335120(void *arg0);
#pragma cplusplus reset
void *fn_80335120(void *arg0) {
    M2C_UNK fn_8032F620();
    extern M2C_UNK lbl_804E741C[];
    extern const f32 lbl_803D8520;

    fn_8032F620();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_803D8520;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_803D8520;
    M2C_FIELD(arg0, s32 *, 0x54) = 4;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E741C;
    return arg0;
}

#pragma cplusplus off
void * fn_80335180(void *arg0, s32 arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803351E0(void *arg0, f32 farg0);
#pragma cplusplus reset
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

#pragma cplusplus off
f32 fn_80335280(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80335310(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_80335310(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x50) = farg0;
}

#pragma cplusplus off
void fn_80335320(void *arg0, f32 farg0);
#pragma cplusplus reset
void fn_80335320(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x4C) = farg0;
}

#pragma cplusplus off
f32 fn_80335330(void *arg0);
#pragma cplusplus reset
f32 fn_80335330(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

#pragma cplusplus off
f32 fn_80335340(void *arg0);
#pragma cplusplus reset
f32 fn_80335340(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x4C);
}

#pragma cplusplus off
void fn_80335350(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80335350(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
}

#pragma cplusplus off
s32 fn_80335360(void *arg0);
#pragma cplusplus reset
s32 fn_80335360(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x54);
}

#pragma cplusplus off
void fn_80335370(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80335370(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
}

#pragma cplusplus off
s32 fn_80335380(void *arg0);
#pragma cplusplus reset
s32 fn_80335380(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58);
}

#pragma cplusplus off
void fn_80335390(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80335390(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
}

#pragma cplusplus off
void fn_803353A0(void *arg0);
#pragma cplusplus reset
void fn_803353A0(void *arg0) {
    extern M2C_UNK lbl_804E741C[];

    M2C_FIELD(arg0, M2C_UNK **, 0x5C) = (M2C_UNK *) lbl_804E741C;
}

#pragma cplusplus off
s32 fn_803353B0(void *arg0);
#pragma cplusplus reset
s32 fn_803353B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

#pragma push
#pragma use_lmw_stmw off
#pragma opt_propagation off
#pragma cplusplus off
f32 fn_803353C0(const Obj80333770 *arg0, char *fmt, ...);
#pragma cplusplus reset
f32 fn_803353C0(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
extern const f32 lbl_803D8520;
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
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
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
#pragma cplusplus off
f32 fn_803355C0(const Obj80333770 *arg0, char *fmt, ...);
#pragma cplusplus reset
f32 fn_803355C0(const Obj80333770 *arg0, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
extern const f32 lbl_803D8520;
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
rect[0] = lbl_803D8520;
rect[1] = lbl_803D8520;
rect[2] = lbl_803D8520;
rect[3] = lbl_803D8520;
__builtin_va_info(&ap);
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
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
#pragma cplusplus off
void fn_803357C0(const Obj80333770 *arg0, s32 arg1, char *fmt, ...);
#pragma cplusplus reset
void fn_803357C0(const Obj80333770 *arg0, s32 arg1, char *fmt, ...) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
va_list ap;
Obj80333770 obj;
s32 len;
char *buf;
__builtin_va_info(&ap);
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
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
#pragma cplusplus off
void fn_80335990(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap);
#pragma cplusplus reset
void fn_80335990(Obj80333770 *arg0, s32 arg1, char *fmt, void *ap) {
M2C_UNK fn_80220694();
extern M2C_UNK lbl_80425594;
extern M2C_UNK lbl_804E7418;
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
if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
len = fn_80220694(buf, lbl_80425594, fmt, ap);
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

#pragma cplusplus off
f32 fn_80335B00(const Obj80333140 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_80335B00(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    void fn_80336F20(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520;
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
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

#pragma cplusplus off
f32 fn_80335C40(const Obj80333770 *arg0, char *arg1);
#pragma cplusplus reset
f32 fn_80335C40(const Obj80333770 *arg0, char *arg1) {
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = fn_80220720(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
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

#pragma cplusplus off
f32 fn_80335D90(const Obj80333140 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_80335D90(const Obj80333140 *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_803D8520;
    Obj80333140 obj;
    f32 rect[4];
    f32 zero;
    zero = lbl_803D8520;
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

#pragma cplusplus off
f32 fn_80335ED0(const Obj80333770 *arg0, char *arg1);
#pragma cplusplus reset
f32 fn_80335ED0(const Obj80333770 *arg0, char *arg1) {
    extern const f32 lbl_803D8520;
    f32 f[4];
    Obj80333770 obj;
    s32 len;
    len = fn_80220720(arg1);
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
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
#pragma cplusplus off
void fn_80336020(Obj80333770 *arg0,f32 *out,s32 text,s32 count);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80336130(const Obj80333140 *arg0, s32 arg1, char *arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
f32 fn_80336260(void *arg0, char *fmt, ...);
#pragma cplusplus reset
f32 fn_80336260(void *arg0, char *fmt, ...) {
    f32 fn_80337040();
    M2C_UNK fn_80220694();
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    va_list ap;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    __builtin_va_info(&ap);
    if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
    len = fn_80220694(buf, lbl_80425594, fmt, ap);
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

#pragma cplusplus off
f32 fn_80336490(void *arg0, char *arg1, void *arg2);
#pragma cplusplus reset
f32 fn_80336490(void *arg0, char *arg1, void *arg2) {
    f32 fn_80337040();
    M2C_UNK fn_80220694();
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    Obj80333770 obj;
    f32 y;
    f32 ret;
    s32 len;
    char *buf;

    if (lbl_804E7418 != 0) { buf = (char *)lbl_804E7418; } else { buf = (char *)__alloca(lbl_80425594); }
    len = fn_80220694(buf, lbl_80425594, arg1, arg2);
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

#pragma cplusplus off
f32 fn_80336660(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
f32 fn_803367C0(void *arg0, char *arg1);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80336930(s32 arg0, s32 arg1);
#pragma cplusplus reset
s32 fn_80336930(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7418;
    lbl_80425594 = arg1;
    lbl_804E7418 = arg0;
    return temp_r3;
}

#pragma cplusplus off
s32 fn_80336950(s32 arg0);
#pragma cplusplus reset
s32 fn_80336950(s32 arg0) {
    extern M2C_UNK lbl_80425594;
    extern M2C_UNK lbl_804E7418;
    M2C_UNK temp_r3;

    temp_r3 = lbl_804E7418;
    lbl_80425594 = arg0;
    lbl_804E7418 = 0;
    return temp_r3;
}

#pragma cplusplus off
M2C_UNK * fn_80336970(void);
#pragma cplusplus reset
M2C_UNK *fn_80336970(void) {
    extern M2C_UNK lbl_80425594;

    return *(M2C_UNK **) &lbl_80425594;
}

#pragma cplusplus off
M2C_UNK * fn_80336980(void);
#pragma cplusplus reset
M2C_UNK *fn_80336980(void) {
    extern M2C_UNK lbl_804E7418;

    return *(M2C_UNK **) &lbl_804E7418;
}

#pragma cplusplus off
void fn_80336990(void);
#pragma cplusplus reset
void fn_80336990(void) {
    M2C_UNK fn_80220694();
    fn_80220694();
}

#pragma cplusplus off
void fn_803369A0(void);
#pragma cplusplus reset
void fn_803369A0(void) {
    M2C_UNK fn_80220720();
    fn_80220720();
}

#pragma cplusplus off
f32 fn_803369B0(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_803369B0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80336B20(void *, f32 *, s32, s32);
    extern const f32 lbl_803D8520;
    Obj80333770 obj;
    f32 f[4];
    f32 ret;
    f[0] = lbl_803D8520;
    f[1] = lbl_803D8520;
    f[2] = lbl_803D8520;
    f[3] = lbl_803D8520;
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
    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
    fn_80336B20(&obj, f, arg1, arg2);
    ret = f[2] - f[0];
    fn_8032F9B0(&obj, 0);
    return ret;
}

#pragma cplusplus on
#pragma global_optimizer on
extern "C" s32 fn_80336B20(void *arg0, f32 *rect, s32 str, s32 maxLen) {
    extern const f32 lbl_803D8520;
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
        x = lbl_803D8520;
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
    rect[1] = lbl_803D8520 > y ? y : lbl_803D8520;
    font = (FontObj80336 *)fn_8032FA00(arg0);
    h = font != NULL ? font->lineHeight() : 0;
    t = (f32)h * fn_80330690(arg0);
    y = M2C_FIELD(arg0, f32 *, 0x50) + t;
    rect[3] = lbl_803D8520 < y ? y : lbl_803D8520;
    it.pos = str;
    c = (it.*it.read)();
    while ((it.pos - str) / 2 <= maxLen) {
        if ((s32)c < 0x20) {
            r[0] = x;
            r[1] = lbl_803D8520;
            r[2] = lbl_803D8520;
            r[3] = lbl_803D8520;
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

#pragma cplusplus off
void fn_80336F20(void *arg0, f32 *out, s32 text, s32 count);
#pragma cplusplus reset
void fn_80336F20(void *arg0, f32 *out, s32 text, s32 count) {
extern const f32 lbl_803D8520;
s32 fn_80336B20(void *,f32 *,s32,s32);
f32 box[4]; s32 n; f32 minx;
out[0]=lbl_803D8520;out[2]=lbl_803D8520;out[1]=lbl_803D8520;out[3]=lbl_803D8520;
fn_80330A20(arg0,lbl_803D8520,lbl_803D8520);
do {
box[0]=lbl_803D8520;box[1]=lbl_803D8520;box[2]=lbl_803D8520;box[3]=lbl_803D8520;
n=fn_80336B20(arg0,box,text,count); minx=box[0]; text+=n*2;count-=n;
out[0]=out[0]>minx?minx:out[0];
out[1]=out[1]>box[1]?box[1]:out[1];
out[2]=out[2]<box[2]?box[2]:out[2];
out[3]=out[3]<box[3]?box[3]:out[3];
}while(count>0);
}

f32 fn_80337610(Obj80333770 *, f32 *, f32 *, s32, s32);
#pragma cplusplus off
f32 fn_80337040(Obj80333770 *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
f32 fn_80337040(Obj80333770 *arg0, s32 arg1, s32 arg2) {
#pragma cplusplus on
    extern const f32 lbl_803D8520;
    extern const f32 lbl_803D8530;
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
                    r[0] = lbl_803D8520;
                    r[1] = lbl_803D8520;
                    r[2] = lbl_803D8520;
                    r[3] = lbl_803D8520;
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
                    fn_80330A20(&obj, lbl_803D8520, lbl_803D8520);
                    fn_80336B20(&obj, r, p, arg2 - (p - arg1) / 2);
                    t = r[2] - r[0];
                    fn_8032F9B0(&obj, 0);
                    offset=ret-t;
                    offset*=lbl_803D8530;
                    fn_80330A30(arg0, M2C_FIELD(&ctx, f32 *, 8) + offset);
                } else if (m == 2) {
                    p = ctx.pos;
                    r2[0] = lbl_803D8520;
                    r2[1] = lbl_803D8520;
                    r2[2] = lbl_803D8520;
                    r2[3] = lbl_803D8520;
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
                    fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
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

#pragma cplusplus off
f32 fn_80337610(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4);
#pragma cplusplus reset
f32 fn_80337610(Obj80333770 *arg0, f32 *x, f32 *y, s32 arg3, s32 arg4) {
void fn_80336F20(void *, f32 *, s32, s32);
s32 fn_80336B20(void *, f32 *, s32, s32);
f32 fn_80330850(void *);
extern const f32 lbl_803D8520;
extern const f32 lbl_803D8530;
Obj80333770 obj1;
Obj80333770 obj2;
Obj80333770 obj3;
f32 r1[4];
f32 r2[4];
f32 r3[4];
f32 w, h, d, t;
u32 m;
w = lbl_803D8520;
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
t = w * lbl_803D8530;
*x -= t;
} else if (m == 0x20) {
*x -= w;
}
m = arg0->unk58 & 0x300;
if (m == 0x100) {
t = h * lbl_803D8530;
*y -= t;
} else if (m == 0x200) {
*y -= h;
}
m = arg0->unk58 & 3;
if (m == 1) {
r2[0] = lbl_803D8520; r2[1] = lbl_803D8520; r2[2] = lbl_803D8520; r2[3] = lbl_803D8520;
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
fn_80330A20(&obj2, lbl_803D8520, lbl_803D8520);
fn_80336B20(&obj2, r2, arg3, arg4);
d = r2[2] - r2[0];
fn_8032F9B0(&obj2, 0);
d = w - d;
t = d * lbl_803D8530;
fn_80330A30(arg0, *x + t);
} else if (m == 2) {
r3[0] = lbl_803D8520; r3[1] = lbl_803D8520; r3[2] = lbl_803D8520; r3[3] = lbl_803D8520;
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
fn_80330A20(&obj3, lbl_803D8520, lbl_803D8520);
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

#pragma cplusplus off
s32 fn_80337B00(void *arg0, s32 arg1, s32 arg2);
#pragma cplusplus reset
s32 fn_80337B00(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x58) & arg1);
}


#pragma force_active reset

/* ---- 0x80337B20: static initializer of this file (was auto/text_80337B20.c) ---- */
#pragma push
#pragma pool_data off
void fn_80337B20(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    extern u8 lbl_804E73F8[];
    extern u8 lbl_804E7404[];
    extern M2C_UNK lbl_804E7414[];
    extern M2C_UNK lbl_804E741C[];
    extern s8 lbl_804E7420;
    extern s8 lbl_804E7421;
    if (lbl_804E7420 == 0) {
        fn_80331CA0((void **)lbl_804E7414);
        __register_global_object(lbl_804E7414, fn_80331CB0, lbl_804E73F8);
        lbl_804E7420 = 1;
    }
    if (lbl_804E7421 == 0) {
        fn_80332200((void **)lbl_804E741C);
        __register_global_object(lbl_804E741C, fn_80332210, lbl_804E7404);
        lbl_804E7421 = 1;
    }
}
#pragma pop

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31E4)(void) = fn_80337B20;
#pragma force_active reset

const f32 lbl_803D8530 = 0.5f;
