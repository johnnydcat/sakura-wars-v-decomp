/* Functions from 0x80042AF4 to 0x80043004, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E5DB8[16];

s32 fn_8038155C();

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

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

typedef struct { f32 x, y, z; s32 w; } Vec4W_80050C8C;
static inline void SetVec4W_80050C8C(Vec4W_80050C8C *v, f32 x, f32 y, f32 z) {
    *(s32 *)&v->y = 0; *(s32 *)&v->x = 0; *(s32 *)&v->z = 0; v->w = 0;
    v->x = x; v->y = y; v->z = z;
}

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

f32 fn_80022D94(void *arg0);

void fn_800233D8(void);

u8 fn_800233DC(s32 arg0);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

M2C_UNK fn_80042AF4(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5DB8;
    raw = *M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return (M2C_UNK) arg0;
    }
    return (M2C_UNK) arg0;
}

void *fn_80042B68(void *arg0, s32 arg1) {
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

void fn_80042BC0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80042AF4(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x60);
    if (ptr != NULL) {
        fn_80042AF4(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80042C20(void) {
    return 0x3E;
}

void fn_80042C28(s32 *arg0) {
    void fn_80042D48(void *);
    if (!(*arg0 & 0x40000000)) {
        fn_80042D48(arg0);
        *arg0 |= 0x10000000;
    }
}

void fn_80042C6C(void *arg0, f32 farg0) {
    void fn_80042D48(void *);
    
    s32 flags;
    u32 raw;

    flags = M2C_FIELD(arg0, s32 *, 0);
    if (!(flags & 0x40000000)) {
        if (flags & 1) {
            raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
            if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 4 && 0.0f != farg0) {
                fn_80042D48(arg0);
            }
        }
        M2C_FIELD(arg0, s32 *, 0) |= 1;
    }
}

void fn_80042CE8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

void fn_80042D28(void *arg0, s32 arg1) {
    M2C_UNK fn_8039E2A8(s32, s32, void *);

    if (M2C_FIELD(arg0, u32 *, 0) & 0x10000000) {
        fn_8039E2A8(arg1, arg1, (char *) arg0 + 0x30);
    }
}

#pragma global_optimizer off
void fn_80042D48(void *arg0);
void fn_80042D48(void *arg0) {
    f32 fn_80022D94(void *);
    s32 fn_8038155C();
    u8 fn_800233DC(s32);
    s32 fn_8039E1C8(s32);
    s32 fn_80381544(f32);
    M2C_UNK fn_8039E28C(void *);
    M2C_UNK fn_8039E338(s32, s32, s32);
    M2C_UNK fn_8039E3D0(s32, s32, void *);
    M2C_UNK fn_8039EA48(s32, s32, s32, s32, s32);
    
    Vec4W_80050C8C va, vb;
    void *table;
    void *obj;
    void *other;
    u32 randomRaw;
    u32 raw;
    u32 count;
    s32 kind;
    s32 firstOff;
    s32 off;
    s32 idx;
    s32 rz, ry, rx;
    f32 *entry;
    f32 time; f32 y,z,x;

    raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
    table = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), void **, 0);
    kind = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (kind >= 3 && kind <= 4) goto random_index;
    if (kind == 0) goto sequential_index;
    if (kind == 1) goto time_index;
    if (kind == 2) goto object_index;
    goto selected;
    {
    sequential_index:
        raw = M2C_FIELD(table, u32 *, 0);
        idx = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56) % (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        goto selected;
    time_index:
        firstOff = M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u16 *, 0x56);
        time = fn_80022D94(arg0);
        idx = fn_8038155C();
        fn_800233DC(idx + firstOff);
    object_index:
        other = M2C_FIELD(arg0, void **, 0x24);
        obj = M2C_FIELD(arg0, void **, 0x28);
        time = M2C_FIELD(other, f32 *, 0x30);
        off = M2C_FIELD(obj, u16 *, 0x56);
        count = M2C_FIELD(table, u32 *, 0);
        idx = fn_8038155C(obj, other, time);
        idx = fn_800233DC(idx + off) % (((count >> 24) | ((count >> 8) & 0xFF00)) | ((count << 24) | ((count << 8) & 0xFF0000)));
        goto selected;
    random_index:
        randomRaw = M2C_FIELD(table, u32 *, 0);
        idx = fn_8039E1C8(((randomRaw >> 24) | ((randomRaw >> 8) & 0xFF00)) | ((randomRaw << 24) | ((randomRaw << 8) & 0xFF0000)));
        goto selected;
    }
selected:
    entry = M2C_FIELD(M2C_FIELD(table, void ***, 4)[idx], f32 **, 4);
    fn_8039E28C((u8 *) arg0 + 0x30);
    SetVec4W_80050C8C(&va, (x=SwapF32p_8004747C(&entry[0])), (y=SwapF32p_8004747C(&entry[1])), (z=SwapF32p_8004747C(&entry[2])));
    fn_8039E338((s32) arg0 + 0x30, (s32) arg0 + 0x30, (s32) &va);
    fn_8039EA48((s32) arg0 + 0x30, (s32) arg0 + 0x30,
        (rx = fn_80381544(182.04445f * SwapF32p_8004747C(entry + 3))),
        (ry = fn_80381544(182.04445f * SwapF32p_8004747C(entry + 4))),
        (rz = fn_80381544(182.04445f * SwapF32p_8004747C(entry + 5))));
    SetVec4W_80050C8C(&vb, (x=SwapF32p_8004747C(&entry[6])), (y=SwapF32p_8004747C(&entry[7])), (z=SwapF32p_8004747C(&entry[8])));
    fn_8039E3D0((s32) arg0 + 0x30, (s32) arg0 + 0x30, &vb);
}

/* vtable setup for lbl_803E5F78 */

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5DB8-0x803E5DF8 */
void *lbl_803E5DB8[16] = {
    0, 0, &fn_80042B68, &fn_80042C28,
    &fn_80042C6C, &fn_80022C44, &fn_80042CE8, &fn_80042D28,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
