/* Functions from 0x80156ED8 to 0x80157C7C, found by decomp-toolkit. */
#include "common.h"
#include "cls/SlgArmsMainGauge.h"
#include "cls/GnuParts.h"
#include "cpp/GnkTask.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80157160_arg0 { u8 p0[0x4]; volatile u32 f4; } Vfn_80157160_arg0;
typedef struct T_lbl_804027B8 { s32 enabled; s32 f4[8]; } T_lbl_804027B8;
/* S80157160_obj: pointer type inferred from use (tinf): SlgArmsMainGauge_Phase2Pre:obj */
#define S80157160_obj_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x48]; \
    f32 fA0; \
    u8 pA4[0xFC]; \
    f32 f1A0;
typedef struct S80157160_obj { S80157160_obj_MEMBERS } S80157160_obj;
/* S80157160_world: pointer type inferred from use (tinf): SlgArmsMainGauge_Phase2Pre:world */
typedef struct S80157160_world {
    u8 p0[0x4];
    s32 f4;
    s32 f8;
    u8 pC[0x44];
    f32 f50;
    u8 p54[0x8];
    struct S80157160_world_f5C *f5C;
    u8 p60[0x4];
    u8 f64[0x20];
    s32 f84;
} S80157160_world;
/* pointee structs (pointer analysis, s58) */
typedef struct S80157160_world_f5C S80157160_world_f5C;
typedef struct T_lbl_8056FFE8 T_lbl_8056FFE8;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_80402800 T_lbl_80402800;
typedef struct T_lbl_80402718 T_lbl_80402718;
typedef struct T_fn_80157160_actor T_fn_80157160_actor;
typedef struct T_fn_801578CC_p T_fn_801578CC_p;
typedef struct T_fn_801578CC_r T_fn_801578CC_r;
typedef struct T_fn_801578CC_q T_fn_801578CC_q;
typedef struct T_80156ED0_10 T_80156ED0_10;
typedef struct T_80156ED0_11 T_80156ED0_11;
#define S80157160_world_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct S80157160_world_f5C { S80157160_world_f5C_MEMBERS };
#define T_lbl_8056FFE8_MEMBERS \
    u8 p0[0xD8]; \
    s32 fD8;
struct T_lbl_8056FFE8 { T_lbl_8056FFE8_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x90]; \
    void *f90;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_80402800_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    u32 tag; \
    s32 f14; \
    s32 f18;
struct T_lbl_80402800 { T_lbl_80402800_MEMBERS };
#define T_lbl_80402718_MEMBERS \
    u32 colors[4]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
struct T_lbl_80402718 { T_lbl_80402718_MEMBERS };
#define T_fn_80157160_actor_MEMBERS \
    u8 p0[0x3F8]; \
    s32 f3F8;
struct T_fn_80157160_actor { T_fn_80157160_actor_MEMBERS };
#define T_fn_801578CC_p_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C; \
    u8 p20[0x30]; \
    struct T_80156ED0_11 **f50;
struct T_fn_801578CC_p { T_fn_801578CC_p_MEMBERS };
#define T_fn_801578CC_r_MEMBERS \
    u8 p0[0x18]; \
    f32 f18; \
    f32 f1C;
struct T_fn_801578CC_r { T_fn_801578CC_r_MEMBERS };
#define T_fn_801578CC_q_MEMBERS \
    u8 p0[0x74]; \
    s32 f74;
struct T_fn_801578CC_q { T_fn_801578CC_q_MEMBERS };
#define T_80156ED0_10_MEMBERS \
    u8 p0[0x1C]; \
    void *f1C;
struct T_80156ED0_10 { T_80156ED0_10_MEMBERS };
#define T_80156ED0_11_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    u8 p18[0x68]; \
    s32 f80; \
    u8 p84[0x10]; \
    f32 f94;
struct T_80156ED0_11 { T_80156ED0_11_MEMBERS };
extern T_lbl_80402800 SlgArmsMainGaugeLayout[];
extern void *SlgArmsMainGauge_vtbl[];

