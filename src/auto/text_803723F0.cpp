/* Functions from 0x803723F0 to 0x80372610, a part of text_8036E288.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/HyPaletteUnit.h"
#include "cpp/Obj803DF4E0.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S803725D0: first parameter of HyPaletteSystem_Alloc */
#define S803725D0_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S803725D0 { S803725D0_MEMBERS } S803725D0;
/* HyPaletteSystem: vtable HyPaletteSystem_vtbl (auto/text_803723F0.c); ctor/dtor HyPaletteSystem_ctor, HyPaletteSystem_dtor; alloc size 0x20; base Obj803DF4E0 */
#define Obj80439370_MEMBERS \
    Obj803DF4E0_MEMBERS
typedef struct HyPaletteSystem { Obj80439370_MEMBERS } HyPaletteSystem;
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

M2C_UNK HyError(s32, s32);

void IzFree(s32, s32);
void *GnkNew(s32);

M2C_UNK GnkDelete(void *);

extern void * HyTexCapture_vtbl[];

void *IzMalloc(s32,s32);
M2C_UNK IzHeap_Alloc(s32,s32,s32);

s32 HyPaletteSystem_InitSystem(void) {
    extern s32 gHyPaletteSystem;
    gHyPaletteSystem = 0;
    return 1;
}

s32 HyPaletteSystem_ExitSystem(void) {
    return 1;
}

s32 HyPaletteSystem_Get(void) {
    extern s32 gHyPaletteSystem;
    return gHyPaletteSystem;
}

s32 HyPaletteSystem_Create(s32 arg0, s32 arg1) {
    void *GnkNew(s32);
    M2C_UNK HyError(s32, s32);
    void *HyPaletteSystem_ctor(HyPaletteSystem *, s32, s32);
    extern s32 gHyPaletteSystem;
    void *var_r3;

    if (gHyPaletteSystem != 0) {
        HyError(3, 0x34);
        return 0;
    }
    var_r3 = GnkNew(0x20);
    if (var_r3 != NULL) {
        var_r3 = HyPaletteSystem_ctor((HyPaletteSystem *)var_r3, arg0, arg1);
    }
    gHyPaletteSystem = (s32)var_r3;
    if (var_r3 != NULL) {
        return 1;
    }
    HyError(4, 0x35);
    return 0;
}

s32 HyPaletteSystem_Destroy(void) {
    extern s32 gHyPaletteSystem;

    if (gHyPaletteSystem != 0) {
        delete (Obj803DF4E0V *)gHyPaletteSystem;
        gHyPaletteSystem = 0;
        return 1;
    }
    HyError(3, 0x36);
    return 0;
}

void * HyPaletteSystem_ctor(HyPaletteSystem *arg0, s32 arg1, s32 arg2);

void *HyPaletteSystem_ctor(HyPaletteSystem *arg0, s32 arg1, s32 arg2) {
    extern void * HyPaletteSystem_vtbl[];

    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = HyPaletteSystem_vtbl;
    arg0->f0 = 0x534C5048;
    arg0->f14 = (void *)arg1;
    arg0->f18 = (void *)0;
    arg0->f1C = arg2;
    return arg0;
}

void *HyPaletteSystem_dtor(HyPaletteSystem *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK HyError(s32, s32);
    extern void * HyPaletteSystem_vtbl[];
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        arg0->f10 = HyPaletteSystem_vtbl;
        if ((s32)arg0->f18 != 0) {
            HyError(3, 0x37);
        }
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return arg0;
}

void *HyPaletteSystem_Alloc(S803725D0 *arg0, s32 arg1) {
    M2C_UNK IzHeap_Alloc(s32, s32, s32);
    void *IzMalloc(s32, s32);
    s32 temp_r3;

    temp_r3 = arg0->f14;
    if (temp_r3 != 0) {
        return (void *)IzHeap_Alloc(temp_r3, arg1, 0);
    } else {
        return IzMalloc(arg1, 0);
    }
}

void HyPaletteSystem_Free(s32 arg0, s32 arg1) {
    void IzFree(s32, s32);

    IzFree(arg1, 0);
}

s32 HyPaletteUnit_ClearLoaded(T_fn_803725FC_arg0 *arg0) {
    arg0->f4 = (s32) (arg0->f4 & 0xDFFFFFFF);
    return 1;
}

void *HyPaletteSystem_vtbl[4] = {
    0, 0, &HyPaletteSystem_dtor, 0
};

#pragma force_active on
s32 gHyPaletteSystem = 0;  /* 0x80570A30 */

} /* extern "C" */
