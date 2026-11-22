/* Functions from 0x800564BC to 0x80057188, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6AB8[16];

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

static inline s32 abda_swap32s(u32 x) { return ABDA_SWAP32(x); }

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);

extern "C" s32 lbl_8056FDA0;
struct PmfObj_8006063C;
typedef void (PmfObj_8006063C::*PmfFn_8006063C)(void *);
extern "C" const PmfFn_8006063C lbl_803B7BB8[];

#pragma cplusplus reset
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

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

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

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation

/* vt

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

#pragma opt_common_subs off

void *fn_800564BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3)
{
  u32 *new_var2;
  s32 fn_80056F2C(void *);
  s32 fn_80056F8C(void *);
  void fn_80056E44(void *);
  void *new_var;

  s32 count;
  u32 end;
  u32 start;
  fn_80022978(arg0);
  M2C_FIELD(arg0, void **, 4) = lbl_803E6AB8;
  new_var = arg0;
  arg2 = fn_80056F2C(arg0);
  M2C_FIELD(arg0, s32 *, 0x3C) = SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 4));
  if (SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 8)) == 0)
  {
    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(new_var, s32 *, 0x3C);
  }
  else
  {
    M2C_FIELD(arg0, s32 *, 0x40) = SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 8));
  }
  M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x3C);
  M2C_FIELD(arg0, s32 *, 0x38) = (M2C_FIELD(arg0, s32 *, 0x38)) * (M2C_FIELD(arg0, s32 *, 0x40));
  new_var2 = &end;
  if ((((((arg2 != 0) && (((s32) SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0xC))) < arg2)) && (((s32) SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x14))) >= 0)) && (((s32) SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x14))) < (M2C_FIELD(arg0, s32 *, 0x38)))) && (((s32) SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x18))) >= 0)) && (((s32) SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x18))) < (M2C_FIELD(arg0, s32 *, 0x38))))
  {
    M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x54) = (M2C_FIELD(arg0, f32 *, 0x58) = 1.0f);
    end = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x18);
    start = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x14);
    if (((s32) SwapU32_80048E44(start)) == ((s32) SwapU32_80048E44(*new_var2)))
    {
      M2C_FIELD(arg0, s32 *, 0x44) = 4;
    }
    else
    {
      switch ((s32) SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x20)))
      {
        case 0:
          if (((s32) SwapU32_80048E44(start)) < ((s32) SwapU32_80048E44(end)))
        {
          M2C_FIELD(arg0, s32 *, 0x44) = 0;
        }
        else
        {
          M2C_FIELD(arg0, s32 *, 0x44) = 1;
        }
          break;

        case 1:
          if (((s32) SwapU32_80048E44(start)) < ((s32) SwapU32_80048E44(end)))
        {
          M2C_FIELD(arg0, s32 *, 0x44) = 2;
        }
        else
        {
          M2C_FIELD(arg0, s32 *, 0x44) = 3;
        }
          break;

      }

    }
    if (((s32) ABDA_SWAP32(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x24))) == 1)
    {
      M2C_FIELD(arg0, s32 *, 0x34) = fn_80056F8C(arg0);
    }
    else
    {
      M2C_FIELD(arg0, s32 *, 0x34) = SwapU32_80048E44(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x14));
    }
    fn_80056E44(arg0);
    if ((((s32) ABDA_SWAP32(M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x2C)), u32 *, 0x10))) < (M2C_FIELD((M2C_FIELD(arg0, void **, 0x30)), s32 *, 0x3C))) && (!(ReadSwapF32(M2C_FIELD(arg0, f32 **, 0x2C)) < 0.0001f)))
    {
      return arg0;
    }
  }
  M2C_FIELD(arg0, u32 *, 0) |= 0x40000000;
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
    void *fn_800564BC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x5C);
    if (ptr != NULL) {
        fn_800564BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005688C(void) {
    return 0xFE;
}

void fn_80056894(void *arg0) {
    void fn_80056CC4();
    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        fn_80056CC4();
        M2C_FIELD(arg0, f32 *, 0x48) = (f32) (M2C_FIELD(arg0, f32 *, 0x48) - fn_80022D94(arg0));
    }
}

void fn_800568E0(void *arg0, f32 dt) {
    void fn_80056CC4(void *);
    void *data;
    f32 remaining;
    if ((M2C_FIELD(arg0,u32*,0)&0x40000000) || (M2C_FIELD(arg0,u32*,0)&0x08000000)) return;
    for (;;) {
        remaining=M2C_FIELD(arg0,f32*,0x48);
        if ((u8)(remaining>dt)) {
            M2C_FIELD(arg0,f32*,0x48)=remaining-dt;
            return;
        }
        dt-=remaining;
        switch(M2C_FIELD(arg0,s32*,0x44)) {
case 0:
 M2C_FIELD(arg0,s32*,0x34)++;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg0,s32*,0x34)>(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x18)) || M2C_FIELD(arg0,s32*,0x34)>=M2C_FIELD(arg0,s32*,0x38)) {
if(SwapU32_80048E44(M2C_FIELD(data,u32*,0x1C))) M2C_FIELD(arg0,s32*,0x34)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x14));
else {M2C_FIELD(arg0,u32*,0)|=0x08000000; return;}
} break;
case 1:
 M2C_FIELD(arg0,s32*,0x34)++;
if(M2C_FIELD(arg0,s32*,0x34)>=M2C_FIELD(arg0,s32*,0x38)) M2C_FIELD(arg0,s32*,0x34)=0;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg0,s32*,0x34)==(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x18))+1) {
if(SwapU32_80048E44(M2C_FIELD(data,u32*,0x1C))) M2C_FIELD(arg0,s32*,0x34)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x14));
else {M2C_FIELD(arg0,u32*,0)|=0x08000000; return;}
} break;
case 2:
 M2C_FIELD(arg0,s32*,0x34)--;
if(M2C_FIELD(arg0,s32*,0x34)<0) M2C_FIELD(arg0,s32*,0x34)=M2C_FIELD(arg0,s32*,0x38)-1;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg0,s32*,0x34)==(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x18))-1) {
if(SwapU32_80048E44(M2C_FIELD(data,u32*,0x1C))) M2C_FIELD(arg0,s32*,0x34)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x14));
else {M2C_FIELD(arg0,u32*,0)|=0x08000000; return;}
} break;
case 3:
 M2C_FIELD(arg0,s32*,0x34)--;
data=M2C_FIELD(arg0,void**,0x2C);
if(M2C_FIELD(arg0,s32*,0x34)<(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x18))) {
if(SwapU32_80048E44(M2C_FIELD(data,u32*,0x1C))) M2C_FIELD(arg0,s32*,0x34)=(s32)SwapU32_80048E44(M2C_FIELD(data,u32*,0x14));
else {M2C_FIELD(arg0,u32*,0)|=0x08000000; return;}
} break;
default: return;
}
fn_80056CC4(arg0);
}
}

void fn_80056BC8(void *arg0) {
    M2C_UNK fn_80022D84(void *);
    u32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x58) = 1.0f;
        M2C_FIELD(arg0, f32 *, 0x54) = 1.0f;
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x14);
        M2C_FIELD(arg0, u32 *, 0x34) = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    }
}

void fn_80056C4C(void *arg0) {
    void fn_8036B2A0(s32, f32, f32);
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || (flags & 0x08000000)) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 8) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x3C) = M2C_FIELD(arg0, f32 *, 0x4C);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x40) = M2C_FIELD(arg0, f32 *, 0x50);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x54);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), f32 *, 0x48) = M2C_FIELD(arg0, f32 *, 0x58);
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20) != 0) {
        fn_8036B2A0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x4C), M2C_FIELD(arg0, f32 *, 0x50));
    }
}

void fn_80056CC4(void *arg0);
void fn_80056CC4(void *arg0) {
    M2C_UNK fn_8036AF20(s32, s32);
    M2C_UNK fn_8036B8D0(s32, s32);
    f32 fn_80381560(s32);
    f32 f30, f29, f31;
    f32 q;

    M2C_FIELD(arg0, f32 *, 0x48) = 0.0001f + SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x2C));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 8) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u32 *, 0x38) =
            ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10));
    } else if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20) != 0) {
        fn_8036AF20(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x30));
        fn_8036B8D0(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20),
                    ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x10)));
    }
    f30 = 1.0f / fn_80381560(M2C_FIELD(arg0, s32 *, 0x3C));
    f29 = 1.0f / fn_80381560(M2C_FIELD(arg0, s32 *, 0x40));
    f31 = fn_80381560(M2C_FIELD(arg0, s32 *, 0x34) % M2C_FIELD(arg0, s32 *, 0x3C));
    q = fn_80381560(M2C_FIELD(arg0, s32 *, 0x34) / M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, f32 *, 0x4C) = f30 * f31;
    M2C_FIELD(arg0, f32 *, 0x50) = f29 * q;
    M2C_FIELD(arg0, f32 *, 0x54) = f30 * (1.0f + f31);
    M2C_FIELD(arg0, f32 *, 0x58) = f29 * (1.0f + q);
    M2C_FIELD(arg0, u32 *, 0x0) &= ~0x40000000;
}

void fn_80056E44(void *arg0);
void fn_80056E44(void *arg0) {
void *fn_8001FE80(void *,s32);
void *data;
u32 raw,index;
data=M2C_FIELD(arg0,void **,0x28);
switch(M2C_FIELD(data,s32 *,0x2C)) {
case 8:
index=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC);
raw=*M2C_FIELD(M2C_FIELD(data,void **,0x30),u32 ***,4)[ABDA_SWAP32(index)];
M2C_FIELD(arg0,void **,0x30)=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
break;
case 0:
index=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0xC);
raw=*M2C_FIELD(M2C_FIELD(data,void **,0x30),u32 ***,0x1C)[ABDA_SWAP32(index)];
M2C_FIELD(arg0,void **,0x30)=fn_8001FE80(M2C_FIELD(arg0,void **,8),ABDA_SWAP32(raw));
break;
}
}

s32 fn_80056F2C(void *arg0);
s32 fn_80056F2C(void *arg0) {
    void *obj;
    s32 type;
    s32 result;
    u32 raw;

    result = 0;
    obj = M2C_FIELD(arg0, void **, 0x28);
    type = M2C_FIELD(obj, s32 *, 0x2C);
    switch (type) {
    case 8:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    case 0:
        raw = M2C_FIELD(M2C_FIELD(obj, void **, 0x30), u32 *, 0x18);
        result = (raw << 24) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | (raw >> 24);
        break;
    }
    return result;
}

s32 fn_8039E1C8(s32 n);
#pragma global_optimizer off
s32 fn_80056F8C(void *arg0);
s32 fn_80056F8C(void *arg0) {
    u32 a0, b0, a1, b1, a2, b2, a3, b3;
    s32 r, m;
    s32 mode = *(s32 *)((u8 *)arg0 + 0x44);
    if (mode == 0) goto case0;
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

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6AB8-0x803E6AF8 */
void *lbl_803E6AB8[16] = {
    0, 0, &fn_800567D4, &fn_80056894,
    &fn_800568E0, &fn_80022C44, &fn_80056BC8, &fn_80056C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
