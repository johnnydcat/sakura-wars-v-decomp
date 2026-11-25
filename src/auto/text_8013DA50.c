/* Functions from 0x8013DA50 to 0x8013DED0, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/SlgUnit.h"
#include "cls/GnuMdlInfo.h"
/* structs of this unit (struct conversion, hgen) */
/* GnuMdlInfo: what S_SelValue8013AC4C_8013DA50.f21C points to (struct conversion, step 5) */
/* S_SelValue8013AC4C_8013DA50: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8013DA50_MEMBERS \
    u8 p0[0x21C]; \
    GnuMdlInfo *f21C;
typedef struct S_SelValue8013AC4C_8013DA50 { S_SelValue8013AC4C_8013DA50_MEMBERS } S_SelValue8013AC4C_8013DA50;
/* SlgUnitChar20044: vtable SlgUnitChar20044_vtbl (auto/text_8013DA50.c); ctor/dtor SlgUnitChar20044_ctor; alloc size 0x4D0 */
#define Obj8040096C_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x6C]; \
    u32 fA4; \
    u8 pA8[0x4]; \
    u32 fAC; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x388]; \
    u32 f454; \
    u8 p458[0x74]; \
    s32 f4CC;
typedef struct SlgUnitChar20044 { Obj8040096C_MEMBERS } SlgUnitChar20044;
/* pointee structs (pointer analysis, s58) */

extern void *SlgUnitChar20044StateDestroy_vtbl[];
extern void *SlgUnitChar20044_vtbl[];
M2C_UNK SlgUnit_Vibrate(void *, s32);

void SlgMsgNode_OnMessage(void);
s32 SlgUnitStateBase_CanChangeState(void);
s32 SlgUnit_SuspendChar(void);
s32 SlgUnit_ScriptCommand(void);
s32 SlgUnit_IsTurnSide(void *arg0);
void SlgUnit_PreDraw(void);
void SlgUnit_BroadcastMessageThunk(s32 arg0);
s32 SlgUnit_ResumeChar(void);
s32 SlgUnit_CreateThinker(void);
s32 SlgUnitChar20044_CreateState(SlgUnitChar20044 *arg0, s32 arg1, s32 arg2, s32 arg3);
void SlgUnitChar20044_Phase2Pre(void);
void SlgUnitChar20044_OnMessage(SlgUnitChar20044 *arg0, s32 arg1);
M2C_UNK SlgUnitChar20044_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitChar20044StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar20044_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20044_dtorThunk(s32 arg0);
#endif
void SlgUnitChar20044_OnMessageThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitChar20044StateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitChar20044StateDestroy_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
#ifdef TARGET_PC
void IzTask_Phase2Pre(void);
#else
M2C_UNK IzTask_Phase2Pre(void *);
#endif
extern void SlgUnitStateDestroy_Kill();
extern void SlgUnitStateDestroy_Slot4C();
extern void SlgUnitStateDestroy_Phase1Pre();
extern void SlgUnitStateDestroy_Phase3Pre();
extern void SlgUnitStateDestroy_Phase4Pre();
extern void SlgMsgNode_BroadcastMessage();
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
extern void IzTask_Phase1Post();
extern void IzTask_Phase2Post();
extern void IzTask_Phase3Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
void *SlgUnitChar20044StateDestroy_vtbl[0x15] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20044StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20044StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState };
void *SlgUnitChar20044_vtbl[0x39] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20044_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)SlgUnitChar20044_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitChar20044_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnitChar20044_OnMessageThunk, (void *)SlgUnitChar20044_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitChar20044_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar };

extern s32 gSlgWork;

M2C_UNK SlgUnitSys_AddDamage(void *,s32,s32,s32,s32,f32,f32,f32);

extern s32 lbl_8056FF6C;

void fn_801BFED8(void *, s16);

