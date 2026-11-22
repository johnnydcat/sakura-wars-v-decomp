/* Functions from 0x800FD7E8 to 0x800FE48C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803F9B88[];
extern void *lbl_803F9BE0[];
extern void *lbl_803F9C40[];

/* One row of the actor placement tables pooled in .rodata (0x1C bytes); the
   tables of fn_8012233C and fn_80128778 are built of these. */

/* The pooled .rodata blob fn_8011EEE8 points four actor tables into. */

void fn_800F0240(void);
s32 fn_800F02DC(void);
s32 fn_800F02E4(void);
s32 fn_800F02EC(void);
s32 fn_800F02F4(void *arg0);
void fn_800F0310(void);
void fn_800F0470(s32 arg0);
void fn_800F0478(s32 arg0);
s32 fn_800F054C(void);
s32 fn_800F0554(void);
void fn_800F0D20(void);
s32 fn_800FD840(void *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800FDA78(void *arg0);
void fn_800FDC48(void *arg0, s32 arg1);
void fn_800FE1E8(void *arg0);
s32 fn_800FE2A4(void *arg0, s32 arg1);
M2C_UNK fn_800FE31C(void *arg0, s32 arg1);
s32 fn_800FE38C(void *arg0, s32 arg1);
void fn_800FE3FC(s32 arg0);
void fn_800FE404(s32 arg0, s32 arg1);
void fn_800FE40C(s32 arg0);
void fn_800FE414(s32 arg0, s32 arg1);
M2C_UNK fn_8018CC3C();
M2C_UNK fn_8018CD3C(void *);
void fn_8018CEA4();
M2C_UNK fn_801A47CC(s32);
M2C_UNK fn_801B7410(void *);
M2C_UNK fn_803ABC68(void *);
extern void fn_8018D4E0();
extern void fn_8018D50C();
extern void fn_8018D578();
extern void fn_80192CA0();
extern void fn_80192CDC();
extern void fn_80192DD4();
extern void fn_8019379C();
extern void fn_801937C8();
extern void fn_8019A3D0();
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A5778();
extern void fn_801A57C0();
extern void fn_801A57C4();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
extern void fn_801A7E28();
extern void fn_801A8000();
extern void fn_801A80F4();
extern void fn_801A82DC();
extern void fn_801A8368();
extern void fn_801A8578();
extern void fn_801A86D4();
extern void fn_801A8AB8();
extern void fn_801A8D50();
extern void fn_801A8DE0();
extern void fn_801A8EBC();
extern void fn_801B2B30();
extern void fn_801B9138();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801C03C4();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_803F9B88[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FE38C, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_800FE1E8, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FE414, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803F9BE0[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FE31C, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_800FDA78, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FE404, (void *)fn_8019A3D0, (void *)fn_800FE40C, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_800FDC48 };
void *lbl_803F9C40[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800FE2A4, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_800FE3FC, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800FD840, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF97C(void *,s32);

typedef struct { f32 v[4]; } Vec4f_ED64;

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" M2C_UNK fn_8039E270(void *, void *);

extern "C" s32 fn_801B4334(s32, s32);
extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

static inline s32 ActorSubResFDC48(void *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    void *table;
    void *entry;
    u32 index;
    if (!M2C_FIELD(owner, void **, 0x21C)) return 0;
    index = fn_801B2D10(owner, id);
    table = M2C_FIELD(owner, void **, 0x21C);
    if (index >= M2C_FIELD(M2C_FIELD(table, void **, 0x18), u32 *, 8)) entry = NULL;
    else entry = (u8 *)M2C_FIELD(table, void **, 0x1C) + index * 12;
    if (entry) {
        if (M2C_FIELD(entry, u8 *, 9) == 0) return 0;
        return M2C_FIELD(entry, s32 *, 4);
    }
    return 0;
}

static inline s32 ActorSubResRefFDC48(void *const *owner, s32 id) { return ActorSubResFDC48(*owner, id); }

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

M2C_UNK fn_801A3E10(void *a);

void *fn_800FD7E8(void *arg0) {
    M2C_UNK fn_801A3E10(void *);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803F9C40);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803F9C40) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (M2C_FIELD(arg0, s32 *, 0xA4) | 0x200000);
    return arg0;
}

s32 fn_800FD840(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_800FDA28();
    void *fn_800FE194();
    extern M2C_UNK lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    void *temp_r5;
    void *var_r3_2;
    void *result;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return 0;
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x4CC);
    if ((u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x8C), u32 *, 4) == (u32) arg0 &&
        M2C_FIELD((void *) lbl_8056FFBC, s32 *, 0x10) != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            M2C_FIELD(arg0, s32 *, 0x4CC) = 0x182B8;
        } else {
            M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x4CC)) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (M2C_FIELD(arg0, s32 *, 0x4CC) >= 0) {
            if (M2C_FIELD(arg0, void **, 0x21C) == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = M2C_FIELD(arg0, void **, 0x21C);
                if (temp_r3 >= M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x18), u32 *, 8)) {
                    var_r3_2 = NULL;
                } else {
                    var_r3_2 = (char *) M2C_FIELD(temp_r5, void **, 0x1C) + temp_r3 * 0xC;
                }
                if (var_r3_2 != NULL) {
                    if (M2C_FIELD(var_r3_2, u8 *, 9) == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = M2C_FIELD(var_r3_2, s32 *, 4);
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, M2C_FIELD(M2C_FIELD(arg0, void **, 0x46C), s32 *, 0x90), -1);
            }
        }
    }
    switch (arg1) {
    case 0xE:
        var_r3 = (s32) fn_8001787C(0x88);
        if (var_r3 != 0) {
            return (s32) fn_800FDA28((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    case 0x15:
        var_r3 = (s32) fn_8001787C(0x7C);
        if (var_r3 != 0) {
            return (s32) fn_800FE194((void *) var_r3, arg0, arg1, arg2, arg3);
        }
        return var_r3;
    default:
        return 0;
    }
}

void * fn_800FDA28(void *arg0);
void *fn_800FDA28(void *arg0) {
    M2C_UNK fn_8018C9F0();
    
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F9BE0);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F9BE0) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}

