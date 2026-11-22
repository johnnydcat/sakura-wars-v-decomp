/* Functions from 0x800B49B4 to 0x800B6370, a part of text_800B49B4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803DFE00.h"
/* structs of this unit (struct conversion, hgen) */
/* T800B4E48_arg1: object behind fn_800B4E48:arg1 (inferred from its accesses, s51) */
#define T800B4E48_arg1_MEMBERS \
    f32 f0; \
    f32 f4; \
    f32 f8;
typedef struct T800B4E48_arg1 { T800B4E48_arg1_MEMBERS } T800B4E48_arg1;
/* T800B5078_var_r30: object behind fn_800B4F78:next, fn_800B5078:var_r30, fn_800B5078:var_r31, fn_800B519C:temp_r31 (inferred from its accesses, s51) */
#define T800B5078_var_r30_MEMBERS \
    s32 f0; \
    u32 f4; \
    struct T800B5078_var_r30 *f8; \
    u8 pC[0xC]; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    void *f24;
typedef struct T800B5078_var_r30 { T800B5078_var_r30_MEMBERS } T800B5078_var_r30;
/* T800B5738_item: object behind fn_800B5738:item (inferred from its accesses, s51) */
#define T800B5738_item_MEMBERS \
    u8 p0[0x4]; \
    f32 f4; \
    u8 *f8; \
    s32 fC; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    void *f24;
typedef struct T800B5738_item { T800B5738_item_MEMBERS } T800B5738_item;
/* TAppendIntB5738_parent: object behind AppendFloatB5738:parent, AppendIntB5738:parent, fn_800B5738:entry, fn_800B5738:group (+1 more) (inferred from its accesses, s51) */
#define TAppendIntB5738_parent_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    struct T_fn_800B5738_str *f8; \
    s32 fC; \
    s32 f10;
typedef struct TAppendIntB5738_parent { TAppendIntB5738_parent_MEMBERS } TAppendIntB5738_parent;
/* S800B4AC8: first parameter of fn_800B4AC8 */
#define S800B4AC8_MEMBERS \
    u8 p0[0x8]; \
    u8 *f8; \
    s32 fC; \
    s32 f10; \
    u8 p14[0x4]; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    void *f24;
typedef struct S800B4AC8 { S800B4AC8_MEMBERS } S800B4AC8;
/* Obj803EC408: vtable lbl_803EC408 (auto/text_800B49B4.c); ctor/dtor fn_800B4E80, fn_800B4ED0; alloc size 0x54; base Obj803DFE00 */
#define Obj803EC408_MEMBERS \
    Obj803DFE00_MEMBERS \
    void *f34; \
    T800B5078_var_r30 *f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48; \
    s32 f4C; \
    s32 f50;
typedef struct Obj803EC408 { Obj803EC408_MEMBERS } Obj803EC408;
/* Obj803EC440: vtable lbl_803EC440 (auto/text_800B49B4.c); ctor/dtor fn_800B49DC */
#define Obj803EC440_MEMBERS \
    void *f0; \
    u8 p4[0x4]; \
    s32 f8; \
    u8 pC[0x18]; \
    T800B5078_var_r30 *f24;
typedef struct Obj803EC440 { Obj803EC440_MEMBERS } Obj803EC440;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800B4CC0_p T_fn_800B4CC0_p;
typedef struct T_fn_800B5000_temp_r3 T_fn_800B5000_temp_r3;
typedef struct T_fn_800B5224_var_r3 T_fn_800B5224_var_r3;
typedef struct T_fn_800B5000_temp_r3_f0 T_fn_800B5000_temp_r3_f0;
typedef struct T_fn_800B5738_str T_fn_800B5738_str;
#define T_fn_800B4CC0_p_MEMBERS \
    u8 p0[0xC]; \
    f32 fC; \
    f32 f10;
struct T_fn_800B4CC0_p { T_fn_800B4CC0_p_MEMBERS };
#define T_fn_800B5000_temp_r3_MEMBERS \
    struct T_fn_800B5000_temp_r3_f0 *f0; \
    s32 f4; \
    struct T_fn_800B5000_temp_r3 *f8;
struct T_fn_800B5000_temp_r3 { T_fn_800B5000_temp_r3_MEMBERS };
#define T_fn_800B5224_var_r3_MEMBERS \
    u8 p0[0x20]; \
    u32 f20; \
    struct T_fn_800B5224_var_r3 *f24;
