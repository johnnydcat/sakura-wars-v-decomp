/* Functions from 0x803723F0 to 0x80372610, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj80439290.h"
#include "cpp/Obj803DF4E0.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S803725D0: first parameter of fn_803725D0 */
#define S803725D0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S803725D0 { S803725D0_MEMBERS } S803725D0;
/* Obj80439370: vtable lbl_80439370 (auto/text_803723F0.c); ctor/dtor fn_80372504, fn_8037253C; alloc size 0x20; base Obj803DF4E0 */
#define Obj80439370_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct Obj80439370 { Obj80439370_MEMBERS } Obj80439370;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_803725FC_arg0 T_fn_803725FC_arg0;
#define T_fn_803725FC_arg0_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_803725FC_arg0 { T_fn_803725FC_arg0_MEMBERS };

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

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

M2C_UNK fn_8036A57C(s32, s32);

void fn_8037D0E8(s32, s32);
void *fn_8000D760(s32);

M2C_UNK fn_8000D810(void *);

extern void * lbl_80439320[];

void *fn_8037CF7C(s32,s32);
M2C_UNK fn_8037D2CC(s32,s32,s32);

s32 fn_803723F0(void) {
    extern s32 lbl_80570A30;
    lbl_80570A30 = 0;
    return 1;
}

s32 fn_80372400(void) {
    return 1;
}

s32 fn_80372408(void) {
    extern s32 lbl_80570A30;
    return lbl_80570A30;
}

s32 fn_80372410(s32 arg0, s32 arg1) {
    void *fn_8000D760(s32);
    M2C_UNK fn_8036A57C(s32, s32);
    void *fn_80372504(Obj80439370 *, s32, s32);
    extern s32 lbl_80570A30;
    void *var_r3;

    if (lbl_80570A30 != 0) {
        fn_8036A57C(3, 0x34);
        return 0;
    }
    var_r3 = fn_8000D760(0x20);
    if (var_r3 != NULL) {
        var_r3 = fn_80372504((Obj80439370 *)var_r3, arg0, arg1);
    }
    lbl_80570A30 = (s32)var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    fn_8036A57C(4, 0x35);
    return 0;
}

s32 fn_803724A4(void) {
    extern s32 lbl_80570A30;

    if (lbl_80570A30 != 0) {
        delete (Obj803DF4E0V *)lbl_80570A30;
        lbl_80570A30 = 0;
        return 1;
    }
    fn_8036A57C(3, 0x36);
    return 0;
}

void * fn_80372504(Obj80439370 *arg0, s32 arg1, s32 arg2);

void *fn_80372504(Obj80439370 *arg0, s32 arg1, s32 arg2) {
    extern void * lbl_80439370[];

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = lbl_80439370;
    arg0->f0 = 0x534C5048;
    arg0->f14 = (void *)arg1;
    arg0->f18 = (void *)0;
    arg0->f1C = arg2;
    return arg0;
}

void *fn_8037253C(Obj80439370 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8036A57C(s32, s32);
    extern void * lbl_80439370[];
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        arg0->f10 = lbl_80439370;
        if ((s32)arg0->f18 != 0) {
            fn_8036A57C(3, 0x37);
        }
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_803725D0(S803725D0 *arg0, s32 arg1) {
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037CF7C(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        return (void *)fn_8037D2CC(temp_r3, arg1, 0);
    } else {
        return fn_8037CF7C(arg1, 0);
    }
}

void fn_803725F0(s32 arg0, s32 arg1) {
    void fn_8037D0E8(s32, s32);

    fn_8037D0E8(arg1, 0);
}

s32 fn_803725FC(void *arg0) {
    ((T_fn_803725FC_arg0 *)arg0)->f4 = (s32) (((T_fn_803725FC_arg0 *)arg0)->f4 & 0xDFFFFFFF);
    return 1;
}

void *lbl_80439370[4] = {
    0, 0, &fn_8037253C, 0
};

#pragma force_active on
s32 lbl_80570A30 = 0;  /* 0x80570A30 */

} /* extern "C" */
