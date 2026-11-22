/* Functions from 0x8012C060 to 0x8012C514, a part of text_8012AB4C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj80406E20.h"
#include "cpp/Obj80406E20.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* S_SelValue8013AC4C_8012C060: first parameter of SelValue8013AC4C */
#define S_SelValue8013AC4C_8012C060_MEMBERS \
    u8 p0[0x21C]; \
    struct S_SelValue8013AC4C_8012C060_f21C *f21C;
typedef struct S_SelValue8013AC4C_8012C060 { S_SelValue8013AC4C_8012C060_MEMBERS } S_SelValue8013AC4C_8012C060;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803FE8A0_f21C Obj803FE8A0_f21C;
typedef struct T_lbl_805709A0 T_lbl_805709A0;
typedef struct T_lbl_8056FF88 T_lbl_8056FF88;
typedef struct T_lbl_8056FF68 T_lbl_8056FF68;
typedef struct S_SelValue8013AC4C_8012C060_f21C S_SelValue8013AC4C_8012C060_f21C;
typedef struct Obj803FE8A0_f21C_f18 Obj803FE8A0_f21C_f18;
typedef struct T_lbl_8056FF88_f80 T_lbl_8056FF88_f80;
typedef struct S_SelValue8013AC4C_8012C060_f21C_f18 S_SelValue8013AC4C_8012C060_f21C_f18;
typedef struct T_fn_8012C060_var_r3 T_fn_8012C060_var_r3;
typedef struct T_fn_8012C060_p T_fn_8012C060_p;
typedef struct T_SelValue8013AC4C_entry T_SelValue8013AC4C_entry;
typedef struct T_fn_8012C16C_flagsBase T_fn_8012C16C_flagsBase;
#define Obj803FE8A0_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct Obj803FE8A0_f21C_f18 *f18; \
    void *f1C;
struct Obj803FE8A0_f21C { Obj803FE8A0_f21C_MEMBERS };
#define T_lbl_805709A0_MEMBERS \
    u8 p0[0x24]; \
    s32 f24;
struct T_lbl_805709A0 { T_lbl_805709A0_MEMBERS };
#define T_lbl_8056FF88_MEMBERS \
    u8 p0[0x80]; \
    struct T_lbl_8056FF88_f80 *f80;
struct T_lbl_8056FF88 { T_lbl_8056FF88_MEMBERS };
#define T_lbl_8056FF68_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
struct T_lbl_8056FF68 { T_lbl_8056FF68_MEMBERS };
#define S_SelValue8013AC4C_8012C060_f21C_MEMBERS \
    u8 p0[0x18]; \
    struct S_SelValue8013AC4C_8012C060_f21C_f18 *f18; \
    void *f1C;
struct S_SelValue8013AC4C_8012C060_f21C { S_SelValue8013AC4C_8012C060_f21C_MEMBERS };
#define Obj803FE8A0_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct Obj803FE8A0_f21C_f18 { Obj803FE8A0_f21C_f18_MEMBERS };
#define T_lbl_8056FF88_f80_MEMBERS \
    u8 p0[0x4C]; \
    s32 f4C;
struct T_lbl_8056FF88_f80 { T_lbl_8056FF88_f80_MEMBERS };
#define S_SelValue8013AC4C_8012C060_f21C_f18_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct S_SelValue8013AC4C_8012C060_f21C_f18 { S_SelValue8013AC4C_8012C060_f21C_f18_MEMBERS };
#define T_fn_8012C060_var_r3_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_fn_8012C060_var_r3 { T_fn_8012C060_var_r3_MEMBERS };
#define T_fn_8012C060_p_MEMBERS \
    u8 p0[0x110]; \
    u32 f110;
struct T_fn_8012C060_p { T_fn_8012C060_p_MEMBERS };
#define T_SelValue8013AC4C_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    u8 p8[0x1]; \
    u8 f9;
struct T_SelValue8013AC4C_entry { T_SelValue8013AC4C_entry_MEMBERS };
#define T_fn_8012C16C_flagsBase_MEMBERS \
    u8 p0[0xE8]; \
    u32 fE8;
struct T_fn_8012C16C_flagsBase { T_fn_8012C16C_flagsBase_MEMBERS };
M2C_UNK fn_801C19C8(void *, s32);

extern s32 lbl_8056FFBC;

M2C_UNK fn_801AF724(void *,s32,s32,s32,s32,f32,f32,f32);

void fn_801BFED8(void *, s16);

u32 fn_801B2D10(void *, s32);

void *fn_801B3700(void *, s32, s32, s32);

M2C_UNK fn_8039E270(void *, void *);

s32 fn_801B4334(s32, s32);

void *fn_8001787C(s32);

static inline s32 ActorVt_IsActive(void *obj) { return ((Obj80406E20V *) obj)->m801C03C4(); }

M2C_UNK fn_801A47CC(s32);

M2C_UNK fn_801B3A84(s32, s32);
M2C_UNK fn_803ABC68(void *);

