/* Functions from 0x8021213C to 0x802131C4, found by decomp-toolkit. */
#include "common.h"
extern const char lbl_803C9674[];
#pragma cplusplus on
extern "C" void fn_8037D0E8(void *,s32);
extern "C" void *fn_803ACD98(void *,const s8 *,s32,s32);
extern "C" s32 strlen(const s8 *);
struct Event12E34 { s32 unk0,unk4; void *str; s32 unkC,unk10; };
extern "C" Event12E34 *fn_803AF448(void *);
extern "C" void fn_803AF53C(void *,s32,void *);
#pragma global_optimizer off
struct PlainValue12E34 { void *str; s32 value,flags; };
static inline void ReleaseValue12E34(PlainValue12E34 *self) { if(self) { void *p=self->str; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0); } }
struct Value12E34 {
void *str; s32 value,flags;
~Value12E34() { if(this) { void *p=str; if(p && --M2C_FIELD(p,s32 *,8)==0) fn_8037D0E8(p,0); } }
};
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma cplusplus reset
typedef struct Pair130A4 { s32 a,b; } Pair130A4;
typedef union Wide130A4 { u64 v; Pair130A4 p; } Wide130A4;
typedef struct Key8056F580 { const char *name; s32 unk4; } Key8056F580;
extern Key8056F580 lbl_8056F580;

typedef struct ScriptValue12240 {
    union { s32 i; f32 f; } value;
    void *obj;
    s32 unk8, unkC, type;
} ScriptValue12240;
static inline s32 ScriptInt12240(const ScriptValue12240 *v) {
    if(v->type == 0) return v->value.i;
    if(v->type == 1) return (s32)v->value.f;
    return 0;
}
static inline f32 ScriptFloat12240(const ScriptValue12240 *v) {
    if(v->type == 0) return (f32)v->value.i;
    if(v->type == 1) return v->value.f;
    return 0.0f;
}
#pragma cplusplus on
static inline s32 ScriptPositive12240(ScriptValue12240 *v) {
    s32 result=ScriptInt12240(v)>0;
    ReleaseValue12E34((PlainValue12E34*)&v->obj);
    return result;
}
extern "C" void fn_8007655C(void*, f32);
#pragma global_optimizer off
static inline void Reset12240(void *self,s32 zero,f32 value) {
    M2C_FIELD(self,s32*,0xB0)=zero;
    fn_8007655C(self,value);
}
#pragma global_optimizer reset
#pragma cplusplus reset
static inline void ScriptRelease12240(ScriptValue12240 *v) {
    if(&v->obj) {
        void *p=v->obj;
        if(p && --M2C_FIELD(p,s32*,8)==0) fn_8037D0E8(p,0);
    }
}

#pragma function_align 4

typedef struct Entry80212C0C {
    s32 id;
    s32 data;
} Entry80212C0C;

typedef struct Owner80212C0C {
    u8 pad[0x94];
    Entry80212C0C entries[8];
    s32 count;
} Owner80212C0C;

typedef struct Slot8021213C {
    s32 unk0;
    void *p;
} Slot8021213C;

typedef struct Obj8021213C {
    u8 pad0[0x94];
    Slot8021213C slots[8];
} Obj8021213C;

#pragma dont_inline on
M2C_UNK fn_8021213C(void *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    M2C_UNK fn_800160A8(s32, void *);
    extern u32 lbl_8040B2D0[];
    extern u8 lbl_8044AE00[];

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_8040B2D0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(lbl_8044AE00, s32 *, 0xC) = 0;
    fn_800160A8(1, lbl_8044AE00);
    return (s32) arg0;
}
#pragma dont_inline reset

#pragma cplusplus on
struct DelObj {
    u8 pad[0x10];
    virtual ~DelObj();
};
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" u32 lbl_8040B2D0[];
extern "C" u8 lbl_8044AE00[];