struct T_fn_800B5224_var_r3 { T_fn_800B5224_var_r3_MEMBERS };
#define T_fn_800B5000_temp_r3_f0_MEMBERS \
    u8 p0[0x108]; \
    s32 f108;
struct T_fn_800B5000_temp_r3_f0 { T_fn_800B5000_temp_r3_f0_MEMBERS };
#define T_fn_800B5738_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_800B5738_str { T_fn_800B5738_str_MEMBERS };
extern const char lbl_803B9430[];
extern void *lbl_803EC408[];
extern void *lbl_803EC440[];
typedef const void *Arg800B4E48T;

void *fn_803AF448();
void *fn_803ACD98();
void fn_8037D0E8();
s32 strlen();
static inline void ReleaseValueB5738(TAppendIntB5738_parent *node) {
T_fn_800B5738_str *p=node->f8;
if(p && --p->f8==0) fn_8037D0E8(p,0);
}
static inline void AppendIntB5738(void *parent,s32 value) {
TAppendIntB5738_parent *node=fn_803AF448(parent);
node->f4=0; node->f10=0; node->fC=value;
ReleaseValueB5738(node); node->f8=0;
}
typedef struct TAppendIntB5738_parent_800B49B4 {
    u8 p0[0xC];
    f32 fC;
} TAppendIntB5738_parent_800B49B4;
static inline void AppendFloatB5738(void *parent,f32 value) {
TAppendIntB5738_parent *node=fn_803AF448(parent);
node->f4=0; node->f10=1; ((TAppendIntB5738_parent_800B49B4 *)node)->fC=value;
ReleaseValueB5738(node); node->f8=0;
}

typedef struct TransformB527C { u8 pad0[0x74]; u32 colors[4]; u8 pad84[0x18]; f32 position[4]; f32 offset[4]; f32 scale[4]; s32 rotation[3]; u8 padD8[0x18]; u32 flags; } TransformB527C;

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

typedef union ScriptValue { u64 value; u32 words[2]; } ScriptValue;

extern M2C_UNK lbl_8043B210[24];

M2C_UNK fn_8000D810(void *);

M2C_UNK fn_8000D82C(s32);

M2C_UNK fn_80017824(void *, s32);
M2C_UNK fn_80017884(void *);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

void *fn_800B49B4(struct { void *vt; f32 unk4; s32 unk8; s32 unkC; s32 unk10; } *arg0) {

    arg0->unk4 = 0.0f;
    arg0->vt = lbl_803EC440;
    arg0->unk10 = 0;
    arg0->unkC = 0;
    arg0->unk8 = 0;
    return arg0;
}

void * fn_800B49DC(Obj803EC440 *arg0, s32 arg1);
void *fn_800B49DC(Obj803EC440 *arg0, s32 arg1) {

    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);
    s32 temp_r0;

    if (arg0 != NULL) {
        temp_r0 = arg0->f8;
        arg0->f0 = lbl_803EC440;
        if (temp_r0 != 0) {
            fn_8000D82C(temp_r0);
            arg0->f8 = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800B4A54(struct { u8 pad[4]; f32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } *arg0, s32 arg1, s32 arg2, f32 farg0) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);

    arg0->unk10 = 0;
    arg0->unk4 = farg0;
    arg0->unk14 = arg1;
    arg0->unkC = arg2;
    if (arg0->unk8 != 0) {
        fn_8000D82C(arg0->unk8);
        arg0->unk8 = 0;
    }
    if (arg0->unkC > 0) {
        arg0->unk8 = fn_8000D7B8(arg0->unkC * 0x14);
    }
}

