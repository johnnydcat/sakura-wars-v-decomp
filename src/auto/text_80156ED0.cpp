/* Functions from 0x80156ED8 to 0x80157C7C, found by decomp-toolkit. */
#include "common.h"
#include "cls/Obj80402B20.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_80157160_0 { u8 p0[0x1A0]; f32 f1A0; } Vfn_80157160_0;
typedef struct Vfn_80157160_arg0 { u8 p0[0x4]; volatile u32 f4; } Vfn_80157160_arg0;
typedef struct Vfn_80156ED8_0 { s32 f0; } Vfn_80156ED8_0;
/* S80156ED8_table: pointer type inferred from use (tinf): fn_80156ED8:table */
#define S80156ED8_table_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8; \
    u8 pC[0x8]; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
typedef struct S80156ED8_table { S80156ED8_table_MEMBERS } S80156ED8_table;
/* S80157160_obj: pointer type inferred from use (tinf): fn_80157160:obj */
#define S80157160_obj_MEMBERS \
    u8 p0[0x54]; \
    u32 f54; \
    u8 p58[0x48]; \
    f32 fA0; \
    u8 pA4[0xFC]; \
    f32 f1A0;
typedef struct S80157160_obj { S80157160_obj_MEMBERS } S80157160_obj;
/* S80157160_world: pointer type inferred from use (tinf): fn_80157160:world */
#define S80157160_world_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 pC[0x44]; \
    f32 f50; \
    u8 p54[0x8]; \
    void *f5C; \
    u8 p60[0x24]; \
    s32 f84;
typedef struct S80157160_world { S80157160_world_MEMBERS } S80157160_world;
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
typedef struct T_80156ED0_9 T_80156ED0_9;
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
    u8 p0[0x80]; \
    u32 f80; \
    u8 p84[0x18]; \
    u32 f9C; \
    u8 pA0[0x34]; \
    u32 fD4; \
    u8 pD8[0x18]; \
    u32 fF0; \
    u8 pF4[0x34]; \
    u32 f128; \
    u8 p12C[0x18]; \
    u32 f144; \
    u8 p148[0x34]; \
    u32 f17C; \
    u8 p180[0x18]; \
    u32 f198; \
    u8 p19C[0x18]; \
    u32 f1B4; \
    u8 p1B8[0x18]; \
    u32 f1D0; \
    u8 p1D4[0x18]; \
    u32 f1EC; \
    u8 p1F0[0x18]; \
    u32 f208; \
    u8 p20C[0x18]; \
    u32 f224; \
    u8 p228[0x18]; \
    u32 f240; \
    u8 p244[0x18]; \
    u32 f25C; \
    u8 p260[0x50]; \
    u32 f2B0;
struct T_lbl_80402800 { T_lbl_80402800_MEMBERS };
#define T_lbl_80402718_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0x1C]; \
    s32 f30; \
    u8 p34[0x1C]; \
    s32 f50; \
    u8 p54[0x1C]; \
    s32 f70; \
    u8 p74[0x1C]; \
    s32 f90;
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
#define T_80156ED0_9_MEMBERS \
    u8 p0[0xE8]; \
    s32 fE8; \
    u8 pEC[0x4]; \
    u32 fF0; \
    u8 pF4[0x48]; \
    u32 f13C;
struct T_80156ED0_9 { T_80156ED0_9_MEMBERS };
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
extern void *lbl_80402800[];
extern void *lbl_80402B20[];

void fn_80157830(Obj80402B20 *arg0);
void fn_80157864(Obj80402B20 *arg0);
void fn_80157898(Obj80402B20 *arg0);
extern void fn_80157C6C(s32 arg0);
extern void fn_80157C74(s32 arg0, s32 arg1);
extern void fn_8015B674();
extern void fn_8019A3D0();
extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
/* data (moved from auto_data/data_80402370.c) */
u8 lbl_80402718[160] = {
    0xFF, 0x1E, 0x22, 0x2C, 0xFF, 0x1E, 0x22, 0x2C,
    0xFF, 0x1E, 0x22, 0x2C, 0xFF, 0x1E, 0x22, 0x2C,
    0, 0, 1, 0x27, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0xFF, 0x98, 0x42, 0x2F, 0xFF, 0x98, 0x42, 0x2F,
    0xFF, 0x6E, 0x26, 0x50, 0xFF, 0x6E, 0x26, 0x50,
    0, 0, 1, 0x28, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0xFF, 0xA4, 0x6F, 0x47, 0xFF, 0xF3, 0xCF, 0x75,
    0xFF, 0x80, 0x53, 0x88, 0xFF, 0xEA, 0x9D, 0xEC,
    0, 0, 1, 0x29, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
    0, 0, 1, 0x2A, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 0x2B, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};
