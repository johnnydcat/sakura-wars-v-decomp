/* Functions from 0x80331020 to 0x80331C98, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_GetCharWidthsFromIndex_80331020: first parameter of GetCharWidthsFromIndex, fn_80331B90 (merged) */
struct S_GetCharWidthsInl_80331020;
#define S_GetCharWidthsFromIndex_80331020_MEMBERS \
    u8 p0[0x14]; \
    struct S_GetCharWidthsInl_80331020 *f14;
typedef struct S_GetCharWidthsFromIndex_80331020 { S_GetCharWidthsFromIndex_80331020_MEMBERS } S_GetCharWidthsFromIndex_80331020;
/* S_GetCharWidthsInl_80331020: first parameter of GetCharWidthsInl */
#define S_GetCharWidthsInl_80331020_MEMBERS \
    u8 p0[0x2]; \
    u16 f2; \
    u8 p4[0x4]; \
    u8 *f8; \
    struct T_GetCharWidthsFromIndex_node *fC; \
    struct S_GetCharWidthsInl_80331020_f10 *f10;
typedef struct S_GetCharWidthsInl_80331020 { S_GetCharWidthsInl_80331020_MEMBERS } S_GetCharWidthsInl_80331020;
/* S803312E0: first parameter of fn_803312E0, fn_80331300 (merged) */
#define S803312E0_MEMBERS \
    s32 f0; \
    u8 p4[0x6]; \
    u16 fA;
typedef struct S803312E0 { S803312E0_MEMBERS } S803312E0;
/* S803313F0: first parameter of fn_803313F0 */
#define S803313F0_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S803313F0 { S803313F0_MEMBERS } S803313F0;
/* S80331540: first parameter of fn_80331540 */
#define S80331540_MEMBERS \
    u32 f0; \
    u8 p4[0x8]; \
    u16 fC; \
    u16 fE;
typedef struct S80331540 { S80331540_MEMBERS } S80331540;
/* Obj80425368: vtable lbl_80425368 (auto/text_80331020.c); ctor/dtor fn_80331350 */
#define Obj80425368_MEMBERS \
    void *f0;
typedef struct Obj80425368 { Obj80425368_MEMBERS } Obj80425368;
/* Obj804254B0: vtable lbl_804254B0 (auto/text_80331020.c) */
#define Obj804254B0_MEMBERS
typedef struct Obj804254B0 { u8 unused; } Obj804254B0;
/* Obj80425458: vtable lbl_80425458 (auto/text_80331020.c); ctor/dtor fn_80331650; base Obj804254B0 */
#define Obj80425458_MEMBERS \
    Obj804254B0_MEMBERS \
    s32 f0; \
    s32 f4; \
    u16 f8; \
    u16 fA; \
    u8 pC[0x4]; \
    s32 f10; \
    s32 f14;
