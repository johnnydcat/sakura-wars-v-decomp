/* Functions from 0x800E3D24 to 0x800E57D4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
#include "cls/Obj803ED438.h"
#include "cpp/Obj803DFE00.hpp"

extern "C" {
/* structs of this unit (struct conversion, hgen) */
/* T800E4204_file: object behind fn_800E4204:file (inferred from its accesses, s51) */
#define T800E4204_file_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u8 p8[0x40]; \
    u32 *f48; \
    s32 f4C;
typedef struct T800E4204_file { T800E4204_file_MEMBERS } T800E4204_file;
/* T800E4A6C_arg0: object behind fn_800E4A6C:arg0 (inferred from its accesses, s51) */
#define T800E4A6C_arg0_MEMBERS \
    u8 p0[0x58]; \
    u32 f58; \
    u8 p5C[0x1C0]; \
    struct Obj803F72C0_f21C *f21C;
typedef struct T800E4A6C_arg0 { T800E4A6C_arg0_MEMBERS } T800E4A6C_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj803F72C0_f21C Obj803F72C0_f21C;
typedef struct T_fn_800E4204_map T_fn_800E4204_map;
typedef struct T_fn_800E4204_entry T_fn_800E4204_entry;
typedef struct T_fn_800E4204_atlas T_fn_800E4204_atlas;
typedef struct T_fn_800E47B8_obj T_fn_800E47B8_obj;
typedef struct T_fn_800E4A6C_value T_fn_800E4A6C_value;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define Obj803F72C0_f21C_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8;
struct Obj803F72C0_f21C { Obj803F72C0_f21C_MEMBERS };
#define T_fn_800E4204_map_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_800E4204_map { T_fn_800E4204_map_MEMBERS };
#define T_fn_800E4204_entry_MEMBERS \
    s32 f0; \
    u8 p4[0x4]; \
    s32 f8;
struct T_fn_800E4204_entry { T_fn_800E4204_entry_MEMBERS };
#define T_fn_800E4204_atlas_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8;
struct T_fn_800E4204_atlas { T_fn_800E4204_atlas_MEMBERS };
#define T_fn_800E47B8_obj_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800E47B8_obj { T_fn_800E47B8_obj_MEMBERS };
#define T_fn_800E4A6C_value_MEMBERS \
    u8 p0[0x3C]; \
    u32 f3C; \
    s32 f40;
struct T_fn_800E4A6C_value { T_fn_800E4A6C_value_MEMBERS };
extern const u8 lbl_803BA9F8[];
extern const s32 lbl_803BAA10[];
extern const char lbl_803BAA1C[];
extern void *lbl_803F72C0[];

static inline void MenuClearFlags63AC(Obj803F72C0 *p,u32 mask) { p->f4&=~mask; }

void fn_8037D0E8(void *, s32);

static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

extern s32 lbl_8044AE00[4];

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

M2C_UNK fn_8000D82C(s32);
void *fn_8001787C(s32);

M2C_UNK fn_80017884(void *);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

static inline void MotionCall03(VMotion *p, s32 a, s32 b) { p->v03(a,b); } 
static inline void MotionCall06(VMotion *p, s32 a) { p->v06(a); } 

M2C_UNK fn_8039E28C();

struct VEntry {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03(s32 arg, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg);
};

M2C_UNK fn_800179FC(s32, void *, ...);
M2C_UNK fn_80093D04(void *, s32);

M2C_UNK fn_8001B480(s32, s32, s32, s32);

M2C_UNK fn_8000CD34(s32, s32, s32);
M2C_UNK fn_80010E90(s32, s32);

void *fn_800B9988(void *, s32);

