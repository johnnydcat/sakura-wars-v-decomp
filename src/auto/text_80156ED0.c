/* Functions from 0x80156ED0 to 0x80157B44, found by decomp-toolkit. */
#include "common.h"

static inline void *GetOtherActor57160(void *other) {
    extern void *lbl_8056FFBC;
    void *fn_8019F284(void *, s32);
    if (other == NULL) return NULL;
    return fn_8019F284((u8 *)lbl_8056FFBC + 0x64, M2C_FIELD(other, s32 *, 0xD8));
}

void fn_80156ED0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8015598C(s32, s32);
    fn_8015598C(arg0 - 0x34, arg1);
}

#pragma global_optimizer off
void *fn_80156ED8(void *arg0, s32 arg1, s32 arg2)
{
  void fn_8014B41C(void *, s32, s32);
  s8 *new_var8;
  void *fn_8001787C(s32);
  void *fn_80147DFC(void *, s32, s32);
  void fn_8014BD4C(void *);
  void fn_8015B62C(void *, f32);
  M2C_UNK fn_8000ECA8(void *, ...);
  s32 *new_var6;
  s32 *new_var5;
  extern u8 lbl_80402B20[];
  extern u8 lbl_80402718[];
  u8 *new_var3;
  int new_var7;
  extern u8 lbl_804027B8[];
  extern u8 lbl_803C0310[];
  void *new_var;
  int new_var9;
  extern const s32 lbl_803C0250[][4];
  long new_var4;
  extern const f32 lbl_80573028;
  extern const f32 lbl_8057302C;
  s32 i;
  s32 mode;
  s32 value;
  void *p;
  u8 *table;
  struct 
  {
    u8 *p;
  } clear;
  u8 *vtab;
  s32 *new_var2;
  fn_8014B41C(arg0, arg1, arg2);
  vtab = (M2C_FIELD(arg0, void **, 0x10) = lbl_80402B20);
  vtab = (M2C_FIELD(arg0, void **, 0x34) = vtab + 0x38);
  M2C_FIELD(arg0, u32 *, 0) = 0x474d4153;
  i = 0;
  M2C_FIELD(arg0, s32 *, 0x50) = 2;
  *((s32 *) (0x4c + ((s8 *) arg0))) = 0;
  new_var9 = 0;
  table = lbl_80402718;
  new_var5 = (s32 *) (((s8 *) arg0) + 0x19c);
  do
  {
    for (i = new_var9; i < 5; i++, table += 32)
    {
      M2C_FIELD(table, s32 *, 0x14) = new_var9;
      M2C_FIELD(table, s32 *, 0x18) = new_var9;
      M2C_FIELD(table, s32 *, 0x1c) = 0;
    }

    clear.p = lbl_804027B8;
    M2C_FIELD(clear.p, s32 *, 0) = 0;
    new_var7 = ((((((0x24 & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF;
    for (i = 0; i < 2; i++, clear.p += (((new_var7 & 0xFF) & 0xFF) & 0xFF) & 0xFF)
    {
      M2C_FIELD(clear.p, s32 *, 0) = 0;
    }

    clear = clear;
    M2C_FIELD(arg0, s32 *, 0x194) = 0;
    *((s32 *) (new_var8 = ((s8 *) arg0) + 0x198)) = (*(new_var6 = new_var5) = 0);
    *(new_var6 = new_var5) = 0;
    table = ((u8 *) arg0) + 0x1a0;
    for (i = 0; i < 9; i++, table += 12)
    {
      M2C_FIELD(table, f32 *, 0) = lbl_80573028;
      new_var3 = table;
      M2C_FIELD(new_var3, f32 *, 4) = lbl_80573028;
      *((f32 *) (((s8 *) table) - (-8))) = lbl_80573028;
    }

    M2C_FIELD(arg0, f32 *, 0x20c) = lbl_8057302C;
    mode = M2C_FIELD(arg0, s32 *, 0x50);
    value = lbl_803C0250[mode][0];
    new_var4 = 0x214;
    M2C_FIELD(arg0, s32 *, new_var4) = 0;
  }
  while (0);
  M2C_FIELD(arg0, s32 *, 0x210) = mode;
  new_var2 = (s32 *) (((s8 *) arg0) + 0x218);
  *new_var2 = value;
  M2C_FIELD(arg0, s32 *, 0x21c) = 0;
  M2C_FIELD(arg0, s32 *, 0x220) = mode;
  p = fn_8001787C((0, 0x1a4));
  if (p)
  {
    p = fn_80147DFC(p, arg1, arg2);
  }
  M2C_FIELD(arg0, void **, 0x224) = p;
  fn_8014BD4C(arg0);
  M2C_FIELD(arg0, u32 *, 4) |= 0x20;
  fn_8015B62C(arg0, lbl_80573028);
  fn_8000ECA8(lbl_803C0310);
  new_var = arg0;
  return new_var;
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
#pragma cplusplus on
struct Obj570F4 {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
extern "C" M2C_UNK fn_8000ECA8(void *, ...);
extern "C" void fn_801570F4(void *arg0) {
    extern u8 lbl_803C0310[];
    Obj570F4 *obj;

    fn_8000ECA8(lbl_803C0310 + 0x25, lbl_803C0310);
    obj = M2C_FIELD(arg0, Obj570F4 **, 0x224);
    if (obj != NULL) {
        obj->v11();
        M2C_FIELD(arg0, void **, 0x224) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 0x18) |= 0x80000000;
}
#pragma pop

#pragma global_optimizer on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
#pragma global_optimizer on
#pragma opt_common_subs off
void fn_80157160(void *arg0) {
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
    extern u8 lbl_803C0310[];
    extern const f32 lbl_80573028, lbl_8057302C, lbl_80573030, lbl_80573034, lbl_80573038, lbl_8057303C, lbl_80573040;
    s32 flag;
    s32 i;
    void *actor;
    void *world;
    void *obj;
    void *other;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    actor = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
    if (actor != NULL) {
        switch (M2C_FIELD(arg0, s32 *, 0x4C)) {
        case 2:
            fn_8000ECA8(lbl_803C0310 + 0x46);
            fn_80157C7C(arg0);
            fn_8015B62C(arg0, lbl_80573028);
            M2C_FIELD(arg0, s32 *, 0x4C) = 3;
            break;
        case 3:
            fn_8000ECA8(lbl_803C0310 + 0x6A);
            fn_80158774(arg0, 0);
            fn_80158774(arg0, 1);
            for (i = 0; i < 27; i++) {
                M2C_FIELD((u8 *) arg0 + i * 4, f32 *, 0x1A0) = M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], f32 *, 0xA0);
            }
            M2C_FIELD(arg0, s32 *, 0x4C) = 4;
            break;
        case 4:
            fn_8000ECA8(lbl_803C0310 + 0x8F);
            M2C_FIELD(arg0, u32 *, 4) &= ~0x20;
            fn_80158774(arg0, 0);
            fn_80158774(arg0, 1);
            M2C_FIELD(arg0, s32 *, 0x4C) = 5;
            break;
        case 5:
            fn_8000ECA8(lbl_803C0310 + 0xB1);
            fn_80157FBC(arg0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 6;
            fn_8000ECA8(lbl_803C0310 + 0xD7);
            break;
        case 7:
            fn_8000ECA8(lbl_803C0310 + 0xF9);
            fn_80158064(arg0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 8;
            M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573028;
            break;
        case 8:
            if (fn_8014BFF0(arg0) == 0) {
                break;
            }
            world = lbl_8056FFBC;
            flag = 0;
            if (M2C_FIELD(world, s32 *, 4) != 0 || M2C_FIELD(world, s32 *, 8) != 0) {
                flag = 1;
            }
            if (flag != 0) {
                break;
            }
            if (M2C_FIELD(world, s32 *, 0x84) != 0) {
                break;
            }
            fn_8000ECA8(lbl_803C0310 + 0x11C);
            fn_801581B0(arg0);
            obj = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(arg0, s32 *, 0x198));
            if (M2C_FIELD(obj, u32 *, 0x54) & 1) {
                M2C_FIELD(arg0, s32 *, 0x4C) = 9;
                M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573030;
            } else {
                M2C_FIELD(arg0, s32 *, 0x4C) = 9;
                M2C_FIELD(arg0, f32 *, 0x54) = lbl_80573028;
            }
            break;
        case 9:
            if (fn_8014BFF0(arg0) == 0) {
                break;
            }
            fn_8000ECA8(lbl_803C0310 + 0x140);
            fn_80158268(arg0);
            M2C_FIELD(arg0, s32 *, 0x4C) = 10;
            break;
        case 10:
            if (M2C_FIELD(arg0, u32 *, 4) & 1) {
                M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, volatile u32 *, 4) & ~1;
                fn_80159660(arg0, 1);
                fn_8015AAB8(arg0, 1);
                fn_8015A540(arg0, lbl_80573028);
            } else if (M2C_FIELD(arg0, u32 *, 4) & 2) {
                M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, volatile u32 *, 4) & ~2;
                fn_80159660(arg0, 2);
                fn_8015A98C(arg0, 1);
                fn_8015AAB8(arg0, 1);
                fn_8015A540(arg0, lbl_80573028);
            } else if (M2C_FIELD(arg0, u32 *, 4) & 4) {
                M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, volatile u32 *, 4) & ~4;
                fn_80159660(arg0, 4);
                fn_8015A540(arg0, lbl_80573028);
            }
            fn_80158664(arg0);
            if (M2C_FIELD(arg0, f32 *, 0x20C) <= lbl_80573028 && M2C_FIELD(actor, s32 *, 0x3F8) != 0xB) {
                    fn_80159B94(arg0, 1, lbl_80573034);
                    fn_80159B94(arg0, 2, lbl_80573038);
                    fn_80159B94(arg0, 3, lbl_80573038);
                    fn_80159B94(arg0, 4, lbl_80573038);
            } else {
                world = lbl_8056FFC8;
                {
                    f32 speed;
                    if ((M2C_FIELD(M2C_FIELD(world, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
                        speed = lbl_80573028;
                    } else {
                        speed = M2C_FIELD(world, f32 *, 0x50);
                    }
                    M2C_FIELD(arg0, f32 *, 0x20C) = M2C_FIELD(arg0, f32 *, 0x20C) - speed;
                }
                if (M2C_FIELD(arg0, f32 *, 0x20C) <= lbl_80573028) {
                    M2C_FIELD(arg0, f32 *, 0x20C) = lbl_8057302C;
                }
            }
            break;
        }
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x4C) < 7 || M2C_FIELD(arg0, s32 *, 0x4C) > 10)) {
        switch (M2C_FIELD(arg0, s32 *, 0x194)) {
        case 0:
            if (M2C_FIELD(arg0, u32 *, 4) & 0x10) {
                fn_8015AFBC(arg0, 1);
                M2C_FIELD(arg0, s32 *, 0x194) = 1;
            }
            break;
        case 1:
            if (!(M2C_FIELD(arg0, u32 *, 4) & 0x10)) {
                if (lbl_8056FFE8 == NULL) {
                    other = NULL;
                } else {
                    void *o = fn_8019F284((u8 *) lbl_8056FFBC + 0x64, M2C_FIELD(lbl_8056FFE8, s32 *, 0xD8));
                    other = o;
                }
                fn_8015B1E0(arg0, other);
                fn_8015B60C(arg0);
                fn_8015B0A8(arg0);
                M2C_FIELD(arg0, s32 *, 0x194) = 0;
            }
            break;
        }
    }
    if (actor != NULL) {
        switch (M2C_FIELD(arg0, s32 *, 0x214)) {
        case 0:
            if (M2C_FIELD(arg0, s32 *, 0x21C) != 0) {
                M2C_FIELD(arg0, s32 *, 0x214) = 1;
            }
            break;
        case 1:
            fn_8015A0F0(arg0, M2C_FIELD(arg0, s32 *, 0x21C), lbl_8057303C, 1);
            M2C_FIELD(arg0, s32 *, 0x214) = 2;
            break;
        case 2:
            obj = M2C_FIELD(arg0, void ***, 0x60)[12];
            if (M2C_FIELD(obj, f32 *, 0x1A0) >= lbl_80573040 || M2C_FIELD(obj, f32 *, 0x1A0) <= lbl_8057302C) {
                flag = 1;
            } else { flag = 0; }
            if (flag != 0) {
                fn_8015A0F0(arg0, -M2C_FIELD(arg0, s32 *, 0x21C), lbl_8057303C, 1);
                M2C_FIELD(arg0, s32 *, 0x214) = 3;
            }
            break;
        case 3:
            obj = M2C_FIELD(arg0, void ***, 0x60)[12];
            if (M2C_FIELD(obj, f32 *, 0x1A0) >= lbl_80573040 || M2C_FIELD(obj, f32 *, 0x1A0) <= lbl_8057302C) {
                flag = 1;
            } else { flag = 0; }
            if (flag != 0) {
                M2C_FIELD(arg0, s32 *, 0x21C) = 0;
                M2C_FIELD(arg0, s32 *, 0x214) = 0;
            }
            break;
        }
    }
    if (actor != NULL) {
        fn_8015A74C(arg0);
    }
}
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset
#pragma global_optimizer reset
#pragma opt_common_subs reset

void fn_80157830(void *arg0) {
    M2C_UNK fn_8014B5B4(void *, s32);
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B5B4(arg0, flag);
}

void fn_80157864(void *arg0) {
    M2C_UNK fn_8014B6A0(void *, s32);
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B6A0(arg0, flag);
}

void fn_80157898(void *arg0) {
    M2C_UNK fn_8014B7F0(void *, s32);
    s32 flag;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x4C) - 2) <= 8) {
        flag = 1;
    }
    if (flag == 0) {
        return;
    }
    fn_8014B7F0(arg0, flag);
}

s32 fn_801578CC(void *arg0, s32 arg1) {
typedef struct { s32 v[2]; } Pair;
typedef struct { Pair p[4]; } Quad;
void fn_8014B810(void *, s32, s32, s32);
void fn_8014BD84(void *, s32);
void fn_8014BE10(void *, s32);
void fn_800B7980(void *, Pair *, Pair *, Pair *, Pair *);
void fn_8015A8C0(void *);
void fn_8015CEE0(void *, s32);
extern const Quad lbl_803C02D0, lbl_803C02F0;
extern u8 lbl_80402718[];
extern void *lbl_8056FF88;
extern const f32 lbl_80573028, lbl_80573044;
Quad a;
Quad b;
s32 i;
void *p;
void *q;
void *r;
fn_8014B810(arg0, 0x1b, arg1, 0);
for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x64); i++) {
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], s32 *, 0xe8) = i + 300;
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], u32 *, 0xf0) |= 0x1000;
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x60)[i], u32 *, 0x13c) |= 4;
}
fn_8014BD84(arg0, 3);
fn_8014BE10(arg0, 2);
a = lbl_803C02D0;
fn_800B7980(M2C_FIELD(arg0, void ***, 0x70)[0], &a.p[0], &a.p[1], &a.p[2], &a.p[3]);
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[0], void **, 0x1c) = M2C_FIELD(arg0, void ***, 0x70)[0];
M2C_FIELD(M2C_FIELD(arg0, void ***, 0x68)[1], void **, 0x1c) = M2C_FIELD(arg0, void ***, 0x70)[0];
fn_8015A8C0(arg0);
b = lbl_803C02F0;
fn_800B7980(M2C_FIELD(arg0, void ***, 0x70)[1], &b.p[0], &b.p[1], &b.p[2], &b.p[3]);
p = M2C_FIELD(arg0, void ***, 0x68)[2];
M2C_FIELD(p, void **, 0x1c) = M2C_FIELD(arg0, void ***, 0x70)[1];
fn_8015CEE0(p, 5);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[0], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x10);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[1], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x30);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[2], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x50);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[3], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x70);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[4], s32 *, 0x14) = M2C_FIELD(lbl_80402718, s32 *, 0x90);
r = M2C_FIELD(p, void ***, 0x50)[4];
M2C_FIELD(r, f32 *, 0x18) = lbl_80573028;
M2C_FIELD(r, f32 *, 0x1c) = lbl_80573028;
q = lbl_8056FF88 != NULL ? M2C_FIELD(lbl_8056FF88, void **, 0x90) : NULL;
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[3], s32 *, 0x80) = M2C_FIELD(q, s32 *, 0x74);
M2C_FIELD(M2C_FIELD(p, void ***, 0x50)[3], f32 *, 0x94) = lbl_80573044;
M2C_FIELD(arg0, s32 *, 0x4c) = 0;
return 1;
}