typedef struct Obj80425458 { Obj80425458_MEMBERS } Obj80425458;
/* pointee structs (pointer analysis, s58) */
typedef struct S_GetCharWidthsInl_80331020_f10 S_GetCharWidthsInl_80331020_f10;
typedef struct S_GetCharWidthsInl_80331020_f8 S_GetCharWidthsInl_80331020_f8;
typedef struct T_GetCharWidthsFromIndex_node T_GetCharWidthsFromIndex_node;
typedef struct T_fn_803310D0_var_r7 T_fn_803310D0_var_r7;
typedef struct T_fn_80331160_var_r6 T_fn_80331160_var_r6;
typedef struct T_fn_803311B0_arg1 T_fn_803311B0_arg1;
typedef struct T_fn_803311B0_arg1_f0 T_fn_803311B0_arg1_f0;
typedef struct T_fn_803313F0_block T_fn_803313F0_block;
typedef struct T_fn_803313F0_arg1 T_fn_803313F0_arg1;
typedef struct T_fn_80331540_block T_fn_80331540_block;
typedef struct T_fn_80331540_info T_fn_80331540_info;
typedef struct T_fn_803316F0_arg0 T_fn_803316F0_arg0;
typedef struct T_fn_803316F0_arg0_f14 T_fn_803316F0_arg0_f14;
typedef struct T_fn_80331700_arg0 T_fn_80331700_arg0;
typedef struct T_fn_80331700_arg0_f14 T_fn_80331700_arg0_f14;
typedef struct T_fn_80331710_arg0 T_fn_80331710_arg0;
typedef struct T_fn_80331710_arg0_f14 T_fn_80331710_arg0_f14;
typedef struct T_fn_80331720_arg0 T_fn_80331720_arg0;
typedef struct T_fn_80331720_arg0_f14 T_fn_80331720_arg0_f14;
typedef struct T_fn_80331740_arg0 T_fn_80331740_arg0;
typedef struct T_fn_80331740_arg0_f14 T_fn_80331740_arg0_f14;
typedef struct T_fn_80331740_arg0_f14_f8 T_fn_80331740_arg0_f14_f8;
typedef struct T_fn_80331760_arg0 T_fn_80331760_arg0;
typedef struct T_fn_80331760_arg0_f14 T_fn_80331760_arg0_f14;
typedef struct T_fn_80331760_arg0_f14_f8 T_fn_80331760_arg0_f14_f8;
typedef struct T_fn_80331770_arg0 T_fn_80331770_arg0;
typedef struct T_fn_80331770_arg0_f14 T_fn_80331770_arg0_f14;
typedef struct T_fn_80331780_arg0 T_fn_80331780_arg0;
typedef struct T_fn_80331780_arg0_f14 T_fn_80331780_arg0_f14;
typedef struct T_fn_80331780_arg0_f14_f8 T_fn_80331780_arg0_f14_f8;
typedef struct T_fn_803317A0_arg0 T_fn_803317A0_arg0;
typedef struct T_fn_803317A0_arg0_f14 T_fn_803317A0_arg0_f14;
typedef struct T_fn_803317A0_arg0_f14_f8 T_fn_803317A0_arg0_f14_f8;
typedef struct T_fn_803317B0_arg0 T_fn_803317B0_arg0;
typedef struct T_fn_803317B0_arg0_f14 T_fn_803317B0_arg0_f14;
typedef struct T_fn_803317C0_arg0 T_fn_803317C0_arg0;
typedef struct T_fn_803317E0_arg0 T_fn_803317E0_arg0;
typedef struct T_fn_803317E0_arg0_f14 T_fn_803317E0_arg0_f14;
typedef struct T_fn_803317E0_arg1 T_fn_803317E0_arg1;
typedef struct T_fn_803318A0_arg0 T_fn_803318A0_arg0;
typedef struct T_fn_803318A0_arg0_f14 T_fn_803318A0_arg0_f14;
typedef struct T_fn_80331AB0_arg0 T_fn_80331AB0_arg0;
typedef struct T_fn_80331AB0_arg0_f14 T_fn_80331AB0_arg0_f14;
typedef struct T_fn_80331B90_arg1 T_fn_80331B90_arg1;
typedef struct T_fn_803310D0_var_r7_f4 T_fn_803310D0_var_r7_f4;
typedef struct T_fn_80331160_var_r6_f4 T_fn_80331160_var_r6_f4;
#define S_GetCharWidthsInl_80331020_f10_MEMBERS \
    u16 f0; \
    u16 f2; \
    u8 p4[0x4]; \
    struct S_GetCharWidthsInl_80331020_f10 *f8;
struct S_GetCharWidthsInl_80331020_f10 { S_GetCharWidthsInl_80331020_f10_MEMBERS };
#define S_GetCharWidthsInl_80331020_f8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x2]; \
    u16 fA; \
    u16 fC; \
    u16 fE; \
    u16 f10; \
    u16 f12; \
    u32 f14;
struct S_GetCharWidthsInl_80331020_f8 { S_GetCharWidthsInl_80331020_f8_MEMBERS };
#define T_GetCharWidthsFromIndex_node_MEMBERS \
    u16 f0; \
    u16 f2; \
    struct T_GetCharWidthsFromIndex_node *f4;
struct T_GetCharWidthsFromIndex_node { T_GetCharWidthsFromIndex_node_MEMBERS };
#define T_fn_803310D0_var_r7_MEMBERS \
    struct T_fn_803310D0_var_r7 *f0; \
    struct T_fn_803310D0_var_r7_f4 *f4;
struct T_fn_803310D0_var_r7 { T_fn_803310D0_var_r7_MEMBERS };
#define T_fn_80331160_var_r6_MEMBERS \
    struct T_fn_80331160_var_r6 *f0; \
    struct T_fn_80331160_var_r6_f4 *f4;
struct T_fn_80331160_var_r6 { T_fn_80331160_var_r6_MEMBERS };
#define T_fn_803311B0_arg1_MEMBERS \
    struct T_fn_803311B0_arg1_f0 *f0;
struct T_fn_803311B0_arg1 { T_fn_803311B0_arg1_MEMBERS };
#define T_fn_803311B0_arg1_f0_MEMBERS \
    struct T_fn_803311B0_arg1_f0 *f0; \
    struct T_fn_803311B0_arg1_f0 *f4;
struct T_fn_803311B0_arg1_f0 { T_fn_803311B0_arg1_f0_MEMBERS };
#define T_fn_803313F0_block_MEMBERS \
    u32 f0; \
    u32 f4;
struct T_fn_803313F0_block { T_fn_803313F0_block_MEMBERS };
#define T_fn_803313F0_arg1_MEMBERS \
    u8 p0[0x6]; \
    u16 f6;
