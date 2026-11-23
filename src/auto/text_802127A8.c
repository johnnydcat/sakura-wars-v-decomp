/* Functions from 0x802127A8 to 0x80213264, a part of text_8021213C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80212B20.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80212E34_str T_fn_80212E34_str;
typedef struct T_fn_8021302C_temp_r3 T_fn_8021302C_temp_r3;
#define T_fn_80212E34_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_80212E34_str { T_fn_80212E34_str_MEMBERS };
#define T_fn_8021302C_temp_r3_MEMBERS \
    u8 p0[0x1C]; \
    s32 f1C;
struct T_fn_8021302C_temp_r3 { T_fn_8021302C_temp_r3_MEMBERS };
typedef struct Str803C9674 {
    /* 0x000 */ char s0[0x1B]; /* "[ADV][SE]Force Stop No %d." */
    /* 0x01B */ char s1B[0xC]; /* "SE NUM FULL" */
    /* 0x027 */ char s27[0xE]; /* "SE Play Error" */
    /* 0x035 */ u8 pad35[0x7];
} Str803C9674;
extern const Str803C9674 lbl_803C9674;
void fn_8037D0E8(void *,s32);
void *fn_803ACD98(void *,const s8 *,s32,s32);
s32 strlen(const s8 *);
typedef struct Event12E34 Event12E34;
struct Event12E34 { s32 unk0,unk4; void *str; s32 unkC,unk10; };
Event12E34 *fn_803AF448(void *);
void fn_803AF53C(void *,s32,void *);
typedef struct PlainValue12E34 PlainValue12E34;
struct PlainValue12E34 { void *str; s32 value,flags; };

typedef struct Pair130A4 { s32 a,b; } Pair130A4;
typedef union Wide130A4 { u64 v; Pair130A4 p; } Wide130A4;
typedef struct Key8056F580 { const char *name; s32 unk4; } Key8056F580;

typedef struct Entry80212C0C {
    s32 id;
    s32 data;
} Entry80212C0C;

typedef struct Owner80212C0C {
    u8 p0[0x4];
    u32 f4;
    u8 f8[0x8C];
    Entry80212C0C entries[8];
    s32 count;
    u8 pD8[0x4];
    s32 fDC;
} Owner80212C0C;

M2C_UNK fn_80017884(void *);

/* This file's data (values from the DOL). Defined here, after fn_80212240, so its jump table comes first in .data
 * and the small strings land in .sdata2 between fn_80212240's float literals and fn_802128FC's 1.0f. */
void *fn_80212850(u8 *arg0, s32 arg1);
void fn_80212994(Owner80212C0C *arg0);
void fn_80212E34(Obj8040B358 *arg0, void *arg1, s8 *arg2);
void fn_802130A4(Obj8040B358 *arg0);
void fn_80212FB0(Obj8040B358 *arg0);
void fn_8021302C(Obj8040B358 *arg0);

void fn_803ABC64(void);
void fn_803ABC6C(void);
void fn_803ABC70(void);
void fn_803ABC74(void);
void fn_803ABC78(void);
void fn_803ABC7C(void);
void fn_803ABC80(void);
void fn_803ABC88(void);
void fn_800074F8(void);
void fn_80093E54(void);
void fn_80093DC0(void);
#pragma readonly_strings on
Key8056F580 lbl_8056F580 = {"BankId", 0};
/* {id, name, pointer-to-member} table filled by the static initialiser at the end of the file; const so mwcc lets
 * the initialiser's epilogue restores pass its stores (a C++ table of PTMFs in the original). */
