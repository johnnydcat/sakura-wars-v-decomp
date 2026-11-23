/* Functions from 0x8012B42C to 0x8012B734, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
typedef struct S_fn_8012B63C_arg0 {
    u8 p0[0x34];
    char f34[0x2AC];
    char f2E0[0x4];
} S_fn_8012B63C_arg0;
#include "cls/Obj803EC3F8.h"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8012B42C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012B42C_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803EC3F8 *f21C;
typedef struct S_SelValue8013AC4C_8012B42C { S_SelValue8013AC4C_8012B42C_MEMBERS } S_SelValue8013AC4C_8012B42C;
/* SlgUnitChar30005: vtable SlgUnitChar30005_vtbl (auto/text_8012B42C.c) */
#define Obj803FE5E8_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void * f34; \
    u8 p38[0x494]; \
    s32 f4CC; \
    s32 f4D0; \
    s32 f4D4; \
    s32 f4D8;
typedef struct SlgUnitChar30005 { Obj803FE5E8_MEMBERS } SlgUnitChar30005;
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitChar30005_vtbl[];
M2C_UNK fn_801C19C8(void *, s32);

s32 SlgUnit_SuspendChar(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
void SlgUnitChar30005_Kill(SlgUnitChar30005 *arg0);
void SlgUnitChar30005_Phase2Pre(SlgUnitChar30005 *arg0);
void SlgUnitChar30005_OnMessage(void *arg0, s32 arg1);
M2C_UNK SlgUnitChar30005_dtor(struct S_fn_8012B63C_arg0 *arg0, s32 arg1);
void SlgUnitChar30005_dtorThunk(s32 arg0);
void SlgUnitChar30005_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK fn_801B7410(void *);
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
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void IzTask_Phase4Pre();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar30005_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar30005_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar30005_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar30005_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar30005_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar30005_OnMessageThunk, (void *)SlgUnitChar30005_OnMessage, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)SlgUnit_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)SlgUnit_CreateThinker, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK IzTask_Phase2Pre(void *);

M2C_UNK SlgUnit_ctor(void *a);

s32 IzIRand(s32);
extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

M2C_UNK SlgUnitChar30005_ctor(SlgUnitChar30005 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnit_ctor(void *a);
    
    extern T_lbl_8056FF68 *gSlgFlag;

    SlgUnit_ctor(arg0);
    arg0->f10 = ((u8 *)SlgUnitChar30005_vtbl);
    arg0->f34 = ((u8 *)SlgUnitChar30005_vtbl) + 0x38;
    arg0->f4D4 = 0;
    arg0->f4D8 = 0;
    if (gSlgFlag->fC == 0) {
        arg0->f4CC = 0x45;
        arg0->f4D0 = 0x258;
    } else {
        arg0->f4CC = -1;
        arg0->f4D0 = 0;
    }
    return (s32) arg0;
}

void SlgUnitChar30005_Kill(SlgUnitChar30005 *arg0) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK SlgUnit_Kill(s32);

    fn_801A1880(arg0->f4CC);
    SlgUnit_Kill((s32)arg0);
}

void SlgUnitChar30005_Phase2Pre(SlgUnitChar30005 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    extern T_lbl_8056FF68 *gSlgFlag;
    
    M2C_UNK IzTask_Phase2Pre(void *);
    s32 fn_801A18C8(s32);
    M2C_UNK fn_801A1818(s32, s32, s32, s32, f32);
    s32 IzIRand(s32);
    s32 id;
    IzTask_Phase2Pre(arg0);
    id = arg0->f4CC;
    if (id < 0) return;
    if (gSlgWork->f10 != 0) return;
    if (arg0->f4D8 != 0) return;
    arg0->f4D4++;
    if (gSlgFlag->fC == 0) {
        if (fn_801A18C8(id) == 0 && arg0->f4D4 > arg0->f4D0) {
            fn_801A1818(arg0->f4CC, 0, 1, -1, 0.0f);
            arg0->f4D0 = IzIRand(0x12C) + 0x258;
            arg0->f4D4 = 0;
        }
    } else arg0->f4CC = -1;
}

void SlgUnitChar30005_OnMessage(void *arg0, s32 arg1) {
    M2C_UNK fn_801A1880(s32);
    M2C_UNK fn_801BC2B8();
    SlgUnitChar30005 *obj = (SlgUnitChar30005 *)arg0;

    fn_801BC2B8();
    switch (arg1) {
    case 0x10:
    case 0x47:
    case 0x32:
        fn_801A1880(obj->f4CC);
        obj->f4D8 = 1;
        break;
    case 0x0:
    case 0x11:
    case 0x48:
    case 0x36:
        obj->f4D8 = 0;
        break;
    }
}

M2C_UNK SlgUnitChar30005_dtor(S_fn_8012B63C_arg0 *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2(arg0->f2E0, -1);
            SlgMsgNode_dtor(arg0->f34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void SlgUnitChar30005_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar30005_dtor(struct S_fn_8012B63C_arg0 *arg0, s32 arg1);
    ((M2C_UNK (*)(s32))SlgUnitChar30005_dtor)(arg0 - 0x34);
}

void SlgUnitChar30005_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar30005_OnMessage(void *, s32);
    SlgUnitChar30005_OnMessage((char *) arg0 - 0x34, arg1);
}

void SlgUnitChar30004_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitChar30004_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar30004_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitChar30004_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012B42C *owner, s32 id, s32 variant) {
    Obj803EC3F8_entry *entry;
    u32 index;
    Obj803EC3F8 *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = 0;
    else entry = &table->f1C[index];
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

} /* extern "C" */