struct T_fn_803313F0_arg1 { T_fn_803313F0_arg1_MEMBERS };
#define T_fn_80331540_block_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x4]; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u8 p18[0x4]; \
    void *f1C;
struct T_fn_80331540_block { T_fn_80331540_block_MEMBERS };
#define T_fn_80331540_info_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    u32 f10;
struct T_fn_80331540_info { T_fn_80331540_info_MEMBERS };
#define T_fn_803316F0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803316F0_arg0_f14 *f14;
struct T_fn_803316F0_arg0 { T_fn_803316F0_arg0_MEMBERS };
#define T_fn_803316F0_arg0_f14_MEMBERS \
    u8 p0[0x15]; \
    u8 f15;
struct T_fn_803316F0_arg0_f14 { T_fn_803316F0_arg0_f14_MEMBERS };
#define T_fn_80331700_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331700_arg0_f14 *f14;
struct T_fn_80331700_arg0 { T_fn_80331700_arg0_MEMBERS };
#define T_fn_80331700_arg0_f14_MEMBERS \
    u8 p0[0x14]; \
    u8 f14;
struct T_fn_80331700_arg0_f14 { T_fn_80331700_arg0_f14_MEMBERS };
#define T_fn_80331710_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331710_arg0_f14 *f14;
struct T_fn_80331710_arg0 { T_fn_80331710_arg0_MEMBERS };
#define T_fn_80331710_arg0_f14_MEMBERS \
    u8 p0[0x16]; \
    u8 f16;
struct T_fn_80331710_arg0_f14 { T_fn_80331710_arg0_f14_MEMBERS };
#define T_fn_80331720_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331720_arg0_f14 *f14;
struct T_fn_80331720_arg0 { T_fn_80331720_arg0_MEMBERS };
#define T_fn_80331720_arg0_f14_MEMBERS \
    u8 p0[0x14]; \
    u8 f14; \
    u8 p15[0x1]; \
    u8 f16;
struct T_fn_80331720_arg0_f14 { T_fn_80331720_arg0_f14_MEMBERS };
#define T_fn_80331740_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331740_arg0_f14 *f14;
struct T_fn_80331740_arg0 { T_fn_80331740_arg0_MEMBERS };
#define T_fn_80331740_arg0_f14_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80331740_arg0_f14_f8 *f8;
struct T_fn_80331740_arg0_f14 { T_fn_80331740_arg0_f14_MEMBERS };
#define T_fn_80331740_arg0_f14_f8_MEMBERS \
    u8 p0[0x2]; \
    s8 f2;
struct T_fn_80331740_arg0_f14_f8 { T_fn_80331740_arg0_f14_f8_MEMBERS };
#define T_fn_80331760_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331760_arg0_f14 *f14;
struct T_fn_80331760_arg0 { T_fn_80331760_arg0_MEMBERS };
#define T_fn_80331760_arg0_f14_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80331760_arg0_f14_f8 *f8;
struct T_fn_80331760_arg0_f14 { T_fn_80331760_arg0_f14_MEMBERS };
#define T_fn_80331760_arg0_f14_f8_MEMBERS \
    u8 p0[0x1]; \
    u8 f1;
struct T_fn_80331760_arg0_f14_f8 { T_fn_80331760_arg0_f14_f8_MEMBERS };
#define T_fn_80331770_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331770_arg0_f14 *f14;
struct T_fn_80331770_arg0 { T_fn_80331770_arg0_MEMBERS };
#define T_fn_80331770_arg0_f14_MEMBERS \
    u8 p0[0x8]; \
    u8 *f8;
struct T_fn_80331770_arg0_f14 { T_fn_80331770_arg0_f14_MEMBERS };
#define T_fn_80331780_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331780_arg0_f14 *f14;
struct T_fn_80331780_arg0 { T_fn_80331780_arg0_MEMBERS };
#define T_fn_80331780_arg0_f14_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_80331780_arg0_f14_f8 *f8;
struct T_fn_80331780_arg0_f14 { T_fn_80331780_arg0_f14_MEMBERS };
#define T_fn_80331780_arg0_f14_f8_MEMBERS \
    u8 p0[0x3]; \
    u8 f3;
struct T_fn_80331780_arg0_f14_f8 { T_fn_80331780_arg0_f14_f8_MEMBERS };
#define T_fn_803317A0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803317A0_arg0_f14 *f14;
struct T_fn_803317A0_arg0 { T_fn_803317A0_arg0_MEMBERS };
#define T_fn_803317A0_arg0_f14_MEMBERS \
    u8 p0[0x8]; \
    struct T_fn_803317A0_arg0_f14_f8 *f8;
