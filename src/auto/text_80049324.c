/* Functions from 0x80049324 to 0x8004989C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6338[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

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

f32 fn_8039E128(f32);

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

f32 fn_80022D94(void *arg0);

f32 fn_80022DB8(void *arg0, u32 arg1);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

M2C_UNK fn_80049324(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6338;
    M2C_FIELD(arg0, f32 *, 0x30) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    return (M2C_UNK) arg0;
}

void *fn_80049374(void *arg0, s32 arg1) {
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

void fn_800493CC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80049324(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80049324(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004942C(void) {
    return 0x2C;
}

void fn_80049434(void *arg0) {
    f32 fn_80022DB8(void *, u32);
    void fn_80049604(void *);
    
    f32 t;
    u32 raw;
    f32 x;
    f32 y;
    f32 z;

    fn_80049604(arg0);
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x1C);
    t = fn_80022DB8(arg0, ABDA_SWAP32(raw));
    z = M2C_FIELD(arg0, f32 *, 0x48) * t + 1.0f;
    y = M2C_FIELD(arg0, f32 *, 0x44) * t + 1.0f;
    x = M2C_FIELD(arg0, f32 *, 0x40) * t + 1.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = z;
    M2C_FIELD(arg0, f32 *, 0x30) = x;
    M2C_FIELD(arg0, f32 *, 0x34) = y;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0) |= 0x10000000;
}

void fn_800494BC(void *arg0, f32 farg0) {
    void fn_80049604(void *);
    void fn_803A12B0(void *, void *, f32);
    
    typedef struct {
        f32 x;
        f32 y;
        f32 z;
        f32 w;
    } Vec4;
    Vec4 sp18;
    Vec4 sp8;
    u32 raw;

    if ((M2C_FIELD(arg0, u32 *, 0) & 1) != 0) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
        if (((s32) (((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3) && (0.0f != farg0)) {
            fn_80049604(arg0);
        }
        fn_803A12B0(&sp8, (char *) arg0 + 0x40, farg0);
        sp18 = sp8;
        M2C_FIELD(arg0, f32 *, 0x30) = M2C_FIELD(arg0, f32 *, 0x30) + sp18.x;
        M2C_FIELD(arg0, f32 *, 0x34) = M2C_FIELD(arg0, f32 *, 0x34) + sp18.y;
        M2C_FIELD(arg0, f32 *, 0x38) = M2C_FIELD(arg0, f32 *, 0x38) + sp18.z;
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_800495A4(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_800495E4(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E3D0(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E3D0(arg1, arg1, (char *) arg0 + 0x30);
    }
}

void fn_80049604(void *arg0);
void fn_80049604(void *arg0) {
s32 fn_8038155C();
f32 fn_80049800(void *,s32,f32,f32);

s32 result;
u16 base;
s32 index=0;
u32 raw,raw2;
void *other,*obj,*data;
f32 a,b,c;
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18);
switch((s32)ABDA_SWAP32(raw)) {
case 0: base=M2C_FIELD(M2C_FIELD(arg0,void **,0x28),u16 *,0x56);fn_80022D94(arg0);result=fn_8038155C();index=result+base;break;
case 1: other=M2C_FIELD(arg0,void **,0x24);obj=M2C_FIELD(arg0,void **,0x28);base=M2C_FIELD(obj,u16 *,0x56);result=fn_8038155C(obj,other,M2C_FIELD(other,f32 *,0x30));index=result+base;break;
}
data=M2C_FIELD(arg0,void **,0x2C);
raw2=M2C_FIELD(data,u32 *,0x20);
if((s32)ABDA_SWAP32(raw2)!=0) {
c=fn_80049800(arg0,index,SwapF32p_8004747C(&M2C_FIELD(data,f32 *,0)),SwapF32p_8004747C(&M2C_FIELD(data,f32 *,12)));
M2C_FIELD(arg0,f32 *,0x40)=c;M2C_FIELD(arg0,f32 *,0x44)=c;M2C_FIELD(arg0,f32 *,0x48)=c;M2C_FIELD(arg0,f32 *,0x4C)=1.0f;
} else {
SetVec4_80031B38((u8 *)arg0+0x40,fn_80049800(arg0,index,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,12))),fn_80049800(arg0,index+1,SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4)),SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,16))),fn_80049800(arg0,index+2,SwapF32p_8004747C(&M2C_FIELD(data,f32 *,8)),SwapF32p_8004747C(&M2C_FIELD(data,f32 *,0x14))),1.0f);
}
}

f32 fn_80049800(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80049800(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
    f32 fn_800233F0(s32);
    f32 fn_8039E128(f32);
    void *obj;
    u32 raw;
    s32 type;
    f32 diff;

    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x18);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    diff = farg1 - farg0;
    switch (type) {
    case 0:
    case 1:
        return farg0 + diff * fn_800233F0(arg1);
    case 2:
    case 3:
        return farg0 + fn_8039E128(diff);
    }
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

/* .data 0x803E6338-0x803E6378 */
void *lbl_803E6338[16] = {
    0, 0, &fn_80049374, &fn_80049434,
    &fn_800494BC, &fn_80022C44, &fn_800495A4, &fn_800495E4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
