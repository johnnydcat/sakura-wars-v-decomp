/* Functions from 0x800E21C8 to 0x800E22D4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S800E1CC0.h"
/* structs of this unit (struct conversion, hgen) */

M2C_UNK fn_8037D388(s32, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

u8 lbl_803EC7C0[];

s32 * fn_800E1BD0(void *arg0);

void fn_800E1D9C(void *arg0);

void fn_800E1EC4(void *arg0);

void fn_800E2080(void *arg0);

void fn_800E21C8(S800E1CC0 *arg0) {
 s32 fn_800193A4(); s32 fn_80019FEC();
 void fn_800E1EC4(void *); void fn_800E2080(void *);
 if(fn_80019FEC()!=0 || fn_800193A4()!=0) return;
 if(arg0->f0<5) fn_800E1D9C(arg0);
 else {fn_800E1EC4(arg0); fn_800E2080(arg0);}
}

void fn_800E2234(void) {
    void *fn_8000D760(s32);
    s32 *fn_800E1BD0(void *);
    extern s32 *lbl_8056FEF0;
    s32 *var_r3;

    if (lbl_8056FEF0 == NULL) {
        var_r3 = (s32 *)fn_8000D760(0x30);
        if (var_r3 != NULL) {
            var_r3 = fn_800E1BD0(var_r3);
        }
        lbl_8056FEF0 = var_r3;
    }
}

void fn_800E2274(void) {
    void fn_800E21C8(S800E1CC0 *);
    extern s32 *lbl_8056FEF0;

    if (lbl_8056FEF0 != NULL) {
        fn_800E21C8((S800E1CC0 *)lbl_8056FEF0);
    }
}

void fn_800E2288(void) {
    extern s32 *lbl_8056FEF0;
    if ((s32 *) lbl_8056FEF0 != NULL) {
        *lbl_8056FEF0 = 6;
    }
}

void fn_800E22A0(void) {
    extern s32 *lbl_8056FEF0;
    if ((s32 *) lbl_8056FEF0 != NULL) {
        *lbl_8056FEF0 = 9;
    }
}

s32 fn_800E22B8(void) {
    extern s32 *lbl_8056FEF0;

    if (lbl_8056FEF0 != NULL) {
        return *lbl_8056FEF0;
    }
    return -1;
}

s32 *lbl_8056FEF0 = 0;
