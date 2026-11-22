/* Functions from 0x800554BC to 0x800558BC, a part of text_80054184.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E69F8[16];

s32 fn_8000D760(s32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

f32 fn_80372FDC(void);
f32 fn_80372FEC(void);

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void destroy();
};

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

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_800554BC(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E69F8;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return arg0;
}

void *fn_80055504(void *arg0, s32 arg1) {
    void fn_8005583C(void *);
    M2C_UNK fn_80022A28(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 4) = lbl_803E69F8;
        if (!(M2C_FIELD(arg0, u32 *, 0) & 0x08000000)) {
            fn_8005583C(arg0);
        }
        fn_80022A28(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

void fn_8005557C(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_800554BC(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x38);
    if (ptr != NULL) {
        fn_800554BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800555DC(void) {
    return 0xFC;
}

#pragma global_optimizer off

void fn_800555E4(void *arg0) {
void *fn_80370B34(void *,s32,s32,u32,s32,s32,s32);
void *fn_8037139C(void *,void *,s32);
s32 fn_803718D8(void *);
void fn_80354900(u64);
void fn_8005583C(void *);
void fn_8036AFA8(void *,u32,void *,u32);
M2C_UNK fn_8036AF20(s32,s32);
void *obj;
void *parent;
void *slot;
u32 raw;
obj=(void *)fn_8000D760(0x40);
if(obj) obj=fn_80370B34(obj,0,0,0xf2000000,0,0,0);
M2C_FIELD(arg0,void **,0x34)=obj;
if(obj) {
slot=(u8 *)arg0+0x34;
obj=(void *)fn_8000D760(0x48);
if(obj) obj=fn_8037139C(obj,slot,1);
M2C_FIELD(arg0,void **,0x30)=obj;
if(obj) {
while(!fn_803718D8(M2C_FIELD(arg0,void **,0x30)))
fn_80354900(((s64)((*(u32 *)0x800000f8/4)/125000)*5)/8);
parent=M2C_FIELD(arg0,void **,0x28);
if(M2C_FIELD(parent,s32 *,0x2c)==8) {
M2C_FIELD(parent,void **,0x34)=M2C_FIELD(arg0,void **,0x30);
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),s32 *,0x38)=0;
} else if(M2C_FIELD(parent,void **,0x20)) {
raw=*M2C_FIELD(arg0,u32 **,0x2c);
if((s32)ABDA_SWAP32(raw)>=0)
fn_8036AFA8(M2C_FIELD(parent,void **,0x20),ABDA_SWAP32(raw),M2C_FIELD(arg0,void **,0x30),0);
else fn_8036AF20(M2C_FIELD(parent,s32 *,0x20),M2C_FIELD(arg0,s32 *,0x30));
}
M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x58)|=8;
return;
}
}
fn_8005583C(arg0);
M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}
#pragma global_optimizer reset

void fn_80055780(void *arg0) {
    f32 fn_80372FDC();
    f32 fn_80372FEC();
    void *p;
    f32 div;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000) && M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x2C) == 8) {
        div = fn_80372FDC() <= 512.0f ? 512.0f : 1024.0f;
        p = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(p, f32 *, 0x44) = M2C_FIELD(p, f32 *, 0x3C) + fn_80372FDC() / div;
        p = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(p, f32 *, 0x48) = fn_80372FEC() / 512.0f + M2C_FIELD(p, f32 *, 0x40);
    }
}

void fn_80055828(void *arg0) {
    void fn_8005583C(void *);

    if (M2C_FIELD(arg0, s32 *, 0) & 0x08000000) {
        return;
    }
    fn_8005583C(arg0);
}

#pragma cplusplus on
extern "C" void fn_8005583C(void *arg0) {
    Obj *obj;

    obj = M2C_FIELD(arg0, Obj **, 0x34);
    if (obj != 0) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x34) = 0;
    }
    obj = M2C_FIELD(arg0, Obj **, 0x30);
    if (obj != 0) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x30) = 0;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 0x08000000;
}

#pragma cplusplus reset

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E69F8-0x803E6A38 */
void *lbl_803E69F8[16] = {
    0, 0, &fn_80055504, &fn_800555E4,
    &fn_80055780, &fn_80022C44, &fn_80055828, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
