/* Functions from 0x800B8F94 to 0x800BC65C, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj803EC724.h"
#include "cls/Obj803EC450.h"
/* structs of this unit (struct conversion, hgen) */
/* T800B9470_arg1: object behind fn_800B9470:arg1, fn_800B9470:temp_r0 (inferred from its accesses, s51) */
#define T800B9470_arg1_MEMBERS \
    u8 p0[0x58]; \
    struct T800B9470_arg1 *f58; \
    struct T800B9470_arg1 *f5C;
typedef struct T800B9470_arg1 { T800B9470_arg1_MEMBERS } T800B9470_arg1;
/* T800BC29C_arg0: object behind fn_800BC29C:arg0 (inferred from its accesses, s51) */
#define T800BC29C_arg0_MEMBERS \
    u8 p0[0x24]; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    u8 p40[0x8]; \
    u8 f48; \
    u8 f49; \
    u8 p4A[0xA]; \
    f32 f54;
typedef struct T800BC29C_arg0 { T800BC29C_arg0_MEMBERS } T800BC29C_arg0;
/* S800B9470: first parameter of fn_800B9470 */
#define S800B9470_MEMBERS \
    u8 p0[0x1610]; \
    T800B9470_arg1 *f1610;
typedef struct S800B9470 { S800B9470_MEMBERS } S800B9470;
/* S800B95D0: first parameter of fn_800B95D0 */
#define S800B95D0_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S800B95D0 { S800B95D0_MEMBERS } S800B95D0;
/* S800BA7A4: first parameter of fn_800BA7A4; merged: S800BA7B4 */
#define S800BA7A4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct S800BA7A4 { S800BA7A4_MEMBERS } S800BA7A4;
/* S800BB284: first parameter of fn_800BB284, fn_800BB2C4, fn_800BBCE0 */
#define S800BB284_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x10]; \
    void *f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0x38]; \
    struct S800BB284 *f5C; \
    u8 p60[0x14]; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    u8 p84[0x10]; \
    f32 f94; \
    f32 f98; \
    f32 f9C;
typedef struct S800BB284 { S800BB284_MEMBERS } S800BB284;
/* S800BC1CC: first parameter of fn_800BC1CC */
#define S800BC1CC_MEMBERS \
    u8 p0[0x110]; \
    struct S800BC1CC_f110 *f110;
typedef struct S800BC1CC { S800BC1CC_MEMBERS } S800BC1CC;
/* S800BC238: first parameter of fn_800BC238 */
#define S800BC238_MEMBERS
typedef struct S800BC238 { u8 unused; } S800BC238;
/* Obj803EC750: vtable lbl_803EC750 (auto/text_800B8F94.c); ctor/dtor fn_800B8F94, fn_800B93D0; alloc size 0x1614; base Obj803DFE00 */
#define Obj803EC750_MEMBERS \
    Obj803DFE00_MEMBERS \
    u8 p34[0x15C6]; \
    u16 f15FA; \
    u32 f15FC; \
    u32 f1600; \
    void *f1604; \
    struct T_fn_800B95F0_entry *f1608; \
    void *f160C; \
    S800BB284 *f1610;
typedef struct Obj803EC750 { Obj803EC750_MEMBERS } Obj803EC750;
/* Obj80438AF8: vtable lbl_80438AF8 (Izumi/text_80363E1C.c); ctor/dtor fn_80363FCC, fn_80364164; alloc size 0xE60; base Obj803DF4E0 */
#define Obj80438AF8_MEMBERS \
    Obj803DF4E0_MEMBERS \
    u8 p80[0xD14]; \
    s32 fD94; \
    s32 fD98; \
    s32 fD9C; \
    s32 fDA0; \
    s32 fDA4; \
    s32 fDA8; \
    s32 fDAC; \
    s32 fDB0; \
    void *fDB4; \
    void *fDB8; \
    void *fDBC; \
    s32 fDC0; \
    s32 fDC4; \
    s32 fDC8; \
    s32 fDCC; \
    s32 fDD0; \
    u32 fDD4; \
    s32 fDD8; \
    u16 fDDC; \
    u16 fDDE; \
    u16 fDE0; \
    u16 fDE2; \
    u16 fDE4; \
    u16 fDE6; \
    u16 fDE8; \
    u8 pDEA[0x4A]; \
    s32 fE34; \
    void *fE38; \
    void *fE3C; \
    s32 fE40; \
    void *fE44; \
    s32 fE48; \
    void *fE4C; \
    void *fE50; \
    s16 fE54; \
    u16 fE56; \
    f32 fE58; \
    f32 fE5C;
typedef struct Obj80438AF8 { Obj80438AF8_MEMBERS } Obj80438AF8;
/* S800B94D8_2: pointer type inferred from use (tinf): fn_800B94D8:arg0 */
#define S800B94D8_2_MEMBERS \
    u8 p0[0x1610]; \
    void *f1610;
typedef struct S800B94D8_2 { S800B94D8_2_MEMBERS } S800B94D8_2;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct S800BC1CC_f110 S800BC1CC_f110;
typedef struct T_fn_800B8F94_base T_fn_800B8F94_base;
typedef struct T_fn_800B8F94_a T_fn_800B8F94_a;
typedef struct T_fn_800B8F94_b T_fn_800B8F94_b;
typedef struct T_fn_800B8F94_c T_fn_800B8F94_c;
typedef struct T_fn_800B8F94_d T_fn_800B8F94_d;
typedef struct T_fn_800B95F0_entry T_fn_800B95F0_entry;
typedef struct T_fn_800B9988_arg0 T_fn_800B9988_arg0;
typedef struct T_fn_800B9988_ptr T_fn_800B9988_ptr;
typedef struct T_fn_800B9EA0_p T_fn_800B9EA0_p;
typedef struct T_fn_800BA140_entry T_fn_800BA140_entry;
typedef struct T_fn_800BAA9C_buf T_fn_800BAA9C_buf;
typedef struct T_fn_800BB828_arg1 T_fn_800BB828_arg1;
typedef struct T_fn_800BB8A8_row T_fn_800BB8A8_row;
typedef struct T_fn_800BBE84_var_r4 T_fn_800BBE84_var_r4;
typedef struct T_fn_800BBF10_q T_fn_800BBF10_q;
typedef struct T_fn_800B9C4C_temp_r4 T_fn_800B9C4C_temp_r4;
typedef struct T_fn_800BA140_arg2 T_fn_800BA140_arg2;
typedef struct T_fn_800BB44C_glyph T_fn_800BB44C_glyph;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define S800BC1CC_f110_MEMBERS \
    u8 p0[0x60]; \
    struct S800BC1CC_f110 *f60; \
    struct S800BC1CC_f110 *f64; \
    struct S800BC1CC *f68;
struct S800BC1CC_f110 { S800BC1CC_f110_MEMBERS };
#define T_fn_800B8F94_base_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_800B8F94_base { T_fn_800B8F94_base_MEMBERS };
#define T_fn_800B8F94_a_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800B8F94_a { T_fn_800B8F94_a_MEMBERS };
#define T_fn_800B8F94_b_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800B8F94_b { T_fn_800B8F94_b_MEMBERS };
#define T_fn_800B8F94_c_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800B8F94_c { T_fn_800B8F94_c_MEMBERS };
#define T_fn_800B8F94_d_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800B8F94_d { T_fn_800B8F94_d_MEMBERS };
#define T_fn_800B95F0_entry_MEMBERS \
    u8 p0[0x1C]; \
    u16 f1C; \
    u16 f1E; \
    s32 f20; \
    struct T_fn_800B95F0_entry *f24; \
    void *f28;
struct T_fn_800B95F0_entry { T_fn_800B95F0_entry_MEMBERS };
#define T_fn_800B9988_arg0_MEMBERS \
    u8 p0[0x68]; \
    struct S800BC238 *f68;
struct T_fn_800B9988_arg0 { T_fn_800B9988_arg0_MEMBERS };
#define T_fn_800B9988_ptr_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800B9988_ptr { T_fn_800B9988_ptr_MEMBERS };
#define T_fn_800B9EA0_p_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    f32 f8;
struct T_fn_800B9EA0_p { T_fn_800B9EA0_p_MEMBERS };
#define T_fn_800BA140_entry_MEMBERS \
    void *f0; \
    f32 f4; \
    f32 f8; \
    u16 fC;
struct T_fn_800BA140_entry { T_fn_800BA140_entry_MEMBERS };
#define T_fn_800BAA9C_buf_MEMBERS \
    u8 p0[0x4]; \
    f32 f4;
struct T_fn_800BAA9C_buf { T_fn_800BAA9C_buf_MEMBERS };
#define T_fn_800BB828_arg1_MEMBERS \
    void *f0; \
    f32 f4; \
    f32 f8; \
    u16 fC; \
    s16 fE; \
    s16 f10; \
    s16 f12; \
    s16 f14;
struct T_fn_800BB828_arg1 { T_fn_800BB828_arg1_MEMBERS };
#define T_fn_800BB8A8_row_MEMBERS \
    s32 f0; \
    f32 f4; \
    f32 f8;
struct T_fn_800BB8A8_row { T_fn_800BB8A8_row_MEMBERS };
#define T_fn_800BBE84_var_r4_MEMBERS \
    u8 p0[0x60]; \
    s32 f60; \
    struct T_fn_800BBE84_var_r4 *f64; \
    s32 f68;
struct T_fn_800BBE84_var_r4 { T_fn_800BBE84_var_r4_MEMBERS };
#define T_fn_800BBF10_q_MEMBERS \
    u8 p0[0x14]; \
    u32 f14;
struct T_fn_800BBF10_q { T_fn_800BBF10_q_MEMBERS };
#define T_fn_800B9C4C_temp_r4_MEMBERS \
    u8 p0[0xE]; \
    s16 fE; \
    s16 f10; \
    s16 f12; \
    s16 f14;
struct T_fn_800B9C4C_temp_r4 { T_fn_800B9C4C_temp_r4_MEMBERS };
#define T_fn_800BA140_arg2_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    u32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    u32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58; \
    u32 f5C;
struct T_fn_800BA140_arg2 { T_fn_800BA140_arg2_MEMBERS };
#define T_fn_800BB44C_glyph_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u32 fC; \
    u8 f10; \
    u8 f11; \
    u8 p12[0x2]; \
    f32 f14; \
    u32 f18;
