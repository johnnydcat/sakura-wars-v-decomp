/* Functions from 0x8013B4D8 to 0x8013B974, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };

extern void *SlgUnitChar20003StateDestroy_vtbl[];
extern void *SlgUnitChar20003_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_OnMessageThunk(s32 arg0);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnitChar20003_CreateState(SlgUnitChar20003 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitChar20003_Phase2Post(SlgUnitChar20003 *arg0);
void SlgUnitChar20003StateDestroy_Phase1Pre(SlgUnitChar20003StateDestroy *arg0);
M2C_UNK SlgUnitChar20003_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar20003StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
M2C_UNK SlgUnitChar20003_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20003_dtorThunk(s32 arg0);
#endif
void SlgUnitChar20003StateDestroy_dtorThunk(s32 arg0, s32 arg1);
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgMsgNode_BroadcastMessage();
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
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
extern void SlgUnit_OnMessage();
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
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar20003StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20003StateDestroy_dtor, (void *)SlgUnitChar20003StateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20003StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar20003_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20003_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnitChar20003_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20003_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar20003_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

extern T_lbl_8056FFC8 *gSlgRoot;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

#ifdef TARGET_PC
struct Obj80406E20_f240;
void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

#pragma push

static inline s32 SelValue8013AC4C(SlgUnitChar20003 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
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

#pragma pop

typedef struct Obj804005DC_8013B4D8 {
    u8 p0[0x4D0];
    f32 f4D0;
    s32 f4D4;
} Obj804005DC_8013B4D8;
#ifdef TARGET_PC
void *SlgUnitChar20003_ctor(SlgUnitChar20003 *arg0, s32 arg1, s32 arg2, s32 arg3, struct Obj80406E20_f240 *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitChar20003_ctor(SlgUnitChar20003 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *a, s32, s32, s32, struct Obj80406E20_f240 *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif
    
    extern const f32 lbl_80572DA0;
    s32 id; Obj804005DC_8013B4D8 *obj = (Obj804005DC_8013B4D8 *)arg0;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    id = arg0->f94;
    arg0->f10 = ((u8 *)SlgUnitChar20003_vtbl);
    arg0->f34 = ((u8 *)SlgUnitChar20003_vtbl) + 0x38;
    arg0->f4CC = -1;
    obj->f4D0 = lbl_80572DA0;
    obj->f4D4 = 0;
    if (id == 0x4E23) {
        arg0->f4CC = 0x64;
    } else if (id == 0x4E25) {
        arg0->f4CC = 0x65;
    }
    return arg0;
}

s32 SlgUnitChar20003_CreateState(SlgUnitChar20003 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
#ifdef TARGET_PC
    void *SlgUnitChar20003StateDestroy_ctor(SlgUnitChar20003StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4);
#else
    void *SlgUnitChar20003StateDestroy_ctor();
#endif
    void *temp_r3;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    if (arg1 == 0x15) {
        temp_r3 = GnkTask_New(0x7C);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitChar20003StateDestroy_ctor(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void SlgUnitChar20003_Phase2Post(SlgUnitChar20003 *arg0) {
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    M2C_UNK SlgSeStop(s32);
    M2C_UNK SlgUnit_Phase2Post(s32);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80572DA0;
    extern const f32 lbl_80572DA4;
    s32 state; Obj804005DC_8013B4D8 *obj = (Obj804005DC_8013B4D8 *)arg0;

    if (((u32)arg0->fAC) & 0x80) {
        state = arg0->f4CC;
        if (state >= 0 && obj->f4D0 <= lbl_80572DA0) {
            SlgSePlay(state, 0, 0, -1, lbl_80572DA0);
            obj->f4D0 = lbl_80572DA4;
        }
    } else if (obj->f4D0 > lbl_80572DA0) {
        SlgSeStop(arg0->f4CC);
        obj->f4D0 = lbl_80572DA0;
    }
    if (obj->f4D0 > lbl_80572DA0) {
        u32 masked = gSlgRoot->f5C->f18 & 0x0ED00000;
        f32 step = masked == 0x0ED00000 ? lbl_80572DA0 : gSlgRoot->f50;
        obj->f4D0 -= step;
    }
    SlgUnit_Phase2Post((s32) arg0);
}

#ifdef TARGET_PC
void *SlgUnitChar20003StateDestroy_ctor(SlgUnitChar20003StateDestroy *arg0, void *pc_a1, s32 pc_a2, s32 pc_a3, s32 pc_a4) {
#else
void *SlgUnitChar20003StateDestroy_ctor(SlgUnitChar20003StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, void *, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif
    
    extern const f32 lbl_80572DA0;
    SlgFreeCursorUnit *temp_r4;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, pc_a1, pc_a2, pc_a3, pc_a4); /* PC: r4-r7 passed through */
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitChar20003StateDestroy_vtbl);
    arg0->f34.f0 = ((u8 *)SlgUnitChar20003StateDestroy_vtbl) + 0x38;
    arg0->f74 = 0;
    arg0->f78 = lbl_80572DA0;
    temp_r4 = arg0->f4C;
    if (temp_r4->f94 == 0x4E23 && (temp_r4->fAC & 0x40)) {
        arg0->f48 |= 0x18;
    } else {
        arg0->f74 = 1;
    }
    return arg0;
}

