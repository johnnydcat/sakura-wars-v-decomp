/* Functions from 0x8001BB20 to 0x8001DC68, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S8001DAFC: first parameter of fn_8001DAFC; merged: S8001DBD8 */
#define S8001DAFC_MEMBERS \
    u8 p0[0x8C]; \
    Obj803E5148 *f8C; \
    u8 p90[0x8]; \
    void **f98;
typedef struct S8001DAFC { S8001DAFC_MEMBERS } S8001DAFC;
/* S8001DB90: first parameter of fn_8001DB90 */
#define S8001DB90_MEMBERS \
    u8 p0[0x98]; \
    void * *f98;
typedef struct S8001DB90 { S8001DB90_MEMBERS } S8001DB90;
#include "cls/S80362BB0.h"
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5148_f14 Obj803E5148_f14;
typedef struct T_lbl_8043BA18 T_lbl_8043BA18;
typedef struct Obj803E5160_f94 Obj803E5160_f94;
typedef struct T_lbl_8056FDA8 T_lbl_8056FDA8;
typedef struct T_lbl_8056FDAC T_lbl_8056FDAC;
typedef struct S80362BB0_f120 S80362BB0_f120;
typedef struct T_lbl_803E50D8 T_lbl_803E50D8;
typedef struct Obj803E5138_f88 Obj803E5138_f88;
typedef struct Obj803E5160_fA0 Obj803E5160_fA0;
typedef struct T_fn_8001BFA0_arg1 T_fn_8001BFA0_arg1;
typedef struct T_fn_8001C034_p T_fn_8001C034_p;
typedef struct T_fn_8001C034_q T_fn_8001C034_q;
typedef struct T_fn_8001C034_node T_fn_8001C034_node;
typedef struct T_fn_8001C848_first T_fn_8001C848_first;
typedef struct T_fn_8001C848_entry T_fn_8001C848_entry;
typedef struct T_fn_8001C848_arg1 T_fn_8001C848_arg1;
typedef struct T_fn_8001CB5C_arg1 T_fn_8001CB5C_arg1;
typedef struct T_fn_8001CB5C_arg1_fA4 T_fn_8001CB5C_arg1_fA4;
typedef struct T_fn_8001CE78_cur T_fn_8001CE78_cur;
typedef struct T_fn_8001CE78_cur_f98 T_fn_8001CE78_cur_f98;
typedef struct T_fn_8001CE78_cur_f94 T_fn_8001CE78_cur_f94;
typedef struct T_fn_8001CE78_indexed T_fn_8001CE78_indexed;
typedef struct T_fn_8001CE78_indexed_f94 T_fn_8001CE78_indexed_f94;
typedef struct T_fn_8001D034_entry T_fn_8001D034_entry;
typedef struct T_fn_8001D424_node T_fn_8001D424_node;
typedef struct T_fn_8001D424_node_f94 T_fn_8001D424_node_f94;
typedef struct T_fn_8001D834_first T_fn_8001D834_first;
typedef struct T_fn_8001D834_p T_fn_8001D834_p;
typedef struct T_fn_8001D834_p_fB8 T_fn_8001D834_p_fB8;
typedef struct T_fn_8001DB90_entry T_fn_8001DB90_entry;
typedef struct T_fn_8001DBD8_arg1 T_fn_8001DBD8_arg1;
typedef struct T_fn_8001DBD8_arg1_f94 T_fn_8001DBD8_arg1_f94;
typedef struct T_8001BB20_32 T_8001BB20_32;
typedef struct T_8001BB20_32_f94 T_8001BB20_32_f94;
#define Obj803E5148_f14_MEMBERS \
    u32 f0; \
    u8 p4[0x10]; \
    f32 f14; \
    u8 p18[0x4]; \
    f32 f1C; \
    f32 f20; \
    f32 f24; \
    f32 f28; \
    f32 f2C; \
    f32 f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    s32 f44; \
    s32 f48; \
    u8 p4C[0x1C]; \
    u32 f68; \
    u8 p6C[0x14]; \
    s32 f80;
struct Obj803E5148_f14 { Obj803E5148_f14_MEMBERS };
#define T_lbl_8043BA18_MEMBERS \
    u32 f0; \
    u32 f4; \
    u32 f8; \
    u8 fC; \
    u8 fD;
struct T_lbl_8043BA18 { T_lbl_8043BA18_MEMBERS };
#define Obj803E5160_f94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x78]; \
    s32 f80;
struct Obj803E5160_f94 { Obj803E5160_f94_MEMBERS };
#define T_lbl_8056FDA8_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_lbl_8056FDA8 { T_lbl_8056FDA8_MEMBERS };
#define T_lbl_8056FDAC_MEMBERS \
    u32 f0; \
    u8 p4[0x58]; \
    u32 f5C; \
    s32 f60; \
    s32 f64;
struct T_lbl_8056FDAC { T_lbl_8056FDAC_MEMBERS };
#define S80362BB0_f120_MEMBERS \
    u8 p0[0x10]; \
    u32 f10; \
    u8 p14[0x2E]; \
    u16 f42;
struct S80362BB0_f120 { S80362BB0_f120_MEMBERS };
#define T_lbl_803E50D8_MEMBERS \
    f32 f0; \
    f32 f4; \
    u8 p8[0x4]; \
    f32 fC; \
    f32 f10; \
    u32 f14; \
    f32 f18; \
    f32 f1C; \
    u8 p20[0x4]; \
    f32 f24; \
    f32 f28; \
    u32 f2C; \
    f32 f30; \
    f32 f34; \
    u8 p38[0x4]; \
    f32 f3C; \
    f32 f40; \
    u32 f44; \
    f32 f48; \
    f32 f4C; \
    u8 p50[0x4]; \
    f32 f54; \
    f32 f58; \
    u32 f5C;
struct T_lbl_803E50D8 { T_lbl_803E50D8_MEMBERS };
#define Obj803E5138_f88_MEMBERS \
    u8 p0[0x60]; \
    struct Obj803E5148 *f60; \
    u8 p64[0x8]; \
    s32 f6C; \
    s32 f70; \
    u8 p74[0x8]; \
    f32 f7C;
struct Obj803E5138_f88 { Obj803E5138_f88_MEMBERS };
#define Obj803E5160_fA0_MEMBERS \
    u8 p0[0xAC]; \
    f32 fAC; \
    f32 fB0; \
    u8 pB4[0x26]; \
    u16 fDA;
struct Obj803E5160_fA0 { Obj803E5160_fA0_MEMBERS };
#define T_fn_8001BFA0_arg1_MEMBERS \
    u8 p0[0x9C]; \
    struct T_fn_8001BFA0_arg1 *f9C; \
    u8 pA0[0x4]; \
    void *fA4;
struct T_fn_8001BFA0_arg1 { T_fn_8001BFA0_arg1_MEMBERS };
#define T_fn_8001C034_p_MEMBERS \
    u32 f0; \
    u8 p4[0x4]; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u8 p14[0x4]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24;
struct T_fn_8001C034_p { T_fn_8001C034_p_MEMBERS };
#define T_fn_8001C034_q_MEMBERS \
    u8 p0[0x6C]; \
    void *f6C; \
    struct Obj803E51D0 *f70; \
    u8 p74[0x8]; \
    f32 f7C; \
    u8 p80[0x18]; \
    void **f98;
struct T_fn_8001C034_q { T_fn_8001C034_q_MEMBERS };
#define T_fn_8001C034_node_MEMBERS \
    u8 p0[0x58]; \
    void *f58; \
    u8 p5C[0x4]; \
    struct Obj803E51D0 *f60;
struct T_fn_8001C034_node { T_fn_8001C034_node_MEMBERS };
#define T_fn_8001C848_first_MEMBERS \
    u8 p0[0x8]; \
    u8 f8; \
    u8 f9;
struct T_fn_8001C848_first { T_fn_8001C848_first_MEMBERS };
#define T_fn_8001C848_entry_MEMBERS \
    u32 f0; \
    s32 f4;
struct T_fn_8001C848_entry { T_fn_8001C848_entry_MEMBERS };
#define T_fn_8001C848_arg1_MEMBERS \
    u8 p0[0x9C]; \
    s32 f9C;
