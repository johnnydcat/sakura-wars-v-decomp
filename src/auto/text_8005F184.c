/* Functions from 0x8005F184 to 0x8005F7B0, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80362BB0.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction300: vtable AbkAction300_vtbl (auto/text_8005F184.c); ctor/dtor AbkAction300_ctor; alloc size 0x48 */
typedef struct AbkAction300 {
    union { u32 f0; f32 f0_f; };
    void *f4;
    f32 f8;
    f32 fC;
    u8 p10[0x1C];
    struct S8005F184_data *f2C;
    f32 f30;
    f32 f34;
    f32 f38[4];
} AbkAction300;
/* S8005F184_data: pointer type inferred from use (tinf): AbkAction300_ctor:data */
#define S8005F184_data_MEMBERS \
    f32 f0[4]; \
    struct S8005F35C_node *f10[2];
typedef struct S8005F184_data { S8005F184_data_MEMBERS } S8005F184_data;
/* S8005F35C_node: pointer type inferred from use (tinf): AbkAction300_CalcUpdate:node */
#define S8005F35C_node_MEMBERS \
    u32 f0; \
    struct T_8005F184_2 **f4;
typedef struct S8005F35C_node { S8005F35C_node_MEMBERS } S8005F35C_node;
/* pointee structs (pointer analysis, s58) */
typedef struct T_8005F184_2 T_8005F184_2;
#define T_8005F184_2_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_8005F184_2 { T_8005F184_2_MEMBERS };
extern void *AbkAction300_vtbl[16];

    M2C_UNK HyCamera_GetViewMatrixPtr();

extern S80362BB0 *gHyCurrentEnv;

extern s32 gAbkWorkHeap;

#define ABDA_SWAP32(x) SWV_SWAP32(x, ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000))))

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

