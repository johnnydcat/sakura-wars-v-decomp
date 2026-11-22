/* Functions from 0x8004F4C8 to 0x8004F900, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E6778[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#include "stdarg.h"

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500, lbl_80571504;

extern "C" u8 lbl_803E7960[];

struct PmfObj {
    u8 pad[0x40];
    s32 id;
};
typedef void (PmfObj::*PmfFn)(void *);
typedef s32 (PmfObj::*PmfFn3)(void *, s32, s32);
struct VBase4Update {
    u8 pad[4];
    virtual void v00(); virtual void v01(s32, f32); virtual void v02(s32, f32); virtual void v03(s32, f32);
    virtual void v04(s32, f32); virtual void v05(s32, f32); virtual void v06(); virtual void v07(s32, f32);
    virtual void v08(); virtual void v09(s32, f32); virtual void v10(s32, f32);
    virtual void v11(); virtual void v12(u32, f32);
};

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

void fn_80022E60(void *arg0);

s32 fn_80022E70(void *arg0);

void fn_800233D8(void);

/* Constructor uses the offset loop form. */

/* Restore the surrounding C compilation state. */

/* vtable setup for lbl_803E5A20 */

/* vtable setup for lbl_803E5D18 */

/* vtable setup for lbl_803E5F78 */

void *fn_8004F4C8(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    void fn_80022E60(void *);
    u32 raw;

    fn_80022978(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E6778;
    fn_80022E60(arg0);
    raw = *M2C_FIELD(M2C_FIELD(arg0, u32 **, 0x2C), u32 **, 0);
    if (ABDA_SWAP32(raw) < 1) {
        M2C_FIELD(arg0, s32 *, 0) |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, f32 *, 0x34) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x3C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    return arg0;
}
void *fn_8004F564(void *arg0, s32 arg1) {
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

void fn_8004F5BC(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *fn_8004F4C8(void *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x44);
    if (ptr != NULL) {
        fn_8004F4C8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004F61C(void) {
    return 0x2BF;
}

void fn_8004F624(void *arg0) {
 s32 fn_80022E70(void *);
 f32 fn_8039DF18(f32);
 M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(arg0,void **,0x1C);
 while(M2C_FIELD(arg0,void **,0x30) && fn_80022E70(M2C_FIELD(arg0,void **,0x30))) {
 M2C_FIELD(arg0,void **,0x30)=M2C_FIELD(M2C_FIELD(arg0,void **,0x30),void **,0x1C);
 }
 if(M2C_FIELD(arg0,void **,0x30)) {
 M2C_FIELD(arg0,f32 *,0x38)=360.0f/SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,4));
 M2C_FIELD(arg0,f32 *,0x40)=0.5f*fn_8039DF18(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8))-SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xC)));
 M2C_FIELD(arg0,f32 *,0x3C)=0.5f*(SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,8))+SwapF32p_8004747C(&M2C_FIELD(M2C_FIELD(arg0,void **,0x2C),f32 *,0xC)));
 M2C_FIELD(arg0,u32 *,0)|=0x10000000;
 } else M2C_FIELD(arg0,u32 *,0)|=0x40000000;
}

void fn_8004F750(void *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);
    
    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (!(M2C_FIELD(arg0, s32 *, 0) & 0x40000000)) {
        raw = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 *, 0x14);
        temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        sp8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), f32 *, 0x10);
        spC = __lwbrx(&sp8, 0);
        temp_f2 = M2C_FIELD(arg0, f32 *, 0x38);
        temp_f3 = *(f32 *) &spC;
        temp_f1 = fn_8039DFA8(fn_80381544(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
        M2C_FIELD(arg0, f32 *, 0x34) = temp_f1 * M2C_FIELD(arg0, f32 *, 0x40) + M2C_FIELD(arg0, f32 *, 0x3C);
    }
}

void fn_8004F7E8(void *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        M2C_FIELD(arg0, u32 *, 0) &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004F828(void *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    void *p;
    void *obj;

    flags = M2C_FIELD(arg0, u32 *, 0);
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = *(void **)((u8 *) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u32 **, 0), u32 *, 4) + off);
        p = M2C_FIELD(p, void **, 4);
        val = M2C_FIELD(p, u32 *, 0);
        obj = M2C_FIELD(arg0, void **, 0x30);
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), M2C_FIELD(arg0, f32 *, 0x34));
        off += 4;
        i += 1;
    }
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

/* .data 0x803E6778-0x803E67B8 */
void *lbl_803E6778[16] = {
    0, 0, &fn_8004F564, &fn_8004F624,
    &fn_8004F750, &fn_80022C44, &fn_8004F7E8, &fn_8004F828,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