s32 fn_800B4AC8(S800B4AC8 *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend);
typedef struct T800B4AC8_a_elem {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
} T800B4AC8_a_elem;
s32 fn_800B4AC8(S800B4AC8 *arg0, f32 start, f32 end, f32 a, f32 b, f32 blend) {
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8037EDD0(s32,s32,s32);
    M2C_UNK fn_8000ED4C(char*,...);

    s32 buffer;
    s32 count;
    if(arg0->f10>=arg0->fC) {
        buffer=fn_8000D7B8((arg0->fC+8)*20);
        fn_8037EDD0(buffer,(s32)arg0->f8,arg0->fC*20);
        if((s32)arg0->f8) {
            fn_8000D82C((s32)arg0->f8);
            arg0->f8 = (u8 *)0;
        }
        arg0->f8 = (u8 *)buffer;
        arg0->fC+=8;
    }
    if(start==end) return 0;
    if(start>end) { fn_8000ED4C((char *)lbl_803B9430); return 0; }
    count=arg0->f10;
    if(count>0 && M2C_FIELD(arg0->f8+(count-1)*20,f32*,16)>start) {
        fn_8000ED4C((char *)lbl_803B9430); return 0;
    }
    if(blend<0.0f) blend=0.0f;
    if(blend>1.0f) blend=1.0f;
    ((T800B4AC8_a_elem *)arg0->f8)[count].f0=a;
    ((T800B4AC8_a_elem *)arg0->f8)[arg0->f10].f4=a*(1.0f-blend)+b*blend;
    ((T800B4AC8_a_elem *)arg0->f8)[arg0->f10].f8=b;
    ((T800B4AC8_a_elem *)arg0->f8)[arg0->f10].fC=start;
    ((T800B4AC8_a_elem *)arg0->f8)[arg0->f10].f10=end;
    arg0->f10++;
    return 1;
}

#pragma global_optimizer off

typedef struct Obj803EC408_800B49B4 {
    u8 p0[0x4];
    f32 f4;
} Obj803EC408_800B49B4;
typedef struct T800B4CC0_base {
    u8 p0[0xC];
    f32 fC;
    f32 f10;
} T800B4CC0_base;
typedef struct T800B4CC0_e {
    f32 f0;
} T800B4CC0_e;
typedef struct T800B4CC0_a_elem {
    f32 f0;
    u8 p4[0x4];
    f32 f8;
    u8 pC[0x8];
} T800B4CC0_a_elem;
f32 fn_800B4CC0(Obj803EC408 *arg0, f32 t) {
M2C_UNK fn_8000ED4C(char *,...);
f32 fn_800B4E48(void *,Arg800B4E48T,f32);

u8 *base;
s32 off;
u8 *p;
s32 count,i,n;
f32 d,duration,end,start;
count=(s32)arg0->f10;
if(count==0) {fn_8000ED4C((char *)lbl_803B9430+24); return 0.0f;}
if(t<0.0f) t=0.0f;
duration=((Obj803EC408_800B49B4 *)arg0)->f4;
if(t>duration) {
if(arg0->f14) {d=t-duration;t=d-duration*(s32)(d/duration);}
else t=duration;
}
n=(s32)arg0->f10;
for(i=0,off=0;n>0;--n) {
base=(u8*)arg0->f8;
p=base+off;
start=((T_fn_800B4CC0_p *)p)->fC;
if(t==start) return ((T800B4CC0_a_elem *)base)[i].f0;
end=((T_fn_800B4CC0_p *)p)->f10;
if(t==end) return ((T800B4CC0_a_elem *)base)[i].f8;
if(t>start && t<end) {
base+=i*20;
return fn_800B4E48(arg0,base,(t-((T800B4CC0_base *)base)->fC)/(((T800B4CC0_base *)base)->f10-((T800B4CC0_base *)base)->fC));
}
if(t<((T_fn_800B4CC0_p *)p)->fC) {
if(i>0) return M2C_FIELD((u8*)arg0->f8+(i-1)*20,f32*,8);
return ((T800B4CC0_e *)arg0->f8)->f0;
}
off+=20; ++i;
}
return M2C_FIELD((u8*)arg0->f8+(count-1)*20,f32*,8);
}
#pragma global_optimizer reset
f32 fn_800B4E48(void *arg0, const void *arg1, f32 farg0);
f32 fn_800B4E48(void *arg0, const void *arg1, f32 farg0) {
    f32 temp_f4;
    f32 temp_f1;

    temp_f4 = 1.0f - farg0;
    return (farg0 * (((T800B4E48_arg1 *)arg1)->f8 * farg0)) + ((temp_f4 * (((T800B4E48_arg1 *)arg1)->f0 * temp_f4)) + (temp_f4 * ((2.0f * ((T800B4E48_arg1 *)arg1)->f4) * (temp_f1 = farg0))));
}

