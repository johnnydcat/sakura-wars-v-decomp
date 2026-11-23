/* Functions from 0x800FD7E8 to 0x800FE48C, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cls/Obj80406F80.h"
#include "cls/S801B3040.h"
/* structs of this unit (struct conversion, hgen) */
/* S_ActorSubResFDC48_800FD7E8: first parameter of ActorSubResFDC48 */
#define S_ActorSubResFDC48_800FD7E8_MEMBERS \
    u8 p0[0x21C]; \
    struct Obj803F9BE0_f4C_f21C *f21C;
typedef struct S_ActorSubResFDC48_800FD7E8 { S_ActorSubResFDC48_800FD7E8_MEMBERS } S_ActorSubResFDC48_800FD7E8;
/* Obj803F9BE0: vtable lbl_803F9BE0 (auto/text_800FD7E8.c) */
#define Obj803F9BE0_MEMBERS \
    u8 p0[0x4C]; \
    void *f4C; \
    u8 p50[0x10]; \
    s32 f60;
typedef struct Obj803F9BE0 { Obj803F9BE0_MEMBERS } Obj803F9BE0;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803F9C40_f8C Obj803F9C40_f8C;
typedef struct T_lbl_8056FFBC T_lbl_8056FFBC;
typedef struct Obj803F9C40_f21C Obj803F9C40_f21C;
typedef struct Obj803F9C40_f46C Obj803F9C40_f46C;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FFC8 T_lbl_8056FFC8;
typedef struct Obj803F9B88_f4C Obj803F9B88_f4C;
typedef struct Obj803F9BE0_f4C Obj803F9BE0_f4C;
typedef struct Obj803F9BE0_f4C_f21C Obj803F9BE0_f4C_f21C;
typedef struct Obj803F9BE0_f4C_f21C_f18 Obj803F9BE0_f4C_f21C_f18;
typedef struct Obj803F9C40_f21C_f18 Obj803F9C40_f21C_f18;
typedef struct T_lbl_8056FFC8_f5C T_lbl_8056FFC8_f5C;
typedef struct T_ActorSubResFDC48_entry T_ActorSubResFDC48_entry;
typedef struct T_fn_800FD840_var_r3_2 T_fn_800FD840_var_r3_2;
typedef struct T_fn_800FDA78_actor T_fn_800FDA78_actor;
typedef struct T_fn_800FDC48_actor T_fn_800FDC48_actor;
#define Obj803F9C40_f8C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4;
struct Obj803F9C40_f8C { Obj803F9C40_f8C_MEMBERS };
#define T_lbl_8056FFBC_MEMBERS \
    u8 p0[0x10]; \
    s32 f10; \
    u8 p14[0xB9C]; \
    u32 fBB0;
struct T_lbl_8056FFBC { T_lbl_8056FFBC_MEMBERS };
#define Obj803F9C40_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F9C40_f21C_f18 *f18; \
    void *f1C;
struct Obj803F9C40_f21C { Obj803F9C40_f21C_MEMBERS };
#define Obj803F9C40_f46C_MEMBERS \
    u8 p0[0x90]; \
    s32 f90;
struct Obj803F9C40_f46C { Obj803F9C40_f46C_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x88]; \
    void *f88;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FFC8_MEMBERS \
    u8 p0[0x50]; \
    f32 f50; \
    u8 p54[0x8]; \
    struct T_lbl_8056FFC8_f5C *f5C;
struct T_lbl_8056FFC8 { T_lbl_8056FFC8_MEMBERS };
#define Obj803F9B88_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
struct Obj803F9B88_f4C { Obj803F9B88_f4C_MEMBERS };
#define Obj803F9BE0_f4C_MEMBERS \
    u8 p0[0x46C]; \
    s32 f46C;
struct Obj803F9BE0_f4C { Obj803F9BE0_f4C_MEMBERS };
#define Obj803F9BE0_f4C_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803F9BE0_f4C_f21C_f18 *f18; \
    void *f1C;
