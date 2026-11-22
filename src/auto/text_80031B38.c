/* Functions from 0x80031B38 to 0x80031E9C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E58E0[16];

M2C_UNK fn_803A1010();

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct VBase4 {
    u8 pad[4];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
};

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
    M2C_FIELD(p, f32 *, 4) = y;
    M2C_FIELD(p, f32 *, 8) = z;
    M2C_FIELD(p, f32 *, 0xC) = w;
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

static inline void SetVec4_80046DF0(f32 *dst, f32 x, f32 y, f32 z, f32 w) {
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = w;
}

#pragma cplusplus on

extern "C" u8 lbl_803DFB20[];
extern "C" void *lbl_8056FC78;

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" u8 lbl_803DFDC8[];
extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

s32 fn_80022D84(void *arg0);

/* Co form. */

/* Restore the surrounding C compilation state. */

#pragma 

#pragma push
#pragma cplusplus on
extern "C" M2C_UNK fn_80031B38(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E58E0;
    ((VBase4 *) arg0)->v13();
    SetVec4_80031B38((u8 *) arg0 + 0x3C,
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 8)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC)),
                     SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10)),
                     1.0f);
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_80031BE8(void *arg0, s32 arg1) {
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

void fn_80031C40(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80031B38(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x4C);
    if (ptr != NULL) {
        fn_80031B38(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80031CA0(void) {
    return 0x262;
}

void fn_80031CA8(s32 *arg0) {
    *arg0 |= 0x10000000;
}

void fn_80031CB8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80031CF8(void *arg0) {
 s32 fn_80381544(f32);
 f32 fn_8039DFA8(s32);
 f32 fn_8039DFF4(s32);
 
 f32 c;
 u32 x, y;
 s32 mode;
 s32 ang;
 void *obj;
 f32 r;
 u32 flags;
 flags = M2C_FIELD(arg0, u32*, 0);
 if ((flags & 0x40000000) || !(flags & 0x10000000)) {
  return;
 }
  r = M2C_FIELD(arg0, f32*, 0x34);
  ang = fn_80381544(182.04445f * r);
  obj = NULL;
  x = M2C_FIELD(M2C_FIELD(arg0, void**, 0x2C), u32*, 0x18);
  mode = ABDA_SWAP32(x);
  if (mode == 0) {
   obj = M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), void**, 0x20);
   M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), s32*, 0x24) = 5;
   y = M2C_FIELD(M2C_FIELD(arg0, void**, 0x2C), u32*, 0x14);
   if (ABDA_SWAP32(y) != 0) M2C_FIELD(M2C_FIELD(arg0, void**, 0x28), u16*, 0x58) |= 1;
  } else if (mode == 1) {
   obj = M2C_FIELD(M2C_FIELD(arg0, void**, 0x20), void**, 0x6C);
  }
  if (obj == NULL) return;
  M2C_FIELD(obj, s32*, 0xC8) = 5;
  c = fn_8039DFF4(ang);
  M2C_FIELD(obj, f32*, 0x9C) = fn_8039DFA8(ang);
  M2C_FIELD(obj, f32*, 0xA0) = c;
  SetVec4_80046DF0((f32 *)((u8 *)obj + 0xAC), M2C_FIELD(arg0, f32 *, 0x30),
      SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x2C)),
      SwapF32p_8004747C(M2C_FIELD(arg0, f32 **, 0x2C) + 1),
      M2C_FIELD(arg0, f32 *, 0x38));
  fn_803A1010((u8*)obj + 0x7C, (u8*)arg0 + 0x3C);
}

void fn_80031E68(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 3U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_80031E88(void *arg0) {

    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
}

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

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E58E0-0x803E5920 */
void *lbl_803E58E0[16] = {
    0, 0, &fn_80031BE8, &fn_80031CA8,
    &fn_80022C40, &fn_80022C44, &fn_80031CB8, &fn_80031CF8,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80031E68, &fn_80031E88
};
