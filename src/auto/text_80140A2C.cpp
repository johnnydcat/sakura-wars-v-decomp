/* Functions from 0x80140A2C to 0x80140C68, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "local/offsetof.h"
#include "cls/GnuMdlInfo.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* GnuMdlInfo: what S_SelValue8013AC4C_80140A2C.f21C points to (struct conversion, step 5) */
/* S_SelValue8013AC4C_80140A2C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_80140A2C_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_80140A2C { S_SelValue8013AC4C_80140A2C_MEMBERS } S_SelValue8013AC4C_80140A2C;
/* SlgUnitChar80003: vtable SlgUnitChar80003_vtbl (auto/text_80140A2C.c) */
typedef SlgUnit SlgUnitChar80003;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK IzTask_Phase2Pre(void *);

extern T_lbl_8056FF88 *gSlgMain;

s32 SlgUnit_SuspendChar(void);

s32 SlgUnit_ScriptCommand(void);

s32 SlgUnit_IsTurnSide(void *arg0);

void SlgUnit_PreDraw(void);

void SlgUnit_OnMessageThunk(s32 arg0);

void SlgUnit_BroadcastMessageThunk(s32 arg0);

s32 SlgUnit_ResumeChar(void);

s32 SlgUnit_CreateThinker(void);

s32 SlgUnit_CreateState(void);

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

extern const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

M2C_UNK SlgUnit_SlotB0(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_80140A2C *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

extern void *SlgUnitChar80003_vtbl[];

#ifdef TARGET_PC
void *SlgUnitChar80003_ctor(SlgUnitChar80003 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 passed through to SlgUnit_ctor */
#else
void *SlgUnitChar80003_ctor(SlgUnitChar80003 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *a);
#endif
#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitChar80003_vtbl;
    arg0->f34 = &SlgUnitChar80003_vtbl[14];
    return arg0;
}

void SlgUnitChar80003_EnableCollision(SlgUnitChar80003 *arg0) {
    M2C_UNK SlgMapSys_GetFieldGrid(void *, s32);
    M2C_UNK SlgGrid_UpdateCollisionObj(s32, void *, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    s32 var_r3;
    s32 temp_r3;
    s32 ret;

    if (!(arg0->fB4 & 0x20)) {
        if ((void *) gSlgMain != NULL) {
            var_r3 = gSlgMain->f80;
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = SlgMapSys_GetFieldGrid((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                if (((Obj80406E20V *)arg0)->m800F02F4() != 0) {
                    ret = SlgGrid_UpdateCollisionObj(temp_r3, (char *)&arg0->f2E0, 1, 1, 0x2000);
                    arg0->f350 = temp_r3;
                    if (ret != 0) {
                        arg0->fB4 |= 0x20;
                    }
                } else {
                    SlgGrid_UpdateCollisionObj(temp_r3, (char *)&arg0->f2E0, 0, 1, 0x2000);
                    arg0->f350 = 0;
                    arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
                }
            }
        }
    }
}

void SlgUnitChar80003_DisableCollision(SlgUnitChar80003 *arg0) {
    M2C_UNK SlgMapSys_GetFieldGrid(void *, s32);
    M2C_UNK SlgGrid_UpdateCollisionObj(s32, void *, s32, s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    s32 var_r3;
    s32 temp_r3;

    if (arg0->fB4 & 0x20) {
        if ((void *) gSlgMain != NULL) {
            var_r3 = gSlgMain->f80;
        } else {
            var_r3 = 0;
        }
        if (var_r3 != 0) {
            temp_r3 = SlgMapSys_GetFieldGrid((void *) var_r3, arg0->f454);
            if (temp_r3 != 0) {
                SlgGrid_UpdateCollisionObj(temp_r3, (char *)&arg0->f2E0, 0, 1, 0x2000);
                arg0->f350 = 0;
                arg0->fB4 = arg0->fB4 & 0xFFFFFFDF;
            }
        }
    }
}

M2C_UNK SlgUnitChar80003_dtor(void *arg0, s32 arg1) {
    SlgUnit *self = (SlgUnit *)arg0;
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&self->f2E0, -1);
            SlgMsgNode_dtor(&self->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
void SlgUnitChar80003_dtorThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitChar80003_dtorThunk(s32 arg0) {
#endif
    M2C_UNK SlgUnitChar80003_dtor(void *arg0, s32 arg1);
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgUnitChar80003_dtor)(arg0 - offsetof(SlgUnit, f34), arg1);
#else
    ((M2C_UNK (*)(s32))SlgUnitChar80003_dtor)(arg0 - offsetof(SlgUnit, f34));
#endif
}

s32 SlgGrid_UpdateCollisionObj(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

/* data (moved from auto_data/data_804010A8.c) */
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void IzTask_Phase4Pre();
extern void SlgUnit_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
extern void SlgUnit_OnMessage();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_Draw();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_Slot6C();
extern void SlgUnit_Slot70();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_Slot88();
extern void SlgUnit_Slot8C();
extern void SlgUnit_Slot90();
extern void SlgUnit_Slot94();
extern void SlgUnit_Slot98();
extern void SlgUnit_Slot9C();
extern void SlgUnit_SlotA0();
extern void SlgUnit_SlotA4();
extern void SlgUnit_SlotA8();
extern void SlgUnit_SlotAC();
extern void SlgUnit_SlotB4();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();

extern void SlgUnit_SlotD0();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitChar80003_vtbl[58] = {
    0, 0, &SlgUnitChar80003_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &IzTask_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnit_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnit_Kill, 0, 0,
    &SlgUnitChar80003_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnit_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnitChar80003_EnableCollision, &SlgUnitChar80003_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

} /* extern "C" */
