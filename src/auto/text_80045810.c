/* Functions from 0x80045810 to 0x80045D64, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6078[16];
extern const f32 lbl_80571380[1];
extern const f32 lbl_80571384[1];
extern const f32 lbl_80571388[1];

/* float constants named at their pool position */
const f32 lbl_80571380[1] = {182.04444885253906f};
#pragma explicit_zero_data on
const f32 lbl_80571384[1] = {0.0f};
const f32 lbl_80571388[1] = {1.0f};

s32 fn_8038155C();

s32 fn_80381544(f32);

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

M2C_UNK fn_80045810(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6078;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    return (M2C_UNK) arg0;
}

void *fn_8004585C(void *arg0, s32 arg1) {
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

void fn_800458B4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80045810(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x50);
    if (ptr != NULL) {
        fn_80045810(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80045914(void) {
    return 0x18;
}

void fn_8004591C(void *arg0) {
void fn_80045B3C(void *); f32 fn_80022DB8(void *,u32); s32 fn_80381544(f32);
f32 t; s32 y; s32 z; u32 raw;
fn_80045B3C(arg0);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C);
t=fn_80022DB8(arg0,((raw>>24)|((raw>>8)&0xFF00))|((raw<<24)|((raw<<8)&0xFF0000)));
z=fn_80381544(lbl_80571380[0]*(M2C_FIELD(arg0,f32 *,0x48)*t));
y=fn_80381544(lbl_80571380[0]*(M2C_FIELD(arg0,f32 *,0x44)*t));
M2C_FIELD(arg0,s32 *,0x30)=fn_80381544(lbl_80571380[0]*(M2C_FIELD(arg0,f32 *,0x40)*t));
M2C_FIELD(arg0,s32 *,0x34)=y;
M2C_FIELD(arg0,s32 *,0x38)=z;
M2C_FIELD(arg0,s32 *,0)|=0x10000000;
}

void fn_800459EC(void *arg0, f32 farg0) {
    void fn_80045B3C(void *);
    s32 fn_80381544(f32);
    u32 raw;
    u32 flags;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if (flags & 1) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
        if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 3 && lbl_80571384[0] != farg0) {
            fn_80045B3C(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = M2C_FIELD(arg0, s32 *, 0x30) + fn_80381544(lbl_80571380[0] * (M2C_FIELD(arg0, f32 *, 0x40) * farg0));
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34) + fn_80381544(lbl_80571380[0] * (M2C_FIELD(arg0, f32 *, 0x44) * farg0));
        M2C_FIELD(arg0, s32 *, 0x38) = M2C_FIELD(arg0, s32 *, 0x38) + fn_80381544(lbl_80571380[0] * (M2C_FIELD(arg0, f32 *, 0x48) * farg0));
    }
    M2C_FIELD(arg0, u32 *, 0) |= 1;
}

void fn_80045AD4(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80045B14(void *arg0, s32 arg1) {
    M2C_UNK fn_8039EA48(s32, s32, M2C_UNK, M2C_UNK, M2C_UNK);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039EA48(arg1, arg1, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 0x38));
    }
}

void fn_80045B3C(void *arg0);
void fn_80045B3C(void *arg0) {
    s32 fn_8038155C();
    f32 fn_80045CC8(void *, s32, f32, f32);
    void *obj;
    void *other;
    u32 raw;
    s32 type;
    s32 off;
    s32 base, converted;

    off = 0;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x18);
    type = ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    switch (type) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x28);
        base = M2C_FIELD(obj, u16 *, 0x56);
        fn_80022D94(arg0);
        converted = fn_8038155C();
        off = converted + base;
        break;
    case 1:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        base = M2C_FIELD(obj, u16 *, 0x56);
        converted = fn_8038155C(obj, other, M2C_FIELD(other, f32 *, 0x30));
        off = converted + base;
        break;
    }
    SetVec4_80031B38((u8 *)arg0 + 0x40, fn_80045CC8(arg0, off, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x0)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC))), fn_80045CC8(arg0, off + 1, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10))), fn_80045CC8(arg0, off + 2, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x8)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14))), lbl_80571388[0]);
}

f32 fn_80045CC8(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_80045CC8(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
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

/* .data 0x803E6078-0x803E60B8 */
void *lbl_803E6078[16] = {
    0, 0, &fn_8004585C, &fn_8004591C,
    &fn_800459EC, &fn_80022C44, &fn_80045AD4, &fn_80045B14,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