u32 SlgUnit_RemapResId(void *, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_ctor(void *a);

const s32 lbl_803BCA40[];

M2C_UNK SlgUnit_RequestState(void *, s32, s32, s32, s32, f32);

f32 GnuValue_GetFloat(s32);

#pragma push

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8013DA50 *owner, s32 id, s32 variant) {
    GnuMdlInfo_entry *entry;
    u32 index;
    GnuMdlInfo *table;

    if (owner->f21C == NULL) return 0;
    index = SlgUnit_RemapResId(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = NULL;
    else entry = table->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (entry->f9 <= 1) return 0;
        return entry->f4 + 12;
    }
    if (entry->f9 == 0) return 0;
    return entry->f4;
}

#pragma pop

#pragma explicit_zero_data on
const f32 lbl_80572E20[1] = {0.0f};
const f32 lbl_80572E24[1] = {10.0f};
const f32 lbl_80572E28[1] = {1.0f};
void *SlgUnitChar20044_ctor(SlgUnitChar20044 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK SlgUnit_ctor(void *);
    
    f32 f0;
    f32 f1;
    f32 f2;
    f32 f3;
    f32 f4;
    u32 flagsB0;
    u32 midB0;
    u32 flagsAC;
    u32 vt2;
    u32 vt;
    u32 type;

    ((M2C_UNK (*)(void *,void *,s32,s32,s32))SlgUnit_ctor)(arg0,arg1,arg2,arg3,arg4);
    vt = (u32)((u8 *)SlgUnitChar20044_vtbl);
    vt2 = vt + 0x38;
    f2 = arg0->fC4;
    f1 = lbl_80572E20[0];
    f0 = arg0->fBC;
    f3 = f2 + f1;
    flagsB0 = (u32)arg0->fB0;
    f4 = f0 + f1;
    flagsAC = arg0->fAC | 0x2000;
    midB0 = flagsB0 | 0x08000000;
    f2 = arg0->fC0;
    f1 = f2 + lbl_80572E24[0];
    type = arg0->f454;
    arg0->f10 = (void *)vt;
    arg0->f34 = (void *)vt2;
    arg0->f34 = (void *)vt2;
    arg0->fAC = flagsAC;
    arg0->fBC = f4;
    arg0->fC0 = f1;
    arg0->fC4 = f3;
    arg0->fC8 = lbl_80572E28[0];
    arg0->fA4 = arg0->fA4 | 0x02000000;
    arg0->fB0 = midB0 | 0x40;
    switch (type) {
    case 1:
        arg0->f4CC = 0x40;
        break;
    case 2:
        arg0->f4CC = 0x20;
        break;
    case 3:
        arg0->f4CC = 8;
        break;
    case 4:
        arg0->f4CC = 0x10;
        break;
    default:
        arg0->f4CC = 0;
        break;
    }
    return arg0;
}

s32 SlgUnitChar20044_CreateState(SlgUnitChar20044 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *GnkTask_New(s32);
    void *SlgUnitChar20044StateDestroy_ctor();
    void *temp_r3;

    switch (arg1) {
    case 2:
    case 20:
        arg0->fB0 |= 0x08000000;
        break;
    case 21:
        temp_r3 = GnkTask_New(0x74);
        if (temp_r3 != NULL) {
            temp_r3 = SlgUnitChar20044StateDestroy_ctor(temp_r3, arg0, arg1, arg2, arg3);
        }
        return (s32) temp_r3;
    }
    return 0;
}

void SlgUnitChar20044_Phase2Pre(void) {
#ifdef TARGET_PC
    void IzTask_Phase2Pre(void);
#else
    M2C_UNK IzTask_Phase2Pre();
#endif
    IzTask_Phase2Pre();
}

static inline void AddField244Bits(s32 mask) {
    extern T_lbl_8056FF68 *gSlgFlag;
    extern s32 lbl_8056FF6C;
    T_lbl_8056FF68 *p;
    s32 cur;
    s32 sum;

    p = gSlgFlag;
    cur = p->f244;
    if (!(cur & mask) && lbl_8056FF6C == 0) {
        sum = mask + cur;
        if (lbl_8056FF6C == 0) p->f244 = sum;
    }
}

