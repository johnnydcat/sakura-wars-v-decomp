/* Functions from 0x80042AF4 to 0x80043004, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E5DB8: vtable lbl_803E5DB8 (auto/text_80042AF4.c); ctor/dtor fn_80042AF4; alloc size 0x60 */
#define Obj803E5DB8_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x1C]; \
    struct Obj803E5DB8_f24 *f24; \
    struct Obj803E5DB8_f28 *f28; \
    void *f2C;
typedef struct Obj803E5DB8 { Obj803E5DB8_MEMBERS } Obj803E5DB8;
/* pointee structs (pointer analysis, s58) */
typedef struct Obj803E5DB8_f2C Obj803E5DB8_f2C;
typedef struct Obj803E5DB8_f24 Obj803E5DB8_f24;
typedef struct Obj803E5DB8_f28 Obj803E5DB8_f28;
typedef struct Obj803E5DB8_f2C_f0 Obj803E5DB8_f2C_f0;
typedef struct T_fn_80042CE8_arg0 T_fn_80042CE8_arg0;
typedef struct T_80042AF4_5 T_80042AF4_5;
#define Obj803E5DB8_f2C_MEMBERS \
    struct Obj803E5DB8_f2C_f0 *f0; \
    u32 f4;
struct Obj803E5DB8_f2C { Obj803E5DB8_f2C_MEMBERS };
#define Obj803E5DB8_f24_MEMBERS \
    u8 p0[0x30]; \
    f32 f30;
struct Obj803E5DB8_f24 { Obj803E5DB8_f24_MEMBERS };
#define Obj803E5DB8_f28_MEMBERS \
    u8 p0[0x56]; \
    u16 f56;
struct Obj803E5DB8_f28 { Obj803E5DB8_f28_MEMBERS };
#define Obj803E5DB8_f2C_f0_MEMBERS \
    u32 f0; \
    struct T_80042AF4_5 **f4;
struct Obj803E5DB8_f2C_f0 { Obj803E5DB8_f2C_f0_MEMBERS };
#define T_fn_80042CE8_arg0_MEMBERS \
    u32 f0;
struct T_fn_80042CE8_arg0 { T_fn_80042CE8_arg0_MEMBERS };
#define T_80042AF4_5_MEMBERS \
    u8 p0[0x4]; \
    f32 *f4;
struct T_80042AF4_5 { T_80042AF4_5_MEMBERS };
extern void *lbl_803E5DB8[16];

s32 fn_8038155C();

M2C_UNK fn_8039E338(s32,s32,s32);

M2C_UNK fn_8039E28C(void*);

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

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

M2C_UNK fn_80042AF4(Obj803E5DB8 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    
    u32 raw;

    fn_80022978(arg0);
    arg0->f4 = lbl_803E5DB8;
    raw = *((u32 *)((Obj803E5DB8_f2C *)arg0->f2C)->f0);
    if ((((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 0) {
        arg0->f0 |= 0x40000000;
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
    M2C_UNK fn_80042AF4(Obj803E5DB8 *, void *, M2C_UNK, M2C_UNK);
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

void fn_80042C6C(Obj803E5DB8 *arg0, f32 farg0) {
    void fn_80042D48(void *);
    
    s32 flags;
    u32 raw;

    flags = arg0->f0;
    if (!(flags & 0x40000000)) {
        if (flags & 1) {
            raw = ((Obj803E5DB8_f2C *)arg0->f2C)->f4;
            if ((s32) (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000))) == 4 && 0.0f != farg0) {
                fn_80042D48(arg0);
            }
        }
        arg0->f0 |= 1;
    }
}

void fn_80042CE8(T_fn_80042CE8_arg0 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

void fn_80042D28(Obj803E5DB8 *arg0, s32 arg1) {
    M2C_UNK fn_8039E2A8(s32, s32, void *);

    if (((u32)arg0->f0) & 0x10000000) {
        fn_8039E2A8(arg1, arg1, (char *) arg0 + 0x30);
    }
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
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
    Obj803E5DB8_f2C_f0 *table;
    Obj803E5DB8_f28 *obj;
    Obj803E5DB8_f24 *other;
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

    raw = ((Obj803E5DB8_f2C *)((Obj803E5DB8 *)arg0)->f2C)->f4;
    table = ((Obj803E5DB8_f2C *)((Obj803E5DB8 *)arg0)->f2C)->f0;
    kind = ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000));
    if (kind >= 3 && kind <= 4) goto random_index;
    if (kind == 0) goto sequential_index; /* goto ladder: a switch compiles to a different compare sequence */
    if (kind == 1) goto time_index;
    if (kind == 2) goto object_index;
    goto selected;
    {
    sequential_index:
        raw = table->f0;
        idx = ((Obj803E5DB8_f28 *)((Obj803E5DB8 *)arg0)->f28)->f56 % (((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        goto selected;
    time_index:
        firstOff = ((Obj803E5DB8_f28 *)((Obj803E5DB8 *)arg0)->f28)->f56;
        time = fn_80022D94(arg0);
        idx = fn_8038155C();
        fn_800233DC(idx + firstOff);
    object_index:
        other = ((Obj803E5DB8 *)arg0)->f24;
        obj = ((Obj803E5DB8 *)arg0)->f28;
        time = other->f30;
        off = obj->f56;
        count = table->f0;
        idx = fn_8038155C(obj, other, time);
        idx = fn_800233DC(idx + off) % (((count >> 24) | ((count >> 8) & 0xFF00)) | ((count << 24) | ((count << 8) & 0xFF0000)));
        goto selected;
    random_index:
        randomRaw = table->f0;
        idx = fn_8039E1C8(((randomRaw >> 24) | ((randomRaw >> 8) & 0xFF00)) | ((randomRaw << 24) | ((randomRaw << 8) & 0xFF0000)));
        goto selected;
    }
selected:
    entry = table->f4[idx]->f4;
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

s32 fn_8039E1C8(s32 n);

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E5DB8-0x803E5DF8 */
void *lbl_803E5DB8[16] = {
    0, 0, &fn_80042B68, &fn_80042C28,
    &fn_80042C6C, &fn_80022C44, &fn_80042CE8, &fn_80042D28,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
