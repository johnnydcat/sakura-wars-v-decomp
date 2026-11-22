/* Functions from 0x800FFD04 to 0x801006E8, a part of text_800EF448.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803F9F50[];
extern void *lbl_803F9FA8[];
extern void *lbl_803FA008[];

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
s32 fn_800FFD58(void *arg0,s32 arg1,s32 arg2,s32 arg3);
void fn_80100050(void *arg0, s32 arg1);
void fn_80100458(void *arg0);
s32 fn_80100500(void *arg0, s32 arg1);
s32 fn_80100578(void *arg0, s32 arg1);
M2C_UNK fn_801005E8(void *arg0, s32 arg1);
void fn_80100658(s32 arg0);
void fn_80100660(s32 arg0, s32 arg1);
void fn_80100668(s32 arg0);
void fn_80100670(s32 arg0);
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
void *lbl_803F9F50[0x16] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_801005E8, (void *)fn_80192DD4, (void *)fn_803ABC64, (void *)fn_80100458, (void *)fn_803ABC6C, (void *)fn_8019379C, (void *)fn_803ABC74, (void *)fn_801937C8, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_80192CA0, (void *)0x00000000, (void *)0x00000000, (void *)fn_80100670, (void *)fn_8019A3D0, (void *)fn_800F0240, (void *)fn_80192CDC, (void *)fn_800F02DC, (void *)0x00000000 };
void *lbl_803F9FA8[0x18] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80100578, (void *)fn_8018CEA4, (void *)fn_803ABC64, (void *)fn_803ABC68, (void *)fn_803ABC6C, (void *)fn_8018D4E0, (void *)fn_803ABC74, (void *)fn_8018D50C, (void *)fn_803ABC7C, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_8018CC3C, (void *)0x00000000, (void *)0x00000000, (void *)fn_80100660, (void *)fn_8019A3D0, (void *)fn_80100668, (void *)fn_8018CD3C, (void *)fn_800F02DC, (void *)fn_800F0D20, (void *)fn_8018D578, (void *)fn_80100050 };
void *lbl_803FA008[0x3A] = { (void *)0x00000000, (void *)0x00000000, (void *)fn_80100500, (void *)fn_801A54E8, (void *)fn_801A54EC, (void *)fn_803ABC68, (void *)fn_801A5624, (void *)fn_801A5778, (void *)fn_801A57C0, (void *)fn_803ABC78, (void *)fn_801A57C4, (void *)fn_803ABC80, (void *)fn_803ABC88, (void *)fn_801A47CC, (void *)0x00000000, (void *)0x00000000, (void *)fn_80100658, (void *)fn_800F0478, (void *)fn_800F0470, (void *)fn_801BC2B8, (void *)fn_801BC388, (void *)fn_801B2B30, (void *)fn_800F0310, (void *)fn_800FFD58, (void *)fn_801BF250, (void *)fn_801BFB38, (void *)fn_800F02F4, (void *)fn_801C03C4, (void *)fn_801B9138, (void *)fn_801A789C, (void *)fn_801A78F0, (void *)fn_801A7A0C, (void *)fn_801A7B10, (void *)fn_801A7C78, (void *)fn_801A8000, (void *)fn_801A80F4, (void *)fn_801A82DC, (void *)fn_801A8368, (void *)fn_801A8578, (void *)fn_801A86D4, (void *)fn_801A8AB8, (void *)fn_801A8D50, (void *)fn_801A8DE0, (void *)fn_801A8EBC, (void *)fn_801B7410, (void *)fn_801A7E28, (void *)fn_801BE074, (void *)fn_801BE0F0, (void *)fn_800F0554, (void *)fn_800F02EC, (void *)fn_801BFFF8, (void *)fn_801C01AC, (void *)fn_801C0258, (void *)fn_801BD9DC, (void *)fn_801BDD0C, (void *)fn_800F02E4, (void *)fn_800F054C, (void *)0x00000000 };

extern s32 lbl_8056FFBC;

#pragma cplusplus on
struct UiNode48220 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(); virtual s32 v03(s32); };
extern "C" { static inline s32 ResolveNode48220(void *p,s32 id) { return ((UiNode48220*)p)->v03(id); } }
#pragma cplusplus reset

M2C_UNK fn_801AF97C(void *,s32);

extern void *lbl_8056FFC8;

u32 fn_801B2D10(void *, s32);

#pragma cplusplus on

extern "C" void *fn_801B3700(void *, s32, s32, s32);

extern "C" s32 lbl_8056FFBC;
extern "C" void *fn_8001787C(s32);

/* The small notifier embedded at +0x14 of an actor: its vtable sits at the
   start of the object and slot 1 takes the event id. */

