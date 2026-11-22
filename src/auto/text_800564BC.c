/* Functions from 0x800564BC to 0x80057188, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803E50C8.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6AB8: vtable lbl_803E6AB8 (auto/text_800564BC.c); ctor/dtor fn_800564BC; alloc size 0x5C */
#define Obj803E6AB8_MEMBERS \
    u32 f0; \
    void *f4; \
    Obj803E5148 *f8; \
    u8 pC[0x1C]; \
    struct Obj803E6AB8_f28 *f28; \
    struct Obj803E6AB8_f2C *f2C; \
    void *f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    f32 f48; \
    f32 f4C; \
    f32 f50; \
    f32 f54; \
    f32 f58;
typedef struct Obj803E6AB8 { Obj803E6AB8_MEMBERS } Obj803E6AB8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E6AB8_f2C Obj803E6AB8_f2C;
typedef struct Obj803E6AB8_f30 Obj803E6AB8_f30;
typedef struct Obj803E6AB8_f28 Obj803E6AB8_f28;
typedef struct Obj803E6AB8_f28_f30 Obj803E6AB8_f28_f30;
#define Obj803E6AB8_f2C_MEMBERS \
    u8 p0[0x4]; \
    u32 f4; \
    u32 f8; \
    u32 fC; \
    u32 f10; \
    u32 f14; \
    u32 f18; \
    u32 f1C; \
    u32 f20; \
    u32 f24;
struct Obj803E6AB8_f2C { Obj803E6AB8_f2C_MEMBERS };
#define Obj803E6AB8_f30_MEMBERS \
    u8 p0[0x3C]; \
    s32 f3C;
struct Obj803E6AB8_f30 { Obj803E6AB8_f30_MEMBERS };
#define Obj803E6AB8_f28_MEMBERS \
    u8 p0[0x20]; \
    s32 f20; \
    u8 p24[0x8]; \
    s32 f2C; \
    struct Obj803E6AB8_f28_f30 *f30; \
    s32 f34; \
    u32 f38; \
    f32 f3C; \
    f32 f40; \
    f32 f44; \
    f32 f48;
struct Obj803E6AB8_f28 { Obj803E6AB8_f28_MEMBERS };
#define Obj803E6AB8_f28_f30_MEMBERS \
    u32 f0; \
    u32 **f4; \
    u8 p8[0x10]; \
    u32 f18; \
    u32 **f1C;
struct Obj803E6AB8_f28_f30 { Obj803E6AB8_f28_f30_MEMBERS };
extern void *lbl_803E6AB8[16];

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

typedef void *Ret80022978;
Ret80022978 fn_80022978();

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline f32 ReadSwapF32(f32 *p) {
    f32 v = *p;
    u32 u = __lwbrx(&v, 0);
    return *(f32 *)&u;
}

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

void * fn_8001FE80(void *arg0, s32 arg1);

void fn_80021C54(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

#pragma opt_common_subs off /* hack: needed for the target's code (pmin-verified); no natural form found */

void *fn_800564BC(Obj803E6AB8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3)
{
  u32 *new_var2;
  s32 fn_80056F2C(Obj803E6AB8 *);
  s32 fn_80056F8C(void *);
  void fn_80056E44(Obj803E6AB8 *);
  Obj803E6AB8 *new_var;

  s32 count;
  u32 end;
  u32 start;
  fn_80022978(arg0);
  arg0->f4 = lbl_803E6AB8;
  new_var = arg0;
  arg2 = fn_80056F2C(arg0);
  arg0->f3C = SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f4);
  if (SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f8) == 0)
  {
    arg0->f40 = new_var->f3C;
  }
  else
  {
    arg0->f40 = SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f8);
  }
  arg0->f38 = arg0->f3C;
  arg0->f38 = (arg0->f38) * (arg0->f40);
  new_var2 = &end;
  if ((((((arg2 != 0) && (((s32) SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->fC)) < arg2)) && (((s32) SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f14)) >= 0)) && (((s32) SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f14)) < (arg0->f38))) && (((s32) SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f18)) >= 0)) && (((s32) SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f18)) < (arg0->f38)))
  {
    arg0->f50 = 0.0f;
    arg0->f4C = 0.0f;
    arg0->f54 = (arg0->f58 = 1.0f);
    end = ((Obj803E6AB8_f2C *)(arg0->f2C))->f18;
    start = ((Obj803E6AB8_f2C *)(arg0->f2C))->f14;
    if (((s32) SwapU32_80048E44(start)) == ((s32) SwapU32_80048E44(*new_var2)))
    {
      arg0->f44 = 4;
    }
    else
    {
      switch ((s32) SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f20))
      {
        case 0:
          if (((s32) SwapU32_80048E44(start)) < ((s32) SwapU32_80048E44(end)))
        {
          arg0->f44 = 0;
        }
        else
        {
          arg0->f44 = 1;
        }
          break;

        case 1:
          if (((s32) SwapU32_80048E44(start)) < ((s32) SwapU32_80048E44(end)))
        {
          arg0->f44 = 2;
        }
        else
        {
          arg0->f44 = 3;
        }
          break;

      }

    }
    if (((s32) ABDA_SWAP32(((Obj803E6AB8_f2C *)(arg0->f2C))->f24)) == 1)
    {
      arg0->f34 = fn_80056F8C(arg0);
    }
    else
    {
      arg0->f34 = SwapU32_80048E44(((Obj803E6AB8_f2C *)(arg0->f2C))->f14);
    }
    fn_80056E44(arg0);
    if ((((s32) ABDA_SWAP32(((Obj803E6AB8_f2C *)(arg0->f2C))->f10)) < (((Obj803E6AB8_f30 *)(arg0->f30))->f3C)) && (!(ReadSwapF32((f32 *)arg0->f2C) < 0.0001f)))
    {
      return arg0;
    }
  }
  arg0->f0 |= 0x40000000;
  return arg0;
}
#pragma opt_common_subs reset

