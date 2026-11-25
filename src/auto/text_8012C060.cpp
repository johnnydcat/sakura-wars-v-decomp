/* Functions from 0x8012C060 to 0x8012C514, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnit.h"
#include "cpp/SlgUnit.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8012C060: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012C060_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8012C060 { S_SelValue8013AC4C_8012C060_MEMBERS } S_SelValue8013AC4C_8012C060;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct T_fn_8012C060_p T_fn_8012C060_p;
typedef struct T_fn_8012C16C_flagsBase T_fn_8012C16C_flagsBase;
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define T_fn_8012C060_p_MEMBERS \
    u8 p0[0x110]; \
    u32 f110;
struct T_fn_8012C060_p { T_fn_8012C060_p_MEMBERS };
#define T_fn_8012C16C_flagsBase_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8; \
    u8 pEC[0x28]; \
    u8 f114[0x30];
struct T_fn_8012C16C_flagsBase { T_fn_8012C16C_flagsBase_MEMBERS };
M2C_UNK SlgUnit_Vibrate(void *, s32);

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

M2C_UNK IzMtx_Copy(void *, void *);

s32 SlgUnit_FindFirstAbk(s32, s32);

void *GnkTask_New(s32);

static inline s32 ActorVt_IsActive(Obj80406E20V *obj) { return obj->m801C03C4(); }

M2C_UNK SlgUnit_Kill(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);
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

#ifdef TARGET_PC
void *SlgUnitChar30001_ctor(SlgUnitChar30001 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) { /* PC: ctor args forwarded to SlgUnit_ctor */
    extern void *SlgUnitChar30001_vtbl[];
    M2C_UNK SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
void *SlgUnitChar30001_ctor(SlgUnitChar30001 *arg0) {
    extern void *SlgUnitChar30001_vtbl[];
    M2C_UNK SlgUnit_ctor(void *a);
#endif
    u32 SlgUnit_RemapResId(void *, s32);
    void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
    GnuMdlInfo *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    GnuMdlInfo_entry *var_r3;
    T_fn_8012C060_p *p;

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4); /* PC: r4-r7 passed through per asm */
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitChar30001_vtbl;
    arg0->f34 = &SlgUnitChar30001_vtbl[14];
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = SlgUnit_RemapResId(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= temp_r5->f18->f8) {
            var_r3 = 0;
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
    p = (T_fn_8012C060_p *)SlgUnit_CreateAbkFromDesc(arg0, var_r4, 0x186A0, 0);
    p->f110 = 0x1F40;
    return arg0;
}

void SlgUnitChar30001_Kill(s32 arg0) {
    M2C_UNK SlgUnit_DeleteAbk(s32, s32);
    M2C_UNK SlgUnit_Kill(s32);

    SlgUnit_DeleteAbk(arg0, 0x186A0);
    SlgUnit_Kill(arg0);
}

void SlgUnitChar30001_Phase2Pre(SlgUnitChar30001 *arg0)
{
  M2C_UNK HyCamera_GetPosition(s32, f32 *);
  M2C_UNK HyCamera_GetTarget(s32, f32 *);
  f32 fn_80293440(f32);
  f32 IzFAbs(f32);
  M2C_UNK IzMtx_Identity(void *);
  M2C_UNK IzMtx_SetTrans(void *, void *);
  M2C_UNK IzMtx_CopyRotZYX(void *, void *, s32, s32, s32);
extern T_lbl_805709A0 *gHyCurrentEnv;
  extern u32 lbl_8056FF10;
  extern f32 lbl_8044AE30[4];
  T_fn_8012C16C_flagsBase *obj;
  volatile T_fn_8012C16C_flagsBase *flagsBase;
  u32 key;
  s32 cam;
  s32 rz;
  s32 ry;
  s32 rx;
  f32 s;
  f32 info[4];
  f32 pos[4];
  u8 mtx[0x30];
  obj = (T_fn_8012C16C_flagsBase *)SlgUnit_FindFirstAbk((s32) arg0, 100000);
  flagsBase = obj;
  if (obj != NULL)
  {
    if (ActorVt_IsActive((Obj80406E20V *)arg0) == 0)
    {
      flagsBase->fE8 |= 8;
      return;
    }
    obj->fE8 &= ~8;
    cam = gHyCurrentEnv->f24;
    HyCamera_GetPosition(gHyCurrentEnv->f24, info);
    HyCamera_GetTarget(cam, pos);
    pos[1] = 0.0f;
    key = (u32)arg0->f454;
    if (lbl_8056FF10 != key)
    {
      lbl_8056FF10 = key;
      rz = 0;
      ry = 0;
      rx = 0;
    }
    else
    {
      s = fn_80293440(2.0f * ((pos[0] - lbl_8044AE30[0]) / info[1]));
      s = 0.024543693f * s;
      rz = -((s32) (10430.378f * s));
      s = fn_80293440(2.0f * ((pos[2] - lbl_8044AE30[2]) / info[1]));
      s = 0.024543693f * s;
      rx = (s32) (10430.378f * s);
      ry = 0;
      if ((IzFAbs(rx) > 2730.0f) || (IzFAbs(rz) > 2730.0f))
      {
        rz = 0;
        ry = 0;
        rx = 0;
      }
    }
    IzMtx_Identity(mtx);
    IzMtx_SetTrans(mtx, lbl_8044AE30);
    IzMtx_CopyRotZYX(mtx, mtx, rx, ry, rz);
    IzMtx_Copy(obj->f114, mtx);
    flagsBase->fE8 |= 2;
    lbl_8044AE30[0] = pos[0];
    lbl_8044AE30[1] = pos[1];
    lbl_8044AE30[2] = pos[2];
    lbl_8044AE30[3] = pos[3];
    arg0->fB0 |= 8;
    ((void (*)(void *, void *)) IzTask_Phase2Pre)(arg0, lbl_8044AE30);
  }
}

