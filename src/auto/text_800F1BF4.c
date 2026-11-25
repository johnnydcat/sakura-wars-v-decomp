/* Functions from 0x800F1BF4 to 0x800F1EBC, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitDoukokuG: vtable SlgUnitDoukokuG_vtbl (auto/text_800F1BF4.c) */
#define Obj803F82C8_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x38]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4; \
    s32 fF8; \
    s32 fFC; \
    s32 f100; \
    s32 f104; \
    s32 f108; \
    u8 p10C[0x3C0]; \
    s32 f4CC;
typedef struct SlgUnitDoukokuG { Obj803F82C8_MEMBERS } SlgUnitDoukokuG;
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitDoukokuG_vtbl[];

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
void SlgUnitDoukokuG_OnMessage(SlgUnitDoukokuG *arg0, s32 arg1);
typedef struct T_fn_800F1DC4_arg0 {
    u8 p0[0x34];
    char f34;
    u8 p35[0x2AB];
    char f2E0;
} T_fn_800F1DC4_arg0;
s32 SlgUnitDoukokuG_dtor(T_fn_800F1DC4_arg0 *arg0, s32 arg1);
void SlgUnitDoukokuG_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitDoukokuG_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
extern void SlgUnit_Phase3Pre();
extern void SlgUnit_Phase3Post();
extern void SlgUnit_Phase4Post();
extern void SlgUnit_Slot74();
extern void SlgUnit_Slot78();
extern void SlgUnit_Slot7C();
extern void SlgUnit_Slot80();
extern void SlgUnit_Slot84();
extern void SlgUnit_SlotB4();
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
extern void SlgUnit_Draw();
extern void SlgUnit_Slot70();
extern void SlgUnit_BroadcastMessage();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
extern void SlgUnit_PlaySe();
extern void SlgUnit_StopSe();
extern void SlgUnit_Slot60();
extern void SlgUnit_Slot64();
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_Slot6C();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitDoukokuG_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuG_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitDoukokuG_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitDoukokuG_OnMessageThunk, (void *)SlgUnitDoukokuG_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

void *GnkTask_New(s32);

/* T_fn_800F1BF4_arg0: what arg0 of SlgUnitDoukokuG_ctor points to */
typedef struct T_fn_800F1BF4_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x494]; s32 f4CC; } T_fn_800F1BF4_arg0;
#ifdef TARGET_PC
void *SlgUnitDoukokuG_ctor(T_fn_800F1BF4_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);

    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r3-r7 passed through */
#else
void *SlgUnitDoukokuG_ctor(T_fn_800F1BF4_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();

    SlgUnit_ctor();
#endif
    arg0->f10 = ((u8 *)SlgUnitDoukokuG_vtbl);
    arg0->f34 = &SlgUnitDoukokuG_vtbl[0xE];
    arg0->f4CC = 0;
    return arg0;
}

void SlgUnitDoukokuG_OnMessage(SlgUnitDoukokuG *arg0, s32 arg1) {
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(s32, s32);
#else
    M2C_UNK SlgUnit_OnMessage(s32);
#endif
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FFBC *gSlgWork;
#ifdef TARGET_PC
    SlgUnit_OnMessage((s32) arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    SlgUnit_OnMessage((s32) arg0);
#endif
    switch (arg1) {
    case 12:
        if (gSlgFlag->f0 == 1 && gSlgFlag->fC == 1) {
            if ((u32) gSlgWork->f68 == (u32) arg0) {
                arg0->fFC = arg0->fEC;
                arg0->f100 = arg0->fF0;
                arg0->f104 = arg0->fF4;
                arg0->f108 = arg0->fF8;
                arg0->fEC = 0;
                arg0->fF0 = 0x4000;
                arg0->fF4 = 0;
                arg0->fA4 |= 0x02000000;
                arg0->fB0 |= 0x40;
                arg0->f4CC = 1;
                break;
            }
            if ((u32) gSlgWork->fBB4[0] == (u32) arg0) {
                arg0->fFC = arg0->fEC;
                arg0->f100 = arg0->fF0;
                arg0->f104 = arg0->fF4;
                arg0->f108 = arg0->fF8;
                arg0->fEC = 0;
                arg0->fF0 = 0xC000;
                arg0->fF4 = 0;
                arg0->fA4 |= 0x02000000;
                arg0->fB0 |= 0x40;
                arg0->f4CC = 1;
            }
        }
        break;
    case 13:
        if (arg0->f4CC != 0) {
            arg0->fEC = arg0->fFC;
            arg0->fF0 = arg0->f100;
            arg0->fF4 = arg0->f104;
            arg0->fF8 = arg0->f108;
            arg0->fA4 |= 0x02000000;
            arg0->fB0 |= 0x40;
            arg0->f4CC = 0;
        }
        break;
    }
}

s32 SlgUnitDoukokuG_dtor(T_fn_800F1DC4_arg0 *arg0, s32 arg1) {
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
    return (s32) arg0;
}

void SlgUnitDoukokuG_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitDoukokuG_dtor(T_fn_800F1DC4_arg0 *, s32);
    SlgUnitDoukokuG_dtor((T_fn_800F1DC4_arg0 *)((char *) arg0 - 0x34), arg1);
}

void SlgUnitDoukokuG_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitDoukokuG_OnMessage(SlgUnitDoukokuG *, s32);
    SlgUnitDoukokuG_OnMessage((void *) (arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitDoukokuH_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitDoukokuH_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitDoukokuH_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitDoukokuH_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

#ifdef TARGET_PC
void * SlgUnitDoukokuH_ctor(void *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);

M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
void * SlgUnitDoukokuH_ctor(void *arg0);

M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

