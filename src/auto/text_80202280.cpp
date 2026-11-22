/* Functions from 0x80202280 to 0x80205688, a part of text_80200D74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj8040A4D0.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803EC450.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
s32 fn_80094348(s32, s32);
/* structs of this unit (struct conversion, hgen) */
/* T802023F0_arg0: object behind fn_802023F0:arg0 (inferred from its accesses, s51) */
#define T802023F0_arg0_MEMBERS \
    u8 p0[0x94]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    u8 pA4[0x109C]; \
    s32 f1140; \
    u8 p1144[0x8]; \
    s32 f114C; \
    u8 p1150[0x30]; \
    s32 f1180;
typedef struct T802023F0_arg0 { T802023F0_arg0_MEMBERS } T802023F0_arg0;
/* T802030EC_arg1: object behind fn_802030EC:arg1 (inferred from its accesses, s51) */
#define T802030EC_arg1_MEMBERS \
    struct T_fn_802030EC_p *f0; \
    u8 p4[0x8]; \
    Obj803EC4D8 *fC; \
    Obj803EC4D8 *f10; \
    u8 p14[0xC]; \
    f32 f20; \
    s32 f24;
typedef struct T802030EC_arg1 { T802030EC_arg1_MEMBERS } T802030EC_arg1;
/* T80203208_arg1: object behind fn_80203208:arg1 (inferred from its accesses, s51) */
#define T80203208_arg1_MEMBERS \
    struct T_fn_80203208_p *f0; \
    u8 p4[0x8]; \
    void *fC; \
    Obj803EC4D8 *f10; \
    u8 p14[0xC]; \
    f32 f20; \
    s32 f24;
typedef struct T80203208_arg1 { T80203208_arg1_MEMBERS } T80203208_arg1;
/* T80203324_p: object behind fn_80203324:p (inferred from its accesses, s51) */
#define T80203324_p_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct T80203324_p { T80203324_p_MEMBERS } T80203324_p;
/* T80203544_arg1: object behind fn_80203544:arg1 (inferred from its accesses, s51) */
#define T80203544_arg1_MEMBERS \
    s16 f0; \
    s16 f2;
typedef struct T80203544_arg1 { T80203544_arg1_MEMBERS } T80203544_arg1;
/* T80203544_arg2: object behind fn_80203544:arg2 (inferred from its accesses, s51) */
#define T80203544_arg2_MEMBERS \
    s16 f0; \
    s16 f2;
typedef struct T80203544_arg2 { T80203544_arg2_MEMBERS } T80203544_arg2;
/* T80203768_p: object behind CallObjV34:p, fn_80203768:p (inferred from its accesses, s51) */
#define T80203768_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x98]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
typedef struct T80203768_p { T80203768_p_MEMBERS } T80203768_p;
/* T80203AE8_p: object behind fn_80203AE8:p (inferred from its accesses, s51) */
#define T80203AE8_p_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x30]; \
    void *f38; \
    u8 p3C[0x4]; \
    void *f40; \
    u8 p44[0x4]; \
    s32 f48; \
    s32 f4C;
typedef struct T80203AE8_p { T80203AE8_p_MEMBERS } T80203AE8_p;
/* T80204020_item: object behind fn_80204020:item (inferred from its accesses, s51) */
#define T80204020_item_MEMBERS \
    u8 p0[0x2]; \
    s16 f2; \
    s32 f4;
typedef struct T80204020_item { T80204020_item_MEMBERS } T80204020_item;
/* S_Menu_Repeat_80202280: first parameter of Menu_Repeat; merged: S_Menu_Trigger_80202280 */
#define S_Menu_Repeat_80202280_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
typedef struct S_Menu_Repeat_80202280 { S_Menu_Repeat_80202280_MEMBERS } S_Menu_Repeat_80202280;
/* Obj8040A4B8: vtable lbl_8040A4B8 (auto/text_80202280.c) */
#define Obj8040A4B8_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x38]; \
    T80203AE8_p *f94; \
    T80203AE8_p *f98; \
    void *f9C; \
    T80203AE8_p *fA0; \
    u8 pA4[0x109C]; \
    T80203AE8_p *f1140; \
    u32 f1144; \
    u32 f1148; \
    u8 p114C[0x30]; \
    struct Obj803E7F80 *f117C;
typedef struct Obj8040A4B8 { Obj8040A4B8_MEMBERS } Obj8040A4B8;
/* Obj8040A4C4: vtable lbl_8040A4C4 (auto/text_80202280.c) */
#define Obj8040A4C4_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
typedef struct Obj8040A4C4 { Obj8040A4C4_MEMBERS } Obj8040A4C4;
/* Obj8040A4DC: vtable lbl_8040A4DC (auto/text_80202280.c) */
#define Obj8040A4DC_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x50]; \
    s32 f58; \
    u8 p5C[0x3C]; \
    void *f98; \
    s32 f9C; \
    u8 pA0[0x8]; \
    void *fA8; \
    void *fAC; \
    T80203324_p *fB0; \
    T80203324_p *fB4; \
    T80203324_p *fB8; \
    u8 pBC[0x4]; \
    f32 fC0; \
    u8 pC4[0xA8]; \
    T80204020_item *f16C; \
    u8 p170[0x18]; \
    f32 f188; \
    u8 p18C[0xFA4]; \
    f32 f1130; \
    f32 f1134; \
    s32 f1138; \
    f32 f113C; \
    void *f1140; \
    u8 p1144[0x8]; \
    s32 f114C; \
    s32 f1150; \
    s32 f1154; \
    u8 p1158[0x1C]; \
    s32 f1174; \
    f32 f1178; \
    s32 f117C;
typedef struct Obj8040A4DC { Obj8040A4DC_MEMBERS } Obj8040A4DC;
#include "cls/Obj803EC724.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj8040A478_f98 Obj8040A478_f98;
typedef struct Obj8040A478_f98_f38 Obj8040A478_f98_f38;
typedef struct T_RcStr_Release_str T_RcStr_Release_str;
typedef struct T_fn_802029FC_slot T_fn_802029FC_slot;
typedef struct T_fn_802029FC_slot_f0 T_fn_802029FC_slot_f0;
typedef struct T_fn_802030EC_p T_fn_802030EC_p;
typedef struct T_fn_80203208_p T_fn_80203208_p;
typedef struct T_fn_80203324_row T_fn_80203324_row;
typedef struct T_fn_8020396C_str T_fn_8020396C_str;
typedef struct T_fn_8020396C_cursor T_fn_8020396C_cursor;
typedef struct T_fn_80204020_p T_fn_80204020_p;
typedef struct T_fn_802029FC_str T_fn_802029FC_str;
typedef struct T_80202280_13 T_80202280_13;
typedef struct T_80202280_14 T_80202280_14;
typedef struct T_80202280_15 T_80202280_15;
typedef struct T_80202280_15_f38 T_80202280_15_f38;
typedef struct T_80202280_17 T_80202280_17;
typedef struct T_80202280_18 T_80202280_18;
typedef struct T_80202280_19 T_80202280_19;
#define T_lbl_8043B210_MEMBERS \
    u32 f0; \
    u8 p4[0x40]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define Obj8040A478_f98_MEMBERS \
    u8 p0[0x38]; \
    struct Obj8040A478_f98_f38 *f38;
struct Obj8040A478_f98 { Obj8040A478_f98_MEMBERS };
#define Obj8040A478_f98_f38_MEMBERS \
    s32 f0;
struct Obj8040A478_f98_f38 { Obj8040A478_f98_f38_MEMBERS };
#define T_RcStr_Release_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_RcStr_Release_str { T_RcStr_Release_str_MEMBERS };
#define T_fn_802029FC_slot_MEMBERS \
    struct T_fn_802029FC_slot_f0 *f0; \
    struct Obj803EC724 *f4; \
    struct Obj803EC724 *f8; \
    u8 pC[0x4]; \
    struct Obj803EC4D8 *f10; \
    struct Obj803EC4D8 *f14; \
    f32 f18; \
    u8 p1C[0x4]; \
    f32 f20; \
    s32 f24;
struct T_fn_802029FC_slot { T_fn_802029FC_slot_MEMBERS };
#define T_fn_802029FC_slot_f0_MEMBERS \
    s16 f0; \
    s16 f2; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_802029FC_slot_f0 { T_fn_802029FC_slot_f0_MEMBERS };
#define T_fn_802030EC_p_MEMBERS \
    u8 p0[0x2]; \
    s16 f2;
struct T_fn_802030EC_p { T_fn_802030EC_p_MEMBERS };
#define T_fn_80203208_p_MEMBERS \
    u8 p0[0x2]; \
    s16 f2;
struct T_fn_80203208_p { T_fn_80203208_p_MEMBERS };
#define T_fn_80203324_row_MEMBERS \
    u8 p0[0x98]; \
    f32 f98; \
    u8 p9C[0x24]; \
    f32 fC0; \
    u8 pC4[0x24]; \
    f32 fE8;
struct T_fn_80203324_row { T_fn_80203324_row_MEMBERS };
#define T_fn_8020396C_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8020396C_str { T_fn_8020396C_str_MEMBERS };
#define T_fn_8020396C_cursor_MEMBERS \
    u8 p0[0x1158]; \
    u16 f1158; \
    u16 f115A;
struct T_fn_8020396C_cursor { T_fn_8020396C_cursor_MEMBERS };
#define T_fn_80204020_p_MEMBERS \
    u8 p0[0xA0]; \
    f32 fA0; \
    u8 pA4[0x4C]; \
    u32 fF0;
struct T_fn_80204020_p { T_fn_80204020_p_MEMBERS };
#define T_fn_802029FC_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_802029FC_str { T_fn_802029FC_str_MEMBERS };
#define T_80202280_13_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28;
struct T_80202280_13 { T_80202280_13_MEMBERS };
#define T_80202280_14_MEMBERS \
    u8 p0[0x38]; \
    void *f38;
