/* Functions from 0x800FFD04 to 0x801006E8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/GameGlobals.h"
#include "cls/GnuMdlInfo.h"
#include "cls/GnkTask.h"
#include "cls/SlgUnit.h"
#include "cls/SlgUnitStateBase.h"
#include "cls/S801B3040.h"
#include "cls/SlgFreeCursorUnit.h"
/* structs of this unit (struct conversion, hgen) */
/* SlgUnitGaran1003StateAtkNormal: vtable SlgUnitGaran1003StateAtkNormal_vtbl (auto/text_800FFD04.c) */
#define Obj803F9FA8_MEMBERS \
    u8 p0[0x10]; \
    void *f10; \
    u8 p14[0x20]; \
    void *f34; \
    u8 p38[0x10]; \
    s32 f48; \
    struct Obj803F9FA8_f4C *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct SlgUnitGaran1003StateAtkNormal { Obj803F9FA8_MEMBERS } SlgUnitGaran1003StateAtkNormal;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F9FA8_f4C Obj803F9FA8_f4C;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct T_lbl_8056FFBC_fBB4 T_lbl_8056FFBC_fBB4;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_fn_80100050_entry T_fn_80100050_entry;
#define Obj803F9FA8_f4C_MEMBERS \
    u8 p0[0x21C]; \
    struct GnuMdlInfo *f21C; \
    u8 p220[0x24C]; \
    s32 f46C;
