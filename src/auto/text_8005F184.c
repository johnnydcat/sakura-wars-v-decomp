/* Functions from 0x8005F184 to 0x8005F7B0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_LoadVec3_8005F2E4_8005F184: first parameter of LoadVec3_8005F2E4 */
#define S_LoadVec3_8005F2E4_8005F184_MEMBERS \
    s32 f0;
typedef struct S_LoadVec3_8005F2E4_8005F184 { S_LoadVec3_8005F2E4_8005F184_MEMBERS } S_LoadVec3_8005F2E4_8005F184;
/* Obj803E6F78: vtable lbl_803E6F78 (auto/text_8005F184.c); ctor/dtor fn_8005F184; alloc size 0x48 */
#define Obj803E6F78_MEMBERS \
    u32 f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    u8 p10[0x1C]; \
    struct S8005F184_data *f2C; \
    f32 f30; \
    f32 f34;
typedef struct Obj803E6F78 { Obj803E6F78_MEMBERS } Obj803E6F78;
/* S8005F184_data: pointer type inferred from use (tinf): fn_8005F184:data */
#define S8005F184_data_MEMBERS \
    u8 p0[0x10]; \
    u32 *f10; \
    u32 *f14;
typedef struct S8005F184_data { S8005F184_data_MEMBERS } S8005F184_data;
/* S8005F35C_node: pointer type inferred from use (tinf): fn_8005F35C:node */
#define S8005F35C_node_MEMBERS \
    u32 f0; \
    u8 **f4;
typedef struct S8005F35C_node { S8005F35C_node_MEMBERS } S8005F35C_node;
extern void *lbl_803E6F78[16];

    M2C_UNK fn_8035EB38();

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

static inline void SetVec4_80031B38(void *p, f32 x, f32 y, f32 z, f32 w) {
    M2C_FIELD(p, f32 *, 0) = x;
    ((Obj803E6F78 *)p)->f4 = y;
    ((Obj803E6F78 *)p)->f8 = z;
    ((Obj803E6F78 *)p)->fC = w;
}

static inline u32 SwapU32_80048E44(u32 x) {
    return ABDA_SWAP32(x);
}

static inline u32 SwapU32p_8004747C(void *p) {
    return __lwbrx(p, 0);
}

static inline f32 SwapF32Pair_8005F35C(f32 *p) {
    f32 pair[2];
    f32 raw = *p;
    pair[0] = raw;
    *(u32 *)&pair[1] = SwapU32p_8004747C(&pair[0]);
    return pair[1];
}

static inline f32 SwapF32p_8004747C(f32 *p) {
 f32 v;
 u32 u;
 v = *p;
 u = SwapU32p_8004747C(&v);
 return *(f32 *)&u;
}

static inline void LoadVec3_8005F2E4(S_LoadVec3_8005F2E4_8005F184 *self, f32 *p) {
    SetVec4_80031B38((char *) self + 0x38, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), 1.0f);
    self->f0 |= 0x10000000;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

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

void fn_800233D8(void);

void fn_80023824(void *arg0, f32 farg0, f32 farg1, f32 farg2);

#define U(o) M2C_FIELD(arg0

#undef U

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005F184(Obj803E6F78 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;
    u32 raw2;
    S8005F184_data *data;

    fn_80022978(arg0);
    data = arg0->f2C;
    M2C_FIELD(arg0, void **, 4) = lbl_803E6F78;
    raw = *data->f10;
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        goto fail;
    }
    raw2 = *data->f14;
    if ((((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000))) == 0) {
fail:
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    return (M2C_UNK) arg0;
}

