/* Functions from 0x800AA028 to 0x800AA110, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuCod.h"
extern void *GnuCod_vtbl[];

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDelete(void *);

M2C_UNK IzMtx_Identity();

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

void *GnuCod_ctor(GnuCod *arg0, s32 arg1) {
    M2C_UNK IzMtx_Identity();

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = GnuCod_vtbl;
    arg0->f0 = 0x444F4347;
    arg0->f14 = 0;
    arg0->f18 = 0;
    arg0->f1C = arg1;
    IzMtx_Identity(&arg0->f20);
    return arg0;
}

void *GnuCod_dtor(GnuCod *arg0, s32 arg1) {
    void GnuCod_Release(void *);
    M2C_UNK GnkDelete(void *);

    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = GnuCod_vtbl;
        GnuCod_Release(arg0);
        if (arg0 != NULL) {
            arg0->f10 = (void *)IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void GnuCod_Release(void *arg0);

void *GnkNew(s32);

u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

u8 GnuMovie_vtbl[];

/* .data 803EC0D0-803EC0E0 */
void *GnuCod_vtbl[4] = {
    0, 0, &GnuCod_dtor, 0
};