extern M2C_UNK lbl_8056FF88;

s32 fn_800F02E4(void);

s32 fn_800F02EC(void);

s32 fn_800F02F4(void *arg0);

void fn_800F0310(void);

void fn_800F0470(s32 arg0);

void fn_800F0478(s32 arg0);

s32 fn_800F054C(void);

s32 fn_800F0554(void);

s32 fn_800F055C(void);

M2C_UNK fn_801A3E10(void *a);

extern const s32 lbl_803BCA40[];

M2C_UNK fn_801A5B18(void *, s32, s32, s32, s32, f32);

f32 fn_800B4758(s32);

void *fn_8012C060(Obj803FE8A0 *arg0) {
    extern void *lbl_803FE8A0[];
    M2C_UNK fn_801A3E10(void *a);
    u32 fn_801B2D10(void *, s32);
    void *fn_801B3700(void *, s32, s32, s32);
    void *temp_r5;
    u32 temp_r3;
    s32 var_r4;
    void *var_r3;
    void *p;

    fn_801A3E10(arg0);
    arg0->f10 = ((u8 *)lbl_803FE8A0);
    arg0->f34 = ((u8 *)lbl_803FE8A0) + 0x38;
    if (arg0->f21C == NULL) {
        var_r4 = 0;
    } else {
        temp_r3 = fn_801B2D10(arg0, 0x43);
        temp_r5 = arg0->f21C;
        if (temp_r3 >= ((Obj803FE8A0_f21C *)temp_r5)->f18->f8) {
            var_r3 = NULL;
        } else {
            var_r3 = (u8 *) ((Obj803FE8A0_f21C *)temp_r5)->f1C + temp_r3 * 0xC;
        }
        if (var_r3 != NULL) {
            if (((T_fn_8012C060_var_r3 *)var_r3)->f9 == 0) {
                var_r4 = 0;
            } else {
                var_r4 = ((T_fn_8012C060_var_r3 *)var_r3)->f4;
            }
        } else {
            var_r4 = 0;
        }
    }
    p = fn_801B3700(arg0, var_r4, 0x186A0, 0);
    ((T_fn_8012C060_p *)p)->f110 = 0x1F40;
    return arg0;
}

void fn_8012C130(s32 arg0) {
    M2C_UNK fn_801B3A84(s32, s32);
    M2C_UNK fn_801A47CC(s32);

    fn_801B3A84(arg0, 0x186A0);
    fn_801A47CC(arg0);
}

void fn_8012C16C(Obj803FE8A0 *arg0)
{
  M2C_UNK fn_8035E844(s32, f32 *);
  M2C_UNK fn_8035E898(s32, f32 *);
  f32 fn_80293440(f32);
  f32 fn_8039DF18(f32);
  M2C_UNK fn_8039E28C(void *);
  M2C_UNK fn_8039E544(void *, void *);
  M2C_UNK fn_8039EA48(void *, void *, s32, s32, s32);
  extern s32 lbl_805709A0;
  extern u32 lbl_8056FF10;
  extern f32 lbl_8044AE30[4];
  u8 *obj;
  s8 *flagsBase;
  u32 key;
  s32 cam;
  s32 rz;
  s32 ry;
  s32 rx;
  f32 s;
  f32 info[4];
  f32 pos[4];
  u8 mtx[0x30];
  obj = (u8 *) fn_801B4334((s32) arg0, 100000);
  flagsBase = (s8 *) obj;
  if (obj != NULL)
  {
    if (ActorVt_IsActive(arg0) == 0)
    {
      *((u32 *) (flagsBase + 0xE8)) |= 8;
      return;
    }
    ((T_fn_8012C16C_flagsBase *)obj)->fE8 &= ~8;
    cam = ((T_lbl_805709A0 *)lbl_805709A0)->f24;
    fn_8035E844(((T_lbl_805709A0 *)lbl_805709A0)->f24, info);
    fn_8035E898(cam, pos);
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
      if ((fn_8039DF18(rx) > 2730.0f) || (fn_8039DF18(rz) > 2730.0f))
      {
        rz = 0;
        ry = 0;
        rx = 0;
      }
    }
    fn_8039E28C(mtx);
    fn_8039E544(mtx, lbl_8044AE30);
    fn_8039EA48(mtx, mtx, rx, ry, rz);
    fn_8039E270(obj + 0x114, mtx);
    *((u32 *) (flagsBase + 0xE8)) |= 2;
    lbl_8044AE30[0] = pos[0];
    lbl_8044AE30[1] = pos[1];
    lbl_8044AE30[2] = pos[2];
    lbl_8044AE30[3] = pos[3];
    arg0->fB0 |= 8;
    ((void (*)(void *, void *)) fn_803ABC68)(arg0, lbl_8044AE30);
  }
}

void fn_8012C3A0(void *arg0) {
    void fn_801A5778(void *);
    fn_801A5778(arg0);
}