void SlgUnitChar20003StateDestroy_Phase1Pre(SlgUnitChar20003StateDestroy *arg0) {
    M2C_UNK SlgUnitStateDestroy_Phase1Pre(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;
    extern const f32 lbl_80572DA0;
    extern const f32 lbl_80572DA8;
    extern const f32 lbl_80572DAC;
    extern const f32 lbl_80572DB0;
    T_lbl_8056FFC8 *p;
    f32 dt;
    f32 t;

    switch (arg0->f74) {
    case 0:
        arg0->f4C->f1A4 = arg0->f78 * lbl_80572DAC + lbl_80572DA8;
        p = gSlgRoot;
        if ((p->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
            dt = lbl_80572DA0;
        } else {
            dt = p->f50;
        }
        arg0->f78 += lbl_80572DB0 * dt;
        if (arg0->f78 >= lbl_80572DA8) {
            arg0->f74 += 1;
        }
        t = arg0->f78;
        if (t > lbl_80572DA8) {
            t = lbl_80572DA8;
        }
        if (t < lbl_80572DA0) {
            t = lbl_80572DA0;
        }
        arg0->f78 = t;
        break;
    case 1:
        SlgUnitStateDestroy_Phase1Pre(arg0);
        break;
    }
}

M2C_UNK SlgUnitChar20003_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar20003StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1) {
    M2C_UNK SlgMsgNode_dtor(void *, s32);
    M2C_UNK GnkTask_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                SlgMsgNode_dtor(&arg0->f34, 0);
                GnkTask_dtor(arg0, 0);
            }
        }
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

#ifdef TARGET_PC
M2C_UNK SlgUnitChar20003_dtorThunk(s32 arg0, s32 arg1) { /* PC: thunk forwards arg1 and the result */
#else
void SlgUnitChar20003_dtorThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitChar20003_dtor(SlgUnit *, s32);
#else
    M2C_UNK SlgUnitChar20003_dtor();
#endif
#ifdef TARGET_PC
    return SlgUnitChar20003_dtor((SlgUnit *)(arg0 - 0x34), arg1);
#else
    SlgUnitChar20003_dtor(arg0 - 0x34);
#endif
}

void SlgUnitChar20003StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar20003StateDestroy_dtor(SlgUnitStateBase *, s32);
    SlgUnitChar20003StateDestroy_dtor((SlgUnitStateBase *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitTrain1_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitTrain1_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitTrain1_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x508);
    if (temp_r3 != NULL) {
        SlgUnitTrain1_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitTrain1_ctor(void *arg0);

/* data (moved from auto_data/sdata2_80572DA0.c) */
const f32 lbl_80572DA0 = 0.0f;
const f32 lbl_80572DA4 = 25.0f;
const f32 lbl_80572DA8 = 1.0f;
const f32 lbl_80572DAC = -1.0f;
const f32 lbl_80572DB0 = 0.033333335f;