extern "C" void *fn_80212198(void *arg0, s32 arg1) {
    DelObj *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, DelObj **, 0x38);
        M2C_FIELD(arg0, u8 **, 0x10) = (u8 *)lbl_8040B2D0;
        if (child != NULL) {
            delete child;
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        M2C_FIELD(lbl_8044AE00, s32 *, 0xC) = 0;
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma global_optimizer reset
#pragma cplusplus on
#pragma scheduling reset
extern "C" void fn_80212240(void *arg0) {
void *fn_80095D1C(s32);
s32 fn_8000F660(s32); s32 fn_8000F530(void);
void fn_8008F54C(void*);s32 fn_8008F638(void);
void *fn_8001787C(s32);void *fn_800E15CC(void*,void*,s32);
s32 fn_800160C8(void);void *fn_800A6B18(void);void fn_80099F50(void*);
void fn_800A6B68(void*,s32,s32);void fn_800A6BDC(s32,s32,void*);
void fn_800943B0(void*,s32,void*);void fn_80094348(void*,s32);
void fn_8007655C(void*,f32);void fn_80076590(void*,f32,f32);
void fn_8001595C(void);M2C_UNK fn_800160A8(s32,void*);
s32 setup[7];ScriptValue12240 v1,v2,v3,v4,v5;
void *a;
s32 id,flag,test,active,out;
void *c,*b,*p;
a=fn_80095D1C(0x115);b=fn_80095D1C(0x100B);c=fn_80095D1C(0x11B);
switch(M2C_FIELD(arg0,s32*,0x34)){
case 0:
setup[0]=fn_8000F660(1);setup[1]=fn_8000F530();
setup[2]=0x80000;setup[3]=0x10000;setup[4]=0x4000;setup[5]=0x40000;setup[6]=0x480000;
fn_8008F54C(setup);M2C_FIELD(arg0,s32*,0x34)++;
case 1:
if(fn_8008F638()!=0)return;
p=fn_8001787C(0x54);if(p)p=fn_800E15CC(p,arg0,0);
M2C_FIELD(arg0,void**,0x38)=p;M2C_FIELD(lbl_8044AE00,void**,0xC)=p;
if(fn_800160C8()==0x76C)goto state10;
case 5:
M2C_FIELD(arg0,s32*,0x34)=5;
id=fn_800160C8();fn_80099F50((u8*)fn_800A6B18()+0x4C);
flag=0;fn_800A6B68(&v1,0,0x10);test=ScriptInt12240(&v1)>0;ReleaseValue12E34((PlainValue12E34*)&v1.obj);
if(test){
active=0;
test=id>=1000;
if(test)test=id<=1099;
if(!test){test=id==1100;if(test){fn_800A6B68(&v2,0,0x43);active=1;test=ScriptInt12240(&v2)>0;}}
if(active)ReleaseValue12E34((PlainValue12E34*)&v2.obj);
if(test)flag=1;
}
v3.obj=0;v3.value.i=flag;v3.type=0;fn_800A6BDC(3,0x12,&v3);ReleaseValue12E34((PlainValue12E34*)&v3.obj);
out=id;fn_800943B0(a,0x1151000,&out);fn_80094348(a,0x1151001);
M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x34)++;break;
case 6:
if(M2C_FIELD(a,u32*,4)&0x80000000)return;
goto state20;
case 10:
state10:M2C_FIELD(arg0,s32*,0x34)=10;
fn_80094348(b,0x100B1001);M2C_FIELD(arg0,s32*,0x34)++;break;
case 11:
if(M2C_FIELD(b,u32*,4)&0x80000000)return;
if(M2C_FIELD(b,s32*,0x80)<0)goto state20;
fn_80094348(a,0x1151001);
M2C_FIELD(M2C_FIELD(arg0,void**,0x38),u32*,4)|=0x10000000;
M2C_FIELD(arg0,s32*,0x34)++;break;
case 12:
if(M2C_FIELD(a,u32*,4)&0x80000000)return;
case 20:
state20:M2C_FIELD(arg0,s32*,0x34)=20;
M2C_FIELD(c,s32*,0xB0)=0;fn_8007655C(c,0.0f);
fn_800A6B68(&v4,2,0);fn_80076590(c,255.0f,ScriptFloat12240(&v4));ReleaseValue12E34((PlainValue12E34*)&v4.obj);
M2C_FIELD(arg0,s32*,0x34)++;break;
case 21:{
if(M2C_FIELD(c,u32*,4)&0x8000)return;
if(fn_800160C8()==0x3EF){((void(*)(s32))fn_800160A8)(200);}
else{
fn_800A6B68(&v5,1,0);bool finalTest=ScriptInt12240(&v5)>0;ReleaseValue12E34((PlainValue12E34*)&v5.obj);
if(finalTest)((void(*)(s32))fn_800160A8)(100);else ((void(*)(s32))fn_800160A8)(1);
}
fn_8001595C();M2C_FIELD(arg0,s32*,0x34)++;break;
}
}
#pragma cplusplus off
}
#pragma scheduling reset
#pragma global_optimizer reset

