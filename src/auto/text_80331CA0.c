/* Functions from 0x80331CA0 to 0x80332758, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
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

#pragma cplusplus off
void fn_80331CA0(void **arg0);
#pragma cplusplus reset
void fn_80331CA0(void **arg0) {
    extern u8 lbl_80425550[20];

    *arg0 = lbl_80425550;
}

#pragma cplusplus off
void * fn_80331CB0(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80331CB0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma dont_inline on
#pragma cplusplus off
s32 fn_80331CF0(M2C_UNK arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80331E50(void *arg0, f32 *rect, s32 type, void **arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_80332090(M2C_UNK arg0, void *arg1);
#pragma cplusplus reset
void fn_80332090(M2C_UNK arg0, void *arg1) {
    f32 fn_803328C0(void *);
    f32 temp_f30;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg1, s32 *, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    fn_80330A20((void *) temp_r31, temp_f30, fn_80330A80((void *) temp_r31) + fn_803328C0((void *) temp_r31));
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80332100(M2C_UNK arg0, void *arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80332200(void **arg0);
#pragma cplusplus reset
void fn_80332200(void **arg0) {
    extern u8 lbl_80425508[20];

    *arg0 = lbl_80425508;
}

#pragma cplusplus off
void * fn_80332210(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80332210(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma sdata2_threshold 0
#pragma dont_inline on
#pragma cplusplus off
s32 fn_80332250(M2C_UNK arg0, s32 arg1, void *arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_803323B0(void *arg0, f32 *rect, s32 type, void **arg3);
#pragma cplusplus reset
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

#pragma cplusplus off
void fn_803325F0(M2C_UNK arg0, void *arg1);
#pragma cplusplus reset
void fn_803325F0(M2C_UNK arg0, void *arg1) {
    f32 fn_80335280(void *);
    f32 temp_f30;
    s32 temp_r31;

    temp_r31 = M2C_FIELD(arg1, s32 *, 0);
    temp_f30 = M2C_FIELD(arg1, f32 *, 8);
    fn_80330A20((void *) temp_r31, temp_f30, fn_80330A80((void *) temp_r31) + fn_80335280((void *) temp_r31));
}

#pragma dont_inline on
#pragma cplusplus off
void fn_80332660(M2C_UNK arg0, void *arg1);
#pragma cplusplus reset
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

