/* Functions from 0x801474CC to 0x801475F8, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC3F8.h"
#include "cls/Obj803DF4E0.h"
#include "cls/SlgThinkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_801474CC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801474CC_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_801474CC { S_SelValue8013AC4C_801474CC_MEMBERS } S_SelValue8013AC4C_801474CC;
/* pointee structs (pointer analysis, s58) */

extern void *SlgThinkBase_vtbl[];
M2C_UNK fn_801C19C8(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

void fn_800F0240(void);
void fn_800F02D4(void);
void fn_800F02D8(void);
void SlgThinkBase_Phase2(void);
M2C_UNK SlgThinkBase_dtor(Obj803DF4E0 *, s32);
void SlgThinkBase_dtor_thunk(s32 arg0);
extern void fn_8019A3D0();
void *SlgThinkBase_vtbl[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkBase_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkBase_dtor_thunk, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)SlgThinkBase_Phase2, (void *)fn_800F02D8, (void *)fn_800F02D4, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

M2C_UNK GnkDelete(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801474CC *owner, s32 id, s32 variant) {
    Obj803EC3F8_entry *entry;
    u32 index;
    Obj803EC3F8 *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

M2C_UNK SlgThinkBase_ctor(SlgThinkBase *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgMsgNode_ctor(s32, s32);
    extern u8 IzBase_vtbl[];

    s32 zero = 0;

    arg0->f10 = IzBase_vtbl;
    arg0->f0 = 0x45534142;
    arg0->f4 = zero;
    arg0->f8 = zero;
    arg0->fC = zero;
    SlgMsgNode_ctor((s32) arg0 + 0x14, arg1);
    arg0->f10 = ((u8 *)SlgThinkBase_vtbl);
    arg0->f14 = ((u8 *)SlgThinkBase_vtbl) + 0xC;
    arg0->f0 = 0x42414E53;
    arg0->f28 = zero;
    arg0->f2C = (void *)(arg3);
    arg0->f30 = arg2;
    return (M2C_UNK) arg0;
}

M2C_UNK SlgThinkBase_dtor(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    extern u8 IzBase_vtbl[];

    if (arg0 != NULL) {
        SlgMsgNode_dtor(&arg0->f14, 0);
        if (arg0 != NULL) {
            arg0->f10 = IzBase_vtbl;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            GnkDelete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgThinkBase_dtor_thunk(s32 arg0) {
    M2C_UNK SlgThinkBase_dtor();
    SlgThinkBase_dtor(arg0 - 0x14);
}

