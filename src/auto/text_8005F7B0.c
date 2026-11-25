/* Functions from 0x8005F7B0 to 0x8005FB88, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* AbkAction301: vtable AbkAction301_vtbl (auto/text_8005F7B0.c); ctor/dtor AbkAction301_ctor; alloc size 0x38 */
typedef struct AbkAction301 {
    u32 f0;
    void *f4;
    u8 p8[0x24];
    struct T_8005F7B0_0 *f2C;
    f32 f30;
    f32 f34;
} AbkAction301;
/* pointee structs (pointer analysis, s58) */
typedef struct T_8005F7B0_0 T_8005F7B0_0;
#define T_8005F7B0_0_MEMBERS \
    f32 f0; \
    f32 f4; \
    u8 p8[0x4]; \
    u32 fC;
struct T_8005F7B0_0 { T_8005F7B0_0_MEMBERS };
extern void *AbkAction301_vtbl[16];

extern s32 gAbkWorkHeap;

typedef void *Ret80022978;
Ret80022978 AbkAction_ctor();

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

f32 AbkAction_GetTime(void *arg0, u32 arg1);

void AbkAction_AddParam(void);


static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK AbkAction301_ctor(AbkAction301 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *AbkAction_ctor();

#ifdef TARGET_PC
    AbkAction_ctor(arg0, arg1, arg2, arg3); /* PC: r4-r6 forwarded */
#else
    AbkAction_ctor(arg0);
#endif
    arg0->f4 = AbkAction301_vtbl;
    arg0->f30 = 0.0f;
    arg0->f34 = 0.0f;
    return (M2C_UNK) arg0;
}

void *AbkAction301_dtor(void *arg0, s32 arg1) {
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
void * AbkAction301_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#else
void AbkAction301_Create(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
#endif
    M2C_UNK AbkAction301_ctor(AbkAction301 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) AbkNew(0x38);
    if (ptr != NULL) {
        AbkAction301_ctor(ptr, arg0, arg1, arg2);
    }
#ifdef TARGET_PC
    return (void *)ptr; /* PC: callers read r3 = the new object or NULL */
#endif
}

s32 AbkAction301_GetType(void) {
    return 0x12D;
}

void AbkAction301_CalcEnter(void) {

}

#ifdef TARGET_PC
void AbkAction301_CalcUpdate(AbkAction301 *arg0, s32 swv_r4, f32 farg0) { /* PC: callers pass r4 (the matrix) too */
#else
void AbkAction301_CalcUpdate(AbkAction301 *arg0, f32 farg0) {
#endif
#ifdef TARGET_PC
    f64 atan2(f64, f64); f64 fmod(f64, f64); /* the game's "atan2" symbol is fmod (b __ieee754_fmod) */
#else
    f64 atan2(f32,f32);
#endif
    
    u32 u0; f32 v0;
    u32 u1; f32 v1;
    u32 u2; f32 v2;
    u32 u3; f32 v3;
    f32 t, x, y;
    u32 raw;
    if (!(arg0->f0&0x10000000)) {
        raw=arg0->f2C->fC;
        t=AbkAction_GetTime(arg0,SWV_SWAP32(raw, __rlwimi((raw>>8)&0xFF00,raw,8,24,31) | __rlwimi((raw<<8)&0xFF0000,raw,24,0,7)));
        v0=arg0->f2C->f0; u0=__lwbrx(&v0,0);
#ifdef TARGET_PC
        x=fmod(t * *(f32*)&u0,1.0);
#else
        x=((f64 (*)(f64,f64))atan2)(t * *(f32*)&u0,1.0);
#endif
        v1=arg0->f2C->f4; u1=__lwbrx(&v1,0);
#ifdef TARGET_PC
        y=fmod(t * *(f32*)&u1,1.0);
#else
        y=((f64 (*)(f64,f64))atan2)(t * *(f32*)&u1,1.0);
#endif
        arg0->f0|=0x10000000;
    } else {
        v2=arg0->f2C->f0; u2=__lwbrx(&v2,0);
        x=farg0 * *(f32*)&u2 + arg0->f30;
        if (x<0.0f) x+=1.0f;
        else if (x>1.0f) x-=1.0f;
        v3=arg0->f2C->f4; u3=__lwbrx(&v3,0);
        y=farg0 * *(f32*)&u3 + arg0->f34;
        if (y<0.0f) y+=1.0f;
        else if (y>1.0f) y-=1.0f;
    }
    arg0->f30=x;
    arg0->f34=y;
}

void AbkAction301_CalcHold(AbkAction301 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void AbkAction301_CalcPost(void *arg0)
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
      temp_r7 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 8));
      new_var3 = 4;
      new_var4 = 0xFF00;
      fn_8036B2EC(temp_r0, SWV_SWAP32(temp_r7, ((((temp_r7 >> 8U) & new_var4) & (~0xFF)) | (temp_r7 >> 0x18U)) | (((((temp_r7 << new_var3) << new_var3) & 0xFF0000) & (~0xFF000000)) | (temp_r7 << 0x18))), &spC, &sp8, temp_r7);
      new_var2 = ~0xFF000000;
      temp_r5 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 8));
#ifdef TARGET_PC
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), SWV_SWAP32(temp_r5, ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18))), spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34)))); /* PC: r3, r4, f1, f2 per asm (r5/f3 are leftovers) */
#else
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), SWV_SWAP32(temp_r5, ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18))), temp_r5, spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34))), spC);
#endif
    }
  }
}

/* .data 0x803E6FB8-0x803E6FF8 */
void *AbkAction301_vtbl[16] = {
    0, 0, &AbkAction301_dtor, &AbkAction301_CalcEnter,
    &AbkAction301_CalcUpdate, &AbkAction_CalcExit, &AbkAction301_CalcHold, &AbkAction301_CalcPost,
    &AbkAction_DrawEnter, &AbkAction_DrawUpdate, &AbkAction_DrawExit, &AbkAction_DrawHold,
    &AbkAction_DrawPost, &AbkAction_OnMessage, &AbkAction_AddParam, &AbkAction_ResetParams
};
