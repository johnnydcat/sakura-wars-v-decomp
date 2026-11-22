/* Functions from 0x80043C04 to 0x80043F84, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5EF8[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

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

/* vtable setup for lbl_803E5D18 */

M2C_UNK fn_80043C04(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5EF8;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80043C50(void *arg0, s32 arg1) {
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

void fn_80043CA8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80043C04(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80043C04(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80043D08(void) {
    return 0x15;
}

void fn_80043D10(void *arg0) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);
 
 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
 t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 v8=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8);
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(182.04445f*(t* *(f32*)&b8));
 v4=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(182.04445f*(t* *(f32*)&b4));
 v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32*,0x30)=fn_80381544(182.04445f*(t* *(f32*)&b0));
 M2C_FIELD(arg0,s32*,0x34)=r30;
 M2C_FIELD(arg0,s32*,0x38)=r29;
 M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_80043E20(void *arg0, f32 farg0) {
 s32 fn_80381544(f32);
 
 u32 b0; f32 v0;
 u32 b4; f32 v4;
 u32 b8; f32 v8;
 if(M2C_FIELD(arg0,u32 *,0)&1) {
 v0=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32 *,48)+=fn_80381544(182.04445f*(farg0 * *(f32 *)&b0));
v4=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4);
 b4=__lwbrx(&v4,0);
 M2C_FIELD(arg0,s32 *,52)+=fn_80381544(182.04445f*(farg0 * *(f32 *)&b4));
v8=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8);
 b8=__lwbrx(&v8,0);
 M2C_FIELD(arg0,s32 *,56)+=fn_80381544(182.04445f*(farg0 * *(f32 *)&b8));
 }
 M2C_FIELD(arg0,u32 *,0)|=1;
}

void fn_80043F1C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80043F5C(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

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

/* .data 0x803E5EF8-0x803E5F38 */
void *lbl_803E5EF8[16] = {
    0, 0, &fn_80043C50, &fn_80043D10,
    &fn_80043E20, &fn_80022C44, &fn_80043F1C, &fn_80043F5C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
