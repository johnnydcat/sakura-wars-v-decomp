/* Functions from 0x800E8938 to 0x800E927C, a part of text_800DCE94.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803F76B0: vtable lbl_803F76B0 (auto/text_800E8938.c); ctor/dtor fn_800E8938; alloc size 0x5C; base Obj803DFE00 */
#define Obj803F76B0_MEMBERS \
    Obj803DFE00_MEMBERS \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    void *f40; \
    void *f44; \
    s32 f48; \
    s32 f4C; \
    void *f50; \
    void *f54; \
    s32 f58;
typedef struct Obj803F76B0 { Obj803F76B0_MEMBERS } Obj803F76B0;
#include "cls/Obj803E50C8.h"
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_8043B210 T_lbl_8043B210;
typedef struct Obj803F76B0_f38 Obj803F76B0_f38;
typedef struct Obj803F76B0_f50 Obj803F76B0_f50;
typedef struct Obj803F76B0_f54 Obj803F76B0_f54;
#define T_lbl_8043B210_MEMBERS \
    u8 p0[0x44]; \
    f32 f44;
struct T_lbl_8043B210 { T_lbl_8043B210_MEMBERS };
#define Obj803F76B0_f38_MEMBERS \
    u8 p0[0x44]; \
    struct Obj803E50A0 *f44; \
    u32 f48;
struct Obj803F76B0_f38 { Obj803F76B0_f38_MEMBERS };
#define Obj803F76B0_f50_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj803F76B0_f50 { Obj803F76B0_f50_MEMBERS };
#define Obj803F76B0_f54_MEMBERS \
    u8 p0[0x48]; \
    s32 f48;
struct Obj803F76B0_f54 { Obj803F76B0_f54_MEMBERS };
extern const char lbl_803BB9F8[];

extern u8 lbl_803B9758[];

extern void *lbl_803F76B0[];

/* 0x803ED5F8..0x803ED61C: what this file's .data starts with in the game (objects the code here only declares) */

#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

extern void fn_803ABC60();
extern void fn_803ABC64();
extern void fn_803ABC6C();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK fn_8000FC28();
M2C_UNK fn_8000FCF8();
M2C_UNK fn_8000FC40();

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on
struct VObj4 {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06(s32);
};

#pragma cplusplus reset

extern M2C_UNK lbl_8043B210[24];

#pragma cplusplus on

struct StateObj34 {
    u8 pad[0x34];
    void (StateObj34::*state)();
 
    s32 unk4C;
};

struct VTask {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
};
struct PotPage {
    u32 unk0;
    union {
        u32 flags;
        struct { u32 bit31 : 1; u32 dead : 1; u32 rest : 30; } fb;
    };
    u8 pad8[0x2C];
    s32 state;
    void *unk38;
    void *unk3C;
    void *unk40;
    void *unk44;
    s32 timer;
    s32 sub;
    VTask *prev;
    VTask *cur;
    s32 page;
};

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" void *fn_8001787C(s32);

extern "C" M2C_UNK fn_80017824(void *, s32);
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

struct DelObj4 {
    u8 pad[4];
    virtual ~DelObj4();
};
struct DelObj10 {
    u8 pad[0x10];
    virtual ~DelObj10();
};

extern "C" M2C_UNK fn_8001B480(s32, s32, s32, s32);

extern "C" M2C_UNK fn_8000CD34(s32, s32, s32);