struct Obj803F9FA8_f4C { Obj803F9FA8_f4C_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define T_lbl_8056FFBC_fBB4_MEMBERS \
    u8 p0[0x90]; \
    s32 f90; \
    u8 p94[0x10]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8; \
    u8 pCC[0x20]; \
    s32 fEC; \
    s32 fF0; \
    s32 fF4;
struct T_lbl_8056FFBC_fBB4 { T_lbl_8056FFBC_fBB4_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_fn_80100050_entry_MEMBERS \
    u8 p0[0x4]; \
    struct Obj803F9FA8_f4C *f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_80100050_entry { T_fn_80100050_entry_MEMBERS };

extern void *SlgUnitGaran1003StateDestroy_vtbl[];
extern void *SlgUnitGaran1003StateAtkNormal_vtbl[];
extern void *SlgUnitGaran1003_vtbl[];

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
void SlgUnitStateAtkNormal_BeginStep(void);
s32 SlgUnitGaran1003_CreateState(SlgUnitGaran1003 *arg0,s32 arg1,s32 arg2,s32 arg3);
void SlgUnitGaran1003StateAtkNormal_OnMessage(SlgUnitGaran1003StateAtkNormal *arg0, s32 arg1);
void SlgUnitGaran1003StateDestroy_Phase2Pre(SlgUnitGaran1003StateDestroy *arg0);
s32 SlgUnitGaran1003_dtor(SlgUnit *arg0, s32 arg1);
s32 SlgUnitGaran1003StateAtkNormal_dtor(SlgUnit *arg0, s32 arg1);
M2C_UNK SlgUnitGaran1003StateDestroy_dtor(SlgUnit *arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGaran1003_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaran1003_dtorThunk(s32 arg0);
#endif
void SlgUnitGaran1003StateAtkNormal_dtorThunk(s32 arg0, s32 arg1);
#ifdef TARGET_PC
void SlgUnitGaran1003StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaran1003StateAtkNormal_OnMessageThunk(s32 arg0);
#endif
#ifdef TARGET_PC
void SlgUnitGaran1003StateDestroy_dtorThunk(s32 arg0, s32 arg1);
#else
void SlgUnitGaran1003StateDestroy_dtorThunk(s32 arg0);
#endif
M2C_UNK SlgUnitStateAtkNormal_Kill();
M2C_UNK SlgUnitStateAtkNormal_Slot4C(void *);
void SlgUnitStateAtkNormal_Phase1Pre();
M2C_UNK SlgUnit_Kill(s32);
M2C_UNK SlgUnit_SlotB0(void *);
M2C_UNK IzTask_Phase2Pre(void *);
extern void SlgUnitStateAtkNormal_Phase3Pre();
extern void SlgUnitStateAtkNormal_Phase4Pre();
extern void SlgUnitStateAtkNormal_Slot58();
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
void *SlgUnitGaran1003StateDestroy_vtbl[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1003StateDestroy_dtor, (void *)SlgUnitStateDestroy_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgUnitGaran1003StateDestroy_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateDestroy_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateDestroy_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateDestroy_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1003StateDestroy_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgMsgNode_OnMessage, (void *)SlgUnitStateDestroy_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)0x00000000 };
void *SlgUnitGaran1003StateAtkNormal_vtbl[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1003StateAtkNormal_dtor, (void *)SlgUnitStateAtkNormal_Phase1Pre, (void *)IzTask_Phase1Post, (void *)IzTask_Phase2Pre, (void *)IzTask_Phase2Post, (void *)SlgUnitStateAtkNormal_Phase3Pre, (void *)IzTask_Phase3Post, (void *)SlgUnitStateAtkNormal_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnitStateAtkNormal_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1003StateAtkNormal_dtorThunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgUnitGaran1003StateAtkNormal_OnMessageThunk, (void *)SlgUnitStateAtkNormal_Slot4C, (void *)SlgUnitStateBase_CanChangeState, (void *)SlgUnitStateAtkNormal_BeginStep, (void *)SlgUnitStateAtkNormal_Slot58, (void *)SlgUnitGaran1003StateAtkNormal_OnMessage };
void *SlgUnitGaran1003_vtbl[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1003_dtor, (void *)SlgUnit_Phase1Pre, (void *)SlgUnit_Phase1Post, (void *)IzTask_Phase2Pre, (void *)SlgUnit_Phase2Post, (void *)SlgUnit_Phase3Pre, (void *)SlgUnit_Phase3Post, (void *)IzTask_Phase4Pre, (void *)SlgUnit_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgUnit_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgUnitGaran1003_dtorThunk, (void *)SlgUnit_BroadcastMessageThunk, (void *)SlgUnit_OnMessageThunk, (void *)SlgUnit_OnMessage, (void *)SlgUnit_BroadcastMessage, (void *)SlgUnit_Draw, (void *)SlgUnit_PreDraw, (void *)SlgUnitGaran1003_CreateState, (void *)SlgUnit_Slot60, (void *)SlgUnit_Slot64, (void *)SlgUnit_IsTurnSide, (void *)SlgUnit_Slot6C, (void *)SlgUnit_Slot70, (void *)SlgUnit_Slot74, (void *)SlgUnit_Slot78, (void *)SlgUnit_Slot7C, (void *)SlgUnit_Slot80, (void *)SlgUnit_Slot84, (void *)SlgUnit_Slot88, (void *)SlgUnit_Slot8C, (void *)SlgUnit_Slot90, (void *)SlgUnit_Slot94, (void *)SlgUnit_Slot98, (void *)SlgUnit_Slot9C, (void *)SlgUnit_SlotA0, (void *)SlgUnit_SlotA4, (void *)SlgUnit_SlotA8, (void *)SlgUnit_SlotAC, (void *)SlgUnit_SlotB0, (void *)SlgUnit_SlotB4, (void *)SlgUnit_PlaySe, (void *)SlgUnit_StopSe, (void *)SlgUnit_CreateThinker, (void *)SlgUnit_ScriptCommand, (void *)SlgUnit_EnableCollision, (void *)SlgUnit_DisableCollision, (void *)SlgUnit_SlotD0, (void *)SlgUnit_SaveState, (void *)SlgUnit_LoadState, (void *)SlgUnit_SuspendChar, (void *)SlgUnit_ResumeChar, (void *)0x00000000 };

extern T_lbl_8056FFBC *gSlgWork;

M2C_UNK SlgUnitSys_FlushDamage(void *,s32);

extern T_lbl_8056FFC8 *gSlgRoot;

u32 SlgUnit_RemapResId(void *, s32);

void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);

void *GnkTask_New(s32);

M2C_UNK SlgUnit_DeleteAbk(s32, s32);

extern M2C_UNK gSlgMain;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

#ifdef TARGET_PC
void *SlgUnit_ctor(void *a, s32, s32, s32, void *);
#else
M2C_UNK SlgUnit_ctor(void *a);
#endif

#ifdef TARGET_PC
void *SlgUnitGaran1003_ctor(SlgUnitGaran1003 *arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4) {
#else
void *SlgUnitGaran1003_ctor(SlgUnitGaran1003 *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnit_ctor(void *, s32, s32, s32, void *);
#else
    M2C_UNK SlgUnit_ctor(void *);
#endif

#ifdef TARGET_PC
    SlgUnit_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnit_ctor(arg0);
#endif
    arg0->f10 = SlgUnitGaran1003_vtbl;
    arg0->f34 = &SlgUnitGaran1003_vtbl[14];
    arg0->f4D0 = 0;
    arg0->f4CC = -1;
    return arg0;
}

s32 SlgUnitGaran1003_CreateState(SlgUnitGaran1003 *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *SlgUnitGaran1003StateAtkNormal_ctor();void *SlgUnitGaran1003StateDestroy_ctor();
M2C_UNK SlgUnitAbk_AttachToUnit(void*,s32,s32);
extern T_lbl_8056FFBC *gSlgWork;
s32 old,value,allocated;u32 index;GnuMdlInfo *table; GnuMdlInfo_entry *entry; void *result;
if(arg0->f4&0x40000000)return 0;
old=arg0->f4CC;
if(arg0->f8C->f4==arg0 && gSlgWork->f10!=2) {
if((u32)(arg1-3)<=3U || arg1==9)arg0->f4CC=0x182b8;
else arg0->f4CC=-1;
}else arg0->f4CC=-1;
if(old!=arg0->f4CC) {
if(old>=0)SlgUnit_DeleteAbk((s32)arg0,0x2b5c);
if(arg0->f4CC>=0) {
if(arg0->f21C==0) value=0;
else { index=SlgUnit_RemapResId(arg0,0x43); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
result=SlgUnit_CreateAbkFromDesc(arg0,value,0x2b5c,1);if(result) {
SlgUnitAbk_AttachToUnit(result,arg0->f46C->f90,-1);
}
}}
switch(arg1) {
case 9:
if(arg0->f21C==0) value=0;
else { index=SlgUnit_RemapResId(arg0,0x2a); table=arg0->f21C;
if(index>=table->f18->f8) entry=0;
else entry=&table->f1C[index];
if(entry) {if(entry->f9==0)value=0;else value=entry->f4;} else value=0;}
result=SlgUnit_CreateAbkFromDesc(arg0,value,0,0);
arg0->f4D0=(s32)result;
SlgUnitAbk_AttachToUnit(result,arg0->f46C->f90,-1);
break;
case 14:
if(arg0->f4D0) {SlgUnit_DeleteAbk((s32)arg0,0);arg0->f4D0=0;}
allocated=(s32)GnkTask_New(0x88);if(allocated)allocated=(s32)SlgUnitGaran1003StateAtkNormal_ctor((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)GnkTask_New(0x7c);if(allocated)return (s32)SlgUnitGaran1003StateDestroy_ctor((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}

#ifdef TARGET_PC
void * SlgUnitGaran1003StateAtkNormal_ctor(SlgUnitGaran1003StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitGaran1003StateAtkNormal_ctor(SlgUnitGaran1003StateAtkNormal *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitGaran1003StateAtkNormal_ctor(SlgUnitGaran1003StateAtkNormal *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitGaran1003StateAtkNormal_ctor(SlgUnitGaran1003StateAtkNormal *arg0) {
#endif
#ifdef TARGET_PC
    M2C_UNK SlgUnitStateAtkNormal_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateAtkNormal_ctor();
#endif
    
#ifdef TARGET_PC
    SlgUnitStateAtkNormal_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateAtkNormal_ctor();
#endif
    arg0->f10 = SlgUnitGaran1003StateAtkNormal_vtbl;
    arg0->f34 = &SlgUnitGaran1003StateAtkNormal_vtbl[14];
    arg0->f48 = arg0->f48 | 8;
    return arg0;
}
typedef struct 
  {
    f32 v[3]; /* indexed by the effect kind (f60) */
  } Vec3;

typedef struct V_fn_80100050_global_value {
    u8 p0[0x88];
    void * f88;
} V_fn_80100050_global_value;
void SlgUnitGaran1003StateAtkNormal_OnMessage(SlgUnitGaran1003StateAtkNormal *arg0, s32 arg1)
{
  M2C_UNK SlgUnitSys_FlushDamage(void *, s32);
  u32 SlgUnit_RemapResId(void *, s32);
  void *SlgUnit_CreateAbkFromDesc(void *, s32, s32, s32);
  M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);
#ifdef TARGET_PC
  void fn_801B444C(void *, s32, f32);
#else
  M2C_UNK fn_801B444C(void *, s32, s32, f32);
#endif
  M2C_UNK fn_801B4100(s32, s32, s32);
  M2C_UNK fn_801B4074(s32, s32, s32, s32);
  M2C_UNK
bl_8056FFBC;
#ifdef TARGET_PC
  void IzVec_Add(f32 *, const f32 *, const f32 *);
#endif
  extern const Vec4 lbl_803BC8E8;
  extern const Vec3 lbl_803BC8D8;
  
  Vec3 w;
  Vec4 q;
  T_lbl_8056FFBC_fBB4 *p;
  GnuMdlInfo *table;
  T_fn_80100050_entry *entry;
  S801B3040 *eff;
  Obj803F9FA8_f4C *owner;
  u32 index;
  s32 v;
  struct Flag {s32 n;} a,b;
  s32 key;
  struct Global {V_fn_80100050_global_value *value;} global;
  extern M2C_UNK gSlgMain;
  w = lbl_803BC8D8;
  global = *(struct Global *)&gSlgMain;
  SlgUnitSys_FlushDamage(global.value ? global.value->f88 : NULL, 0);
  switch (arg1)
  {
    case 0x2C:
      q = lbl_803BC8E8;
      IzVec_Add(&q.x, &q.x, (((arg0->f4C))->f46C) + 0xBC);
      p = gSlgWork->fBB4[0];
      p->fBC = q.x;
      p->fC0 = q.y;
      p->fC4 = q.z;
      p->fC8 = q.w;
      a = *(struct Flag *)&p->fA4;
      b = *(struct Flag *)&p->fB0;
      p->fEC = 0;
      p->fF0 = 0xA000;
      p->fF4 = 0;
      p->fA4 = a.n | 0x02000000;
      p->fB0 = b.n | 0x40;
      owner = arg0->f4C;
      key = (arg0->f60) + 0x1B;
      if (!(owner->f21C))
    {
      v = 0;
    }
    else
    {
      index = SlgUnit_RemapResId(owner, key);
      table = owner->f21C;
      if (index >= ((table->f18)->f8))
      {
        entry = 0;
      }
      else
      {
        entry = (T_fn_80100050_entry *)(&table->f1C[index]);
      }
      if (entry)
      {
        if (!(entry->f9))
        {
          v = 0;
        }
        else
        {
          v = ((s32)entry->f4);
        }
      }
      else
      {
        v = 0;
      }
    }
      eff = SlgUnit_CreateAbkFromDesc(arg0->f4C, v, (arg0->f60) + 0x2774, 0);
      eff->fFC = w.v[arg0->f60];
      SlgUnitAbk_AttachToUnit(eff, p->f90, -1);
      break;

    case 0x2D:
      owner = arg0->f4C;
      key = (arg0->f60) + 0x1B;
      if (!(owner->f21C))
    {
      owner = 0;
    }
    else
    {
      index = SlgUnit_RemapResId(owner, key);
      table = owner->f21C;
      if (index >= ((table->f18)->f8))
      {
        entry = 0;
      }
      else
      {
        entry = (T_fn_80100050_entry *)(&table->f1C[index]);
      }
      if (entry)
      {
        if (!(entry->f9))
        {
          owner = 0;
        }
        else
        {
          owner = entry->f4;
        }
      }
      else
      {
        owner = 0;
      }
    }
#ifdef TARGET_PC
      fn_801B444C(p = gSlgWork->fBB4[0], (arg0->f60) + 0x2773, w.v[arg0->f60]); /* PC: r5 = gSlgWork is a leftover; callee reads r3, r4, f1 per asm */
#else
      fn_801B444C(p = gSlgWork->fBB4[0], (arg0->f60) + 0x2773, (s32)gSlgWork, w.v[arg0->f60]);
#endif
      eff = SlgUnit_CreateAbkFromDesc(arg0->f4C, (s32)owner, (arg0->f60) + 0x2774, 0);
      eff->fFC = 0.0f;
      SlgUnitAbk_AttachToUnit(eff, p->f90, -1);
      fn_801B4100((s32) (arg0->f4C), 0x1B, -1);
      fn_801B4074((s32) (arg0->f4C), 0x1C, -1, 1);
      break;

    case 0x2E:
      owner = arg0->f4C;
      key = (arg0->f60) + 0x1B;
      if (!(owner->f21C))
    {
      owner = 0;
    }
    else
    {
      index = SlgUnit_RemapResId(owner, key);
      table = owner->f21C;
      if (index >= ((table->f18)->f8))
      {
        entry = 0;
      }
      else
      {
        entry = (T_fn_80100050_entry *)(&table->f1C[index]);
      }
      if (entry)
      {
        if (!(entry->f9))
        {
          owner = 0;
        }
        else
        {
          owner = entry->f4;
        }
      }
      else
      {
        owner = 0;
      }
    }
#ifdef TARGET_PC
      fn_801B444C(p = gSlgWork->fBB4[0], (arg0->f60) + 0x2773, w.v[arg0->f60]); /* PC: r5 = gSlgWork is a leftover; callee reads r3, r4, f1 per asm */
#else
      fn_801B444C(p = gSlgWork->fBB4[0], (arg0->f60) + 0x2773, (s32)gSlgWork, w.v[arg0->f60]);
#endif
      eff = SlgUnit_CreateAbkFromDesc(arg0->f4C, (s32)owner, (arg0->f60) + 0x2774, 0);
      eff->fFC = 0.0f;
      SlgUnitAbk_AttachToUnit(eff, p->f90, -1);
      fn_801B4100((s32) (arg0->f4C), 0x1C, -1);
      fn_801B4074((s32) (arg0->f4C), 0x1D, -1, 1);
      break;

  }

}

#ifdef TARGET_PC
void * SlgUnitGaran1003StateDestroy_ctor(SlgUnitGaran1003StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#else
void * SlgUnitGaran1003StateDestroy_ctor(SlgUnitGaran1003StateDestroy *arg0);
#endif
#ifdef TARGET_PC
void *SlgUnitGaran1003StateDestroy_ctor(SlgUnitGaran1003StateDestroy *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
#else
void *SlgUnitGaran1003StateDestroy_ctor(SlgUnitGaran1003StateDestroy *arg0) {
#endif
#ifdef TARGET_PC
    void *SlgUnitStateDestroy_ctor(void *, s32, s32, s32, s32);
#else
    M2C_UNK SlgUnitStateDestroy_ctor(void *);
#endif

    f32 v;
    void **p;

#ifdef TARGET_PC
    SlgUnitStateDestroy_ctor(arg0, arg1, arg2, arg3, arg4);
#else
    SlgUnitStateDestroy_ctor(arg0);
#endif
    p = SlgUnitGaran1003StateDestroy_vtbl;
    v = 0.0f;
    arg0->f10 = p;
    arg0->f34.f0 = &p[14];
    arg0->f74 = v;
    arg0->f78 = 0;
    return arg0;
}

void SlgUnitGaran1003StateDestroy_Phase2Pre(SlgUnitGaran1003StateDestroy *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK IzTask_Phase2Pre(void *);
    extern T_lbl_8056FFC8 *gSlgRoot;

    f32 var_f1;

    IzTask_Phase2Pre(arg0);
    if ((gSlgRoot->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = gSlgRoot->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > 90.0f) {
        fn_801B2D98(arg0->f4C->f46C, 0x26, 1);
        fn_801B2D98(arg0->f4C->f46C, 0x28, 1);
        arg0->f78 = 1;
    }
}

s32 SlgUnitGaran1003_dtor(SlgUnit *arg0, s32 arg1) {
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
    return (s32)arg0;
}

s32 SlgUnitGaran1003StateAtkNormal_dtor(SlgUnit *arg0, s32 arg1) {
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
    return (s32)arg0;
}

M2C_UNK SlgUnitGaran1003StateDestroy_dtor(SlgUnit *arg0, s32 arg1) {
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
void SlgUnitGaran1003_dtorThunk(s32 arg0, s32 arg1) {
    s32 SlgUnitGaran1003_dtor(SlgUnit *, s32);
    SlgUnitGaran1003_dtor(PC_CAST(SlgUnit *) (arg0 - 0x34), arg1);
#else
void SlgUnitGaran1003_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitGaran1003_dtor();
    SlgUnitGaran1003_dtor(arg0 - 0x34);
#endif
}

void SlgUnitGaran1003StateAtkNormal_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1003StateAtkNormal_dtor(SlgUnit *, s32);
    SlgUnitGaran1003StateAtkNormal_dtor((SlgUnit *)((char *)arg0 - 0x34), arg1);
}

#ifdef TARGET_PC
void SlgUnitGaran1003StateAtkNormal_OnMessageThunk(s32 arg0, s32 arg1) {
#else
void SlgUnitGaran1003StateAtkNormal_OnMessageThunk(s32 arg0) {
#endif
#ifdef TARGET_PC
        ((M2C_UNK (*)(s32, s32))SlgUnitGaran1003StateAtkNormal_OnMessage)(arg0 - 0x34, arg1);
#else
        ((M2C_UNK (*)(s32))SlgUnitGaran1003StateAtkNormal_OnMessage)(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void SlgUnitGaran1003StateDestroy_dtorThunk(s32 arg0, s32 arg1) {
    M2C_UNK SlgUnitGaran1003StateDestroy_dtor(SlgUnit *, s32);
    SlgUnitGaran1003StateDestroy_dtor(PC_CAST(SlgUnit *) (arg0 - 0x34), arg1);
#else
void SlgUnitGaran1003StateDestroy_dtorThunk(s32 arg0) {
    M2C_UNK SlgUnitGaran1003StateDestroy_dtor();
    SlgUnitGaran1003StateDestroy_dtor(arg0 - 0x34);
#endif
}

#ifdef TARGET_PC
void * SlgUnitGaran1005_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) { /* PC: callers read r3 */
#else
void SlgUnitGaran1005_Create(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
#endif
    void *SlgUnitGaran1005_ctor();
    void *GnkTask_New(s32);
    void *temp_r3;

    temp_r3 = GnkTask_New(0x4D0);
    if (temp_r3 != NULL) {
        SlgUnitGaran1005_ctor(temp_r3, arg0, arg1, arg2, arg3);
    }
#ifdef TARGET_PC
    return (void *)temp_r3; /* PC: r3 = the new object (or NULL) on the PPC */
#endif
}

void * SlgUnitGaran1005_ctor(void *arg0);

M2C_UNK SlgUnitAbk_AttachToUnit(void *, s32, s32);

const Vec3 lbl_803BC8D8 = { { 76.0f, 8.0f, 24.0f } };
const Vec4 lbl_803BC8E8 = { 518.0f, 488.0f, 502.0f, 0.0f };