void SlgArmsMainGauge_Phase2Post(SlgArmsMainGauge *arg0);
void SlgArmsMainGauge_Phase3Pre(SlgArmsMainGauge *arg0);
void SlgArmsMainGauge_Phase3Post(SlgArmsMainGauge *arg0);
#ifdef TARGET_PC
extern void SlgArmsMainGauge_dtor_thunk(s32 arg0, s32 arg1);
#else
extern void SlgArmsMainGauge_dtor_thunk(s32 arg0);
#endif
extern void SlgArmsMainGauge_Procedure_thunk(s32 arg0, s32 arg1);
extern void SlgArmsMainGauge_Procedure();
extern void SlgMsgNode_BroadcastMessage();
extern void IzTask_Phase1Pre();
extern void IzTask_Phase1Post();
extern void IzTask_Phase4Pre();
extern void IzTask_Phase4Post();
extern void IzTask_CanDelete();
extern void IzTask_Slot30();
/* data (moved from auto_data/data_80402370.c) */
T_lbl_80402718 lbl_80402718[5] = {
    { { 0xFF1E222C, 0xFF1E222C, 0xFF1E222C, 0xFF1E222C }, 0x127, 0, 0, 0 },
    { { 0xFF98422F, 0xFF98422F, 0xFF6E2650, 0xFF6E2650 }, 0x128, 0, 0, 0 },
    { { 0xFFA46F47, 0xFFF3CF75, 0xFF805388, 0xFFEA9DEC }, 0x129, 0, 0, 0 },
    { { 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF }, 0x12a, 0, 0, 0 },
    { { 0x00000000, 0x00000000, 0x00000000, 0x00000000 }, 0x12b, 0, 0, 0 }
};
T_lbl_804027B8 lbl_804027B8[2] = {
    { 0, { 2, 6, 0xf, 0x10, 3, 6, 7, 8 } },
    { 0, { 4, 7, 0x11, 0x12, 5, 9, 0xa, 0xb } }
};