struct T_80202280_14 { T_80202280_14_MEMBERS };
#define T_80202280_15_MEMBERS \
    u8 p0[0x38]; \
    struct T_80202280_15_f38 *f38;
struct T_80202280_15 { T_80202280_15_MEMBERS };
#define T_80202280_15_f38_MEMBERS \
    u8 p0[0xC]; \
    s32 fC; \
    s32 f10;
struct T_80202280_15_f38 { T_80202280_15_f38_MEMBERS };
#define T_80202280_17_MEMBERS \
    u8 p0[0x28]; \
    f32 f28;
struct T_80202280_17 { T_80202280_17_MEMBERS };
#define T_80202280_18_MEMBERS \
    u8 p0[0x28]; \
    f32 f28;
struct T_80202280_18 { T_80202280_18_MEMBERS };
#define T_80202280_19_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct T_80202280_19 { T_80202280_19_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802029FC_pp T_fn_802029FC_pp;
#define T_fn_802029FC_pp_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    struct Obj803EC724 *f8; \
    u8 pC[0x4]; \
    struct Obj803EC4D8 *f10; \
    struct Obj803EC4D8 *f14;
struct T_fn_802029FC_pp { T_fn_802029FC_pp_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802029FC_pp_2 T_fn_802029FC_pp_2;
#define T_fn_802029FC_pp_2_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803EC4D8 *f10; \
    struct Obj803EC4D8 *f14;
struct T_fn_802029FC_pp_2 { T_fn_802029FC_pp_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802029FC_pp_3 T_fn_802029FC_pp_3;
#define T_fn_802029FC_pp_3_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803EC4D8 *f10; \
    struct Obj803EC4D8 *f14;
struct T_fn_802029FC_pp_3 { T_fn_802029FC_pp_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802029FC_pp_4 T_fn_802029FC_pp_4;
#define T_fn_802029FC_pp_4_MEMBERS \
    u8 p0[0x10]; \
    struct Obj803EC4D8 *f10; \
    struct Obj803EC4D8 *f14;
struct T_fn_802029FC_pp_4 { T_fn_802029FC_pp_4_MEMBERS };
extern void *lbl_8040A260[];
extern void *lbl_8040A394[];
extern void *lbl_8040A478[];
extern void *lbl_8040A4B8[];
extern void *lbl_8040A4C4[];
extern void *lbl_8040A4D0[];
extern void *lbl_8040A4DC[];

typedef struct { s32 hi; s32 lo; } Pair;
typedef union { u64 v; Pair i; } Word;

extern void fn_800074F8();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_8040A260[0x4D] = { (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000C, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x0000000E, (void *)0x00000006, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000010, (void *)0x00000006, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000014, (void *)0x00000006, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0x00000019, (void *)0x00000006, (void *)0xFFFFFFFF, (void *)0xFFFFFFFF, (void *)0x00000000 };
#pragma readonly_strings on
void *lbl_8040A394[0x19] = { (void *)0x00000001, (void *)"start", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)"stop", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)"loadhsl", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x10031000, (void *)"display", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)"", (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

M2C_UNK fn_8037D0E8(void *, s32);
s32 strlen(s8 *);
void *fn_803ACD98(void *, s8 *, s32, s32);

static inline void RcStr_Release(void **pstr) {
    void *str = *pstr;
    if (str != NULL && --((T_RcStr_Release_str *)str)->f8 == 0) {
        fn_8037D0E8(str, 0);
    }
}

static inline void RcStr_Set(void **pstr, s8 *s) {
    s32 len;
    if (s != NULL && *s != 0) {
        void *r;
        len = strlen(s);
        if (s == NULL || len <= 0) {
            r = NULL;
        } else {
            r = fn_803ACD98(pstr, s, len, 0);
        }
        *pstr = r;
    } else {
        *pstr = NULL;
    }
}

static inline void RcStr_Assign(void **pstr, s8 *s) {
    RcStr_Release(pstr);
    RcStr_Set(pstr, s);
}

static inline void RcStr_InitFlag(void **pstr, s8 *s) {
    void *r;
    s32 len;
    u32 flag;

    flag = s != NULL;
    if (flag != 0) {
        flag = *s != 0;
    }
    if (flag != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            r = NULL;
        } else {
            r = fn_803ACD98(pstr, s, len, 0);
        }
    } else {
        r = NULL;
    }
    *pstr = r;
}


void *fn_80202280(void *arg0, s32 arg1) {
    M2C_UNK fn_80093C3C(void *, s32, s32);
    M2C_UNK fn_800BBE38(void *);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void *fn_800E3FA8(void *);
    void *fn_800B9988(void *, s32);
    void fn_802023F0(void *);
    void fn_80202930(u8 *);
    s32 fn_80095D1C(s32);
    M2C_UNK fn_8009518C(void *, void *);

    fn_80093C3C(arg0, arg1, 0x1003);
    ((Obj8040A478 *)arg0)->f10 = ((M2C_UNK *)lbl_8040A478);
    fn_800BBE38((u8 *) arg0 + 0x25C);
    fn_80215630((u8 *) arg0 + 0x370, fn_800E3FA8, fn_800B9988, 0xA0, 0xB);
    fn_80215630((u8 *) arg0 + 0xA50, fn_800E3FA8, fn_800B9988, 0xA0, 0xB);
    fn_802023F0(arg0);
    fn_80202930((unsigned char *)arg0);
    ((Obj8040A478 *)arg0)->f1170 = 0;
    ((Obj8040A478 *)arg0)->f117C = fn_80095D1C(0x114);
    fn_8009518C(arg0, ((M2C_UNK *)lbl_8040A394));
    return arg0;
}

void *fn_80202344(Obj8040A478 *arg0, s32 arg1) {
    M2C_UNK fn_8020244C(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_800BBE84(void *, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void *fn_800B9988(void *, s32);

    if (arg0 != NULL) {
        arg0->f10 = ((M2C_UNK *)lbl_8040A478);
        fn_8020244C(arg0);
        fn_80215728((u8 *) arg0 + 0xA50, fn_800B9988, 0xA0, 0xB);
        fn_80215728((u8 *) arg0 + 0x370, fn_800B9988, 0xA0, 0xB);
        fn_800BBE84((u8 *) arg0 + 0x25C, -1);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_802023F0(void *arg0) {
    typedef struct { u8 pad[0xA0]; } Elem;
    s32 i;

    ((T802023F0_arg0 *)arg0)->f94 = 0;
    ((T802023F0_arg0 *)arg0)->f98 = 0;
    ((T802023F0_arg0 *)arg0)->f9C = 0;
    ((T802023F0_arg0 *)arg0)->fA0 = 0;
    ((T802023F0_arg0 *)arg0)->f1180 = 0;
    ((T802023F0_arg0 *)arg0)->f1140 = 0;
    ((T802023F0_arg0 *)arg0)->f114C = -1;
    for (i = 0; i < 0xB; i++) {
        M2C_FIELD((u8 *) arg0 + i * 0x28, Elem **, 0xA8) = (Elem *) ((u8 *) arg0 + 0x370) + i;
        M2C_FIELD((u8 *) arg0 + i * 0x28, Elem **, 0xAC) = (Elem *) ((u8 *) arg0 + 0xA50) + i;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB0) = 0;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB4) = 0;
        M2C_FIELD((u8 *) arg0 + i * 0x28, s32 *, 0xB8) = 0;
    }
}

typedef struct V_fn_8020244C_arg0 {
    u8 p0[0x94];
    union { Obj803DFE00V * p; void * p2; } f94;
    u8 p98[0x8];
    union { Obj803DFE00V * p; void * p2; } fA0;
    u8 pA4[0x10DC];
    union { Obj803DFE00V * p; void * p2; } f1180;
} V_fn_8020244C_arg0;
typedef struct V_fn_8020244C_cur {
    u8 p0[0xB0];
    union { Obj803DFE00V * p; void * p2; } fB0;
} V_fn_8020244C_cur;
M2C_UNK fn_8020244C(void *arg0) {
    M2C_UNK fn_80010E90(void *, s32);
    void fn_80202790(void *);
    Obj803DFE00V *p;
    u8 *slot;
    u8 *cur;
    s32 i;
    s32 j;

    p = ((V_fn_8020244C_arg0 *)arg0)->f94.p;
    if (p) {
        p->m800074F8();
        ((V_fn_8020244C_arg0 *)arg0)->f94.p2 = NULL;
    }
    p = ((Obj803DFE00V *)((Obj8040A4DC *)arg0)->f98);
    if (p) {
        p->m800074F8();
        ((Obj8040A4DC *)arg0)->f98 = NULL;
    }
    p = ((V_fn_8020244C_arg0 *)arg0)->fA0.p;
    if (p) {
        p->m800074F8();
        ((V_fn_8020244C_arg0 *)arg0)->fA0.p2 = NULL;
    }
    p = ((Obj803DFE00V *)((Obj8040A4DC *)arg0)->f1140);
    if (p) {
        p->m800074F8();
        ((Obj8040A4DC *)arg0)->f1140 = NULL;
    }
    p = ((V_fn_8020244C_arg0 *)arg0)->f1180.p;
    if (p) {
        p->m800074F8();
        ((V_fn_8020244C_arg0 *)arg0)->f1180.p2 = NULL;
    }
    if (((Obj8040A4DC *)arg0)->f9C) {
        fn_80010E90(((void *)((Obj8040A4DC *)arg0)->f9C), 0);
        ((Obj8040A4DC *)arg0)->f9C = (s32)NULL;
    }
    slot = (u8 *) arg0;
    for (i = 0; i < 0xB; i++) {
        cur = slot;
        for (j = 0; j < 3; j++) {
            p = ((V_fn_8020244C_cur *)cur)->fB0.p;
            if (p) {
                delete p;
                ((V_fn_8020244C_cur *)cur)->fB0.p2 = NULL;
            }
            cur += 4;
        }
        slot += 0x28;
    }
    fn_80202790(arg0);
    ((Obj8040A4DC *)arg0)->f4 &= 0xFFFF0000;
}

void fn_802025B8(void *arg0, u32 arg1, u16 arg2) {
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    M2C_UNK fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C9200[];
    SlotOwner *o = (SlotOwner *)arg0;
    s32 count = o->count;
    s32 i;

    for (i = 0; i < count; i++) {
        if (arg1 == o->slots[i].id) {
            break;
        }
    }
    if (i == count) {
        if (count >= 6) {
            fn_800179FC(arg0, lbl_803C9200);
            return;
        }
        o->count++;
    }
    o->slots[i].id = arg1;
    o->slots[i].val = arg2;
}

void fn_80202628(void *arg0, u32 arg1) {
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    SlotOwner *o = (SlotOwner *)arg0;
    s32 count = o->count;
    s32 i;
    s32 last;

    for (i = 0; i < count; i++) {
        if (arg1 == o->slots[i].id) {
            last = count - 1;
            if (i < last) {
                o->slots[i].id = o->slots[last].id;
                last = o->count - 1;
                o->slots[i].val = o->slots[last].val;
            }
            o->count--;
            return;
        }
    }
}

typedef struct V_fn_802026A8_arg0_a4_e {
    u16 f0;
    s16 f2;
} V_fn_802026A8_arg0_a4_e;
typedef struct V_fn_802026A8_arg0_a4 {
    u8 p0[0x1158];
    V_fn_802026A8_arg0_a4_e a[1];
} V_fn_802026A8_arg0_a4;
void fn_802026A8(Obj8040A478 *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    M2C_UNK fn_80070F78(s32, void *);
    s16 buf[8];
    s32 i;

    fn_8037EDD0(buf, arg1, 0x10);
    for (i = 0; i < arg0->f1170; i++) {
        if (buf[0] == ((V_fn_802026A8_arg0_a4 *)arg0)->a[i].f0) {
            buf[0] = ((V_fn_802026A8_arg0_a4 *)arg0)->a[i].f2;
            break;
        }
    }
    fn_80070F78(arg0->f117C, buf);
}

void fn_80202730(Obj8040A4DC *arg0) {
    void fn_800712C0(s32);
    s32 temp;

    temp = arg0->f117C;
    if (temp == 0) {
        return;
    }
    fn_800712C0(temp);
}

void fn_80202744(Obj8040A4DC *arg0, s32 arg1) {
    s32 fn_80011C84(s32, s32, s32);
    void fn_80202790(void *);

    fn_80202790(arg0);
    arg0->f114C = fn_80011C84(arg1, 0, 0);
}

void fn_80202790(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = ((Obj8040A4DC *)arg0)->f114C;
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        ((Obj8040A4DC *)arg0)->f114C = -1;
    }
}

typedef struct V_fn_802027D4_fn_80071224_arg0_f117C_arg1 {
    u8 p0[0x2];
    s16 f2;
} V_fn_802027D4_fn_80071224_arg0_f117C_arg1;
s32 fn_802027D4(Obj8040A4DC *arg0, s32 arg1) {
    void *fn_80071224(s32, s32);

    if (fn_80071224(arg0->f117C, arg1) == NULL) {
        return 0;
    }
    return ((V_fn_802027D4_fn_80071224_arg0_f117C_arg1 *)(fn_80071224(arg0->f117C, arg1)))->f2 == 0;
}

void fn_80202838(Obj8040A4B8 *arg0) {
    s32 fn_80096C94(s32);
    void fn_80096D40(s32, s32, s32 *);
    void fn_800B6BC4(void *, s32);
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp1C = 3;
    fn_80096D40(((T_80202280_13 *)arg0->f98->f38)->f4, 3, &sp1C);
    sp18 = 3;
    fn_80096D40(((T_80202280_13 *)arg0->f98->f38)->f18, 3, &sp18);
    sp14 = 3;
    fn_80096D40(((T_80202280_13 *)arg0->f98->f38)->f1C, 3, &sp14);
    sp10 = 3;
    fn_80096D40(((T_80202280_13 *)arg0->f98->f38)->f20, 3, &sp10);
    spC = 3;
    fn_80096D40(((T_80202280_13 *)arg0->f98->f38)->f24, 3, &spC);
    sp8 = 3;
    fn_80096D40(((T_80202280_13 *)arg0->f98->f38)->f28, 3, &sp8);
    fn_800B6BC4((s8 *)arg0 + 0x25C, fn_80096C94(((T_80202280_13 *)arg0->f98->f38)->f14));
}

void fn_80202930(u8 *arg0) {
    typedef struct Item { u8 pad[0xA0]; } Item;
    M2C_UNK fn_800BC1CC(void *, void *);
    s32 i;

    for (i = 0; i < 0xB; i++) {
        fn_800BC1CC(arg0 + 0x25C, (Item *) (arg0 + 0x370) + i);
        fn_800BC1CC(arg0 + 0x25C, (Item *) (arg0 + 0xA50) + i);
    }
}

void fn_802029A8(s32 arg0) {
    void fn_802029FC(s32, s32);
    void fn_80203324(s32);
    s32 var_r31;

    var_r31 = 0;
    do {
        fn_802029FC(arg0, var_r31);
        var_r31 += 1;
    } while (var_r31 < 0xB);
    fn_80203324(arg0);
}

typedef struct V_fn_802029FC_slot {
    u8 p0[0x10];
    void * f10;
    void * f14;
} V_fn_802029FC_slot;
void fn_802029FC(s32 arg0, s32 arg1) {
    void fn_800B9C4C(void *);
    s32 fn_800711FC(s32);
    void *fn_80071224(s32, s32);
    s8 *fn_800711BC(s32, s32);
    void fn_800BC29C(void *, s32, s32);
    void fn_800BC65C(void *, s32, s32);
    void *fn_8000D760(s32);
    void *fn_800B8988(void *, void *);
    s32 fn_80096C94(s32);
    void fn_800B6BC4(void *, s32);
    void fn_800B8A9C(void *, s32);
    void fn_80099060(void *);
    void fn_8009906C(void *, s32);
    s8 *fn_80099074(void *, s32);
    void fn_8009008C(void *, void *, s32);
    void fn_803AC57C(void *, void *, void *);
    void fn_800BB240(void *, s8 *);
    f32 fn_800B9EA0(void *);
    
    extern const char lbl_803C9200[];
    extern s8 *lbl_8056FC10;
    void *str;
    u8 sp20[4];
    void *t1C;
    void *t18;
    void *t14;
    void *t10;
    void *tC;
    void *t8;
    u8 *slot;
    void **pp;
    s32 i;
    s32 idx;
    s8 *s;
    void *p;
    void *q;
    void *o;

    slot = (u8 *)arg0 + 0xA4 + arg1 * 0x28;
    fn_800B9C4C(((T_fn_802029FC_slot *)slot)->f4);
    fn_800B9C4C(((T_fn_802029FC_slot *)slot)->f8);
    ((T_fn_802029FC_slot *)slot)->f20 = 0.0f;
    pp = (void **)slot;
    for (i = 0; i < 3; i++, pp++) {
        o = pp[3];
        if (o != NULL) {
            delete (Obj803DFE00V *)o;
            pp[3] = NULL;
        }
    }
    idx = arg1 + ((Obj8040A4DC *)arg0)->f1138 - 5;
    if (idx < 0 || idx >= fn_800711FC(((Obj8040A4DC *)arg0)->f117C)) {
        ((T_fn_802029FC_pp *)slot)->f0 = NULL;
        ((T_fn_802029FC_slot *)slot)->f18 = 0.0f;
        return;
    }
    ((T_fn_802029FC_pp *)slot)->f0 = fn_80071224(((Obj8040A4DC *)arg0)->f117C, idx);
    switch (((T_fn_802029FC_slot *)slot)->f0->f2) {
    case 0:
        fn_800BC29C(((T_fn_802029FC_slot *)slot)->f4, ((Obj8040A4DC *)arg0)->f9C, 0x29);
        fn_800BC65C(((T_fn_802029FC_slot *)slot)->f4, ((Obj8040A4DC *)arg0)->f9C, ((T_fn_802029FC_slot *)slot)->f0->f0);
        fn_800BC29C(((T_fn_802029FC_slot *)slot)->f8, ((Obj8040A4DC *)arg0)->f9C, 0x28);
        if (((T_fn_802029FC_slot *)slot)->f0->f4 > 0) {
            p = fn_8000D760(0x134);
            if (p != NULL) {
                p = fn_800B8988(p, ((T_80202280_14 *)((Obj8040A4DC *)arg0)->f1140)->f38);
            }
            ((V_fn_802029FC_slot *)slot)->f10 = p;
            fn_800B6BC4(((T_fn_802029FC_slot *)slot)->f10, fn_80096C94(((T_80202280_15 *)((Obj8040A4DC *)arg0)->f98)->f38->fC));
            fn_800B8A9C(((T_fn_802029FC_slot *)slot)->f10, 0xB);
        }
        break;
    case 1:
        fn_800BC29C(((T_fn_802029FC_slot *)slot)->f8, ((Obj8040A4DC *)arg0)->f9C, 0x2B);
        p = fn_8000D760(0x134);
        if (p != NULL) {
            p = fn_800B8988(p, ((T_80202280_14 *)((Obj8040A4DC *)arg0)->f1140)->f38);
        }
        ((V_fn_802029FC_slot *)slot)->f14 = p;
        fn_800B6BC4(((T_fn_802029FC_slot *)slot)->f14, fn_80096C94(((T_80202280_15 *)((Obj8040A4DC *)arg0)->f98)->f38->f10));
        fn_800B8A9C(((T_fn_802029FC_slot *)slot)->f14, 6);
        break;
    }
    fn_800B9C4C(((T_fn_802029FC_pp *)slot)->f8);
    str = NULL;
    if (((T_fn_802029FC_slot *)slot)->f0->f8 == 0) {
        s = fn_800711BC(((Obj8040A4DC *)arg0)->f117C, ((T_fn_802029FC_slot *)slot)->f0->fC);
        if (s != NULL) {
            RcStr_Assign(&str, s);
        } else {
            s = (s8 *)lbl_803C9200 + 0x14;
            RcStr_Assign(&str, s);
        }
    } else {
        fn_80099060(sp20);
        fn_8009906C(sp20, ((T_fn_802029FC_slot *)slot)->f0->f8);
        RcStr_InitFlag(&t1C, fn_80099074(sp20, ((T_fn_802029FC_slot *)slot)->f0->fC));
        fn_8009008C(&t18, &t1C, 0);
        RcStr_Assign(&str, t18 != NULL ? (s8 *)t18 + 0xC : lbl_8056FC10);
        RcStr_Release(&t18);
        RcStr_Release(&t1C);
    }
    if (((T_fn_802029FC_slot *)slot)->f0->f2 == 1) {
        RcStr_InitFlag(&t14, (s8 *)lbl_803C9200 + 0x2D);
        fn_803AC57C(&t10, &t14, &str);
        RcStr_InitFlag(&tC, (s8 *)lbl_803C9200 + 0x32);
        fn_803AC57C(&t8, &t10, &tC);
        RcStr_Release(&str);
        q = t8;
        if (q != NULL) {
            ((T_fn_802029FC_str *)q)->f8++;
        }
        str = q;
        RcStr_Release(&t8);
        RcStr_Release(&tC);
        RcStr_Release(&t10);
        RcStr_Release(&t14);
    }
    fn_800BB240(((T_fn_802029FC_slot *)slot)->f8, str != NULL ? (s8 *)str + 0xC : lbl_8056FC10);
    ((T_fn_802029FC_slot *)slot)->f18 = fn_800B9EA0(((T_fn_802029FC_slot *)slot)->f8);
    ((T_fn_802029FC_slot *)slot)->f24 = 0;
    RcStr_Release(&str);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_802030EC_arg0_f1140 {
    u8 p0[0x38];
    void * f38;
} V_fn_802030EC_arg0_f1140;
typedef struct V_fn_802030EC_arg0_f98 {
    u8 p0[0x38];
    void * f38;
} V_fn_802030EC_arg0_f98;
void fn_802030EC(Obj8040A4DC *arg0, void *arg1) {
void *fn_8000D760(s32);
s32 fn_80096C94(s32);
void fn_800B6BC4(void *,s32);
void *fn_800B8988(void *,void *);
void fn_800B8A9C(void *,s32);
void fn_800B8B6C(void *,f32);

void *p=((T802030EC_arg1 *)arg1)->f0;
Obj803EC4D8 *q;
if(p!=0) {
switch(((T_fn_802030EC_p *)p)->f2) {
 default: break;
 case 0:
if(((T802030EC_arg1 *)arg1)->fC==0) {
q=(Obj803EC4D8 *)(fn_8000D760(0x134));
if(q) q=(Obj803EC4D8 *)(fn_800B8988(q,((V_fn_802030EC_arg0_f1140 *)arg0->f1140)->f38));
((T802030EC_arg1 *)arg1)->fC=q;
fn_800B6BC4(((T802030EC_arg1 *)arg1)->fC,fn_80096C94(((T_80202280_13 *)((V_fn_802030EC_arg0_f98 *)arg0->f98)->f38)->f8));
fn_800B8A9C(((T802030EC_arg1 *)arg1)->fC,2);
fn_800B8B6C(((T802030EC_arg1 *)arg1)->fC,0.0f);
}
((T802030EC_arg1 *)arg1)->fC->f11C=2.0f;
q=((T802030EC_arg1 *)arg1)->fC;
q->f128|=0x8000;
if(((T802030EC_arg1 *)arg1)->f10) {
fn_800B8A9C(((T802030EC_arg1 *)arg1)->f10,10);
fn_800B8B6C(((T802030EC_arg1 *)arg1)->f10,0.0f);
q=((T802030EC_arg1 *)arg1)->f10;
q->f128|=0x8000;
q=((T802030EC_arg1 *)arg1)->f10;
q->f128|=0x4000;
}
((T802030EC_arg1 *)arg1)->f20=15.0f;
((T802030EC_arg1 *)arg1)->f24=1;
 break;
 }
}
}
#pragma global_optimizer reset

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_80203208_arg0_f1140 {
    u8 p0[0x38];
    void * f38;
} V_fn_80203208_arg0_f1140;
typedef struct V_fn_80203208_arg0_f98 {
    u8 p0[0x38];
    void * f38;
} V_fn_80203208_arg0_f98;
typedef struct V_fn_80203208_arg1__fC {
    u8 p0[0x11C];
    f32 f11C;
} V_fn_80203208_arg1__fC;
void fn_80203208(Obj8040A4DC *arg0,void *arg1) {
void *fn_8000D760(s32);
s32 fn_80096C94(s32);
void fn_800B6BC4(void *,s32);
void *fn_800B8988(void *,void *);
void fn_800B8A9C(void *,s32);
void fn_800B8B6C(void *,f32);

void *p,*obj;
p=((T80203208_arg1 *)arg1)->f0;
if(p){
switch(((T_fn_80203208_p *)p)->f2) {case 0: break; default: return;}
if(!((T80203208_arg1 *)arg1)->fC){
obj=fn_8000D760(0x134);
if(obj)obj=fn_800B8988(obj,((V_fn_80203208_arg0_f1140 *)arg0->f1140)->f38);
((T80203208_arg1 *)arg1)->fC=obj;
fn_800B6BC4(((T80203208_arg1 *)arg1)->fC,fn_80096C94(((T_80202280_13 *)((V_fn_80203208_arg0_f98 *)arg0->f98)->f38)->f8));
fn_800B8A9C(((T80203208_arg1 *)arg1)->fC,2);
fn_800B8B6C(((T80203208_arg1 *)arg1)->fC,15.0f);
}
((V_fn_80203208_arg1__fC *)((T80203208_arg1 *)arg1)->fC)->f11C=-2.0f;
obj=((T80203208_arg1 *)arg1)->fC;
((Obj803EC4D8 *)obj)->f128|=0x8000;
if(((T80203208_arg1 *)arg1)->f10){
fn_800B8A9C(((T80203208_arg1 *)arg1)->f10,11);
fn_800B8B6C(((T80203208_arg1 *)arg1)->f10,0.0f);
obj=((T80203208_arg1 *)arg1)->f10;
((Obj803EC4D8 *)obj)->f128|=0x8000;
obj=((T80203208_arg1 *)arg1)->f10;
((Obj803EC4D8 *)obj)->f128|=0x4000;
}
((T80203208_arg1 *)arg1)->f20=15.0f;
((T80203208_arg1 *)arg1)->f24=0;
}
}

void fn_80203324(s32 arg0) {
    f32 fn_80203464(void *,s32,s32);
    u8 *row;
    s32 i;
    u8 *base=(u8 *)arg0;
    T80203324_p *p;
    f32 delta;
    ((Obj8040A4DC *)base)->f188=228.0f;
    row=base+0xA0;
    for(i=4;i>=0;i--) {
        delta=fn_80203464(base,i,i+1);
        ((T_fn_80203324_row *)row)->fC0=((T_fn_80203324_row *)row)->fE8-delta;
        row-=0x28;
    }
    row=base+0xF0;
    for(i=6;i<11;i++) {
        delta=fn_80203464(base,i-1,i);
        ((T_fn_80203324_row *)row)->fC0=((T_fn_80203324_row *)row)->f98+delta;
        row+=0x28;
    }
    for(i=0;i<11;i++,base+=0x28) {
        ((T_80202280_17 *)((Obj8040A4DC *)base)->fA8)->f28=((Obj8040A4DC *)base)->fC0;
        ((T_80202280_18 *)((Obj8040A4DC *)base)->fAC)->f28=((Obj8040A4DC *)base)->fC0;
        p=((Obj8040A4DC *)base)->fB0;
        if(p) {
            p->fA0=((Obj8040A4DC *)base)->fC0-228.0f;
            p->fF0|=0x80000000;
        }
        p=((Obj8040A4DC *)base)->fB8;
        if(p) {
            p->fA0=13.0f+((Obj8040A4DC *)base)->fC0;
            p->fF0|=0x80000000;
        }
        p=((Obj8040A4DC *)base)->fB4;
        if(p) {
            p->fA0=13.0f+((Obj8040A4DC *)base)->fC0;
            p->fF0|=0x80000000;
        }
    }
}

#pragma global_optimizer reset
f32 fn_80203544(void *arg0, void *arg1, void *arg2);
f32 fn_80203464(void *arg0, s32 arg1, s32 arg2) {
    s32 i;
    f32 sum = 0.0f;

    if (arg1 < arg2) {
        for (i = arg1; i < arg2; i++) {
            sum += M2C_FIELD((u8 *)arg0 + i * 0x28, f32 *, 0xBC) + fn_80203544(arg0, M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0xA4), M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0xCC));
        }
    } else {
        for (i = arg1; i > arg2; i--) {
            sum -= M2C_FIELD((u8 *)arg0 + i * 0x28, f32 *, 0x94) + fn_80203544(arg0, M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0x7C), M2C_FIELD((u8 *)arg0 + i * 0x28, void **, 0xA4));
        }
    }
    return sum;
}

f32 fn_80203544(void *arg0, void *arg1, void *arg2) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    extern const char lbl_803C9200[];

