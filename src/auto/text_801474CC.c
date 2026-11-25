/* Functions from 0x801474CC to 0x801475F8, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/IzBase.h"
#include "cls/SlgThinkBase.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_801474CC: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_801474CC_MEMBERS \
    u8 p0[0x21C]; \
    void *f21C;
typedef struct S_SelValue8013AC4C_801474CC { S_SelValue8013AC4C_801474CC_MEMBERS } S_SelValue8013AC4C_801474CC;
/* pointee structs (pointer analysis, s58) */

extern void *SlgThinkBase_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of SlgUnitRikarittaStateAtkSpecial_ctor and SlgUnitSagiittaStateAtkSpecial_ctor are built of these. */

void SlgMsgNode_OnMessage(void);
void SlgThinkBase_Phase4(void);
void SlgThinkBase_Phase3(void);
void SlgThinkBase_Phase2(void);
M2C_UNK SlgThinkBase_dtor(IzBase *, s32);
#ifdef TARGET_PC
void SlgThinkBase_dtor_thunk(s32 arg0, s32 arg1);
#else
void SlgThinkBase_dtor_thunk(s32 arg0);
#endif
extern void SlgMsgNode_BroadcastMessage();
void *SlgThinkBase_vtbl[0xC] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkBase_dtor, (void *)0x00000000, (void *)0x00000000, (void *)SlgThinkBase_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgThinkBase_Phase2, (void *)SlgThinkBase_Phase3, (void *)SlgThinkBase_Phase4, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK GnkDelete(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_801474CC *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return (s32)&entry->f4_p[1]; /* the second record */
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

M2C_UNK SlgThinkBase_ctor(SlgThinkBase *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SlgMsgNode_ctor(void *, s32);
    extern u8 IzBase_vtbl[];

    s32 zero = 0;

    arg0->f10 = IzBase_vtbl;
    arg0->f0 = 0x45534142;
    arg0->f4 = zero;
    arg0->f8 = zero;
    arg0->fC = zero;
    SlgMsgNode_ctor(&arg0->f14, arg1);
    arg0->f10 = SlgThinkBase_vtbl;
    arg0->f14 = &SlgThinkBase_vtbl[3]; /* the SlgMsgNode base's vtable */
    arg0->f0 = 0x42414E53;
    arg0->f28 = zero;
    arg0->f2C = (void *)(arg3);
    arg0->f30 = arg2;
    return (M2C_UNK) arg0;
}

M2C_UNK SlgThinkBase_dtor(IzBase *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgThinkBase_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgThinkBase_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgThinkBase_dtor(IzBase *, s32);
#else
    M2C_UNK SlgThinkBase_dtor();
#endif
#ifdef TARGET_PC
    SlgThinkBase_dtor((IzBase *)(arg0 - 0x14), arg1); /* PC: r4 passed through */
#else
    SlgThinkBase_dtor(arg0 - 0x14);
#endif
}