struct T_fn_8001C848_arg1 { T_fn_8001C848_arg1_MEMBERS };
#define T_fn_8001CB5C_arg1_MEMBERS \
    u8 p0[0x58]; \
    void *f58; \
    u8 p5C[0x4]; \
    struct Obj803E51D0 *f60; \
    u8 p64[0x30]; \
    struct T_lbl_8056FDA8 *f94; \
    u8 p98[0x4]; \
    struct T_fn_8001CB5C_arg1 *f9C; \
    u8 pA0[0x4]; \
    struct T_fn_8001CB5C_arg1_fA4 *fA4;
struct T_fn_8001CB5C_arg1 { T_fn_8001CB5C_arg1_MEMBERS };
#define T_fn_8001CB5C_arg1_fA4_MEMBERS \
    u8 p0[0x94]; \
    struct T_lbl_8056FDAC *f94; \
    u8 p98[0x10]; \
    void *fA8;
struct T_fn_8001CB5C_arg1_fA4 { T_fn_8001CB5C_arg1_fA4_MEMBERS };
#define T_fn_8001CE78_cur_MEMBERS \
    u32 f0; \
    u8 p4[0x54]; \
    void *f58; \
    u8 p5C[0x38]; \
    struct T_fn_8001CE78_cur_f94 *f94; \
    struct T_fn_8001CE78_cur_f98 *f98; \
    struct T_fn_8001CE78_cur *f9C; \
    void *fA0; \
    void *fA4; \
    void *fA8; \
    u8 pAC[0x8]; \
    u32 fB4;
struct T_fn_8001CE78_cur { T_fn_8001CE78_cur_MEMBERS };
#define T_fn_8001CE78_cur_f98_MEMBERS \
    u8 p0[0x9C]; \
    struct T_fn_8001CE78_cur *f9C;
struct T_fn_8001CE78_cur_f98 { T_fn_8001CE78_cur_f98_MEMBERS };
#define T_fn_8001CE78_cur_f94_MEMBERS \
    u32 f0; \
    u8 p4[0x64]; \
    u32 f68; \
    u8 p6C[0x14]; \
    s32 f80;
struct T_fn_8001CE78_cur_f94 { T_fn_8001CE78_cur_f94_MEMBERS };
#define T_fn_8001CE78_indexed_MEMBERS \
    u8 p0[0x58]; \
    void *f58; \
    u8 p5C[0x38]; \
    struct T_fn_8001CE78_indexed_f94 *f94;
struct T_fn_8001CE78_indexed { T_fn_8001CE78_indexed_MEMBERS };
#define T_fn_8001CE78_indexed_f94_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_fn_8001CE78_indexed_f94 { T_fn_8001CE78_indexed_f94_MEMBERS };
#define T_fn_8001D034_entry_MEMBERS \
    u32 f0; \
    u32 f4; \
    u8 p8[0x2]; \
    u8 fA;
struct T_fn_8001D034_entry { T_fn_8001D034_entry_MEMBERS };
#define T_fn_8001D424_node_MEMBERS \
    u8 p0[0x38]; \
    f32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    u8 p48[0x24]; \
    u32 f6C; \
    u32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C; \
    f32 f80; \
    u8 p84[0x10]; \
    struct T_fn_8001D424_node_f94 *f94;
struct T_fn_8001D424_node { T_fn_8001D424_node_MEMBERS };
#define T_fn_8001D424_node_f94_MEMBERS \
    u32 f0; \
    u8 p4[0x54]; \
    s32 f58; \
    u8 p5C[0x14]; \
    f32 f70; \
    f32 f74; \
    f32 f78; \
    f32 f7C;
struct T_fn_8001D424_node_f94 { T_fn_8001D424_node_f94_MEMBERS };
#define T_fn_8001D834_first_MEMBERS \
    u32 f0;
struct T_fn_8001D834_first { T_fn_8001D834_first_MEMBERS };
#define T_fn_8001D834_p_MEMBERS \
    u8 p0[0x88]; \
    f32 f88; \
    u8 p8C[0x4]; \
    u16 f90; \
    u8 p92[0x26]; \
    struct T_fn_8001D834_p_fB8 *fB8;
struct T_fn_8001D834_p { T_fn_8001D834_p_MEMBERS };
#define T_fn_8001D834_p_fB8_MEMBERS \
    u8 p0[0x7C]; \
    f32 f7C;
struct T_fn_8001D834_p_fB8 { T_fn_8001D834_p_fB8_MEMBERS };
#define T_fn_8001DB90_entry_MEMBERS \
    u8 p0[0x58]; \
    s32 f58;
struct T_fn_8001DB90_entry { T_fn_8001DB90_entry_MEMBERS };
#define T_fn_8001DBD8_arg1_MEMBERS \
    u8 p0[0x94]; \
    struct T_fn_8001DBD8_arg1_f94 *f94; \
    u8 p98[0x4]; \
    struct T_fn_8001DBD8_arg1 *f9C; \
    u8 pA0[0x4]; \
    void *fA4;
struct T_fn_8001DBD8_arg1 { T_fn_8001DBD8_arg1_MEMBERS };
#define T_fn_8001DBD8_arg1_f94_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_fn_8001DBD8_arg1_f94 { T_fn_8001DBD8_arg1_f94_MEMBERS };
#define T_8001BB20_32_MEMBERS \
    u8 p0[0x94]; \
    struct T_8001BB20_32_f94 *f94;
struct T_8001BB20_32 { T_8001BB20_32_MEMBERS };
#define T_8001BB20_32_f94_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_8001BB20_32_f94 { T_8001BB20_32_f94_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001BFA0_arg1_2 T_fn_8001BFA0_arg1_2;
#define T_fn_8001BFA0_arg1_2_MEMBERS \
    u8 p0[0xA4]; \
    void *fA4;
struct T_fn_8001BFA0_arg1_2 { T_fn_8001BFA0_arg1_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001BFA0_arg1_3 T_fn_8001BFA0_arg1_3;
#define T_fn_8001BFA0_arg1_3_MEMBERS \
    u8 p0[0xA4]; \
    void *fA4;
struct T_fn_8001BFA0_arg1_3 { T_fn_8001BFA0_arg1_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001BFA0_arg1_4 T_fn_8001BFA0_arg1_4;
#define T_fn_8001BFA0_arg1_4_MEMBERS \
    u8 p0[0xA4]; \
    void *fA4;
struct T_fn_8001BFA0_arg1_4 { T_fn_8001BFA0_arg1_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8001BFA0_arg1_5 T_fn_8001BFA0_arg1_5;
#define T_fn_8001BFA0_arg1_5_MEMBERS \
    u8 p0[0xA4]; \
    void *fA4;
struct T_fn_8001BFA0_arg1_5 { T_fn_8001BFA0_arg1_5_MEMBERS };
extern u32 lbl_803E50D8[24];
extern void *lbl_803E5138[4];

    M2C_UNK fn_8035EB38(s32);