T_lbl_80402800 SlgArmsMainGaugeLayout[27] = {
    { 0, 1, 0, -1, 0, 0, 0 },
    { 8, 0x15, 0, -1, 0, 0, 0 },
    { 9, 0x17, 0, -1, 0, 0, 0 },
    { 2, 3, 0, -1, 0, 0, 0 },
    { 3, -1, 1, 2, 0, 0, 0 },
    { 6, -1, 1, 2, 0, 0, 0 },
    { 4, 3, 0, -1, 0, 0, 0 },
    { 5, -1, 1, 4, 0, 0, 0 },
    { 7, -1, 1, 4, 0, 0, 0 },
    { 0xa, 0x22, 0, -1, 0, 0, 0 },
    { 0xb, 0x24, 1, 0xa, 0, 0, 0 },
    { 0xc, 0x26, 1, 0xa, 0, 0, 0 },
    { 0x17, 0x38, 0, -1, 0, 0, 0 },
    { 0x18, 0xc, 1, 0x17, 0, 0, 0 },
    { 0xd, 0x31, 1, 0xa, 0, 0, 0 },
    { 0xe, 0x2e, 1, 0xa, 0, 0, 0 },
    { 0xf, 0x28, 1, 0xa, 0, 0, 0 },
    { 0x10, 0x2b, 1, 0xa, 0, 0, 0 },
    { 0x11, 0x31, 1, 0xa, 0, 0, 0 },
    { 0x12, 0x2e, 1, 0xa, 0, 0, 0 },
    { 0x13, 0x28, 1, 0xa, 0, 0, 0 },
    { 0x14, 0x2b, 1, 0xa, 0, 0, 0 },
    { 0x15, 0x33, 0, -1, 0, 0, 0 },
    { 0x16, 0x35, 0, -1, 0, 0, 0 },
    { 0x19, 0x3b, 1, 0xa, 0, 0, 0 },
    { 0x1a, 0x44, 0, -1, 0, 0, 0 },
    { -1, 0, 0, 0, 0, 0, 0 }
};

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *SlgArmsMainGauge_ctor(SlgArmsMainGauge *arg0, s32 arg1, s32 arg2)
{
  /* load-bearing (with global_optimizer off): the early dead `i = 0;`, the zero carried in `zero` for the first loop's init, and `clear` being a one-member struct */
  void SlgArmsBase_ctor(void *, s32, s32);
  void *GnkTask_New(s32);
  void *SlgArmsAreaCorDiagram_ctor(void *, s32, s32);
  void fn_8014BD4C(void *);
  void fn_8015B62C(void *, f32);
  M2C_UNK GnkPrintf(void *, ...);
  
  extern T_lbl_80402718 lbl_80402718[];
  extern T_lbl_804027B8 lbl_804027B8[];
  extern const u8 SlgArmsMainGaugeStrings[];
  int zero;
  extern const s32 lbl_803C0250[][4];

  s32 i;
  s32 mode;
  s32 value;
  void *p;
  Obj80402B20_v3 *table;
  T_lbl_80402718 *slot;
  struct 
  {
    T_lbl_804027B8 *p;
  } clear;
  SlgArmsBase_ctor(arg0, arg1, arg2);
  arg0->f10 = ((u8 *)SlgArmsMainGauge_vtbl);
  arg0->f34 = &SlgArmsMainGauge_vtbl[14];
  arg0->f0 = 0x474d4153;
  i = 0;
  arg0->f50 = 2;
  arg0->f4C = 0;
  zero = 0;
  slot = lbl_80402718;
    for (i = zero; i < 5; i++, slot++)
    {
      slot->f14 = 0;
      slot->f18 = 0;
      slot->f1C = 0;
    }

    clear.p = lbl_804027B8;
    clear.p->enabled = 0;
    for (i = 0; i < 2; i++, clear.p++)
    {
      clear.p->enabled = 0;
    }

    arg0->f194 = 0;
    arg0->f198 = 0;
    arg0->f19C = 0;
    table = arg0->f1A0_v;
    for (i = 0; i < 9; i++, table++)
    {
      table->f0 = 0.0f;
      table->f4 = 0.0f;
      table->f8 = 0.0f;
    }

    arg0->f20C = -1.0f;
    mode = arg0->f50;
    value = lbl_803C0250[mode][0];
    arg0->f214 = 0;
  arg0->f210 = mode;
  arg0->f218 = value;
  arg0->f21C = 0;
  arg0->f220 = mode;
  p = GnkTask_New(0x1a4);
  if (p)
  {
    p = SlgArmsAreaCorDiagram_ctor(p, arg1, arg2);
  }
  arg0->f224 = p;
  fn_8014BD4C(arg0);
  arg0->f4 |= 0x20;
  fn_8015B62C(arg0, 0.0f);
  GnkPrintf(((u8 *)SlgArmsMainGaugeStrings));
  return arg0;
}

#pragma global_optimizer reset
void *SlgArmsMainGauge_dtor(void *arg0, s32 arg1) {
    M2C_UNK SlgArmsBase_dtor(void *, s32);
    M2C_UNK GnkTask_Delete(void *);

    if (arg0 != NULL) {
        SlgArmsBase_dtor(arg0, 0);
        if (arg1 > 0) {
            GnkTask_Delete(arg0);
        }
    }
    return arg0;
}