struct T_fn_800BB44C_glyph { T_fn_800BB44C_glyph_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800BB828_arg1_2 T_fn_800BB828_arg1_2;
typedef struct T_fn_800BB8A8_row_2 T_fn_800BB8A8_row_2;
#define T_fn_800BB828_arg1_2_MEMBERS \
    void *f0; \
    u8 p4[0xA]; \
    u16 fE; \
    u16 f10; \
    u16 f12; \
    u16 f14;
struct T_fn_800BB828_arg1_2 { T_fn_800BB828_arg1_2_MEMBERS };
#define T_fn_800BB8A8_row_2_MEMBERS \
    s32 f0;
struct T_fn_800BB8A8_row_2 { T_fn_800BB8A8_row_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800BB828_arg1_3 T_fn_800BB828_arg1_3;
typedef struct T_fn_800BB8A8_row_3 T_fn_800BB8A8_row_3;
#define T_fn_800BB828_arg1_3_MEMBERS \
    void *f0;
struct T_fn_800BB828_arg1_3 { T_fn_800BB828_arg1_3_MEMBERS };
#define T_fn_800BB8A8_row_3_MEMBERS \
    s32 f0;
struct T_fn_800BB8A8_row_3 { T_fn_800BB8A8_row_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800BB828_arg1_4 T_fn_800BB828_arg1_4;
typedef struct T_fn_800BB8A8_row_4 T_fn_800BB8A8_row_4;
#define T_fn_800BB828_arg1_4_MEMBERS \
    void *f0;
struct T_fn_800BB828_arg1_4 { T_fn_800BB828_arg1_4_MEMBERS };
#define T_fn_800BB8A8_row_4_MEMBERS \
    s32 f0;
struct T_fn_800BB8A8_row_4 { T_fn_800BB8A8_row_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800BB828_arg1_5 T_fn_800BB828_arg1_5;
typedef struct T_fn_800BB8A8_row_5 T_fn_800BB8A8_row_5;
#define T_fn_800BB828_arg1_5_MEMBERS \
    void *f0;
struct T_fn_800BB828_arg1_5 { T_fn_800BB828_arg1_5_MEMBERS };
#define T_fn_800BB8A8_row_5_MEMBERS \
    s32 f0;
struct T_fn_800BB8A8_row_5 { T_fn_800BB8A8_row_5_MEMBERS };
extern const char lbl_803B9588[];
extern const u32 lbl_803B95BC[];
extern const char lbl_803B9640[];

void fn_8037D0E8();

typedef struct FontNodeB8F94 { u8 pad[0x1E]; s16 unk1E; s32 unk20; struct FontNodeB8F94 *next,*prev; } FontNodeB8F94;
typedef struct FontOwnerB8F94 { u8 pad[0x34]; FontNodeB8F94 nodes[126]; } FontOwnerB8F94;

static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

static inline s32 IsHalfChar_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0xE0) <= 0x5E) r = 1; return r; }
static inline s32 IsLeadLow_BB44C(u8 c) { s32 r = 0; if ((u8)(c + 0x7F) <= 0x1E) r = 1; return r; }
static inline s32 IsLeadHigh_BB44C(u8 c) { s32 r = 0; if (c >= 0xE0) r = 1; return r; }
static inline s32 IsLeadByte_BB44C(u8 c) { s32 r = 1; if (!IsLeadLow_BB44C(c) && !IsLeadHigh_BB44C(c)) r = 0; return r; }
static inline s32 IsKana_BAA9C(u8 c) { s32 r=0; if((u8)(c+0x60)<=0x3F)r=1;return r; }
static inline u16 ConvertKana_BAA9C(u8 c) {
 extern u8 *lbl_8056F4A8;
 s32 offset;
 u8 *base;
 s8 hi,lo;
 if(!IsKana_BAA9C(c))return 0;
 offset=(c-0xA0)*2;
 base=lbl_8056F4A8;
 hi=base[offset];lo=*(s8*)(offset+(u32)base+1);
 return ((u16)hi<<8)|lo;
}
static inline s32 CharType_BB44C(u8 c) { s32 t; s32 l; if (IsHalfChar_BB44C(c)) { t = 0; } else { l = IsLeadByte_BB44C(c); t = 3; if (l) t = 1; } return t; }

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Transform7230 {
u8 pad[0x44];
f32 matrix[12];
u8 pad74[0x28];
f32 position[4];
f32 pivot[4];
f32 scale[4];
s32 rotation[3];
} Transform7230;

typedef struct UnkBB714 { f32 unk0, unk4, unk8; s32 unkC; u8 unk10, unk11; s16 unk12; f32 unk14; s32 unk18; } UnkBB714;
typedef u8 BB714Arg;

extern M2C_UNK lbl_8043B210[24];

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

M2C_UNK fn_800179FC(s32, void *, ...);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u32 fn_800B0960(void *arg0);

void * fn_800B09F4(void *arg0, u32 arg1);

s32 fn_800B0A58(void *arg0, u32 arg1, s32 arg2, s32 arg3);

f32 fn_800B0ADC(void *arg0, u32 arg1, s32 arg2, f32 arg3);

M2C_UNK fn_800B694C(void *arg0);

void fn_800B7230(Transform7230 *arg0);

void fn_800B74E0(void *arg0, void *arg1);

s32 fn_800B7520(void);

s32 fn_800B7528(void *arg0, s32 arg1, u32 arg2);

s32 fn_800B7538(void);

s32 fn_800B8F94(void *arg0, s32 arg1) {
M2C_UNK fn_800177E8(void *,s32);
s32 fn_8000F660(u32);
u32 fn_8037EF34(u32);
void *fn_80363E1C(void*,void*,void*,void*,void*);
void *fn_80363EEC(void *);
void fn_8036491C(void *,s32);
extern void *lbl_803EC750[14];

extern s32 lbl_8056FE78;
u8 *a,*b;
struct { u32 v; } sig;
u8 *c;
struct { u32 v; } magic;
u8 *d,*e,*base;
void *font;
u32 offset, size;
int i;
FontOwnerB8F94 *owner=arg0;
fn_800177E8(arg0,arg1);
((Obj803EC750 *)arg0)->f10=lbl_803EC750;
if(!lbl_8056FE78)lbl_8056FE78=(s32)arg0;
((Obj803DFE00 *)arg0)->f0 = 0x4D585447;
((Obj803EC750 *)arg0)->f1610=0;
sig.v=*(u32*)fn_8000F660(5);
if(sig.v!=fn_8037EF34(0x53464E54)) {fn_800179FC((s32)arg0,(void*)lbl_803B9640);goto error;}
base=(u8*)fn_8000F660(5);
a=base+Swap32_B071C(((T_fn_800B8F94_base *)base)->f8);
offset=((T_fn_800B8F94_a *)a)->f4; size=((T_fn_800B8F94_a *)a)->f8;
b=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)a));
offset=((T_fn_800B8F94_b *)b)->f4; size=((T_fn_800B8F94_b *)b)->f8;
c=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)b));
offset=((T_fn_800B8F94_c *)c)->f4; size=((T_fn_800B8F94_c *)c)->f8;
d=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)c));
offset=((T_fn_800B8F94_d *)d)->f4; size=((T_fn_800B8F94_d *)d)->f8;
e=(u8*)(Swap32_B071C(size)+(Swap32_B071C(offset)+(u32)d));
magic.v=*(u32*)e;
if(magic.v!=fn_8037EF34(0x48465052))e=0;
font=fn_80363E1C(a,b,c,d,e);
if(!font){fn_800179FC((s32)arg0,(void*)(lbl_803B9640+0x17));goto error;}
fn_8036491C(fn_80363EEC(font),7);
owner->nodes[0].prev=0;
owner->nodes[0].next=&owner->nodes[1];
owner->nodes[0].unk20=0;
owner->nodes[0].unk1E=0;
((Obj803EC750 *)arg0)->f1604=(u8*)arg0+0x15b0;
((Obj803EC750 *)arg0)->f1600=0;
((Obj803EC750 *)arg0)->f15FC=0;
((Obj803EC750 *)arg0)->f15FA=0;
for(i=1;i<125;i++) {
owner->nodes[i].prev=&owner->nodes[i-1];
owner->nodes[i].next=&owner->nodes[i+1];
owner->nodes[i].unk20=0;
owner->nodes[i].unk1E=0;
}
((Obj803EC750 *)arg0)->f160C=(u8*)arg0+0x34;
((Obj803EC750 *)arg0)->f1608=0;
((Obj803EC750 *)arg0)->f4=(((Obj803EC750 *)arg0)->f4&0x7fffffff)|0x20000000;
return (s32)arg0;
error:
((Obj803EC750 *)arg0)->f4=(((Obj803EC750 *)arg0)->f4&0x7fffffff)|0x40000000;
return (s32)arg0;
}

void *fn_800B93D0(Obj803EC750 *arg0, s32 arg1) {
    M2C_UNK fn_80363EA0(void);
    extern void *lbl_803EC750[14];

    extern s32 lbl_8056FE78;

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC750;
        if (((s32)arg0->f1608) != 0) {
            fn_800179FC((s32) arg0, (void *) (lbl_803B9640 + 0x30));
        }
        if ((u32) lbl_8056FE78 == (u32) arg0) {
            lbl_8056FE78 = 0;
        }
        fn_80363EA0();
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B9470(S800B9470 *arg0, void *arg1) {
    void fn_800B94D8();
    void *temp_r0;

    fn_800B94D8();
    temp_r0 = arg0->f1610;
    if (temp_r0 == NULL) {
        arg0->f1610 = arg1;
        ((T800B9470_arg1 *)arg1)->f5C = NULL;
        ((Obj803EC724 *)arg1)->f58 = 0;
        return;
    }
    ((T800B9470_arg1 *)arg1)->f5C = temp_r0;
    arg0->f1610->f58 = arg1;
    arg0->f1610 = arg1;
}

void fn_800B94D8(S800B94D8_2 *arg0, void *arg1);
void fn_800B94D8(S800B94D8_2 *arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x58];
        struct Node *prev;
        struct Node *next;
    } Node;
    Node *node = arg1;
    Node *next;

    if (arg0->f1610 == node) {
        next = node->next;
        arg0->f1610 = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
}

void fn_800B9538(Obj803EC750 *arg0) {
    void fn_800BB8A8(void *);
    M2C_UNK fn_800BBCE0(S800BB284 *);
    M2C_UNK fn_80363EF4();
    S800BB284 *var_r31;

    var_r31 = ((void*)arg0->f1610);
    if (((volatile Obj803EC750 *)arg0)->f4 & 0x8000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 &= ~0x8000;
        while (var_r31 != NULL) {
            fn_800BB8A8(var_r31);
            fn_800BBCE0(var_r31);
            var_r31 = var_r31->f5C;
        }
        fn_80363EF4();
        arg0->f4 |= 0x4000;
    } else {
        while (var_r31 != NULL) {
            fn_800BBCE0(var_r31);
            var_r31 = var_r31->f5C;
        }
    }
}

void fn_800B95D0(S800B95D0 *arg0) {
    M2C_UNK fn_80363F2C();

    if (((volatile S800B95D0 *)arg0)->f4 & 0x4000) { /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        arg0->f4 &= ~0x4000;
        fn_80363F2C();
    }
}

