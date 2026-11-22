/* Functions from 0x8005FFA0 to 0x8006063C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E7038[16];
extern void *lbl_803E7078[16];
extern void *lbl_803E70B8[3];
extern void *lbl_803E70C4[3];

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#include "stdarg.h"

typedef struct Vec4_8003EB0C { f32 x, y, z, w; } Vec4_8003EB0C;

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

s32 fn_8000D810(void *arg0);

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

s32 fn_8001BA80(void);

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

void fn_8002359C(void *arg0);

/* Constructor uses the offset loop form. */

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

#pragma cplusplus on
extern "C" M2C_UNK fn_8005FFA0(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E7038;
    ((VBase4 *) arg0)->v13();
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

void *fn_8005FFF0(void *arg0, s32 arg1) {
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

void fn_80060048(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8005FFA0(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x40);
    if (ptr != NULL) {
        fn_8005FFA0(ptr, arg0, arg1, arg2);
    }
}

s32 fn_800600A8(void) {
    return 0x12F;
}

void fn_800600B0(void *arg0) {
    M2C_UNK fn_8036B2B4(s32, s32, u32, f32, f32, f32);
    M2C_UNK fn_8036B2EC(s32, s32, f32 *, f32 *, u32);
    f32 spC;
    f32 sp8;
    s32 temp_r0;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 temp_r7;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r4_5;
    void *temp_r4_6;
    void *temp_r6;

    temp_r6 = M2C_FIELD(arg0, void **, 0x28);
    if ((s32) M2C_FIELD(temp_r6, s32 *, 0x2C) == 8) {
        temp_r5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0);
        if ((__rlwimi((temp_r5 >> 8) & 0xFF00, temp_r5, 8, 24, 31) | (__rlwimi((temp_r5 << 8) & 0xFF0000, temp_r5, 24, 0, 7))) != 0) {
            M2C_FIELD(temp_r6, f32 *, 0x3C) = (f32) (M2C_FIELD(temp_r6, f32 *, 0x3C) + M2C_FIELD(arg0, f32 *, 0x30));
            temp_r4 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(temp_r4, f32 *, 0x40) = (f32) (M2C_FIELD(temp_r4, f32 *, 0x40) + M2C_FIELD(arg0, f32 *, 0x34));
            temp_r4_2 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(temp_r4_2, f32 *, 0x44) = (f32) (M2C_FIELD(temp_r4_2, f32 *, 0x44) + M2C_FIELD(arg0, f32 *, 0x38));
            temp_r4_3 = M2C_FIELD(arg0, void **, 0x28);
            M2C_FIELD(temp_r4_3, f32 *, 0x48) = (f32) (M2C_FIELD(temp_r4_3, f32 *, 0x48) + M2C_FIELD(arg0, f32 *, 0x3C));
            return;
        }
        M2C_FIELD(temp_r6, f32 *, 0x3C) = (f32) (M2C_FIELD(temp_r6, f32 *, 0x3C) + M2C_FIELD(arg0, f32 *, 0x30));
        temp_r4_4 = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r4_4, f32 *, 0x40) = (f32) (M2C_FIELD(temp_r4_4, f32 *, 0x40) + M2C_FIELD(arg0, f32 *, 0x34));
        temp_r4_5 = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r4_5, f32 *, 0x44) = (f32) (M2C_FIELD(temp_r4_5, f32 *, 0x44) + M2C_FIELD(arg0, f32 *, 0x30));
        temp_r4_6 = M2C_FIELD(arg0, void **, 0x28);
        M2C_FIELD(temp_r4_6, f32 *, 0x48) = (f32) (M2C_FIELD(temp_r4_6, f32 *, 0x48) + M2C_FIELD(arg0, f32 *, 0x34));
        return;
    }
    temp_r0 = M2C_FIELD(temp_r6, s32 *, 0x20);
    if (temp_r0 != 0) {
        temp_r7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
        fn_8036B2EC(temp_r0, __rlwimi((temp_r7 >> 8) & 0xFF00, temp_r7, 8, 24, 31) | (__rlwimi((temp_r7 << 8) & 0xFF0000, temp_r7, 24, 0, 7)), &spC, &sp8, temp_r7);
        temp_r5_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 4);
        fn_8036B2B4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s32 *, 0x20), __rlwimi((temp_r5_2 >> 8) & 0xFF00, temp_r5_2, 8, 24, 31) | (__rlwimi((temp_r5_2 << 8) & 0xFF0000, temp_r5_2, 24, 0, 7)), temp_r5_2, spC + M2C_FIELD(arg0, f32 *, 0x30), sp8 + M2C_FIELD(arg0, f32 *, 0x34), spC);
    }
}