#pragma push
M2C_UNK GnkPrintf(void *, ...);
void SlgArmsMainGauge_Kill(SlgArmsMainGauge *arg0) {
    extern const u8 SlgArmsMainGaugeStrings[];
    GnkTaskV *obj;

    GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0x25, (SlgArmsMainGaugeStrings));
    obj = ((GnkTaskV *)arg0->f224);
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f224 = NULL;
    }
    arg0->f18 |= 0x80000000;
}
#pragma pop

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsMainGauge_Phase2Pre(SlgArmsMainGauge *arg0) {
    Vfn_80157160_arg0 *self = (Vfn_80157160_arg0 *)arg0;
    void *SlgUnits_FindById(void *, s32);
    M2C_UNK GnkPrintf(void *, ...);
    void SlgArmsMainGauge_Bootup(void *);
    void fn_8015B62C(void *, f32);
    void SlgArmsMainGauge_SetPos(void *, s32);
    void SlgArmsMainGauge_SetDown(void *);
    void SlgArmsMainGauge_Setup(void *);
    s32 SlgArmsBase_CountDown(void *);
    void SlgArmsMainGauge_Moveup(void *);
    void SlgArmsMainGauge_Expand(void *);
    void fn_80159660(void *, s32);
    void fn_8015AAB8(void *, s32);
#ifdef TARGET_PC
    f32 fn_8015A540(void *, f32); /* PC: returns f32 (x87 st0) */
#else
    void fn_8015A540(void *, f32);
#endif
    void fn_8015A98C(void *, s32);
    void fn_80158664(void *);
    void SlgArmsMainGauge_SetTargetGauge(void *, s32, f32);
    void fn_8015AFBC(void *, s32);
    void fn_8015B1E0(void *, void *);
    void fn_8015B60C(void *);
    void fn_8015B0A8(void *);
#ifdef TARGET_PC
    void fn_8015A0F0(void *, s32, s32, f32);
#else
    void fn_8015A0F0(void *, s32, f32, s32);
#endif
    void fn_8015A74C(void *);
    extern S80157160_world *gSlgWork;
    extern S80157160_world *gSlgRoot;
    extern T_lbl_8056FFE8 *gSlgFreeCursor;
    extern const u8 SlgArmsMainGaugeStrings[];
    
    s32 flag;
    s32 i;
    T_fn_80157160_actor *actor;
    S80157160_world *world;
    S80157160_obj *obj;
    void *other;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (arg0->f4C - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    actor = (T_fn_80157160_actor *)SlgUnits_FindById(gSlgWork->f64, arg0->f198);
    if (actor != NULL) {
        switch (arg0->f4C) {
        case 2:
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0x46);
            SlgArmsMainGauge_Bootup(arg0);
            fn_8015B62C(arg0, 0.0f);
            arg0->f4C = 3;
            break;
        case 3:
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0x6A);
            SlgArmsMainGauge_SetPos(arg0, 0);
            SlgArmsMainGauge_SetPos(arg0, 1);
            for (i = 0; i < 27; i++) {
                arg0->f1A0[i] = arg0->f60[i]->fA0;
            }
            arg0->f4C = 4;
            break;
        case 4:
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0x8F);
            arg0->f4 &= ~0x20;
            SlgArmsMainGauge_SetPos(arg0, 0);
            SlgArmsMainGauge_SetPos(arg0, 1);
            arg0->f4C = 5;
            break;
        case 5:
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0xB1);
            SlgArmsMainGauge_SetDown(arg0);
            arg0->f4C = 6;
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0xD7);
            break;
        case 7:
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0xF9);
            SlgArmsMainGauge_Setup(arg0);
            arg0->f4C = 8;
            arg0->f54 = 0.0f;
            break;
        case 8:
            if (SlgArmsBase_CountDown(arg0) == 0) {
                break;
            }
            world = gSlgWork;
            flag = 0;
            if (world->f4 != 0 || world->f8 != 0) {
                flag = 1;
            }
            if (flag != 0) {
                break;
            }
            if (world->f84 != 0) {
                break;
            }
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0x11C);
            SlgArmsMainGauge_Moveup(arg0);
            obj = (S80157160_obj *)SlgUnits_FindById(gSlgWork->f64, arg0->f198);
            if (obj->f54 & 1) {
                arg0->f4C = 9;
                arg0->f54 = 4.0f;
            } else {
                arg0->f4C = 9;
                arg0->f54 = 0.0f;
            }
            break;
        case 9:
            if (SlgArmsBase_CountDown(arg0) == 0) {
                break;
            }
            GnkPrintf(((u8 *)SlgArmsMainGaugeStrings) + 0x140);
            SlgArmsMainGauge_Expand(arg0);
            arg0->f4C = 10;
            break;
        case 10:
            if (arg0->f4 & 1) {
                arg0->f4 = self->f4 & ~1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80159660(arg0, 1);
                fn_8015AAB8(arg0, 1);
                fn_8015A540(arg0, 0.0f);
            } else if (arg0->f4 & 2) {
                arg0->f4 = self->f4 & ~2; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80159660(arg0, 2);
                fn_8015A98C(arg0, 1);
                fn_8015AAB8(arg0, 1);
                fn_8015A540(arg0, 0.0f);
            } else if (arg0->f4 & 4) {
                arg0->f4 = self->f4 & ~4; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80159660(arg0, 4);
                fn_8015A540(arg0, 0.0f);
            }
            fn_80158664(arg0);
            if (arg0->f20C <= 0.0f && actor->f3F8 != 0xB) {
                    SlgArmsMainGauge_SetTargetGauge(arg0, 1, 2.0f);
                    SlgArmsMainGauge_SetTargetGauge(arg0, 2, 5.0f);
                    SlgArmsMainGauge_SetTargetGauge(arg0, 3, 5.0f);
                    SlgArmsMainGauge_SetTargetGauge(arg0, 4, 5.0f);
            } else {
                world = gSlgRoot;
                {
                    f32 speed;
                    if ((world->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
                        speed = 0.0f;
                    } else {
                        speed = world->f50;
                    }
                    arg0->f20C = arg0->f20C - speed;
                }
                if (arg0->f20C <= 0.0f) {
                    arg0->f20C = -1.0f;
                }
            }
            break;
        }
    }
    if (!(arg0->f4C < 7 || arg0->f4C > 10)) {
        switch (arg0->f194) {
        case 0:
            if (arg0->f4 & 0x10) {
                fn_8015AFBC(arg0, 1);
                arg0->f194 = 1;
            }
            break;
        case 1:
            if (!(arg0->f4 & 0x10)) {
                if (gSlgFreeCursor == NULL) {
                    other = NULL;
                } else {
                    void *o = SlgUnits_FindById(gSlgWork->f64, gSlgFreeCursor->fD8);
                    other = o;
                }
                fn_8015B1E0(arg0, other);
                fn_8015B60C(arg0);
                fn_8015B0A8(arg0);
                arg0->f194 = 0;
            }
            break;
        }
    }
    if (actor != NULL) {
        switch (arg0->f214) {
        case 0:
            if (arg0->f21C != 0) {
                arg0->f214 = 1;
            }
            break;
        case 1:
#ifdef TARGET_PC
            fn_8015A0F0(arg0, arg0->f21C, 1, 0.5f);
#else
            fn_8015A0F0(arg0, arg0->f21C, 0.5f, 1);
#endif
            arg0->f214 = 2;
            break;
        case 2:
            obj = (S80157160_obj *)arg0->f60[12];
            if (obj->f1A0 >= 1.0f || obj->f1A0 <= -1.0f) {
                flag = 1;
            } else { flag = 0; }
            if (flag != 0) {
#ifdef TARGET_PC
                fn_8015A0F0(arg0, -arg0->f21C, 1, 0.5f);
#else
                fn_8015A0F0(arg0, -arg0->f21C, 0.5f, 1);
#endif
                arg0->f214 = 3;
            }
            break;
        case 3:
            obj = (S80157160_obj *)arg0->f60[12];
            if (obj->f1A0 >= 1.0f || obj->f1A0 <= -1.0f) {
                flag = 1;
            } else { flag = 0; }
            if (flag != 0) {
                arg0->f21C = 0;
                arg0->f214 = 0;
            }
            break;
        }
    }
    if (actor != NULL) {
        fn_8015A74C(arg0);
    }
}
void *SlgArmsMainGauge_vtbl[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)SlgArmsMainGauge_dtor, (void *)IzTask_Phase1Pre, (void *)IzTask_Phase1Post, (void *)SlgArmsMainGauge_Phase2Pre, (void *)SlgArmsMainGauge_Phase2Post, (void *)SlgArmsMainGauge_Phase3Pre, (void *)SlgArmsMainGauge_Phase3Post, (void *)IzTask_Phase4Pre, (void *)IzTask_Phase4Post, (void *)IzTask_CanDelete, (void *)IzTask_Slot30, (void *)SlgArmsMainGauge_Kill, (void *)0x00000000, (void *)0x00000000, (void *)SlgArmsMainGauge_dtor_thunk, (void *)SlgMsgNode_BroadcastMessage, (void *)SlgArmsMainGauge_Procedure_thunk, (void *)SlgArmsMainGauge_Procedure };