struct Obj803F9BE0_f4C_f21C { Obj803F9BE0_f4C_f21C_MEMBERS };
#define Obj803F9BE0_f4C_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F9BE0_f4C_f21C_f18 { Obj803F9BE0_f4C_f21C_f18_MEMBERS };
#define Obj803F9C40_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803F9C40_f21C_f18 { Obj803F9C40_f21C_f18_MEMBERS };
#define T_lbl_8056FFC8_f5C_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_8056FFC8_f5C { T_lbl_8056FFC8_f5C_MEMBERS };
#define T_ActorSubResFDC48_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_ActorSubResFDC48_entry { T_ActorSubResFDC48_entry_MEMBERS };
#define T_fn_800FD840_var_r3_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_800FD840_var_r3_2 { T_fn_800FD840_var_r3_2_MEMBERS };
#define T_fn_800FDA78_actor_MEMBERS \
    u8 p0[0xA4]; \
    s32 fA4; \
    u8 pA8[0x8]; \
    s32 fB0; \
    u8 pB4[0x8]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_800FDA78_actor { T_fn_800FDA78_actor_MEMBERS };
#define T_fn_800FDC48_actor_MEMBERS \
    u8 p0[0xBC]; \
    f32 fBC; \
    f32 fC0; \
    f32 fC4; \
    f32 fC8;
struct T_fn_800FDC48_actor { T_fn_800FDC48_actor_MEMBERS };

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
s32 fn_800FD840(Obj803F9C40 *arg0, s32 arg1, s32 arg2, s32 arg3);
void fn_800FDA78(Obj803F9BE0 *arg0);
void fn_800FDC48(Obj803F9BE0 *arg0, s32 arg1);
void fn_800FE1E8(Obj803F9B88 *arg0);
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

extern T_lbl_8056FFBC *lbl_8056FFBC;

M2C_UNK fn_801AF97C(void *,s32);

typedef struct { f32 v[4]; } Vec4f_ED64;

extern T_lbl_8056FFC8 *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

M2C_UNK fn_801B3A84(s32, s32);

static inline s32 ActorSubResFDC48(S_ActorSubResFDC48_800FD7E8 *owner, s32 id) {
    u32 fn_801B2D10(void *, s32);
    Obj803F9BE0_f4C_f21C *table;
    T_ActorSubResFDC48_entry *entry;
    u32 index;
    if (!owner->f21C) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= table->f18->f8) entry = (T_ActorSubResFDC48_entry *)NULL;
    else entry = (T_ActorSubResFDC48_entry *)((u8 *)table->f1C + index * 12);
    if (entry) {
        if (entry->f9 == 0) return 0;
        return entry->f4;
    }
    return 0;
}

static inline s32 ActorSubResRefFDC48(void *const *owner, s32 id) { return ActorSubResFDC48((S_ActorSubResFDC48_800FD7E8 *)(*owner), id); }

extern T_lbl_8056FF88 *lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

M2C_UNK fn_801A3E10(void *a);

void *fn_800FD7E8(Obj803F9C40 *arg0) {
    M2C_UNK fn_801A3E10(void *);

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803F9C40);
    arg0->f34 = ((u8 *)lbl_803F9C40) + 0x38;
    arg0->f4CC = -1;
    arg0->fA4 = (s32) (arg0->fA4 | 0x200000);
    return arg0;
}