u8 lbl_804027B8[72] = {
    0, 0, 0, 0, 0, 0, 0, 2,
    0, 0, 0, 6, 0, 0, 0, 0xF,
    0, 0, 0, 0x10, 0, 0, 0, 3,
    0, 0, 0, 6, 0, 0, 0, 7,
    0, 0, 0, 8, 0, 0, 0, 0,
    0, 0, 0, 4, 0, 0, 0, 7,
    0, 0, 0, 0x11, 0, 0, 0, 0x12,
    0, 0, 0, 5, 0, 0, 0, 9,
    0, 0, 0, 0xA, 0, 0, 0, 0xB
};

void *lbl_80402800[0xBD] = { (void *)0x00000000, (void *)0x00000001, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000008, (void *)0x00000015, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000009, (void *)0x00000017, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000002, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000003, (void *)0xFFFFFFFF, (void *)0x00000001, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000006, (void *)0xFFFFFFFF, (void *)0x00000001, (void *)0x00000002, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000004, (void *)0x00000003, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000005, (void *)0xFFFFFFFF, (void *)0x00000001, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000007, (void *)0xFFFFFFFF, (void *)0x00000001, (void *)0x00000004, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000000A, (void *)0x00000022, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000000B, (void *)0x00000024, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000000C, (void *)0x00000026, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000017, (void *)0x00000038, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000018, (void *)0x0000000C, (void *)0x00000001, (void *)0x00000017, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000000D, (void *)0x00000031, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000000E, (void *)0x0000002E, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000000F, (void *)0x00000028, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000010, (void *)0x0000002B, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000011, (void *)0x00000031, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000012, (void *)0x0000002E, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000013, (void *)0x00000028, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000014, (void *)0x0000002B, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000015, (void *)0x00000033, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000016, (void *)0x00000035, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000019, (void *)0x0000003B, (void *)0x00000001, (void *)0x0000000A, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000001A, (void *)0x00000044, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0xFFFFFFFF, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
void *fn_80156ED8(Obj80402B20 *arg0, s32 arg1, s32 arg2)
{
  /* load-bearing (with global_optimizer off): the early dead `i = 0;`, the zero carried in `zero` for the first loop's init, and `clear` being a one-member struct */
  void fn_8014B41C(void *, s32, s32);
  void *fn_8001787C(s32);
  void *fn_80147DFC(void *, s32, s32);
  void fn_8014BD4C(void *);
  void fn_8015B62C(void *, f32);
  M2C_UNK fn_8000ECA8(void *, ...);
  
  extern u8 lbl_80402718[];
  extern u8 lbl_804027B8[];
  extern const u8 lbl_803C0310[];
  int zero;
  extern const s32 lbl_803C0250[][4];

  s32 i;
  s32 mode;
  s32 value;
  void *p;
  u8 *table;
  struct 
  {
    u8 *p;
  } clear;
  fn_8014B41C(arg0, arg1, arg2);
  arg0->f10 = ((u8 *)lbl_80402B20);
  arg0->f34 = ((u8 *)lbl_80402B20) + 0x38;
  arg0->f0 = 0x474d4153;
  i = 0;
  arg0->f50 = 2;
  arg0->f4C = 0;
  zero = 0;
  table = lbl_80402718;
    for (i = zero; i < 5; i++, table += 32)
    {
      ((S80156ED8_table *)table)->f14 = 0;
      ((S80156ED8_table *)table)->f18 = 0;
      ((S80156ED8_table *)table)->f1C = 0;
    }

    clear.p = lbl_804027B8;
    ((Vfn_80156ED8_0 *)(clear.p))->f0 = 0;
    for (i = 0; i < 2; i++, clear.p += 0x24)
    {
      ((Vfn_80156ED8_0 *)(clear.p))->f0 = 0;
    }

    arg0->f194 = 0;
    arg0->f198 = 0;
    arg0->f19C = 0;
    table = ((u8 *) arg0) + 0x1a0;
    for (i = 0; i < 9; i++, table += 12)
    {
      ((S80156ED8_table *)table)->f0 = 0.0f;
      ((S80156ED8_table *)table)->f4 = 0.0f;
      ((S80156ED8_table *)table)->f8 = 0.0f;
    }

    arg0->f20C = -1.0f;
    mode = arg0->f50;
    value = lbl_803C0250[mode][0];
    arg0->f214 = 0;
  arg0->f210 = mode;
  arg0->f218 = value;
  arg0->f21C = 0;
  arg0->f220 = mode;
  p = fn_8001787C(0x1a4);
  if (p)
  {
    p = fn_80147DFC(p, arg1, arg2);
  }
  arg0->f224 = p;
  fn_8014BD4C(arg0);
  arg0->f4 |= 0x20;
  fn_8015B62C(arg0, 0.0f);
  fn_8000ECA8(((u8 *)lbl_803C0310));
  return arg0;
}

#pragma global_optimizer reset
void *fn_8015709C(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma push
M2C_UNK fn_8000ECA8(void *, ...);
void fn_801570F4(Obj80402B20 *arg0) {
    extern const u8 lbl_803C0310[];
    Obj803DFE00V *obj;

    fn_8000ECA8(((u8 *)lbl_803C0310) + 0x25, ((u8 *)lbl_803C0310));
    obj = ((Obj803DFE00V *)arg0->f224);
    if (obj != NULL) {
        obj->m800074F8();
        arg0->f224 = NULL;
    }
    arg0->f18 |= 0x80000000;
}
#pragma pop

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80157160(Obj80402B20 *arg0) {
    void *fn_8019F284(void *, s32);
    M2C_UNK fn_8000ECA8(void *, ...);
    void fn_80157C7C(void *);
    void fn_8015B62C(void *, f32);
    void fn_80158774(void *, s32);
    void fn_80157FBC(void *);
    void fn_80158064(void *);
    s32 fn_8014BFF0(void *);
    void fn_801581B0(void *);
    void fn_80158268(void *);
    void fn_80159660(void *, s32);
    void fn_8015AAB8(void *, s32);
    void fn_8015A540(void *, f32);
    void fn_8015A98C(void *, s32);
    void fn_80158664(void *);
    void fn_80159B94(void *, s32, f32);
    void fn_8015AFBC(void *, s32);
    void fn_8015B1E0(void *, void *);
    void fn_8015B60C(void *);
    void fn_8015B0A8(void *);
    void fn_8015A0F0(void *, s32, f32, s32);
    void fn_8015A74C(void *);
    extern void *lbl_8056FFBC;
    extern void *lbl_8056FFC8;
    extern void *lbl_8056FFE8;
    extern const u8 lbl_803C0310[];
    
    s32 flag;
    s32 i;
    void *actor;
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
    actor = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->f198);
    if (actor != NULL) {
        switch (arg0->f4C) {
        case 2:
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0x46);
            fn_80157C7C(arg0);
            fn_8015B62C(arg0, 0.0f);
            arg0->f4C = 3;
            break;
        case 3:
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0x6A);
            fn_80158774(arg0, 0);
            fn_80158774(arg0, 1);
            for (i = 0; i < 27; i++) {
                ((Vfn_80157160_0 *)((u8 *) arg0 + i * 4))->f1A0 = ((S80157160_obj *)arg0->f60[i])->fA0;
            }
            arg0->f4C = 4;
            break;
        case 4:
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0x8F);
            arg0->f4 &= ~0x20;
            fn_80158774(arg0, 0);
            fn_80158774(arg0, 1);
            arg0->f4C = 5;
            break;
        case 5:
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0xB1);
            fn_80157FBC(arg0);
            arg0->f4C = 6;
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0xD7);
            break;
        case 7:
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0xF9);
            fn_80158064(arg0);
            arg0->f4C = 8;
            arg0->f54 = 0.0f;
            break;
        case 8:
            if (fn_8014BFF0(arg0) == 0) {
                break;
            }
            world = (S80157160_world *)lbl_8056FFBC;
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
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0x11C);
            fn_801581B0(arg0);
            obj = (S80157160_obj *)fn_8019F284((u8 *) lbl_8056FFBC + 0x64, arg0->f198);
            if (obj->f54 & 1) {
                arg0->f4C = 9;
                arg0->f54 = 4.0f;
            } else {
                arg0->f4C = 9;
                arg0->f54 = 0.0f;
            }
            break;
        case 9:
            if (fn_8014BFF0(arg0) == 0) {
                break;
            }
            fn_8000ECA8(((u8 *)lbl_803C0310) + 0x140);
            fn_80158268(arg0);
            arg0->f4C = 10;
            break;
        case 10:
            if (arg0->f4 & 1) {
                arg0->f4 = ((Vfn_80157160_arg0 *)arg0)->f4 & ~1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80159660(arg0, 1);
                fn_8015AAB8(arg0, 1);
                fn_8015A540(arg0, 0.0f);
            } else if (arg0->f4 & 2) {
                arg0->f4 = ((Vfn_80157160_arg0 *)arg0)->f4 & ~2; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80159660(arg0, 2);
                fn_8015A98C(arg0, 1);
                fn_8015AAB8(arg0, 1);
                fn_8015A540(arg0, 0.0f);
            } else if (arg0->f4 & 4) {
                arg0->f4 = ((Vfn_80157160_arg0 *)arg0)->f4 & ~4; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
                fn_80159660(arg0, 4);
                fn_8015A540(arg0, 0.0f);
            }
            fn_80158664(arg0);
            if (arg0->f20C <= 0.0f && ((T_fn_80157160_actor *)actor)->f3F8 != 0xB) {
                    fn_80159B94(arg0, 1, 2.0f);
                    fn_80159B94(arg0, 2, 5.0f);
                    fn_80159B94(arg0, 3, 5.0f);
                    fn_80159B94(arg0, 4, 5.0f);
            } else {
                world = (S80157160_world *)lbl_8056FFC8;
                {
                    f32 speed;
                    if ((((S80157160_world_f5C *)world->f5C)->f18 & 0x0ED00000) == 0x0ED00000) {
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
                if (lbl_8056FFE8 == NULL) {
                    other = NULL;
                } else {
                    void *o = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, ((T_lbl_8056FFE8 *)lbl_8056FFE8)->fD8);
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
            fn_8015A0F0(arg0, arg0->f21C, 0.5f, 1);
            arg0->f214 = 2;
            break;
        case 2:
            obj = (S80157160_obj *)arg0->f60[12];
            if (obj->f1A0 >= 1.0f || obj->f1A0 <= -1.0f) {
                flag = 1;
            } else { flag = 0; }
            if (flag != 0) {
                fn_8015A0F0(arg0, -arg0->f21C, 0.5f, 1);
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
void *lbl_80402B20[0x14] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_8015709C, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_80157160, (void *)fn_80157830, (void *)fn_80157864, (void *)fn_80157898, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801570F4, (void *)0x00000000, (void *)0x00000000, (void *)fn_80157C6C, (void *)fn_8019A3D0, (void *)fn_80157C74, (void *)fn_8015B674 };

void fn_80157830(Obj80402B20 *arg0) {
    M2C_UNK fn_8014B5B4(void *, s32);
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
    fn_8014B5B4(arg0, flag);
}

void fn_80157864(Obj80402B20 *arg0) {
    M2C_UNK fn_8014B6A0(void *, s32);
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
    fn_8014B6A0(arg0, flag);
}

void fn_80157898(Obj80402B20 *arg0) {
    M2C_UNK fn_8014B7F0(void *, s32);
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
    fn_8014B7F0(arg0, flag);
}

/* types of the tables defined at the end of this file */
typedef struct { s32 v[2]; } Pair;
typedef struct { Pair p[4]; } Quad;
s32 fn_801578CC(Obj80402B20 *arg0, s32 arg1) {
void fn_8014B810(void *, s32, s32, s32);
void fn_8014BD84(void *, s32);
void fn_8014BE10(void *, s32);
void fn_800B7980(void *, Pair *, Pair *, Pair *, Pair *);
void fn_8015A8C0(void *);
void fn_8015CEE0(void *, s32);
extern const Quad lbl_803C02D0;
extern const Quad lbl_803C02F0;
extern u8 lbl_80402718[];
extern void *lbl_8056FF88;

Quad a;
Quad b;
s32 i;
void *p;
void *q;
void *r;
fn_8014B810(arg0, 0x1b, arg1, 0);
for (i = 0; i < arg0->f64; i++) {
((T_80156ED0_9 *)arg0->f60[i])->fE8 = i + 300;
((T_80156ED0_9 *)arg0->f60[i])->fF0 |= 0x1000;
((T_80156ED0_9 *)arg0->f60[i])->f13C |= 4;
}
fn_8014BD84(arg0, 3);
fn_8014BE10(arg0, 2);
a = lbl_803C02D0;
fn_800B7980(arg0->f70[0], &a.p[0], &a.p[1], &a.p[2], &a.p[3]);
((T_80156ED0_10 *)((void **)arg0->f68)[0])->f1C = arg0->f70[0];
((T_80156ED0_10 *)((void **)arg0->f68)[1])->f1C = arg0->f70[0];
fn_8015A8C0(arg0);
b = lbl_803C02F0;
fn_800B7980(arg0->f70[1], &b.p[0], &b.p[1], &b.p[2], &b.p[3]);
p = ((void **)arg0->f68)[2];
((T_fn_801578CC_p *)p)->f1C = arg0->f70[1];
fn_8015CEE0(p, 5);
((T_fn_801578CC_p *)p)->f50[0]->f14 = ((T_lbl_80402718 *)lbl_80402718)->f10;
((T_fn_801578CC_p *)p)->f50[1]->f14 = ((T_lbl_80402718 *)lbl_80402718)->f30;
((T_fn_801578CC_p *)p)->f50[2]->f14 = ((T_lbl_80402718 *)lbl_80402718)->f50;
((T_fn_801578CC_p *)p)->f50[3]->f14 = ((T_lbl_80402718 *)lbl_80402718)->f70;
((T_fn_801578CC_p *)p)->f50[4]->f14 = ((T_lbl_80402718 *)lbl_80402718)->f90;
r = ((T_fn_801578CC_p *)p)->f50[4];
((T_fn_801578CC_r *)r)->f18 = 0.0f;
((T_fn_801578CC_r *)r)->f1C = 0.0f;
q = lbl_8056FF88 != NULL ? ((T_lbl_8056FF88 *)lbl_8056FF88)->f90 : NULL;
((T_fn_801578CC_p *)p)->f50[3]->f80 = ((T_fn_801578CC_q *)q)->f74;
((T_fn_801578CC_p *)p)->f50[3]->f94 = 40.0f;
arg0->f4C = 0;
return 1;
}

/* ---- the file's static initialiser (was auto/text_80157B44.c) ---- */

static inline s32 SwapTag(s32 tag) {
    s32 v = tag;
    return __lwbrx(&v, 0);
}

#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_80157B44(void) {

    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f80 = SwapTag(0x41474741);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f9C = SwapTag(0x41474742);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->fD4 = SwapTag(0x41474741);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->fF0 = SwapTag(0x41474742);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f128 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f144 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f17C = SwapTag(0x4147424D);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f198 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f1B4 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f1D0 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f1EC = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f208 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f224 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f240 = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f25C = SwapTag(0x41474252);
    ((T_lbl_80402800 *)((u8 *)lbl_80402800))->f2B0 = SwapTag(0x41474252);
}
/* ---- moved from auto/text_80157C6C.c (functions 0x80157C6C-0x80157C7C: same original file) ---- */
void fn_80157C6C(s32 arg0) {
    ((M2C_UNK (*)(s32))fn_8015709C)(arg0 - 0x34);
}

void fn_80157C74(s32 arg0, s32 arg1) {
    ((void (*)(void *, s32))fn_8015B674)((void *)(arg0 - 0x34), arg1);
}
/* ---- end of moved functions (pragma state balanced) ---- */

#pragma force_active on
extern __declspec(section ".ctors") void (*const lbl_803B3124)(void) = fn_80157B44;
#pragma force_active reset

/* data (moved from auto_data/rodata_803C0250.c) */
extern const s32 lbl_803C0250[8][4] = { { 270, 48, 49, 50 }, { 315, 45, 46, 47 }, { 0, 39, 40, 41 }, { 45, 42, 43, 44 }, { 90, 48, 49, 50 }, { 135, 45, 46, 47 }, { 180, 39, 40, 41 }, { 225, 42, 43, 44 } };
extern const Quad lbl_803C02D0 = { { { { 0, 0 } }, { { 0, 1094713344 } }, { { 1128398848, 0 } }, { { 1128398848, 1094713344 } } } };
extern const Quad lbl_803C02F0 = { { { { 0, 0 } }, { { 0, 1104150528 } }, { { 1138819072, 0 } }, { { 1138819072, 1104150528 } } } };
extern const u8 lbl_803C0310[368] = "[SLG][SlgArmsMainGauge] Initialized.\000[SLG][SlgArmsMainGauge] Release.\000[SLG][SlgArmsMainGauge] 0 : Bootup.\000[SLG][SlgArmsMainGauge] 1 : Set Pos.\000[SLG][SlgArmsMainGauge] 2 : Init.\000[SLG][SlgArmsMainGauge] 3 : Set Down.\000[SLG][SlgArmsMainGauge] 4 : Wait.\000[SLG][SlgArmsMainGauge] 5 : Setup.\000[SLG][SlgArmsMainGauge] 6 : Moveup.\000[SLG][SlgArmsMainGauge] 7 : Expand...Go!";

} /* extern "C" */