extern "C" s32 fn_8000B214(s32, s32);
extern "C" M2C_UNK fn_8001B8D0(s32, s32, s32, s8);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {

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
static inline void SetStateDA7B8(void *obj, const Triple *state) {
 typedef void (StateObj34::*State)();
 ((StateObj34*)obj)->state=*(const State*)state;
 ((StateObj34*)obj)->unk4C=0;
}

typedef struct Sub20 {
    s32 unk0;
    void *unk4;
} Sub20;

#pragma cplusplus reset

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

void * fn_800AEEC0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

u8 lbl_803B9758[];

const char lbl_803B9A80[];

#pragma cplusplus on

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

#pragma cplusplus reset

#pragma cplusplus on

extern "C" const f32 lbl_80571FA4;

#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

#pragma cplusplus reset

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

M2C_UNK fn_8001FEC0(s32, s32, s32, s32);

#pragma cplusplus on
extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

#pragma cplusplus off

void *fn_800E8938(Obj803F76B0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, s32);
    void *fn_8000D760(s32);
    void *fn_8001480C(void *, s32);

    void *temp_r3;
    void *var_r4;

    fn_800177E8(arg0, arg1);
    arg0->f10 = ((M2C_UNK *)lbl_803F76B0);
    arg0->f34 = 1;
    arg0->f38 = arg2;
    arg0->f3C = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    temp_r3 = fn_8000D760(0x218);
    var_r4 = temp_r3;
    if (temp_r3 != NULL) {
        var_r4 = fn_8001480C(temp_r3, 0);
    }
    arg0->f44 = var_r4;
    arg0->f48 = 0;
    arg0->f4C = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    arg0->f58 = 0;
    M2C_FIELD(var_r4, f32 *, 0x30) = 26.0f;
    M2C_FIELD(var_r4, f32 *, 0x34) = 12.0f;
    return arg0;
}

