/* Functions from 0x800E3D24 to 0x800E57D4, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern const u8 lbl_803BA9F8[];
extern const s32 lbl_803BAA10[];
extern const char lbl_803BAA1C[];
extern void *lbl_803F72C0[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

static inline void MenuClearFlags63AC(void *p,u32 mask) { M2C_FIELD(p,u32*,4)&=~mask; }

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

void fn_8037D0E8();

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

static inline u32 Swap32_B071C(u32 x) { return (x >> 24) | ((x >> 8) & 0xFF00) | ((x << 24) | ((x << 8) & 0xFF0000)); }

extern s32 lbl_8044AE00[4];

M2C_UNK fn_8037D388(s32, s32, s32);

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct VDeleteC4224 { u8 pad[0x10]; virtual ~VDeleteC4224(); };
struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017884(void *);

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

extern "C" { static inline void MotionCall03(void *p, s32 a, s32 b) { ((VMotion *)p)->v03(a,b); } }
extern "C" { static inline void MotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" M2C_UNK fn_8039E28C();

struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

struct VObj10 {
    u8 pad[0x10];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
};

extern "C" s32 fn_80092B6C(s32, s32);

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

extern "C" M2C_UNK fn_800179FC(s32, void *, ...);
extern "C" M2C_UNK fn_80093D04(void *, s32);

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);
extern "C" M2C_UNK fn_80010E90(s32, s32);

extern "C" s32 fn_8000B214(s32, s32);

extern "C" void *fn_800B9988(void *, s32);

extern "C" M2C_UNK fn_80215728(void *, void *, s32, s32);
#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {
extern const f32 lbl_80571F90,lbl_80571F94;
extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset

s32 fn_800E49F4(void *arg0, s32 arg1, s32 arg2);

static inline void call_8001B480(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    s32 temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x120);

    if (temp_r3 != 0) {
        fn_8001B480(temp_r3, arg1, arg2, arg3);
    }
}

M2C_UNK fn_8037EDD0(s32,s32,s32);

M2C_UNK fn_803AC664(void *, ...);

void * fn_800A8C9C(u32 *arg0, u32 arg1);

void * fn_800A8D38(u32 *arg0, u32 arg1, s32 arg2, s32 arg3);

void fn_80354900(u64);
s32 fn_803718D8(void *);

void *fn_80370FFC(void *, s32, s32);
void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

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

u8 lbl_803EC7C0[];

extern u8 lbl_803B9758[];

u8 lbl_803B9758[];

void fn_800C1188(void *arg0, s32 arg1);

s32 fn_800C11BC(void *arg0);

s32 fn_800C11D4(void *arg0);

s32 fn_800C136C(void);

const char lbl_803B9A80[];

void * fn_800C83A8(void *arg0,s32 arg1,s32 arg2,s32 arg3,s32 arg4);

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

void fn_800C9F20(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_800C9F70(s32 arg0);

s32 fn_800C9FA4(void *arg0);

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

#pragma global_optimizer off

void *fn_800E3D24(void *arg0, void *arg1, const char *arg2, s32 arg3, void *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    M2C_UNK fn_800EF33C();
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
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

    fn_800EF33C(arg0, arg1);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803F72C0;
    fn_80215630((u8 *) arg0 + 0xCC, fn_800E3FA8, fn_800B9988, 0xA0, 2);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, f32 *, 0xA4) = 0.0f;
    if (arg9 != 0) {
        M2C_FIELD(arg0, u32 *, 4) |= 0x1000;
        M2C_FIELD(arg0, s32 **, 0x21C) = (s32 *)(lbl_803BA9F8 + 0xC);
    } else {
        M2C_FIELD(arg0, s32 **, 0x21C) = (s32 *)lbl_803BA9F8;
    }
    if (arg5 > 0) {
        size = arg5 * 0x10;
        M2C_FIELD(arg0, s32 *, 0xA8) = arg5;
        p = (s32 *) fn_8000D7B8(size);
        M2C_FIELD(arg0, s32 **, 0xAC) = p;
        fn_8037EDD0((s32) p, (s32) arg4, size);
    } else {
        M2C_FIELD(arg0, s32 *, 0xA8) = 1;
        p = (s32 *) fn_8000D7B8(0x10);
        M2C_FIELD(arg0, s32 **, 0xAC) = p;
        M2C_FIELD(arg0, s32 **, 0xAC)[0] = -1;
        M2C_FIELD(arg0, s32 **, 0xAC)[1] = -1;
        M2C_FIELD(arg0, s32 **, 0xAC)[2] = 3;
    }
    if (arg11 > 0) {
        size = arg11 * 4;
        M2C_FIELD(arg0, s32 *, 0xB0) = arg11;
        p = (s32 *) fn_8000D7B8(size);
        M2C_FIELD(arg0, s32 **, 0xB4) = p;
        fn_8037EDD0((s32) p, arg10, size);
    } else {
        M2C_FIELD(arg0, s32 **, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    }
    count = (M2C_FIELD(arg0, s32 *, 0xA8) + 8) / 9;
    M2C_FIELD(arg0, s32 *, 0xB8) = count;
    M2C_FIELD(arg0, s32 **, 0xBC) = (s32 *) fn_8000D7B8(count * 0x24);
    i = 0;
    off = 0;
    zero = 0;
    while (i < M2C_FIELD(arg0, s32 *, 0xB8)) {
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off))->a = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off))->b = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off))->c = zero;
        off2 = off + 0xC;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->a = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->b = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->c = zero;
        off2 = off + 0x18;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->a = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->b = zero;
        ((T3 *)((u8 *)M2C_FIELD(arg0, s32 **, 0xBC) + off2))->c = zero;
        i++;
        off += 0x24;
    }
    p = (s32 *) fn_8001787C(0x168);
    if ((s32) p != 0) {
        p = (s32 *) fn_800AEEC0(p, (s32) arg0, (s32) arg2, arg3, 0, 0, 0);
    }
    M2C_FIELD(arg0, s32 **, 0xC0) = p;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    M2C_FIELD(arg0, s32 *, 0x20C) = *M2C_FIELD(arg0, s32 **, 0x21C);
    M2C_FIELD(arg0, s32 *, 0x210) = arg6;
    M2C_FIELD(arg0, s32 *, 0x214) = arg7;
    M2C_FIELD(arg0, s32 *, 0x218) = arg8;
    M2C_FIELD(arg0, s32 *, 0x220) = 0;
    return arg0;
}
#pragma global_optimizer reset
void fn_800E3FA8(void *arg0);

void fn_800E3FA8(void *arg0) {
    M2C_UNK fn_800B9868(void *, s32, s32);

    fn_800B9868(arg0, 1, 1);
}

void *fn_800E3FB4(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void fn_800E4040(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803F72C0;
        fn_800E4040(arg0);
        fn_80215728((u8 *) arg0 + 0xCC, fn_800B9988, 0xA0, 2);
        if (arg0 != NULL) {
            fn_80093D04(arg0, 0);
        }
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800E4040(void *arg0) {
    VTask *p;
    s32 i, j;
    if (M2C_FIELD(arg0, VDeleteC4224 **, 0x98)) {
        delete M2C_FIELD(arg0, VDeleteC4224 **, 0x98);
        M2C_FIELD(arg0, void **, 0x98) = 0;
    }
    p = M2C_FIELD(arg0, VTask **, 0x94);
    if (p) { p->v11(); M2C_FIELD(arg0, void **, 0x94) = 0; }
    p = M2C_FIELD(arg0, VTask **, 0xC0);
    if (p) { p->v11(); M2C_FIELD(arg0, void **, 0xC0) = 0; }
    if (M2C_FIELD(arg0, VTask ***, 0xBC)) {
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xB8); i++) {
            for (j = 0; j < 9; j++) {
                p = M2C_FIELD(arg0, VTask *(**)[9], 0xBC)[i][j];
                if (p) {
                    p->v03();
                    M2C_FIELD(arg0, VTask *(**)[9], 0xBC)[i][j] = 0;
                }
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xBC)) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xBC));
            M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xAC)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xAC));
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB4)) {
        fn_8000D82C(M2C_FIELD(arg0, s32 *, 0xB4));
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC4)) {
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0xC4), 0);
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8)) {
        fn_80010E90(M2C_FIELD(arg0, s32 *, 0xC8), 0);
        M2C_FIELD(arg0, s32 *, 0xC8) = 0;
    }
    p = M2C_FIELD(arg0, VTask **, 0x220);
    if (p) { p->v11(); M2C_FIELD(arg0, void **, 0x220) = 0; }
}

extern "C" void fn_800E4204(void *arg0)
{
  s32 fn_80010E2C(s32, s32);
  void *fn_8000D760(s32);
  s32 *new_var;
  void *fn_80370FFC(void *, s32, s32);
  void fn_800E4040(void *);

  u32 hi;
  s32 off;
  s32 row;
  u8 *chunks;
  s32 i;
  void *atlas;
  s32 col;
  void *file;
  void *p;
  u32 flags;
  u32 raw;
  s32 id;
  s32 type;
  s32 slot;
  s32 size;
  if ((M2C_FIELD(arg0, u32 *, 4)) & 0x8000)
  {
    return;
  }
  file = M2C_FIELD(arg0, void **, 0xc0);
  flags = M2C_FIELD(file, u32 *, 4);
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
    void *map;
    hi = 0x41420000;
    data = ((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(M2C_FIELD(file, u32 **, 0x48), hi + 0x4441, M2C_FIELD(file, s32 *, 0x4c));
    file = M2C_FIELD(arg0, void **, 0xc0);
    rs = ((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(M2C_FIELD(file, u32 **, 0x48), hi + 0x5253, M2C_FIELD(file, s32 *, 0x4c));
    file = M2C_FIELD(arg0, void **, 0xc0);
    map = ((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(M2C_FIELD(file, u32 **, 0x48), 0x4c54484d, M2C_FIELD(file, s32 *, 0x4c));
    file = M2C_FIELD(arg0, void **, 0xc0);
    atlas = ((void *(*)(u32 *, u32, s32)) fn_800A8C9C)(M2C_FIELD(file, u32 **, 0x48), 0x47545041, M2C_FIELD(file, s32 *, 0x4c));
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
    M2C_FIELD(arg0, void **, 0x94) = p;
    chunks = ((u8 *) map) + Swap32_B071C(M2C_FIELD(map, u32 *, 8));
  }
  for (col = 0, i = 0, off = 0, row = 0; i < (M2C_FIELD(arg0, s32 *, 0xa8)); off += 16, i++)
  {
    void *entry = ((u8 *) (M2C_FIELD(arg0, void **, 0xac))) + off;
    id = -1;
    type = M2C_FIELD(entry, s32 *, 8);
    switch (type)
    {
      case 0:
      {
        s32 base = M2C_FIELD(arg0, s32 *, 0x210);
        if (base >= 0)
        {
          id = base + (M2C_FIELD(entry, s32 *, 0));
        }
        break;
      }

      case 1:
      {
        s32 base = M2C_FIELD(arg0, s32 *, 0x214);
        if (base >= 0)
        {
          id = base + (M2C_FIELD(entry, s32 *, 0));
        }
        break;
      }

      case 2:
      {
        s32 base = M2C_FIELD(arg0, s32 *, 0x218);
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
      M2C_FIELD((M2C_FIELD(arg0, void **, 0xbc)), void **, slot) = p;
      while (!fn_803718D8(*((void **) ((*new_var) + (M2C_FIELD(arg0, u32 *, 0xbc))))))
      {
        fn_80354900((u64) (((*((u32 *) 0x800000f8)) / 4) / 1000000));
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
    size = Swap32_B071C(M2C_FIELD(atlas, u32 *, 4)) + Swap32_B071C(M2C_FIELD(atlas, u32 *, 8));
    p = (void *) fn_80010E2C(size, 0);
    M2C_FIELD(arg0, void **, 0xc8) = p;
    if (p == 0U)
    {
      fn_800179FC((s32) arg0, (void *) (lbl_803BAA1C + 0x15));
      goto error;
    }
    fn_8037EDD0((s32) p, (s32) atlas, size);
  }
  file = M2C_FIELD(arg0, void **, 0xc0);
  if (file)
  {
    ((VTask *) file)->v11();
    M2C_FIELD(arg0, void **, 0xc0) = 0;
  }
  M2C_FIELD(arg0, u32 *, 4) |= 0x8000;
  return;
  error:
  M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;

  fn_800E4040(arg0);
  M2C_FIELD(arg0, u32 *, 0x18) |= 0x0ef08000;
}

#pragma cplusplus reset

void fn_800E4550(void *arg0) {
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
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x4000) {
        fn_800BA014((u8 *) arg0 + 0xCC);
    }
    if (M2C_FIELD(arg0, u32 *, 0x4) & 0x2000) {
        fn_800BA014((u8 *) arg0 + 0x16C);
    }
    fn_800AEDE4(sp8, -1);
}

void fn_800E45D0(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);
    M2C_UNK fn_8001FFA0();
    s32 fn_800E49F4(void *arg0, s32 arg1, s32 arg2);

    s32 res;
    const s32 *table;
    s32 nine, four, column, rowoff;
    s32 i;
    s32 j;
    s32 row;
    s32 id;
    s32 entry;
    s32 index;
    void *obj;

    if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), u32 *, 4) & 0x20000000) {
        res = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x94), s32 *, 0x34);
    } else {
        res = 0;
    }
    for (i = 0, table = lbl_803BAA10, nine = 0, four = 0; i < 3; i++, table++, nine += 9, four += 4) {
        row = arg1 + *table;
        if (row < 0) {
            row = M2C_FIELD(arg0, s32 *, 0xB8) - 1;
        }
        if (row >= M2C_FIELD(arg0, s32 *, 0xB8)) {
            row = 0;
        }
        rowoff = row * 36;
        for (j = 0, column = 0; j < 9; j++, column += 4) {
            id = j + M2C_FIELD(four, s32 *, M2C_FIELD(arg0, s32 *, 0x21C));
            index = j + nine;
            entry = *(s32 *)(M2C_FIELD(arg0, u8 **, 0xBC) + rowoff + column);
            if (entry != 0) {
                fn_8001FFA0(res, entry, 0x48544558, index, 0, 0);
                obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                if (obj != NULL) {
                    MotionCall03(obj, id, 1);
                }
                if (fn_800E49F4(arg0, row, j)) {
                    obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                    if (obj != NULL) {
                        fn_8001B480((s32)obj, id, 0, 3);
                    }
                } else {
                    obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                    if (obj != NULL) {
                        fn_8001B480((s32)obj, id, 0, 0);
                    }
                }
            } else {
                obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x98), void **, 0x120);
                if (obj != NULL) {
                    MotionCall06(obj, id);
                }
            }
        }
    }
}

void fn_800E476C(void *arg0) {
    M2C_UNK fn_800BC65C(s32, s32, s32);
    void fn_800B9C4C();
    s32 count;
    s32 v;

    count = M2C_FIELD(arg0, s32 *, 0xC8);
    if (count != 0) {
        v = *(s32 *) (M2C_FIELD(arg0, u8 **, 0xAC) + (M2C_FIELD(arg0, s32 *, 0xA0) + M2C_FIELD(arg0, s32 *, 0x9C) * 9) * 0x10 + 4);
        if (v >= 0) {
            fn_800BC65C((s32) arg0 + 0xCC, count, v);
        } else {
            fn_800B9C4C((s32) arg0 + 0xCC, count, v);
        }
    }
}

void fn_800E47B8(void *arg0) {
    M2C_UNK fn_803AC664(void *, ...);
    M2C_UNK fn_803ACA8C(void *);
    void fn_800B9C4C();
    M2C_UNK fn_800BB240(void *, void *);
    void fn_8037D0E8(void *, s32);

    extern void *lbl_8056FC10;
    void *str;
    void *text;
    void *obj;
    s32 count;

    if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        str = NULL;
        fn_803AC664(&str, lbl_803BAA1C + 0x23, M2C_FIELD(arg0, s32 *, 0x9C) + 1, M2C_FIELD(arg0, s32 *, 0xB8));
        fn_803ACA8C(&str);
        fn_800B9C4C((s32) arg0 + 0x16C);
        if (str != NULL) {
            text = (u8 *) str + 0xC;
        } else {
            text = lbl_8056FC10;
        }
        fn_800BB240((u8 *) arg0 + 0x16C, text);
        obj = str;
        if (obj != NULL) {
            count = M2C_FIELD(obj, s32 *, 8) - 1;
            M2C_FIELD(obj, s32 *, 8) = count;
            if (count == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
    }
}

#pragma cplusplus on
extern "C" void fn_800E486C(void *arg0) {
    VMotion *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 0xB4) != 0) {
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), VMotion **, 0x120);
        if (temp_r3 != NULL) {
            temp_r3->v03(0xE, 1);
        }
        call_8001B480(arg0, 0xE, 0, M2C_FIELD(arg0, s32 **, 0xB4)[M2C_FIELD(arg0, s32 *, 0x9C)]);
    }
}
#pragma cplusplus reset

void fn_800E48F4(void *arg0, s32 arg1, s32 arg2) {
    call_8001B480(arg0, 1, 0, arg2 + 1);
    if (fn_800E49F4(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, M2C_FIELD(arg0, s32 *, 0x20C) + arg2, 0, 1);
    }
}

void fn_800E4990(void *arg0, s32 arg1, s32 arg2) {
    if (fn_800E49F4(arg0, arg1, arg2) == 0) {
        call_8001B480(arg0, M2C_FIELD(arg0, s32 *, 0x20C) + arg2, 0, 2);
    }
}

s32 fn_800E49F4(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x1000) {
        return (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xAC) + ((arg2 + (arg1 * 9)) * 0x10)), s32 *, 8) - 2) == 0;
    }
    return 0;
}

void fn_800E4A34(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x4) & 0x8000) {
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

#pragma cplusplus on
#pragma fp_contract off
extern "C" void fn_800E4A6C(u8 *arg0) {

void fn_800E486C(void*);void fn_800E476C(void*);void fn_800E47B8(void*);
void *p;
s32 i,value,busy,old,result0,result1;
s32 idx;

void *fn_8001787C(s32);
s32 fn_80092B34(u64);s32 fn_80092B6C(s32,s32);
M2C_UNK fn_800C11BC(void*);s32 fn_800C11D4(void*);void fn_800C1188(void*,s32);
M2C_UNK fn_800C9F70(s32);
void fn_8009429C(void*,s32*);

if(!(M2C_FIELD(arg0,volatile u32*,4)&0x8000))return;
switch(M2C_FIELD(arg0,u32*,0x58)){
case 0:
M2C_FIELD(arg0,s32*,0x9C)=M2C_FIELD(arg0,s32*,0x38)/9;
M2C_FIELD(arg0,s32*,0xA0)=M2C_FIELD(arg0,s32*,0x38)%9;
M2C_FIELD(arg0,s32*,0x20C)=*M2C_FIELD(arg0,s32**,0x21C);
p=fn_800AEC00(M2C_FIELD(arg0,void**,0x94),0,0);M2C_FIELD(arg0,void**,0x98)=p;
if(!p)break;
M2C_FIELD(p,s32*,0xE4)=3;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),s32*,0xE8)=0;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x2000;
M2C_FIELD(M2C_FIELD(arg0,void**,0x98),u32*,0xF0)|=0x1000;
fn_800E45D0(arg0,M2C_FIELD(arg0,s32*,0x9C));
fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));
if(M2C_FIELD(arg0,s32*,0xC8)){
fn_800BC29C((s32)arg0+0xCC,M2C_FIELD(arg0,s32*,0xC8),0);
fn_800BC29C((s32)arg0+0x16C,M2C_FIELD(arg0,s32*,0xC8),0);
M2C_FIELD(arg0,f32*,0x190)=442.0f;
M2C_FIELD(arg0,f32*,0x194)=432.0f;
M2C_FIELD(arg0,f32*,0x198)=60.0f;
M2C_FIELD(arg0,f32*,0x19C)=20.0f;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);
}
M2C_FIELD(arg0,f32*,0xA4)=0.0f;M2C_FIELD(arg0,s32*,0x58)++;break;

case 1:
M2C_FIELD(arg0,f32*,0xA4)+=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
if(!(M2C_FIELD(arg0,f32*,0xA4)<20.0f)){fn_800C11BC((void*)fn_800C136C());M2C_FIELD(arg0,s32*,0x58)++;}break;
case 2:
if(fn_800C11D4((void*)fn_800C136C()))break;
if(M2C_FIELD(arg0,s32*,0x34)<2 || M2C_FIELD(arg0,s32*,0x3C)<0)goto ready;
case 5:
M2C_FIELD(arg0,s32*,0x58)=5;
for(i=0;i<4;i++){value=lbl_8044AE00[i];if(value && M2C_FIELD(value,u32*,0x3C)==1 && M2C_FIELD(value,s32*,0x40)==0){busy=1;goto checked;}}
busy=0;
checked: if(busy)break;
if(M2C_FIELD(arg0,void**,0x220)){((VObj10*)M2C_FIELD(arg0,void**,0x220))->v11();M2C_FIELD(arg0,void**,0x220)=0;}
p=fn_8001787C(0xC8);
if(p)p=fn_800C83A8(p,(s32)arg0,(s32)(lbl_803BAA1C+0x29),(s32)(lbl_803BAA1C+0x38),0);
M2C_FIELD(arg0,void**,0x220)=p;
fn_800C9F20(p,0,M2C_FIELD(arg0,s32*,0x3C));M2C_FIELD(arg0,s32*,0x58)++;break;
case 6:
if(!fn_800C9FA4(M2C_FIELD(arg0,void**,0x220)))break;
fn_800C9F70((s32)M2C_FIELD(arg0,void**,0x220));M2C_FIELD(arg0,s32*,0x58)++;break;
case 7:
p=M2C_FIELD(arg0,void**,0x220);if(M2C_FIELD(p,u32*,4)&0x80000000)break;
if(p){((VObj10*)p)->v11();M2C_FIELD(arg0,void**,0x220)=0;}
case 10:case 26:case 31:
ready: M2C_FIELD(arg0,s32*,0x58)=10;M2C_FIELD(arg0,u32*,4)|=0x6000;
if(M2C_FIELD(arg0,s32*,0xA8)>9){
if(fn_80092B34(0x80400)){fn_8000CD34(6,0,0);goto prevpage;}
if(fn_80092B34(0x40800)){fn_8000CD34(6,0,0);goto nextpage;}
}
if(M2C_FIELD(arg0,s32*,0xA8)>1){
if(fn_80092B34(0x10000000)){fn_8000CD34(8,0,0);goto up;}
if(fn_80092B34(0x20000000)){fn_8000CD34(8,0,0);goto down;}
if(fn_80092B34(0x80000000)){fn_8000CD34(8,0,0);goto next;}
if(fn_80092B34(0x40000000)){fn_8000CD34(8,0,0);goto prev;}
}
if(fn_80092B6C(0,0x100010)){
if(M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=0)fn_8000CD34(3,0,0);
else{fn_8000CD34(1,0,0);goto accept;}
}
if(fn_80092B6C(0,0x200020)){fn_8000CD34(2,0,0);goto cancel;}break;
case 15:prevpage:
M2C_FIELD(arg0,s32*,0x58)=15;fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));fn_800E45D0(arg0,M2C_FIELD(arg0,s32*,0x9C));
if(--M2C_FIELD(arg0,s32*,0x9C)<0)M2C_FIELD(arg0,s32*,0x9C)=M2C_FIELD(arg0,s32*,0xB8)-1;
while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3))--M2C_FIELD(arg0,s32*,0xA0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v03(12,1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),12,0,0);
goto slideprev;
case 20:nextpage:
M2C_FIELD(arg0,s32*,0x58)=20;fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));fn_800E45D0(arg0,M2C_FIELD(arg0,s32*,0x9C));
if(++M2C_FIELD(arg0,s32*,0x9C)>=M2C_FIELD(arg0,s32*,0xB8))M2C_FIELD(arg0,s32*,0x9C)=0;
while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3))--M2C_FIELD(arg0,s32*,0xA0);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v03(11,1);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),11,0,0);
goto slidenext;
case 25:up:
M2C_FIELD(arg0,s32*,0x58)=25;old=M2C_FIELD(arg0,s32*,0xA0);
do{M2C_FIELD(arg0,s32*,0xA0)-=3;if(M2C_FIELD(arg0,s32*,0xA0)<0)M2C_FIELD(arg0,s32*,0xA0)+=9;}while(!((idx=M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+idx*16,s32*,8)!=3));
if(M2C_FIELD(arg0,s32*,0xA0)!=old){fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),old);goto move;}
M2C_FIELD(arg0,s32*,0x58)++;break;
case 30:down:
M2C_FIELD(arg0,s32*,0x58)=30;old=M2C_FIELD(arg0,s32*,0xA0);
do{M2C_FIELD(arg0,s32*,0xA0)+=3;if(M2C_FIELD(arg0,s32*,0xA0)>=9)M2C_FIELD(arg0,s32*,0xA0)-=9;}while(!((idx=M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+idx*16,s32*,8)!=3));
if(M2C_FIELD(arg0,s32*,0xA0)!=old){fn_800E4990(arg0,M2C_FIELD(arg0,s32*,0x9C),old);goto move;}
M2C_FIELD(arg0,s32*,0x58)++;break;
case 35:next:
old=M2C_FIELD(arg0,s32*,0x9C);M2C_FIELD(arg0,s32*,0x58)=35;fn_800E4990(arg0,old,M2C_FIELD(arg0,s32*,0xA0));
do{if(++M2C_FIELD(arg0,s32*,0xA0)>=9){M2C_FIELD(arg0,s32*,0xA0)-=9;M2C_FIELD(arg0,s32*,0x9C)++;if(M2C_FIELD(arg0,s32*,0x9C)>=M2C_FIELD(arg0,s32*,0xB8))M2C_FIELD(arg0,s32*,0x9C)-=M2C_FIELD(arg0,s32*,0xB8);}}while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3));
if(old!=M2C_FIELD(arg0,s32*,0x9C)){fn_800E45D0(arg0,old);goto slidenext;}goto move;
case 40:prev:
old=M2C_FIELD(arg0,s32*,0x9C);M2C_FIELD(arg0,s32*,0x58)=40;fn_800E4990(arg0,old,M2C_FIELD(arg0,s32*,0xA0));
do{if(--M2C_FIELD(arg0,s32*,0xA0)<0){M2C_FIELD(arg0,s32*,0xA0)+=9;if(--M2C_FIELD(arg0,s32*,0x9C)<0)M2C_FIELD(arg0,s32*,0x9C)+=M2C_FIELD(arg0,s32*,0xB8);}}while(!((M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)<M2C_FIELD(arg0,s32*,0xA8) && M2C_FIELD((u8*)M2C_FIELD(arg0,void**,0xAC)+(M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9)*16,s32*,8)!=3));
if(old!=M2C_FIELD(arg0,s32*,0x9C)){fn_800E45D0(arg0,old);goto slideprev;}goto move;
case 45:slidenext:
M2C_FIELD(arg0,s32*,0x58)=45;M2C_FIELD(arg0,u32*,4)&=~0x6000;
M2C_FIELD(arg0,s32*,0x20C)=M2C_FIELD(M2C_FIELD(arg0,void**,0x21C),s32*,8);
if(M2C_FIELD(arg0,s32*,0xB4) && M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v06(14);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),0,0,2);
fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));M2C_FIELD(arg0,f32*,0xA4)=20.0f;M2C_FIELD(arg0,s32*,0x58)++;break;
case 46:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
if(M2C_FIELD(arg0,f32*,0xA4)>0.0f)break;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);goto ready;
case 50:slideprev:
M2C_FIELD(arg0,s32*,0x58)=50;M2C_FIELD(arg0,u32*,4)&=~0x6000;
M2C_FIELD(arg0,s32*,0x20C)=M2C_FIELD(M2C_FIELD(arg0,void**,0x21C),s32*,4);
if(M2C_FIELD(arg0,s32*,0xB4) && M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120)->v06(14);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),0,0,1);
fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));M2C_FIELD(arg0,f32*,0xA4)=20.0f;M2C_FIELD(arg0,s32*,0x58)++;break;
case 51:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));
if(M2C_FIELD(arg0,f32*,0xA4)>0.0f)break;
fn_800E486C(arg0);fn_800E476C(arg0);fn_800E47B8(arg0);goto ready;
case 55:move:
M2C_FIELD(arg0,s32*,0x58)=55;M2C_FIELD(arg0,u32*,4)&=~0x4000;fn_800E48F4(arg0,M2C_FIELD(arg0,s32*,0x9C),M2C_FIELD(arg0,s32*,0xA0));M2C_FIELD(arg0,f32*,0xA4)=12.0f;M2C_FIELD(arg0,s32*,0x58)++;break;
case 56:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));if(M2C_FIELD(arg0,f32*,0xA4)>0.0f)break;fn_800E476C(arg0);goto ready;
case 60:cancel:
M2C_FIELD(arg0,s32*,0x58)=60;M2C_FIELD(arg0,u32*,4)&=~0x6000;
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),13,0,1);
M2C_FIELD(arg0,f32*,0xA4)=20.0f;M2C_FIELD(arg0,s32*,0x58)++;break;
case 61:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));if(M2C_FIELD(arg0,f32*,0xA4)>0.0f)break;
fn_800C1188((void*)fn_800C136C(),1);
if(M2C_FIELD(arg0,void**,0x98)){delete (DelObj10*)M2C_FIELD(arg0,void**,0x98);M2C_FIELD(arg0,void**,0x98)=0;}
result0=-1;fn_8009429C(arg0,&result0);break;
case 70:accept:
M2C_FIELD(arg0,s32*,0x58)=70;if(M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120))fn_8001B480((s32)M2C_FIELD(M2C_FIELD(arg0,void**,0x98),VEntry**,0x120),1,0,10);
M2C_FIELD(arg0,f32*,0xA4)=40.0f;M2C_FIELD(arg0,s32*,0x58)++;break;
case 71:
M2C_FIELD(arg0,f32*,0xA4)-=((f32)(u32)lbl_8043B210[0]*M2C_FIELD(lbl_8043B210,f32*,0x44));if(M2C_FIELD(arg0,f32*,0xA4)>0.0f)break;
MenuClearFlags63AC(arg0,0x6000);fn_800C1188((void*)fn_800C136C(),1);
if(M2C_FIELD(arg0,void**,0x98)){delete (DelObj10*)M2C_FIELD(arg0,void**,0x98);M2C_FIELD(arg0,void**,0x98)=0;}
result1=M2C_FIELD(arg0,s32*,0xA0)+M2C_FIELD(arg0,s32*,0x9C)*9;fn_8009429C(arg0,&result1);break;
}
}

void fn_8009429C(void *,s32 *);

#pragma cplusplus off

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
const u8 lbl_803BA9F8[24] = {
    0, 0, 0, 2, 0, 0, 0, 0x0E, 0, 0, 0, 0x17, 0, 0, 0, 2,
    0, 0, 0, 0x0F, 0, 0, 0, 0x18
};
const s32 lbl_803BAA10[3] = {
    0, -1, 1
};
const char lbl_803BAA1C[68] = "FileRead\0" "Chunk Error\0HeapAllocFail\0%d/%d\0" "def+IF/CAUTION\0mccheck.gtp";
