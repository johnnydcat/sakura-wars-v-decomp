/* Functions from 0x8012B734 to 0x8012BCAC, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cls/S801C1BB8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8012B734: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012B734_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8012B734 { S_SelValue8013AC4C_8012B734_MEMBERS } S_SelValue8013AC4C_8012B734;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct T_fn_8012B734_p T_fn_8012B734_p;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };

#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    u32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define T_fn_8012B734_p_MEMBERS \
    u8 p0[0x110]; \
    s32 f110;
struct T_fn_8012B734_p { T_fn_8012B734_p_MEMBERS };

extern void *SlgUnitChar30004_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
void SlgUnitChar30004_Kill(s32 arg0);
void SlgUnitChar30004_Phase2Pre(s32 arg0);
void SlgUnitChar30004_OnMessage(SlgUnitChar30004 *arg0, s32 arg1);
M2C_UNK SlgUnitChar30004_dtor(SlgUnitChar30004 *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar30004_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar30004_dtorThunk(s32 arg0);
#endif
void SlgUnitChar30004_OnMessageThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_SlotB0(void *);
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
void *SlgUnitChar30004_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar30004_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar30004_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar30004_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar30004_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar30004_OnMessageThunk, (void *)SlgUnitChar30004_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

M2C_UNK SlgUnit_ResumeAbk(s32, s32);
M2C_UNK SlgUnit_PauseAbk(s32, s32);

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32 arg1, s32 arg2, s32 arg3, void *arg4);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitChar30004_ctor(SlgUnitChar30004 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: r4-r7 forwarded to SlgUnit_ctor */
#else
void *SlgUnitChar30004_ctor(SlgUnitChar30004 *arg0) {
#endif
#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor();
#endif
void fn_8012B93C(u8 *);
u32 SlgUnit_RemapResId(void *,s32);
void *SlgUnit_CreateAbkFromDesc(void *,s32,s32,s32);

GnuMdlInfo *table; GnuMdlInfo_entry *entry; T_fn_8012B734_p *p;
u32 index;
s32 value;
#ifdef TARGET_PC
SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
SlgUnit_ctor(arg0);
#endif
arg0->f10=((u8 *)SlgUnitChar30004_vtbl);
arg0->f34=&SlgUnitChar30004_vtbl[0xE];
arg0->f4CC=0;
if(!arg0->f21C) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x43);
table=arg0->f21C;
if(index>=table->f18->f8) entry=NULL;
else entry=&table->f1C[index];
if(entry) {
if(!entry->f9) value=0;
else value=entry->f4;
} else value=0;
}
p=SlgUnit_CreateAbkFromDesc(arg0,value,0x186A0,0);
p->f110=0xBB8;
if(!arg0->f21C) value=0;
else {
index=SlgUnit_RemapResId(arg0,0x43);
table=arg0->f21C;
if(index>=table->f18->f8) entry=NULL;
else entry=&table->f1C[index];
if(entry) {
if(!entry->f9) value=0;
else value=entry->f4;
} else value=0;
}
p=SlgUnit_CreateAbkFromDesc(arg0,value,0x186A0,0);
p->f110=0xBB8;

fn_8012B93C((u8 *)arg0);
return arg0;
}

void SlgUnitChar30004_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A0);
    SlgUnit_Kill(arg0);
}

void SlgUnitChar30004_Phase2Pre(s32 arg0) {
    s32 fn_8012BADC();
    M2C_UNK SlgUnit_PauseAbk(s32, s32);
    M2C_UNK SlgUnit_ResumeAbk(s32, s32);
    M2C_UNK IzTask_Phase2Pre();

    if (fn_8012BADC(arg0) != 0) {
        SlgUnit_ResumeAbk(arg0, 0x186A0);
    } else {
        SlgUnit_PauseAbk(arg0, 0x186A0);
    }
    IzTask_Phase2Pre(arg0);
}