void fn_800FDA78(void *arg0) {
    f32 fn_80377728(void *, void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803ABC68(void *);
    extern s32 lbl_8056FFBC;
    extern const Vec4 lbl_803BC840;
        
    Vec4 q, tmp, result;
    void **list;
    u32 j;
    void **cursor;
    void *actor;
    u32 count;
    s32 bestIndex;
    u32 i;
    f32 limit, best, d;

    q = lbl_803BC840;
    best = -1.0f;
    count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
    fn_803A11D0(&q.x, &q.x, M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C) + 0xBC);
    limit = 0.0f;
    list = (void **) (lbl_8056FFBC + 0xBB4);
    for (i = 0, cursor = list; i < count; cursor++, i++) {
        actor = *cursor;
        tmp.x = M2C_FIELD(actor, f32 *, 0xBC);
        tmp.y = M2C_FIELD(actor, f32 *, 0xC0);
        tmp.z = M2C_FIELD(actor, f32 *, 0xC4);
        tmp.w = M2C_FIELD(actor, f32 *, 0xC8);
        d = fn_80377728(&tmp, &q);
        if (d < best || best < limit) {
            best = d;
            bestIndex = i;
        }
    }
    actor = list[bestIndex];
    tmp.x = M2C_FIELD(actor, f32 *, 0xBC);
    tmp.y = M2C_FIELD(actor, f32 *, 0xC0);
    tmp.z = M2C_FIELD(actor, f32 *, 0xC4);
    tmp.w = M2C_FIELD(actor, f32 *, 0xC8);
    fn_803A1240(&result, &q, &tmp);
    for (j = 0; j < count; j++) {
        actor = list[j];
        tmp.x = M2C_FIELD(actor, f32 *, 0xBC);
        tmp.y = M2C_FIELD(actor, f32 *, 0xC0);
        tmp.z = M2C_FIELD(actor, f32 *, 0xC4);
        tmp.w = M2C_FIELD(actor, f32 *, 0xC8);
        fn_803A11D0(&tmp.x, &tmp.x, (s32) &result);
        actor = list[j];
        M2C_FIELD(actor, f32 *, 0xBC) = tmp.x;
        M2C_FIELD(actor, f32 *, 0xC0) = tmp.y;
        M2C_FIELD(actor, f32 *, 0xC4) = tmp.z;
        M2C_FIELD(actor, f32 *, 0xC8) = tmp.w;
        M2C_FIELD(actor, s32 *, 0xA4) |= 0x2000000;
        M2C_FIELD(actor, s32 *, 0xB0) |= 0x40;
    }
    fn_803ABC68(arg0);
}