__declspec(section ".data") const M2C_UNK lbl_8040B308[20] = {
    3, (s32)"loadhsl", 0, 0, 0,
    0x100F1000, (s32)"loadbank", 0, 0, 0,
    0x100F1001, (s32)"wait", 0, 0, 0,
    0, (s32)"", 0, 0, 0,
};
M2C_UNK lbl_8040B358[16] = {
    0, 0, (s32)fn_80212850, (s32)fn_80093E54, (s32)fn_803ABC64, (s32)fn_80212994, (s32)fn_803ABC6C,
    (s32)fn_803ABC70, (s32)fn_803ABC74, (s32)fn_803ABC78, (s32)fn_803ABC7C, (s32)fn_803ABC80, (s32)fn_803ABC88,
    (s32)fn_800074F8, (s32)fn_80212E34, (s32)fn_80093DC0,
};
typedef struct { s32 a, b, c; } Ptmf_802131C4;
typedef struct { s32 id; s32 name; Ptmf_802131C4 fn; } Ent_802131C4;
static Ptmf_802131C4 lbl_8040B398 = { 0, -1, (s32)fn_802130A4 };
static Ptmf_802131C4 lbl_8040B3A4 = { 0, -1, (s32)fn_80212FB0 };
static Ptmf_802131C4 lbl_8040B3B0 = { 0, -1, (s32)fn_8021302C };
/* string pool of the code below */
const Str803C9674 lbl_803C9674 = {
    "[ADV][SE]Force Stop No %d.",
    "SE NUM FULL",
    "SE Play Error"
};

void *fn_802127A8(u8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_802128FC(Obj8040B358 *);
    s32 *fn_8000D760(s32);
    M2C_UNK fn_8009518C(void *, void *);
    s32 *temp_r3;
    s32 off;
    s32 i;
    s32 zero; Obj8040B358 *obj = (Obj8040B358 *)arg0;

    fn_80093C3C(arg0, arg1, 0x100F);
    obj->f10 = lbl_8040B358;
    fn_802128FC(obj);
    i = 0;
    off = 0;
    zero = 0;
    do {
        temp_r3 = fn_8000D760(4);
        if (temp_r3 != NULL) {
            *temp_r3 = zero;
        }
        i++;
        *(s32 **)(arg0 + off + 0x98) = temp_r3;
        off += 8;
    } while (i < 8);
    fn_8009518C(arg0, (void *)lbl_8040B308);
    return arg0;
}