void *fn_8005F224(void *arg0, s32 arg1) {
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

void fn_8005F27C(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005F184(Obj803E6F78 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x48);
    if (ptr != NULL) {
        fn_8005F184(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
}

s32 fn_8005F2DC(void) {
    return 0x12C;
}

void fn_8005F2E4(void *arg0) {
    LoadVec3_8005F2E4(arg0, M2C_FIELD(arg0, f32 **, 0x2C));
}

void fn_8005F35C(void *arg0) {
    M2C_UNK fn_8039E508();
    M2C_UNK fn_8039E750();
    s32 fn_8035EB38(s32);
    void fn_80023824(void *, f32, f32, f32);
    f32 fn_8039DF18(f32);
    extern s32 lbl_805709A0;
    
    s32 off;
    f32 *pa;
    u8 *out;
    s32 i;
    u8 *node;
    s32 found;
    f32 range, zero, total;
    u8 mtx[0x30];
    f32 v[4];
    s32 ang[4];
    f32 angles[2];

    if (((Obj803E6F78 *)arg0)->f0 & 0x40000000) {
        return;
    }
    fn_8039E508(mtx, fn_8035EB38(M2C_FIELD((void *)lbl_805709A0, s32 *, 0x24)));
    fn_8039E750(v, mtx, (u8 *)arg0 + 0x38);
    fn_80023824(ang, v[0], v[1], v[2]);
    if (ang[1] > 0x8000) {
        ang[1] -= 0x10000;
    } else if (ang[1] < -0x8000) {
        ang[1] += 0x10000;
    }
    if (ang[0] > 0x8000) {
        ang[0] -= 0x10000;
    } else if (ang[0] < -0x8000) {
        ang[0] += 0x10000;
    }
    angles[0] = 0.00549316406f * (f32)ang[1];
    angles[1] = 0.00549316406f * (f32)ang[0];
    out = arg0;
    pa = angles;
    zero = 0.0f;
    range = 1.0f;
    for (i = 0, off = 0; i < 2; i++, off += 4, pa++, out += 4) {
        f32 key;
        u32 j;
        found = 0;
        total = 0.0f;
        node = M2C_FIELD((u8 *)((Obj803E6F78 *)arg0)->f2C + off, u8 **, 0x10);
        key = fn_8039DF18(*pa);
        for (j = 0; j < SwapU32_80048E44(((S8005F35C_node *)node)->f0); j++) {
            f32 *k = M2C_FIELD(((S8005F35C_node *)node)->f4[j], f32 **, 4);
            if (SwapF32Pair_8005F35C(&k[0]) <= key && key <= SwapF32Pair_8005F35C(&k[1])) {
                ((Obj803E6F78 *)out)->f30 = (key - SwapF32Pair_8005F35C(&k[0])) * SwapF32Pair_8005F35C(&k[2]) + total;
                if (*pa < zero) {
                    ((Obj803E6F78 *)out)->f30 = -((Obj803E6F78 *)out)->f30;
                }
                found = 1;
                break;
            }
            total += SwapF32Pair_8005F35C(&k[2]) * (SwapF32Pair_8005F35C(&k[1]) - SwapF32Pair_8005F35C(&k[0]));
        }
        if (!found) {
            ((Obj803E6F78 *)out)->f30 = zero;
        } else if (((Obj803E6F78 *)out)->f30 < zero) {
            ((Obj803E6F78 *)out)->f30 += range;
        } else if (((Obj803E6F78 *)out)->f30 > range) {
            ((Obj803E6F78 *)out)->f30 -= range;
        }
    }
}

void fn_8005F664(Obj803E6F78 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_8005F6A4(void *arg0)
{
  int new_var3;
  s32 fn_8036B2B4(s32, s32, u32, f32, f32, f32);
  char *new_var;
  s32 fn_8036B2EC(s32, s32, f32 *, f32 *, u32);
  f32 spC;
  int new_var4;
  f32 sp8;
  s32 temp_r0;
  u32 temp_r5;
  u32 temp_r7;
  int new_var2;
  void *temp_r4;
  void *temp_r4_2;
  void *temp_r4_3;
  void *temp_r4_4;
  if ((*((s32 *) (((char *) arg0) + 0))) & 0x10000000)
  {
    temp_r4 = *((void **) (((char *) arg0) + 0x28));
    if (((s32) (*((s32 *) (((char *) temp_r4) + 0x2C)))) == 8)
    {
      new_var = (char *) arg0;
      *((f32 *) (((char *) temp_r4) + 0x3C)) = (f32) ((*((f32 *) (((char *) temp_r4) + 0x3C))) + (*((f32 *) (((char *) arg0) + (0x30 & 0xFFFFFFFFu)))));
      temp_r4_2 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_2) + 0x40)) = (f32) ((*((f32 *) (((char *) temp_r4_2) + 0x40))) + (*((f32 *) (new_var + 0x34))));
      temp_r4_3 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_3) + 0x44)) = (f32) ((*((f32 *) (((char *) temp_r4_3) + 0x44))) + (*((f32 *) (((char *) arg0) + 0x30))));
      temp_r4_4 = *((void **) (((char *) arg0) + 0x28));
      *((f32 *) (((char *) temp_r4_4) + 0x48)) = (f32) ((*((f32 *) (((char *) temp_r4_4) + 0x48))) + (*((f32 *) (((char *) arg0) + 0x34))));
      return;
    }
    temp_r0 = *((s32 *) (((char *) temp_r4) + 0x20));
    if (temp_r0 != 0)
    {
      temp_r7 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 0xC));
      new_var3 = 4;
      new_var4 = 0xFF00;
      fn_8036B2EC(temp_r0, ((((temp_r7 >> 8U) & new_var4) & (~0xFF)) | (temp_r7 >> 0x18U)) | (((((temp_r7 << new_var3) << new_var3) & 0xFF0000) & (~0xFF000000)) | (temp_r7 << 0x18)), &spC, &sp8, temp_r7);
      new_var2 = ~0xFF000000;
      temp_r5 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 0xC));
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18)), temp_r5, spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34))), spC);
    }
  }
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6F78-0x803E6FB8 */
void *lbl_803E6F78[16] = {
    0, 0, &fn_8005F224, &fn_8005F2E4,
    &fn_8005F35C, &fn_80022C44, &fn_8005F664, &fn_8005F6A4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
