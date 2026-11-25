/* Functions from 0x8013A74C to 0x8013A974, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GnuMdlInfo.h"
#include "cls/SlgWorkRef.h"
#include "cls/Obj803E70C4.h"
/* structs of this unit (struct conversion, hgen) */
/* GnuMdlInfo: what S_SelValue8013AC4C_8013A74C.f21C points to (struct conversion, step 5) */
/* S_SelValue8013AC4C_8013A74C: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013A74C_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013A74C { S_SelValue8013AC4C_8013A74C_MEMBERS } S_SelValue8013AC4C_8013A74C;
/* SlgUnitChar10008: vtable SlgUnitChar10008_vtbl (auto/text_8013A74C.c) */
#define Obj80400330_MEMBERS \
    u8 p0[0x34]; \
    SlgMsgNode f34; /* the message-node base */ \
    u8 p48[0x64]; \
    s32 fAC; \
    u8 pB0[0x230]; \
    SlgCollisionObj f2E0; \
    u8 p368[0xEC]; \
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
M2C_UNK SlgUnit_Vibrate(void *, s32);

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnitChar10008_CreateState(void *arg0, s32 arg1);
void SlgUnitChar10008_OnMessage(SlgUnitChar10008 *arg0, s32 arg1);
M2C_UNK SlgUnitChar10008_dtor(void *arg0, s32 arg1);
void SlgUnitChar10008_dtorThunk(s32 arg0, s32 arg1);
void SlgUnitChar10008_OnMessageThunk(s32 arg0, s32 arg1);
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
void *SlgUnitChar10008_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10008_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar10008_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar10008_OnMessageThunk, (void *)SlgUnitChar10008_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar10008_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

/* T_fn_8013A74C_arg0: what arg0 of SlgUnitChar10008_ctor points to */
typedef struct T_fn_8013A74C_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; } T_fn_8013A74C_arg0;
#ifdef TARGET_PC
void *SlgUnitChar10008_ctor(T_fn_8013A74C_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through */
#else
void *SlgUnitChar10008_ctor(T_fn_8013A74C_arg0 *arg0) {
    M2C_UNK SlgUnit_ctor();
    SlgUnit_ctor();
#endif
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
#ifdef TARGET_PC
    M2C_UNK SlgUnit_OnMessage(s32, s32);

    SlgUnit_OnMessage((s32)arg0, arg1); /* PC: r4 = arg1 per asm */
#else
    M2C_UNK SlgUnit_OnMessage(s32);

    SlgUnit_OnMessage((s32)arg0);
#endif
    if (arg1 == 0 && (arg0->fAC & 1)) {
        fn_8013A810((void *)arg0);
    }
}

void fn_8013A810(SlgUnitChar10008 *arg0) {
    M2C_UNK fn_80175260(s32);
    void *SlgMapSys_GetFieldCollision(s32, s32);
    extern T_lbl_8056FF88 *gSlgMain;
    T_fn_8013A810_p *p;
    s32 *q;
    s32 v;

    p = SlgMapSys_GetFieldCollision(gSlgMain != 0 ? gSlgMain->f80 : 0, arg0->f454);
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
    SlgUnitChar10008 *self = arg0;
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
void SlgUnitChar10008_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar10008_dtor(void *, s32);
    SlgUnitChar10008_dtor((void *)(arg0 - 0x34), arg1);
}

void SlgUnitChar10008_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar10008_OnMessage(SlgUnitChar10008 *, s32);
    SlgUnitChar10008_OnMessage((SlgUnitChar10008 *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitThundercloud_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitThundercloud_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitThundercloud_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitThundercloud_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitThundercloud_ctor(void *arg0);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013A74C *owner, s32 id, s32 variant) {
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
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