void SlgArmsMainGauge_Phase2Post(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsBase_Phase2Post(void *, s32);
    s32 flag;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (arg0->f4C - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    SlgArmsBase_Phase2Post(arg0, flag);
}

void SlgArmsMainGauge_Phase3Pre(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsBase_Phase3Pre(void *, s32);
    s32 flag;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (arg0->f4C - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    SlgArmsBase_Phase3Pre(arg0, flag);
}

void SlgArmsMainGauge_Phase3Post(SlgArmsMainGauge *arg0) {
    M2C_UNK SlgArmsBase_Phase3Post(void *, s32);
    s32 flag;

    if (arg0->f4 & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (arg0->f4C - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    SlgArmsBase_Phase3Post(arg0, flag);
}

/* types of the tables defined at the end of this file */
typedef struct { s32 v[2]; } Pair;
typedef struct { Pair p[4]; } Quad;
s32 SlgArmsMainGauge_CreateSpr(SlgArmsMainGauge *arg0, s32 arg1) {
void SlgArmsBase_CreateSpr(void *, s32, s32, s32);
void SlgArmsBase_CreatePrimitiveGauge(void *, s32);
void fn_8014BE10(void *, s32);
void Obj803EC4A8_AddQuadSegment(void *, Pair *, Pair *, Pair *, Pair *);
void fn_8015A8C0(void *);
void SlgArmsPrimitiveGauge_resetRect(void *, s32);
extern const Quad lbl_803C02D0;
extern const Quad lbl_803C02F0;
extern T_lbl_80402718 lbl_80402718[];
extern T_lbl_8056FF88 *gSlgMain;

Quad a;
Quad b;
s32 i;
T_fn_801578CC_p *p;
T_fn_801578CC_q *q;
T_fn_801578CC_r *r;
SlgArmsBase_CreateSpr(arg0, 0x1b, arg1, 0);
for (i = 0; i < arg0->f64; i++) {
arg0->f60[i]->fE8 = i + 300;
arg0->f60[i]->fF0 |= 0x1000;
arg0->f60[i]->f13C |= 4;
}
SlgArmsBase_CreatePrimitiveGauge(arg0, 3);
fn_8014BE10(arg0, 2);
a = lbl_803C02D0;
Obj803EC4A8_AddQuadSegment(arg0->f70[0], &a.p[0], &a.p[1], &a.p[2], &a.p[3]);
((T_80156ED0_10 *)((void **)arg0->f68)[0])->f1C = arg0->f70[0];
((T_80156ED0_10 *)((void **)arg0->f68)[1])->f1C = arg0->f70[0];
fn_8015A8C0(arg0);
b = lbl_803C02F0;
Obj803EC4A8_AddQuadSegment(arg0->f70[1], &b.p[0], &b.p[1], &b.p[2], &b.p[3]);
p = (T_fn_801578CC_p *)(((void **)arg0->f68)[2]);
p->f1C = arg0->f70[1];
SlgArmsPrimitiveGauge_resetRect(p, 5);
p->f50[0]->f14 = lbl_80402718[0].f10;
p->f50[1]->f14 = lbl_80402718[1].f10;
p->f50[2]->f14 = lbl_80402718[2].f10;
p->f50[3]->f14 = lbl_80402718[3].f10;
p->f50[4]->f14 = lbl_80402718[4].f10;
r = (T_fn_801578CC_r *)p->f50[4];
r->f18 = 0.0f;
r->f1C = 0.0f;
q = (T_fn_801578CC_q *)(gSlgMain != NULL ? gSlgMain->f90 : NULL);
p->f50[3]->f80 = q->f74;
p->f50[3]->f94 = 40.0f;
arg0->f4C = 0;
return 1;
}

/* ---- the file's static initialiser (was auto/text_80157B44.c) ---- */

static inline s32 SwapTag(s32 tag) {
    s32 v = tag;
    return __lwbrx(&v, 0);
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void SlgArmsMainGauge_InitTables(void) {

    SlgArmsMainGaugeLayout[4].tag = SwapTag(SWV_FOURCC(0x41474741));
    SlgArmsMainGaugeLayout[5].tag = SwapTag(SWV_FOURCC(0x41474742));
    SlgArmsMainGaugeLayout[7].tag = SwapTag(SWV_FOURCC(0x41474741));
    SlgArmsMainGaugeLayout[8].tag = SwapTag(SWV_FOURCC(0x41474742));
    SlgArmsMainGaugeLayout[10].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[11].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[13].tag = SwapTag(SWV_FOURCC(0x4147424D));
    SlgArmsMainGaugeLayout[14].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[15].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[16].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[17].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[18].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[19].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[20].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[21].tag = SwapTag(SWV_FOURCC(0x41474252));
    SlgArmsMainGaugeLayout[24].tag = SwapTag(SWV_FOURCC(0x41474252));
}
/* ---- moved from auto/text_80157C6C.c (functions 0x80157C6C-0x80157C7C: same original file) ---- */
#ifdef TARGET_PC
void SlgArmsMainGauge_dtor_thunk(s32 arg0, s32 arg1) {
#else
void SlgArmsMainGauge_dtor_thunk(s32 arg0) {
#endif
#ifdef TARGET_PC
    ((M2C_UNK (*)(s32, s32))SlgArmsMainGauge_dtor)(arg0 - 0x34, arg1);
#else
    ((M2C_UNK (*)(s32))SlgArmsMainGauge_dtor)(arg0 - 0x34);
#endif
}

void SlgArmsMainGauge_Procedure_thunk(s32 arg0, s32 arg1) {
    ((void (*)(void *, s32))SlgArmsMainGauge_Procedure)((void *)(arg0 - 0x34), arg1);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
extern __declspec(section ".ctors") void (*const lbl_803B3124)(void) = SlgArmsMainGauge_InitTables;
#pragma force_active reset

/* data (moved from auto_data/rodata_803C0250.c) */
extern const s32 lbl_803C0250[8][4] = { { 270, 48, 49, 50 }, { 315, 45, 46, 47 }, { 0, 39, 40, 41 }, { 45, 42, 43, 44 }, { 90, 48, 49, 50 }, { 135, 45, 46, 47 }, { 180, 39, 40, 41 }, { 225, 42, 43, 44 } };
extern const Quad lbl_803C02D0 = { { { { 0, 0 } }, { { 0, 1094713344 } }, { { 1128398848, 0 } }, { { 1128398848, 1094713344 } } } };
extern const Quad lbl_803C02F0 = { { { { 0, 0 } }, { { 0, 1104150528 } }, { { 1138819072, 0 } }, { { 1138819072, 1104150528 } } } };
extern const u8 SlgArmsMainGaugeStrings[368] = "[SLG][SlgArmsMainGauge] Initialized.\000[SLG][SlgArmsMainGauge] Release.\000[SLG][SlgArmsMainGauge] 0 : Bootup.\000[SLG][SlgArmsMainGauge] 1 : Set Pos.\000[SLG][SlgArmsMainGauge] 2 : Init.\000[SLG][SlgArmsMainGauge] 3 : Set Down.\000[SLG][SlgArmsMainGauge] 4 : Wait.\000[SLG][SlgArmsMainGauge] 5 : Setup.\000[SLG][SlgArmsMainGauge] 6 : Moveup.\000[SLG][SlgArmsMainGauge] 7 : Expand...Go!";

} /* extern "C" */
