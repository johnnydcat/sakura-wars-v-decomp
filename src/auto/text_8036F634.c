/* Functions from 0x8036F634 to 0x8036FAFC, a part of text_8036F634.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80438A40.h"
#include "cls/S8039290C.h"
/* structs of this unit (struct conversion, hgen) */
/* S8036F7A4: first parameter of fn_8036F7A4 */
typedef struct S8036F7A4 {
    u8 p0[0x3C];
    u8 f3C[0x110];
    s32 f14C;
} S8036F7A4;
/* S8036FA90: first parameter of fn_8036FA90 */
/* S8036FA90_fC: the draw context of a draw-list node (its view block at 0x30) */
typedef struct S8036FA90_fC { u8 p0[0x30]; u8 f30[0x2C]; } S8036FA90_fC;
#define S8036FA90_MEMBERS \
    u8 p0[0x8]; \
    void * *f8; \
    S8036FA90_fC *fC;
typedef struct S8036FA90 { S8036FA90_MEMBERS } S8036FA90;

;
;
;

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

;
;
;
;
;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

extern void * lbl_804392E0[];
extern const f32 lbl_80575760;

M2C_UNK fn_8036A57C(s32, s32);

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8035F3D4(void *, s32);

void *fn_8036F634(Obj804392E0 *arg0, s32 arg1) {
    M2C_UNK fn_8035F2E4(void *, s32);
    s32 fn_8038F500(void *, s32);
    M2C_UNK fn_8036A57C(s32, s32);
    s32 state = 0;

    fn_8035F2E4(arg0, arg1);
    arg0->f10 = lbl_804392E0;
    arg0->f0 = 0x544D4D48;
    arg0->f14C = state;
    if (((s32)arg0->f4) & 0x40000000) {
        return arg0;
    }
    if (fn_8038F500(&arg0->f3C, arg0->f20) != 0) {
        arg0->f14C = 1;
    } else {
        fn_8036A57C(3, 0x45);
        arg0->f4 |= 0x40000000;
        return arg0;
    }
    arg0->f38 = arg0->f14C;
    arg0->f1C = state;
    arg0->f4 |= 0x20000000;
    return arg0;
}

void *fn_8036F6F4(Obj804392E0 *arg0, s32 arg1) {
    M2C_UNK fn_8038F78C(void *);
    M2C_UNK fn_8035F3D4(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_804392E0;
        if (arg0->f14C != 0) {
            fn_8038F78C(&arg0->f3C);
            arg0->f14C = 0;
        }
        fn_8035F3D4(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8036F778(void) {

}

void fn_8036F77C(Obj804392E0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8038F354(void *, s32, s32);

    if (arg1 != 0 && arg2 != 0 && arg0->f14C != 0) {
        fn_8038F354(&arg0->f3C, arg1, arg2);
    }
}

f32 fn_8036F7A4(S8036F7A4 *arg0) {
    f32 fn_8038F944(void *);
    f32 ret = lbl_80575760;

    if (arg0->f14C != 0) {
        return fn_8038F944(arg0->f3C);
    }
    return ret;
}

void fn_8036F7C0(Obj80438A40 *arg0) {
    M2C_UNK fn_80390094(s32);
    fn_80390094((s32)&arg0->f40);
}

void fn_8036F7C8(s32 arg0, Obj80438A40 *arg1) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_803900E0(s32, s32);

    fn_803900B8(arg0, (s32)&arg1->f40);
    fn_803900E0(arg0, (s32)&arg1->f40);
}

void fn_8036F810(s32 arg0, Obj80438A40 *arg1, Obj80438A40 *arg2, f32 farg0) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_80390154(s32, s32, s32, f32);

    fn_803900B8(arg0, (s32)&arg1->f40);
    fn_80390154(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, farg0);
}

void fn_8036F878(s32 arg0, Obj80438A40 *arg1, Obj80438A40 *arg2, Obj80438A40 *arg3, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_80390234(s32, s32, s32, s32, f32, f32, f32);

    fn_803900B8(arg0, (s32)&arg1->f40);
    fn_80390234(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, (s32)&arg3->f3C, farg0, farg1, farg2);
}

s32 fn_8036F910(s32 arg0, s32 arg1) {
    s32 fn_803907A8(s32, s32);
    return fn_803907A8(arg0, arg1);
}

s32 fn_8036F914(s32 arg0, Obj80438A40 *arg1, s32 arg2, s32 arg3) {
    s32 fn_803908F0(s32, void *, s32, s32);
    return fn_803908F0(arg0, &arg1->f40, arg2, arg3);
}

void fn_8036F91C(s32 arg0, Obj80438A40 *arg1, Obj80438A40 *arg2, f32 farg0) {
    M2C_UNK fn_8039040C(s32, s32);
    M2C_UNK fn_80390434(s32, s32, s32, f32);

    fn_8039040C(arg0, (s32)&arg1->f40);
    fn_80390434(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, farg0);
}

void fn_8036F984(s32 arg0, Obj80438A40 *arg1, Obj80438A40 *arg2, Obj80438A40 *arg3, f32 farg0, f32 farg1, f32 farg2) {
    M2C_UNK fn_8039040C(s32, s32);
    M2C_UNK fn_803904C0(s32, s32, s32, s32, f32, f32, f32);

    fn_8039040C(arg0, (s32)&arg1->f40);
    fn_803904C0(arg0, (s32)&arg1->f40, (s32)&arg2->f3C, (s32)&arg3->f3C, farg0, farg1, farg2);
}

void fn_8036FA1C(s32 arg0, Obj80438A40 *arg1, s32 arg2) {
    M2C_UNK fn_803900B8(s32, s32);
    M2C_UNK fn_80390640(s32, s32, s32);
    fn_803900B8(arg0, (s32)&arg1->f40);
    fn_80390640(arg0, (s32)&arg1->f40, arg2);
}

void fn_8036FA74(void *arg0, Obj80438A40 *arg1, void *arg2, Obj80438A40 *arg3, f32 weight, f32 blend) {
    M2C_UNK fn_803906C0(void *, s32, void *, s32);
    fn_803906C0(arg0, (s32)&arg1->f40, arg2, (s32)&arg3->f3C);
}

void fn_8036FA80(s32 arg0, s32 arg1, Obj80438A40 *arg2, f32 weight) {
    M2C_UNK fn_8039099C(s32, s32, s32);
    fn_8039099C(arg0, (s32)&arg2->f3C, arg1);
}

s32 fn_8036FA90(S8036FA90 *arg0, s32 arg1) {
    M2C_UNK fn_80362D40(s32, s32);
    M2C_UNK fn_80373B24(s32, s32);
    M2C_UNK fn_8039290C(void *, s32);
    S8039290C *temp_r31;

    temp_r31 = *arg0->f8;
    fn_80362D40(arg1, temp_r31->f48);
    if (temp_r31->f4C != 0) {
        fn_80373B24(temp_r31->f4C, 1);
    }
    fn_8039290C(temp_r31, (s32)arg0->fC->f30);
    return 1;
}

void * lbl_80439320[];

s32 fn_80373B24(s32 arg0, s32 arg1);

#pragma push

#pragma pop

const f32 lbl_80575760 = 0.0f;  /* the 4 bytes after it are the padding before the next file's 8-aligned .sdata2 */

extern void fn_8035DF6C();
extern void fn_8035DF74();
extern void fn_8035F48C();

void *lbl_804392E0[8] = {
    0, 0, &fn_8036F6F4, &fn_8036F778,
    &fn_8036F77C, &fn_8035F48C, &fn_8035DF74, &fn_8035DF6C
};