/* This file's data (values from the DOL). Defined here, after fn_80212240, so its jump table comes first in .data
 * and the small strings land in .sdata2 between fn_80212240's float literals and fn_802128FC's 1.0f. */
void *fn_80212850(u8 *arg0, s32 arg1);
void fn_80212994(void *arg0);
void fn_80212E34(void *arg0, void *arg1, s8 *arg2);
void fn_802130A4(void *arg0);
void fn_80212FB0(void *arg0);
void fn_8021302C(void *arg0);
void fn_803ABC60(void);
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
u32 lbl_8040B2D0[14] = {
    0, 0, (u32)fn_80212198, (u32)fn_803ABC60, (u32)fn_803ABC64, (u32)fn_80212240, (u32)fn_803ABC6C,
    (u32)fn_803ABC70, (u32)fn_803ABC74, (u32)fn_803ABC78, (u32)fn_803ABC7C, (u32)fn_803ABC80, (u32)fn_803ABC88,
    (u32)fn_800074F8,
};
M2C_UNK lbl_8040B308[20] = {
    3, (s32)"loadhsl", 0, 0, 0,
    0x100F1000, (s32)"loadbank", 0, 0, 0,
    0x100F1001, (s32)"wait", 0, 0, 0,
    0, (s32)"", 0, 0, 0,
};
M2C_UNK lbl_8040B358[26] = {
    0, 0, (s32)fn_80212850, (s32)fn_80093E54, (s32)fn_803ABC64, (s32)fn_80212994, (s32)fn_803ABC6C,
    (s32)fn_803ABC70, (s32)fn_803ABC74, (s32)fn_803ABC78, (s32)fn_803ABC7C, (s32)fn_803ABC80, (s32)fn_803ABC88,
    (s32)fn_800074F8, (s32)fn_80212E34, (s32)fn_80093DC0,
    0, -1, (s32)fn_802130A4,
    0, -1, (s32)fn_80212FB0,
    0, -1, (s32)fn_8021302C,
    0,
};
#pragma readonly_strings reset
/* string pool of the code below */
const char lbl_803C9674[0x3C] = "[ADV][SE]Force Stop No %d.\0SE NUM FULL\0SE Play Error";

void fn_80212768(s32 arg0) {
    void *fn_8001787C(s32);
    M2C_UNK fn_8021213C(void *, s32);
    void *temp_r3;

    temp_r3 = fn_8001787C(0x3C);
    if (temp_r3 != 0) {
        fn_8021213C(temp_r3, arg0);
    }
}

void *fn_802127A8(u8 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_802128FC(void *);
    s32 *fn_8000D760(s32);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_8040B358[26];
    extern M2C_UNK lbl_8040B308[20];
    s32 *temp_r3;
    s32 off;
    s32 i;
    s32 zero;

    fn_80093C3C(arg0, arg1, 0x100F);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040B358;
    fn_802128FC(arg0);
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
    fn_8009518C(arg0, lbl_8040B308);
    return arg0;
}