void fn_80060220(void *arg0, u32 arg1, f32 farg0) {
    if (arg1 < 4U) {
        M2C_FIELD((s8 *) arg0 + arg1 * 4, f32 *, 0x30) += farg0;
    }
}

void fn_80060240(void *arg0) {
    
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) 0.0f;
}
void *fn_80060258(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *fn_80022978();

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E7078;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) | 0x40);
    return arg0;
}

void *fn_800602A0(void *arg0, s32 arg1) {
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

void fn_800602F8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_80060258(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x30);
    if (ptr != NULL) {
        fn_80060258(ptr, arg0, arg1, arg2);
    }
}

s32 fn_80060358(void) {
    return 0x26D;
}

void fn_80060360(void *arg0) {
s32 fn_8001BA80(void);
void fn_8002359C(void *);
void fn_803632F4(s32,void *,s32,u32,u32);
void fn_803633CC(s32,s32,u32,u32);
extern s32 lbl_805709A0;
void *base;
Vec4_8003EB0C v;
void *obj;
u32 raw8;
u32 raw4;
base=(void *)lbl_805709A0;
switch ((s32)ABDA_SWAP32(M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x0))) {
case 0:
obj=M2C_FIELD(arg0,void **,0x28);
v=M2C_FIELD(obj,Vec4_8003EB0C *,0x10);
fn_8002359C(&v);
raw8=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8);
raw4=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4);
fn_803632F4((s32)base,&v,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
case 1:
raw8=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x8);
raw4=M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),u32 *,0x4);
fn_803633CC((s32)base,fn_8001BA80(),ABDA_SWAP32(raw4),ABDA_SWAP32(raw8));
break;
}
}

void fn_80060480(void *arg0) {
    
    M2C_FIELD(arg0, void **, 0x6C) = lbl_803E70C4;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}

void *fn_8006049C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810();

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void *fn_800604DC(void *arg0) {

    M2C_FIELD(arg0, void **, 0xE0) = lbl_803E70B8;
    fn_80060480(arg0);
    fn_80060480((char *) arg0 + 0x70);
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) arg0 + 0x70;
    M2C_FIELD(arg0, void **, 0xB4) = arg0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    return arg0;
}

void *fn_80060538(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        fn_8006049C((char *) arg0 + 0x70, -1);
        fn_8006049C(arg0, -1);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_800605AC(void *arg0, void *arg1) {
    void *var_r5;

    for (var_r5 = M2C_FIELD(arg0, void **, 0x48); var_r5 != NULL; var_r5 = M2C_FIELD(var_r5, void **, 0x48)) {
        if (var_r5 == arg1) {
            return 1;
        }
    }
    var_r5 = M2C_FIELD(arg0, void **, 0xB4);
    M2C_FIELD(var_r5, void **, 0x48) = arg1;
    M2C_FIELD(arg1, void **, 0x44) = var_r5;
    M2C_FIELD(arg1, void **, 0x48) = (char *) arg0 + 0x70;
    M2C_FIELD(arg0, void **, 0xB4) = arg1;
    return 1;
}

void fn_800605F0(void *arg0, void *arg1) {
    void *temp_r3;
    void *temp_r3_2;

    temp_r3 = M2C_FIELD(arg1, void **, 0x44);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0x48) = M2C_FIELD(arg1, void **, 0x48);
    }
    temp_r3_2 = M2C_FIELD(arg1, void **, 0x48);
    if (temp_r3_2 != NULL) {
        M2C_FIELD(temp_r3_2, void **, 0x44) = M2C_FIELD(arg1, void **, 0x44);
    }
    M2C_FIELD(arg1, void **, 0x44) = NULL;
    M2C_FIELD(arg1, void **, 0x48) = NULL;
}

s32 fn_80060628(s32 arg0, s32 arg1) {
    return arg0 != arg1;
}

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E7038-0x803E70D0 */
void *lbl_803E7038[16] = {
    0, 0, &fn_8005FFF0, &fn_80022C3C,
    &fn_800600B0, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_80060220, &fn_80060240
};
void *lbl_803E7078[16] = {
    0, 0, &fn_800602A0, &fn_80022C3C,
    &fn_80022C40, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80060360, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
void *lbl_803E70B8[3] = {
    0, 0, &fn_80060538
};
void *lbl_803E70C4[3] = {
    0, 0, &fn_80060628
};