    M2C_UNK fn_8039E270(u32, u32);

M2C_UNK fn_80362950(void*);
M2C_UNK fn_80362968(void*);
s32 fn_80362980(void*);

M2C_UNK fn_8035E844(s32,f32*);

M2C_UNK fn_80362BB0(void*);
M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

static inline u32 PackColor8001D424(f32 scale,T_fn_8001D424_node *node) {
u32 rg=(u8)(s32)(scale*node->f38);
rg=(rg&~0xFF00)|(((s32)(scale*node->f3C)<<8)&0xFF00);
return rg|(((s32)(scale*node->f44)<<24)|(((s32)(scale*node->f40)<<16)&0xFF0000));
}

extern s32 lbl_8056FDA0;

extern u8 lbl_8043BA18[16];

extern u8 lbl_8043B9E8[48];

extern u8 lbl_8043BA28[48];
extern void *lbl_8056FDA8;
extern void *lbl_8056FDAC;
extern void *lbl_8056FDB0;

s32 fn_8001F110(void *, u32);
void fn_80021AC0(void *);

typedef struct Unk8001D20CEntry {
    s32 unk0;
    f32 unk4;
} Unk8001D20CEntry;
/* the entry as two words: C copies the struct with integer loads, C++ member by member */
typedef struct Unk8001D20CWords { u32 w[2]; } Unk8001D20CWords;

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};

M2C_UNK fn_8037D388(s32, s32, s32);

f32 fn_8039E128(f32);

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void *);

s32 fn_8037D2CC(s32, s32, s32);

typedef struct T_fn_8001BB20_off {
    s32 f0;
    s32 f4;
    s8 f8;
    s8 f9;
    s8 fA;
} T_fn_8001BB20_off;

typedef struct T_fn_8001BB20_off_2 {
    s32 f0;
} T_fn_8001BB20_off_2;

typedef struct T_fn_8001BB20_off_3 {
    f32 f0;
} T_fn_8001BB20_off_3;

typedef struct T_fn_8001BB20_off_4 {
    s32 f0;
} T_fn_8001BB20_off_4;
s32 fn_8001BB20(Obj803E5138 *arg0, Obj803E5138_f88 *arg1, s32 arg2, s32 arg3) {

    extern s32 lbl_8056FDA0;

    s32 zero;
    void *p;
    s32 off;
    u32 i;
    s32 ok;
    u32 n;
u32 size;
f32 initial;
    void *a98, *aA4, *aA8, *aB0;

    fn_8001BAB4((void *) arg0);
    zero = 0;
    arg0->f4 = lbl_803E5138;
    arg0->f0 = zero;
    arg0->f88 = arg1;
    p = arg1->f60;
    arg0->f8C = (Obj803E5148 *)p;
    arg0->f90 = (Obj803E5148 *)((Obj803E5148 *)p)->f10;
    arg0->fAC = ((Obj803E5148 *)((Obj803E5148 *)p)->f10)->f40;
    arg0->f94 = arg2;
    a98 = (void *) fn_8037D2CC(lbl_8056FDA0, arg0->fAC * 4, 0);
    initial=0.0f;
    arg0->f98 = (void *)((s32) a98);
    size=arg0->fAC*4;
    arg0->f9C = zero;
    arg0->fA0 = initial;
    aA4 = (void *) fn_8037D2CC(lbl_8056FDA0, size, 0);
    arg0->fA4 = (s32) aA4;
    aA8 = (void *) fn_8037D2CC(lbl_8056FDA0, arg0->fAC * 4, 0);
    size=arg0->fAC*12;
    arg0->fA8 = (s32) aA8;
    aB0 = (void *) fn_8037D2CC(lbl_8056FDA0, size, 0);
    arg0->fB0 = (s32) aB0;
    if (arg0->fB0 != 0) {
        for (i = 0, off = 0; i < arg0->fAC; off += 0xC, i++) {
            ((T_fn_8001BB20_off *)(((u8 *)arg0->fB0) + off))->f0 = zero;
            ((T_fn_8001BB20_off *)(((u8 *)arg0->fB0) + off))->f4 = zero;
            ((T_fn_8001BB20_off *)(((u8 *)arg0->fB0) + off))->f8 = zero;
            ((T_fn_8001BB20_off *)(((u8 *)arg0->fB0) + off))->f9 = zero;
            ((T_fn_8001BB20_off *)(((u8 *)arg0->fB0) + off))->fA = zero;
        }
    } else {
        arg0->f0 |= 0x40000000;
    }
    arg0->f9C |= 8;
    if (((s32)arg0->f98) != 0) {
        for (n = 0, off = 0; n < arg0->fAC; off += 4, n++) {
            ((T_fn_8001BB20_off_2 *)(((u8 *)arg0->f98) + off))->f0 = 0;
        }
    } else {
        arg0->f0 |= 0x40000000;
    }
    if (arg0->fA4 != 0 && arg0->fA8 != 0) {
        for (n = 0, off = 0; n < arg0->fAC; off += 4, n++) {
            ((T_fn_8001BB20_off_3 *)(((u8 *)arg0->fA4) + off))->f0 = 0.0f;
            ((T_fn_8001BB20_off_4 *)(((u8 *)arg0->fA8) + off))->f0 = 0;
        }
    } else {
        arg0->f0 |= 0x40000000;
    }
    if (arg3 != 0) {
        arg0->f9C |= 4;
        fn_8039E270((unsigned long)((u8 *) arg0 + 8), (unsigned long)arg3);
    } else {
        arg0->f9C &= ~4;
        fn_8039E28C((u8 *) arg0 + 8);
    }
    fn_8039E28C((u8 *) arg0 + 0x38);
    arg0->f68 = 0.0f;
    p = arg0->f90;
    arg0->f6C = ((Obj803E5148 *)p)->f3C;
    if (((Obj803E5148 *)p)->f0 & 4) {
        arg0->f70 = 1;
    } else {
        arg0->f70 = 0;
    }
    if (arg0->f90->f0 & 0x200) {
        arg0->f74 = 1;
    } else {
        arg0->f74 = 0;
    }
    arg0->f78 = (void *)(arg1->f6C);
    arg0->f7C = (void *)(arg1->f70);
    arg0->f84 = 0;
    arg0->f80 = 0;
    return (s32)arg0;
}

void *fn_8001BDDC(Obj803E5138 *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    M2C_UNK fn_8001BE48(Obj803E5138 *arg0);
    void fn_8001BB1C(void *);

    if (arg0 != NULL) {
        arg0->f4 = lbl_803E5138;
        ((M2C_UNK (*)(void *, void *))fn_8001BE48)(arg0, lbl_803E5138);
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8001BE48(Obj803E5138 *arg0) {
    s32 fn_8001DBB4(void *arg0);
    void fn_8001BFA0(void *, struct DelObj4 *, s32);
    M2C_UNK fn_8039E270(u32, u32);
    extern s32 lbl_8056FDA0;
    s32 temp;
    u32 i;

    if (!(arg0->f0 & 0x08000000)) {
        if (((s32)((Obj803E5148 *)arg0->f90)->f30) != 0) {
            temp = fn_8001DBB4(arg0);
            if (temp != 0) {
                fn_8039E270((unsigned long)((u8 *) arg0 + 8), (unsigned long)temp);
            }
        }
        if (arg0->f98 != NULL) {
            for (i = 0; i < arg0->fAC; i++) {
                fn_8001BFA0(arg0, ((struct DelObj4 **)arg0->f98)[i], 0);
            }
        }
        if (arg0->f84 != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->f84, 0);
            arg0->f84 = 0;
        }
        if (arg0->fA4 != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->fA4, 0);
            arg0->fA4 = 0;
        }
        if (arg0->fA8 != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->fA8, 0);
            arg0->fA8 = 0;
        }
        if (((s32)arg0->f98) != 0) {
            fn_8037D388(lbl_8056FDA0, ((s32)arg0->f98), 0);
            arg0->f98 = 0;
        }
        if (arg0->fB0 != 0) {
            fn_8037D388(lbl_8056FDA0, arg0->fB0, 0);
            arg0->fB0 = 0;
        }
        arg0->f0 |= 0x08000000;
    }
}