    if (arg1 == NULL || arg2 == NULL) {
        return 0.0f;
    }
    if (((T80203544_arg1 *)arg1)->f2 == 0 && ((T80203544_arg2 *)arg2)->f2 == 0) {
        if (((T80203544_arg1 *)arg1)->f0 == ((T80203544_arg2 *)arg2)->f0) {
            return 14.0f;
        }
        return 27.0f;
    }
    if (((T80203544_arg1 *)arg1)->f2 == 0 && ((T80203544_arg2 *)arg2)->f2 == 1) {
        return 53.0f;
    }
    if (((T80203544_arg1 *)arg1)->f2 == 1 && ((T80203544_arg2 *)arg2)->f2 == 0) {
        return 27.0f;
    }
    fn_800179FC(arg0, lbl_803C9200 + 0x37);
    return 0.0f;
}

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void fn_80203600(Obj8040A4DC *arg0, s32 arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    void fn_80203324(s32);
    typedef struct { u8 d[0x28]; } Rec;
    u8 sp8[0x1B8];
    s32 hi, lo;
    s32 pos;
    s32 i;
    s32 size;
    s32 m;

    pos = arg0->f1138 + arg1;
    hi = arg0->f1154;
    lo = arg0->f1150;
    if (pos > hi) pos = hi;
    if (pos < lo) pos = lo;
    arg0->f1138 = pos;
    if (arg1 < 0) {
        arg1 = -arg1;
        m = 11 - arg1;
        size = arg1 * sizeof(Rec);
        fn_8037EDD0(sp8, &((Rec *)((u8 *)arg0 + 0xA4))[m], size);
        fn_8037EDD0(&((Rec *)((u8 *)arg0 + 0xA4))[arg1], (u8 *)arg0 + 0xA4, m * sizeof(Rec));
        fn_8037EDD0((u8 *)arg0 + 0xA4, sp8, size);
        for (i = 0; i < arg1; i++) {
            fn_802029FC((s32) arg0, i);
        }
        fn_80203324((s32) arg0);
    } else if (arg1 > 0) {
        size = arg1 * sizeof(Rec);
        fn_8037EDD0(sp8, (u8 *)arg0 + 0xA4, size);
        m = 11 - arg1;
        fn_8037EDD0((u8 *)arg0 + 0xA4, &((Rec *)((u8 *)arg0 + 0xA4))[arg1], m * sizeof(Rec));
        fn_8037EDD0(&((Rec *)((u8 *)arg0 + 0xA4))[m], sp8, size);
        for (i = 0; i < arg1; i++) {
            fn_802029FC((s32) arg0, m);
            m++;
        }
        fn_80203324((s32) arg0);
    }
}