struct T_fn_803317A0_arg0_f14 { T_fn_803317A0_arg0_f14_MEMBERS };
#define T_fn_803317A0_arg0_f14_f8_MEMBERS \
    u8 p0[0xA]; \
    u16 fA;
struct T_fn_803317A0_arg0_f14_f8 { T_fn_803317A0_arg0_f14_f8_MEMBERS };
#define T_fn_803317B0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803317B0_arg0_f14 *f14;
struct T_fn_803317B0_arg0 { T_fn_803317B0_arg0_MEMBERS };
#define T_fn_803317B0_arg0_f14_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
struct T_fn_803317B0_arg0_f14 { T_fn_803317B0_arg0_f14_MEMBERS };
#define T_fn_803317C0_arg0_MEMBERS \
    u8 p0[0x14]; \
    u8 *f14;
struct T_fn_803317C0_arg0 { T_fn_803317C0_arg0_MEMBERS };
#define T_fn_803317E0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803317E0_arg0_f14 *f14;
struct T_fn_803317E0_arg0 { T_fn_803317E0_arg0_MEMBERS };
#define T_fn_803317E0_arg0_f14_MEMBERS \
    u8 p0[0x4]; \
    u8 f4; \
    u8 f5; \
    u8 f6;
struct T_fn_803317E0_arg0_f14 { T_fn_803317E0_arg0_f14_MEMBERS };
#define T_fn_803317E0_arg1_MEMBERS \
    u8 f0; \
    u8 f1; \
    u8 f2;
struct T_fn_803317E0_arg1 { T_fn_803317E0_arg1_MEMBERS };
#define T_fn_803318A0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_803318A0_arg0_f14 *f14;
struct T_fn_803318A0_arg0 { T_fn_803318A0_arg0_MEMBERS };
#define T_fn_803318A0_arg0_f14_MEMBERS \
    u8 p0[0x1]; \
    s8 f1;
struct T_fn_803318A0_arg0_f14 { T_fn_803318A0_arg0_f14_MEMBERS };
#define T_fn_80331AB0_arg0_MEMBERS \
    u8 p0[0x14]; \
    struct T_fn_80331AB0_arg0_f14 *f14;
struct T_fn_80331AB0_arg0 { T_fn_80331AB0_arg0_MEMBERS };
#define T_fn_80331AB0_arg0_f14_MEMBERS \
    u8 p0[0x7]; \
    u8 f7;
struct T_fn_80331AB0_arg0_f14 { T_fn_80331AB0_arg0_f14_MEMBERS };
#define T_fn_80331B90_arg1_MEMBERS \
    u32 f0; \
    u8 f4; \
    u8 f5; \
    u8 f6; \
    u8 f7; \
    u32 f8; \
    u16 fC; \
    u16 fE; \
    u16 f10; \
    u16 f12;
struct T_fn_80331B90_arg1 { T_fn_80331B90_arg1_MEMBERS };
#define T_fn_803310D0_var_r7_f4_MEMBERS \
    struct T_fn_803310D0_var_r7 *f0;
struct T_fn_803310D0_var_r7_f4 { T_fn_803310D0_var_r7_f4_MEMBERS };
#define T_fn_80331160_var_r6_f4_MEMBERS \
    struct T_fn_80331160_var_r6 *f0;
