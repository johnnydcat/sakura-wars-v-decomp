/* Functions from 0x8013A74C to 0x8013A974, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EC3F8.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803EC3F8: what S_SelValue8013AC4C_8013A74C.f21C points to (struct conversion, step 5) */
/* S_SelValue8013AC4C_8013A74C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013A74C_MEMBERS \
    u8 p0[0x21C]; \
    Obj803EC3F8 *f21C;
typedef struct S_SelValue8013AC4C_8013A74C { S_SelValue8013AC4C_8013A74C_MEMBERS } S_SelValue8013AC4C_8013A74C;
/* SlgUnitChar10008: vtable SlgUnitChar10008_vtbl (auto/text_8013A74C.c) */
#define Obj80400330_MEMBERS \
    u8 p0[0xAC]; \
    s32 fAC; \
    u8 pB0[0x3A4]; \
    s32 f454;
typedef struct SlgUnitChar10008 { Obj80400330_MEMBERS } SlgUnitChar10008;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_fn_8013A810_p T_fn_8013A810_p;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    s32 f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_fn_8013A810_p_MEMBERS \
    u8 p0[0x3C]; \
    s32 *f3C;
struct T_fn_8013A810_p { T_fn_8013A810_p_MEMBERS };

extern void *SlgUnitChar10008_vtbl[];
M2C_UNK fn_801C19C8(void *, s32);

s32 SlgUnit_SuspendChar(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnitChar10008_CreateState(void *arg0, s32 arg1);
void SlgUnitChar10008_OnMessage(SlgUnitChar10008 *arg0, s32 arg1);
M2C_UNK SlgUnitChar10008_dtor(void *arg0, s32 arg1);
void SlgUnitChar10008_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10008_OnMessageThunk(s32 arg0, s32 arg1);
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
void *SlgUnitChar10008_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10008_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10008_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar10008_OnMessageThunk, (void *)SlgUnitChar10008_OnMessage, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)SlgUnitChar10008_CreateState, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)SlgUnit_CreateThinker, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *GnkTask_New(s32);

extern T_lbl_8056FF88 *gSlgMain;

M2C_UNK SlgUnit_ctor(void *a);

const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

/* T_fn_8013A74C_arg0: what arg0 of SlgUnitChar10008_ctor points to */
typedef struct T_fn_8013A74C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8013A74C_arg0;
void *SlgUnitChar10008_ctor(T_fn_8013A74C_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
    arg0->f10 = ((u8 *)SlgUnitChar10008_vtbl);
    arg0->f34 = &SlgUnitChar10008_vtbl[14];
    return arg0;
}

void fn_8013A810(SlgUnitChar10008 *arg0);

s32 SlgUnitChar10008_CreateState(void *arg0, s32 arg1) {
    if (arg1 == 0x15) {
        fn_8013A810(arg0);
    }
    return 0;
}

void SlgUnitChar10008_OnMessage(SlgUnitChar10008 *arg0, s32 arg1) {
    M2C_UNK fn_801BC2B8(s32);

    fn_801BC2B8((s32)arg0);
    if (arg1 == 0 && (arg0->fAC & 1)) {
        fn_8013A810((void *)arg0);
    }
}

void fn_8013A810(SlgUnitChar10008 *arg0) {
    M2C_UNK fn_80175260(s32);
    void *fn_8018667C(s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    T_fn_8013A810_p *p;
    s32 *q;
    s32 v;

    p = fn_8018667C(gSlgMain != 0 ? gSlgMain->f80 : 0, arg0->f454);
    if (p != NULL) {
        q = p->f3C;
        v = q != NULL ? *q : 0;
        if (v != 0) {
            fn_80175260(v);
        }
    }
}

M2C_UNK SlgUnitChar10008_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgCollisionObj_ctor2(void *, s32);
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            SlgCollisionObj_ctor2((char *)arg0 + 0x2E0, -1);
            SlgMsgNode_dtor((char *)arg0 + 0x34, 0);
            GnkTask_dtor(arg0, 0);
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}
void SlgUnitChar10008_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10008_dtor(void *, s32);
    SlgUnitChar10008_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitChar10008_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar10008_OnMessage(SlgUnitChar10008 *, s32);
    SlgUnitChar10008_OnMessage((SlgUnitChar10008 *)(arg0 - 0x34), arg1);
}

void SlgUnitThundercloud_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *SlgUnitThundercloud_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitThundercloud_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * SlgUnitThundercloud_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013A74C *owner, s32 id, s32 variant) {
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