M2C_UNK __destroy_arr(void *, void *, s32, s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

s32 fn_800E49F4(Obj803F72C0 *arg0, s32 arg1, s32 arg2);

typedef struct V_call_8001B480_arg0__f98 {
    u8 p0[0x120];
    s32 f120;
} V_call_8001B480_arg0__f98;
static inline void call_8001B480(Obj803F72C0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 temp_r3 = ((V_call_8001B480_arg0__f98 *)arg0->f98)->f120;

    if (temp_r3 != 0) {
        fn_8001B480(temp_r3, arg1, arg2, arg3);
    }
}

M2C_UNK fn_8037EDD0(s32,s32,s32);

M2C_UNK fn_803AC664(void *, ...);

void * fn_800A8C9C(u32 *arg0, u32 arg1);

void * fn_800A8D38(u32 *arg0, u32 arg1, s32 arg2, s32 arg3);

void OSSleepTicks(u64);
s32 fn_803718D8(void *);

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

extern u8 lbl_803EC1D8[];

void * fn_800AE3C4(void *arg0, s32 arg1, u32 *arg2, u32 *arg3);

void * fn_800AEC00(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800AED0C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 fn_800AEDE4(void *arg0, s32 arg1);

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

M2C_UNK fn_80362980(void *);

M2C_UNK fn_800B9868(void *arg0, s32 arg1, s32 arg2);

void fn_800B9C4C(void *arg0);

M2C_UNK fn_800BA014(void *arg0);

M2C_UNK fn_800BB240(void *arg0, void *arg1);

s32 fn_800BC29C(s32 a0,s32 a1,s32 index);

M2C_UNK fn_800BC65C(s32 arg0, s32 arg1, s32 arg2);

extern u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

extern u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

extern const char lbl_803B9A80[];

void * fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */

void *fn_800E3D24(Obj803F72C0 *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);
    M2C_UNK __construct_array(void *, void *, void *, s32, s32);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    void fn_800E3FA8(void *);
    void *fn_8001787C(s32);

    typedef struct { s32 a, b, c; } T3;
    s32 count;
    s32 size;
    s32 off2;
    s32 zero;
    s32 off;
    s32 i;
    s32 *p;

    fn_800EF33C((void *)arg0, (long)arg1);
    arg0->f10 = lbl_803F72C0;
    __construct_array((u8 *) arg0 + 0xCC, fn_800E3FA8, fn_800B9988, 0xA0, 2);
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    arg0->fA4 = 0.0f;
    if (arg9 != 0) {
        arg0->f4 |= 0x1000;
        arg0->f21C = (s32 *)(lbl_803BA9F8 + 0xC);
    } else {
        arg0->f21C = (s32 *)lbl_803BA9F8;
    }
    if (arg5 > 0) {
        size = arg5 * 0x10;
        arg0->fA8 = arg5;
        p = (s32 *) fn_8000D7B8(size);
        arg0->fAC = p;
        fn_8037EDD0((s32) p, (s32) arg4, size);
    } else {
        arg0->fA8 = 1;
        p = (s32 *) fn_8000D7B8(0x10);
        arg0->fAC = p;
        ((s32 *)arg0->fAC)[0] = -1;
        ((s32 *)arg0->fAC)[1] = -1;
        ((s32 *)arg0->fAC)[2] = 3;
    }
    if (arg11 > 0) {
        size = arg11 * 4;
        arg0->fB0 = arg11;
        p = (s32 *) fn_8000D7B8(size);
        arg0->fB4 = (s32)p;
        fn_8037EDD0((s32) p, arg10, size);
    } else {
        arg0->fB4 = 0;
        arg0->fB0 = 0;
    }
    count = (arg0->fA8 + 8) / 9;
    arg0->fB8 = count;
    arg0->fBC = (s32 *) fn_8000D7B8(count * 0x24);
    i = 0;
    off = 0;
    zero = 0;
    while (i < arg0->fB8) {
        ((T3 *)((u8 *)arg0->fBC + off))->a = zero;
        ((T3 *)((u8 *)arg0->fBC + off))->b = zero;
        ((T3 *)((u8 *)arg0->fBC + off))->c = zero;
        off2 = off + 0xC;
        ((T3 *)((u8 *)arg0->fBC + off2))->a = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->b = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->c = zero;
        off2 = off + 0x18;
        ((T3 *)((u8 *)arg0->fBC + off2))->a = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->b = zero;
        ((T3 *)((u8 *)arg0->fBC + off2))->c = zero;
        i++;
        off += 0x24;
    }
    p = (s32 *) fn_8001787C(0x168);
    if ((s32) p != 0) {
        p = (s32 *) fn_800AEEC0(p, (s32) arg0, (s32) arg2, arg3, 0, 0, 0);
    }
    arg0->fC0 = p;
    arg0->fC4 = 0;
    arg0->fC8 = 0;
    arg0->f20C = *arg0->f21C;
    arg0->f210 = arg6;
    arg0->f214 = arg7;
    arg0->f218 = arg8;
    arg0->f220 = 0;
    return arg0;
}
#pragma global_optimizer reset
void fn_800E3FA8(void *arg0);

void fn_800E3FA8(void *arg0) {
    M2C_UNK fn_800B9868(void *, s32, s32);

    fn_800B9868(arg0, 1, 1);
}

void *fn_800E3FB4(Obj803F72C0 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK __destroy_arr(void *, void *, s32, s32);
    void fn_800E4040(Obj803F72C0 *);

    if (arg0 != NULL) {
        arg0->f10 = lbl_803F72C0;
        fn_800E4040(arg0);
        __destroy_arr((u8 *) arg0 + 0xCC, fn_800B9988, 0xA0, 2);
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800E4040(Obj803F72C0 *arg0) {
    Obj803DFE00V *p;
    s32 i, j;
    if (arg0->f98) {
        delete ((Obj803DFE00V *)arg0->f98);
        arg0->f98 = 0;
    }
    p = ((Obj803DFE00V *)arg0->f94);
    if (p) { p->m800074F8(); arg0->f94 = 0; }
    p = ((Obj803DFE00V *)arg0->fC0);
    if (p) { p->m800074F8(); arg0->fC0 = 0; }
    if (arg0->fBC) {
        for (i = 0; i < arg0->fB8; i++) {
            for (j = 0; j < 9; j++) {
                p = M2C_FIELD(arg0, Obj803DFE00V *(**)[9], 0xBC)[i][j];
                if (p) {
                    p->m803ABC68();
                    M2C_FIELD(arg0, Obj803DFE00V *(**)[9], 0xBC)[i][j] = 0;
                }
            }
        }
        if (arg0->fBC) {
            fn_8000D82C(((s32)arg0->fBC));
            arg0->fBC = 0;
        }
        arg0->fB8 = 0;
    }
    if (arg0->fAC) {
        fn_8000D82C(((s32)arg0->fAC));
        arg0->fAC = 0;
    }
    if (arg0->fB4) {
        fn_8000D82C(arg0->fB4);
        arg0->fB4 = 0;
    }
    if (arg0->fC4) {
        fn_80010E90(arg0->fC4, 0);
        arg0->fC4 = 0;
    }
    if (arg0->fC8) {
        fn_80010E90(arg0->fC8, 0);
        arg0->fC8 = 0;
    }
    p = ((Obj803DFE00V *)arg0->f220);
    if (p) { p->m800074F8(); arg0->f220 = 0; }
}

void fn_800E4204(Obj803F72C0 *arg0)
{
  s32 fn_80010E2C(s32, s32);
  void *fn_8000D760(s32);
  s32 *new_var;
  void *fn_80370FFC(void *, s32, s32);
  void fn_800E4040(Obj803F72C0 *);

  u32 hi;
  s32 off;
  s32 row;
  u8 *chunks;
  s32 i;
  T_fn_800E4204_atlas *atlas;
  s32 col;
  T800E4204_file *file;
  void *p;
  u32 flags;
  u32 raw;
  s32 id;
  s32 type;
  s32 slot;
  s32 size;
  if ((arg0->f4) & 0x8000)
  {
    return;
  }
  file = (T800E4204_file *)arg0->fC0;
  flags = file->f4;
  if (flags & 0x80000000)
  {
    return;
  }
  if ((flags & 0x40000000) || (!(flags & 0x20000000)))
  {
    fn_800179FC((s32) arg0, (void *) lbl_803BAA1C);
    goto error;
  }
  new_var = &slot;
  {
    void *data;
    void *rs;
    T_fn_800E4204_map *map;
    hi = 0x41420000;
    data = ((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(file->f48, hi + 0x4441, file->f4C);
    file = (T800E4204_file *)arg0->fC0;
    rs = ((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(file->f48, hi + 0x5253, file->f4C);
    file = (T800E4204_file *)arg0->fC0;
    map = (T_fn_800E4204_map *)((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(file->f48, 0x4c54484d, file->f4C);
    file = (T800E4204_file *)arg0->fC0;
    atlas = (T_fn_800E4204_atlas *)((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(file->f48, 0x47545041, file->f4C);
    if (((!data) || (!rs)) || (!map))
    {
      fn_800179FC((s32) arg0, (void *) (lbl_803BAA1C + 9));
      goto error;
    }
    p = fn_8001787C(0x164);
    if (p)
    {
      p = fn_800AE3C4(p, (s32) arg0, (u32 *) data, (u32 *) rs);
    }
    arg0->f94 = p;
    chunks = ((u8 *) map) + Swap32_B071C(map->f8);
  }
  for (col = 0, i = 0, off = 0, row = 0; i < (arg0->fA8); off += 16, i++)
  {
    T_fn_800E4204_entry *entry = (T_fn_800E4204_entry *)(((u8 *) (arg0->fAC)) + off);
    id = -1;
    type = entry->f8;
    switch (type)
    {
      case 0:
      {
        s32 base = arg0->f210;
        if (base >= 0)
        {
          id = base + (entry->f0);
        }
        break;
      }

      case 1:
      {
        s32 base = arg0->f214;
        if (base >= 0)
        {
          id = base + (entry->f0);
        }
        break;
      }

      case 2:
      {
        s32 base = arg0->f218;
        if (base >= 0)
        {
          id = base;
        }
        break;
      }

    }

    if (id >= 0)
    {
      {
        void *tex;
        tex = fn_800A8D38((u32 *) chunks, 0x48544558, id, 0);
        p = fn_8000D760(0x48);
        if (p)
        {
          p = fn_80370FFC(p, (s32) tex, 0);
        }
      }
      slot = (col << 2) + row;
      M2C_FIELD((arg0->fBC), void **, slot) = p;
      while (!fn_803718D8(*((void **) ((*new_var) + (((u32)arg0->fBC))))))
      {
        OSSleepTicks((u64) (((*((u32 *) 0x800000f8)) / 4) / 1000000));
      }

    }
    col++;
    if (col >= 9)
    {
      row += 36;
      col -= 9;
    }
  }

  if (atlas)
  {
    size = Swap32_B071C(atlas->f4) + Swap32_B071C(atlas->f8);
    p = (void *) fn_80010E2C(size, 0);
    arg0->fC8 = (s32)p;
    if (p == 0U)
    {
      fn_800179FC((s32) arg0, (void *) (lbl_803BAA1C + 0x15));
      goto error;
    }
    fn_8037EDD0((s32) p, (s32) atlas, size);
  }
  file = (T800E4204_file *)arg0->fC0;
  if (file)
  {
    ((Obj803DFE00V *) file)->m800074F8();
    arg0->fC0 = 0;
  }
  arg0->f4 |= 0x8000;
  return;
  error:
  arg0->f4 |= 0x40000000;

  fn_800E4040(arg0);
  arg0->f18 |= 0x0ef08000;
}

void fn_800E4550(Obj803F72C0 *arg0) {
    M2C_UNK fn_800AED0C(void *, s32, s32, s32, s32);
    M2C_UNK fn_800AEDE4(void *, s32);
    M2C_UNK fn_800BA014(void *);
    M2C_UNK fn_80362980(void *);
    M2C_UNK fn_8039E28C();
    extern void *lbl_805709A0;
    u8 sp8[0x20];

    fn_800AED0C(sp8, 3, 0x64, 1, 1);
    fn_80362980(lbl_805709A0);
    fn_8039E28C();
    if (arg0->f4 & 0x4000) {
        fn_800BA014((u8 *) arg0 + 0xCC);
    }
    if (arg0->f4 & 0x2000) {
        fn_800BA014((u8 *) arg0 + 0x16C);
    }
    fn_800AEDE4(sp8, -1);
}

typedef struct V_fn_800E45D0_arg0__f94 {
    u8 p0[0x4];
    u32 f4;
    u8 p8[0x2C];
    s32 f34;
} V_fn_800E45D0_arg0__f94;
typedef struct V_fn_800E45D0_arg0__f98 {
    u8 p0[0x120];
    void * f120;
} V_fn_800E45D0_arg0__f98;
void fn_800E45D0(Obj803F72C0 *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0(s32, s32, s32, s32, s32, s32);
    s32 fn_800E49F4(Obj803F72C0 *arg0, s32 arg1, s32 arg2);

    s32 res;
    const s32 *table;
    s32 nine, four, column, rowoff;
    s32 i;
    s32 j;
    s32 row;
    s32 id;
    s32 entry;
    s32 index;
    VMotion *obj;
    V_fn_800E45D0_arg0__f94 *f94p = (V_fn_800E45D0_arg0__f94 *)arg0->f94;

    if (f94p->f4 & 0x20000000) {
        res = f94p->f34;
    } else {
        res = 0;
    }
    for (i = 0, table = lbl_803BAA10, nine = 0, four = 0; i < 3; i++, table++, nine += 9, four += 4) {
        row = arg1 + *table;
        if (row < 0) {
            row = arg0->fB8 - 1;
        }
        if (row >= arg0->fB8) {
            row = 0;
        }
        rowoff = row * 36;
        for (j = 0, column = 0; j < 9; j++, column += 4) {
            id = j + M2C_FIELD(four, s32 *, ((s32)arg0->f21C));
            index = j + nine;
            entry = *(s32 *)(((u8 *)arg0->fBC) + rowoff + column);
            if (entry != 0) {
                fn_8001FFA0(res, entry, 0x48544558, index, 0, 0);
                obj = (VMotion *)(((V_fn_800E45D0_arg0__f98 *)arg0->f98)->f120);
                if (obj != NULL) {
                    MotionCall03(obj, id, 1);
                }
                if (fn_800E49F4(arg0, row, j)) {
                    obj = (VMotion *)(((V_fn_800E45D0_arg0__f98 *)arg0->f98)->f120);
                    if (obj != NULL) {
                        fn_8001B480((s32)obj, id, 0, 3);
                    }
                } else {
                    obj = (VMotion *)(((V_fn_800E45D0_arg0__f98 *)arg0->f98)->f120);
                    if (obj != NULL) {
                        fn_8001B480((s32)obj, id, 0, 0);
                    }
                }
            } else {
                obj = (VMotion *)(((V_fn_800E45D0_arg0__f98 *)arg0->f98)->f120);
                if (obj != NULL) {
                    MotionCall06(obj, id);
                }
            }
        }
    }
}

void fn_800E476C(Obj803F72C0 *arg0) {
    M2C_UNK fn_800BC65C(s32, s32, s32);
    void fn_800B9C4C(void *arg0);
    s32 count;
    s32 v;

    count = arg0->fC8;
    if (count != 0) {
        v = *(s32 *) (((u8 *)arg0->fAC) + (arg0->fA0 + arg0->f9C * 9) * 0x10 + 4);
        if (v >= 0) {
            fn_800BC65C((s32) (void *)arg0 + 0xCC, count, v);
        } else {
            ((void (*)(s32, s32, s32))fn_800B9C4C)((s32) (void *)arg0 + 0xCC, count, v);
        }
    }
}

void fn_800E47B8(Obj803F72C0 *arg0) {
    M2C_UNK fn_803AC664(void *, ...);
    M2C_UNK fn_803ACA8C(void *);
    void fn_800B9C4C(void *arg0);
    M2C_UNK fn_800BB240(void *, void *);
    void fn_8037D0E8(void *, s32);

    extern void *lbl_8056FC10;
    void *str;
    void *text;
    T_fn_800E47B8_obj *obj;
    s32 count;

    if (arg0->fC8 != 0) {
        str = NULL;
        fn_803AC664(&str, lbl_803BAA1C + 0x23, arg0->f9C + 1, arg0->fB8);
        fn_803ACA8C(&str);
        fn_800B9C4C((void *)((s32) (void *)arg0 + 0x16C));
        if (str != NULL) {
            text = (u8 *) str + 0xC;
        } else {
            text = lbl_8056FC10;
        }
        fn_800BB240((u8 *) arg0 + 0x16C, text);
        obj = (T_fn_800E47B8_obj *)str;
        if (obj != NULL) {
            count = obj->f8 - 1;
            obj->f8 = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

typedef struct V_fn_800E486C_arg0__f98 {
    u8 p0[0x120];
    VMotion * f120;
} V_fn_800E486C_arg0__f98;
void fn_800E486C(Obj803F72C0 *arg0) {
    VMotion *temp_r3;

    if (arg0->fB4 != 0) {
        temp_r3 = ((V_fn_800E486C_arg0__f98 *)arg0->f98)->f120;
        if (temp_r3 != NULL) {
            temp_r3->v03(0xE, 1);
        }
        call_8001B480(arg0, 0xE, 0, ((s32 *)arg0->fB4)[arg0->f9C]);
    }
}

void fn_800E48F4(Obj803F72C0 *arg0, s32 arg1, s32 arg2) {
    call_8001B480(arg0, 1, 0, arg2 + 1);
    if (fn_800E49F4(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, arg0->f20C + arg2, 0, 1);
    }
}

void fn_800E4990(Obj803F72C0 *arg0, s32 arg1, s32 arg2) {
    if (fn_800E49F4(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, arg0->f20C + arg2, 0, 2);
    }
}

typedef struct V_fn_800E49F4_s32_arg0__fAC_arg2_arg1_9_0x10 {
    u8 p0[0x8];
    s32 f8;
} V_fn_800E49F4_s32_arg0__fAC_arg2_arg1_9_0x10;
s32 fn_800E49F4(Obj803F72C0 *arg0, s32 arg1, s32 arg2) {
    if (arg0->f4 & 0x1000) {
        return (((V_fn_800E49F4_s32_arg0__fAC_arg2_arg1_9_0x10 *)(((s32)arg0->fAC) + ((arg2 + (arg1 * 9)) * 0x10)))->f8 - 2) == 0;
    }
    return 0;
}

void fn_800E4A34(Obj803F72C0 *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if (arg0->f4 & 0x8000) {
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

#pragma fp_contract off /* hack: needed for the target's code (pmin-verified); no natural form found */
typedef struct V_fn_800E4A6C_arg0__f98 {
    u8 p0[0xE8];
    s32 fE8;
    u8 pEC[0x4];
    u32 fF0;
    u8 pF4[0x2C];
    VEntry * f120;
} V_fn_800E4A6C_arg0__f98;
typedef struct V_fn_800E4A6C_arg0__fAC_a10_e {
    s32 f0;
    u8 p4[0xC];
} V_fn_800E4A6C_arg0__fAC_a10_e;
typedef struct V_fn_800E4A6C_arg0__fAC_a10 {
    u8 p0[0x8];
    V_fn_800E4A6C_arg0__fAC_a10_e a[1];
} V_fn_800E4A6C_arg0__fAC_a10;
typedef struct V_fn_800E4A6C_arg0__fAC_arg0__fA0_arg0__f9C_9_16 {
    u8 p0[0x8];
    s32 f8;
} V_fn_800E4A6C_arg0__fAC_arg0__fA0_arg0__f9C_9_16;
void fn_800E4A6C(Obj803F72C0 *arg0) {

void fn_800E486C(Obj803F72C0 *);void fn_800E476C(Obj803F72C0 *);void fn_800E47B8(Obj803F72C0 *);
Obj803ECB10 *p;
s32 i, busy, old, result0, result1; T_fn_800E4A6C_value *value;
s32 idx;

void *fn_8001787C(s32);
s32 fn_80092B34(u64);s32 fn_80092B6C(s32,s32);
M2C_UNK fn_800C11BC(void*);s32 fn_800C11D4(void*);void fn_800C1188(void*,s32);
M2C_UNK fn_800C9F70(s32);
void fn_8009429C(void*,s32*);
    T800E4A6C_arg0 *obj = (T800E4A6C_arg0 *)arg0;

if(!(((volatile Obj803F72C0 *)arg0)->f4&0x8000))return; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
switch(obj->f58){
case 0:
arg0->f9C=arg0->f38/9;
arg0->fA0=arg0->f38%9;
arg0->f20C=*arg0->f21C;
p=(Obj803ECB10 *)(fn_800AEC00(arg0->f94,0,0));arg0->f98=p;
if(!p)break;
p->fE4=3;
((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->fE8=0;
((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->fF0|=0x2000;
((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->fF0|=0x1000;
fn_800E45D0(arg0,arg0->f9C);
fn_800E48F4(arg0,arg0->f9C,arg0->fA0);
if(arg0->fC8){
fn_800BC29C((s32)(u8 *)arg0+0xCC,arg0->fC8,0);
fn_800BC29C((s32)(u8 *)arg0+0x16C,arg0->fC8,0);
arg0->f190=442.0f;
arg0->f194=432.0f;
arg0->f198=60.0f;
arg0->f19C=20.0f;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);
}
arg0->fA4=0.0f;arg0->f58++;break;

case 1:
arg0->fA4+=((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);
if(!(arg0->fA4<20.0f)){fn_800C11BC((void*)fn_800C136C());arg0->f58++;}break;
case 2:
if(fn_800C11D4((void*)fn_800C136C()))break;
if(arg0->f34<2 || arg0->f3C<0)goto ready;
case 5:
arg0->f58=5;
for(i=0;i<4;i++){value=(T_fn_800E4A6C_value *)lbl_8044AE00[i];if(value && value->f3C==1 && value->f40==0){busy=1;goto checked;}}
busy=0;
checked: if(busy)break;
if(arg0->f220){((Obj803DFE00V*)arg0->f220)->m800074F8();arg0->f220=0;}
p=(Obj803ECB10 *)(fn_8001787C(0xC8));
if(p)p=(Obj803ECB10 *)(fn_800C83A8(p,(s32)arg0,(s32)(lbl_803BAA1C+0x29),(s32)(lbl_803BAA1C+0x38),0));
arg0->f220=p;
fn_800C9F20(p,0,arg0->f3C);arg0->f58++;break;
case 6:
if(!fn_800C9FA4(arg0->f220))break;
fn_800C9F70((s32)arg0->f220);arg0->f58++;break;
case 7:
p=(Obj803ECB10 *)(arg0->f220);if(p->f4&0x80000000)break;
if(p){((Obj803DFE00V*)p)->m800074F8();arg0->f220=0;}
case 10:case 26:case 31:
ready: arg0->f58=10;arg0->f4|=0x6000;
if(arg0->fA8>9){
if(fn_80092B34(0x80400)){fn_8000CD34(6,0,0);goto prevpage;}
if(fn_80092B34(0x40800)){fn_8000CD34(6,0,0);goto nextpage;}
}
if(arg0->fA8>1){
if(fn_80092B34(0x10000000)){fn_8000CD34(8,0,0);goto up;}
if(fn_80092B34(0x20000000)){fn_8000CD34(8,0,0);goto down;}
if(fn_80092B34(0x80000000)){fn_8000CD34(8,0,0);goto next;}
if(fn_80092B34(0x40000000)){fn_8000CD34(8,0,0);goto prev;}
}
if(fn_80092B6C(0,0x100010)){
if(((V_fn_800E4A6C_arg0__fAC_arg0__fA0_arg0__f9C_9_16 *)((u8*)arg0->fAC+(arg0->fA0+arg0->f9C*9)*16))->f8!=0)fn_8000CD34(3,0,0);
else{fn_8000CD34(1,0,0);goto accept;}
}
if(fn_80092B6C(0,0x200020)){fn_8000CD34(2,0,0);goto cancel;}break;
case 15:prevpage:
arg0->f58=15;fn_800E4990(arg0,arg0->f9C,arg0->fA0);fn_800E45D0(arg0,arg0->f9C);
if(--arg0->f9C<0)arg0->f9C=arg0->fB8-1;
while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && ((V_fn_800E4A6C_arg0__fAC_arg0__fA0_arg0__f9C_9_16 *)((u8*)arg0->fAC+(arg0->fA0+arg0->f9C*9)*16))->f8!=3))--arg0->fA0;
if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120->v03(12,1);
if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)fn_8001B480((s32)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120,12,0,0);
goto slideprev;
case 20:nextpage:
arg0->f58=20;fn_800E4990(arg0,arg0->f9C,arg0->fA0);fn_800E45D0(arg0,arg0->f9C);
if(++arg0->f9C>=arg0->fB8)arg0->f9C=0;
while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && ((V_fn_800E4A6C_arg0__fAC_arg0__fA0_arg0__f9C_9_16 *)((u8*)arg0->fAC+(arg0->fA0+arg0->f9C*9)*16))->f8!=3))--arg0->fA0;
if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120->v03(11,1);
if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)fn_8001B480((s32)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120,11,0,0);
goto slidenext;
case 25:up:
arg0->f58=25;old=arg0->fA0;
do{arg0->fA0-=3;if(arg0->fA0<0)arg0->fA0+=9;}while(!((idx=arg0->fA0+arg0->f9C*9)<arg0->fA8 && ((V_fn_800E4A6C_arg0__fAC_a10 *)arg0->fAC)->a[idx].f0!=3));
if(arg0->fA0!=old){fn_800E4990(arg0,arg0->f9C,old);goto move;}
arg0->f58++;break;
case 30:down:
arg0->f58=30;old=arg0->fA0;
do{arg0->fA0+=3;if(arg0->fA0>=9)arg0->fA0-=9;}while(!((idx=arg0->fA0+arg0->f9C*9)<arg0->fA8 && ((V_fn_800E4A6C_arg0__fAC_a10 *)arg0->fAC)->a[idx].f0!=3));
if(arg0->fA0!=old){fn_800E4990(arg0,arg0->f9C,old);goto move;}
arg0->f58++;break;
case 35:next:
old=arg0->f9C;arg0->f58=35;fn_800E4990(arg0,old,arg0->fA0);
do{if(++arg0->fA0>=9){arg0->fA0-=9;arg0->f9C++;if(arg0->f9C>=arg0->fB8)arg0->f9C-=arg0->fB8;}}while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && ((V_fn_800E4A6C_arg0__fAC_arg0__fA0_arg0__f9C_9_16 *)((u8*)arg0->fAC+(arg0->fA0+arg0->f9C*9)*16))->f8!=3));
if(old!=arg0->f9C){fn_800E45D0(arg0,old);goto slidenext;}goto move;
case 40:prev:
old=arg0->f9C;arg0->f58=40;fn_800E4990(arg0,old,arg0->fA0);
do{if(--arg0->fA0<0){arg0->fA0+=9;if(--arg0->f9C<0)arg0->f9C+=arg0->fB8;}}while(!((arg0->fA0+arg0->f9C*9)<arg0->fA8 && ((V_fn_800E4A6C_arg0__fAC_arg0__fA0_arg0__f9C_9_16 *)((u8*)arg0->fAC+(arg0->fA0+arg0->f9C*9)*16))->f8!=3));
if(old!=arg0->f9C){fn_800E45D0(arg0,old);goto slideprev;}goto move;
case 45:slidenext:
arg0->f58=45;arg0->f4&=~0x6000;
arg0->f20C=obj->f21C->f8;
if(arg0->fB4 && ((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120->v06(14);
if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)fn_8001B480((s32)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120,0,0,2);
fn_800E48F4(arg0,arg0->f9C,arg0->fA0);arg0->fA4=20.0f;arg0->f58++;break;
case 46:
arg0->fA4-=((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);
if(arg0->fA4>0.0f)break;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);goto ready;
case 50:slideprev:
arg0->f58=50;arg0->f4&=~0x6000;
arg0->f20C=obj->f21C->f4;
if(arg0->fB4 && ((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120->v06(14);
if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)fn_8001B480((s32)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120,0,0,1);
fn_800E48F4(arg0,arg0->f9C,arg0->fA0);arg0->fA4=20.0f;arg0->f58++;break;
case 51:
arg0->fA4-=((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);
if(arg0->fA4>0.0f)break;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);goto ready;
case 55:move:
arg0->f58=55;arg0->f4&=~0x4000;fn_800E48F4(arg0,arg0->f9C,arg0->fA0);arg0->fA4=12.0f;arg0->f58++;break;
case 56:
arg0->fA4-=((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);if(arg0->fA4>0.0f)break;fn_800E476C(arg0);goto ready;
case 60:cancel:
arg0->f58=60;arg0->f4&=~0x6000;
if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)fn_8001B480((s32)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120,13,0,1);
arg0->fA4=20.0f;arg0->f58++;break;
case 61:
arg0->fA4-=((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);if(arg0->fA4>0.0f)break;
fn_800C1188((void*)fn_800C136C(),1);
if(arg0->f98){delete (Obj803DFE00V*)arg0->f98;arg0->f98=0;}
result0=-1;fn_8009429C(arg0,&result0);break;
case 70:accept:
arg0->f58=70;if(((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120)fn_8001B480((s32)((V_fn_800E4A6C_arg0__f98 *)arg0->f98)->f120,1,0,10);
arg0->fA4=40.0f;arg0->f58++;break;
case 71:
arg0->fA4-=((f32)(u32)lbl_8043B210[0]*((T_lbl_8043B210 *)lbl_8043B210)->f44);if(arg0->fA4>0.0f)break;
MenuClearFlags63AC(arg0,0x6000);fn_800C1188((void*)fn_800C136C(),1);
if(arg0->f98){delete (Obj803DFE00V*)arg0->f98;arg0->f98=0;}
result1=arg0->fA0+arg0->f9C*9;fn_8009429C(arg0,&result1);break;
}
}

M2C_UNK fn_800EF33C(void *arg0, M2C_UNK arg1);

/* .data 803F72C0-803F7308 */
void fn_800074F8();
void fn_8006B61C();
void fn_80093DC0();
void fn_80093E54();
void fn_803ABC64();
void fn_803ABC6C();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803F72C0[18] = {
    0, 0, &fn_800E3FB4, &fn_80093E54,
    &fn_803ABC64, &fn_800E4204, &fn_803ABC6C, &fn_800E4550,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0,
    &fn_800E4A34, &fn_800E4A6C
};

/* .rodata 803BA9F8-803BAA60 */
extern const u8 lbl_803BA9F8[24] = {
    0, 0, 0, 2, 0, 0, 0, 0x0E, 0, 0, 0, 0x17, 0, 0, 0, 2,
    0, 0, 0, 0x0F, 0, 0, 0, 0x18
};
extern const s32 lbl_803BAA10[3] = {
    0, -1, 1
};
extern const char lbl_803BAA1C[68] = "FileRead\0" "Chunk Error\0HeapAllocFail\0%d/%d\0" "def+IF/CAUTION\0mccheck.gtp";

} /* extern "C" */