static inline void CallObjV34(void *p) { ((Obj803DFE00V *) p)->m800074F8(); } 

#pragma push
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

typedef struct V_fn_80203768_elem {
    u8 p0[0xA8];
    void * fA8;
    u8 pAC[0x18];
    f32 fC4;
    s32 fC8;
} V_fn_80203768_elem;
void fn_80203768(Obj8040A478 *arg0) {
    void *fn_8001787C(s32);
    s32 fn_80092B6C(u64);
    s32 fn_80096C94(s32);
    void fn_800B9CC8(void *, s32, s32, s32, s32, s32, s32);
    void *fn_800CC838(void *, void *, s32);
    s32 fn_803A0C8C(s32, s32, f32);
    extern u32 lbl_8043B210[];
    void *elem;
    T80203768_p *p;
        f32 v;
    f32 step;
    f32 f;
    f32 t;
    f32 rate;
    s32 i;

    if (arg0->f4 & 0x8000) {
        elem = arg0;

        for (i = 0; i < 0xB; i++, elem = (u8 *)elem + 0x28) {
            v = ((V_fn_80203768_elem *)elem)->fC4;
            if (v > 0.0f) {
                f=(f32)((T_lbl_8043B210 *)lbl_8043B210)->f0;
                rate=2.0f;
                step=rate*(f*((T_lbl_8043B210 *)lbl_8043B210)->f44);
                ((V_fn_80203768_elem *)elem)->fC4 = ((V_fn_80203768_elem *)elem)->fC4 - step;
                if (((V_fn_80203768_elem *)elem)->fC4 < 0.0f) {
                    ((V_fn_80203768_elem *)elem)->fC4 = 0.0f;
                }
                f = ((V_fn_80203768_elem *)elem)->fC4 / 15.0f;
                if (((V_fn_80203768_elem *)elem)->fC8 != 0) {
                    f = 1.0f - f;
                }
                fn_800B9CC8(((V_fn_80203768_elem *)elem)->fA8, 0, 0, 0x3C, 1,
                            fn_803A0C8C(arg0->f1144, arg0->f1148, f), 0);
            }
        }
        t = arg0->f113C;
        p = (T80203768_p *)fn_80096C94(((Obj8040A478_f98 *)arg0->f98)->f38->f0);
        p->fA0 = t;
        p->fF0 |= 0x80000000;
        if ((arg0->f4 & 0x200) && arg0->f1180 == 0 && fn_80092B6C(0xC0ULL) != 0) {
            p = (T80203768_p *)(fn_8001787C(0x8C));
            if ((s32)p != 0) {
                p = (T80203768_p *)(fn_800CC838(p, arg0, 6));
            }
            arg0->f1180 = (s32)p;
            arg0->f4 |= 0x400;
        }
        p = (T80203768_p *)(((void *)arg0->f1180));
        if ((s32)p != 0 && (p->f4 & 0x80000000) == 0) {
            if ((s32)p != 0) {
                CallObjV34(p);
                arg0->f1180 = 0;
            }
            arg0->f4 &= ~0x400;
        }
    }
}
#pragma pop