void SlgUnitChar30001_Phase3Pre(void *arg0) {
    void SlgUnit_Phase3Pre(void *);
    SlgUnit_Phase3Pre(arg0);
}

s32 SlgUnitChar30001_Slot6C(SlgUnitChar30001 *arg0) {
extern T_lbl_8056FF68 *gSlgFlag;
    extern T_lbl_8056FF88 *gSlgMain;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r3;
    T_lbl_8056FF88_f80 *var_r4;

    if ((void *) gSlgMain != NULL) {
        var_r4 = (T_lbl_8056FF88_f80 *)(gSlgMain->f80);
    } else {
        var_r4 = 0;
    }
    if (var_r4->f4C & 2) {
        return 0;
    }
    temp_r4 = arg0->f94;
    temp_r0 = gSlgFlag->f0;
    temp_r3 = gSlgFlag->f8;
    if (temp_r4 == 0x7531) {
        if ((temp_r0 == 1) && ((u32) (temp_r3 - 1) <= 1U)) {
            return 1;
        }
    } else if ((temp_r4 == 0x7533) && (temp_r0 == 8)) {
        return 1;
    }
    return 0;
}

M2C_UNK SlgUnitChar30001_dtor(SlgUnit *arg0, s32 arg1) {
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
void SlgUnitChar30001_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar30001_dtor(SlgUnit *, s32);
    SlgUnitChar30001_dtor((SlgUnit *)(arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void * SlgUnitChar10009_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar10009_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar10009_ctor(void *arg0);
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D4);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))SlgUnitChar10009_ctor)(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar10009_ctor(void *arg0);

M2C_UNK SlgUnit_SlotB0(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012C060 *owner, s32 id, s32 variant) {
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

/* data (moved from auto_data/data_803FE8A0.c) */
extern void SlgUnit_Phase1Pre();
extern void SlgUnit_Phase1Post();
extern void SlgUnit_Phase2Post();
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
extern void SlgUnit_EnableCollision();
extern void SlgUnit_DisableCollision();
extern void SlgUnit_SlotD0();
extern void SlgUnit_SaveState();
extern void SlgUnit_LoadState();
void *SlgUnitChar30001_vtbl[58] = {
    0, 0, &SlgUnitChar30001_dtor, &SlgUnit_Phase1Pre,
    &SlgUnit_Phase1Post, &SlgUnitChar30001_Phase2Pre, &SlgUnit_Phase2Post, &SlgUnitChar30001_Phase3Pre,
    &SlgUnit_Phase3Post, &IzTask_Phase4Pre, &SlgUnit_Phase4Post, &IzTask_CanDelete,
    &IzTask_Slot30, &SlgUnitChar30001_Kill, 0, 0,
    &SlgUnitChar30001_dtorThunk, &SlgUnit_BroadcastMessageThunk, &SlgUnit_OnMessageThunk, &SlgUnit_OnMessage,
    &SlgUnit_BroadcastMessage, &SlgUnit_Draw, &SlgUnit_PreDraw, &SlgUnit_CreateState,
    &SlgUnit_Slot60, &SlgUnit_Slot64, &SlgUnit_IsTurnSide, &SlgUnitChar30001_Slot6C,
    &SlgUnit_Slot70, &SlgUnit_Slot74, &SlgUnit_Slot78, &SlgUnit_Slot7C,
    &SlgUnit_Slot80, &SlgUnit_Slot84, &SlgUnit_Slot88, &SlgUnit_Slot8C,
    &SlgUnit_Slot90, &SlgUnit_Slot94, &SlgUnit_Slot98, &SlgUnit_Slot9C,
    &SlgUnit_SlotA0, &SlgUnit_SlotA4, &SlgUnit_SlotA8, &SlgUnit_SlotAC,
    &SlgUnit_SlotB0, &SlgUnit_SlotB4, &SlgUnit_PlaySe, &SlgUnit_StopSe,
    &SlgUnit_CreateThinker, &SlgUnit_ScriptCommand, &SlgUnit_EnableCollision, &SlgUnit_DisableCollision,
    &SlgUnit_SlotD0, &SlgUnit_SaveState, &SlgUnit_LoadState, &SlgUnit_SuspendChar,
    &SlgUnit_ResumeChar, 0
};

u32 lbl_8056FF10 = 0;

f32 lbl_8044AE30[4] = {0};

} /* extern "C" */