#pragma use_lmw_stmw on
void *fn_80212850(u8 *arg0, s32 arg1) {
    void fn_8021291C(void *);
    M2C_UNK fn_802A6B00(void *);
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_8040B358[26];
    s32 off;
    register s32 zero;
    void *p;
    register s32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040B358;
        fn_8021291C(arg0);
        i = 0;
        off = 0;
        zero = 0;
        do {
            p = *(void **)(arg0 + (u32)off + 0x98);
            if (p != NULL) {
                if (p != NULL) {
                    fn_802A6B00(p);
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
#pragma use_lmw_stmw reset

void fn_802128FC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = -1;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, f32 *, 0xE0) = 1.0f;
}

void fn_8021291C(void *arg0) {
    M2C_UNK fn_80011F78(s32);
    M2C_UNK fn_800121FC(s32);
    void fn_80212DBC(void *);
    u8 *p;
    s32 i;

    i = 0;
    p = arg0;
    while (i < M2C_FIELD(arg0, s32 *, 0xD4)) {
        fn_80011F78(M2C_FIELD(p, s32 *, 0x98));
        fn_800121FC(M2C_FIELD(p, s32 *, 0x98));
        p += 8;
        i++;
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = 0;
    fn_80212DBC(arg0);
}

#pragma use_lmw_stmw on
void fn_80212994(void *arg0)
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
  void fn_80212DBC(void *);
  Owner80212C0C *cursor;
  Entry80212C0C *entry;
  s32 i;
  Owner80212C0C *owner = (Owner80212C0C *)arg0;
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
        fn_8001788C(owner, lbl_803C9674, cursor->entries[0].id);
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
    cursor = (Owner80212C0C *)((u8 *)cursor + 8);
    entry++;
    i++;
  }

  if ((M2C_FIELD(owner, s32 *, 0xDC)) != (-1))
  {
    if ((M2C_FIELD(owner, u32 *, 4)) & 0x8000)
    {
      if (fn_80011CD0(M2C_FIELD(owner, s32 *, 0xDC)) != 0)
      {
        fn_80011CAC(M2C_FIELD(owner, s32 *, 0xDC), 0);
        M2C_FIELD(owner, u32 *, 4) &= ~0x8000;
      }
    }
    else
      if (fn_80011CDC(M2C_FIELD(owner, s32 *, 0xDC)) != 0)
    {
      fn_80212DBC(owner);
    }
  }
}
#pragma use_lmw_stmw reset

s32 fn_80212B20(void *arg0, s32 arg1) {
    M2C_UNK fn_8000CD34(s32, s32 *, s32);
    M2C_UNK fn_800179FC(void *, const char *, ...);
    s32 fn_80212E2C();
    extern const char lbl_803C9674[];

    if (M2C_FIELD(arg0, s32 *, 0xD4) >= 8) {
        fn_800179FC(arg0, lbl_803C9674 + 0x1B);
        return 0;
    }
    if (fn_80212E2C(arg0, arg1) != 0) {
        return 0;
    }
    M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0xD4) * 8, s32 *, 0x94) = arg1;
    fn_8000CD34(arg1, M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0xD4) * 8, s32 **, 0x98), 0);
    if (*M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0xD4) * 8, s32 **, 0x98) == 0) {
        fn_800179FC(arg0, lbl_803C9674 + 0x27);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD4) += 1;
    return M2C_FIELD((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0xD4) * 8, s32 *, 0x94);
}

#pragma use_lmw_stmw on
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
        cursor = (Owner80212C0C *)((u8 *)cursor + 8);
        entry++;
        i++;
    }
}
#pragma use_lmw_stmw reset

s32 fn_80212CD8(void *arg0, s32 arg1) {
    s32 fn_80011FA0(s32);
    s32 i;

    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0xD4); i++) {
        if (arg1 == M2C_FIELD((u8 *)arg0 + i * 8, s32 *, 0x94)) {
            return fn_80011FA0(M2C_FIELD((u8 *)arg0 + i * 8, s32 *, 0x98)) == 0;
        }
    }
    return 0;
}

s32 fn_80212D44(void *arg0, s32 arg1, s32 arg2) {
    void fn_80212DBC(void *);
    s32 fn_80011C84(s32, s32, s32);
    M2C_UNK fn_80011CE8(s32, f32);
    s32 id;

    fn_80212DBC(arg0);
    id = fn_80011C84(arg1, 1, arg2);
    M2C_FIELD(arg0, s32 *, 0xDC) = id;
    if (id != -1) {
        fn_80011CE8(id, M2C_FIELD(arg0, f32 *, 0xE0));
        M2C_FIELD(arg0, s32 *, 4) |= 0x8000;
    }
    return M2C_FIELD(arg0, s32 *, 0xDC);
}