extern "C" M2C_UNK fn_801B3A84(s32, s32);

#pragma cplusplus reset

extern M2C_UNK lbl_8056FF88;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4;

M2C_UNK fn_801A3E10(void *a);

void *fn_800FFD04(void *arg0) {
    M2C_UNK fn_801A3E10(void *);

    fn_801A3E10(arg0);
    M2C_FIELD(arg0, u8 **, 0x10) = ((u8 *)lbl_803FA008);
    M2C_FIELD(arg0, u8 **, 0x34) = ((u8 *)lbl_803FA008) + 0x38;
    M2C_FIELD(arg0, s32 *, 0x4D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4CC) = -1;
    return arg0;
}

s32 fn_800FFD58(void *arg0,s32 arg1,s32 arg2,s32 arg3) {
void *fn_80100000();void *fn_80100404();
M2C_UNK fn_801B3040(void*,s32,s32);
extern M2C_UNK lbl_8056FFBC;
s32 old,value,allocated;u32 index;void *table,*entry,*result;
if(M2C_FIELD(arg0,u32*,4)&0x40000000)return 0;
old=M2C_FIELD(arg0,s32*,0x4cc);
if(M2C_FIELD(M2C_FIELD(arg0,void**,0x8c),void**,4)==arg0 && M2C_FIELD((void*)lbl_8056FFBC,s32*,0x10)!=2) {
if((u32)(arg1-3)<=3U || arg1==9)M2C_FIELD(arg0,s32*,0x4cc)=0x182b8;
else M2C_FIELD(arg0,s32*,0x4cc)=-1;
}else M2C_FIELD(arg0,s32*,0x4cc)=-1;
if(old!=M2C_FIELD(arg0,s32*,0x4cc)) {
if(old>=0)fn_801B3A84((s32)arg0,0x2b5c);
if(M2C_FIELD(arg0,s32*,0x4cc)>=0) {
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x43); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
result=fn_801B3700(arg0,value,0x2b5c,1);if(result) {
fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
}
}}
switch(arg1) {
case 9:
if(M2C_FIELD(arg0,void**,0x21c)==0) value=0;
else { index=fn_801B2D10(arg0,0x2a); table=M2C_FIELD(arg0,void**,0x21c);
if(index>=M2C_FIELD(M2C_FIELD(table,void**,0x18),u32*,8)) entry=0;
else entry=(u8*)M2C_FIELD(table,void**,0x1c)+index*12;
if(entry) {if(M2C_FIELD(entry,u8*,9)==0)value=0;else value=M2C_FIELD(entry,s32*,4);} else value=0;}
result=fn_801B3700(arg0,value,0,0);
M2C_FIELD(arg0,void**,0x4d0)=result;
fn_801B3040(result,M2C_FIELD(M2C_FIELD(arg0,void**,0x46c),s32*,0x90),-1);
break;
case 14:
if(M2C_FIELD(arg0,void**,0x4d0)) {fn_801B3A84((s32)arg0,0);M2C_FIELD(arg0,void**,0x4d0)=0;}
allocated=(s32)fn_8001787C(0x88);if(allocated)allocated=(s32)fn_80100000((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
case 21:allocated=(s32)fn_8001787C(0x7c);if(allocated)return (s32)fn_80100404((void*)allocated,arg0,arg1,arg2,arg3);return allocated;
}
return 0;
}

void * fn_80100000(void *arg0);
void *fn_80100000(void *arg0) {
    M2C_UNK fn_8018C9F0();
    
    fn_8018C9F0();
    *(void **)((char *)arg0 + 0x10) = ((u8 *)lbl_803F9FA8);
    *(void **)((char *)arg0 + 0x34) = ((u8 *)lbl_803F9FA8) + 0x38;
    *(s32 *)((char *)arg0 + 0x48) = *(s32 *)((char *)arg0 + 0x48) | 8;
    return arg0;
}
typedef struct 
  {
    f32 x;
    f32 y;
    f32 z;
  } Vec3;

void fn_80100050(void *arg0, s32 arg1)
{
  M2C_UNK fn_801AF97C(void *, s32);
  u32 fn_801B2D10(void *, s32);
  void *fn_801B3700(void *, s32, s32, s32);
  M2C_UNK fn_801B3040(void *, s32, s32);
  M2C_UNK fn_801B444C(void *, s32, s32, f32);
  M2C_UNK fn_801B4100(s32, s32, s32);
  M2C_UNK fn_801B4074(s32, s32, s32, s32);
  M2C_UNK
bl_8056FFBC;
  extern const Vec4 lbl_803BC8E8;
  extern const Vec3 lbl_803BC8D8;
  
  Vec3 w;
  Vec4 q;
  void *p;
  void *table;
  void *entry;
  void *eff;
  void *owner;
  u32 index;
  s32 v;
  struct Flag {s32 n;} a,b;
  s32 key;
  struct Global {s32 value;} global;
  extern M2C_UNK lbl_8056FF88;
  w = lbl_803BC8D8;
  global = *(struct Global *)&lbl_8056FF88;
  fn_801AF97C(global.value ? M2C_FIELD(global.value,void**,0x88) : NULL, 0);
  switch (arg1)
  {
    case 0x2C:
      q = lbl_803BC8E8;
      fn_803A11D0(&q.x, &q.x, (M2C_FIELD((M2C_FIELD(arg0, void **, 0x4C)), s32 *, 0x46C)) + 0xBC);
      p = M2C_FIELD(((void *) lbl_8056FFBC), void **, 0xBB4);
      M2C_FIELD(p, f32 *, (0xBC & 0xFFu)) = q.x;
      M2C_FIELD(p, f32 *, 0xC0) = q.y;
      M2C_FIELD(p, f32 *, 0xC4) = q.z;
      M2C_FIELD(p, f32 *, 0xC8) = q.w;
      a = *(struct Flag *)((u8*)p+0xA4);
      b = *(struct Flag *)((u8*)p+0xB0);
      M2C_FIELD(p, s32 *, 0xEC) = 0;
      M2C_FIELD(p, s32 *, 0xF0) = 0xA000;
      M2C_FIELD(p, s32 *, 0xF4) = 0;
      M2C_FIELD(p, s32 *, 0xA4) = a.n | 0x02000000;
      M2C_FIELD(p, s32 *, 0xB0) = b.n | 0x40;
      owner = M2C_FIELD(arg0, void **, 0x4C);
      key = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
      if (!(M2C_FIELD(owner, void **, 0x21C)))
    {
      v = 0;
    }
    else
    {
      index = fn_801B2D10(owner, key);
      table = M2C_FIELD(owner, void **, 0x21C);
      if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
      {
        entry = 0;
      }
      else
      {
        entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
      }
      if (entry)
      {
        if (!(M2C_FIELD(entry, u8 *, 9)))
        {
          v = 0;
        }
        else
        {
          v = M2C_FIELD(entry, s32 *, 4);
        }
      }
      else
      {
        v = 0;
      }
    }
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), v, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = ((f32 *) (&w))[M2C_FIELD(arg0, s32 *, 0x60)];
      fn_801B3040(eff, M2C_FIELD(p, s32 *, 0x90), -1);
      break;

    case 0x2D:
      owner = M2C_FIELD(arg0, void **, 0x4C);
      key = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
      if (!(M2C_FIELD(owner, void **, 0x21C)))
    {
      owner = 0;
    }
    else
    {
      index = fn_801B2D10(owner, key);
      table = M2C_FIELD(owner, void **, 0x21C);
      if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
      {
        entry = 0;
      }
      else
      {
        entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
      }
      if (entry)
      {
        if (!(M2C_FIELD(entry, u8 *, 9)))
        {
          owner = 0;
        }
        else
        {
          owner = M2C_FIELD(entry, void **, 4);
        }
      }
      else
      {
        owner = 0;
      }
    }
      fn_801B444C(p = M2C_FIELD(((void *) lbl_8056FFBC), void **, 0xBB4), (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, lbl_8056FFBC, ((f32 *) (&w))[M2C_FIELD(arg0, s32 *, 0x60)]);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (s32)owner, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = 0.0f;
      fn_801B3040(eff, M2C_FIELD(p, s32 *, 0x90), -1);
      fn_801B4100((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1B, -1);
      fn_801B4074((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1C, -1, 1);
      break;

    case 0x2E:
      owner = M2C_FIELD(arg0, void **, 0x4C);
      key = (M2C_FIELD(arg0, s32 *, 0x60)) + 0x1B;
      if (!(M2C_FIELD(owner, void **, 0x21C)))
    {
      owner = 0;
    }
    else
    {
      index = fn_801B2D10(owner, key);
      table = M2C_FIELD(owner, void **, 0x21C);
      if (index >= (M2C_FIELD((M2C_FIELD(table, void **, 0x18)), u32 *, 8)))
      {
        entry = 0;
      }
      else
      {
        entry = ((u8 *) (M2C_FIELD(table, void **, 0x1C))) + (index * 12);
      }
      if (entry)
      {
        if (!(M2C_FIELD(entry, u8 *, 9)))
        {
          owner = 0;
        }
        else
        {
          owner = M2C_FIELD(entry, void **, 4);
        }
      }
      else
      {
        owner = 0;
      }
    }
      fn_801B444C(p = M2C_FIELD(((void *) lbl_8056FFBC), void **, 0xBB4), (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2773, lbl_8056FFBC, ((f32 *) (&w))[M2C_FIELD(arg0, s32 *, 0x60)]);
      eff = fn_801B3700(M2C_FIELD(arg0, void **, 0x4C), (s32)owner, (M2C_FIELD(arg0, s32 *, 0x60)) + 0x2774, 0);
      M2C_FIELD(eff, f32 *, 0xFC) = 0.0f;
      fn_801B3040(eff, M2C_FIELD(p, s32 *, 0x90), -1);
      fn_801B4100((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1C, -1);
      fn_801B4074((s32) (M2C_FIELD(arg0, void **, 0x4C)), 0x1D, -1, 1);
      break;

  }

}

void * fn_80100404(void *arg0);
void *fn_80100404(void *arg0) {
    M2C_UNK fn_80192BB8(void *);

    f32 v;
    u8 *p;

    fn_80192BB8(arg0);
    p = ((u8 *)lbl_803F9F50);
    v = 0.0f;
    M2C_FIELD(arg0, u8 **, 0x10) = p;
    M2C_FIELD(arg0, u8 **, 0x34) = p + 0x38;
    M2C_FIELD(arg0, f32 *, 0x74) = v;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    return arg0;
}

void fn_80100458(void *arg0) {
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
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x26, 1);
        fn_801B2D98(M2C_FIELD(M2C_FIELD(arg0, void **, 0x4C), s32 *, 0x46C), 0x28, 1);
        M2C_FIELD(arg0, s32 *, 0x78) = 1;
    }
}

s32 fn_80100500(void *arg0, s32 arg1) {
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

s32 fn_80100578(void *arg0, s32 arg1) {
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

M2C_UNK fn_801005E8(void *arg0, s32 arg1) {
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

void fn_80100658(s32 arg0) {
    M2C_UNK fn_80100500();
    fn_80100500(arg0 - 0x34);
}

void fn_80100660(s32 arg0, s32 arg1) {
    M2C_UNK fn_80100578(void *, s32);
    fn_80100578((char *)arg0 - 0x34, arg1);
}

void fn_80100668(s32 arg0) {
        ((M2C_UNK (*)(s32))fn_80100050)(arg0 - 0x34);
}

void fn_80100670(s32 arg0) {
    M2C_UNK fn_801005E8();
    fn_801005E8(arg0 - 0x34);
}

void fn_80100678(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *fn_801006E8();
    void *fn_8001787C(s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x4D0);
    if (temp_r3 != NULL) {
        fn_801006E8(temp_r3, arg0, arg1, arg2, arg3);
    }
}

void * fn_801006E8(void *arg0);

/* The actor's placement tail: keep the previous rotation, zero the offset and
   mark the transform dirty. */

/* Slide the actor along +X and re-centre its Y/Z, then mark it dirty. */

M2C_UNK fn_801B3040(void *, s32, s32);

const Vec3 lbl_803BC8D8 = { 76.0f, 8.0f, 24.0f };
const Vec4 lbl_803BC8E8 = { 518.0f, 488.0f, 502.0f, 0.0f };