void fn_8001BFA0(void *arg0, DelObj4 *arg1, s32 arg2) {
    DelObj4 *next;

    while (arg1 != NULL) {
        if (((T_fn_8001BFA0_arg1 *)arg1)->fA4 != NULL) {
            fn_8001BFA0(arg0, ((DelObj4 *)((T_fn_8001BFA0_arg1 *)arg1)->fA4), arg2 + 1);
        }
        next = ((DelObj4 *)((T_fn_8001BFA0_arg1 *)arg1)->f9C);
        delete arg1;
        arg1 = next;
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8001C034(Obj803E5138 *arg0) {
M2C_UNK fn_8036AFF0(s32, void *, s32);
M2C_UNK fn_8036B194(s32, s32, s32, s32);
M2C_UNK fn_8039E270(u32, u32);
M2C_UNK fn_8039E29C(void *);
M2C_UNK fn_8039E2A8(s32, s32, s32);
s32 fn_8002412C(void *,s32,s32);

void *p, *q, *node, *firstA, *firstB, *a, *b;
s32 type, firstIndex, index;
p=arg0->f90;
type=((T_fn_8001C034_p *)p)->f18;
if(type!=0) {
if((u32)type!=2) {
q=arg0->f88;
arg0->f78=((T_fn_8001C034_q *)q)->f6C;
arg0->f7C=((T_fn_8001C034_q *)q)->f70;
firstIndex=((T_fn_8001C034_p *)p)->f20;
if(firstIndex>=0) {
firstA=((T_fn_8001C034_q *)q)->f6C;
if(firstA) {
if(((T_fn_8001C034_p *)p)->f24==0) {
fn_8036AFF0((long)firstA, (void *)lbl_8043B9E8, firstIndex);
fn_8039E29C(lbl_8043B9E8);
fn_8039E2A8((long)((u8*)arg0+0x38), (long)((u8*)arg0+0x38), (long)lbl_8043B9E8);
return;
}
fn_8036B194((long)firstA, (long)((u8*)arg0+0x38), (long)((u8*)arg0+0x38), firstIndex);
return;
}
firstB=((T_fn_8001C034_q *)q)->f70;
if(firstB) {
fn_8002412C(firstB,(s32)lbl_8043B9E8,firstIndex);
if(((T_fn_8001C034_p *)arg0->f90)->f24==0) fn_8039E29C(lbl_8043B9E8);
fn_8039E2A8((long)((u8*)arg0+0x38), (long)((u8*)arg0+0x38), (long)lbl_8043B9E8);
}
}
} else {
q=((void **)arg0->f94)[((T_fn_8001C034_p *)p)->f1C];
if(q && (node=*((T_fn_8001C034_q *)q)->f98)!=0) {
a=((T_fn_8001C034_node *)node)->f58; b=((T_fn_8001C034_node *)node)->f60;
arg0->f7C=b; arg0->f78=a;
index=((T_fn_8001C034_p *)p)->f20;
if(index!=-1 && (a || b)) {
if(a) {
fn_8036AFF0((long)a, (void *)lbl_8043B9E8, index);
if(((T_fn_8001C034_p *)arg0->f90)->f24==0) fn_8039E29C(lbl_8043B9E8);
} else if(b) {
fn_8002412C(b,(s32)lbl_8043B9E8,index);
if(((T_fn_8001C034_p *)arg0->f90)->f24==0) fn_8039E29C(lbl_8043B9E8);
}
fn_8039E270((unsigned long)((u8*)arg0+0x38), (unsigned long)((u8*)node+8));
if(((T_fn_8001C034_p *)arg0->f90)->f24==0) fn_8039E29C((u8*)arg0+0x38);
fn_8039E2A8((long)((u8*)arg0+0x38), (long)((u8*)arg0+0x38), (long)lbl_8043B9E8);
return;
}
fn_8039E270((unsigned long)((u8*)arg0+0x38), (unsigned long)((u8*)node+8));
if(((T_fn_8001C034_p *)arg0->f90)->f24==0) fn_8039E29C((u8*)arg0+0x38);
}
}
}
}

void fn_8001C25C(Obj803E5138 *arg0) {
#pragma global_optimizer reset
    s32 fn_8035EB38(s32);
    s32 fn_8036EF40(s32, s32, f32 *, f32);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;
    f32 sp8[4];
    s32 temp_r31;
    s32 temp_r30;

    arg0->f9C &= ~1;
    if (*((s32 *)arg0->f90) & 0x18) {
        temp_r31 = lbl_805709A0;
        fn_8039E528(sp8, (u8 *) arg0 + 0x38);
        temp_r30 = ((S80362BB0 *)temp_r31)->f28;
        if (fn_8036EF40(temp_r30, fn_8035EB38(((S80362BB0 *)temp_r31)->f24), sp8, ((T_fn_8001C034_p *)arg0->f90)->f8) == 0) {
            arg0->f9C |= 1;
        }
    }
}

void fn_8001C2F8(Obj803E5138 *arg0) {
    M2C_UNK fn_8035E844(s32, f32 *);
    f32 fn_8037775C(f32 *, f32 *);
    M2C_UNK fn_8039E528(f32 *, void *);
    extern s32 lbl_805709A0;

    f32 sp18[4];
    f32 sp8[3];

    arg0->f9C &= ~2;
    if (*((u32 *)arg0->f90) & 0xC0) {
        fn_8035E844(((S80362BB0 *)lbl_805709A0)->f24, sp18);
        fn_8039E528(sp8, (u8 *) arg0 + 0x38);
        if (((T_fn_8001C034_p *)arg0->f90)->fC > 0.0f && fn_8037775C(sp18, sp8) > ((T_fn_8001C034_p *)arg0->f90)->fC) {
            arg0->f9C |= 2;
        }
    }
}

s32 fn_8001C394(Obj803E5138 *arg0, Obj803E5148_f14 *arg1, u32 arg2, Obj803E5160_fA0 *arg3) {
f32 fn_8039E128(f32);

if(arg2>arg0->fAC-1)goto fail;
if(arg2==0 || !(((T_fn_8001C034_p *)arg0->f90)->f0&0x100)){
if(arg0->f68<arg1->f14)goto fail;
if(((s32 *)arg0->fA8)[arg2]==0 && !(arg0->f68<arg1->f14)){
((s32 *)arg0->fA8)[arg2]=1;goto success;
}
if(0.0f==arg1->f1C)goto fail;
if(((f32 *)arg0->fA4)[arg2]<arg1->f1C)goto fail;
((f32 *)arg0->fA4)[arg2]-=arg1->f1C;
if(!(arg0->f9C&8))goto fail;
if(!(arg1->f20<0.0f)){
if(!(arg0->f68-arg1->f14<arg1->f20))goto fail;
}
if(fn_8039E128(1.0f)<arg1->f24)goto success;
goto fail;
}else{
if(arg3->fAC<arg1->f14)goto fail;
if(!(arg3->fDA&8) && arg3->fAC>=arg1->f14){
arg3->fDA|=8;goto success;
}
if(arg1->f1C<0.0f)goto fail;
if(arg3->fB0<arg1->f1C)goto fail;
arg3->fB0-=arg1->f1C;
if(!(arg0->f9C&8))goto fail;
if(!(arg1->f20<0.0f)){
if(!(arg3->fAC-arg1->f14<arg1->f20))goto fail;
}
if(!(fn_8039E128(1.0f)<arg1->f24))goto fail;
goto success;
}
fail:return 0;
success:return 1;
}

u32 fn_8001C524(void *arg0, Obj803E5148_f14 *arg1) {
f32 posA[4], posB[4];
f32 distance, ratio, low, high, value;
s32 result = 0;
extern s32 lbl_805709A0;

f32 fn_8039E128(f32);
f64 fn_802240F0(f64);
f32 fn_8037775C(f32 *, f32 *);
M2C_UNK fn_8035E844(s32, f32 *);
M2C_UNK fn_8039E528(f32 *, void *);
s32 fn_80381544(f32);
if (arg1->f30 < 0.0f || arg1->f34 < 0.0f) goto near;
fn_8035E844(((S80362BB0 *)lbl_805709A0)->f24, posA);
fn_8039E528(posB, (u8 *)arg0 + 0x38);
distance = fn_8037775C(posA, posB);
if (distance < arg1->f30) goto near;
if (distance > arg1->f34) {
 if (fn_8039E128(1e+02f) > arg1->f38) goto done;
 if (arg1->f40 < 0.0f) result = fn_80381544(arg1->f3C);
 else { if (fn_8039E128(1.0f + (arg1->f40 - arg1->f3C)) < 0.0f) value = -(f32)fn_802240F0(-fn_8039E128(1.0f + (arg1->f40 - arg1->f3C)));
else value = (f32)fn_802240F0(fn_8039E128(1.0f + (arg1->f40 - arg1->f3C)));
result = fn_80381544(arg1->f3C + value);
if (result < 0) result = 0; }
} else {
 ratio = (distance - arg1->f30) / (arg1->f34 - arg1->f30);
 if (fn_8039E128(1e+02f) > arg1->f24 - ratio * (arg1->f24 - arg1->f38)) goto done;
 if (arg1->f40 < 0.0f) result = fn_80381544(arg1->f28 - ratio * (arg1->f28 - arg1->f3C));
 else {
 low = arg1->f28 - ratio * (arg1->f28 - arg1->f3C);
 high = arg1->f2C - ratio * (arg1->f2C - arg1->f40);
 if (fn_8039E128(1.0f + (high - low)) < 0.0f) value = -(f32)fn_802240F0(-fn_8039E128(1.0f + (high - low)));
else value = (f32)fn_802240F0(fn_8039E128(1.0f + (high - low)));
result = fn_80381544(low + value);
if (result < 0) result = 0;
 }
}
goto done;
near:
if (fn_8039E128(1e+02f) > arg1->f24) goto done;
if (arg1->f2C < 0.0f) result = fn_80381544(arg1->f28);
else { if (fn_8039E128(1.0f + (arg1->f2C - arg1->f28)) < 0.0f) value = -(f32)fn_802240F0(-fn_8039E128(1.0f + (arg1->f2C - arg1->f28)));
else value = (f32)fn_802240F0(fn_8039E128(1.0f + (arg1->f2C - arg1->f28)));
result = fn_80381544(arg1->f28 + value);
if (result < 0) result = 0; }
done:
return result;
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_8001C848_f88 {
    u8 pad0[0x74];
    void (*f74)(f32,s32,s32,s32);
} T_fn_8001C848_f88;

typedef struct T_fn_8001C848_deref_arg1 {
    u8 pad0[0x9C];
    void* f9C;
    void* fA0;
} T_fn_8001C848_deref_arg1;
void fn_8001C848(Obj803E5138 *arg0,s32 arg1,s32 arg2,s32 arg3){
u32 fn_8001C524(void*,void*);s32 fn_80020070(void*,void*);
void *fn_80020754(void*,void*,void*,void*);M2C_UNK fn_80021CB0(void*,s32);
void fn_8036C174(void*,void*);
u32 count; void *desc,*node;u32 offset,i;void *tail,*parent,*entry,*first,*next;u32 id;
void (*callback)(f32,s32,s32,s32);
if((u32)arg2>arg0->fAC-1)return;
fn_8001F110(arg0->f8C,arg2);
desc=((void*)arg0->f8C->f14);
if(fn_8001C394(arg0, (Obj803E5148_f14 *)desc, (unsigned long)arg2, (Obj803E5160_fA0 *)arg3)){
tail=*(void**)arg1;
if(tail)while((next=((Obj803E5160 *)tail)->f9C)!=0)tail=next;
if(((Obj803E5148_f14 *)desc)->f0&1){
callback=((T_fn_8001C848_f88 *)arg0->f88)->f74;
if(callback)callback(arg0->f68,2,((Obj803E5148_f14 *)desc)->f44,((Obj803E5148_f14 *)desc)->f48);
}
count=fn_8001C524(arg0,desc);
offset=arg2*12;
for(i=0;i<count;i++){
if(!fn_80020070(arg0->f8C,((void*)arg0->f8C->f14)))continue;
((T_lbl_8043BA18 *)lbl_8043BA18)->f0=count;((T_lbl_8043BA18 *)lbl_8043BA18)->f4=i;((T_lbl_8043BA18 *)lbl_8043BA18)->f8=arg2;
first=(void*)(offset+((u32)arg0->fB0));
((T_lbl_8043BA18 *)lbl_8043BA18)->fC=((T_fn_8001C848_first *)first)->f8;((T_lbl_8043BA18 *)lbl_8043BA18)->fD=((T_fn_8001C848_first *)first)->f9;
node=(void*)fn_8001BB14(0xDC);
if(node)node=fn_80020754(node,arg0->f88,(u8*)arg0+0x38,lbl_8043BA18);
if(!node)continue;
entry=(void*)(offset+((u32)arg0->fB0));
if(((T_fn_8001C848_entry *)entry)->f0==((Obj803E5160_f94 *)((Obj803E5160 *)node)->f94)->f4)fn_80021CB0(node,((T_fn_8001C848_entry *)entry)->f4);
if(!*(void**)arg1){
*(void**)arg1=node;((Obj803E5160 *)node)->f98=0;((T_fn_8001C848_deref_arg1 *)(*(void**)arg1))->f9C=0;((T_fn_8001C848_deref_arg1 *)(*(void**)arg1))->fA0=(void*)arg3;tail=*(void**)arg1;
}else{
((Obj803E5160 *)node)->f98=(Obj803E5160 *)tail;((Obj803E5160 *)tail)->f9C=(Obj803E5160 *)node;tail=node;
((Obj803E5160 *)node)->f9C=0;((Obj803E5160 *)node)->fA0=(void*)arg3;
}
if(((Obj803E5148_f14 *)desc)->f0&0x200){
if(((T_fn_8001C034_p *)arg0->f90)->f0&0x100){
id=((Obj803E5148_f14 *)desc)->f68;
if(id<((Obj803E5160 *)tail)->fB4){
parent=tail;while(((Obj803E5160 *)parent)->fB4!=id)parent=((Obj803E5160 *)parent)->fA0;
if(!((Obj803E5148_f14 *)desc)->f80&&!((Obj803E5160_f94 *)((Obj803E5160 *)parent)->f94)->f80){
if(((Obj803E5160 *)parent)->f58)fn_8036C174(((Obj803E5160 *)parent)->f58,((Obj803E5160 *)tail)->f58);
}else ((Obj803E5160 *)tail)->fA8=(Obj803E5160 *)parent;
}
}else{
if(!((Obj803E5148_f14 *)desc)->f80&&
!((T_8001BB20_32 *)((void**)arg0->f98)[((Obj803E5148_f14 *)desc)->f68])->f94->f80){
parent=((void**)arg0->f98)[((Obj803E5148_f14 *)desc)->f68];
if(((Obj803E5160 *)parent)->f58)fn_8036C174(((Obj803E5160 *)parent)->f58,((Obj803E5160 *)tail)->f58);
}else ((Obj803E5160 *)tail)->fA8=(Obj803E5160 *)((void**)arg0->f98)[((Obj803E5148_f14 *)desc)->f68];
}
}
}
}
if(((T_fn_8001C034_p *)arg0->f90)->f0&0x100){
arg1=*(s32*)arg1;while(arg1){fn_8001C848(arg0,arg1+0xA4,arg2+1,arg1);arg1=((T_fn_8001C848_arg1 *)arg1)->f9C;}
}else if(arg2+1<=arg0->fAC-1)fn_8001C848(arg0,(s32)((void**)arg0->f98+(arg2+1)),arg2+1,0);
}
#pragma global_optimizer reset

void fn_8001CB5C(Obj803E5138 *arg0, void *arg1, void *arg2, s32 arg3) {
 void fn_8002128C(void *,void *);
 s32 fn_80021C58(void *);
 M2C_UNK fn_8036AFF0(s32, void *, s32);
 M2C_UNK fn_8036B194(s32, s32, s32, s32);
 M2C_UNK fn_8039E29C(void *);
 M2C_UNK fn_8039E270(u32, u32);
 M2C_UNK fn_8039E2A8(s32, s32, s32);
 s32 fn_8002412C(void *,s32,s32);
 void *child, *data, *matrix, *other;
 s32 type;

 while(arg1) {
 fn_8001F110(arg0->f8C,arg3);
 fn_8002128C(arg1,arg2);
 child=((T_fn_8001CB5C_arg1 *)arg1)->fA4;
 if(child) {
 if(((T_fn_8001C034_p *)arg0->f90)->f0&0x100) {
 data=((T_fn_8001CB5C_arg1_fA4 *)child)->f94;
 if(((T_lbl_8056FDAC *)data)->f5C==1) {
 lbl_8056FDA8=((T_fn_8001CB5C_arg1 *)arg1)->f94; lbl_8056FDAC=data;
 matrix=(void *)fn_80021C58(arg1); lbl_8056FDB0=matrix;
 if(matrix) {
 type=((T_lbl_8056FDA8 *)lbl_8056FDA8)->f80;
 if(type==0) {
 if(((T_lbl_8056FDAC *)lbl_8056FDAC)->f60==0) {
 fn_8036AFF0((long)(((T_fn_8001CB5C_arg1 *)arg1)->f58), (void *)lbl_8043BA28, ((T_lbl_8056FDAC *)lbl_8056FDAC)->f64);
 fn_8039E29C(lbl_8043BA28);
 fn_8039E270((unsigned long)lbl_8056FDB0, (unsigned long)((u8 *)arg1+8));
 fn_8039E2A8((long)lbl_8056FDB0, (long)lbl_8056FDB0, (long)lbl_8043BA28);
 } else fn_8036B194((long)(((T_fn_8001CB5C_arg1 *)arg1)->f58), (long)matrix, (long)((u8 *)arg1+8), ((T_lbl_8056FDAC *)lbl_8056FDAC)->f64);
 } else if(type==4) {
 fn_8002412C(((T_fn_8001CB5C_arg1 *)arg1)->f60,(s32)lbl_8043BA28,((T_lbl_8056FDAC *)lbl_8056FDAC)->f64);
 if(((T_lbl_8056FDAC *)lbl_8056FDAC)->f60==0) fn_8039E29C(lbl_8043BA28);
 }
 fn_8001CB5C(arg0,((T_fn_8001CB5C_arg1 *)arg1)->fA4,lbl_8056FDB0,arg3+1);
 }
 } else {

 if((((T_lbl_8056FDAC *)data)->f0&0x200) && (other=((T_fn_8001CB5C_arg1_fA4 *)child)->fA8)!=0)
 fn_8001CB5C(arg0,child,(u8 *)other+8,arg3+1);
 else fn_8001CB5C(arg0,child,(u8 *)arg1+8,arg3+1);
 }
 } else fn_8001CB5C(arg0,child,arg2,arg3+1);
 }
 arg1=((T_fn_8001CB5C_arg1 *)arg1)->f9C;
 }
}

void fn_8001CD14(Obj803E5138 *arg0, void *arg1, void *arg2, u32 arg3) {
    void fn_80021654(void *, void *);

    for (; arg1 != NULL; arg1 = ((Obj803E5160 *)arg1)->f9C) {
        fn_8001F110(arg0->f8C, arg3);
        fn_80021654(arg1, arg2);
        if (((Obj803E5160 *)arg1)->fA4 != NULL) {
            if (*((u32 *)arg0->f90) & 0x100) {
                fn_8001CD14(arg0, ((Obj803E5160 *)arg1)->fA4, (u8 *) arg1 + 8, arg3 + 1);
            } else {
                fn_8001CD14(arg0, ((Obj803E5160 *)arg1)->fA4, arg2, arg3 + 1);
            }
        }
    }
}

void fn_8001CDC8(Obj803E5138 *arg0, void *arg1, void *arg2, u32 arg3) {
    for (; arg1 != NULL; arg1 = ((Obj803E5160 *)arg1)->f9C) {
        fn_8001F110(arg0->f8C, arg3);
        fn_80021AC0(arg1);
        if (((Obj803E5160 *)arg1)->fA4 != NULL) {
            if (*((u32 *)arg0->f90) & 0x100) {
                fn_8001CDC8(arg0, ((Obj803E5160 *)arg1)->fA4, (u8 *) arg1 + 8, arg3 + 1);
            } else {
                fn_8001CDC8(arg0, ((Obj803E5160 *)arg1)->fA4, arg2, arg3 + 1);
            }
        }
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void fn_8001CE78(Obj803E5138 *arg0, void **arg1) {
 M2C_UNK fn_8036C18C(void *, void *);
 void *cur=*arg1;
 void *old, *prev, *next, *data, *p;
 void *headNext, *indexed;
 u32 index;
 while(cur) {
 if(((T_fn_8001CE78_cur *)cur)->fA4) fn_8001CE78(arg0,(void **)((u8 *)cur+0xA4));
 if(((T_fn_8001CE78_cur *)cur)->fA4) {cur=((T_fn_8001CE78_cur *)cur)->f9C; continue;}
 if(((T_fn_8001CE78_cur *)cur)->f0&0x08000000) {
 prev=((T_fn_8001CE78_cur *)cur)->f98; old=cur;
 if(!prev) {headNext=((T_fn_8001CE78_cur *)cur)->f9C; *arg1=headNext; cur=((T_fn_8001CE78_cur *)cur)->f9C; if(headNext) ((T_fn_8001CE78_cur *)headNext)->f98=0;}
 else {
 next=((T_fn_8001CE78_cur *)cur)->f9C;
 if(!next) {((T_fn_8001CE78_cur_f98 *)prev)->f9C=0;cur=0;}
 else {((T_fn_8001CE78_cur_f98 *)prev)->f9C=(T_fn_8001CE78_cur *)next;((T_fn_8001CE78_cur *)cur)->f9C->f98=((T_fn_8001CE78_cur *)cur)->f98;cur=((T_fn_8001CE78_cur *)cur)->f9C;}
 }
 data=((T_fn_8001CE78_cur *)old)->f94;
 if(((T_fn_8001CE78_cur_f94 *)data)->f0&0x200) {
 if(arg0->f90->f0&0x100) {
 index=((T_fn_8001CE78_cur_f94 *)data)->f68;
 if(index>=((T_fn_8001CE78_cur *)old)->fB4) continue;
 p=old;while(((T_fn_8001CE78_cur *)p)->fB4!=index) p=((T_fn_8001CE78_cur *)p)->fA0;
 if(((T_fn_8001CE78_cur_f94 *)data)->f80==0 && ((T_fn_8001CE78_cur *)p)->f94->f80==0 && ((T_fn_8001CE78_cur *)p)->f58) fn_8036C18C(((T_fn_8001CE78_cur *)p)->f58,((T_fn_8001CE78_cur *)old)->f58);
 ((T_fn_8001CE78_cur *)old)->fA8=0;
 } else {
 if(((T_fn_8001CE78_cur_f94 *)data)->f80==0) {
 indexed=((void **)arg0->f98)[((T_fn_8001CE78_cur_f94 *)data)->f68];
 if(((T_fn_8001CE78_indexed *)indexed)->f94->f80==0 && ((T_fn_8001CE78_indexed *)indexed)->f58) fn_8036C18C(((T_fn_8001CE78_indexed *)indexed)->f58,((T_fn_8001CE78_cur *)old)->f58);
 }
 ((T_fn_8001CE78_cur *)old)->fA8=0;
 }
 }
 delete (DelObj4 *)old;
 } else cur=((T_fn_8001CE78_cur *)cur)->f9C;
 }
}

typedef struct T_fn_8001D034_byteoff {
    void * f0;
} T_fn_8001D034_byteoff;

typedef struct T_fn_8001D034_off {
    u8 pad0[0xA];
    u8 fA;
} T_fn_8001D034_off;
void fn_8001D034(void *arg0) {
    void fn_8001C034(Obj803E5138 *);
    void fn_8001C25C(Obj803E5138 *);
    void fn_8001C2F8(Obj803E5138 *);
    void fn_8001C848(Obj803E5138 *, s32, s32, s32);
    void fn_8001CB5C(Obj803E5138 *, void *, void *, s32);
    void fn_8001DBD8(S8001DAFC *, void *, u32, s32, u32);
    s32 off;
    s32 byteoff;
    s32 i;
    u8 *entry;

    if (((Obj803E5138 *)arg0)->f0 & 0x08000000) {
        return;
    }
    if (((Obj803E5138 *)arg0)->f0 & 0x40000000) {
        return;
    }
    if (((s32)((Obj803E5138 *)arg0)->f98) == 0) {
        return;
    }
    if (!(((Obj803E5138 *)arg0)->f0 & 0x10000000)) {
        if (((Obj803E5138 *)arg0)->fA0 >= ((T_fn_8001C034_p *)((Obj803E5138 *)arg0)->f90)->f10) {
            ((volatile Obj803E5138 *)arg0)->f0 |= 0x10000000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        } else {
            ((Obj803E5138 *)arg0)->fA0 = ((Obj803E5138 *)arg0)->fA0 + ((T_fn_8001C034_q *)((Obj803E5138 *)arg0)->f88)->f7C;
        }
    }
    if ((((Obj803E5138 *)arg0)->f0 & 0x10000000) && !(((Obj803E5138 *)arg0)->f0 & 0x04000000)) {
        if (!(((T_fn_8001C034_p *)((Obj803E5138 *)arg0)->f90)->f0 & 2)) {
            fn_8039E270((unsigned long)((u8 *) arg0 + 0x38), (unsigned long)(((Obj803E5138 *)arg0)->f88));
        }
        if (((Obj803E5138 *)arg0)->f9C & 4) {
            fn_8039E270((unsigned long)((u8 *) arg0 + 0x38), (unsigned long)((u8 *) arg0 + 8));
        }
        fn_8001C034((Obj803E5138 *)arg0);
        fn_8001C25C((Obj803E5138 *)arg0);
        if (((T_fn_8001C034_p *)((Obj803E5138 *)arg0)->f90)->f0 & 8) {
            if (((Obj803E5138 *)arg0)->f9C & 1) {
                return;
            }
        }
        fn_8001C2F8((Obj803E5138 *)arg0);
        if (((T_fn_8001C034_p *)((Obj803E5138 *)arg0)->f90)->f0 & 0x40) {
            if (((Obj803E5138 *)arg0)->f9C & 2) {
                return;
            }
        }
        fn_8001C848((Obj803E5138 *)arg0, ((s32)((Obj803E5138 *)arg0)->f98), (long)0, (long)0);
        ((Obj803E5138 *)arg0)->f80 = 0;
        for (i = 0, off = 0, byteoff = 0; i < ((Obj803E5138 *)arg0)->fAC; byteoff += 4, i++, off += 0xC) {
            entry = (u8 *) ((void *)((Obj803E5138 *)arg0)->fB0) + off;
            if (((T_fn_8001D034_entry *)entry)->fA & 1) {
                fn_8001DBD8((S8001DAFC *)arg0, ((T_fn_8001D034_byteoff *)((u8 *) ((Obj803E5138 *)arg0)->f98 + byteoff))->f0, ((T_fn_8001D034_entry *)entry)->f0, (long)(((T_fn_8001D034_entry *)entry)->f4), (unsigned long)i);
            }
            fn_8001CB5C((Obj803E5138 *)arg0, ((T_fn_8001D034_byteoff *)((u8 *) ((Obj803E5138 *)arg0)->f98 + byteoff))->f0, (void *)((u8 *) arg0 + 0x38), i);
            ((T_fn_8001D034_off *)((u8 *) ((void *)((Obj803E5138 *)arg0)->fB0) + off))->fA &= 0xFE;
        }
    }
}
#pragma global_optimizer on /* hack: the target is optimizer-off code here; no natural form found */

void fn_8001D20C(void *arg0, Unk8001D20CEntry *arr, s32 lo, s32 hi) {
    s32 i;
    s32 j;
    Unk8001D20CEntry tmp;

    for (i = lo + 1; i <= hi; i++) {
        *(Unk8001D20CWords *)&tmp = *(Unk8001D20CWords *)&arr[i];
        for (j = i - 1; j >= lo && tmp.unk4 > arr[j].unk4; j--) {
            arr[j + 1].unk0 = arr[j].unk0;
            arr[j + 1].unk4 = arr[j].unk4;
        }
        arr[j + 1].unk0 = tmp.unk0;
        arr[j + 1].unk4 = tmp.unk4;
    }
}

void fn_8001D2AC(void *arg0, Unk8001D20CEntry *arr, u32 count) {

s32 lows[32], highs[32];
s32 top,lo,hi,i,j;
Unk8001D20CEntry tmp;
if(count>1) {
hi=count-1; lo=0; top=0;
for(;;) {
if(hi-lo<=10) fn_8001D20C(arg0,arr,lo,hi);
else {
f32 pivot=0.5f*(arr[lo].unk4+arr[hi].unk4);
i=lo; j=hi;
for(;;) {
while(pivot<arr[i].unk4) i++;
while(pivot>arr[j].unk4) j--;
if(i>=j) break;
*(Unk8001D20CWords *)&tmp=*(Unk8001D20CWords *)&arr[i];
arr[i].unk0=arr[j].unk0; arr[i].unk4=arr[j].unk4;
arr[j].unk0=tmp.unk0; arr[j].unk4=tmp.unk4;
i++; j--;
}
if(i<=hi && j>=lo && i!=j) { lows[top]=i; highs[top]=hi; top++; hi=i-1; continue; }
}
if(top==0) break;
top--; lo=lows[top]; hi=highs[top];
}
}
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void fn_8001D424(Obj803E5138 *arg0)
{
  extern s32 lbl_805709A0;
  extern s32 lbl_8056FDA0;
  M2C_UNK fn_80362950(void *);
  M2C_UNK fn_80362968(void *);
  s32 fn_80362980(void *);
  M2C_UNK fn_80362BB0(void *);
  M2C_UNK fn_8036E2B0(void);
  M2C_UNK fn_8036E3A4(void);
  M2C_UNK fn_8036E4CC(s32, s32);
  M2C_UNK fn_8036E4D0(s32, u32);
  M2C_UNK fn_8036E664(s32);
  M2C_UNK fn_8036E7B4(void *, s32, s32, void *);
  s32 fn_8037D2CC(s32, s32, s32);
  u32 oldbit;
  S80362BB0 *ctx;
  void *new_var;
  u16 olddepth;
  T_fn_8001D424_node *node;
  u32 j;
  u32 lasttex;
  u32 lastmode;
  s32 offset;
  u32 i;
  Unk8001D20CEntry *arr;
  s32 depth;
  u32 flags;
  u32 color;
  u32 texture;
  s32 renderflags;
  S80362BB0_f120 *state;
  T_fn_8001D424_node_f94 *desc;
  T_fn_8001D424_node_f94 *renderdesc;
  f32 scale;
  f32 x;
  f32 y;
  flags = arg0->f0;
  if (((((flags & 0x10000000) && (!(flags & 0x08000000))) && (!(flags & 0x40000000))) && (!(flags & 0x04000000))) && (arg0->f98))
  {
    ctx = (S80362BB0 *)(void *) lbl_805709A0;
    oldbit = ((((S80362BB0_f120 *)(ctx->f120))->f10) >> 6) & 1;
    if (!(arg0->f70))
    {
      if (arg0->f74)
      {
        fn_80362BB0(ctx);
        state = (S80362BB0_f120 *)ctx->f120;
        state->f10 |= 0x40;
      }
      else
      {
        fn_80362BB0(ctx);
        state = (S80362BB0_f120 *)ctx->f120;
        state->f10 &= ~0x40;
      }
    }
    olddepth = ((S80362BB0_f120 *)(ctx->f120))->f42;
    depth = olddepth + (((Obj803E5148 *)(arg0->f90))->f38);
    if (depth < 0)
    {
      depth = 0;
    }
    fn_80362BB0(ctx);
    ((S80362BB0_f120 *)(ctx->f120))->f42 = ((u64) depth) & 0xFFFFULL;
    renderflags = ((Obj803E5148 *)(arg0->f90))->f0;
    if ((renderflags & 0x10) && ((arg0->f9C) & 1))
    {
      return;
    }
    if ((renderflags & 0x80) && ((arg0->f9C) & 2))
    {
      return;
    }
    if (arg0->f84)
    {
      fn_8037D388(lbl_8056FDA0, arg0->f84, 0);
      arg0->f84 = 0;
    }
    if (arg0->f80)
    {
      arg0->f84 = fn_8037D2CC(lbl_8056FDA0, (arg0->f80) * 8, 0);
      arg0->f80 = 0;
    }
    for (i = 0, offset = 0; i < (arg0->fAC); offset += 4, i++)
    {
      fn_8001CD14(arg0, M2C_FIELD((arg0->f98), void **, offset), ((u8 *) arg0) + 0x38, i);
    }

    if ((((void *)arg0->f84)) && (arg0->f80))
    {
      lasttex = 0;
      lastmode = -1;
      fn_80362950(ctx);
      fn_8039E28C((void *) fn_80362980(ctx));
      fn_8036E2B0();
      fn_8036E4CC(1, 1);
      arr = (Unk8001D20CEntry *) (((void *)arg0->f84));
      fn_8001D2AC(arg0, arr, ((u32)arg0->f80));
      fn_8036E664(3);
      scale = 255.0f;
      new_var = ctx;
      for (j = 0; j < (((u32)arg0->f80)); arr++, j++)
      {
        node = (T_fn_8001D424_node *)(void *) arr->unk0;
        texture = node->f6C;
        if ((lasttex != texture) || (lastmode != (node->f70)))
        {
          lastmode = node->f70;
          lasttex = texture;
          if (!texture)
          {
            continue;
          }
          fn_8036E4D0(texture, lastmode);
        }
        renderdesc = node->f94;
        if ((renderdesc->f0) & 0x100)
        {
          fn_8036E664(renderdesc->f58);
        }
        else
        {
          fn_8036E664(3);
        }
        desc = node->f94;
        y = desc->f7C;
        x = desc->f70;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f0 = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f4 = y;
        desc = node->f94;
        y = desc->f74;
        x = desc->f70;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f18 = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f1C = y;
        desc = node->f94;
        y = desc->f7C;
        x = desc->f78;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f30 = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f34 = y;
        desc = node->f94;
        y = desc->f74;
        x = desc->f78;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f48 = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f4C = y;
        color = PackColor8001D424(scale, node);
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f14 = color;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f2C = color;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f44 = color;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f5C = color;
        y = node->f78;
        x = node->f74;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->fC = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f10 = y;
        y = node->f80;
        x = node->f74;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f24 = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f28 = y;
        y = node->f78;
        x = node->f7C;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f3C = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f40 = y;
        y = node->f80;
        x = node->f7C;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f54 = x;
        ((T_lbl_803E50D8 *)lbl_803E50D8)->f58 = y;
        fn_8036E7B4(&lbl_803E50D8[0], 4, 4, ((u8 *) node) + 8);
      }

      fn_8036E3A4();
      fn_80362968(new_var);
    }
    fn_80362BB0(ctx);
    ((S80362BB0_f120 *)(ctx->f120))->f42 = ((u64) olddepth) & 0xFFFFULL;
    if (oldbit)
    {
      fn_80362BB0(ctx);
      state = (S80362BB0_f120 *)ctx->f120;
      state->f10 |= 0x40;
    }
    else
    {
      fn_80362BB0(ctx);
      state = (S80362BB0_f120 *)ctx->f120;
      state->f10 &= ~0x40;
    }
  }
}
#pragma global_optimizer reset
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct T_fn_8001D834_f90 {
    u8 pad0[0x14];
    f32 f14;
} T_fn_8001D834_f90;
void fn_8001D834(Obj803E5138 *arg0) {

s32 fn_8001DBB4(void *);
M2C_UNK fn_8039E270(u32, u32);
s32 offset1,offset2,offset3;
u32 i,j,k;
void *p;
void *first;
f32 rate, end, time;
u32 flags=arg0->f0;
if((flags&0x10000000) && !(flags&0x08000000) && !(flags&0x40000000) && !(flags&0x04000000) && arg0->f98) {
for(i=0,offset1=0;i<arg0->fAC;offset1+=4,i++)
fn_8001CDC8(arg0,*(void**)((u8*)arg0->f98+offset1),(u8*)arg0+0x38,i);
first=*((void **)arg0->f98);
if(first && (((T_fn_8001D834_first *)first)->f0&0x08000000)) fn_8039E270((unsigned long)((u8*)arg0+8), (unsigned long)(fn_8001DBB4(arg0)));
for(j=0,offset2=0;j<arg0->fAC;offset2+=4,j++) {
fn_8001F110(arg0->f8C,j);
fn_8001CE78(arg0,&*(void**)((u8*)arg0->f98+offset2));
}
if(!(((Obj803E5138_f88 *)arg0->f88)->f7C<0.01f)) {
for(k=0,offset3=0;k<arg0->fAC;offset3+=4,k++) {
fn_8001F110(arg0->f8C,k);
if(!(arg0->f68<((Obj803E5148_f14 *)((void*)arg0->f8C->f14))->f14)) {
p=*(void**)((u8*)arg0->f98+offset3);
if(p) {
if(((T_fn_8001D834_p *)p)->f90&0x10) rate=((T_fn_8001D834_p *)p)->fB8->f7C*((T_fn_8001D834_p *)p)->f88;
else rate=((T_fn_8001D834_p *)p)->fB8->f7C;
*(f32*)((u8*)((void*)arg0->fA4)+offset3)+=rate;
} else *(f32*)((u8*)((void*)arg0->fA4)+offset3)+=((Obj803E5138_f88 *)arg0->f88)->f7C;
}
}
time=arg0->f68+((Obj803E5138_f88 *)arg0->f88)->f7C;
arg0->f68=time;
end=((T_fn_8001D834_f90 *)arg0->f90)->f14;
if(!(end<0.0f) && time>=end) fn_8001BE48(arg0);
}
}
}
#pragma global_optimizer reset

void fn_8001DA38(void *arg0) {
    M2C_UNK fn_8001BE48(Obj803E5138 *arg0);
    fn_8001BE48((Obj803E5138 *)arg0);
}

void fn_8001DAFC(S8001DAFC *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);

s32 fn_8001DA3C(Obj803E5138 *arg0) {
    s32 *p;
    u32 i;

    p = (long *)arg0->f98;
    if (p != NULL) {
        for (i = 0; i < arg0->fAC; i++) {
            if (p[i] != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void fn_8001DA7C(S8001DAFC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8001DAFC(S8001DAFC *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5);
    u32 i;

    if (arg0->f98 != NULL) {
        for (i = 0; i < ((Obj803E5138 *)arg0)->fAC; i++) {
            fn_8001DAFC(arg0, arg1, arg2, arg3, arg0->f98[i], 0);
        }
    }
}

void fn_8001DAFC(S8001DAFC *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, u32 arg5) {
    s32 fn_8001F110(void *, u32);
    M2C_UNK fn_80021DE0(void *, s32, s32, s32);
    void *next;

    while (arg4 != NULL) {
        if (((Obj803E5160 *)arg4)->fA4 != NULL) {
            fn_8001DAFC(arg0, arg1, arg2, arg3, ((Obj803E5160 *)arg4)->fA4, arg5 + 1);
        }
        fn_8001F110(arg0->f8C, arg5);
        next = ((Obj803E5160 *)arg4)->f9C;
        fn_80021DE0(arg4, arg1, arg2, arg3);
        arg4 = next;
    }
}

s32 fn_8001DB90(S8001DB90 *arg0) {
    void **list;
    T_fn_8001DB90_entry *entry;
    s32 result;

    list = arg0->f98;
    result = 0;
    if (list != NULL) {
        entry = (T_fn_8001DB90_entry *)*list;
        if (entry != NULL) {
            result = entry->f58;
        }
    }
    return result;
}

s32 fn_8001DBB4(void *arg0) {
    s32 *list;
    s32 entry;
    s32 result;

    list = (long *)((Obj803E5138 *)arg0)->f98;
    result = 0;
    if (list != NULL) {
        entry = *list;
        if (entry != 0) {
            result = entry + 8;
        }
    }
    return result;
}

void fn_8001DBD8(S8001DAFC *arg0, void *arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 fn_8001F110(void *, u32);
    M2C_UNK fn_80021CB0(void *, s32);

    while (arg1 != NULL) {
        if (((T_fn_8001DBD8_arg1 *)arg1)->fA4 != NULL) {
            fn_8001DBD8(arg0, ((T_fn_8001DBD8_arg1 *)arg1)->fA4, arg2, arg3, arg4 + 1);
        }
        fn_8001F110(arg0->f8C, arg4);
        if (arg2 == ((T_fn_8001DBD8_arg1 *)arg1)->f94->f4) {
            fn_80021CB0(arg1, arg3);
        }
        arg1 = ((T_fn_8001DBD8_arg1 *)arg1)->f9C;
    }
}

s32 fn_80020070(void *arg0, void *arg1);

void * fn_80020754(void *arg0,void *arg1,void *arg2,void *arg3);

void fn_8002128C(void *arg0, void *arg1);

void fn_80021654(void *arg0, void *arg1);

s32 fn_80021C58(void *arg0);

s32 fn_80021CB0(void *arg0, s32 arg1);

M2C_UNK fn_80021DE0(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2);

/* .data 0x803E50D8-0x803E5148 */
u32 lbl_803E50D8[24] = {
    0xBF000000, 0x3F000000, 0, 0, 0, 0xFFFFFFFF, 0xBF000000, 0xBF000000,
    0, 0x3F800000, 0, 0xFFFFFFFF, 0x3F000000, 0x3F000000, 0, 0,
    0x3F800000, 0xFFFFFFFF, 0x3F000000, 0xBF000000, 0, 0x3F800000, 0x3F800000, 0xFFFFFFFF
};
void *lbl_803E5138[4] = {
    0, 0, &fn_8001BDDC, 0
};

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
void * lbl_8056FDA8 = 0;
void * lbl_8056FDAC = 0;
void * lbl_8056FDB0 = 0;

u8 lbl_8043B9E8[48] = {0};
u8 lbl_8043BA18[16] = {0};
u8 lbl_8043BA28[48] = {0};

} /* extern "C" */
