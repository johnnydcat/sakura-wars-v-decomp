/* Functions from 0x8005B918 to 0x8005BF7C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6D78[16];

s32 fn_8038155C();

void fn_803A12B0(void*,void*,f32);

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

typedef struct { f32 x, y, z, w; } Vec4_80048EF0;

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

s32 fn_80022D84(void *arg0);

M2C_UNK fn_80022F6C(void *arg0, void *arg1, s32 type, void *arg3, s32 arg4);

void fn_800230DC(void *arg0, void *arg1, s32 arg2, void *arg3, s32 arg4);

void fn_800233D8(void);

f32 fn_800233F0(s32 arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

M2C_UNK fn_8005B918(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();
    
    u32 raw;
    u32 type;

    fn_80022978(arg0, arg1, arg2, arg3);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6D78;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    type = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (type == 5 || type == 6) {
        M2C_FIELD(arg0, u32 *, 0) |= 2;
        M2C_FIELD(arg0, u32 *, 0x14) |= 0x40;
    }
    return (M2C_UNK) arg0;
}

void *fn_8005B9BC(void *arg0, s32 arg1) {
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

void fn_8005BA14(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005B918(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_8005B918(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8005BA74(void) {
    return 5;
}

#pragma global_optimizer off

void fn_8005BA7C(void *arg0) {
void fn_8005BD54(void *);
void fn_803A12B0(void *,void *,f32);
f32 fn_80022DB8(void *,u32);

Vec4_80048EF0 sp18,sp8;
u32 raw;
f32 t;
f32 scaled;
fn_8005BD54(arg0);
raw=M2C_FIELD(M2C_FIELD(arg0,void **,0x2c),u32 *,0x1c);
if((((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000)))!=0) {
t=fn_80022DB8(arg0,(((raw >> 24) | ((raw >> 8) & 0xff00)) | ((raw << 24) | ((raw << 8) & 0xff0000))));
scaled=0.5f*t;
fn_803A12B0(&sp8,(char *)arg0+0x50,scaled*t);
sp18=sp8;
M2C_FIELD(arg0,f32 *,0x30)=sp18.x;
M2C_FIELD(arg0,f32 *,0x34)=sp18.y;
M2C_FIELD(arg0,f32 *,0x38)=sp18.z;
M2C_FIELD(arg0,f32 *,0x3c)=sp18.w;
}
M2C_FIELD(arg0,u32 *,0)|=0x10000000;
}
#pragma global_optimizer reset

void fn_8005BB48(void *arg0, f32 farg0) {
f32 fn_80022DB8(void *, u32);
void fn_8005BD54(void *);
void fn_803A12B0(void *, void *, f32);
extern f32 lbl_80571610;
Vec4_80048EF0 sp18;
Vec4_80048EF0 sp8;
u32 raw;
f32 t, t2;
if (M2C_FIELD(arg0,u32 *,0) & 1) {
raw = M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x18);
if ((s32)(((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF)) == 3 && 0.0f != farg0) fn_8005BD54(arg0);
M2C_FIELD(arg0,f32 *,48) += M2C_FIELD(arg0,f32 *,64);
M2C_FIELD(arg0,f32 *,52) += M2C_FIELD(arg0,f32 *,68);
M2C_FIELD(arg0,f32 *,56) += M2C_FIELD(arg0,f32 *,72);
}
raw = M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x1C);
t = fn_80022DB8(arg0, ((raw & 0xFF) << 24) | ((raw & 0xFF00) << 8) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF));
t2 = t + farg0;
fn_803A12B0(&sp8, (char *)arg0+0x50, 0.5f * (t2*t2 - t*t));
sp18 = sp8;
M2C_FIELD(arg0,f32 *,64) = sp18.x;
M2C_FIELD(arg0,f32 *,68) = sp18.y;
M2C_FIELD(arg0,f32 *,72) = sp18.z;
M2C_FIELD(arg0,f32 *,76) = sp18.w;
M2C_FIELD(arg0,u32 *,0) |= 1;
}

void fn_8005BC84(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_8005BCC4(void *arg0, void *arg1) {
    M2C_UNK fn_80022F6C();
    u32 raw;
    s32 type;

    if (((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) || ((M2C_FIELD(arg0, u32 *, 0) & 2) != 0)) {
        return;
    }
    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    fn_80022F6C(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), 0);
}

void fn_8005BD08(void *arg0, void *arg1) {
    void fn_800230DC(void *, void *, s32, void *, s32);
    void *obj;
    u32 raw;
    u32 raw2;
    s32 type;
    s32 type2;

    if ((M2C_FIELD(arg0, u32 *, 0) & 0x10000000) == 0) {
        return;
    }
    obj = M2C_FIELD(arg0, void **, 0x2C);
    raw = M2C_FIELD(obj, u32 *, 0x20);
    type = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    raw2 = M2C_FIELD(obj, u32 *, 0x24);
    type2 = ((raw2 << 24) & 0xFF000000) | ((raw2 << 8) & 0xFF0000) | ((raw2 >> 8) & 0xFF00) | ((raw2 >> 24) & 0xFF);
    fn_800230DC(arg0, arg1, type, (void *) ((char *) arg0 + 0x30), type2);
}

void fn_8005BD54(void *arg0);
void fn_8005BD54(void *arg0) {
    f32 fn_80022D94(void *);
    f32 fn_8005BEE0(void *, s32, f32, f32);
    s32 fn_8038155C();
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
    SetVec4_80031B38((u8 *)arg0 + 0x50, fn_8005BEE0(arg0, off, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x0)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0xC))), fn_8005BEE0(arg0, off + 1, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x4)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10))), fn_8005BEE0(arg0, off + 2, SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x8)), SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x14))), 1.0f);
}

f32 fn_8005BEE0(void *arg0, s32 arg1, f32 farg0, f32 farg1);
f32 fn_8005BEE0(void *arg0, s32 arg1, f32 farg0, f32 farg1) {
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

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E6D78-0x803E6DB8 */
void *lbl_803E6D78[16] = {
    0, 0, &fn_8005B9BC, &fn_8005BA7C,
    &fn_8005BB48, &fn_80022C44, &fn_8005BC84, &fn_8005BCC4,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_8005BD08, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
