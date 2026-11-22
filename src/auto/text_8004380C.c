/* Functions from 0x8004380C to 0x80043C04, a part of text_80043650.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803E5EB8[16];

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
extern "C" void *lbl_8056FC78;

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

M2C_UNK fn_8004380C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5EB8;
    M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = M2C_FIELD(arg0, s32 *, 0x44) = M2C_FIELD(arg0, s32 *, 0x48) = 0;
    return (M2C_UNK) arg0;
}

void *fn_80043864(void *arg0, s32 arg1) {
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

void fn_800438BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004380C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_8004380C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004391C(void) {
    return 0x16;
}

#pragma global_optimizer off

void fn_80043924(void *arg0) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);
 
 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t; f32 time; f32 half; f32 value;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
 if(ABDA_SWAP32(raw)!=0) {
 time=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 half=0.5f*time;
 t=half*time;
 value=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8);
 v8=value;
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(182.044449f*(t* *(f32*)&b8));
 v4=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(182.044449f*(t* *(f32*)&b4));
 v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32*,0x30)=fn_80381544(182.044449f*(t* *(f32*)&b0));
 M2C_FIELD(arg0,s32*,0x34)=r30;
 M2C_FIELD(arg0,s32*,0x38)=r29;
 }
 M2C_FIELD(arg0,u32*,0)|=0x10000000;
}

void fn_80043A54(void *arg0, f32 dt) {
 s32 fn_80381544(f32);
 f32 fn_80022DB8(void*,u32);
 
 u32 b0; f32 v0; u32 b4; f32 v4; u32 b8; f32 v8;
 s32 r30; s32 r29; u32 raw; f32 t, next;
 s32 x,y,z;
 x=M2C_FIELD(arg0,s32*,0x30)+M2C_FIELD(arg0,s32*,0x40);
 y=M2C_FIELD(arg0,s32*,0x34)+M2C_FIELD(arg0,s32*,0x44);
 z=M2C_FIELD(arg0,s32*,0x38)+M2C_FIELD(arg0,s32*,0x48);
 M2C_FIELD(arg0,s32*,0x30)=x;
 M2C_FIELD(arg0,s32*,0x34)=y;
 M2C_FIELD(arg0,s32*,0x38)=z;
 raw=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),u32*,0xC);
 t=fn_80022DB8(arg0,ABDA_SWAP32(raw));
 next=t+dt;
 v8=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,8);
 t=0.5f*(next*next-t*t);
 b8=__lwbrx(&v8,0);
 r29=fn_80381544(182.044449f*(t* *(f32*)&b8));
 v4=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,4);
 b4=__lwbrx(&v4,0);
 r30=fn_80381544(182.044449f*(t* *(f32*)&b4));
 v0=M2C_FIELD(M2C_FIELD(arg0,void**,0x2C),f32*,0);
 b0=__lwbrx(&v0,0);
 M2C_FIELD(arg0,s32*,0x40)=fn_80381544(182.044449f*(t* *(f32*)&b0));
 M2C_FIELD(arg0,s32*,0x44)=r30;
 M2C_FIELD(arg0,s32*,0x48)=r29;
}

void fn_80043B9C(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80043BDC(void *arg0, s32 arg1) {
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

/* .data 0x803E5E78-0x803E5EF8 */

void *lbl_803E5EB8[16] = {
    0, 0, &fn_80043864, &fn_80043924,
    &fn_80043A54, &fn_80022C44, &fn_80043B9C, &fn_80043BDC,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