s8 fn_800B95F0(Obj803EC750 *arg0, UnkBB714 *arg1, u8 arg2) {
u16 fn_800B97C4(void*,u16*);
s32 memcmp(void*,s32,s32);
M2C_UNK fn_8037EDD0(s32,s32,s32);
M2C_UNK fn_800179FC(s32,void*,...);

T_fn_800B95F0_entry *entry;
u16 hash;
T_fn_800B95F0_entry *p;
hash=fn_800B97C4(arg0,(u16*)arg1);
for(p=arg0->f1608;p;p=p->f24) {
if(p->f1C==hash && memcmp(p,(s32)arg1,0x1C)==0) {
p->f20++;
return (s8)((u32)((u8*)p-((u8*)arg0+0x34))/44);
}
}
entry=arg0->f160C;
if(!entry){fn_800179FC((s32)arg0,(void*)(lbl_803B9640+0x40));return 0;}
if(entry->f24) entry->f24->f28=0;
arg0->f160C=entry->f24;
entry->f24=arg0->f1608;
if(arg0->f1608) ((T_fn_800B95F0_entry *)arg0->f1608)->f28=entry;
arg0->f1608=entry;
fn_8037EDD0((s32)entry,(s32)arg1,0x1C);
entry->f20=1;
entry->f1C=hash;
entry->f1E=1;
return (s8)((u32)((u8*)entry-((u8*)arg0+0x34))/44);
}

void fn_800B972C(void *arg0, s8 arg1) {
    typedef struct Node {
        u8 pad[0x1E];
        s16 unk1E;
        s32 unk20;
        struct Node *next;
        struct Node *prev;
    } Node;
    typedef struct Owner {
        u8 pad[0x34];
        Node nodes[1];
    } Owner;
    Node *node = &((Owner *) arg0)->nodes[arg1];
    Node *head;

    if (--node->unk20 <= 0) {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        } else {
            ((Obj803EC750 *)arg0)->f1608 = (void *)node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
        node->prev = NULL;
        node->next = ((Node*)((Obj803EC750 *)arg0)->f160C);
        head = ((Node*)((Obj803EC750 *)arg0)->f160C);
        if (head != NULL) {
            head->prev = node;
        }
        ((Obj803EC750 *)arg0)->f160C = (void *)node;
        node->unk1E = 0;
    }
}

s32 fn_800B97B0(s32 arg0, s8 arg1) {
    return arg0 + (arg1 * 0x2C) + 0x34;
}

u16 fn_800B97C4(void *arg0, u16 *arg1);
u16 fn_800B97C4(void *arg0, u16 *arg1) {
    u32 hash;
    s32 i;

    hash = 0;
    for (i = 0; i < 0xE; i++) {
        hash *= 17;
        hash = (hash + *arg1) & 0xFFFF;
        arg1++;
    }
    return hash;
}

typedef struct Obj803EC724_800B8F94 {
    u8 p0[0x24];
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    f32 f34;
    f32 f38;
    f32 f3C;
    u8 p40[0x8];
    u8 f48;
    u8 f49;
    u16 f4A;
    f32 f4C;
    f32 f50;
    f32 f54;
    u8 p58[0x4];
    s32 f5C;
    u8 p60[0x4];
    s32 f64;
    s32 f68;
    u8 p6C[0x8];
    f32 f74;
    f32 f78;
    f32 f7C;
} Obj803EC724_800B8F94;
M2C_UNK fn_800B9868(Obj803EC724 *arg0, s32 arg1, s32 arg2) {
    void fn_800B9AD4(Obj803EC724 *, s32, s32);
    void fn_800B9470(S800B9470 *, void *);
    extern void *lbl_803EC724[];

    extern s32 lbl_8056FE78;

    arg0->f0 = 0x45534142;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC724;
    arg0->f1C = arg1;
    arg0->f20 = arg2;
    arg0->f90 = 0;
    ((Obj803EC724_800B8F94 *)arg0)->f24 = 0.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f28 = 0.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f2C = 640.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f30 = 480.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f74 = 0.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f78 = 0.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f7C = 640.0f;
    arg0->f80 = 480.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f34 = 24.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f54 = 24.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f38 = 0.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f3C = 2.0f;
    arg0->f40 = -1;
    arg0->f44 = 0xFF808080;
    ((Obj803EC724_800B8F94 *)arg0)->f48 = 0;
    ((Obj803EC724_800B8F94 *)arg0)->f49 = 0;
    ((Obj803EC724_800B8F94 *)arg0)->f4A = 0;
    ((Obj803EC724_800B8F94 *)arg0)->f4C = 0.0f;
    ((Obj803EC724_800B8F94 *)arg0)->f50 = 24.0f;
    arg0->f8C = -1;
    arg0->f58 = 0;
    ((Obj803EC724_800B8F94 *)arg0)->f5C = 0;
    arg0->f60 = 0;
    ((Obj803EC724_800B8F94 *)arg0)->f64 = 0;
    ((Obj803EC724_800B8F94 *)arg0)->f68 = 0;
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
    arg0->f14 = 0;
    arg0->f18 = 0;
    fn_800B9AD4(arg0, arg1, arg2);
    if (lbl_8056FE78 != 0) {
        fn_800B9470((void *) lbl_8056FE78, arg0);
    }
    arg0->f0 = 0x54584554;
    return (M2C_UNK) arg0;
}