struct T_fn_80331160_var_r6_f4 { T_fn_80331160_var_r6_f4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80331540_block_2 T_fn_80331540_block_2;
typedef struct T_fn_80331540_info_2 T_fn_80331540_info_2;
#define T_fn_80331540_block_2_MEMBERS \
    u8 p0[0xC]; \
    void *fC; \
    void *f10;
struct T_fn_80331540_block_2 { T_fn_80331540_block_2_MEMBERS };
#define T_fn_80331540_info_2_MEMBERS \
    u8 p0[0x10]; \
    void *f10;
struct T_fn_80331540_info_2 { T_fn_80331540_info_2_MEMBERS };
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

/* (CharWriter's static objects are text_8032F620.c's) */
static inline void CopyTexKeyFields(TexKeyFields *dst, const TexKeyFields *src) { *dst = *src; }
typedef struct Triple80331020 { s32 a; s32 b; s32 c; } Triple80331020;
static inline void CopyTriple80331020(Triple80331020 *dst, const Triple80331020 *src) { *dst = *src; }

M2C_UNK fn_8032F9B0();
static inline f32 UnsignedFloat8032F1C4(u32 value) {
    union { f64 d; u32 words[2]; } bits;
    bits.words[0] = 0x43300000;
    bits.words[1] = value;
    return (f32)(bits.d - 4503599627370496.0);
}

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

static inline CharWidths *GetCharWidthsFromIndex(S_GetCharWidthsFromIndex_80331020 *font, u16 index) {
    void *node;

    for (node = font->f14->fC; node != NULL; node = ((T_GetCharWidthsFromIndex_node *)node)->f4) {
        if ((((T_GetCharWidthsFromIndex_node *)node)->f0 <= index) && (index <= ((T_GetCharWidthsFromIndex_node *)node)->f2)) {
            return GetWidthEntry(node, index);
        }
    }
    return (CharWidths *) ((u8 *) font->f14 + 4);
}

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Triple;

static inline void Triple_Set(Triple *dst, const Triple *src) {
    s32 a;
    s32 b;

    a = src->a;
    b = src->b;
    dst->b = b;
    dst->a = a;
    dst->c = src->c;
}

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

f32 fn_8032F1D0(f32 fidx);

f32 fn_8032F250(f32 fidx);

f32 fn_8032F2C0(f32 farg0, f32 farg1);

s32 fn_8032F480(void *arg0, u32 arg1, u32 arg2, u32 arg3);

struct CharStrmReader;
u16 fn_8032F500(struct CharStrmReader *arg0);
u16 fn_8032F580(struct CharStrmReader *arg0);
u16 fn_8032F5A0(struct CharStrmReader *arg0);
u16 fn_8032F5C0(struct CharStrmReader *arg0);
M2C_UNK fn_8032F620(TextState32F *s);

s32 fn_8032F9B0(void *arg0, s32 arg1);

void fn_8032F9F0(void *arg0, s32 arg1);

s32 fn_8032FA00(void *arg0);

#pragma cplusplus on

struct Pair8032FA10 {
    s32 a;
    s32 b;
    void Set(s32 x, s32 y) { a = x; b = y; }
};

static inline void SetPair8032FA10(s32 *p) {
    p[0] = 0xFF;
    p[1] = 0;
}
#pragma cplusplus reset

void fn_8032FA10(void *arg0);

void fn_80330360(u8 *arg0, const u8 *arg1, const u8 *arg2);

void fn_803303B0(void *arg0, s32 arg1);

void fn_80330500(u8 *p, const u8 *s1, const u8 *s2);

f32 fn_80330680(void *arg0);

f32 fn_80330690(void *arg0);

void fn_803306A0(void *arg0, f32 farg0, f32 farg1);

f32 fn_80330770(void *arg0);

f32 fn_803307E0(void *arg0);

f32 fn_80330850(void *arg0);

s32 fn_803308C0(void *arg0);

f32 fn_803308D0(void *arg0);

f32 fn_803308E0(void *arg0,s32 arg1);

void fn_80330A20(void *arg0, f32 farg0, f32 farg1);

void fn_80330A30(void *arg0, f32 farg0);

void fn_80330A40(void *arg0, f32 farg0);

void fn_80330A50(void *arg0, f32 farg0);

void fn_80330A60(void *arg0, f32 farg0);

f32 fn_80330A70(void *arg0);

f32 fn_80330A80(void *arg0);

void fn_80330A90(void *arg0, void *arg1, f32 x, f32 y, f32 z);

void fn_80330D20(s32 *arg0, s32 *arg1);

void fn_80331020(void *arg0, s32 arg1);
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

void *fn_803310D0(Obj80425458 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    T_fn_803310D0_var_r7 *var_r7;
    T_fn_803310D0_var_r7 *temp_r8;
    T_fn_803310D0_var_r7_f4 *temp_r5;

    if (arg0 != NULL) {
        var_r7 = (void *)arg0->f4;
        while (var_r7 != (void *) ((u8 *) arg0 + 4)) {
            temp_r8 = var_r7->f0;
            temp_r5 = var_r7->f4;
            temp_r8->f4 = temp_r5;
            temp_r5->f0 = temp_r8;
            arg0->f0 = arg0->f0 - 1;
            var_r7->f0 = NULL;
            var_r7->f4 = NULL;
            var_r7 = temp_r8;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_80331160(s32 *arg0, void **arg1) {
    T_fn_80331160_var_r6_f4 *temp_r4;
    void *temp_r5;
    T_fn_80331160_var_r6 *var_r6;
    T_fn_80331160_var_r6 *temp_r7;

    var_r6 = *arg1;
    temp_r5 = var_r6->f0;
    while (var_r6 != temp_r5) {
        temp_r7 = var_r6->f0;
        temp_r4 = var_r6->f4;
        temp_r7->f4 = temp_r4;
        temp_r4->f0 = temp_r7;
        *arg0 -= 1;
        var_r6->f0 = NULL;
        var_r6->f4 = NULL;
        var_r6 = temp_r7;
    }
    return temp_r5;
}

void *fn_803311B0(s32 *arg0, T_fn_803311B0_arg1 *arg1, T_fn_803311B0_arg1_f0 *arg2) {
    T_fn_803311B0_arg1_f0 *temp_r4;
    T_fn_803311B0_arg1_f0 *temp_r6;

    temp_r4 = arg1->f0;
    temp_r6 = temp_r4->f4;
    arg2->f4 = temp_r6;
    arg2->f0 = temp_r4;
    temp_r4->f4 = arg2;
    temp_r6->f0 = arg2;
    *arg0 = *arg0 + 1;
    return arg2;
}

void fn_803311E0(Obj80425458 *arg0, s16 arg1) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fA = arg1;
}

void fn_80331200(Obj80425458 *arg0, s32 arg1) {
    u16 temp_r6;
    s32 temp_r5;

    if (arg0->f0 == 0) {
        temp_r6 = arg0->fA;
        M2C_FIELD((void *) (arg1 + temp_r6), s32 *, 4) = 0;
        M2C_FIELD((void *) (arg1 + temp_r6), s32 *, 0) = 0;
        arg0->f0 = arg1;
        arg0->f4 = arg1;
        arg0->f8 = arg0->f8 + 1;
        return;
    }
    temp_r6 = arg0->fA;
    temp_r5 = arg0->f4;
    M2C_FIELD((void *) (temp_r6 + arg1), s32 *, 0) = temp_r5;
    M2C_FIELD((void *) (temp_r6 + arg1), s32 *, 4) = 0;
    temp_r5 = arg0->f4;
    M2C_FIELD((void *) (temp_r5 + arg0->fA), s32 *, 4) = arg1;
    arg0->f4 = arg1;
    arg0->f8 = arg0->f8 + 1;
}

void fn_80331270(Obj80425458 *arg0, s32 arg1) {
    u16 offset;
    s32 prev;
    s32 next;
    ListNode *node;

    offset = arg0->fA;
    node = (ListNode *) ((s8 *) arg1 + offset);
    prev = node->prev;
    if (prev == 0) {
        arg0->f0 = node->next;
    } else {
        ((ListNode *) ((s8 *) prev + offset))->next = node->next;
    }
    next = node->next;
    if (next == 0) {
        arg0->f4 = node->prev;
    } else {
        M2C_FIELD((void *) next, s32 *, arg0->fA) = node->prev;
    }
    node->prev = 0;
    node->next = 0;
    arg0->f8 = arg0->f8 - 1;
}

s32 fn_803312E0(S803312E0 *arg0, s32 arg1) {
    if (arg1 == 0) {
        return arg0->f0;
    }
    return M2C_FIELD((arg1 + arg0->fA), s32 *, 4);
}

s32 fn_80331300(S803312E0 *arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    var_r5 = 0;
    while ((var_r5 = (var_r5 == 0) ? arg0->f0 : M2C_FIELD(var_r5 + arg0->fA, s32 *, 4)) != 0) {
        if (arg1 == var_r6) {
            return var_r5;
        }
        var_r6++;
    }
    return 0;
}

void *fn_80331350(Obj80425368 *arg0) {
    M2C_UNK fn_80331650();
    extern void *lbl_80425368[];

    fn_80331650();
    arg0->f0 = lbl_80425368;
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
extern "C" s32 fn_803313F0(S803313F0 *arg0, void *arg1) {
u8 *info = 0;
u8 *block;
s32 i, count;
if(arg0->f10) return 0;
if(((S80331540 *)arg1)->f0==0x52464E55) {
block=(u8*)arg1+((S80331540 *)arg1)->fC;
count=((S80331540 *)arg1)->fE;
for(i=0;i<count;i++){
if(((T_fn_803313F0_block *)block)->f0==0x46494E46) {info=block+8;break;}
block+=((T_fn_803313F0_block *)block)->f4;
}
}else{
if(((T_fn_803313F0_arg1 *)arg1)->f6==0x104) {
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
    u8 *block = (u8 *)arg0 + ((S80331540 *)arg0)->fC;
    u8 *info = NULL;
    s32 i;
    for (i = 0; i < ((S80331540 *)arg0)->fE; i++) {
        u32 tag = ((T_fn_80331540_block *)block)->f0;
        switch(tag) {
        case 0x46494E46:
            info = block + 8;
            ((T_fn_80331540_block_2 *)block)->f10 = (u8 *)arg0 + ((T_fn_80331540_block *)block)->f10;
            if (((T_fn_80331540_block *)block)->f14)
                ((T_fn_80331540_info *)info)->fC = (u8 *)arg0 + ((T_fn_80331540_block *)block)->f14;
            if (((T_fn_80331540_info *)info)->f10)
                ((T_fn_80331540_info_2 *)info)->f10 = (u8 *)arg0 + ((T_fn_80331540_info *)info)->f10;
            break;
        case 0x54474C50:
            ((T_fn_80331540_block *)block)->f1C = (u8 *)arg0 + ((u32)((T_fn_80331540_block *)block)->f1C);
            break;
        case 0x43574448:
            if (((T_fn_80331540_block *)block)->fC)
                ((T_fn_80331540_block_2 *)block)->fC = (u8 *)arg0 + ((T_fn_80331540_block *)block)->fC;
            break;
        case 0x434D4150:
            if (((T_fn_80331540_block *)block)->f10)
                ((T_fn_80331540_block_2 *)block)->f10 = (u8 *)arg0 + ((T_fn_80331540_block *)block)->f10;
            break;
        case 0x474C4752:
            break;
        default:
            return NULL;
        }
        block += ((T_fn_80331540_block *)block)->f4;
    }
    ((S80331540 *)arg0)->f0 = 0x52464E55;
    return info;
}

M2C_UNK fn_80331650(Obj80425458 *arg0);
M2C_UNK fn_80331650(Obj80425458 *arg0) {
    arg0->f0 = (s32)lbl_804254B0;
    M2C_FIELD(arg0, Triple80425448 *, 4) = lbl_80425448;
    arg0->f0 = (s32)lbl_80425458;
    arg0->f10 = 0;
    arg0->f14 = 0;
}

M2C_UNK fn_803316A0(void *arg0, s32 arg1);
M2C_UNK fn_803316A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return (M2C_UNK) arg0;
}

void fn_803316E0(void *arg0, s32 arg1, s32 arg2) {
    ((Obj80425458 *)arg0)->f10 = arg1;
    ((Obj80425458 *)arg0)->f14 = arg2;
}

u8 fn_803316F0(T_fn_803316F0_arg0 *arg0) {
    return arg0->f14->f15;
}

u8 fn_80331700(T_fn_80331700_arg0 *arg0) {
    return arg0->f14->f14;
}

u8 fn_80331710(T_fn_80331710_arg0 *arg0) {
    return arg0->f14->f16;
}

s32 fn_80331720(T_fn_80331720_arg0 *arg0) {
    T_fn_80331720_arg0_f14 *temp_r4;

    temp_r4 = arg0->f14;
    return temp_r4->f14 - temp_r4->f16;
}

s32 fn_80331740(T_fn_80331740_arg0 *arg0) {
    return arg0->f14->f8->f2;
}

u8 fn_80331760(T_fn_80331760_arg0 *arg0) {
    return arg0->f14->f8->f1;
}

u8 fn_80331770(T_fn_80331770_arg0 *arg0) {
    return *arg0->f14->f8;
}

u8 fn_80331780(T_fn_80331780_arg0 *arg0) {
    return arg0->f14->f8->f3;
}

s32 fn_80331790(void) {
    return 2;
}

u16 fn_803317A0(T_fn_803317A0_arg0 *arg0) {
    return arg0->f14->f8->fA;
}

s32 fn_803317B0(T_fn_803317B0_arg0 *arg0) {
    return arg0->f14->f1;
}

#pragma scheduling off /* kept (removing it changes the object): instruction scheduling setting for this code; no C form reproduces it */

s32 fn_803317C0(T_fn_803317C0_arg0 *arg0) {
    union { s32 w; struct { u32 h : 16; u32 b : 8; u32 pad : 8; } f; } r;
    u8 *p = arg0->f14;
    r.w = *(u16 *)(p + 4) << 16;
    r.f.b = p[6];
    return r.w;
}
#pragma scheduling reset

void fn_803317E0(T_fn_803317E0_arg0 *arg0, T_fn_803317E0_arg1 *arg1) {
    T_fn_803317E0_arg0_f14 *temp_r3;

    temp_r3 = arg0->f14;
    temp_r3->f4 = (u8) arg1->f0;
    temp_r3->f5 = (u8) arg1->f1;
    temp_r3->f6 = (u8) arg1->f2;
}

s32 fn_80331800(S_GetCharWidthsFromIndex_80331020 *arg0, u32 arg1) {
    s32 fn_80331AC0(void *, void *, u32);
    s32 var_r5;
    S_GetCharWidthsInl_80331020_f10 *var_r6;

    for (var_r6 = arg0->f14->f10; var_r6 != NULL; var_r6 = var_r6->f8) {
        if ((var_r6->f0 <= arg1) && (arg1 <= var_r6->f2)) {
            var_r5 = fn_80331AC0(arg0, var_r6, arg1);
            goto found;
        }
    }
    var_r5 = 0xFFFF;
found:
    if ((u16) var_r5 != 0xFFFF) {
        arg0->f14->f2 = var_r5;
        return 1;
    }
    return 0;
}

void fn_803318A0(T_fn_803318A0_arg0 *arg0, s8 arg1) {
    arg0->f14->f1 = arg1;
}

#pragma cplusplus on
extern "C" s32 fn_803318B0(VObj80331 *arg0) {
    CharWidths w = arg0->slot17();

    return w.advance;
}
#pragma cplusplus reset

CharWidths fn_80331900(S_GetCharWidthsFromIndex_80331020 *arg0, u32 arg1) {
    s32 fn_80331AC0(void *, void *, u32);
    S_GetCharWidthsInl_80331020_f10 *node;
    s32 glyph;

    for (node = arg0->f14->f10; node != NULL; node = node->f8) {
        if ((node->f0 <= arg1) && (arg1 <= node->f2)) {
            glyph = fn_80331AC0(arg0, node, arg1);
            goto found;
        }
    }
    glyph = 0xFFFF;
found:
    return *GetCharWidthsFromIndex(arg0, (u16) glyph != 0xFFFF ? glyph : arg0->f14->f2);
}

typedef const void *Arg80331B90;

void fn_80331A00(S_GetCharWidthsFromIndex_80331020 *arg0, s32 arg1, u32 arg2) {
    s32 fn_80331AC0(void *, void *, u32);
    void fn_80331B90(Arg80331B90, s32, u16);
    s32 glyph;
    S_GetCharWidthsInl_80331020_f10 *node;

    for (node = arg0->f14->f10; node != NULL; node = node->f8) {
        if ((node->f0 <= arg2) && (arg2 <= node->f2)) {
            glyph = fn_80331AC0(arg0, node, arg2);
            goto found;
        }
    }
    glyph = 0xFFFF;
found:
    fn_80331B90(arg0, arg1, (u16) glyph != 0xFFFF ? glyph : arg0->f14->f2);
}

u8 fn_80331AB0(T_fn_80331AB0_arg0 *arg0) {
    return arg0->f14->f7;
}

s32 fn_80331AC0(void *arg0, void *arg1, u32 code);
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

static inline u8 *GetCharWidthsInl(S_GetCharWidthsInl_80331020 *font, u16 code) {
    T_GetCharWidthsFromIndex_node *blk;
    for (blk = font->fC; blk != NULL; blk = blk->f4) {
        if (blk->f0 <= code && code <= blk->f2) {
            u8 *w = (u8 *)blk;
            w += (code - blk->f0) * 3;
            return w + 8;
        }
    }
    return (u8 *)font + 4;
}

void fn_80331B90(Arg80331B90 arg0, s32 arg1, u16 arg2);
void fn_80331B90(Arg80331B90 arg0, s32 arg1, u16 arg2) {
    u8 *widths;
    S_GetCharWidthsInl_80331020 *font;
    u8 *sheet;
    u32 cellsPerSheet;
    u32 sheetNo;
    u32 px;
    u32 py;
    u32 cellY;
    u32 cellX;
    u32 cols;
    u32 rem;

    font = ((S_GetCharWidthsFromIndex_80331020 *)arg0)->f14;
    sheet = font->f8;
    cols = ((S_GetCharWidthsInl_80331020_f8 *)sheet)->fC;
    cellsPerSheet = cols * ((S_GetCharWidthsInl_80331020_f8 *)sheet)->fE;
    sheetNo = arg2 / cellsPerSheet;
    rem = arg2 % cellsPerSheet;
    cellX=rem % cols;
 px=cellX * (sheet[0]+1);
    cellY=rem / cols;
 py=cellY * (sheet[1]+1);
    ((T_fn_80331B90_arg1 *)arg1)->f0 = ((S_GetCharWidthsInl_80331020_f8 *)sheet)->f14 + sheetNo * ((S_GetCharWidthsInl_80331020_f8 *)sheet)->f4;
    widths = GetCharWidthsInl(font, arg2);
    ((T_fn_80331B90_arg1 *)arg1)->f4 = widths[0];
    ((T_fn_80331B90_arg1 *)arg1)->f5 = widths[1];
    ((T_fn_80331B90_arg1 *)arg1)->f6 = widths[2];
    ((T_fn_80331B90_arg1 *)arg1)->f7 = sheet[1];
    ((T_fn_80331B90_arg1 *)arg1)->f8 = ((S_GetCharWidthsInl_80331020_f8 *)sheet)->fA;
    ((T_fn_80331B90_arg1 *)arg1)->fC = ((S_GetCharWidthsInl_80331020_f8 *)sheet)->f10;
    ((T_fn_80331B90_arg1 *)arg1)->fE = ((S_GetCharWidthsInl_80331020_f8 *)sheet)->f12;
    ((T_fn_80331B90_arg1 *)arg1)->f10 = px + 1;
    ((T_fn_80331B90_arg1 *)arg1)->f12 = py + 1;
}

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

