/* Functions from 0x801474CC to 0x801475F8, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj804013B8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_801474CC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801474CC_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_801474CC { S_SelValue8013AC4C_801474CC_MEMBERS } S_SelValue8013AC4C_801474CC;
/* pointee structs (pointer analysis, s58) */
typedef struct S_SelValue8013AC4C_801474CC_f21C S_SelValue8013AC4C_801474CC_f21C;
typedef struct S_SelValue8013AC4C_801474CC_f21C_f18 S_SelValue8013AC4C_801474CC_f21C_f18;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
#define S_SelValue8013AC4C_801474CC_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_801474CC_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_801474CC_f21C { S_SelValue8013AC4C_801474CC_f21C_MEMBERS };
#define S_SelValue8013AC4C_801474CC_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_801474CC_f21C_f18 { S_SelValue8013AC4C_801474CC_f21C_f18_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };

extern void *lbl_804013B8[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
void fn_80146428(void);
M2C_UNK fn_80147574(Obj803DF4E0 *, s32);
void fn_801475F0(s32 arg0);
extern void fn_8019A3D0();
void *lbl_804013B8[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80147574, (void *)0x00000000, (void *)0x00000000, (void *)fn_801475F0, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80146428, (void *)fn_800F02D8, (void *)fn_800F02D4, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;

struct V4 { s32 pad; virtual void v00() = 0; virtual void v01() = 0; virtual void v02() = 0; virtual void v03(s32, s32) = 0; };

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" const s32 lbl_803BCA40[];

extern "C" M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

extern "C" f32 fn_800B4758(s32);

extern "C" {
u32 fn_801B2D10(void *, s32);
void *fn_801B3700(void *, s32, s32, s32);
M2C_UNK fn_8019C7D0(void *, u32, s32);
M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);
void fn_801BFED8(void *, s16);
void fn_801C16CC(void *, s32);
M2C_UNK fn_80186504(void *, s32);
s32 fn_801B3688(void *, s32);
M2C_UNK fn_801C19C8(void *, s32);
f32 fn_800B4758(s32);
M2C_UNK fn_801CE010(void *, void *);
M2C_UNK fn_801AF724(void *, s32, s32, s32, s32, f32, f32, f32);
}
static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801474CC *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_801474CC_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_801474CC_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

static inline s32 SeVolume8013AC4C(s32 mode) {
    s32 vol;
    switch (mode) {
    case 0:
        vol = 100;
        break;
    case 1:
        vol = 200;
        break;
    case 2:
        vol = 300;
        break;
    }
    return vol;
}
static inline void SetSeVol8013AC4C(void *se, s32 vol) {
    if (se) {
        ((V4 *)((u8 *)se + 0x14))->v03(vol, 1);
    }
}

extern "C" void fn_8013AC4C(void *arg0);

#pragma cplusplus off

M2C_UNK fn_801474CC(Obj804013B8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8019A248(s32, s32);
    extern u8 lbl_803DF4E0[];

    s32 zero = 0;

    arg0->f10 = lbl_803DF4E0;
    arg0->f0 = 0x45534142;
    arg0->f4 = zero;
    arg0->f8 = zero;
    arg0->fC = zero;
    fn_8019A248((s32) arg0 + 0x14, arg1);
    arg0->f10 = ((u8 *)lbl_804013B8);
    arg0->f14 = ((u8 *)lbl_804013B8) + 0xC;
    arg0->f0 = 0x42414E53;
    arg0->f28 = zero;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg3;
    arg0->f30 = arg2;
    return (M2C_UNK) arg0;
}

M2C_UNK fn_80147574(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8019A2F0(void *, s32);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        fn_8019A2F0((char *) arg0 + 0x14, 0);
        if (arg0 != NULL) {
            arg0->f10 = lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_801475F0(s32 arg0) {
    M2C_UNK fn_80147574();
    fn_80147574(arg0 - 0x14);
}