void fn_80212DBC(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

void fn_80212E0C(void *arg0, f32 arg1) {
    M2C_UNK fn_80011CE8(s32, f32);

    M2C_FIELD(arg0, f32 *, 0xE0) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0xDC) != -1) {
        fn_80011CE8(M2C_FIELD(arg0, s32 *, 0xDC), (f32)(f64)arg1);
    }
}

s32 fn_80212E2C(void) {
    return 0;
}

#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" void fn_80212E34(void *arg0,void *arg1,s8 *arg2) {
Event12E34 *p;
Event12E34 *q;
void *str;
s32 len,v;
u8 *cursor;
s32 i;
p=fn_803AF448(arg1);
p->unk4=1; p->unk10=2;
str=p->str;
if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
if(arg2 && *arg2) {
len=strlen(arg2);
if(!arg2 || len<=0) str=0;
else str=fn_803ACD98(&p->str,arg2,len,0);
p->str=str;
} else p->str=0;
{
PlainValue12E34 temp;
temp.value=M2C_FIELD(arg0,s32 *,0xD8);
temp.str=0; temp.flags=0;
fn_803AF53C(p,(s32)lbl_8056F580.name,&temp);
if((u32)&temp != 0) {
str=temp.str;
if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
}
}
cursor=(u8 *)arg0;
for(i=0;i<M2C_FIELD(arg0,s32 *,0xD4);cursor+=8,i++) {
v=M2C_FIELD(cursor,s32 *,0x94);
q=fn_803AF448(p);
q->unk4=0; q->unk10=0; q->unkC=v;
str=q->str;
if(str && --M2C_FIELD(str,s32 *,8)==0) fn_8037D0E8(str,0);
q->str=0;
}
}
#pragma use_lmw_stmw reset
#pragma cplusplus reset

void fn_80212FB0(void *arg0) {
    s32 fn_8000CD24();
    M2C_UNK fn_8000CD50(s32);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
    switch (temp_r0) {                              /* irregular */
    case 0:
        fn_8000CD50(M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg0, s32 *, 0x58) = (s32) (M2C_FIELD(arg0, s32 *, 0x58) + 1);
        /* fallthrough */
    case 1:
        if (fn_8000CD24() != 0) {
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        return;
    }
}

#pragma dont_inline on
void fn_8021302C(void *arg0) {
    s32 fn_80212CD8();
    M2C_UNK fn_8009429C(void *, s32 *);
    void *fn_800A6B60(void);
    void *fn_800A3CB4(void *, s32);
    s32 sp8;
    void *temp_r3;

    if (fn_80212CD8(arg0, M2C_FIELD(arg0, s32 *, 0x38)) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x34) >= 2) {
            temp_r3 = fn_800A3CB4(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x3C));
            if (temp_r3 != NULL) {
                M2C_FIELD(temp_r3, s32 *, 0x1C) = M2C_FIELD(temp_r3, s32 *, 0x1C) - 1;
            }
        }
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

void fn_802130A4(void *arg0) {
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
Pair130A4 *src=M2C_FIELD(arg0,Pair130A4 **,0x38);
base.a=src->a; base.b=src->b;
switch(M2C_FIELD(arg0,s32*,0x58)){
case 0:
fn_8021291C(arg0);
a.v=fn_803ADAB8(&base,(s32)lbl_8056F580.name);
if(a.p.b>=0) {out=a.p.b; fn_80094E5C(arg0,0x100F1000,&out); M2C_FIELD(arg0,s32*,0x58)++; break;}
M2C_FIELD(arg0,s32*,0x58)++;
case 1:
b.v=fn_803AD5E0(&base,0); value=b.p;
while(fn_803AD36C(&value)!=0xC0){
c.v=fn_803AD394(&value); ((s32 (*)(void *,s32,s32))fn_80212B20)(arg0,c.p.b,0);
d.v=fn_803AD7F8(&value);value=d.p;
}
zero=0;fn_8009429C(arg0,&zero);break;
}
}

#pragma dont_inline off

