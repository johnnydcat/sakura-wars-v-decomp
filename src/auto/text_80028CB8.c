/* Functions from 0x80028CB8 to 0x80029178, a part of text_80028CB8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_803E5320[16];
extern void *lbl_803E5360[16];
extern void *lbl_803E53A0[16];

    M2C_UNK fn_8039E5C8();

M2C_UNK fn_80362BB0(void*);

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Unk80028F88 {
    u8 pad0[0x2C];
    u32 *unk2C;
    f32 unk30[3];
} Unk80028F88;

static inline void Unk80028F88_mul(f32 *self, void *arg1) {
    M2C_UNK fn_8039E5C8(f32 *, void *, f32 *);
    fn_8039E5C8(self, arg1, self);
}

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

void fn_80022C3C(void);

void fn_80022C40(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

void fn_800233D8(void);

/* Constructor uses th
/* Restore the surrounding C compilation state. */

#pragma cplusplus on
extern "C" M2C_UNK fn_80028CB8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5320;
    ((VBase4 *) arg0)->v13();
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

void *fn_80028D08(void *arg0, s32 arg1) {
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

void fn_80028D60(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80028CB8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_80028CB8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80028DC0(void) {
    return 0x1C4;
}

void fn_80028DC8(void *arg0) {
    extern s32 lbl_805709A0;
    
    M2C_UNK fn_8035E8BC(s32, s32);
    s32 fn_8035E8D8(s32);
    s32 fn_80381544(f32);
    s32 temp_r30;
    s32 var_r31;
    u32 temp_r4;
    f32 val;

    temp_r30 = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    if (temp_r30 != 0) {
        temp_r4 = *M2C_FIELD(arg0, u32 **, 0x2C);
        if ((((temp_r4 << 24) & 0xFF000000) | ((temp_r4 << 8) & 0xFF0000) | ((temp_r4 >> 8) & 0xFF00) | ((temp_r4 >> 24) & 0xFF)) != 0) {
            var_r31 = fn_8035E8D8(temp_r30);
        } else {
            var_r31 = 0;
        }
        val = M2C_FIELD(arg0, f32 *, 0x30);
        var_r31 += fn_80381544(182.044449f * val);
        fn_8035E8BC(temp_r30, var_r31);
    }
}

void fn_80028E60(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_80028E80(void *arg0) {
    
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) 0.0f;
}

M2C_UNK fn_80028E8C(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E5360;
    return (M2C_UNK) arg0;
}

void *fn_80028EC8(void *arg0, s32 arg1) {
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

void fn_80028F20(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_80028E8C(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_80028E8C(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80028F80(void) {
    return 0x1C3;
}

void fn_80028F88(Unk80028F88 *arg0, void *arg1) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_803;
    s32 temp_r31;
    u32 temp_r7;

    temp_r31 = M2C_FIELD(lbl_805709A0, s32 *, 0x24);
    temp_r7 = *arg0->unk2C;
    if ((((temp_r7 << 24) & 0xFF000000) | ((temp_r7 << 8) & 0xFF0000) | ((temp_r7 >> 8) & 0xFF00) | ((temp_r7 >> 24) & 0xFF)) != 0) {
        fn_8035E898(temp_r31, arg0->unk30);
        Unk80028F88_mul(arg0->unk30, arg1);
    } else {
        fn_8039E528(arg0->unk30, arg1);
    }
    fn_8035E888(temp_r31, arg0->unk30);
}

void *fn_80029020(void *arg0) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E53A0;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_80029068(void *arg0, s32 arg1) {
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

void fn_800290C0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80029020();
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80029020(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80029120(void) {
    return 0x271;
}

void fn_80029128(s32 *arg0) {
    extern s32 lbl_805709A0;
    M2C_UNK fn_8035E06C(s32, s32, s32);
    M2C_UNK fn_80362BB0(void *);
    void *temp_r31;

    if (!(*arg0 & 0x40000000)) {
        temp_r31 = (void *)lbl_805709A0;
        fn_80362BB0(temp_r31);
        fn_8035E06C(M2C_FIELD(temp_r31, s32 *, 0x120), 0xFFBFFFFF, 0);
    }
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

/*F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E5320-0x803E5420 */
void *lbl_803E5320[16] = {
    0, 0, &fn_80028D08, &fn_80022C3C,
    &fn_80028DC8, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80028E60, &fn_80028E80
};
void *lbl_803E5360[16] = {
    0, 0, &fn_80028EC8, &fn_80022C3C,
    &fn_80028F88, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E53A0[16] = {
    0, 0, &fn_80029068, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80029128, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};

/* .rodata 0x803B7AF8-0x803B7B18 */
