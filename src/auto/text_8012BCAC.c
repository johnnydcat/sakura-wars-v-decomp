/* Functions from 0x8012BCAC to 0x8012C060, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct T_fn_8012BCAC_p T_fn_8012BCAC_p;
typedef struct T_fn_8012BDC4_p T_fn_8012BDC4_p;
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define T_fn_8012BCAC_p_MEMBERS \
    u8 p0[0x110]; \
    u32 f110;
struct T_fn_8012BCAC_p { T_fn_8012BCAC_p_MEMBERS };
#define T_fn_8012BDC4_p_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8;
struct T_fn_8012BDC4_p { T_fn_8012BDC4_p_MEMBERS };

extern void *SlgUnitChar30002_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnit_CreateState(void);
void SlgUnitChar30002_Kill(s32 arg0);
void SlgUnitChar30002_Phase2Pre(s32 arg0);
void SlgUnitChar30002_OnMessage(void *arg0, s32 arg1);
M2C_UNK SlgUnitChar30002_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar30002_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar30002_dtorThunk(s32 arg0);
#endif
void SlgUnitChar30002_OnMessageThunk(s32 arg0, s32 arg1);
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
void *SlgUnitChar30002_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar30002_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar30002_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitChar30002_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar30002_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar30002_OnMessageThunk, (void *)SlgUnitChar30002_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnit_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
M2C_UNK IzTask_Phase2Pre(void *);

extern T_lbl_8056FF88 *gSlgMain;

#ifdef TARGET_PC
M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, s32);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

#ifdef TARGET_PC
void *SlgUnitChar30002_ctor(SlgUnitChar30002 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
#else
void *SlgUnitChar30002_ctor(SlgUnitChar30002 *arg0) {
#endif
    
#ifdef TARGET_PC
    M2C_UNK SlgUnit_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnit_ctor();
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    T_fn_8012BCAC_p *p;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = ((u8 *)SlgUnitChar30002_vtbl);
    arg0->f34 = ((u8 *)SlgUnitChar30002_vtbl) + 0x38;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = &temp_r5->f1C[temp_r3];
        }
        if (var_r3 != NULL) {
            if (var_r3->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = var_r3->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    p = SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x186A0, 0);
    p->f110 = 0xBB8;
    return arg0;
}

void SlgUnitChar30002_Kill(s32 arg0) {
    M2C_UNK SlgSeStop(s32);
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgSeStop(0x43);
    SlgUnit_DeleteAbk(arg0, 0x186A0);
    SlgUnit_Kill(arg0);
}

void SlgUnitChar30002_Phase2Pre(s32 arg0) {
    M2C_UNK SlgUnit_FindFirstAbk(s32, s32);
    s32 fn_8012BF10();
    M2C_UNK IzTask_Phase2Pre(void *);
    T_fn_8012BDC4_p *p;

    p = (T_fn_8012BDC4_p *)SlgUnit_FindFirstAbk(arg0, 0x186A0);
    if (p != 0) {
        if (fn_8012BF10(arg0) == 0) {
            p->fE8 |= 8;
            return;
        }
        p->fE8 &= ~8;
        IzTask_Phase2Pre((void *)arg0);
    }
}

void SlgUnitChar30002_OnMessage(void *arg0, s32 arg1) {
    M2C_UNK SlgSePlay(s32, s32, s32, s32, f32);
    M2C_UNK SlgSeStop(s32);
    M2C_UNK SlgUnit_OnMessage();
    s32 fn_8012BF10();
    
    extern s32 gSlgWork;

    SlgUnit_OnMessage(arg0, arg1);
    switch (arg1) {
    case 12:
        SlgSeStop(0x43);
        break;
    case 13:
        if (fn_8012BF10(arg0) != 0) {
            SlgSePlay(0x43, 0, 1, -1, 0.0f);
        }
        break;
    case 11:
        if (fn_8012BF10(arg0) != 0) {
            if (*(s32 *) gSlgWork != 0) {
                SlgSePlay(0x43, 0, 1, -1, 0.0f);
            }
        } else {
            SlgSeStop(0x43);
        }
        break;
    }
}

s32 fn_8012BF10(void);
s32 fn_8012BF10(void) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 temp_r0;
    s32 temp_r3;
    T_lbl_8056FF88_f80 *var_r3;

    if ((void *) gSlgMain != NULL) {
        var_r3 = gSlgMain->f80;
    } else {
        var_r3 = NULL;
    }
    if (var_r3->f4C & 2) {
        return 0;
    }
    temp_r0 = gSlgFlag->f0;
    temp_r3 = gSlgFlag->f8;
    if ((temp_r0 == 4) && (temp_r3 == 0)) {
        return 1;
    }
    return 0;
}

M2C_UNK SlgUnitChar30002_dtor(SlgUnit *arg0, s32 arg1) {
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
void SlgUnitChar30002_dtorThunk(s32 arg0, s32 arg1) {
    SlgUnitChar30002_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}
#else
void SlgUnitChar30002_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar30002_dtor();
    SlgUnitChar30002_dtor(arg0 - 0x34);
}
#endif

void SlgUnitChar30002_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar30002_OnMessage();
    SlgUnitChar30002_OnMessage(arg0 - 0x34, arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar30001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar30001_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar30001_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitChar30001_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar30001_ctor(void *arg0);

static inline s32 SelValue8013AC4C(SlgUnitChar30002 *owner, s32 id, s32 variant) {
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