void *fn_80212850(u8 *arg0, s32 arg1) {
    void fn_8021291C(Obj8040B358 *);
    M2C_UNK DetachSound__Q34nw4r3snd11SoundHandleFv(void *);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    s32 off;
    s32 zero;
    void *p;
    s32 i; Obj8040B358 *obj = (Obj8040B358 *)arg0;

    if (arg0 != NULL) {
        obj->f10 = lbl_8040B358;
        fn_8021291C(obj);
        i = 0;
        off = 0;
        zero = 0;
        do {
            p = *(void **)(arg0 + (u32)off + 0x98);
            if (p != NULL) {
                if (p != NULL) {
                    DetachSound__Q34nw4r3snd11SoundHandleFv(p);
                    fn_8000D810(p);
                }
                *(s32 *)(arg0 + off + 0x98) = zero;
            }
            i++;
            off += 8;
        } while (i < 8);
        fn_80093D04(arg0, 0);
        if (0 < arg1) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_802128FC(Obj8040B358 *arg0);
void fn_802128FC(Obj8040B358 *arg0) {
    arg0->fD4 = 0;
    arg0->fD8 = -1;
    arg0->fDC = -1;
    arg0->fE0 = 1.0f;
}

void fn_8021291C(Obj8040B358 *arg0);
typedef struct V_fn_8021291C_p {
    u8 p0[0x8];
    u8 f8[0x90];
    s32 f98;
} V_fn_8021291C_p;
void fn_8021291C(Obj8040B358 *arg0) {
    M2C_UNK fn_80011F78(s32);
    M2C_UNK fn_800121FC(s32);
    void fn_80212DBC(Obj8040B358 *);
    V_fn_8021291C_p *p;
    s32 i;

    i = 0;
    p = (V_fn_8021291C_p *)arg0;
    while (i < arg0->fD4) {
        fn_80011F78(p->f98);
        fn_800121FC(p->f98);
        p = (V_fn_8021291C_p *)(p->f8);
        i++;
    }
    arg0->fD4 = 0;
    fn_80212DBC(arg0);
}

void fn_80212994(Owner80212C0C *arg0)
{
  s32 fn_8000F1B8(void);
  s32 fn_80092B34(u64);
  s32 fn_80011FA0(s32);
  M2C_UNK fn_80011F78(s32);
  void fn_8001788C(void *, const char *, ...);
  void fn_8037EDD0(void *, void *, s32);
  s32 fn_80011CD0(s32);
  s32 fn_80011CDC(s32);
  void fn_80011CAC(s32, s32);
  void fn_80212DBC(Obj8040B358 *);
  Owner80212C0C *cursor;
  Entry80212C0C *entry;
  s32 i;
  Owner80212C0C *owner = arg0;
  s32 force;
  Entry80212C0C saved;
  s32 last;

  force = (fn_8000F1B8() != 0) && (owner->count > 0) && (fn_80092B34(0x440000ULL) != 0) && (fn_80092B34(0x880000ULL) != 0);
  cursor = owner;
  entry = owner->entries;
  i = 0;
  while (i < owner->count)
  {
    if ((fn_80011FA0(cursor->entries[0].data) != 0) || force)
    {
      fn_80011F78(cursor->entries[0].data);
      if (force)
      {
        fn_8001788C(owner, lbl_803C9674.s0, cursor->entries[0].id);
      }
      last = owner->count - 1;
      if (i < last)
      {
        saved.id = cursor->entries[0].id;
        saved.data = cursor->entries[0].data;
        fn_8037EDD0(entry, &owner->entries[last], 8);
        last = owner->count - 1;
        saved.id = saved.id;
        owner->entries[last].id = saved.id;
        owner->entries[last].data = saved.data;
        owner->count--;
        continue;
      }
      owner->count = last;
      break;
    }
    cursor = (Owner80212C0C *)cursor->f8;
    entry++;
    i++;
  }

  if ((owner->fDC) != (-1))
  {
    if ((owner->f4) & 0x8000)
    {
      if (fn_80011CD0(owner->fDC) != 0)
      {
        fn_80011CAC(owner->fDC, 0);
        owner->f4 &= ~0x8000;
      }
    }
    else
      if (fn_80011CDC(owner->fDC) != 0)
    {
      fn_80212DBC((Obj8040B358 *)owner);
    }
  }
}

typedef struct V_fn_80212B20_arg0_arg0_fD4_8 {
    u8 p0[0x94];
    s32 f94;
    s32 * f98;
} V_fn_80212B20_arg0_arg0_fD4_8;
s32 fn_80212B20(S80212B20 *arg0, s32 arg1) {
    M2C_UNK fn_8000CD34(s32, s32 *, s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 fn_80212E2C();
    extern const Str803C9674 lbl_803C9674;

    if (arg0->fD4 >= 8) {
        fn_800179FC(arg0, lbl_803C9674.s1B);
        return 0;
    }
    if (fn_80212E2C(arg0, arg1) != 0) {
        return 0;
    }
    {
    V_fn_80212B20_arg0_arg0_fD4_8 *vV_fn_80212B20_arg0_arg0_fD4_8 = (V_fn_80212B20_arg0_arg0_fD4_8 *)((u8 *) arg0 + arg0->fD4 * 8);
    vV_fn_80212B20_arg0_arg0_fD4_8->f94 = arg1;
    }
    {
    V_fn_80212B20_arg0_arg0_fD4_8 *vV_fn_80212B20_arg0_arg0_fD4_82 = (V_fn_80212B20_arg0_arg0_fD4_8 *)((u8 *) arg0 + arg0->fD4 * 8);
    fn_8000CD34(arg1, vV_fn_80212B20_arg0_arg0_fD4_82->f98, 0);
    }
    {
    V_fn_80212B20_arg0_arg0_fD4_8 *vV_fn_80212B20_arg0_arg0_fD4_83 = (V_fn_80212B20_arg0_arg0_fD4_8 *)((u8 *) arg0 + arg0->fD4 * 8);
    if (*vV_fn_80212B20_arg0_arg0_fD4_83->f98 == 0) {
        fn_800179FC(arg0, lbl_803C9674.s27);
        return 0;
    }
    }
    arg0->fD4 += 1;
    {
    V_fn_80212B20_arg0_arg0_fD4_8 *vV_fn_80212B20_arg0_arg0_fD4_84 = (V_fn_80212B20_arg0_arg0_fD4_8 *)((u8 *) arg0 + arg0->fD4 * 8);
    return vV_fn_80212B20_arg0_arg0_fD4_84->f94;
    }
}

void fn_80212C0C(Owner80212C0C *obj, s32 arg1) {
    M2C_UNK fn_80011F78(s32);
    void fn_8037EDD0(void *, void *, s32);
    Owner80212C0C *cursor;
    Entry80212C0C *entry;
    s32 i;
    Entry80212C0C saved;

    entry = obj->entries;
    cursor = obj;
    i = 0;
    while (i < obj->count) {
        if (arg1 == cursor->entries[0].id || arg1 < 0) {
            fn_80011F78(cursor->entries[0].data);
            if (i < obj->count - 1) {
                saved.id = cursor->entries[0].id;
                saved.data = cursor->entries[0].data;
                fn_8037EDD0(entry, &obj->entries[obj->count - 1], 8);
                {
                    s32 last = obj->count - 1;
                    obj->entries[last].id = saved.id;
                    obj->entries[last].data = saved.data;
                }
                obj->count--;
                continue;
            }
            obj->count--;
        }
        cursor = (Owner80212C0C *)&cursor->f8;
        entry++;
        i++;
    }
}

typedef struct V_fn_80212CD8_arg0_a8_e {
    s32 f0;
    s32 f4;
} V_fn_80212CD8_arg0_a8_e;
typedef struct V_fn_80212CD8_arg0_a8 {
    u8 p0[0x94];
    V_fn_80212CD8_arg0_a8_e a[1];
    u8 p9C[0x38];
    s32 fD4;
} V_fn_80212CD8_arg0_a8;
s32 fn_80212CD8(V_fn_80212CD8_arg0_a8 *arg0, s32 arg1) {
    s32 fn_80011FA0(s32);
    s32 i;

    for (i = 0; i < arg0->fD4; i++) {
        if (arg1 == arg0->a[i].f0) {
            return fn_80011FA0(arg0->a[i].f4) == 0;
        }
    }
    return 0;
}

s32 fn_80212D44(Obj8040B358 *arg0, s32 arg1, s32 arg2) {
    void fn_80212DBC(Obj8040B358 *);
    s32 fn_80011C84(s32, s32, s32);
    M2C_UNK fn_80011CE8(s32, f32);
    s32 id;

    fn_80212DBC(arg0);
    id = fn_80011C84(arg1, 1, arg2);
    arg0->fDC = id;
    if (id != -1) {
        fn_80011CE8(id, arg0->fE0);
        arg0->f4 |= 0x8000;
    }
    return arg0->fDC;
}

void fn_80212DBC(Obj8040B358 *arg0);
void fn_80212DBC(Obj8040B358 *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = arg0->fDC;
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        arg0->fDC = -1;
    }
    arg0->f4 = (s32) (arg0->f4 & 0xFFFF7FFF);
}

void fn_80212E0C(Obj8040B358 *arg0, f32 arg1) {
    M2C_UNK fn_80011CE8(s32, f32);

    arg0->fE0 = arg1;
    if (arg0->fDC != -1) {
        fn_80011CE8(arg0->fDC, (f32)(f64)arg1);
    }
}

s32 fn_80212E2C(void);
s32 fn_80212E2C(void) {
    return 0;
}

typedef struct V_fn_80212E34_cursor {
    u8 p0[0x8];
    u8 f8[0x8C];
    s32 f94;
} V_fn_80212E34_cursor;
void fn_80212E34(Obj8040B358 *arg0,void *arg1,s8 *arg2) {
Event12E34 *p;
Event12E34 *q;
T_fn_80212E34_str *str;
s32 len,v;
V_fn_80212E34_cursor *cursor;
s32 i;
p=fn_803AF448(arg1);
p->unk4=1; p->unk10=2;
str=p->str;
if(str && --str->f8==0) fn_8037D0E8(str,0);
if(arg2 && *arg2) {
len=strlen(arg2);
if(!arg2 || len<=0) str=0;
else str=fn_803ACD98(&p->str,arg2,len,0);
p->str=str;
} else p->str=0;
{
PlainValue12E34 temp;
temp.value=arg0->fD8;
temp.str=0; temp.flags=0;
fn_803AF53C(p,(s32)lbl_8056F580.name,&temp);
if((u32)&temp != 0) {
str=temp.str;
if(str && --str->f8==0) fn_8037D0E8(str,0);
}
}
cursor=(V_fn_80212E34_cursor *)arg0;
for(i=0;i<arg0->fD4;cursor = (V_fn_80212E34_cursor *)(cursor->f8),i++) {
v=cursor->f94;
q=fn_803AF448(p);
q->unk4=0; q->unk10=0; q->unkC=v;
str=q->str;
if(str && --str->f8==0) fn_8037D0E8(str,0);
q->str=0;
}
}

void fn_80212FB0(Obj8040B358 *arg0) {
    s32 fn_8000CD24();
    M2C_UNK fn_8000CD50(s32);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r0;

    temp_r0 = arg0->f58;
    switch (temp_r0) {                              /* irregular */
    case 0:
        fn_8000CD50(arg0->f38);
        arg0->f58 = (s32) (arg0->f58 + 1);
        /* fallthrough */
    case 1:
        if (fn_8000CD24() != 0) {
            arg0->fD8 = (s32) arg0->f38;
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        return;
    }
}

void fn_8021302C(Obj8040B358 *arg0) {
    s32 fn_80212CD8();
    M2C_UNK fn_8009429C(void *, s32 *);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    s32 sp8;
    T_fn_8021302C_temp_r3 *temp_r3;

    if (fn_80212CD8(arg0, arg0->f38) == 0) {
        if (arg0->f34 >= 2) {
            temp_r3 = fn_800A3CB4(fn_800A6B60(), arg0->f3C);
            if (temp_r3 != NULL) {
                temp_r3->f1C = temp_r3->f1C - 1;
            }
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

void fn_802130A4(Obj8040B358 *arg0) {
u64 fn_803ADAB8(Pair130A4 *, s32);
u64 fn_803AD5E0(Pair130A4 *, s32);
u64 fn_803AD394(Pair130A4 *);
u64 fn_803AD7F8(Pair130A4 *);
s32 fn_803AD36C(Pair130A4 *);
void fn_80094E5C(void *, s32, s32 *);
M2C_UNK fn_8009429C(void *, s32 *);

Pair130A4 base, value;
Wide130A4 a,b,c,d;
s32 out,zero;
Pair130A4 *src=((Pair130A4 *)arg0->f38);
base.a=src->a; base.b=src->b;
switch(arg0->f58){
case 0:
fn_8021291C(arg0);
a.v=fn_803ADAB8(&base,(s32)lbl_8056F580.name);
if(a.p.b>=0) {out=a.p.b; fn_80094E5C(arg0,0x100F1000,&out); arg0->f58++; break;}
arg0->f58++;
case 1:
b.v=fn_803AD5E0(&base,0); value=b.p;
while(fn_803AD36C(&value)!=0xC0){
c.v=fn_803AD394(&value); ((s32 (*)(void *,s32,s32))fn_80212B20)(arg0,c.p.b,0);
d.v=fn_803AD7F8(&value);value=d.p;
}
zero=0;fn_8009429C(arg0,&zero);break;
}
}

/* ---- the file's static initialiser (was auto/text_802131C4.c) ---- */
extern const Ptmf_802131C4 lbl_803C9750;

void fn_802131C4(void) {
    ((Ent_802131C4 *)lbl_8040B308)[0].fn = lbl_8040B398;
    ((Ent_802131C4 *)lbl_8040B308)[1].fn = lbl_8040B3A4;
    ((Ent_802131C4 *)lbl_8040B308)[2].fn = lbl_8040B3B0;
    ((Ent_802131C4 *)lbl_8040B308)[3].fn = lbl_803C9750;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B3194)(void) = fn_802131C4;
