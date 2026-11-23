/* Functions from 0x80097670 to 0x80097850, a part of text_80096048.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct S_fn_8009773C_arg0 {
    u8 p0[0x1C];
    char f1C[0x4];
} S_fn_8009773C_arg0;
#include "cls/MrsResObject.h"
#include "cls/GnuParts.h"
/* structs of this unit (struct conversion, hgen) */
/* MrsCallbackParts: vtable MrsCallbackParts_vtbl (auto/text_80097670.c) */
#define MrsCallbackParts_MEMBERS \
    u8 p0[0x110]; \
    void (*f110)(void *, s32); \
    s32 f114;
typedef struct MrsCallbackParts { MrsCallbackParts_MEMBERS } MrsCallbackParts;
/* Obj803EAE50: vtable lbl_803EAE50 (auto/text_80097670.c) */
#define Obj803EAE50_MEMBERS \
    u8 p0[0x12C]; \
    s32 f12C; \
    s32 f130;
typedef struct Obj803EAE50 { Obj803EAE50_MEMBERS } Obj803EAE50;
/* S800977B0_p1: pointer type inferred from use (tinf): MrsCallbackObj_callback:arg1 */
#define S800977B0_p1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
typedef struct S800977B0_p1 { S800977B0_p1_MEMBERS } S800977B0_p1;
extern const u8 lbl_80571AA8[];
extern struct T_lbl_803EADD8 MrsCallbackObj_CommandTable;
extern void * MrsCallbackObj_vtbl[];
extern void * MrsCallbackParts_vtbl[];

const char lbl_803B8838[];

M2C_UNK GnkDelete(void *);

void MrsResObject_ctor(void *arg0, s32 arg1);

void * MrsResObject_dtor(void *arg0, s32 arg1);

/* unit-local structs (m2 fork A) */
#define N_fn_80097670_p_MEMBERS \
    u8 p0[0x10]; \
    void * f10; \
    u8 p14[0xFC]; \
    s32 f110; \
    s32 f114;
typedef struct N_fn_80097670_p { N_fn_80097670_p_MEMBERS } N_fn_80097670_p;
M2C_UNK MrsCallbackObj_ctor(MrsCallbackObj *arg0, s32 arg1) {
    M2C_UNK GnuParts_ctor(void *);

    N_fn_80097670_p *p;

    MrsResObject_ctor(arg0, arg1);
    arg0->f10 = MrsCallbackObj_vtbl;
    p = (N_fn_80097670_p *)((u8 *) arg0 + 0x1C);
    GnuParts_ctor(p);
    p->f114 = 0;
    p->f10 = MrsCallbackParts_vtbl;
    p->f110 = 0;
    arg0->f18 = &MrsCallbackObj_CommandTable;
    return (M2C_UNK) arg0;
}

void *MrsCallbackParts_dtor(void *arg0, s32 arg1) {
    M2C_UNK GnuParts_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        GnuParts_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *MrsCallbackObj_dtor(S_fn_8009773C_arg0 *arg0, s32 arg1) {
    M2C_UNK GnuParts_dtor(void *, s32);
    void *MrsResObject_dtor(void *, s32);
    M2C_UNK GnkDelete(void *);

    if (arg0 != NULL) {
        if (arg0->f1C != NULL) {
            GnuParts_dtor(arg0->f1C, 0);
        }
        MrsResObject_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

s32 MrsCallbackObj_init(void) {
    return 1;
}

s32 MrsCallbackObj_callback(Obj803EAE50 *arg0, S800977B0_p1 *arg1) {
    s32 a = arg1->fC;
    s32 b = arg1->f8;

    arg0->f12C = b;
    arg0->f130 = a;
    return 1;
}

void MrsCallbackParts_Draw(MrsCallbackParts *arg0) {
    void (*cb)(void *, s32) = arg0->f110;

    if (cb != NULL) {
        cb(arg0, arg0->f114);
    }
}

s32 MrsCallbackObj_GetParts(s32 arg0) {
    return arg0 + 0x1C;
}

/* ---- text_800977EC.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
/* a pointer to member function: {this adjustment, vtable offset (-1: not virtual), function} */
typedef struct { s32 this_delta; s32 vtbl_off; void *func; } Ptmf800977EC;
/* MrsCallbackObj_CommandTable: the static table the initialiser fills (three member-function pointers) */
typedef struct T_lbl_803EADD8 {
    u32 unk0;
    void *unk4;
    Ptmf800977EC v8;
    u32 f14;
    const char *f18;
    Ptmf800977EC v1C;
    u8 pad28[0x8];
    Ptmf800977EC v30;
    u8 pad3C[0x4];
} T_lbl_803EADD8;
typedef struct { Ptmf800977EC ptmf; u8 pad[0x4]; } Ptmf800977EC_padded;
extern const Ptmf800977EC lbl_803C9750;

extern void GnuParts_CalcMatrix();
extern void GnuParts_ResetState();
extern void GnuParts_GetNodeIndex();
extern const char lbl_803B8868[];

T_lbl_803EADD8 MrsCallbackObj_CommandTable = { 1, (void *)&lbl_80571AA8, { 0, 0, 0 }, 0x100, lbl_803B8868, { 0, 0, 0 }, { 0 }, { 0, 0, 0 }, { 0 } };
void *MrsCallbackObj_vtbl[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsCallbackObj_dtor, (void *)MrsCallbackObj_GetParts };
void *MrsCallbackParts_vtbl[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)MrsCallbackParts_dtor, (void *)MrsCallbackParts_Draw, (void *)GnuParts_ResetState, (void *)GnuParts_GetNodeIndex, (void *)GnuParts_CalcMatrix };
Ptmf800977EC lbl_803EAE44 = { 0, -1, (void *)MrsCallbackObj_init };
Ptmf800977EC_padded lbl_803EAE50 = { { 0, -1, (void *)MrsCallbackObj_callback }, { 0 } };

void MrsCallbackObj_SInit(void) {
    MrsCallbackObj_CommandTable.v8 = lbl_803EAE44;
    MrsCallbackObj_CommandTable.v1C = lbl_803EAE50.ptmf;
    MrsCallbackObj_CommandTable.v30 = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30FC)(void) = (void (*)(void))MrsCallbackObj_SInit;
#pragma force_active reset

/* .sdata2 80571AA8-80571AB0 */
const u8 lbl_80571AA8[5] = {
    0x69, 0x6E, 0x69, 0x74, 0
};

/* .rodata 803B8868-803B8878 (moved from auto_data/rodata_803B86E8.c) */
const char lbl_803B8868[9] = "callback";