void fn_8020396C(void *arg0, void *arg1, s8 *arg2) {
    typedef struct Event0396C { s32 unk0, unk4; void *str; s32 unkC, unk10; } Event0396C;
    typedef struct Slot { u16 id; u16 val; } Slot;
    typedef struct SlotOwner { u8 pad[0x1158]; Slot slots[6]; s32 count; } SlotOwner;
    Event0396C *fn_803AF448(void *);
    void *fn_803ACD98(void *, s8 *, s32, s32);
    s32 strlen(s8 *);
    M2C_UNK fn_8037D0E8(void *, s32);
    u16 v;
    Event0396C *q;
    void *str;
    s32 len;
    u8 *cursor;
    s32 i;
    Event0396C *p;

    if (((SlotOwner *) arg0)->count > 0) {
        p = fn_803AF448(arg1);
        p->unk4 = 1;
        p->unk10 = 2;
        str = p->str;
        if (str != NULL && --((T_fn_8020396C_str *)str)->f8 == 0) {
            fn_8037D0E8(str, 0);
        }
        if (arg2 != NULL && *arg2 != 0) {
            len = strlen(arg2);
            if (arg2 == NULL || len <= 0) {
                str = NULL;
            } else {
                str = fn_803ACD98(&p->str, arg2, len, 0);
            }
            p->str = str;
        } else {
            p->str = NULL;
        }
        for (cursor=(unsigned char *)arg0,i = 0; i < ((SlotOwner *) arg0)->count; cursor+=4,i++) {
            v = ((T_fn_8020396C_cursor *)cursor)->f1158;
            q = fn_803AF448(p);
            q->unk4 = 0;
            q->unk10 = 0;
            q->unkC = v;
            str = q->str;
            if (str != NULL && --((T_fn_8020396C_str *)str)->f8 == 0) {
                fn_8037D0E8(str, 0);
            }
            q->str = NULL;
            v = ((T_fn_8020396C_cursor *)cursor)->f115A;
            q = fn_803AF448(p);
            q->unk4 = 0;
            q->unk10 = 0;
            q->unkC = v;
            str = q->str;
            if (str != NULL && --((T_fn_8020396C_str *)str)->f8 == 0) {
                fn_8037D0E8(str, 0);
            }
            q->str = NULL;
        }
    }
}

void fn_80203AE8(Obj8040A4B8 *arg0){
void *fn_8001787C(s32);void *fn_800AEEC0(void*,void*,const char*,const char*,s32,s32,s32);
void *fn_80097004(void*,void*,s32);void *fn_800985C4(void*,void*,s32,s32,const char*);
s32 fn_800A8C9C(s32,u32,s32);void fn_8009625C(void*,s32,void*,s32);void fn_800972B8(void*,s32,void*,s32,s32);
void *fn_800ABAC8(void*,void*,s32,s32,s32);s32 fn_800AC080(void*);void *fn_800AC05C(void*);
void *fn_80010E2C(s32,s32);M2C_UNK fn_8037EDD0(void*,void*,s32);
void fn_800B071C(void*,void*);u32 fn_800B0A58(void*,s32,s32,s32);
M2C_UNK fn_800179FC(void*,const char*,...);M2C_UNK fn_8009429C(void*,s32*);
extern const char lbl_803C9200[];
u32 parser[3];s32 fail,done;T80203AE8_p *p; s32 spr,size,tex,data;u32 flags,v;
switch(arg0->f58){
case -1:
reset:
arg0->f58=-1;
fn_8020244C(arg0);fn_802023F0(arg0);
arg0->f4|=0x40000000;
fail=-1;fn_8009429C(arg0,&fail);break;
case 0:
fn_8020244C(arg0);fn_802023F0(arg0);
if(!arg0->f117C)goto reset;
p=(T80203AE8_p *)(fn_8001787C(0x168));
if(p)p=(T80203AE8_p *)(fn_800AEEC0(p,arg0,lbl_803C9200+0x50,lbl_803C9200+0x60,1,0,0));
arg0->f94=p;arg0->f58++;
case 1:
flags=arg0->f94->f4;
if(flags&0x80000000)break;
if(!(flags&0x20000000)||(flags&0x40000000)){fn_800179FC(arg0,lbl_803C9200+0x6f);goto reset;}
arg0->f58++;
case 2:
p=(T80203AE8_p *)(fn_8001787C(0x164));if(p)p=(T80203AE8_p *)(fn_80097004(p,arg0,11));
arg0->f98=p;
p=arg0->f94;spr=fn_800A8C9C(p->f48,0x48535052,p->f4C);
p=arg0->f94;tex=fn_800A8C9C(p->f48,0x48544558,p->f4C);
if(!spr||!tex){fn_800179FC(arg0,lbl_803C9200+0x7e);goto reset;}
p=(T80203AE8_p *)(fn_8001787C(0x3c));if(p)p=(T80203AE8_p *)(fn_800985C4(p,arg0,spr,tex,lbl_803C9200+0x8a));
arg0->f1140=p;
fn_8009625C(arg0->f98->f40,0,p,0);
arg0->f58++;
case 3:
if(((T_80202280_19 *)arg0->f98->f40)->f4&0x80000000)break;
p=arg0->f94;data=fn_800A8C9C(p->f48,0x47545041,p->f4C);
if(!data){fn_800179FC(arg0,lbl_803C9200+0x7e);goto reset;}
p=(T80203AE8_p *)(fn_8001787C(0x58));if(p)p=(T80203AE8_p *)(fn_800ABAC8(p,arg0,data,0,0));
arg0->fA0=p;arg0->f58++;
case 4:
p=arg0->fA0;if(p->f4&0x80000000)break;
arg0->f9C=fn_80010E2C(fn_800AC080(p),0);
size=fn_800AC080(arg0->fA0);
p=(T80203AE8_p *)(fn_800AC05C(arg0->fA0));
fn_8037EDD0(arg0->f9C,p,size);
fn_800B071C(parser,arg0->f9C);
v=fn_800B0A58(parser,0x29,6,0);arg0->f1144=(v&0xff000000)|(v&0xff00)|((v<<16)&0xff0000)|((v>>16)&0xff);
v=fn_800B0A58(parser,0x2a,6,0);arg0->f1148=(v&0xff000000)|(v&0xff00)|((v<<16)&0xff0000)|((v>>16)&0xff);
p=arg0->fA0;
if(p){
((Obj803DFE00V*)p)->m800074F8();
arg0->fA0=0;
}
p=arg0->f94;
if(p){
((Obj803DFE00V*)p)->m800074F8();
arg0->f94=0;
}
arg0->f58++;
fn_800972B8(arg0->f98,11,((u8 *)lbl_8040A260),0x80,3);fn_80202838(arg0);
done=0;fn_8009429C(arg0,&done);break;
}
}