s32 fn_8012C3A4(Obj803FE8A0 *arg0) {
    extern void *lbl_8056FF68;
    extern M2C_UNK lbl_8056FF88;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r3;
    void *var_r4;

    if ((void *) lbl_8056FF88 != NULL) {
        var_r4 = ((T_lbl_8056FF88 *)((void *) lbl_8056FF88))->f80;
    } else {
        var_r4 = NULL;
    }
    if (((T_lbl_8056FF88_f80 *)var_r4)->f4C & 2) {
        return 0;
    }
    temp_r4 = arg0->f94;
    temp_r0 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f0;
    temp_r3 = ((T_lbl_8056FF68 *)lbl_8056FF68)->f8;
    if (temp_r4 == 0x7531) {
        if ((temp_r0 == 1) && ((u32) (temp_r3 - 1) <= 1U)) {
            return 1;
        }
    } else if ((temp_r4 == 0x7533) && (temp_r0 == 8)) {
        return 1;
    }
    return 0;
}

M2C_UNK fn_8012C424(void *arg0, s32 arg1) {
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
    return (M2C_UNK) arg0;
}
void fn_8012C49C(s32 arg0, s32 arg1) {
    M2C_UNK fn_8012C424(void *, s32);
    fn_8012C424((void *)(arg0 - 0x34), arg1);
}

void fn_8012C4A4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_8012C514(void *arg0);
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D4);
    if (temp_r3 != NULL) {
        ((void * (*)(void *, void *, s32, s32, s32))fn_8012C514)(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_8012C514(void *arg0);

M2C_UNK fn_801B7410(void *);

static inline s32 SelValue8013AC4C(S_SelValue8013AC4C_8012C060 *owner, s32 id, s32 variant) {
    void *entry;
    u32 index;
    void *table;

    if (owner->f21C == NULL) return 0;
    index = fn_801B2D10(owner, id);
    table = owner->f21C;
    if (index >= ((S_SelValue8013AC4C_8012C060_f21C *)table)->f18->f8) entry = NULL;
    else entry = (u8 *)((S_SelValue8013AC4C_8012C060_f21C *)table)->f1C + index * 12;
    if (entry == NULL) return 0;
    if (variant != 0) {
        if (((T_SelValue8013AC4C_entry *)entry)->f9 <= 1) return 0;
        return ((T_SelValue8013AC4C_entry *)entry)->f4 + 12;
    }
    if (((T_SelValue8013AC4C_entry *)entry)->f9 == 0) return 0;
    return ((T_SelValue8013AC4C_entry *)entry)->f4;
}

/* data (moved from auto_data/data_803FE8A0.c) */
extern void fn_801A54E8();
extern void fn_801A54EC();
extern void fn_801A5624();
extern void fn_801A57C0();
extern void fn_803ABC78();
extern void fn_801A57C4();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern void fn_801BC2B8();
extern void fn_801BC388();
extern void fn_801B2B30();
extern void fn_801BF250();
extern void fn_801BFB38();
extern void fn_801B9138();
extern void fn_801A789C();
extern void fn_801A78F0();
extern void fn_801A7A0C();
extern void fn_801A7B10();
extern void fn_801A7C78();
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
extern void fn_801A7E28();
extern void fn_801BE074();
extern void fn_801BE0F0();
extern void fn_801BFFF8();
extern void fn_801C01AC();
extern void fn_801C0258();
extern void fn_801BD9DC();
extern void fn_801BDD0C();
void *lbl_803FE8A0[58] = {
    0, 0, &fn_8012C424, &fn_801A54E8,
    &fn_801A54EC, &fn_8012C16C, &fn_801A5624, &fn_8012C3A0,
    &fn_801A57C0, &fn_803ABC78, &fn_801A57C4, &fn_803ABC80,
    &fn_803ABC88, &fn_8012C130, 0, 0,
    &fn_8012C49C, &fn_800F0478, &fn_800F0470, &fn_801BC2B8,
    &fn_801BC388, &fn_801B2B30, &fn_800F0310, &fn_800F055C,
    &fn_801BF250, &fn_801BFB38, &fn_800F02F4, &fn_8012C3A4,
    &fn_801B9138, &fn_801A789C, &fn_801A78F0, &fn_801A7A0C,
    &fn_801A7B10, &fn_801A7C78, &fn_801A8000, &fn_801A80F4,
    &fn_801A82DC, &fn_801A8368, &fn_801A8578, &fn_801A86D4,
    &fn_801A8AB8, &fn_801A8D50, &fn_801A8DE0, &fn_801A8EBC,
    &fn_801B7410, &fn_801A7E28, &fn_801BE074, &fn_801BE0F0,
    &fn_800F0554, &fn_800F02EC, &fn_801BFFF8, &fn_801C01AC,
    &fn_801C0258, &fn_801BD9DC, &fn_801BDD0C, &fn_800F02E4,
    &fn_800F054C, 0
};

u32 lbl_8056FF10 = 0;

f32 lbl_8044AE30[4] = {0};

} /* extern "C" */