static inline void SetVec4_80031B38(f32 *p, f32 x, f32 y, f32 z, f32 w) {
    p[0] = x;
    p[1] = y;
    p[2] = z;
    p[3] = w;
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

static inline void LoadVec3_8005F2E4(AbkAction300 *self, f32 *p) {
    SetVec4_80031B38(self->f38, SwapF32p_8004747C(&p[0]), SwapF32p_8004747C(&p[1]), SwapF32p_8004747C(&p[2]), 1.0f);
    self->f0 |= 0x10000000;
}

M2C_UNK AbkNew(s32 arg0);

#ifdef TARGET_PC
void AbkDelete(void *);
#else
void AbkDelete(void);
#endif

void AbkAction_ResetParams(void);

M2C_UNK AbkAction_dtor(void *arg0, s32 arg1);

void AbkAction_OnMessage(void);

void AbkAction_CalcExit(void);

void AbkAction_DrawEnter(void);

void AbkAction_DrawUpdate(void);

void AbkAction_DrawExit(void);

void AbkAction_DrawHold(void);

void AbkAction_DrawPost(void);

s32 fn_80022D84(void *arg0);

void AbkAction_AddParam(void);

void AbkCalcDirAngles(void *arg0, f32 farg0, f32 farg1, f32 farg2);



static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK AbkAction300_ctor(AbkAction300 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;
    u32 raw2;
    S8005F184_data *data;

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3);
#else
    AbkAction_ctor(arg0);
#endif
    data = arg0->f2C;
    arg0->f4 = AbkAction300_vtbl;
    raw = data->f10[0]->f0;
    if (SWV_SWAP32(raw, (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)))) == 0) {
        goto fail;
    }
    raw2 = data->f10[1]->f0;
    if (SWV_SWAP32(raw2, (((raw2 >> 24) | ((raw2 >> 8) & 0xFF00)) | ((raw2 << 24) | ((raw2 << 8) & 0xFF0000)))) == 0) {
fail:
        arg0->f0 |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction300_dtor(void *arg0, s32 arg1) {
    M2C_UNK AbkAction_dtor(void *, s32);
#ifdef TARGET_PC
    void AbkDelete(void *);
#else
    void AbkDelete();
#endif

    if (arg0 != NULL) {
        AbkAction_dtor(arg0, 0);
        if (arg1 > 0) {
            AbkDelete(arg0);
        }
    }
    return arg0;
}

#ifdef TARGET_PC
void * AbkAction300_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#else
void AbkAction300_Create(void *arg0, void *arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction300_ctor(AbkAction300 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x48);
    if (ptr != NULL) {
        AbkAction300_ctor(ptr, arg0, (M2C_UNK) arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction300_GetType(void) {
    return 0x12C;
}

void AbkAction300_CalcEnter(AbkAction300 *arg0) {
    LoadVec3_8005F2E4(arg0, arg0->f2C->f0);
}

void AbkAction300_CalcUpdate(AbkAction300 *arg0) {
    M2C_UNK IzMtx_Transpose();
    M2C_UNK IzMtx_MultVecRot();
    s32 HyCamera_GetViewMatrixPtr(s32);
    void AbkCalcDirAngles(void *, f32, f32, f32);
    f32 IzFAbs(f32);
    extern S80362BB0 *gHyCurrentEnv;
    
    f32 *pa;
    AbkAction300 *out;
    s32 i;
    S8005F35C_node *node;
    s32 found;
    f32 range, zero, total;
    u8 mtx[0x30];
    f32 v[4];
    s32 ang[4];
    f32 angles[2];

    if (arg0->f0 & 0x40000000) {
        return;
    }
    IzMtx_Transpose(mtx, HyCamera_GetViewMatrixPtr(gHyCurrentEnv->f24));
    IzMtx_MultVecRot(v, mtx, arg0->f38);
    AbkCalcDirAngles(ang, v[0], v[1], v[2]);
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
    for (i = 0; i < 2; i++, pa++, out = (AbkAction300 *)&out->f4) {
        f32 key;
        u32 j;
        found = 0;
        total = 0.0f;
        node = arg0->f2C->f10[i];
        key = IzFAbs(*pa);
        for (j = 0; j < SwapU32_80048E44(node->f0); j++) {
            f32 *k = node->f4[j]->f4;
            if (SwapF32Pair_8005F35C(&k[0]) <= key && key <= SwapF32Pair_8005F35C(&k[1])) {
                out->f30 = (key - SwapF32Pair_8005F35C(&k[0])) * SwapF32Pair_8005F35C(&k[2]) + total;
                if (*pa < zero) {
                    out->f30 = -out->f30;
                }
                found = 1;
                break;
            }
            total += SwapF32Pair_8005F35C(&k[2]) * (SwapF32Pair_8005F35C(&k[1]) - SwapF32Pair_8005F35C(&k[0]));
        }
        if (!found) {
            out->f30 = zero;
        } else if (out->f30 < zero) {
            out->f30 += range;
        } else if (out->f30 > range) {
            out->f30 -= range;
        }
    }
}

void AbkAction300_CalcHold(AbkAction300 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction300_CalcPost(void *arg0)
{
  int new_var3;
#ifdef TARGET_PC
  void fn_8036B2B4(s32, s32, f32, f32);
#else
  s32 fn_8036B2B4(s32, s32, u32, f32, f32, f32);
#endif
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
      fn_8036B2EC(temp_r0, SWV_SWAP32(temp_r7, ((((temp_r7 >> 8U) & new_var4) & (~0xFF)) | (temp_r7 >> 0x18U)) | (((((temp_r7 << new_var3) << new_var3) & 0xFF0000) & (~0xFF000000)) | (temp_r7 << 0x18))), &spC, &sp8, temp_r7);
      new_var2 = ~0xFF000000;
      temp_r5 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 0xC));
#ifdef TARGET_PC
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), SWV_SWAP32(temp_r5, ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18))), spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34))));
#else
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), SWV_SWAP32(temp_r5, ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18))), temp_r5, spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34))), spC);
#endif
    }
  }
}

/* MrsDebugScene_SInit is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6F78-0x803E6FB8 */
void *AbkAction300_vtbl[16] = {
    0, 0, &AbkAction300_dtor, &AbkAction300_CalcEnter,
    &AbkAction300_CalcUpdate, &AbkAction_CalcExit, &AbkAction300_CalcHold, &AbkAction300_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