void fn_80203EC4(Obj8040A4C4 *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_8020244C(void *);
    s32 sp8;
    s32 temp_r5;

    fn_8020244C(arg0);
    temp_r5 = arg0->f4 & 0xBFFFFFFF;
    arg0->f4 = temp_r5;
    sp8 = 0;
    ((M2C_UNK (*)(void *, void *, s32))fn_8009429C)(arg0, &sp8, temp_r5);
}

typedef struct V_fn_80203F10_arg0 {
    u8 p0[0x38];
    Pair * f38;
} V_fn_80203F10_arg0;
typedef struct V_fn_80203F10_arg0_arg0_f1170_4 {
    u8 p0[0x1158];
    s16 f1158;
    s16 f115A;
} V_fn_80203F10_arg0_arg0_f1170_4;
void fn_80203F10(Obj8040A4D0 *arg0) {
u64 fn_803AD5E0(Pair *,s32); u64 fn_803AD394(Word *); u64 fn_803AD7F8(Word *); s32 fn_803AD36C(Word *);
M2C_UNK fn_8009429C(void *, s32 *);
Pair src; Word x; Word t1; Word t2; Word t3; Word t4; Word t5; s32 zero; Pair *p;
p=((V_fn_80203F10_arg0 *)arg0)->f38;src.hi=p->hi;src.lo=p->lo;
t1.v=fn_803AD5E0(&src,0);x=t1;
arg0->f1170=0;
while(fn_803AD36C(&x)!=0xC0){
t2.v=fn_803AD394(&x);
((V_fn_80203F10_arg0_arg0_f1170_4 *)((char *)arg0+arg0->f1170*4))->f1158=t2.i.lo;
t3.v=fn_803AD7F8(&x);x=t3;
t4.v=fn_803AD394(&x);
((V_fn_80203F10_arg0_arg0_f1170_4 *)((char *)arg0+arg0->f1170*4))->f115A=t4.i.lo;
t5.v=fn_803AD7F8(&x);x=t5;
arg0->f1170++;
}
fn_80094348((s32)arg0,2);zero=0;fn_8009429C(arg0,&zero);
}

s32 fn_80092B6C(u64);
s32 fn_80092B34(u64);
static inline f32 Menu_FrameDelta(void) {
    extern u32 lbl_8043B210[];
    return (f32)lbl_8043B210[0] * ((T_lbl_8043B210 *)lbl_8043B210)->f44;
}
static inline s32 Menu_Trigger(S_Menu_Repeat_80202280 *self, u64 mask) {
    if (self->f4 & 0x400) return 0;
    return fn_80092B6C(mask);
}
static inline s32 Menu_Repeat(S_Menu_Repeat_80202280 *self, u64 mask) {
    if (self->f4 & 0x400) return 0;
    return fn_80092B34(mask);
}

typedef struct V_fn_80204020_arg0__f98 {
    u8 p0[0x38];
    void * f38;
} V_fn_80204020_arg0__f98;
void fn_80204020(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    void fn_80096DC8(s32, s32, s32 *, s32 *);
    void fn_80096D40(s32, s32, s32 *);
    void fn_8000CD34(s32, s32, s32);
    s32 fn_80096C94(s32);
    s32 fn_800711FC(s32);
    s32 __cvt_fp2unsigned(f32);
        
    extern u32 lbl_8043B210[24];
    void fn_800B9C4C(void*);
    f32 fn_80203464(void*,s32,s32);
    void fn_80203600(Obj8040A4DC *,s32);

    f32 delta,factor,previous,next;
    s32 crossed;
    s32 i;
    s32 *p;
    u32 alpha;
    s32 lower, upper, v;
    switch (((Obj8040A4DC *)arg0)->f58) {
    case -1:
reset:
        ((Obj8040A4DC *)arg0)->f58 = -1;
        ((Obj8040A4DC *)arg0)->f4 &= ~0x8000;
        {s32 result=-1;fn_8009429C(arg0,&result);}
        break;
    case 0:
        if (((Obj8040A4DC *)arg0)->f4&0x40000000)goto reset;
        {
            ((Obj8040A4DC *)arg0)->f4 = ((volatile Obj8040A4DC *)arg0)->f4 | 0x8000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
            { s32 textId0,enabled0; enabled0=0; textId0=0;
            fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f4, 2, &textId0, &enabled0); }
            fn_8000CD34(4, 0, 0);
            p = (s32 *)fn_80096C94(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f0);
            p[0x74/4] &= 0xFFFFFF; p[0x78/4] &= 0xFFFFFF; p[0x7c/4] &= 0xFFFFFF; p[0x80/4] &= 0xFFFFFF;
            p = (s32 *)fn_80096C94(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f0);
            ((T_fn_80204020_p *)p)->fA0 = 0.0f;
            ((T_fn_80204020_p *)p)->fF0 |= 0x80000000;
            ((Obj8040A4DC *)arg0)->f1130 = 15.0f;
            ((Obj8040A4DC *)arg0)->f58++;
        }
        break;
    case 1:
        ((Obj8040A4DC *)arg0)->f1130 -= Menu_FrameDelta();
        if (((Obj8040A4DC *)arg0)->f1130 > 0.0f) break;
        ((Obj8040A4DC *)arg0)->f4 |= 0x1000;
        { s32 textId1,enabled1; enabled1=0; textId1=0xc;
        fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f18, 2, &textId1, &enabled1); }
        ((Obj8040A4DC *)arg0)->f1150 = 0;
        for (i = 0; i < fn_800711FC(((Obj8040A4DC *)arg0)->f117C); i++) {
            if (fn_802027D4((Obj8040A4DC *)arg0, i)) { ((Obj8040A4DC *)arg0)->f1150 = i; break; }
        }
        ((Obj8040A4DC *)arg0)->f1154 = fn_800711FC(((Obj8040A4DC *)arg0)->f117C) - 1;
        for (i = fn_800711FC(((Obj8040A4DC *)arg0)->f117C) - 1; i >= 0; i--) {
            if (fn_802027D4((Obj8040A4DC *)arg0, i)) { ((Obj8040A4DC *)arg0)->f1154 = i; break; }
        }
        ((Obj8040A4DC *)arg0)->f1138 = ((Obj8040A4DC *)arg0)->f1154;
        ((Obj8040A4DC *)arg0)->f1134 = ((Obj8040A4DC *)arg0)->f113C = 0.0f;
        fn_802029A8((s32)arg0);
        if (((Obj8040A4DC *)arg0)->f1138 != ((Obj8040A4DC *)arg0)->f1150) {
            { s32 textId2,enabled2; enabled2=1; textId2=0xe;
            fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C, 2, &textId2, &enabled2); }
        } else {
            { s32 mode14=4;
            fn_80096D40(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C, 3, &mode14); }
        }
        { s32 mode15=4;
        fn_80096D40(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20, 3, &mode15); }
        { s32 textId3,enabled3; enabled3=0; textId3=0x12;
        fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24, 2, &textId3, &enabled3); }
        { s32 textId4,enabled4; enabled4=0; textId4=0x17;
        fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28, 2, &textId4, &enabled4); }
        fn_802030EC((Obj8040A4DC *)arg0, (void *)((u8 *)arg0 + 0x16c));
        ((Obj8040A4DC *)arg0)->f1130 = 15.0f;
        ((Obj8040A4DC *)arg0)->f58++;
    case 2:
        ((Obj8040A4DC *)arg0)->f1130 -= Menu_FrameDelta();
        if (((Obj8040A4DC *)arg0)->f1130 < 0.0f) {
            ((Obj8040A4DC *)arg0)->f1130 = 0.0f;
        }
        alpha = __cvt_fp2unsigned(255.0f * (1.0f - ((Obj8040A4DC *)arg0)->f1130 / 15.0f));
        p = (s32 *)fn_80096C94(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f0);
        p[0x74/4] &= 0xFFFFFF;
        p[0x74/4] |= alpha << 24;
        p[0x78/4] = (p[0x78/4] & 0xFFFFFF) | (alpha << 24);
        p[0x7c/4] = (p[0x7c/4] & 0xFFFFFF) | (alpha << 24);
        p[0x80/4] = (p[0x80/4] & 0xFFFFFF) | (alpha << 24);
        if (((Obj8040A4DC *)arg0)->f1130 > 0.0f)break;
        ((Obj8040A4DC *)arg0)->f1130 = 0.0f;
        ((Obj8040A4DC *)arg0)->f58++;
        break;
    case 3:
        if(((Obj8040A4DC *)arg0)->f1138!=((Obj8040A4DC *)arg0)->f1150){{ s32 textId,enabled; enabled=0; textId=0x14; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }
}else{{ s32 textId,enabled; enabled=0; textId=0x13; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }
}
        { s32 textId5,enabled5; enabled5=0; textId5=0x18;
        fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28, 2, &textId5, &enabled5); }
        ((Obj8040A4DC *)arg0)->f4 |= 0x200;
    case 10:
ready:
        ((Obj8040A4DC *)arg0)->f58 = 10;
        if (Menu_Trigger((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x2000000) != 0) goto confirm;
        if (Menu_Trigger((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x82000) != 0) goto confirm;
        if (Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10400) != 0) {
            if (((Obj8040A4DC *)arg0)->f1138 != ((Obj8040A4DC *)arg0)->f1150 || 0.0f != ((Obj8040A4DC *)arg0)->f113C) {
                v = ((Obj8040A4DC *)arg0)->f1138 - 5;
                upper=((Obj8040A4DC *)arg0)->f1154;
                ((Obj8040A4DC *)arg0)->f1134 = 0.0f;
                lower=((Obj8040A4DC *)arg0)->f1150;
                ((Obj8040A4DC *)arg0)->f4 &= ~0x6000;
                if(v>upper)v=upper;
                if(v<lower)v=lower;
                ((Obj8040A4DC *)arg0)->f1174 = v;
                while (!fn_802027D4((Obj8040A4DC *)arg0, ((Obj8040A4DC *)arg0)->f1174)) ((Obj8040A4DC *)arg0)->f1174++;
                { s32 textId6,enabled6; enabled6=0; textId6=0x15;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24, 2, &textId6, &enabled6); }
                { s32 textId7,enabled7; enabled7=1; textId7=0x19;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28, 2, &textId7, &enabled7); }
                { s32 textId8,enabled8; enabled8=0; textId8=0xf;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C, 2, &textId8, &enabled8); }
                { s32 textId9,enabled9; enabled9=1; textId9=0x10;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20, 2, &textId9, &enabled9); }
                goto scroll;
            }
        }
        if (Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20800) != 0) {
            if (((Obj8040A4DC *)arg0)->f1138 != ((Obj8040A4DC *)arg0)->f1154 || 0.0f != ((Obj8040A4DC *)arg0)->f113C) {
                { s32 minimum,maximum,page;
page = ((Obj8040A4DC *)arg0)->f1138 + 5;
                maximum=((Obj8040A4DC *)arg0)->f1154;
                ((Obj8040A4DC *)arg0)->f1134 = 0.0f;
                minimum=((Obj8040A4DC *)arg0)->f1150;
                ((Obj8040A4DC *)arg0)->f4 &= ~0x6000;
                if(page>maximum)page=maximum;
                if(page<minimum)page=minimum;
                ((Obj8040A4DC *)arg0)->f1174 = page;
                }
while (!fn_802027D4((Obj8040A4DC *)arg0, ((Obj8040A4DC *)arg0)->f1174)) ((Obj8040A4DC *)arg0)->f1174--;
                { s32 textId10,enabled10; enabled10=1; textId10=0x14;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24, 2, &textId10, &enabled10); }
                { s32 textId11,enabled11; enabled11=0; textId11=0x1a;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28, 2, &textId11, &enabled11); }
                { s32 textId12,enabled12; enabled12=1; textId12=0xe;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C, 2, &textId12, &enabled12); }
                { s32 textId13,enabled13; enabled13=0; textId13=0x11;
                fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20, 2, &textId13, &enabled13); }
                goto scroll;
            }
        }

        if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10000000) && (((Obj8040A4DC *)arg0)->f1138!=((Obj8040A4DC *)arg0)->f1150||0.0f!=((Obj8040A4DC *)arg0)->f113C)){
            if(!(((Obj8040A4DC *)arg0)->f4&0x4000)){
                ((Obj8040A4DC *)arg0)->f4=(((volatile Obj8040A4DC *)arg0)->f4&~0x2000)|0x4000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80203208((Obj8040A4DC *)arg0, (void *)((u8*)arg0+0x16c));
                { s32 textId,enabled; enabled=1; textId=0x14; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x19; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0xf; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x10; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20,2,&textId,&enabled); }

            }
        }else if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20000000) && (((Obj8040A4DC *)arg0)->f1138!=((Obj8040A4DC *)arg0)->f1154||0.0f!=((Obj8040A4DC *)arg0)->f113C)){
            if(!(((Obj8040A4DC *)arg0)->f4&0x2000)){
                ((Obj8040A4DC *)arg0)->f4=(((volatile Obj8040A4DC *)arg0)->f4&~0x4000)|0x2000; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80203208((Obj8040A4DC *)arg0, (void *)((u8*)arg0+0x16c));
                { s32 textId,enabled; enabled=1; textId=0x14; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x19; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0xe; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=1; textId=0x11; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20,2,&textId,&enabled); }

            }
        }
        if(((Obj8040A4DC *)arg0)->f4&0x4000){
            if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10000000)){
                delta=0.5f+((Obj8040A4DC *)arg0)->f1134;
                if(delta>14.0f)delta=14.0f;
                if(delta<0.5f)delta=0.5f;
                ((Obj8040A4DC *)arg0)->f1134=delta;
            }else{
                delta=((Obj8040A4DC *)arg0)->f1134-0.5f;
                if(delta>14.0f)delta=14.0f;
                if(delta<6.0f)delta=6.0f;
                ((Obj8040A4DC *)arg0)->f1134=delta;
            }
        }else if(((Obj8040A4DC *)arg0)->f4&0x2000){
            if(Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20000000)){
                delta=((Obj8040A4DC *)arg0)->f1134-0.5f;
                if(delta>-0.5f)delta=-0.5f;
                if(delta<-14.0f)delta=-14.0f;
                ((Obj8040A4DC *)arg0)->f1134=delta;
            }else{
                delta=0.5f+((Obj8040A4DC *)arg0)->f1134;
                if(delta>-6.0f)delta=-6.0f;
                if(delta<-14.0f)delta=-14.0f;
                ((Obj8040A4DC *)arg0)->f1134=delta;
            }
        }
        if(0.0f==((Obj8040A4DC *)arg0)->f1134 && Menu_Trigger((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x1000000)){
            T80204020_item *item=((Obj8040A4DC *)arg0)->f16C;
            if(item && item->f2==0 && item->f4>0)fn_80202744((Obj8040A4DC *)arg0, item->f4);
        }
        if(0.0f==((Obj8040A4DC *)arg0)->f1134)break;
        previous=((Obj8040A4DC *)arg0)->f113C;
        ((Obj8040A4DC *)arg0)->f113C=((Obj8040A4DC *)arg0)->f1134*(Menu_FrameDelta())+previous;
        crossed=0;
        delta=fn_80203464(arg0,5,6);
        next=fn_80203464(arg0,4,5);
        if(0.0f==((Obj8040A4DC *)arg0)->f113C||previous*((Obj8040A4DC *)arg0)->f113C<0.0f)crossed=1;
        else if(((Obj8040A4DC *)arg0)->f113C<=-delta){
            ((Obj8040A4DC *)arg0)->f113C+=delta;fn_80203600((Obj8040A4DC *)arg0, (long)1);crossed=1;
        }else if(((Obj8040A4DC *)arg0)->f113C>=next){
            ((Obj8040A4DC *)arg0)->f113C-=next;fn_80203600((Obj8040A4DC *)arg0, (long)-1);crossed=1;
        }
        if(crossed){
            if(((Obj8040A4DC *)arg0)->f1138==((Obj8040A4DC *)arg0)->f1150||((Obj8040A4DC *)arg0)->f1138==((Obj8040A4DC *)arg0)->f1154||
              (!Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x10000000)&&!Menu_Repeat((S_Menu_Repeat_80202280 *)arg0, (unsigned long long)0x20000000)&&fn_802027D4((Obj8040A4DC *)arg0, ((Obj8040A4DC *)arg0)->f1138))){
                ((Obj8040A4DC *)arg0)->f113C=((Obj8040A4DC *)arg0)->f1134=0.0f;
            }
        }
        if(0.0f!=((Obj8040A4DC *)arg0)->f1134)break;
        ((Obj8040A4DC *)arg0)->f4&=~0x6000;
        if(((Obj8040A4DC *)arg0)->f1138!=((Obj8040A4DC *)arg0)->f1150){
            { s32 textId,enabled; enabled=1; textId=0xe; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x14; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x13; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }
}
        if(((Obj8040A4DC *)arg0)->f1138!=((Obj8040A4DC *)arg0)->f1154){
            { s32 textId,enabled; enabled=1; textId=0x10; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x19; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28,2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x18; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28,2,&textId,&enabled); }
}
        fn_802030EC((Obj8040A4DC *)arg0, (void *)((u8*)arg0+0x16c));
        break;
    case 15:
scroll:
        ((Obj8040A4DC *)arg0)->f58=15;
        delta=fn_80203464(arg0,5,((Obj8040A4DC *)arg0)->f1174-((Obj8040A4DC *)arg0)->f1138+5);
        ((Obj8040A4DC *)arg0)->f1178=-delta-((Obj8040A4DC *)arg0)->f113C;
        fn_80203208((Obj8040A4DC *)arg0, (void *)((u8*)arg0+0x16c));
        ((Obj8040A4DC *)arg0)->f1130=15.0f;
        fn_8000CD34(6,0,0);
        ((Obj8040A4DC *)arg0)->f58++;
        break;
    case 16:
        ((Obj8040A4DC *)arg0)->f1130-=Menu_FrameDelta();
        if(((Obj8040A4DC *)arg0)->f1130<0.0f)((Obj8040A4DC *)arg0)->f1130=0.0f;
        factor=0.300000012f;
        if(Menu_FrameDelta()>1.0f)factor=0.5f;
        delta=((Obj8040A4DC *)arg0)->f1178*factor;
        ((Obj8040A4DC *)arg0)->f113C+=delta;
        ((Obj8040A4DC *)arg0)->f1178-=delta;
        while(((Obj8040A4DC *)arg0)->f1138<((Obj8040A4DC *)arg0)->f1154){
            delta=fn_80203464(arg0,5,6);
            if(!(((Obj8040A4DC *)arg0)->f113C<=-delta))break;
            ((Obj8040A4DC *)arg0)->f113C+=delta;fn_80203600((Obj8040A4DC *)arg0, (long)1);
        }
        while(((Obj8040A4DC *)arg0)->f1138>((Obj8040A4DC *)arg0)->f1150){
            delta=fn_80203464(arg0,4,5);
            if(!(((Obj8040A4DC *)arg0)->f113C>=delta))break;
            ((Obj8040A4DC *)arg0)->f113C-=delta;fn_80203600((Obj8040A4DC *)arg0, (long)-1);
        }
        if(((Obj8040A4DC *)arg0)->f1130>0.0f)break;
        ((Obj8040A4DC *)arg0)->f58++;
    case 17:
        { s32 current,target; target=((Obj8040A4DC *)arg0)->f1174; current=((Obj8040A4DC *)arg0)->f1138; if(current!=target)fn_80203600((Obj8040A4DC *)arg0, target-current); }
        if(((Obj8040A4DC *)arg0)->f1138!=((Obj8040A4DC *)arg0)->f1150){
            { s32 textId,enabled; enabled=0; textId=0xe; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x14; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f1C,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x13; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }
}
        if(((Obj8040A4DC *)arg0)->f1138!=((Obj8040A4DC *)arg0)->f1154){
            { s32 textId,enabled; enabled=0; textId=0x10; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x19; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28,2,&textId,&enabled); }

        }else{{s32 mode=4;fn_80096D40(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f20,3,&mode);}{ s32 textId,enabled; enabled=0; textId=0x18; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28,2,&textId,&enabled); }
}
        fn_802030EC((Obj8040A4DC *)arg0, (void *)((u8*)arg0+0x16c));
        ((Obj8040A4DC *)arg0)->f113C=0.0f;
        goto ready;
    case 20:
confirm:
        ((Obj8040A4DC *)arg0)->f58=20;
        ((Obj8040A4DC *)arg0)->f4&=~0x200;
        { s32 textId,enabled; enabled=0; textId=0xd; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f18,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x16; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f24,2,&textId,&enabled); }
{ s32 textId,enabled; enabled=0; textId=0x1b; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f28,2,&textId,&enabled); }

        fn_80203208((Obj8040A4DC *)arg0, (void *)((u8*)arg0+0x16c));
        fn_8000CD34(5,0,0);
        ((Obj8040A4DC *)arg0)->f1130=15.0f;
        ((Obj8040A4DC *)arg0)->f58++;
        break;
    case 21:
        ((Obj8040A4DC *)arg0)->f1130-=Menu_FrameDelta();
        if(((Obj8040A4DC *)arg0)->f1130<0.0f) ((Obj8040A4DC *)arg0)->f1130=0.0f;
        alpha=__cvt_fp2unsigned(255.0f*(((Obj8040A4DC *)arg0)->f1130/15.0f));
        p=(s32*)fn_80096C94(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f0);
        p[0x74/4]&=0xffffff;
        p[0x74/4]|=alpha<<24;
        p[0x78/4]=(p[0x78/4]&0xffffff)|(alpha<<24);
        p[0x7c/4]=(p[0x7c/4]&0xffffff)|(alpha<<24);
        p[0x80/4]=(p[0x80/4]&0xffffff)|(alpha<<24);
        if(((Obj8040A4DC *)arg0)->f1130>0.0f)break;
        ((Obj8040A4DC *)arg0)->f58++;
    case 22:
        { s32 textId,enabled; enabled=0; textId=1; fn_80096DC8(((T_80202280_13 *)((V_fn_80204020_arg0__f98 *)((Obj8040A4DC *)arg0)->f98)->f38)->f4,2,&textId,&enabled); }

        ((Obj8040A4DC *)arg0)->f4&=~0x1000;
        ((Obj8040A4DC *)arg0)->f1130=15.0f;
        ((Obj8040A4DC *)arg0)->f58++;
        break;

    case 23:
        ((Obj8040A4DC *)arg0)->f1130-=Menu_FrameDelta();
        if(((Obj8040A4DC *)arg0)->f1130>0.0f)break;
    case 30:
        ((Obj8040A4DC *)arg0)->f58=22;
        for(i=0;i<11;i++){
            fn_800B9C4C((u8*)arg0+0x370+i*0xa0);
            fn_800B9C4C((u8*)arg0+0xa50+i*0xa0);
        }
        ((Obj8040A4DC *)arg0)->f4&=~0x8000;
        {s32 result=0;fn_8009429C(arg0,&result);}
        break;
    }
}
/* word array, not three members: C++ copies a multi-member struct member by member (different code) */
struct Head {
    s32 w[3];
};
struct Cmd {
    struct Head head;
    s32 d;
};
void *lbl_8040A478[0x10] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80202344, (void *)fn_80093E54, (void *)fn_803ABC64, (void *)fn_80203768, (void *)fn_803ABC6C, (void *)fn_803ABC70, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800074F8, (void *)fn_8020396C, (void *)fn_80093DC0 };
void *lbl_8040A4B8[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80203AE8 };
void *lbl_8040A4C4[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80203EC4 };
void *lbl_8040A4D0[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80203F10 };
void *lbl_8040A4DC[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_80204020 };

void fn_802054BC(s32 arg0) {
    M2C_UNK fn_80070F78(s32, void *);
    s32 fn_8007100C(s32, s32);
    s32 fn_80095D1C(s32);
    extern const struct Cmd lbl_803C91F0;
    struct Cmd cmd;
    s32 obj;

    obj = fn_80095D1C(0x114);
    cmd.d = fn_8007100C(obj, arg0);
    cmd.head = lbl_803C91F0.head;
    fn_80070F78(obj, &cmd);
}

void fn_8020552C(s16 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80070F78(s32, void *);
    s32 fn_8007100C(s32, s32);
    s32 fn_80095D1C(s32);
    struct Cmd2 {
        s32 a;
        s32 b;
        s32 c;
        s32 d;
    } cmd;
    s32 obj;

    obj = fn_80095D1C(0x114);
    cmd.d = fn_8007100C(obj, arg1);
    cmd.a = 0;
    cmd.c = 0;
    *(s16 *)&cmd.a = arg0;
    cmd.b = arg2;
    fn_80070F78(obj, &cmd);
}

/* ---- the file's static initialiser (was auto/text_802055AC.c) ---- */

/* word array, not three members: C++ copies a multi-member struct member by member (different code) */
typedef struct Vec3u32 {
    u32 w[3];
} Vec3u32;

typedef struct Unk802055ACEntry {
    u8 pad0[0x8];
    Vec3u32 v;
} Unk802055ACEntry;

typedef struct Unk802055ACTable {
    Unk802055ACEntry entries[14];
    u8 pad118[0xC];
} Unk802055ACTable;

extern const Vec3u32 lbl_803C9750;

static inline u32 swap32(u32 v) {
    return __lwbrx(&v, 0);
}

void fn_802055AC(void) {
    *(u32 *)(((u8 *)lbl_8040A260) + 0xD4) = swap32(0x41444B41);
    *(u32 *)(((u8 *)lbl_8040A260) + 0xF0) = swap32(0x41444B42);
    (*(Unk802055ACTable *)((M2C_UNK *)lbl_8040A394)).entries[0].v = (*(Vec3u32 *)((u8 *)lbl_8040A4B8));
    (*(Unk802055ACTable *)((M2C_UNK *)lbl_8040A394)).entries[1].v = (*(Vec3u32 *)((u8 *)lbl_8040A4C4));
    (*(Unk802055ACTable *)((M2C_UNK *)lbl_8040A394)).entries[2].v = (*(Vec3u32 *)((u8 *)lbl_8040A4D0));
    (*(Unk802055ACTable *)((M2C_UNK *)lbl_8040A394)).entries[3].v = (*(Vec3u32 *)((u8 *)lbl_8040A4DC));
    (*(Unk802055ACTable *)((M2C_UNK *)lbl_8040A394)).entries[4].v = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3188)(void) = (void (*)(void))fn_802055AC;
#pragma force_active reset

extern const struct Cmd lbl_803C91F0 = { { { 1, 0, 0 } }, 0 };
extern const char lbl_803C9200[144] = { 77, 101, 115, 108, 111, 103, 32, 82, 101, 112, 108, 97, 99, 101, 32, 70, 117, 108, 108, 0, -125, 71, -125, -119, -127, 91, -127, 73, -125, 101, -125, 76, -125, 88, -125, 103, -106, -94, -117, 76, -119, -81, -127, 66, 0, -127, -102, -127, 64, 0, -127, 64, -127, -102, 0, 67, 97, 110, 39, 116, 32, 67, 97, 108, 99, 117, 114, 97, 116, 101, 32, 68, 105, 115, 116, 97, 110, 99, 101, 0, 100, 101, 102, 43, 65, 68, 86, 47, 77, 69, 83, 83, 65, 71, 69, 0, 65, 68, 86, 95, 76, 79, 71, 87, 73, 78, 46, 66, 70, 88, 0, 70, 97, 105, 108, 32, 76, 111, 97, 100, 32, 70, 105, 108, 101, 0, 67, 104, 117, 110, 107, 32, 69, 114, 114, 111, 114, 0, 0, 0, 0, 0, 0, 0 };

} /* extern "C" */