void *fn_800E89E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_800E8A3C(Obj803F76B0 *arg0) {
    if (arg0->f44 != NULL) {
        delete M2C_FIELD(arg0, DelObj10 **, 0x44);
        arg0->f44 = NULL;
    }
    if (((DelObj4 *)arg0->f3C) != NULL) {
        delete ((DelObj4 *)arg0->f3C);
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
    if (arg0->f40 != NULL) {
        delete M2C_FIELD(arg0, DelObj4 **, 0x40);
        arg0->f40 = NULL;
    }
    if (arg0->f50 != NULL) {
        M2C_FIELD(arg0, VTask **, 0x50)->v11();
        arg0->f50 = NULL;
    }
    if (arg0->f54 != NULL) {
        M2C_FIELD(arg0, VTask **, 0x54)->v11();
        arg0->f54 = NULL;
    }
    arg0->f18 |= 0x80000000;
}

extern "C" void fn_800E8B40(PotPage *arg0)
{
  void *fn_8001BB14(s32);
  void *fn_8001A024(f32);
  M2C_UNK fn_8001AC78(void *, s32, s32, s32, s32, s32);
  void fn_800E918C(void *);
  void fn_800E8FE4(void *);
  void fn_800E9134(void *, s32);
  M2C_UNK fn_8021AD08(char *, s32, char *, ...);
  void *fn_8001787C(s32);
  M2C_UNK fn_8001B8D0(s32, s32, s32, s32);
  M2C_UNK fn_8001A7F8(s32, f32);
  M2C_UNK fn_8000CD34(s32, s32, s32);

  extern s32 lbl_8056FEF8;
  char buf[64];
  void *p;
  s32 bits;
  if (((const PotPage*)arg0)->flags & 0x40000000)
  {
    return;
  }
  switch (arg0->state)
  {
    case 1:
    {
      s32 value;
      p = fn_8001BB14(0xD0);
      if (p)
      {
        p = fn_8001A024(1.0f);
      }
      arg0->unk3C = p;
      if ((!(M2C_FIELD(arg0->unk38, void **, 0x44))) || ((M2C_FIELD(arg0->unk38, u32 *, 0x48)) <= 3))
      {
        value = 0;
      }
      else
      {
        value = M2C_FIELD(M2C_FIELD(arg0->unk38, void **, 0x44), s32 *, 0xC);
      }
      fn_8001AC78(arg0->unk3C, value, 0, 0, 0, 0);
      arg0->sub = 1;
      arg0->page = 1;
      arg0->state = 2;
      arg0->timer = 0x1C;
    }
    case 2:
      if (arg0->timer > 0)
      {
        arg0->timer--;
        break;
      }
      if (!(arg0->flags & 1))
        break;
      if (arg0->sub != 0)
        break;
      bits = M2C_FIELD(arg0->unk44, s32 *, 0x64);
      if (((u64) bits) & 0x200020)
      {
        fn_8000CD34(2, 0, 0);
        fn_800E918C(arg0);
        break;
      }
      if ((bits & 0x40000000) && (((u64) bits) & 0x80000000))
        break;
      fn_8000CD34(9, 0, 0);
      bits = M2C_FIELD(arg0->unk44, s32 *, 0x64);
      if (bits & 0x40000000)
      {
        arg0->sub = 1;
        if (--arg0->page < 1)
          arg0->page = 7;
        fn_800E9134(arg0, 1);
      }
      else if (((u64) bits) & 0x80000000)
      {
        arg0->sub = 1;
        if (++arg0->page > 7)
          arg0->page = 1;
        fn_800E9134(arg0, 0);
      }
      break;
    case 3:
      arg0->timer = 0;
      arg0->state = 2;
      break;
    case 4:
      if (arg0->timer > 0)
        arg0->timer--;
      else
      {
        u32 flags = arg0->flags;
        arg0->state = 0;
        arg0->flags = flags | 0x08000000;
      }
      break;
  }

  switch (arg0->sub)
  {
    case 1:
      if (arg0->prev != 0)
      {
        arg0->prev->v11();
        arg0->prev = 0;
      }
      arg0->prev = arg0->cur;
      fn_8021AD08(buf, 0x3F, (char *)lbl_803BB9F8, lbl_803BB9F8 + 0xB, arg0->page);
    load:
      p = fn_8001787C(0x168);
      if (p)
        p = fn_800AEEC0(p, (s32) arg0, (s32) (lbl_803BB9F8 + 0x1D), (s32) buf, 0, 0, 0);
      arg0->cur = (VTask *) p;
      if (p == 0)
      {
        fn_8000ED4C((char *)lbl_803BB9F8 + 0x2D);
        break;
      }
      arg0->sub++;
      break;
    case 2:
      bits = M2C_FIELD(arg0->cur, s32 *, 4);
      if (bits & 0x40000000)
      {
        fn_8000ED4C((char *)lbl_803BB9F8 + 0x5F);
        arg0->sub = 1;
        if (arg0->cur != 0)
        {
          arg0->cur->v11();
          arg0->cur = 0;
        }
        goto load;
      }
      if (bits & 0x80000000)
        break;
      fn_800E8FE4(arg0);
      fn_8001B480((s32) arg0->unk3C, 2, 1, 2);
      {
        s32 sub = arg0->sub;
        lbl_8056FEF8 = 5;
        arg0->sub = sub + 1;
      }
      break;
    case 3:
      if (lbl_8056FEF8 > 0)
        lbl_8056FEF8--;
      else
      {
        fn_8001B8D0((s32) arg0->unk3C, 2, 1, (s8) (arg0->page - 1));
        arg0->sub = 0;
      }
      break;
  }

  fn_8000FC28();
  fn_8000FCF8();
  if (arg0->unk3C != 0)
    fn_8001A7F8((s32) arg0->unk3C, ((f32) ((u32) lbl_8043B210[0])) * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
  if (arg0->unk40 != 0)
    fn_8001A7F8((s32) arg0->unk40, ((f32) ((u32) lbl_8043B210[0])) * ((T_lbl_8043B210 *)lbl_8043B210)->f44);
  fn_8000FC40();
}

#pragma cplusplus reset

void fn_800E8F80(Obj803F76B0 *arg0) {
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8000FCF8();
    M2C_UNK fn_8001A974(s32);
    M2C_UNK fn_8001AAF0(s32);

    fn_8000FC28();
    fn_8000FCF8();
    if (arg0->f3C != 0) {
        fn_8001A974(arg0->f3C);
        fn_8001AAF0(arg0->f3C);
    }
    if (((s32)arg0->f40) != 0) {
        fn_8001A974(((s32)arg0->f40));
        fn_8001AAF0(((s32)arg0->f40));
    }
    fn_8000FC40();
}

#pragma cplusplus on
extern "C" void fn_800E8FE4(void *arg0) {
void *fn_8001BB14(s32);
void *fn_8001A024(f32);
M2C_UNK fn_8001AC78(void *,s32,s32,s32,s32,s32);
M2C_UNK fn_8001B480(void *,s32,s32,s32);
M2C_UNK fn_8001FEC0(s32,s32,s32,s32);

s32 value;
void *q=((void *)((Obj803F76B0 *)arg0)->f38);
void *p=((Obj803F76B0_f38 *)q)->f44;
if(!p || ((Obj803F76B0_f38 *)q)->f48<=4) value=0;
else value=((Obj803E50A0 *)p)->f10;
DelObj4 *owned=M2C_FIELD(arg0,DelObj4 **,0x40);
if(owned) { delete owned; ((Obj803F76B0 *)arg0)->f40=0; }
p=fn_8001BB14(0xD0);
if(p) p=fn_8001A024(1.0f);
((Obj803F76B0 *)arg0)->f40=p;
fn_8001AC78(p,value,0,0,0,0);
if(((Obj803F76B0 *)arg0)->f4&1) fn_8001B480(((Obj803F76B0 *)arg0)->f40,0,1,2);
fn_8001FEC0(value,((Obj803F76B0_f54 *)((Obj803F76B0 *)arg0)->f54)->f48,100,0);
if(((Obj803F76B0 *)arg0)->f50) {
p=((Obj803F76B0 *)arg0)->f40;
((VMotion *)p)->v03(1,1);
fn_8001B480(((Obj803F76B0 *)arg0)->f40,1,1,2);
fn_8001FEC0(value,((Obj803F76B0_f50 *)((Obj803F76B0 *)arg0)->f50)->f48,101,0);
}
((Obj803F76B0 *)arg0)->f4|=1;
}

void fn_800E9134(void *arg0, s32 arg1);

void fn_800E9134(void *arg0, s32 arg1) {
    M2C_UNK fn_8001B480(s32, s32, s32, s32);

    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 4, arg1 != 0 ? 1 : 2, 2);
    ((Obj803F76B0 *)arg0)->f34 = 3;
    ((Obj803F76B0 *)arg0)->f48 = 9;
}

void fn_800E918C(void *arg0) {
    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 1, 1, 1);
    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 2, 1, 1);
    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 2, 2, 1);
    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 2, 3, 1);
    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 3, 1, 1);
    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 4, 1, 1);
    fn_8001B480(((Obj803F76B0 *)arg0)->f3C, 4, 2, 1);
    fn_8001B480(((s32)((Obj803F76B0 *)arg0)->f40), 0, 1, 1);
    M2C_FIELD(arg0, VObj4 **, 0x40)->v06(1);
    ((Obj803F76B0 *)arg0)->f34 = 4;
    ((Obj803F76B0 *)arg0)->f48 = 0x1C;
}

void *lbl_803F76B0[0xE] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_800E89E4, (void *)fn_803ABC60, (void *)fn_803ABC64, (void *)fn_800E8B40, (void *)fn_803ABC6C, (void *)fn_800E8F80, (void *)fn_803ABC74, (void *)fn_803ABC78, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_800E8A3C };

/* .rodata 803BB9F8-803BBA80 */
const char lbl_803BB9F8[136] = "%s%02d.htx\0gzr_int_pass_page\0" "def+LONGDAY/POT\0[Ld][Pot][Help] Retry!! A memory is insufficient.\0[Ld][Pot][Help] Retry!! Read error.";

s32 lbl_8056FEF8 = 0;