void *fn_800567D4(void *arg0, s32 arg1) {
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005682C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800564BC(Obj803E6AB8 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x5C);
    if (ptr != NULL) {
        fn_800564BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005688C(void) {
    return 0xFE;
}

void fn_80056894(Obj803E6AB8 *arg0) {
    void fn_80056CC4();
    if (!(((s32)arg0->f0) & 0x40000000)) {
        fn_80056CC4();
        arg0->f48 = (f32) (arg0->f48 - fn_80022D94(arg0));
    }
}

void fn_800568E0(Obj803E6AB8 *arg0, f32 dt) {
    void fn_80056CC4(Obj803E6AB8 *);
    Obj803E6AB8_f2C *data;
    f32 remaining;
    if ((arg0->f0&0x40000000) || (arg0->f0&0x08000000)) return;
    for (;;) {
        remaining=arg0->f48;
        if ((u8)(remaining>dt)) {
            arg0->f48=remaining-dt;
            return;
        }
        dt-=remaining;
        switch(arg0->f44) {
case 0:
 arg0->f34++;
data=(void *)arg0->f2C;
if(arg0->f34>(s32)SwapU32_80048E44(data->f18) || arg0->f34>=arg0->f38) {
if(SwapU32_80048E44(data->f1C)) arg0->f34=(s32)SwapU32_80048E44(data->f14);
else {arg0->f0|=0x08000000; return;}
} break;
case 1:
 arg0->f34++;
if(arg0->f34>=arg0->f38) arg0->f34=0;
data=(void *)arg0->f2C;
if(arg0->f34==(s32)SwapU32_80048E44(data->f18)+1) {
if(SwapU32_80048E44(data->f1C)) arg0->f34=(s32)SwapU32_80048E44(data->f14);
else {arg0->f0|=0x08000000; return;}
} break;
case 2:
 arg0->f34--;
if(arg0->f34<0) arg0->f34=arg0->f38-1;
data=(void *)arg0->f2C;
if(arg0->f34==(s32)SwapU32_80048E44(data->f18)-1) {
if(SwapU32_80048E44(data->f1C)) arg0->f34=(s32)SwapU32_80048E44(data->f14);
else {arg0->f0|=0x08000000; return;}
} break;
case 3:
 arg0->f34--;
data=(void *)arg0->f2C;
if(arg0->f34<(s32)SwapU32_80048E44(data->f18)) {
if(SwapU32_80048E44(data->f1C)) arg0->f34=(s32)SwapU32_80048E44(data->f14);
else {arg0->f0|=0x08000000; return;}
} break;
default: return;
}
fn_80056CC4(arg0);
}
}

void fn_80056BC8(Obj803E6AB8 *arg0) {
    M2C_UNK fn_80022D84(void *);
    u32 flags;
    u32 raw;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        arg0->f50 = 0.0f;
        arg0->f4C = 0.0f;
        arg0->f58 = 1.0f;
        arg0->f54 = 1.0f;
        raw = ((Obj803E6AB8_f2C *)((void *)arg0->f2C))->f14;
        arg0->f34 = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    }
}

void fn_80056C4C(Obj803E6AB8 *arg0) {
    void fn_8036B2A0(s32, f32, f32);
    u32 flags;

    flags = arg0->f0;
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (((Obj803E6AB8_f28 *)arg0->f28)->f2C == 8) {
        ((Obj803E6AB8_f28 *)arg0->f28)->f3C = arg0->f4C;
        ((Obj803E6AB8_f28 *)arg0->f28)->f40 = arg0->f50;
        ((Obj803E6AB8_f28 *)arg0->f28)->f44 = arg0->f54;
        ((Obj803E6AB8_f28 *)arg0->f28)->f48 = arg0->f58;
    } else if (((Obj803E6AB8_f28 *)arg0->f28)->f20 != 0) {
        fn_8036B2A0(((Obj803E6AB8_f28 *)arg0->f28)->f20, arg0->f4C, arg0->f50);
    }
}

void fn_80056CC4(Obj803E6AB8 *arg0);
void fn_80056CC4(Obj803E6AB8 *arg0) {
    M2C_UNK fn_8036AF20(s32, s32);
    M2C_UNK fn_8036B8D0(s32, s32);
    f32 fn_80381560(s32);
    f32 f30, f29, f31;
    f32 q;

    arg0->f48 = 0.0001f + SwapF32p_8004747C((f32 *)arg0->f2C);
    if (((Obj803E6AB8_f28 *)arg0->f28)->f2C == 8) {
        ((Obj803E6AB8_f28 *)arg0->f28)->f34 = (s32)arg0->f30;
        ((Obj803E6AB8_f28 *)arg0->f28)->f38 =
            ABDA_SWAP32(((Obj803E6AB8_f2C *)((void *)arg0->f2C))->f10);
    } else if (((Obj803E6AB8_f28 *)arg0->f28)->f20 != 0) {
        fn_8036AF20(((Obj803E6AB8_f28 *)arg0->f28)->f20, (s32)arg0->f30);
        fn_8036B8D0(((Obj803E6AB8_f28 *)arg0->f28)->f20,
                    ABDA_SWAP32(((Obj803E6AB8_f2C *)((void *)arg0->f2C))->f10));
    }
    f30 = 1.0f / fn_80381560(arg0->f3C);
    f29 = 1.0f / fn_80381560(arg0->f40);
    f31 = fn_80381560(arg0->f34 % arg0->f3C);
    q = fn_80381560(arg0->f34 / arg0->f3C);
    arg0->f4C = f30 * f31;
    arg0->f50 = f29 * q;
    arg0->f54 = f30 * (1.0f + f31);
    arg0->f58 = f29 * (1.0f + q);
    arg0->f0 &= ~0x40000000;
}

void fn_80056E44(Obj803E6AB8 *arg0);
void fn_80056E44(Obj803E6AB8 *arg0) {
void *fn_8001FE80(void *,s32);
Obj803E6AB8_f28 *data;
u32 raw,index;
data=arg0->f28;
switch(data->f2C) {
case 8:
index=((Obj803E6AB8_f2C *)((void *)arg0->f2C))->fC;
raw=*data->f30->f4[ABDA_SWAP32(index)];
arg0->f30=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
break;
case 0:
index=((Obj803E6AB8_f2C *)((void *)arg0->f2C))->fC;
raw=*data->f30->f1C[ABDA_SWAP32(index)];
arg0->f30=fn_8001FE80(arg0->f8,ABDA_SWAP32(raw));
break;
}
}

s32 fn_80056F2C(Obj803E6AB8 *arg0);
s32 fn_80056F2C(Obj803E6AB8 *arg0) {
    Obj803E6AB8_f28 *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = arg0->f28;
    type = obj->f2C;
    switch (type) {
    case 8:
        raw = obj->f30->f0;
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = obj->f30->f18;
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
}

s32 fn_8039E1C8(s32 n);
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
s32 fn_80056F8C(void *arg0);
s32 fn_80056F8C(void *arg0) {
    u32 a0, b0, a1, b1, a2, b2, a3, b3;
    s32 r, m;
    s32 mode = *(s32 *)((u8 *)arg0 + 0x44);
    if (mode == 0) goto case0; /* goto ladder: a switch compiles to a different compare sequence */
    if (mode == 1) goto case1;
    if (mode == 2) goto case2;
    if (mode == 3) goto case3;
    goto def;
case0:
    a0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    b0 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    return fn_8039E1C8(abda_swap32s(b0) - abda_swap32s(a0) + 1) + abda_swap32s(a0);
case1:
    a1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    b1 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    r = abda_swap32s(a1) + fn_8039E1C8(abda_swap32s(b1) + (*(s32 *)((u8 *)arg0 + 0x38) - abda_swap32s(a1)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x38);
    if (r >= m) r -= m;
    return r;
case2:
    a2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    b2 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    r = abda_swap32s(a2) + fn_8039E1C8(abda_swap32s(b2) + (*(s32 *)((u8 *)arg0 + 0x38) - abda_swap32s(a2)) + 1);
    m = *(s32 *)((u8 *)arg0 + 0x38);
    if (r >= m) r -= m;
    return r;
case3:
    a3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x18);
    b3 = *(u32 *)(*(u8 **)((u8 *)arg0 + 0x2C) + 0x14);
    return fn_8039E1C8(abda_swap32s(b3) - abda_swap32s(a3) + 1) + abda_swap32s(a3);
def:
    return 1;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6AB8-0x803E6AF8 */
void *lbl_803E6AB8[16] = {
    0, 0, &fn_800567D4, &fn_80056894,
    &fn_800568E0, &fn_80022C44, &fn_80056BC8, &fn_80056C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