void fn_8012B93C(u8 *arg0);
void fn_8012B93C(u8 *arg0) {
    extern T_lbl_8056FFBC *gSlgWork;
    
    s32 SlgUnit_FindFirstAbk(s32, s32);
    void *SlgUnit_FindNextAbk(s32);
    M2C_UNK IzMtx_Copy(void *, void *);
    M2C_UNK IzMtx_Identity(void *);
    M2C_UNK IzMtx_SetTrans(void *, void *);
    f32 mtx[3][4];
    f32 q[4];
    u8 *obj;
    u8 *data;
    u8 *mgr;
    s32 idx;

    idx = *(s32 *)(arg0 + 0x454);
    mgr = (u8 *)gSlgWork->f50;
    if (mgr != NULL) {
        data = *(u8 **)(mgr + 0x20) + idx * 0x17C;
    } else {
        data = NULL;
    }
    IzMtx_Identity(mtx);
    obj = (u8 *)SlgUnit_FindFirstAbk((s32)arg0, 100000);
    if (obj != NULL) {
        q[0] = *(f32 *)(data + 0x4C);
        q[1] = *(f32 *)(data + 0x50);
        q[2] = *(f32 *)(data + 0x54);
        q[3] = *(f32 *)(data + 0x58);
        q[1] -= 0.2f * *(f32 *)(data + 0x6C);
        IzMtx_SetTrans(mtx, q);
        IzMtx_Copy(obj + 0x114, mtx);
        *(u32 *)(obj + 0xE8) |= 2;
        obj = (u8 *)SlgUnit_FindNextAbk((s32)arg0);
        if (obj != NULL) {
            q[0] = *(f32 *)(data + 0x5C);
            q[1] = *(f32 *)(data + 0x60);
            q[2] = *(f32 *)(data + 0x64);
            q[3] = *(f32 *)(data + 0x68);
            q[1] += 0.2f * *(f32 *)(data + 0x6C);
            IzMtx_SetTrans(mtx, q);
            IzMtx_Copy(obj + 0x114, mtx);
            *(u32 *)(obj + 0xE8) |= 2;
        }
    }
}

void SlgUnitChar30004_OnMessage(SlgUnitChar30004 *arg0, s32 arg1) {
    M2C_UNK SlgUnit_OnMessage();

    SlgUnit_OnMessage(arg0, arg1);
    switch (arg1) {
    case 0x49:
        arg0->f4CC = 1;
        break;
    case 0x4A:
        arg0->f4CC = 0;
        break;
    }
}

s32 fn_8012BADC(SlgUnitChar30004 *arg0);
s32 fn_8012BADC(SlgUnitChar30004 *arg0) {
    s32 fn_801C1BB8();
    extern T_lbl_8056FF88 *gSlgMain;
    extern T_lbl_8056FFBC *gSlgWork;
    S801C1BB8 *p;
    T_lbl_8056FF88_f80 *q;
    s32 kind;

    if (arg0->f4CC != 0) {
        return 0;
    }
    if ((void *) gSlgMain != NULL) {
        q = gSlgMain->f80;
    } else {
        q = NULL;
    }
    if (q->f4C & 2) {
        return 0;
    }
    if (gSlgWork->f44 != 0) {
        return 0;
    }
    p = (S801C1BB8 *)gSlgWork->f68;
    if (p != NULL) {
        kind = p->f94;
        if (kind == 0x1B58) {
            if ((u32) (fn_801C1BB8(p) - 0xA) <= 1U) {
                return 0;
            }
        } else if (kind == 0x1B66) {
            if (p->f3F8 == 0x1A) {
                return 0;
            }
            if (fn_801C1BB8(p) == 0xA) {
                return 0;
            }
        }
    }
    return 1;
}

M2C_UNK SlgUnitChar30004_dtor(SlgUnitChar30004 *arg0, s32 arg1) {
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

#ifdef TARGET_PC
void SlgUnitChar30004_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards r4 */
    SlgUnitChar30004_dtor((SlgUnitChar30004 *) (arg0 - 0x34), arg1);
}
#else
void SlgUnitChar30004_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar30004_dtor();
    SlgUnitChar30004_dtor(arg0 - 0x34);
}
#endif

void SlgUnitChar30004_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar30004_OnMessage(SlgUnitChar30004 *, s32);
    SlgUnitChar30004_OnMessage((void *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar30002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar30002_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar30002_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitChar30002_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar30002_ctor(void *arg0);

void *SlgUnit_FindNextAbk(s32 a);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012B734 *owner, s32 id, s32 variant) {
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

