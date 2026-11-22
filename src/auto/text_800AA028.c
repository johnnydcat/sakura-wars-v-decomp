/* Functions from 0x800AA028 to 0x800AA110, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC0D0.h"
extern void *lbl_803EC0D0[];

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8039E28C();

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

void *fn_800AA028(Obj803EC0D0 *arg0, s32 arg1) {
    M2C_UNK fn_8039E28C();

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_803EC0D0;
    arg0->f0 = 0x444F4347;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = arg1;
    fn_8039E28C((u8 *) arg0 + 0x20);
    return arg0;
}

void *fn_800AA090(Obj803EC0D0 *arg0, s32 arg1) {
    void fn_800AA45C(void *);
    M2C_UNK fn_8000D810(void *);

    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC0D0;
        fn_800AA45C(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800AA45C(void *arg0);

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

/* .data 803EC0D0-803EC0E0 */
void *lbl_803EC0D0[4] = {
    0, 0, &fn_800AA090, 0
};