void SlgUnitChar20044_OnMessage(SlgUnitChar20044 *arg0, s32 arg1)
{
#ifdef TARGET_PC
  M2C_UNK SlgUnit_OnMessage(s32, s32);
#else
  M2C_UNK SlgUnit_OnMessage(s32);
#endif
  extern T_lbl_8056FF68 *gSlgFlag;
  extern s32 lbl_8056FF6C;
#ifdef TARGET_PC
  SlgUnit_OnMessage((s32) arg0, arg1);
#else
  SlgUnit_OnMessage((s32) arg0);
#endif
  switch (arg1)
  {
    case 0:
      if ((gSlgFlag->f248) & (arg0->f4CC))
    {
      arg0->fAC &= ~0x2000;
    }
      break;

    case 12:
      if (((s32)arg0->fA4) & 0x01000000)
    {
      AddField244Bits(arg0->f4CC);
    }
      break;

    case 16:
    {
      f32 *v = (&arg0->fBC);
      f32 z = v[2] + lbl_80572E20[0];
      f32 x = v[0] + lbl_80572E20[0];
      f32 y = v[1] + lbl_80572E24[0];
      v[0] = x;
      v[2] = z;
      v[1] = y;
      v[3] = lbl_80572E28[0];
      arg0->fA4 |= 0x02000000;
      arg0->fB0 |= 0x40;
      break;
    }

    case 17:
      arg0->fB0 |= 0x08000000;
      break;

  }

}

/* T_fn_8013DD10_arg0: what arg0 of SlgUnitChar20044StateDestroy_ctor points to */
typedef struct T_fn_8013DD10_arg0 { u8 p0[0x10]; void *f10; u8 p14[0x20]; void *f34; u8 p38[0x10]; s32 f48; } T_fn_8013DD10_arg0;
#ifdef TARGET_PC
void *SlgUnitChar20044StateDestroy_ctor(T_fn_8013DD10_arg0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitChar20044StateDestroy_ctor(T_fn_8013DD10_arg0 *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor();
#endif
    
#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor();
#endif
    arg0->f10 = SlgUnitChar20044StateDestroy_vtbl;
    arg0->f34 = &SlgUnitChar20044StateDestroy_vtbl[14];
    arg0->f48 = arg0->f48 | 8;
    return arg0;
}

M2C_UNK SlgUnitChar20044_dtor(SlgUnit *arg0, s32 arg1) {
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

M2C_UNK SlgUnitChar20044StateDestroy_dtor(SlgUnitStateBase *arg0, s32 arg1) {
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
void SlgUnitChar20044_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar20044_dtor(SlgUnit *, s32);
    SlgUnitChar20044_dtor(PC_CAST(SlgUnit *) (arg0 - 0x34), arg1);
#else
void SlgUnitChar20044_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar20044_dtor();
    SlgUnitChar20044_dtor(arg0 - 0x34);
#endif
}

void SlgUnitChar20044_OnMessageThunk(s32 arg0, s32 arg1) {
    void SlgUnitChar20044_OnMessage(SlgUnitChar20044 *, s32);
    SlgUnitChar20044_OnMessage((void *) (arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitChar20044StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitChar20044StateDestroy_dtor(SlgUnitStateBase *, s32);
    SlgUnitChar20044StateDestroy_dtor(PC_CAST(SlgUnitStateBase *) (arg0 - 0x34), arg1);
#else
void SlgUnitChar20044StateDestroy_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitChar20044StateDestroy_dtor();
    SlgUnitChar20044StateDestroy_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitChar20006_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitChar20006_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitChar20006_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4CC);
    if (temp_r3 != NULL) {
        SlgUnitChar20006_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitChar20006_ctor(void *arg0);