typedef struct T800B9988_e {
    u8 p0[0x1];
    s8 f1;
} T800B9988_e;
void *fn_800B9988(void *arg0,s32 arg1) {
void fn_8037D0E8(void *,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_8000D82C(s32);
void fn_800BC238(void *,void *);
extern void *lbl_803EC724[]; extern u8 lbl_803DF4E0[];
extern s32 lbl_8056FE78;
s32 offset,count,i;
s8 value;
struct {u8 pad[0x90]; void *ref;} *self=arg0;
if(arg0) {
((Obj803EC724 *)arg0)->f10=lbl_803EC724;
if(((Obj803EC724 *)arg0)->f14) {
count=(((Obj803EC724 *)arg0)->f1C+1)*((Obj803EC724 *)arg0)->f20;
for(i=0,offset=0;i<count;offset+=2,i++) {
value=((T800B9988_e *)(((u8*)((Obj803EC724 *)arg0)->f14)+offset))->f1;
if(value>=0) fn_800B972C((void *)lbl_8056FE78,value);
}
if(((Obj803EC724 *)arg0)->f14) {fn_8000D82C(((s32)((Obj803EC724 *)arg0)->f14)); ((Obj803EC724 *)arg0)->f14=NULL;}
}
if(((Obj803EC724 *)arg0)->f18) {fn_8000D82C(((s32)((Obj803EC724 *)arg0)->f18)); ((Obj803EC724 *)arg0)->f18=NULL;}
if(lbl_8056FE78) fn_800B94D8((void *)lbl_8056FE78,arg0);
if(((T_fn_800B9988_arg0 *)arg0)->f68) fn_800BC238(((T_fn_800B9988_arg0 *)arg0)->f68,arg0);
if(&self->ref != NULL) {
void *ptr=self->ref;
if(ptr && --((T_fn_800B9988_ptr *)ptr)->f8==0) fn_8037D0E8(ptr,0);
}
if(arg0) {((Obj803EC724 *)arg0)->f10=lbl_803DF4E0; ((Obj803EC724 *)arg0)->f0=0x44414544;}
if(arg1>0) fn_8000D810(arg0);
}
return arg0;
}

void fn_800B9AD4(Obj803EC724 *arg0, s32 arg1, s32 arg2);
typedef struct T800B9AD4_e {
    s32 f0;
} T800B9AD4_e;
void fn_800B9AD4(Obj803EC724 *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_8056FE78;
    s32 fn_8000D7B8(s32);
    void fn_800BB828(Obj803EC724 *, void *, s32);
    s32 j;
    s32 i;
    s32 k;
    s32 n;
    u8 c;
    s32 src;
    s32 ent;

    if (((s32)arg0->f14) != 0) {
        n = (arg0->f1C + 1) * arg0->f20;
        i = 0;
        j = 0;
        while (i < n) {
            c = M2C_FIELD(((s32)arg0->f14) + j, u8 *, 1);
            if ((s8) c >= 0) {
                fn_800B972C((void *) lbl_8056FE78, (s8) c);
            }
            j += 2;
            i++;
        }
        if (((s32)arg0->f14) != 0) {
            fn_8000D82C(((s32)arg0->f14));
            arg0->f14 = 0;
        }
    }
    if (((s32)arg0->f18) != 0) {
        fn_8000D82C(((s32)arg0->f18));
        arg0->f18 = 0;
    }
    arg0->f1C = arg1;
    arg0->f20 = arg2;
    arg0->f14 = (void *)fn_8000D7B8((arg1 + 1) * arg2 * 2);
    arg0->f18 = (void *)fn_8000D7B8(arg0->f20 * 0x18);
    k = 0;
    j = 0;
    while (k < arg0->f20) {
        src = ((s32)arg0->f14);
        ((T800B9AD4_e *)((u8 *) ((s32)arg0->f18) + j))->f0 =
            src + k * (arg0->f1C + 1) * 2;
        fn_800BB828(arg0, (void *) ((u8 *) ((s32)arg0->f18) + j), src);
        k++;
        ent = *(s32 *) ((u8 *) ((s32)arg0->f18) + j);
        *((u8 *) ent + arg0->f1C * 2) = 0x0A;
        ent = *(s32 *) ((u8 *) ((s32)arg0->f18) + j);
        *((s8 *) ent + arg0->f1C * 2 + 1) = -1;
        j += 0x18;
    }
    arg0->f6C = 0;
    arg0->f70 = 0;
    arg0->f84 = 0;
    arg0->f88 = 0;
}

void fn_800B9C4C(Obj803EC724 *arg0) {
    f32 fn_800BB714(Obj803EC724 *, u8 *, BB714Arg, s32, s32);
    s32 *temp_r4;

    temp_r4 = ((s32*)arg0->f18);
    if (temp_r4 != NULL) {
        fn_800BB714(arg0, (u8 *) *temp_r4, 0, 0, 0);
        ((T_fn_800B9C4C_temp_r4 *)((s32*)arg0->f18))->fE = 0;
        ((T_fn_800B9C4C_temp_r4 *)((s32*)arg0->f18))->f10 = 0;
        ((T_fn_800B9C4C_temp_r4 *)((s32*)arg0->f18))->f12 = 0;
        ((T_fn_800B9C4C_temp_r4 *)((s32*)arg0->f18))->f14 = 0;
        arg0->f84 = 0;
        arg0->f88 = 0;
        arg0->f70 = 0;
        arg0->f6C = 0;
    }
}

typedef struct T800B9CC8_e {
    u8 *f0;
} T800B9CC8_e;
void fn_800B9CC8(Obj803EC724 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern s32 lbl_8056FE78;
    UnkBB714 buf;
    s32 x;
    s32 rowOff;
    s32 xEnd;
    s32 yEnd;
    u8 *cell;
    s32 y;
    u8 *rowPtr;
    s32 col;
    s32 type;
    s32 var_r6, var_r7, var_r0, var_r5;

    var_r6 = arg3;
    var_r7 = arg4;
    x = arg1;
    var_r0 = arg0->f1C;
    if (arg1 > var_r0) x = var_r0;
    if (x < 0) x = 0;
    var_r5 = arg0->f20;
    y = arg2;
    if (arg2 > var_r5) y = var_r5;
    if (y < 0) y = 0;
    var_r0 = var_r0 - x;
    if (var_r6 > var_r0) var_r6 = var_r0;
    if (var_r6 < 0) var_r6 = 0;
    var_r0 = var_r5 - y;
    if (var_r7 > var_r0) var_r7 = var_r0;
    if (var_r7 < 0) var_r7 = 0;
    rowOff = y * 0x18;
    xEnd = x + var_r6;
    yEnd = y + var_r7;
    for (; y < yEnd; rowOff += 0x18, y++) {
        rowPtr = ((T800B9CC8_e *)(((u8*)arg0->f18) + rowOff))->f0;
        for (col = x; col < xEnd; col++) {
            cell = &rowPtr[col * 2];
            type = CharType_BB44C(cell[0]);
            if (type != 3) {
                fn_8037EDD0((s32) &buf, fn_800B97B0(lbl_8056FE78, (s8) cell[1]), 0x1C);
                fn_800B972C((void *) lbl_8056FE78, (s8) cell[1]);
                if (arg6 != 0) {
                    buf.unk18 = arg5;
                } else {
                    buf.unkC = arg5;
                }
                cell[1] = ((s8 (*)(void *, UnkBB714 *)) fn_800B95F0)((void *) lbl_8056FE78, &buf);
                if (type == 1) {
                    col++;
                }
            }
        }
    }
}

typedef struct T800B9EA0_a_elem {
    u8 p0[0x8];
    f32 f8;
    u8 pC[0xC];
} T800B9EA0_a_elem;
f32 fn_800B9EA0(Obj803EC724 *arg0) {

s32 i;
f32 sum=0.0f;
for(i=0;i<arg0->f84;i++) {
u8 *p=((u8*)arg0->f18)+i*0x18;
sum+=((T_fn_800B9EA0_p *)p)->f8+((T_fn_800B9EA0_p *)p)->f4;
}
if(arg0->f88>0) return sum+((T800B9EA0_a_elem *)arg0->f18)[arg0->f84].f8;
if(i>0) return sum-M2C_FIELD(((u8*)arg0->f18)+(i-1)*0x18,f32 *,4);
return sum;
}

M2C_UNK fn_800BA014(Obj803EC724 *arg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 fn_800BA140(Obj803EC724 *, s32, s32, s32, s32 *);
    M2C_UNK fn_8036E2B0();
    M2C_UNK fn_8036E3A4();
    s32 fn_8036E4CC(s32, u32);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 var_r31;
    s32 var_r30;
    s32 var_r29;
    s32 temp_r3;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;

    if ((arg0->f8C >> 24) == 0) {
        return;
    }
    temp_r4 = arg0->f70;
    temp_r0 = arg0->f6C;
    var_r31 = temp_r4 * 4;
    if (temp_r0 > temp_r4) {
        var_r31 = temp_r0 * 4;
    }
    if (var_r31 != 0) {
        var_r30 = fn_8000D7B8(var_r31 * 0x18);
        var_r29 = 1;
    } else {
        var_r30 = 0;
        var_r29 = 0;
    }
    sp8 = 0;
    fn_8036E2B0();
    fn_8036E4CC(3, 1);
    temp_r3 = fn_800BA140(arg0, 0, var_r30, var_r31, &sp8);
    if (temp_r3 > 0 && sp8 != 0) {
        fn_8036E564(sp8);
        fn_8036E6F8(var_r30, temp_r3, 4);
    }
    sp8 = 0;
    var_r31 = fn_800BA140(arg0, 1, var_r30, var_r31, &sp8);
    if (var_r31 > 0 && sp8 != 0) {
        fn_8036E564(sp8);
        fn_8036E6F8(var_r30, var_r31, 4);
    }
    fn_8036E3A4();
    if (var_r29 != 0) {
        fn_8000D82C(var_r30);
    }
}

s32 fn_800BA140(Obj803EC724 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4);
s32 fn_800BA140(Obj803EC724 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_800B97B0(s32, s8);
    s32 fn_800BA7E8(Obj803EC724 *, void *, u32, f32, f32, f32, f32, f32, f32, f32, f32);
    f32 fn_800BB44C(Obj803EC724 *, u8 **);
    void *fn_80363EEC();
    s32 fn_80365764(void *, f32 *, u32);
    s32 fn_803658C4(void *, f32 *, u32);

    extern s32 lbl_8056FE78;

    f32 lineHeight;
    f32 advance;
    f32 lineAdvance;
    f32 fade;
    f32 offsetY;
    f32 x, y, h;
    f32 sp8[4];
    s32 c, t;
    u32 flags;
    u8 *p;
    s32 lineIndex;
    s32 type;
    u8 *tp;
    u32 color;
    s32 count;
    void *entry;
    s32 i;
    void *glyph;
    s32 alpha;
    u8 *tbl;
    s32 col;
    s32 row;

    if (fn_80363EEC() == 0) {
        return 0;
    }
    if (arg0->f18 == 0) {
        return 0;
    }
    advance = 0.0f;
    lineAdvance = advance;
    fade = arg0->f94;
    count = 0;
    for (lineIndex = 0; lineIndex < arg0->f20; lineIndex++) {
        entry = (u8 *) arg0->f18 + lineIndex * 0x18;
        if (arg0->f4 & 0x8000) {
            lineHeight = ((Obj803EC724_800B8F94 *)arg0)->f30;
        } else {
            lineHeight = ((Obj803EC724_800B8F94 *)arg0)->f2C;
        }
        h = 0.0f;
        if (((T_fn_800BA140_entry *)entry)->fC != 0) {
            h = fn_800BB44C(arg0, (u8 **) entry);
        }
        switch (((T_fn_800BA140_entry *)entry)->fC) {
        case 0:
            advance = 0.0f;
            break;
        case 1:
            advance = (lineHeight - h) / 2.0f;
            break;
        case 2:
            advance = lineHeight - h;
            break;
        }
        for (i = 0; i < arg0->f1C; i++) {
            glyph = NULL;
            p = (u8 *) ((T_fn_800BA140_entry *)entry)->f0 + i * 2;
            if ((s8) p[1] >= 0) {
                glyph = (void *) fn_800B97B0(lbl_8056FE78, (s8) p[1]);
            }
            c = p[0];
            type = CharType_BB44C(c);
            if (c == 9) {
                advance = ((T_fn_800BB44C_glyph *)glyph)->f4;
                continue;
            }
            if (c == 0) {
                goto done;
            }
            if (c == 10) {
                break;
            }
            if (type == 3) {
                continue;
            }
            flags = arg0->f4;
            alpha = 0xFF;
            if (flags & 0x1000) {
                alpha = (s32) (255.0f * (fade / arg0->f98));
                if (alpha > 0xFF) alpha = 0xFF;
                if (alpha < 0) alpha = 0;
                if (flags & 0x800) alpha = 0xFF - alpha;
                fade = fade - arg0->f9C;
            }
            if (type == arg1) {
                if (arg1 == 0) {
                    t = fn_80365764(fn_80363EEC(), sp8, (u8) c);
                } else {
                    t = fn_803658C4(fn_80363EEC(), sp8, (u16) ((p[2] & ~0xFF00) | ((c << 8) & 0xFF00)));
                }
                if (t != 0) {
                    if (*arg4 == 0) {
                        *arg4 = t;
                    } else if ((u32) *arg4 != (u32) t) {
                        fn_8000ED4C((char *) (lbl_803B9640 + 0x4F));
                        return count;
                    }
                    if (arg0->f4 & 0x8000) {
                        h = ((T_fn_800BB44C_glyph *)glyph)->f4;
                    } else {
                        h = ((T_fn_800BB44C_glyph *)glyph)->f0;
                    }
                    switch (((T_fn_800BB44C_glyph *)glyph)->f10) {
                    case 0:
                        offsetY = 0.0f;
                        break;
                    case 1:
                        offsetY = (((T_fn_800BA140_entry *)entry)->f8 - h) / 2.0f;
                        break;
                    case 2:
                        offsetY = ((T_fn_800BA140_entry *)entry)->f8 - h;
                        break;
                    }
                    if (((T_fn_800BB44C_glyph *)glyph)->f11 != 0) {
                        tbl = (u8 *) lbl_803B9588 + ((T_fn_800BB44C_glyph *)glyph)->f11 * 10;
                        color = ((T_fn_800BB44C_glyph *)glyph)->f18;
                        color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
                        for (col = 0; col < 3; col++) {
                            for (row = 0; row < 3; row++) {
                                if (tbl[col + row * 3 + 1] != 0) {
                                    if (count + 4 > arg3) {
                                        fn_8000ED4C((char *) (lbl_803B9640 + 0x70));
                                        return count;
                                    }
                                    if (arg0->f4 & 0x8000) {
                                        x = (f32) (col - 1) * ((T_fn_800BB44C_glyph *)glyph)->f14
                                          + ((((Obj803EC724_800B8F94 *)arg0)->f24 + ((Obj803EC724_800B8F94 *)arg0)->f2C) - lineAdvance)
                                          - offsetY - ((T_fn_800BB44C_glyph *)glyph)->f4;
                                        y = (f32) (row - 1) * ((T_fn_800BB44C_glyph *)glyph)->f14
                                          + (((Obj803EC724_800B8F94 *)arg0)->f28 + advance);
                                    } else {
                                        x = (f32) (col - 1) * ((T_fn_800BB44C_glyph *)glyph)->f14
                                          + (((Obj803EC724_800B8F94 *)arg0)->f24 + advance);
                                        y = offsetY + ((f32) (row - 1) * ((T_fn_800BB44C_glyph *)glyph)->f14
                                          + (((Obj803EC724_800B8F94 *)arg0)->f28 + lineAdvance));
                                    }
                                    if (fn_800BA7E8(arg0, (void *) arg2, color, x, y,
                                            ((T_fn_800BB44C_glyph *)glyph)->f4, ((T_fn_800BB44C_glyph *)glyph)->f0,
                                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                                        arg2 = (s32) ((u8 *) arg2 + 0x60);
                                        count += 4;
                                    }
                                }
                            }
                        }
                    }
                    if (count + 4 > arg3) {
                        fn_8000ED4C((char *) (lbl_803B9640 + 0x70));
                        return count;
                    }
                    if (arg0->f4 & 0x8000) {
                        x = ((((Obj803EC724_800B8F94 *)arg0)->f24 + ((Obj803EC724_800B8F94 *)arg0)->f2C) - lineAdvance)
                          - offsetY - ((T_fn_800BB44C_glyph *)glyph)->f4;
                        y = ((Obj803EC724_800B8F94 *)arg0)->f28 + advance;
                    } else {
                        x = ((Obj803EC724_800B8F94 *)arg0)->f24 + advance;
                        y = offsetY + (((Obj803EC724_800B8F94 *)arg0)->f28 + lineAdvance);
                    }
                    color = ((T_fn_800BB44C_glyph *)glyph)->fC;
                    color = (color & 0xFFFFFF) | ((((color >> 24) * alpha + 0xFF) << 16) & 0xFF000000);
                    if (fn_800BA7E8(arg0, (void *) arg2, color, x, y,
                            ((T_fn_800BB44C_glyph *)glyph)->f4, ((T_fn_800BB44C_glyph *)glyph)->f0,
                            sp8[0], sp8[1], sp8[2], sp8[3]) != 0) {
                        arg2 = (s32) ((u8 *) arg2 + 0x60);
                        count += 4;
                    }
                }
            }
            if (arg0->f4 & 0x8000) {
                advance = advance + ((T_fn_800BB44C_glyph *)glyph)->f8
                        + ((T_fn_800BB44C_glyph *)glyph)->f0;
            } else {
                advance = advance + ((T_fn_800BB44C_glyph *)glyph)->f8
                        + ((T_fn_800BB44C_glyph *)glyph)->f4;
            }
            if (type == 1) {
                i++;
            }
        }
        lineAdvance = lineAdvance + ((T_fn_800BA140_entry *)entry)->f8
                    + ((T_fn_800BA140_entry *)entry)->f4;
    }
done:
    if (fade >= arg0->f98) {
        fade = 0.0f;
    }
    return count;
}

void fn_800BA7A4(S800BA7A4 *arg0) {
    arg0->f4 = (s32) (arg0->f4 | 0x40);
}

typedef struct T800BA7B4_lbl_8056FE78 {
    u8 p0[0x4];
    s32 f4;
} T800BA7B4_lbl_8056FE78;
void fn_800BA7B4(S800BA7A4 *arg0) {
    extern s32 lbl_8056FE78;

    if (arg0->f4 & 0x40) {
        if (lbl_8056FE78 != 0) {
            ((T800BA7B4_lbl_8056FE78 *)lbl_8056FE78)->f4 |= 0x8000;
        }
        arg0->f4 &= ~0x40;
    }
}

s32 fn_800BA7E8(Obj803EC724 *arg0, void *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1);
s32 fn_800BA7E8(Obj803EC724 *arg0, void *arg1, u32 color, f32 x, f32 y, f32 w, f32 h, f32 u0, f32 v0, f32 u1, f32 v1) {
    
    u32 v;
    f32 dx, dy;
    f32 uu0, vv0;
    f32 x0, y0, w0, h0;

    v = arg0->f8C;
    if ((u32) (v + 0x10000) != 0xFFFFU) {
        color = (((u32) (((color & 0xFF) * (v & 0xFF)) + 0xFF) >> 8)
               | (((((color >> 8) & 0xFF) * ((v >> 8) & 0xFF)) + 0xFF) & 0xFFFFFF00))
              | ((((((color >> 24) * (v >> 24)) + 0xFF) << 16) & 0xFF000000)
               | ((((((color >> 16) & 0xFF) * ((v >> 16) & 0xFF)) + 0xFF) << 8) & 0xFFFF0000));
    }
    if (!(arg0->f4 & 0x2000)) {
        ((T_fn_800BA140_arg2 *)arg1)->f0 = x;
        ((T_fn_800BA140_arg2 *)arg1)->f4 = y;
        ((T_fn_800BA140_arg2 *)arg1)->f8 = 0.0f;
        ((T_fn_800BA140_arg2 *)arg1)->fC = u0;
        ((T_fn_800BA140_arg2 *)arg1)->f10 = v0;
        ((T_fn_800BA140_arg2 *)arg1)->f14 = color;
        ((T_fn_800BA140_arg2 *)arg1)->f18 = x;
        ((T_fn_800BA140_arg2 *)arg1)->f1C = y + h;
        ((T_fn_800BA140_arg2 *)arg1)->f20 = 0.0f;
        ((T_fn_800BA140_arg2 *)arg1)->f24 = u0;
        ((T_fn_800BA140_arg2 *)arg1)->f28 = v1;
        ((T_fn_800BA140_arg2 *)arg1)->f2C = color;
        ((T_fn_800BA140_arg2 *)arg1)->f30 = x + w;
        ((T_fn_800BA140_arg2 *)arg1)->f34 = y;
        ((T_fn_800BA140_arg2 *)arg1)->f38 = 0.0f;
        ((T_fn_800BA140_arg2 *)arg1)->f3C = u1;
        ((T_fn_800BA140_arg2 *)arg1)->f40 = v0;
        ((T_fn_800BA140_arg2 *)arg1)->f44 = color;
        ((T_fn_800BA140_arg2 *)arg1)->f48 = x + w;
        ((T_fn_800BA140_arg2 *)arg1)->f4C = y + h;
        ((T_fn_800BA140_arg2 *)arg1)->f50 = 0.0f;
        ((T_fn_800BA140_arg2 *)arg1)->f54 = u1;
        ((T_fn_800BA140_arg2 *)arg1)->f58 = v1;
        ((T_fn_800BA140_arg2 *)arg1)->f5C = color;
        return 1;
    }
    dx = x - ((Obj803EC724_800B8F94 *)arg0)->f74;
    dy = y - ((Obj803EC724_800B8F94 *)arg0)->f78;
    if ((dx >= (((Obj803EC724_800B8F94 *)arg0)->f24 + ((Obj803EC724_800B8F94 *)arg0)->f7C))
     || (dy >= (((Obj803EC724_800B8F94 *)arg0)->f28 + arg0->f80))
     || ((dx + w) <= ((Obj803EC724_800B8F94 *)arg0)->f24)
     || ((dy + h) <= ((Obj803EC724_800B8F94 *)arg0)->f28)) {
        return 0;
    }
    uu0 = u0;
    vv0 = v0;
    x0 = dx;
    y0 = dy;
    w0 = w;
    h0 = h;
    if (dx < ((Obj803EC724_800B8F94 *)arg0)->f24) {
        x0 = ((Obj803EC724_800B8F94 *)arg0)->f24;
        uu0 = u0 + (((u1 - u0) * (((Obj803EC724_800B8F94 *)arg0)->f24 - dx)) / w);
        w0 = w - (((Obj803EC724_800B8F94 *)arg0)->f24 - dx);
    }
    if (dy < ((Obj803EC724_800B8F94 *)arg0)->f28) {
        y0 = ((Obj803EC724_800B8F94 *)arg0)->f28;
        vv0 = v0 + (((v1 - v0) * (((Obj803EC724_800B8F94 *)arg0)->f28 - dy)) / h);
        h0 = h - (((Obj803EC724_800B8F94 *)arg0)->f28 - dy);
    }
    if ((dx + w) > (((Obj803EC724_800B8F94 *)arg0)->f24 + ((Obj803EC724_800B8F94 *)arg0)->f7C)) {
        u1 -= (((u1 - u0) * ((dx + w) - (((Obj803EC724_800B8F94 *)arg0)->f24 + ((Obj803EC724_800B8F94 *)arg0)->f7C))) / w);
        w0 -= (dx + w) - (((Obj803EC724_800B8F94 *)arg0)->f24 + ((Obj803EC724_800B8F94 *)arg0)->f7C);
    }
    if ((dy + h) > (((Obj803EC724_800B8F94 *)arg0)->f28 + arg0->f80)) {
        v1 -= (((v1 - v0) * ((dy + h) - (((Obj803EC724_800B8F94 *)arg0)->f28 + arg0->f80))) / h);
        h0 -= (dy + h) - (((Obj803EC724_800B8F94 *)arg0)->f28 + arg0->f80);
    }
    ((T_fn_800BA140_arg2 *)arg1)->f0 = x0;
    ((T_fn_800BA140_arg2 *)arg1)->f4 = y0;
    ((T_fn_800BA140_arg2 *)arg1)->f8 = 0.0f;
    ((T_fn_800BA140_arg2 *)arg1)->fC = uu0;
    ((T_fn_800BA140_arg2 *)arg1)->f10 = vv0;
    ((T_fn_800BA140_arg2 *)arg1)->f14 = color;
    ((T_fn_800BA140_arg2 *)arg1)->f18 = x0;
    ((T_fn_800BA140_arg2 *)arg1)->f1C = y0 + h0;
    ((T_fn_800BA140_arg2 *)arg1)->f20 = 0.0f;
    ((T_fn_800BA140_arg2 *)arg1)->f24 = uu0;
    ((T_fn_800BA140_arg2 *)arg1)->f28 = v1;
    ((T_fn_800BA140_arg2 *)arg1)->f2C = color;
    ((T_fn_800BA140_arg2 *)arg1)->f30 = x0 + w0;
    ((T_fn_800BA140_arg2 *)arg1)->f34 = y0;
    ((T_fn_800BA140_arg2 *)arg1)->f38 = 0.0f;
    ((T_fn_800BA140_arg2 *)arg1)->f3C = u1;
    ((T_fn_800BA140_arg2 *)arg1)->f40 = vv0;
    ((T_fn_800BA140_arg2 *)arg1)->f44 = color;
    ((T_fn_800BA140_arg2 *)arg1)->f48 = x0 + w0;
    ((T_fn_800BA140_arg2 *)arg1)->f4C = y0 + h0;
    ((T_fn_800BA140_arg2 *)arg1)->f50 = 0.0f;
    ((T_fn_800BA140_arg2 *)arg1)->f54 = u1;
    ((T_fn_800BA140_arg2 *)arg1)->f58 = v1;
    ((T_fn_800BA140_arg2 *)arg1)->f5C = color;
    return 1;
}

u8 *fn_800BAA9C(Obj803EC724 *arg0, u8 *arg1) {
    void fn_800BB80C(void*,void*);
    void fn_800BBD30();
    f32 fn_800BB714(Obj803EC724 *,u8*,BB714Arg,s32,s32);
    s32 fn_800BBC18(void*,u8**,f32*);
    s32 fn_800BBC7C(void*,u8**,s32*);
    void fn_800BBAA4(Obj803EC724 *,f32);
    void fn_800BBAC0(Obj803EC724 *,s32);
    void fn_800BBADC(Obj803EC724 *,f32);
    void fn_800B972C(void*,s8);
    s8 fn_800B95F0(Obj803EC750 *,UnkBB714*,u8);
    M2C_UNK fn_8037EEDC(s32,u8,s32);
    extern s32 lbl_8056FE78;
    extern u8 *lbl_8056F4A8;

    u8 *p;
    u8 *line;
    u8 *cur;
    u8 c;
    u32 v;
    s32 islead,half;
    f32 fTab;
    u32 fontColor;
    f32 fontSize,fontKern,fontMargin,fontAlpha;
    u32 drawColor;
    f32 drawBorder,drawType;
    f32 move,align,leading;
    u8 buf[0x1c];

    if(lbl_8056FE78) ((Obj803EC750 *)lbl_8056FE78)->f4|=0x8000;
    p=arg1;
loop:
    line=(u8*)arg0->f18+arg0->f84*0x18;
    cur=(u8*)((u32)((T_fn_800BB828_arg1 *)line)->f0)+arg0->f88*2;
    fn_800BB80C(arg0,line);
    if(arg0->f88>=arg0->f1C) {
        if((s32)*p!=0x0A) { fn_800BBD30((s32)arg0); goto loop; }
    }
    c=*p;
    if((s32)c==0) { fn_800BB714(arg0,cur,0,0,0); return p; }
    if((s32)c==0x0A) { fn_800BBD30((s32)arg0); p++; goto loop; }
    if(!(arg0->f4&0x400)) {
        if((s32)c=='/' && (s32)p[1]=='/') { fn_800BBD30((s32)arg0); p+=2; goto loop; }
        if((s32)c!='@') goto charpath;
        p++;
        c=*p;
        switch(c) {
        case '/':case '@':goto charpath;
        case 'X':case 'x':fn_800B9C4C(arg0);p++;goto loop;
        case 'N':case 'n':fn_800BBD30((s32)arg0);p++;goto loop;
        case 'T':case 't':p++;if(!fn_800BBC18(arg0,&p,&fTab))goto loop;
        fn_8037EEDC((s32)buf,0,0x1c);((T_fn_800BAA9C_buf *)buf)->f4=fTab;cur[0]=9;
        if((s8)cur[1]>=0)fn_800B972C((void*)lbl_8056FE78,(s8)cur[1]);
        cur[1]=((s8(*)(void*,UnkBB714*))fn_800B95F0)((void*)lbl_8056FE78,(UnkBB714*)buf);goto end;
        case 'F':case 'f':
            p++;switch((s32)*p){
            case 'C':case 'c':p++;if(fn_800BBC7C(arg0,&p,(s32*)&fontColor))arg0->f40 = (s32)((((fontColor>>16)&0xFF)|(fontColor&0xFF00)) | ((fontColor&0xFF000000)|((fontColor&0xFF)<<16)));goto loop;
            case 'S':case 's':p++;if(fn_800BBC18(arg0,&p,&fontSize))((Obj803EC724_800B8F94 *)arg0)->f34=fontSize;goto loop;
            case 'K':case 'k':p++;if(fn_800BBC18(arg0,&p,&fontKern)){((Obj803EC724_800B8F94 *)arg0)->f54=fontKern;arg0->f4|=0x4000;}goto loop;
            case 'M':case 'm':p++;if(fn_800BBC18(arg0,&p,&fontMargin))((Obj803EC724_800B8F94 *)arg0)->f38=fontMargin;goto loop;
            case 'A':case 'a':p++;if(fn_800BBC18(arg0,&p,&fontAlpha))((Obj803EC724_800B8F94 *)arg0)->f49=(s32)fontAlpha;goto loop;
            default:goto loop;
            }
        case 'D':case 'd':
            p++;
            switch((s32)*p){
            case 'c':case 'C':goto cmdDc;
            case 'b':case 'B':goto cmdDb;
            case 't':case 'T':goto cmdDt;
            }
            goto loop;

            cmdDc: {p++;if(fn_800BBC7C(arg0,&p,(s32*)&drawColor))arg0->f44 = (s32)((((drawColor>>16)&0xFF)|(drawColor&0xFF00)) | ((drawColor&0xFF000000)|((drawColor&0xFF)<<16)));goto loop;}
            cmdDb: {p++;if(fn_800BBC18(arg0,&p,&drawBorder))((Obj803EC724_800B8F94 *)arg0)->f3C=drawBorder;goto loop;}
            cmdDt: {p++;if(fn_800BBC18(arg0,&p,&drawType))((Obj803EC724_800B8F94 *)arg0)->f48=(s32)drawType;goto loop;}
            goto loop;
        case 'L':case 'l':p++;
            switch((s32)*p){
            case 'm':case 'M':goto cmdPm;
            case 't':case 'T':goto cmdPt;
            case 'l':case 'L':goto cmdPl;
            }
            goto loop;

        cmdPm: {p++;if(fn_800BBC18(arg0,&p,&move))fn_800BBAA4(arg0,move);goto loop;}
        cmdPt: {p++;if(fn_800BBC18(arg0,&p,&align))fn_800BBAC0(arg0,(s32)align);goto loop;}
        cmdPl: {p++;if(fn_800BBC18(arg0,&p,&leading))fn_800BBADC(arg0,leading);goto loop;}
        default:goto loop;
        }
    }
charpath:
    c=*p;
    half=IsHalfChar_BB44C(c);
    if(half) {
        fn_800BB714(arg0,cur,c,1,0);
        ((T_fn_800BB828_arg1_2 *)line)->f10++;
        ((T_fn_800BB828_arg1_2 *)line)->f14+=(u8)lbl_803B9588[(u8)((Obj803EC724_800B8F94 *)arg0)->f48*10];
        arg0->f6C+=(u8)lbl_803B9588[(u8)((Obj803EC724_800B8F94 *)arg0)->f48*10];
        p++;
        goto end;
    }
    if(!IsLeadByte_BB44C(c) && !IsKana_BAA9C(c)) goto invalid;
    if(arg0->f88>=arg0->f1C-1) { fn_800BBD30((s32)arg0); goto loop; }
    islead=1;half=0;if((u8)((u32)c+0x7FU)<=0x1E)half=1;
    if(!half){half=0;if((u32)c>=0xE0)half=1;if(!half)islead=0;}
    if(islead) {
        v=p[1];
        p+=2;
    } else {
        v=ConvertKana_BAA9C(c);
        c=(v>>8)&255;v&=255;p++;
    }
    half=0;if((u16)((((c<<8)&0xFF00)|(u8)v)+0x7D61)<=0xF7)half=1;
    fn_800BB714(arg0,cur,(u8)c,1,half);
    ((T_fn_800BB828_arg1_2 *)line)->fE++;
    ((T_fn_800BB828_arg1_2 *)line)->f12+=(u8)lbl_803B9588[(u8)((Obj803EC724_800B8F94 *)arg0)->f48*10];
    arg0->f70+=(u8)lbl_803B9588[(u8)((Obj803EC724_800B8F94 *)arg0)->f48*10];
    arg0->f88++;
    fn_800BB714(arg0,cur+2,(u8)(v&0xFF),0,0);
    goto end;
invalid:
    return p+1;
end:
    arg0->f88++;
    fn_800BB714(arg0,(u8*)(((u32)((T_fn_800BB828_arg1 *)line)->f0)+arg0->f88*2),0,0,0);
    return p;
}

M2C_UNK fn_800BB240(void *arg0, void *arg1) {
    u8 *fn_800BAA9C(Obj803EC724 *, u8 *);

    while (*(s8 *) arg1 != 0) {
        arg1 = fn_800BAA9C(arg0, (u8 *)arg1);
    }
}

void fn_800BB284(S800BB284 *arg0, s32 arg1, f32 farg0, f32 farg1) {

    void fn_800BB2C4(S800BB284 *, s32);
    f64 d = farg1;

    arg0->f94 = 0.0f;
    arg0->f98 = farg0;
    arg0->f9C = farg1;
    if ((f32)d < 0.0f) {
        arg0->f9C = 0.0f;
    }
    if (arg0->f98 <= 1.0f) {
        arg0->f98 = 1.0f;
        arg0->f94 = 1.0f;
    }
    fn_800BB2C4(arg0, arg1);
}

void fn_800BB2C4(S800BB284 *arg0, s32 arg1) {
    
    s32 temp_r0;

    temp_r0 = arg0->f4 | 0x1000;
    arg0->f94 = (f32) 0.0f;
    arg0->f4 = temp_r0;
    if (arg1 == 0) {
        arg0->f4 = (s32) (temp_r0 | 0x800);
        return;
    }
    arg0->f4 = (s32) (temp_r0 & 0xFFFFF7FF);
}

f32 fn_800BB2F8(void *arg0, u32 arg1, f32 farg0) {
void *fn_80363EEC(void *);
u8 fn_803653D4(void *, u8);

f32 var_f0, var_f1;
s32 var_r0, var_r4, var_r4_2, var_r4_3, var_r5;
Obj80438AF8 *temp_r3;
temp_r3 = fn_80363EEC(arg0);
if (!temp_r3) return 0.0f;
var_r4=0;
if((u8)arg1>=0x20U && (u8)arg1<=0x7EU) var_r4=1;
if(var_r4) var_r0=0;
else {
var_r5=1; var_r4_2=0;
if((u8)arg1>=0x81U && (u8)arg1<=0x9FU) var_r4_2=1;
if(!var_r4_2) {
var_r4_3=0;
if((u8)arg1>=0xE0U) var_r4_3=1;
if(!var_r4_3) var_r5=0;
}
var_r0=3; if(var_r5) var_r0=1;
}
if(!var_r0) {
var_f1=(f32)fn_803653D4(temp_r3,arg1);
var_f0=(f32)temp_r3->fDE2;
} else {
var_f1=(f32)temp_r3->fDE0;
var_f0=(f32)temp_r3->fDE2;
}
return var_f1*(farg0/var_f0);
}

f32 fn_800BB44C(Obj803EC724 *arg0, u8 **arg1);
f32 fn_800BB44C(Obj803EC724 *arg0, u8 **arg1) {
    struct Iter { void *vt; s32 pad[2]; u8 name[4]; s32 state; };
    
    extern s32 lbl_8056FE78;
    extern u8 lbl_80439F78[];
    s32 fn_8021C530(void *, void *);
    void fn_803AD000(void *);
    void fn_803AD01C(void *, s32);
    void fn_803AD05C(void *, void *);
    void fn_803AD0C0(void *);
    void fn_803AD110(void *, s32);
    u8 *last;
    s32 i;
    u8 *p;
    s32 type;
    f32 total;
    f32 adv;
    f32 width;
    f32 prev;
    u8 ch;
    s32 c;
    f32 *glyph;
    u8 buf[4];
    struct Iter it;

    total = 0.0f;
    last = NULL;
    adv = total;
    width = total;
    prev = total;
    for (i = 0; i < arg0->f1C; i++) {
        p = *arg1 + i * 2;
        c = *p;
        if (c == 0 || c == 10) break;
        type = CharType_BB44C(c);
        if (type != 3) {
            glyph = (f32 *)fn_800B97B0(lbl_8056FE78, (s8)p[1]);
            prev = width;
            if (arg0->f4 & 0x8000) {
                width = glyph[2];
                adv = glyph[0];
            } else {
                width = glyph[2];
                adv = glyph[1];
            }
            last = p;
            total += width + adv;
            if (type == 1) {
                i++;
            }
        }
    }
    total -= width;
    if ((arg0->f4 & 0x200) && last) {
        fn_803AD000(&it);
        it.vt = lbl_80439F78;
        fn_803AD05C(&it, (u8 *)arg0 + 0x90);
        ch = last[0];
        if (CharType_BB44C(ch) == 0) {
            buf[0] = ch;
            buf[1] = 0;
        } else {
            buf[0] = ch;
            buf[1] = last[2];
            buf[2] = 0;
        }
        fn_803AD0C0(&it);
        while (it.state != 2) {
            if (fn_8021C530(it.name, buf) == 0) {
                total -= adv + prev;
                break;
            }
            fn_803AD110(&it, 1);
        }
        fn_803AD01C(&it, 0);
    }
    return total;
}

f32 fn_800BB714(Obj803EC724 *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4);
f32 fn_800BB714(Obj803EC724 *arg0,u8 *arg1,BB714Arg arg2,s32 arg3,s32 arg4){
extern s32 lbl_8056FE78;

void fn_800B972C(void *,s8);

UnkBB714 sp;
s8 temp;

temp=arg1[1];
if(temp>=0) fn_800B972C((void *)lbl_8056FE78,temp);
arg1[0]=arg2;
if(arg3==0){
*((s8 *)arg1+1)=-1;
return 0.0f;
}
if((arg0->f4&0x4000)&&arg4!=0){
sp.unk0=((Obj803EC724_800B8F94 *)arg0)->f54;
}else{
sp.unk0=((Obj803EC724_800B8F94 *)arg0)->f34;
}
sp.unk4=fn_800BB2F8(arg0,arg2,sp.unk0);
sp.unk8=((Obj803EC724_800B8F94 *)arg0)->f38;
sp.unkC=arg0->f40;
sp.unk10=((Obj803EC724_800B8F94 *)arg0)->f49;
sp.unk11=((Obj803EC724_800B8F94 *)arg0)->f48;
sp.unk12=0;
sp.unk14=((Obj803EC724_800B8F94 *)arg0)->f3C;
sp.unk18=arg0->f44;
arg1[1]=fn_800B95F0((void *)lbl_8056FE78,&sp,((Obj803EC724_800B8F94 *)arg0)->f48);
return sp.unk4;
}

void fn_800BB80C(void *arg0, void *arg1);
typedef struct T800BB80C_arg0 {
    u8 p0[0x4A];
    u16 f4A;
    f32 f4C;
    f32 f50;
} T800BB80C_arg0;
void fn_800BB80C(void *arg0, void *arg1) {
    ((T_fn_800BB828_arg1 *)arg1)->f4 = (f32) ((T800BB80C_arg0 *)arg0)->f4C;
    ((T_fn_800BB828_arg1 *)arg1)->f8 = (f32) ((T800BB80C_arg0 *)arg0)->f50;
    ((T_fn_800BB828_arg1 *)arg1)->fC = (u16) ((T800BB80C_arg0 *)arg0)->f4A;
}

void fn_800BB828(Obj803EC724 *arg0, void *arg1, s32 arg2);
void fn_800BB828(Obj803EC724 *arg0, void *arg1, s32 arg2) {
    typedef struct Entry {
        s8 a;
        s8 b;
    } Entry;
    s32 i;

    for (i = 0; i < arg0->f1C; i++) {
        ((Entry *)((T_fn_800BB828_arg1 *)arg1)->f0)[i].a = 0;
        ((Entry *)((T_fn_800BB828_arg1 *)arg1)->f0)[i].b = -1;
    }
    fn_800BB80C(arg0, arg1);
    ((T_fn_800BB828_arg1 *)arg1)->fE = 0;
    ((T_fn_800BB828_arg1 *)arg1)->f10 = 0;
    ((T_fn_800BB828_arg1 *)arg1)->f12 = 0;
    ((T_fn_800BB828_arg1 *)arg1)->f14 = 0;
}

void fn_800BB8A8(void *self);
void fn_800BB8A8(void *self) {
 void *fn_80363EEC(void *);
 void fn_80364C90(void *, u16);
 
 s32 lineoff;
 void *font;
 s32 line;
 void *row;
 s32 col;
 void *arg0=self;
 f32 y;
 if (((u32)((S800BB284 *)arg0)->f4)&0x40) return;
 font=fn_80363EEC(arg0);
 if (!font) return;
 y=0.0f;
 for(line=0,lineoff=0;line<((S800BB284 *)arg0)->f20;lineoff+=0x18,line++) {
 row=(u8*)((S800BB284 *)arg0)->f18+lineoff;
 if(((u32)((S800BB284 *)arg0)->f4)&0x8000) {
 f32 top, sum, h;
 h=((T_fn_800BB8A8_row *)row)->f8;
 top=((S800BB284 *)arg0)->f74;
 sum=y+h;
 if(sum<=-top) continue;
 if(y>=((S800BB284 *)arg0)->f7C-top) continue;
 y-=h+((T_fn_800BB8A8_row *)row)->f4;
 } else {
 f32 top=((S800BB284 *)arg0)->f78;
 f32 h=((T_fn_800BB8A8_row *)row)->f8;
 if(y+h<=top) continue;
 if(y>=top+((S800BB284 *)arg0)->f80) continue;
 y+=h+((T_fn_800BB8A8_row *)row)->f4;
 }
 for(col=0;col<((S800BB284 *)arg0)->f1C;col++) {
 u8 c=M2C_FIELD(col*2,u8*,((T_fn_800BB8A8_row *)row)->f0);
 u8 *p=((u8*)((T_fn_800BB8A8_row *)row)->f0)+col*2;
 if(!c) return;
 if((s32)c==10) break;
 switch(CharType_BB44C(c)) {
 case 1: fn_80364C90(font,(u16)((c<<8)|p[2])); col++;break;
 case 0: fn_80364C90(font,c);break;
 }
 }
 }
}
void fn_800BBAA4(Obj803EC724 *arg0, f32 farg0);
void fn_800BBAA4(Obj803EC724 *arg0, f32 farg0) {
    ((Obj803EC724_800B8F94 *)arg0)->f4C = farg0;
    M2C_FIELD((((s32)arg0->f18) + (arg0->f84 * 0x18)), f32 *, 4) = farg0;
}

void fn_800BBAC0(Obj803EC724 *arg0, s32 arg1);
typedef struct Obj803EC724_800B8F94_2 {
    u8 p0[0x4A];
    s16 f4A;
    u8 p4C[0x18];
    void *f64;
} Obj803EC724_800B8F94_2;
void fn_800BBAC0(Obj803EC724 *arg0, s32 arg1) {
    ((Obj803EC724_800B8F94_2 *)arg0)->f4A = arg1;
    M2C_FIELD((((s32)arg0->f18) + (arg0->f84 * 0x18)), s16 *, 0xC) = arg1;
}

void fn_800BBADC(Obj803EC724 *arg0, f32 farg0);
void fn_800BBADC(Obj803EC724 *arg0, f32 farg0) {
    ((Obj803EC724_800B8F94 *)arg0)->f50 = farg0;
    M2C_FIELD((((s32)arg0->f18) + (arg0->f84 * 0x18)), f32 *, 8) = farg0;
}

f32 fn_800BBAF8(void *arg0,u8 **arg1) {

f32 value;
f32 scale;
u8 ch;
s32 digit;
s32 decimal;
s32 negative;
u8 *p;
decimal=0;
value=0.0f;
negative=0;
p=*arg1;
scale=1.0f;
if((s32)*p=='-') {negative=1;p++;}
for(;;p++) {
ch=*p;digit=ch-'0';
if((u32)digit<=9) {
if(!decimal) value=10.0f*value+(f32)digit;
else {value+=scale*(f32)digit;scale*=0.100000001f;}
} else if((s32)ch=='.' && !decimal) {decimal=1;scale=0.100000001f;}
else break;
}
*arg1=p;
if(negative) value=-value;
return value;
}

s32 fn_800BBBC0(void *arg0, u8 **arg1) {
    u8 c;
    u8 *p;
    s32 result;
    u32 digit;

    result = 0;
    p = *arg1;
    while (1) {
        c = *p;
        if ((u32) (c - 0x30) <= 9) {
            digit = c - 0x30;
        } else if ((u32) (c - 0x61) <= 5) {
            digit = c - 0x57;
        } else if ((u32) (c - 0x41) <= 5) {
            digit = c - 0x37;
        } else {
            break;
        }
        result = digit + (result << 4);
        p++;
    }
    *arg1 = p;
    return result;
}

s32 fn_800BBC18(void *arg0, u8 **arg1, f32 *arg2);
s32 fn_800BBC18(void *arg0, u8 **arg1, f32 *arg2) {
    f32 fn_800BBAF8(void *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = fn_800BBAF8(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

s32 fn_800BBC7C(void *arg0, u8 **arg1, s32 *arg2);
s32 fn_800BBC7C(void *arg0, u8 **arg1, s32 *arg2) {
    s32 fn_800BBBC0(void *, u8 **);
    u8 *sp8;
    u8 *var_r3;

    sp8 = *arg1;
    *arg2 = fn_800BBBC0(arg0, &sp8);
    var_r3 = sp8;
    if ((s32) *var_r3 == 0x3A) {
        var_r3 += 1;
    }
    *arg1 = var_r3;
    return 1;
}

M2C_UNK fn_800BBCE0(S800BB284 *arg0);
M2C_UNK fn_800BBCE0(S800BB284 *arg0) {
    extern M2C_UNK lbl_8043B210[24];
    f32 temp_f1;

    if (arg0->f4 & 0x1800) {
        temp_f1 = (f32) (u32) lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
        arg0->f94 = arg0->f94 + temp_f1;
    }
}

typedef struct BBD30StateView {
 u8 pad0[0x18]; void *entries; s32 width; s32 count;
 u8 pad24[0x48]; s32 totalHeight; s32 totalWidth;
     u8 pad74[0x10]; s32 row; s32 column;
 } BBD30StateView;
void fn_800BBD30(void *arg0);
typedef struct T800BBD30_a_elem {
    u8 f0;
    u8 p1[0x1];
} T800BBD30_a_elem;
void fn_800BBD30(void *arg0) {
    typedef struct ElemBBD30 {
        u8 *unk0;
        u8 pad4[0xA];
        u16 unkE;
        u16 unk10;
        u16 unk12;
        u16 unk14;
        u16 unk16;
    } ElemBBD30;
    f32 fn_800BB714(Obj803EC724 *, u8 *, BB714Arg, s32, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    BBD30StateView *state=(BBD30StateView*)arg0;
    u8 *first;
    s32 i;
    s32 n;

    i = state->row;
    ((T800BBD30_a_elem *)((ElemBBD30*)state->entries)[i].unk0)[state->column].f0 = 0xA;
    i = state->row + 1;
    n = state->count;
    state->row = i;
    state->column = 0;
    if (i == n) {
        ElemBBD30 *elem;
        ElemBBD30 *array;

        i--;
        n--;
        array = ((ElemBBD30*)state->entries);
        state->row = i;
        elem = &array[i];
        state->totalWidth = state->totalWidth - elem->unk12;
        state->totalHeight = state->totalHeight - elem->unk14;
        first = array[0].unk0;
        fn_8037EDD0((s32) array, (s32) (array + 1), n * 0x18);
        ((ElemBBD30*)state->entries)[state->row].unk0 = first;
    }
    {
        ElemBBD30 *elem = &((ElemBBD30*)state->entries)[state->row];

        fn_800BB714(arg0, elem->unk0, 0, 0, 0);
        elem->unkE = 0;
        elem->unk10 = 0;
        elem->unk12 = 0;
        elem->unk14 = 0;
    }
}

M2C_UNK fn_800BBE38(Obj803EC730 *arg0) {
    M2C_UNK fn_800B694C();
    extern void *lbl_803EC730[8];

    fn_800B694C(arg0);
    arg0->fF4 = 1;
    arg0->f10 = lbl_803EC730;
    arg0->f110 = 0;
    return (M2C_UNK) arg0;
}

void *fn_800BBE84(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    T_fn_800BBE84_var_r4 *var_r4;
    void *temp_r5;

    if (arg0 != NULL) {
        var_r4 = ((void *)((Obj803EC730 *)arg0)->f110);
        while (var_r4 != NULL) {
            temp_r5 = var_r4->f64;
            var_r4->f60 = 0;
            var_r4->f64 = 0;
            var_r4->f68 = 0;
            var_r4 = temp_r5;
        }
        if (arg0 != NULL) {
            fn_800B6A00(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_800BBF10(void *arg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 fn_800B7528(void *, s32, u32);
    s32 fn_800B7538();
    s32 fn_800BA140(Obj803EC724 *, s32, s32, s32, s32 *);
    M2C_UNK fn_8036E564(s32);
    M2C_UNK fn_8036E664(s32);
    M2C_UNK fn_8036E6F8(s32, s32, s32);
    s32 fn_8036E7B4(s32, s32, s32, s32);
    u32 check;
    u32 m16;
    u32 m24;
    u32 m8;
    u32 m0;
    s32 i;
    s32 count;
    void *buf;
    s32 alloced;
    s32 used;
    Obj803EC730 *self;
    Obj803EC724 *node;
    u32 mul;
    void *p;
    s32 left;
    void *q;
    s32 size;
    s32 n;
    s32 max;
    s32 sp8;
    u32 color;
    s32 j;
    Obj803EC724 *cur;

    self = arg0;
    cur = ((void*)self->f110);
    if ((s32) cur == 0) {
        return;
    }
    if ((((u32)self->f74) >> 24) == 0) {
        return;
    }
    count = 0;
    while ((s32) cur != 0) {
        max = ((Obj803EC724 *)cur)->f70;
        n = ((Obj803EC724 *)cur)->f6C;
        size = max * 4;
        if (n > max) {
            size = n * 4;
        }
        count += size;
        cur = ((Obj803EC724_800B8F94_2 *)cur)->f64;
    }
    if (count != 0) {
        buf = (void *) fn_8000D7B8(count * 0x18);
        alloced = 1;
    } else {
        buf = NULL;
        alloced = 0;
    }
    mul = self->f84;
    fn_800B7528(self, 3, 1);
    m16 = (mul >> 16) & 0xFF;
    m24 = mul >> 24;
    m8 = (mul >> 8) & 0xFF;
    m0 = mul & 0xFF;
    check = mul + 0x10000;
    for (i = 0; i < 2; i++) {
        used = 0;
        sp8 = 0;
        p = buf;
        left = count;
        node = ((void*)self->f110);
        while ((s32) node != 0) {
            n = fn_800BA140(node, (u16) i, (s32) p, left, &sp8);
            node = ((Obj803EC724_800B8F94_2 *)node)->f64;
            left -= n;
            used += n;
            p = (u8 *) p + n * 0x18;
        }
        if (check != 0xFFFFU) {
            q = buf;
            for (j = 0; j < used; j++) {
                color = ((T_fn_800BBF10_q *)q)->f14;
                ((T_fn_800BBF10_q *)q)->f14 =
                    (((u32) (((color & 0xFF) * m0) + 0xFF) >> 8)
                    | (((((color >> 8) & 0xFF) * m8) + 0xFF) & 0xFFFFFF00))
                    | ((((((color >> 24) * m24) + 0xFF) << 16) & 0xFF000000)
                    | ((((((color >> 16) & 0xFF) * m16) + 0xFF) << 8) & 0xFFFF0000));
                q = (u8 *) q + 0x18;
            }
        }
        if (sp8 != 0 && used > 0) {
            fn_8036E564(sp8);
            fn_8036E664(self->f98);
            if (fn_800B7538(self) != 0) {
                fn_8036E7B4((s32) buf, used, 4, (s32) self + 0x14);
            } else {
                fn_8036E6F8((s32) buf, used, 4);
            }
        }
    }
    if (alloced != 0) {
        fn_8000D82C((s32) buf);
    }
}
#pragma global_optimizer reset

void fn_800BC1CC(S800BC1CC *arg0, S800BC1CC_f110 *arg1) {
    void fn_800BC238();
    void *temp_r0;

    fn_800BC238();
    temp_r0 = arg0->f110;
    if (temp_r0 == NULL) {
        arg0->f110 = arg1;
        arg1->f64 = NULL;
        ((Obj803EC724 *)arg1)->f60 = 0;
    } else {
        arg1->f64 = temp_r0;
        ((S800BC1CC_f110 *)arg0->f110)->f60 = arg1;
        arg0->f110 = arg1;
    }
    arg1->f68 = arg0;
}

void fn_800BC238(S800BC238 *arg0, void *arg1);
void fn_800BC238(S800BC238 *arg0, void *arg1) {
    typedef struct Node {
        u8 pad[0x60];
        struct Node *prev;
        struct Node *next;
        s32 unk68;
    } Node;
    Node *node = arg1;
    Node *next;

    if (M2C_FIELD(arg0, Node **, 0x110) == node) {
        next = node->next;
        M2C_FIELD(arg0, Node **, 0x110) = next;
        if (next != NULL) {
            next->prev = NULL;
        }
    } else {
        if (node->prev != NULL) {
            node->prev->next = node->next;
        }
        if (node->next != NULL) {
            node->next->prev = node->prev;
        }
    }
    node->next = NULL;
    node->prev = NULL;
    node->unk68 = 0;
}

s32 fn_800BC29C(void *arg0,void *arg1,s32 index){

u8 table[16];s32 width,lines,maxwidth; s32 ascii,lead,low,high; s8 *p;u32 color,packed,flags;u8 ch; f32 a,b,c,d;
fn_800B071C(table,arg1);
if(index<0 || index>=(s32)fn_800B0960(table))return 0;
width=0;lines=1;maxwidth=0;
p=(s8*)fn_800B09F4(table,index);
while(*p){
ch=*p;
if(IsHalfChar_BB44C(ch)){width++;p++;}
else{
if(IsLeadByte_BB44C(ch)){width+=2;p+=2;}
else if((s8)ch==10){if(maxwidth<width)maxwidth=width;width=0;p++;lines++;}
else p++;
}}
if(maxwidth<width)maxwidth=width;
fn_800B9C4C(arg0);
lines=lines>fn_800B0A58(table,index,1,0)?lines:fn_800B0A58(table,index,1,0);
maxwidth=maxwidth>fn_800B0A58(table,index,0,0)?maxwidth:fn_800B0A58(table,index,0,0);
fn_800B9AD4(arg0,maxwidth,lines);
a=fn_800B0ADC(table,index,5,0.0f);
b=fn_800B0ADC(table,index,4,0.0f);
c=fn_800B0ADC(table,index,3,0.0f);
((T800BC29C_arg0 *)arg0)->f24=fn_800B0ADC(table,index,2,0.0f);
((T800BC29C_arg0 *)arg0)->f28=c;((T800BC29C_arg0 *)arg0)->f2C=b;((T800BC29C_arg0 *)arg0)->f30=a;
color=fn_800B0A58(table,index,6,0);
packed=(color&0xFF000000)|(color&0xFF00);
packed=(packed&~0xFF0000)|((color<<16)&0xFF0000);packed=(packed&~0xFF)|((color>>16)&0xFF);
((T800BC29C_arg0 *)arg0)->f34=18.0f;
((Obj803EC724 *)arg0)->f40=packed;
fn_800BBADC(arg0,18.0f);
d=fn_800B0ADC(table,index,9,0.0f);
flags=((Obj803EC724 *)arg0)->f4|0x4000;
((T800BC29C_arg0 *)arg0)->f54=d;((Obj803EC724 *)arg0)->f4=flags;
((T800BC29C_arg0 *)arg0)->f38=fn_800B0ADC(table,index,10,0.0f);
fn_800BBAA4(arg0,fn_800B0ADC(table,index,11,0.0f));
((T800BC29C_arg0 *)arg0)->f49=fn_800B0A58(table,index,12,0);
fn_800BBAC0(arg0,fn_800B0A58(table,index,13,0));
color=fn_800B0A58(table,index,14,0);
((Obj803EC724 *)arg0)->f44=(color&0xFF000000)|(color&0xFF00)|((color<<16)&0xFF0000)|((color>>16)&0xFF);
((T800BC29C_arg0 *)arg0)->f3C=fn_800B0ADC(table,index,15,0.0f);
((T800BC29C_arg0 *)arg0)->f48=fn_800B0A58(table,index,16,0);
fn_800BB284(arg0,1,fn_800B0ADC(table,index,17,0.0f),fn_800B0ADC(table,index,18,0.0f));
return 1;
}

u8 lbl_803EC7C0[];

extern void fn_800074F8();

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803EC724[3] = {
    0, 0, &fn_800B9988
};  /* 0x803EC724 size 0xC */
void *lbl_803EC730[8] = {
    0, 0, &fn_800BBE84, &fn_800BBF10,
    &fn_800B74E0, &fn_800B7520, &fn_800B7230, 0
};  /* 0x803EC730 size 0x20 */
void *lbl_803EC750[14] = {
    0, 0, &fn_800B93D0, &fn_803ABC60,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};  /* 0x803EC750 size 0x38 */
/* .rodata 803B9588-803B96E8 */
const char lbl_803B9588[52] = "\x01\0\0\0\0\0\0\0\0\0\x02\0\0\0\0\0\0\0\0\x01\x09\x01\x01\x01\x01\0\x01\x01\x01\x01\x05\0\x01\0\x01\0\x01\0\x01\0\x02\0\0\0\0\0\0\0\x01";
const u32 lbl_803B95BC[33] = {
    0x81408142, 0x81758176, 0x81418145, 0x83928340, 0x83428344, 0x83468348, 0x83838385, 0x83878362,
    0x815B8341, 0x83438345, 0x83478349, 0x834A834C, 0x834E8350, 0x83528354, 0x83568358, 0x835A835C,
    0x835E8360, 0x83638365, 0x83678369, 0x836A836B, 0x836C836D, 0x836E8371, 0x83748377, 0x837A837D,
    0x837E8380, 0x83818382, 0x83848386, 0x83888389, 0x838A838B, 0x838C838D, 0x838F8393, 0x814A814B,
    0
};
const char lbl_803B9640[168] = "[FTL] Font not Loaded.\0[FTL] Font Startup Fail.\0Use List Remain\0Text Info Full\0[ERR] Font Texture Surface Error\0[ERR] GnuText : Buffer Overflow!\0[ERR] Text Format";

s32 lbl_8056FE78 = 0;

u8 *lbl_8056F4A8 = (u8 *)&lbl_803B95BC;