void fn_800FDC48(void *arg0, s32 arg1)
{
  extern M2C_UNK lbl_8056FF88;
  extern s32 lbl_8056FFBC;
  extern void *lbl_8056FF68;

  s32 res;

  M2C_UNK fn_801AF97C(void *, s32);
  void *fn_801B3700(void *, s32, s32, s32);
  M2C_UNK fn_801B3040(void *, s32, s32);
  M2C_UNK fn_801B444C(void *, s32, s32, f32);
  M2C_UNK fn_801B4100(s32, s32, s32);
  M2C_UNK fn_801B4074(s32, s32, s32, s32);
  s32 fn_801B4334(s32, s32);
  M2C_UNK fn_8039EBA4(void *);
  M2C_UNK fn_8039EA04(void *, void *, s32);
  M2C_UNK fn_8039E270(void *, void *);
  u8 mtxA[0x30];
  u8 mtxB[0x30];
  Vec4f_ED64 saved;
  u32 count;
  u32 i;
  void **actors;
  void *eff;
  void *actor;
  f32 value;
  count = M2C_FIELD(lbl_8056FFBC, u32 *, 0xBB0);
  fn_801AF97C((((void *) lbl_8056FF88) != NULL) ? (M2C_FIELD(lbl_8056FF88, void **, 0x88)) : (NULL), 0);
  switch (arg1)
  {
    case 0x2C:
      actors = M2C_FIELD(arg0, void **, 0x4C);
      res = ActorSubResRefFDC48((void *const *)&actors, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B);
      actors = (void **) (lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = M2C_FIELD(actor, f32 *, 0xBC);
      saved.v[1] = M2C_FIELD(actor, f32 *, 0xC0);
      saved.v[2] = M2C_FIELD(actor, f32 *, 0xC4);
      saved.v[3] = M2C_FIELD(actor, f32 *, 0xC8);
      value = 64.0f + ((1750.0f - saved.v[1]) / 100.0f);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += 6.0f;
      }
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), res, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = value;
      fn_801B3040(eff, M2C_FIELD((*actors), s32 *, 0x90), -1);
      eff = *actors;
      M2C_FIELD(eff, f32 *, 0xBC) = saved.v[0];
      M2C_FIELD(eff, f32 *, 0xC0) = saved.v[1];
      M2C_FIELD(eff, f32 *, 0xC4) = saved.v[2];
      M2C_FIELD(eff, f32 *, 0xC8) = saved.v[3];
      M2C_FIELD(eff, u32 *, 0xA4) |= 0x02000000;
      M2C_FIELD(eff, u32 *, 0xB0) |= 0x40;
    }

      break;

    case 0x2D:
      actors = M2C_FIELD(arg0, void **, 0x4C);
      res = ActorSubResFDC48(actors, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B);
      actors = (void **) (lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = M2C_FIELD(actor, f32 *, 0xBC);
      saved.v[1] = M2C_FIELD(actor, f32 *, 0xC0);
      saved.v[2] = M2C_FIELD(actor, f32 *, 0xC4);
      saved.v[3] = M2C_FIELD(actor, f32 *, 0xC8);
      value = 57.0f + ((1750.0f - saved.v[1]) / 80.0f);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += 8.0f;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, value);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), res, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = value;
      fn_801B3040(eff, M2C_FIELD((*actors), s32 *, 0x90), -1);
      fn_8039EBA4(mtxA);
      fn_8039EA04(mtxA, mtxA, -0x238E);
      fn_8039E270(((u8 *) eff) + 0x114, mtxA);
      M2C_FIELD(eff, u32 *, 0xE8) |= 2;
    }

      fn_801B4100(M2C_FIELD(arg0, s32 *, 0x4C), 0x1B, -1);
      fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x1C, -1, 1);
      eff = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x17);
      M2C_FIELD(eff, f32 *, 0xFC) = 0.0f;
      break;

    case 0x2E:
      actors = M2C_FIELD(arg0, void **, 0x4C);
      res = ActorSubResFDC48(actors, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B);
      actors = (void **) (lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = M2C_FIELD(actor, f32 *, 0xBC);
      saved.v[1] = M2C_FIELD(actor, f32 *, 0xC0);
      saved.v[2] = M2C_FIELD(actor, f32 *, 0xC4);
      saved.v[3] = M2C_FIELD(actor, f32 *, 0xC8);
      value = 58.0f + ((1750.0f - saved.v[1]) / 90.0f);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += 6.0f;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, value);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), res, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = value;
      fn_801B3040(eff, M2C_FIELD((*actors), s32 *, 0x90), -1);
      fn_8039EBA4(mtxB);
      fn_8039EA04(mtxB, mtxB, 0x2888);
      fn_8039E270(((u8 *) eff) + 0x114, mtxB);
      M2C_FIELD(eff, u32 *, 0xE8) |= 2;
    }

      fn_801B4100(M2C_FIELD(arg0, s32 *, 0x4C), 0x1C, -1);
      fn_801B4074(M2C_FIELD(arg0, s32 *, 0x4C), 0x1D, -1, 1);
      eff = (void *) fn_801B4334(M2C_FIELD(arg0, s32 *, 0x4C), 0x18);
      M2C_FIELD(eff, f32 *, 0xFC) = 0.0f;
      break;

  }

}

