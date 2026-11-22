/* Functions from 0x8002A9F8 to 0x8002AC78, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5520[16];

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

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

s32 fn_8001BAA0(s32 arg0);

M2C_UNK fn_8001BB14(s32 arg0);

void fn_8001BB1C(void);

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

#pragma push

M2C_UNK fn_8002A9F8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5520;
    M2C_FIELD(arg0, s32 *, 0x14) |= 0x40;
#pragma cplusplus on
    ((VBase4 *) arg0)->v13();
    return (M2C_UNK) arg0;
}
#pragma pop

void *fn_8002AA54(void *arg0, s32 arg1) {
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

void fn_8002AAAC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8002A9F8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8002A9F8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8002AB0C(void) {
    return 0x26F;
}
void fn_8002AB14(void *arg0) {
s32 fn_8001BAA0(s32);
void fn_803629D0(s32,s32,s32,s32,void *);
extern s32 lbl_805709A0;

s32 a,b,c,ctx;
s32 sp8[8];
if (!(M2C_FIELD(arg0,u32 *,0)&0x40000000)) {
a=fn_8001BAA0(0);
b=fn_8001BAA0(1);
c=fn_8001BAA0(2);
if (a==0 || b==0) return;
ctx=lbl_805709A0;
sp8[0]=(s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x0));
M2C_FIELD(sp8,f32 *,4)=M2C_FIELD(arg0,f32 *,0x30);
M2C_FIELD(sp8,f32 *,8)=M2C_FIELD(arg0,f32 *,0x34);
M2C_FIELD(sp8,f32 *,0xC)=M2C_FIELD(arg0,f32 *,0x38);
M2C_FIELD(sp8,f32 *,0x10)=M2C_FIELD(arg0,f32 *,0x3C);
if (ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4))!=0 && !(M2C_FIELD(arg0,u32 *,0)&1)) {
sp8[5]=1;
} else {
sp8[5]=0;
}
fn_803629D0(ctx,a,b,0.0f==M2C_FIELD(sp8,f32 *,0x10)?0:c,sp8);
M2C_FIELD(arg0,u32 *,0)|=1;
}
}

void fn_8002AC40(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_8002AC60(void *arg0) {
    
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) 0.0f;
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

/* .data 0x803E5520-0x803E5560 */
void *lbl_803E5520[16] = {
    0, 0, &fn_8002AA54, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_8002AB14, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_8002AC40, &fn_8002AC60
};
