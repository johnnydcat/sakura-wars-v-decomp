/* Functions from 0x801407F4 to 0x80140A2C, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct ActorState {
    u8 p0[0x4];
    union { u32 flags; volatile u32 f4; };
    u8 p8[0x88];
    u32 unk90;
    s32 unk94;
    u8 p98[0x18];
    u32 unkB0;
} ActorState;

extern void *SlgUnitChar20027_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
void SlgUnitChar20027_OnMessage(void *arg0, s32 arg1);
s32 SlgUnitChar20027_CreateState(void);
M2C_UNK SlgUnitChar20027_dtor(SlgUnit *arg0, s32 arg1);
void SlgUnitChar20027_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar20027_OnMessageThunk(s32 arg0);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void SlgUnit_Draw();
extern void fn_801B9138();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar20027_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20027_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20027_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar20027_OnMessageThunk, (void *)SlgUnitChar20027_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar20027_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)SlgUnit_IsTurnSide, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)fn_801C0258, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);


M2C_UNK SlgUnit_ctor(void *a);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

/* T_fn_801407F4_arg0: what arg0 of SlgUnitChar20027_ctor points to */
typedef struct T_fn_801407F4_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x5C]; s32 f94; u8 p98[0x18]; s32 fB0; } T_fn_801407F4_arg0;
void *SlgUnitChar20027_ctor(T_fn_801407F4_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    
    SlgUnit_ctor();
    arg0->f10 = ((u8 *)SlgUnitChar20027_vtbl);
    arg0->f34 = &SlgUnitChar20027_vtbl[14];
    if (arg0->f94 == 0x4E3F) {
        arg0->fB0 |= 4;
    }
    return arg0;
}

typedef struct V_fn_80140850_list {
    u8 p0[0x90];
    u32 f90;
} V_fn_80140850_list;
void SlgUnitChar20027_OnMessage(void *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage(void *, s32);
    extern T_lbl_8056FFBC *gSlgWork;
    ActorState *state;
    void **list;
    u32 count;
    u32 i;

    state = (ActorState *) arg0;
    SlgUnit_OnMessage(arg0, arg1);
    switch (arg1) {
    case 12:
        if (state->unk94 == 0x4E3F) {
            count = gSlgWork->fBB0;
            list = (void **) ((s32)&gSlgWork->fBB4);
            for (i = 0; i < count; i++) {
                {
                V_fn_80140850_list *vV_fn_80140850_list = (V_fn_80140850_list *)*list;
                if (vV_fn_80140850_list->f90 == state->unk90) {
                    state->unkB0 &= ~4;
                    state->flags |= 1;
                    break;
                }
                }
                list++;
            }
        }
        break;
    case 13:
        if (state->unk94 == 0x4E3F && (state->flags & 1)) {
            state->unkB0 |= 4;
            state->flags = state->f4 & ~1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
        }
        break;
    }
}

s32 SlgUnitChar20027_CreateState(void) {
    return 0;
}

M2C_UNK SlgUnitChar20027_dtor(SlgUnit *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(&arg0->f2E0, -1);
            SlgMsgNode_dtor(&arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
void SlgUnitChar20027_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar20027_dtor(SlgUnit *, s32);
    SlgUnitChar20027_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

void SlgUnitChar20027_OnMessageThunk(s32 arg0) {
    void SlgUnitChar20027_OnMessage();
    SlgUnitChar20027_OnMessage(arg0 - 0x34);
}

void SlgUnitChar80003_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitChar80003_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitChar80003_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitChar80003_ctor(void *arg0);