void * fn_800FE194(void *arg0);
void *fn_800FE194(void *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803F9B88);
    v = 0.0f;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_800FE1E8(void *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern void *lbl_8056FFC8;

    f32 var_f1;

    fn_803ABC68(arg0);
    if ((M2C_FIELD(M2C_FIELD(lbl_8056FFC8, void **, 0x5C), u32 *, 0x18) & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = M2C_FIELD(lbl_8056FFC8, f32 *, 0x50);
    }
    M2C_FIELD(arg0, f32 *, 0x74) += var_f1;
    if (M2C_FIELD(arg0, s32 *, 0x78) == 0 && M2C_FIELD(arg0, f32 *, 0x74) > 90.0f) {
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x49, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x3B, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x3D, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

s32 fn_800FE2A4(void *arg0, s32 arg1) {
    M2C_UNK fn_80174E6C(void *, s32);
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            fn_80174E6C((char *)arg0 + 0x2E0, -1);
            fn_8019A2F0((char *)arg0 + 0x34, 0);
            fn_80017824(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

M2C_UNK fn_800FE31C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

s32 fn_800FE38C(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    if (arg0 != NULL) {
        if (arg0 != NULL) {
            if (arg0 != NULL) {
                fn_8019A2F0((char *)arg0 + 0x34, 0);
                fn_80017824(arg0, 0);
            }
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (s32)arg0;
}

void fn_800FE3FC(s32 arg0) {
    M2C_UNK fn_800FE2A4();
    fn_800FE2A4(arg0 - 0x34);
}

void fn_800FE404(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FE31C(void *, s32);
    fn_800FE31C((void *)(arg0 - 0x34), arg1);
}

void fn_800FE40C(s32 arg0) {
    void fn_800FDC48();
    fn_800FDC48(arg0 - 0x34);
}

void fn_800FE414(s32 arg0, s32 arg1) {
    M2C_UNK fn_800FE38C(void *, s32);
    fn_800FE38C((char *)arg0 - 0x34, arg1);
}

void fn_800FE41C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_800FE48C();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4EC);
    if (temp_r3 != NULL) {
        fn_800FE48C(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_800FE48C(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK fn_801B3040(void *, s32, s32);

const Vec4 lbl_803BC840 = { -879.0f, 640.0f, 896.0f, 0.0f };