void *fn_800B4E80(Obj803EC408 *arg0, s32 arg1) {
    M2C_UNK fn_800177E8(void *, s32);
    void fn_800B4F3C(Obj803EC408 *);

    fn_800177E8(arg0, arg1);
    arg0->f10 = lbl_803EC408;
    fn_800B4F3C(arg0);
    arg0->f0 = 0x54434147;
    return arg0;
}

void *fn_800B4ED0(Obj803EC408 *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800B4F78();

    if (arg0 != NULL) {
        arg0->f10 = lbl_803EC408;
        fn_800B4F78(arg0, lbl_803EC408);
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_800B4F3C(Obj803EC408 *arg0);
void fn_800B4F3C(Obj803EC408 *arg0) {

    arg0->f34 = (void *)0;
    arg0->f38 = (T800B5078_var_r30 *)((void *)0);
    arg0->f3C = 0.0f;
    arg0->f40 = 0.0f;
    arg0->f44 = 0.0f;
    arg0->f48 = 1.0f;
    arg0->f4C = 0;
    arg0->f50 = 0;
    arg0->f4 = arg0->f4 & 0xFFFF0000;
}

void fn_800B4F78(Obj803EC408 *arg0);
void fn_800B4F78(Obj803EC408 *arg0) {
    Obj803EC440 *e;

    while ((e = arg0->f34) != NULL) {
        void *next = e->f24;

        if (e != NULL) {
            fn_800B49DC(e, -1);
            fn_8000D810(e);
        }
        arg0->f34 = next;
    }
    while (arg0->f38 != NULL) {
        void *next = arg0->f38->f8;

        fn_8000D810(arg0->f38);
        arg0->f38 = (T800B5078_var_r30 *)next;
    }
}

void fn_800B5000(Obj803EC408 *arg0, T_fn_800B5000_temp_r3_f0 *arg1) {
    void *fn_8000D760(M2C_UNK);
    T_fn_800B5000_temp_r3 *temp_r3;

    temp_r3 = fn_8000D760(0xC);
    temp_r3->f0 = arg1;
    temp_r3->f4 = (s32) arg1->f108;
    temp_r3->f8 = (void *) arg0->f38;
    arg0->f38 = (T800B5078_var_r30 *)temp_r3;
}

void fn_800B5054(Obj803EC408 *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    arg0->f40 = farg0;
    arg0->f4 = (s32) ((s32)arg0->f4 | 0x8000);
    arg0->f3C = farg0;
    arg0->f44 = farg1;
    arg0->f48 = farg2;
    arg0->f4C = arg1;
}

void fn_800B5078(Obj803EC408 *arg0) {
    M2C_UNK fn_8000D810(void *);
    void fn_800B5124(Obj803EC408 *, s32);
    void *fn_800B64AC(void *, u32);
    s32 fn_800B7580(void);
    T800B5078_var_r30 *var_r31;
    T800B5078_var_r30 *var_r30;

    var_r30 = NULL;
    var_r31 = arg0->f38;
    while (var_r31 != NULL) {
        if (fn_800B64AC((void *)fn_800B7580(), var_r31->f4) == NULL) {
            if (var_r30 == NULL) {
                arg0->f38 = (T800B5078_var_r30 *)var_r31->f8;
                fn_8000D810(var_r31);
                var_r31 = arg0->f38;
            } else {
                var_r30->f8 = var_r31->f8;
                fn_8000D810(var_r31);
                var_r31 = var_r30->f8;
            }
        } else {
            fn_800B5124(arg0, var_r31->f0);
            var_r30 = var_r31;
            var_r31 = var_r31->f8;
        }
    }
}

void fn_800B5124(Obj803EC408 *arg0, s32 arg1);
void fn_800B5124(Obj803EC408 *arg0, s32 arg1) {
    f32 fn_800B4CC0(Obj803EC408 *, f32);
    void fn_800B527C(void *, TransformB527C *, u32, u32, f32);
    Obj803EC408 *var_r31;

    if (arg1 != 0) {
        for (var_r31 = arg0->f34; var_r31 != NULL; var_r31 = var_r31->f24) {
            f32 value = fn_800B4CC0(var_r31, arg0->f3C);
            fn_800B527C(arg0, (TransformB527C *)arg1, (s32)var_r31->f18, var_r31->f1C, value);
        }
    }
}

s32 fn_800B519C(Obj803EC408 *arg0, s32 arg1, s32 arg2) {
    void *fn_8000D760(s32);
    void *temp_r31;
    s32 temp_r0;

    temp_r31 = fn_8000D760(0x28);
    if (temp_r31 != NULL) {
        fn_800B49B4(temp_r31);
    }
    ((T800B5078_var_r30 *)temp_r31)->f18 = arg1;
    ((T800B5078_var_r30 *)temp_r31)->f1C = arg2;
    temp_r0 = arg0->f50 + 1;
    arg0->f50 = temp_r0;
    ((T800B5078_var_r30 *)temp_r31)->f20 = temp_r0;
    ((T800B5078_var_r30 *)temp_r31)->f24 = arg0->f34;
    arg0->f34 = temp_r31;
    return ((T800B5078_var_r30 *)temp_r31)->f20;
}

void *fn_800B5224(Obj803EC408 *arg0, u32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);

    T_fn_800B5224_var_r3 *var_r3;

    for (var_r3 = arg0->f34; var_r3 != NULL; var_r3 = var_r3->f24) {
        if (var_r3->f20 == arg1) {
            return var_r3;
        }
    }
    fn_8000ED4C((char *)lbl_803B9430 + 0x38);
    return NULL;
}

void fn_800B527C(void *arg0, TransformB527C *obj, u32 arg2, u32 arg3, f32 farg0);
void fn_800B527C(void *arg0, TransformB527C *obj, u32 arg2, u32 arg3, f32 farg0)
{

  u32 temp_r0;
  temp_r0 = arg2 - 4;
  switch (arg2)
  {
    case 0:
      switch (arg3)
    {
      case 0:
      obj->position[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->position[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->position[2] = farg0;
        obj->flags |= 0x80000000;
        return;

    }

      break;

    case 1:
    {
      s32 rot = (s32) ((65536.0f * farg0) / 360.0f);
      switch (arg3)
      {
        case 0:
        obj->rotation[0] = rot;
          obj->flags |= 0x80000000;
          return;

        case 1:
        obj->rotation[1] = rot;
          obj->flags |= 0x80000000;
          return;

        case 2:
        obj->rotation[2] = rot;
          obj->flags |= 0x80000000;
          return;

      }

      break;
    }

    case 2:
      switch (arg3)
    {
      case 0:
      obj->scale[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->scale[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->scale[2] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 3:
      obj->scale[0] = farg0;
        obj->flags |= 0x80000000;
        obj->scale[1] = farg0;
        return;

    }

      break;

    case 3:
      switch (arg3)
    {
      case 0:
      obj->offset[0] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 1:
      obj->offset[1] = farg0;
        obj->flags |= 0x80000000;
        return;

      case 2:
      obj->offset[2] = farg0;
        obj->flags |= 0x80000000;
        return;

    }

      break;

    case 4:
    case 5:
    case 6:
    case 7:
    {
      s32 v = (s32) farg0;
      switch (arg3)
      {
        case 0: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFFFF) | (v << 24); return;
        case 1: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFFFF00) | (v & 0xFF); return;
        case 2: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFFFF00FF) | ((v << 8) & 0xFF00); return;
        case 3: obj->colors[temp_r0] = (obj->colors[temp_r0] & 0xFF00FFFF) | ((v << 16) & 0xFF0000); return;
      }
      break;
    }
    case 8:
    {
      s32 v = (s32) farg0;
      switch (arg3)
      {
        case 0:
          obj->colors[0] = (obj->colors[0] & 0xFFFFFF) | (v << 24);
          obj->colors[1] = (obj->colors[1] & 0xFFFFFF) | (v << 24);
          obj->colors[2] = (obj->colors[2] & 0xFFFFFF) | (v << 24);
          obj->colors[3] = (obj->colors[3] & 0xFFFFFF) | (v << 24);
          return;
        case 1:
          obj->colors[0] = (obj->colors[0] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[1] = (obj->colors[1] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[2] = (obj->colors[2] & 0xFFFFFF00) | (v & 0xFF);
          obj->colors[3] = (obj->colors[3] & 0xFFFFFF00) | (v & 0xFF);
          return;
        case 2:
          obj->colors[0] = (obj->colors[0] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[1] = (obj->colors[1] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[2] = (obj->colors[2] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          obj->colors[3] = (obj->colors[3] & 0xFFFF00FF) | ((v << 8) & 0xFF00);
          return;
        case 3:
          obj->colors[0] = (obj->colors[0] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[1] = (obj->colors[1] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[2] = (obj->colors[2] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          obj->colors[3] = (obj->colors[3] & 0xFF00FFFF) | ((v << 16) & 0xFF0000);
          return;
      }
      break;
    }
  }

  fn_8000ED4C((char *)lbl_803B9430 + 0x52);
}
#pragma push
#pragma optimization_level 2

typedef struct T800B5660_e {
    u8 p0[0x44];
    f32 f44;
} T800B5660_e;
void fn_800B5660(Obj803EC408 *arg0) {
    void fn_800B5078(Obj803EC408 *);
    f32 max;
    f32 prior;
    f32 speed;
    f32 coef;
    f32 converted;
    f32 cur;

    if (arg0->f4 & 0x8000) {
        converted = (f32)(u32)lbl_8043B210[0];
        coef = ((T800B5660_e *)(&lbl_8043B210))->f44;
        speed = arg0->f48;
        prior = arg0->f3C;
        coef = converted * coef;
        cur = speed * coef + prior;
        arg0->f3C = cur;
        max = arg0->f44;
        if (max >= 0.0f && cur >= max) {
            if (arg0->f4C != 0) {
                while (arg0->f3C >= arg0->f44) {
                    arg0->f3C = arg0->f3C - (arg0->f44 - arg0->f40);
                }
            } else {
                arg0->f3C = max;
                *(volatile u32 *)((u8 *)arg0 + 4) &= ~0x8000;
            }
        }
        fn_800B5078(arg0);
    }
}
#pragma pop

#pragma opt_common_subs off

typedef struct T800B5738_a_elem {
    f32 f0;
    f32 f4;
    f32 f8;
    f32 fC;
    f32 f10;
} T800B5738_a_elem;
void fn_800B5738(Obj803EC408 *arg0, void *arg1, const char *arg2) {

    void *group, *item, *node;
    struct {const char *p;} actionName,keyName;
    s32 i;

    group=fn_803AF448(arg1);
((TAppendIntB5738_parent *)group)->f4=1; ((TAppendIntB5738_parent *)group)->f10=2;
ReleaseValueB5738(group);
{void *str; s32 len; const char *name=arg2; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)group+8,(char*)name,len,0); ((TAppendIntB5738_parent *)group)->f8=str;} else ((TAppendIntB5738_parent *)group)->f8=0;}
    AppendFloatB5738(group, arg0->f3C);
    AppendFloatB5738(group, arg0->f40);
    AppendFloatB5738(group, arg0->f44);
    AppendFloatB5738(group, arg0->f48);
    AppendIntB5738(group, arg0->f4C);
    AppendIntB5738(group, arg0->f50);
    {u16 value=(u16)arg0->f4; void *entry=fn_803AF448(group);
((TAppendIntB5738_parent *)entry)->f4=0; ((TAppendIntB5738_parent *)entry)->f10=0; ((TAppendIntB5738_parent *)entry)->fC=value; ReleaseValueB5738(entry); ((TAppendIntB5738_parent *)entry)->f8=0;}
    item=arg0->f34;
    if(item) {
        actionName.p=lbl_803B9430+0x6E;
        for(;item;item=((T800B5738_item *)item)->f24) {
            node=fn_803AF448(group);
((TAppendIntB5738_parent *)node)->f4=1; ((TAppendIntB5738_parent *)node)->f10=2;
ReleaseValueB5738(node);
{void *str; s32 len; const char *name=actionName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)node+8,(char*)name,len,0); ((TAppendIntB5738_parent *)node)->f8=str;} else ((TAppendIntB5738_parent *)node)->f8=0;}
            AppendIntB5738(node, ((T800B5738_item *)item)->f18);
            AppendIntB5738(node, ((T800B5738_item *)item)->f1C);
            AppendIntB5738(node, ((T800B5738_item *)item)->f20);
            AppendFloatB5738(node, ((T800B5738_item *)item)->f4);
            AppendIntB5738(node, ((T800B5738_item *)item)->f14);
            AppendIntB5738(node, ((T800B5738_item *)item)->fC);
            i=0;
            if(((T800B5738_item *)item)->f10>0) {
                keyName.p=lbl_803B9430+0x75;
                for(;i<((T800B5738_item *)item)->f10;i++) {
                    TAppendIntB5738_parent *child=fn_803AF448(node);
child->f4=1; child->f10=2;
ReleaseValueB5738(child);
{void *str; s32 len; const char *name=keyName.p; if(name && *name) {len=strlen((s32)name); if(!name || len<=0)str=0; else str=fn_803ACD98((u8*)child+8,(char*)name,len,0); child->f8=str;} else child->f8=0;}
                    AppendFloatB5738(child, ((T800B5738_a_elem *)((T800B5738_item *)item)->f8)[i].f0);
                    AppendFloatB5738(child, ((T800B5738_a_elem *)((T800B5738_item *)item)->f8)[i].f4);
                    AppendFloatB5738(child, ((T800B5738_a_elem *)((T800B5738_item *)item)->f8)[i].f8);
                    AppendFloatB5738(child, ((T800B5738_a_elem *)((T800B5738_item *)item)->f8)[i].fC);
                    AppendFloatB5738(child, ((T800B5738_a_elem *)((T800B5738_item *)item)->f8)[i].f10);
                }
            }
        }
    }
}

typedef struct T800B5EAC_e {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e;
typedef struct T800B5EAC_e_2 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_2;
typedef struct T800B5EAC_e_3 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_3;
typedef struct T800B5EAC_e_4 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_4;
typedef struct T800B5EAC_e_5 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_5;
typedef struct T800B5EAC_e_6 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_6;
typedef struct T800B5EAC_e_7 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_7;
typedef struct T800B5EAC_e_8 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_8;
typedef struct T800B5EAC_e_9 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_9;
typedef struct T800B5EAC_e_10 {
    u8 p0[0x4];
    f32 f4;
} T800B5EAC_e_10;
void fn_800B5EAC(Obj803EC408 *arg0,void *arg1) {
u64 fn_803AD394(void*);
u64 fn_803AD5E0(void*,s32);
u64 fn_803AD6E0(void*,s32,s32);
u64 fn_803AD7F8(void*);
s32 fn_803AD36C(void*);
void *fn_8000D760(s32);

ScriptValue outer,inner,element;
ScriptValue t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,t23,t24,t25,t26,t27,t28,t29,t30,t31,t32,t33,t34,t35,t36,t37,t38,t39;
void *node;
f32 a,b,c,d,e;
fn_800B4F78(arg0);
fn_800B4F3C(arg0);
t0.value=fn_803AD5E0(arg1,0);
outer.words[0]=t0.words[0];outer.words[1]=t0.words[1];
t1.value=fn_803AD394(&outer);
arg0->f3C=((T800B5EAC_e *)(&t1))->f4;
t2.value=fn_803AD7F8(&outer);
outer.words[0]=t2.words[0];outer.words[1]=t2.words[1];
t3.value=fn_803AD394(&outer);
arg0->f40=((T800B5EAC_e_2 *)(&t3))->f4;
t4.value=fn_803AD7F8(&outer);
outer.words[0]=t4.words[0];outer.words[1]=t4.words[1];
t5.value=fn_803AD394(&outer);
arg0->f44=((T800B5EAC_e_3 *)(&t5))->f4;
t6.value=fn_803AD7F8(&outer);
outer.words[0]=t6.words[0];outer.words[1]=t6.words[1];
t7.value=fn_803AD394(&outer);
arg0->f48=((T800B5EAC_e_4 *)(&t7))->f4;
t8.value=fn_803AD7F8(&outer);
outer.words[0]=t8.words[0];outer.words[1]=t8.words[1];
t9.value=fn_803AD394(&outer);
arg0->f4C=t9.words[1];
t10.value=fn_803AD7F8(&outer);
outer.words[0]=t10.words[0];outer.words[1]=t10.words[1];
t11.value=fn_803AD394(&outer);
arg0->f50=t11.words[1];
t12.value=fn_803AD7F8(&outer);
outer.words[0]=t12.words[0];outer.words[1]=t12.words[1];
arg0->f4&=0xffff0000;
t13.value=fn_803AD394(&outer);
arg0->f4|=(u16)t13.words[1];
t14.value=fn_803AD6E0(arg1,(s32)(lbl_803B9430+0x6e),0);
outer.words[0]=t14.words[0];outer.words[1]=t14.words[1];
while(fn_803AD36C(&outer)!=0xc0){
t15.value=fn_803AD5E0(&outer,0);
inner.words[0]=t15.words[0];inner.words[1]=t15.words[1];
node=fn_8000D760(0x28);if(node)fn_800B49B4(node);
t16.value=fn_803AD394(&inner);
((S800B4AC8 *)node)->f18=t16.words[1];
t17.value=fn_803AD7F8(&inner);
inner.words[0]=t17.words[0];inner.words[1]=t17.words[1];
t18.value=fn_803AD394(&inner);
((S800B4AC8 *)node)->f1C=t18.words[1];
t19.value=fn_803AD7F8(&inner);
inner.words[0]=t19.words[0];inner.words[1]=t19.words[1];
t20.value=fn_803AD394(&inner);
((S800B4AC8 *)node)->f20=t20.words[1];
t21.value=fn_803AD7F8(&inner);
inner.words[0]=t21.words[0];inner.words[1]=t21.words[1];
((S800B4AC8 *)node)->f24=arg0->f34;
arg0->f34=node;
t22.value=fn_803AD394(&inner);
a=((T800B5EAC_e_5 *)(&t22))->f4;
t23.value=fn_803AD7F8(&inner);
inner.words[0]=t23.words[0];inner.words[1]=t23.words[1];
t24.value=fn_803AD394(&inner);
t25.value=fn_803AD7F8(&inner);
inner.words[0]=t25.words[0];inner.words[1]=t25.words[1];
t26.value=fn_803AD394(&inner);
fn_800B4A54(node,t24.words[1],t26.words[1],a);
t27.value=fn_803AD6E0(&outer,(s32)(lbl_803B9430+0x75),0);
inner.words[0]=t27.words[0];inner.words[1]=t27.words[1];
while(fn_803AD36C(&inner)!=0xc0){
t28.value=fn_803AD5E0(&inner,0);
element.words[0]=t28.words[0];element.words[1]=t28.words[1];
t29.value=fn_803AD394(&element);
a=((T800B5EAC_e_6 *)(&t29))->f4;
t30.value=fn_803AD7F8(&element);
element.words[0]=t30.words[0];element.words[1]=t30.words[1];
t31.value=fn_803AD394(&element);
b=((T800B5EAC_e_7 *)(&t31))->f4;
t32.value=fn_803AD7F8(&element);
element.words[0]=t32.words[0];element.words[1]=t32.words[1];
t33.value=fn_803AD394(&element);
c=((T800B5EAC_e_8 *)(&t33))->f4;
t34.value=fn_803AD7F8(&element);
element.words[0]=t34.words[0];element.words[1]=t34.words[1];
t35.value=fn_803AD394(&element);
d=((T800B5EAC_e_9 *)(&t35))->f4;
t36.value=fn_803AD7F8(&element);
element.words[0]=t36.words[0];element.words[1]=t36.words[1];
t37.value=fn_803AD394(&element);
e=((T800B5EAC_e_10 *)(&t37))->f4;
fn_800B4AC8(node,d,e,a,c,(b-a)/(c-a));
t38.value=fn_803AD7F8(&inner);
inner.words[0]=t38.words[0];inner.words[1]=t38.words[1];
}
t39.value=fn_803AD7F8(&outer);
outer.words[0]=t39.words[0];outer.words[1]=t39.words[1];
}
}

void * fn_800B64AC(void *arg0, u32 arg1);

s32 fn_800B7580(void);

u8 lbl_803EC7C0[];

/* .data 803EC408-803EC450 */
void fn_800074F8();
void fn_803ABC64();
void fn_803ABC68();
void fn_803ABC6C();
void fn_803ABC70();
void fn_803ABC74();
void fn_803ABC78();
void fn_803ABC7C();
void fn_803ABC80();
void fn_803ABC88();
void *lbl_803EC408[14] = {
    0, 0, &fn_800B4ED0, &fn_800B5660,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8
};
void *lbl_803EC440[4] = {
    0, 0, &fn_800B49DC, 0
};

/* .rodata 803B9430-803B94B0 */
const char lbl_803B9430[128] = "KeyFrame - Time Invalid\0KeyFrame -GetFrame Key Not Set.\0parts action:id not found\0parts action:type not found\0" "Action\0Key";
