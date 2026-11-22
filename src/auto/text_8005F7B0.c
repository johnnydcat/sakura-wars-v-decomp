/* Functions from 0x8005F7B0 to 0x8005FB88, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6FB8[16];

extern s32 lbl_8056FDA0;

#include "stdarg.h"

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

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

#define U(o) M2C_FIELD(arg0,u32*,o)

#undef U

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

M2C_UNK fn_8005F7B0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6FB8;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    return (M2C_UNK) arg0;
}

void *fn_8005F7F8(void *arg0, s32 arg1) {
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

void fn_8005F850(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005F7B0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_8005F7B0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005F8B0(void) {
    return 0x12D;
}

void fn_8005F8B8(void) {

}

void fn_8005F8BC(void *arg0, f32 farg0) {
    f64 fn_80224580(f32,f32);
    
    u32 u0; f32 v0;
    u32 u1; f32 v1;
    u32 u2; f32 v2;
    u32 u3; f32 v3;
    f32 t, x, y;
    u32 raw;
    if (!(M2C_FIELD(arg0,u32*,0)&0x10000000)) {
        raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
        t=fn_80022DB8(arg0,__rlwimi((raw>>8)&0xFF00,raw,8,24,31) | __rlwimi((raw<<8)&0xFF0000,raw,24,0,7));
        v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0); u0=__lwbrx(&v0,0);
        x=((f64 (*)(f64,f64))fn_80224580)(t * *(f32*)&u0,1.0);
        v1=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4); u1=__lwbrx(&v1,0);
        y=((f64 (*)(f64,f64))fn_80224580)(t * *(f32*)&u1,1.0);
        M2C_FIELD(arg0,u32*,0)|=0x10000000;
    } else {
        v2=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0); u2=__lwbrx(&v2,0);
        x=farg0 * *(f32*)&u2 + M2C_FIELD(arg0,f32*,0x30);
        if (x<0.0f) x+=1.0f;
        else if (x>1.0f) x-=1.0f;
        v3=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4); u3=__lwbrx(&v3,0);
        y=farg0 * *(f32*)&u3 + M2C_FIELD(arg0,f32*,0x34);
        if (y<0.0f) y+=1.0f;
        else if (y>1.0f) y-=1.0f;
    }
    M2C_FIELD(arg0,f32*,0x30)=x;
    M2C_FIELD(arg0,f32*,0x34)=y;
}

void fn_8005FA3C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005FA7C(void *arg0)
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
      temp_r7 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 8));
      new_var3 = 4;
      new_var4 = 0xFF00;
      fn_8036B2EC(temp_r0, ((((temp_r7 >> 8U) & new_var4) & (~0xFF)) | (temp_r7 >> 0x18U)) | (((((temp_r7 << new_var3) << new_var3) & 0xFF0000) & (~0xFF000000)) | (temp_r7 << 0x18)), &spC, &sp8, temp_r7);
      new_var2 = ~0xFF000000;
      temp_r5 = *((u32 *) (((char *) (*((void **) (((char *) arg0) + 0x2C)))) + 8));
      fn_8036B2B4(*((s32 *) (((char *) (*((void **) (((char *) arg0) + 0x28)))) + 0x20)), ((((temp_r5 >> 8U) & new_var4) & (~0xFF)) | (temp_r5 >> 0x18U)) | ((((temp_r5 << 8) & 0xFF0000) & new_var2) | (temp_r5 << 0x18)), temp_r5, spC + (*((f32 *) (((char *) arg0) + 0x30))), sp8 + (*((f32 *) (((char *) arg0) + 0x34))), spC);
    }
  }
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6FB8-0x803E6FF8 */
void *lbl_803E6FB8[16] = {
    0, 0, &fn_8005F7F8, &fn_8005F8B8,
    &fn_8005F8BC, &fn_80022C44, &fn_8005FA3C, &fn_8005FA7C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
