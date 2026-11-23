/* Functions from 0x80097670 to 0x80097850, a part of text_80096048.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct S_fn_8009773C_arg0 {
    u8 p0[0x1C];
    char f1C[0x4];
} S_fn_8009773C_arg0;
#include "cls/Obj803EAD80.h"
#include "cls/Obj803EC450.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803EAE28: vtable lbl_803EAE28 (auto/text_80097670.c) */
#define Obj803EAE28_MEMBERS \
    u8 p0[0x110]; \
    void (*f110)(void *, s32); \
    s32 f114;
typedef struct Obj803EAE28 { Obj803EAE28_MEMBERS } Obj803EAE28;
/* Obj803EAE50: vtable lbl_803EAE50 (auto/text_80097670.c) */
#define Obj803EAE50_MEMBERS \
    u8 p0[0x12C]; \
    s32 f12C; \
    s32 f130;
typedef struct Obj803EAE50 { Obj803EAE50_MEMBERS } Obj803EAE50;
/* S800977B0_p1: pointer type inferred from use (tinf): fn_800977B0:arg1 */
#define S800977B0_p1_MEMBERS \
    u8 p0[0x8]; \
    s32 f8; \
    s32 fC;
typedef struct S800977B0_p1 { S800977B0_p1_MEMBERS } S800977B0_p1;
extern const u8 lbl_80571AA8[];
extern void * lbl_803EADD8[];
extern void * lbl_803EAE18[];
extern void * lbl_803EAE28[];

const char lbl_803B8838[];

M2C_UNK fn_8000D810(void *);

void fn_80096928(void *arg0, s32 arg1);

void * fn_8009695C(void *arg0, s32 arg1);

/* unit-local structs (m2 fork A) */
#define N_fn_80097670_p_MEMBERS \
    u8 p0[0x10]; \
    void * f10; \
    u8 p14[0xFC]; \
    s32 f110; \
    s32 f114;
typedef struct N_fn_80097670_p { N_fn_80097670_p_MEMBERS } N_fn_80097670_p;
M2C_UNK fn_80097670(Obj803EAE18 *arg0, s32 arg1) {
    M2C_UNK fn_800B694C(void *);

    N_fn_80097670_p *p;

    fn_80096928(arg0, arg1);
    arg0->f10 = lbl_803EAE18;
    p = (N_fn_80097670_p *)((u8 *) arg0 + 0x1C);
    fn_800B694C(p);
    p->f114 = 0;
    p->f10 = lbl_803EAE28;
    p->f110 = 0;
    arg0->f18 = lbl_803EADD8;
    return (M2C_UNK) arg0;
}

void *fn_800976E4(void *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_800B6A00(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_8009773C(S_fn_8009773C_arg0 *arg0, s32 arg1) {
    M2C_UNK fn_800B6A00(void *, s32);
    void *fn_8009695C(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if (arg0->f1C != NULL) {
            fn_800B6A00(arg0->f1C, 0);
        }
        fn_8009695C(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800977A8(void) {
    return 1;
}

s32 fn_800977B0(Obj803EAE50 *arg0, S800977B0_p1 *arg1) {
    s32 a = arg1->fC;
    s32 b = arg1->f8;

    arg0->f12C = b;
    arg0->f130 = a;
    return 1;
}

void fn_800977C8(Obj803EAE28 *arg0) {
    void (*cb)(void *, s32) = arg0->f110;

    if (cb != NULL) {
        cb(arg0, arg0->f114);
    }
}

s32 fn_800977E4(s32 arg0) {
    return arg0 + 0x1C;
}

/* ---- text_800977EC.c: the static initialiser (.ctors) at the end of this file, which fills its tables. */
extern void *lbl_803EAE44[];
extern void *lbl_803EAE50[];

typedef struct { f32 x, y, z; } Vec800977EC;
typedef struct {
    u32 unk0, unk4;
    Vec800977EC v8;
    u8 pad14[8];
    Vec800977EC v1C;
    u8 pad28[8];
    Vec800977EC v30;
    u8 pad3C[0x30];
} Obj800977EC;
extern const Vec800977EC lbl_803C9750;

extern void fn_800B7230();
extern void fn_800B74E0();
extern void fn_800B7520();
extern const char lbl_803B8868[];

void *lbl_803EADD8[0x10] = { (void *)0x00000001, (void *)&lbl_80571AA8, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000100, (void *)&lbl_803B8868, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
void *lbl_803EAE18[0x4] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8009773C, (void *)fn_800977E4 };
void *lbl_803EAE28[0x7] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800976E4, (void *)fn_800977C8, (void *)fn_800B74E0, (void *)fn_800B7520, (void *)fn_800B7230 };
void *lbl_803EAE44[0x3] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800977A8 };
void *lbl_803EAE50[0x4] = { (void *)0x00000000, (void *)0xFFFFFFFF, (void *)fn_800977B0, (void *)0x00000000 };

void fn_800977EC(void) {
    ((Obj800977EC *)lbl_803EADD8)[0].v8 = (*(Vec800977EC *)lbl_803EAE44);
    ((Obj800977EC *)lbl_803EADD8)[0].v1C = (*(Vec800977EC *)lbl_803EAE50);
    ((Obj800977EC *)lbl_803EADD8)[0].v30 = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B30FC)(void) = (void (*)(void))fn_800977EC;
#pragma force_active reset

/* .sdata2 80571AA8-80571AB0 */
const u8 lbl_80571AA8[5] = {
    0x69, 0x6E, 0x69, 0x74, 0
};

/* .rodata 803B8868-803B8878 (moved from auto_data/rodata_803B86E8.c) */
const char lbl_803B8868[9] = "callback";