s32 fn_800FD840(Obj803F9C40 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_801B3040(void *, s32, s32);
    void *fn_800FDA28();
    void *fn_800FE194();
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u32 temp_r3;
    Obj803F9C40_f21C *temp_r5;
    T_fn_800FD840_var_r3_2 *var_r3_2;
    void *result;

    if (arg0->f4 & 0x40000000) {
        return 0;
    }
    temp_r6 = arg0->f4CC;
    if ((u32) ((Obj803F9C40_f8C *)arg0->f8C)->f4 == (u32) arg0 &&
        ((T_lbl_8056FFBC *)((void *) lbl_8056FFBC))->f10 != 2) {
        if ((u32) (arg1 - 3) <= 3U || arg1 == 9) {
            arg0->f4CC = 0x182B8;
        } else {
            arg0->f4CC = -1;
        }
    } else {
        arg0->f4CC = -1;
    }
    if (temp_r6 != arg0->f4CC) {
        if (temp_r6 >= 0) {
            fn_801B3A84((s32) arg0, 0x2B5C);
        }
        if (arg0->f4CC >= 0) {
            if (arg0->f21C == NULL) {
                var_r4 = 0;
            } else {
                temp_r3 = fn_801B2D10(arg0, 0x43);
                temp_r5 = arg0->f21C;
                if (temp_r3 >= temp_r5->f18->f8) {
                    var_r3_2 = (T_fn_800FD840_var_r3_2 *)NULL;
                } else {
                    var_r3_2 = (T_fn_800FD840_var_r3_2 *)((char *) temp_r5->f1C + temp_r3 * 0xC);
                }
                if (var_r3_2 != NULL) {
                    if (var_r3_2->f9 == 0) {
                        var_r4 = 0;
                    } else {
                        var_r4 = var_r3_2->f4;
                    }
                } else {
                    var_r4 = 0;
                }
            }
            result = fn_801B3700(arg0, var_r4, 0x2B5C, 1);
            if (result != NULL) {
                fn_801B3040(result, ((Obj803F9C40_f46C *)arg0->f46C)->f90, -1);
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

void fn_800FDA78(Obj803F9BE0 *arg0) {
    f32 fn_80377728(void *, void *);
    M2C_UNK fn_803A11D0(f32 *, f32 *, s32);
    M2C_UNK fn_803A1240(void *, void *, void *);
    M2C_UNK fn_803ABC68(void *);
    extern T_lbl_8056FFBC *lbl_8056FFBC;
    extern const Vec4 lbl_803BC840;

    Vec4 q, tmp, result;
    void **list;
    u32 j;
    void **cursor;
    T_fn_800FDA78_actor *actor;
    u32 count;
    s32 bestIndex;
    u32 i;
    f32 limit, best, d;

    q = lbl_803BC840;
    best = -1.0f;
    count = lbl_8056FFBC->fBB0;
    fn_803A11D0(&q.x, &q.x, ((Obj803F9BE0_f4C *)arg0->f4C)->f46C + 0xBC);
    limit = 0.0f;
    list = (void **) ((s32)lbl_8056FFBC + 0xBB4);
    for (i = 0, cursor = list; i < count; cursor++, i++) {
        actor = *cursor;
        tmp.x = actor->fBC;
        tmp.y = actor->fC0;
        tmp.z = actor->fC4;
        tmp.w = actor->fC8;
        d = fn_80377728(&tmp, &q);
        if (d < best || best < limit) {
            best = d;
            bestIndex = i;
        }
    }
    actor = list[bestIndex];
    tmp.x = actor->fBC;
    tmp.y = actor->fC0;
    tmp.z = actor->fC4;
    tmp.w = actor->fC8;
    fn_803A1240(&result, &q, &tmp);
    for (j = 0; j < count; j++) {
        actor = list[j];
        tmp.x = actor->fBC;
        tmp.y = actor->fC0;
        tmp.z = actor->fC4;
        tmp.w = actor->fC8;
        fn_803A11D0(&tmp.x, &tmp.x, (s32) &result);
        actor = list[j];
        actor->fBC = tmp.x;
        actor->fC0 = tmp.y;
        actor->fC4 = tmp.z;
        actor->fC8 = tmp.w;
        actor->fA4 |= 0x2000000;
        actor->fB0 |= 0x40;
    }
    fn_803ABC68(arg0);
}

typedef struct V_fn_800FDC48_actors {
    u8 p0[0x90];
    s32 f90;
} V_fn_800FDC48_actors;
void fn_800FDC48(Obj803F9BE0 *arg0, s32 arg1)
{
  extern T_lbl_8056FF88 *lbl_8056FF88;
  extern T_lbl_8056FFBC *lbl_8056FFBC;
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
  S801B3040 *eff;
  T_fn_800FDC48_actor *actor;
  f32 value;
  count = lbl_8056FFBC->fBB0;
  fn_801AF97C((((void *) lbl_8056FF88) != NULL) ? (lbl_8056FF88->f88) : (NULL), 0);
  switch (arg1)
  {
    case 0x2C:
      actors = arg0->f4C;
      res = ActorSubResRefFDC48((void *const *)&actors, (arg0->f60) + 0x1B);
      actors = (void **) ((s32)lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = actor->fBC;
      saved.v[1] = actor->fC0;
      saved.v[2] = actor->fC4;
      saved.v[3] = actor->fC8;
      value = 64.0f + ((1750.0f - saved.v[1]) / 100.0f);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += 6.0f;
      }
      eff = fn_801B3700(arg0->f4C, res, (arg0->f60) + 0x2774, 0);
      eff->fFC = value;
      fn_801B3040(eff, ((V_fn_800FDC48_actors *)*actors)->f90, -1);
      eff = *actors;
      eff->fBC = saved.v[0];
      eff->fC0 = saved.v[1];
      eff->fC4 = saved.v[2];
      eff->fC8 = saved.v[3];
      eff->fA4 |= 0x02000000;
      eff->fB0 |= 0x40;
    }

      break;

    case 0x2D:
      actors = arg0->f4C;
      res = ActorSubResFDC48((S_ActorSubResFDC48_800FD7E8 *)actors, (arg0->f60) + 0x1B);
      actors = (void **) ((s32)lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = actor->fBC;
      saved.v[1] = actor->fC0;
      saved.v[2] = actor->fC4;
      saved.v[3] = actor->fC8;
      value = 57.0f + ((1750.0f - saved.v[1]) / 80.0f);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += 8.0f;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (arg0->f60) + 0x2773, value);
      eff = fn_801B3700(arg0->f4C, res, (arg0->f60) + 0x2774, 0);
      eff->fFC = value;
      fn_801B3040(eff, ((V_fn_800FDC48_actors *)*actors)->f90, -1);
      fn_8039EBA4(mtxA);
      fn_8039EA04(mtxA, mtxA, -0x238E);
      fn_8039E270(((u8 *) eff) + 0x114, mtxA);
      eff->fE8 |= 2;
    }

      fn_801B4100((s32)arg0->f4C, 0x1B, -1);
      fn_801B4074((s32)arg0->f4C, 0x1C, -1, 1);
      eff = (void *) fn_801B4334((s32)arg0->f4C, 0x17);
      eff->fFC = 0.0f;
      break;

    case 0x2E:
      actors = arg0->f4C;
      res = ActorSubResFDC48((S_ActorSubResFDC48_800FD7E8 *)actors, (arg0->f60) + 0x1B);
      actors = (void **) ((s32)lbl_8056FFBC + 0xBB4);
      for (i = 0; i < count; actors++, i++)
    {
      actor = *actors;
      saved.v[0] = actor->fBC;
      saved.v[1] = actor->fC0;
      saved.v[2] = actor->fC4;
      saved.v[3] = actor->fC8;
      value = 58.0f + ((1750.0f - saved.v[1]) / 90.0f);
      if ((*((s32 *) lbl_8056FF68)) >= 6)
      {
        value += 6.0f;
      }
      ((M2C_UNK (*)(void *, s32, f32)) fn_801B444C)(actor, (arg0->f60) + 0x2773, value);
      eff = fn_801B3700(arg0->f4C, res, (arg0->f60) + 0x2774, 0);
      eff->fFC = value;
      fn_801B3040(eff, ((V_fn_800FDC48_actors *)*actors)->f90, -1);
      fn_8039EBA4(mtxB);
      fn_8039EA04(mtxB, mtxB, 0x2888);
      fn_8039E270(((u8 *) eff) + 0x114, mtxB);
      eff->fE8 |= 2;
    }

      fn_801B4100((s32)arg0->f4C, 0x1C, -1);
      fn_801B4074((s32)arg0->f4C, 0x1D, -1, 1);
      eff = (void *) fn_801B4334((s32)arg0->f4C, 0x18);
      eff->fFC = 0.0f;
      break;

  }

}

void * fn_800FE194(Obj803F9B88 *arg0);
void *fn_800FE194(Obj803F9B88 *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803F9B88);
    v = 0.0f;
    arg0->f10 = (void *)p;
    arg0->f34 = (void *)(p + 0x38);
    arg0->f74 = v;
    arg0->f78 = 0;
    return arg0;
}

void fn_800FE1E8(Obj803F9B88 *arg0) {
    M2C_UNK fn_801B2D98(s32, s32, s32);
    M2C_UNK fn_803ABC68(void *);
    extern T_lbl_8056FFC8 *lbl_8056FFC8;

    f32 var_f1;

    fn_803ABC68(arg0);
    if ((lbl_8056FFC8->f5C->f18 & 0x0ED00000) == 0x0ED00000) {
        var_f1 = 0.0f;
    } else {
        var_f1 = lbl_8056FFC8->f50;
    }
    arg0->f74 += var_f1;
    if (arg0->f78 == 0 && arg0->f74 > 90.0f) {
        fn_801B2D98(((Obj803F9B88_f4C *)arg0->f4C)->f46C, 0x49, 1);
        fn_801B2D98(((Obj803F9B88_f4C *)arg0->f4C)->f46C, 0x3B, 1);
        fn_801B2D98(((Obj803F9B88_f4C *)arg0->f4C)->f46C, 0x3D, 1);
        arg0->f78 = 1;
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
