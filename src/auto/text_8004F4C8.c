/* Functions from 0x8004F4C8 to 0x8004F900, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6778: vtable lbl_803E6778 (auto/text_8004F4C8.c); ctor/dtor fn_8004F4C8; alloc size 0x44 */
#define Obj803E6778_MEMBERS \
    u32 f0; \
    void *f4; \
    u8 p8[0x14]; \
    void *f1C; \
    u8 p20[0xC]; \
    struct Obj803E6778_f2C *f2C; \
    void *f30; \
    f32 f34; \
    f32 f38; \
    f32 f3C; \
    f32 f40;
typedef struct Obj803E6778 { Obj803E6778_MEMBERS } Obj803E6778;
/* Obj803E6778_f2C: pointer type inferred from use (tinf): pointee of Obj803E6778.f2C */
#define Obj803E6778_f2C_MEMBERS \
    struct Obj803E6778_f2C_f0 *f0; \
    f32 f4; \
    f32 f8; \
    f32 fC; \
    f32 f10; \
    u32 f14;
typedef struct Obj803E6778_f2C { Obj803E6778_f2C_MEMBERS } Obj803E6778_f2C;
/* Obj803E6778_f2C_f0: pointer type inferred from use (tinf): pointee of Obj803E6778_f2C.f0 */
#define Obj803E6778_f2C_f0_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct Obj803E6778_f2C_f0 { Obj803E6778_f2C_f0_MEMBERS } Obj803E6778_f2C_f0;
/* S8004F828_p: pointer type inferred from use (tinf): fn_8004F828:p */
#define S8004F828_p_MEMBERS \
    u32 f0; \
    struct S8004F828_p *f4;
typedef struct S8004F828_p { S8004F828_p_MEMBERS } S8004F828_p;
extern void *lbl_803E6778[16];

s32 fn_80381544(f32);

extern s32 lbl_8056FDA0;

#define ABDA_SWAP32(x) ((((x) >> 24) | (((x) >> 8) & 0xFF00)) | (((x) << 24) | (((x) << 8) & 0xFF0000)))

f32 fn_8039DFA8(s32);

#pragma cplusplus on

extern "C" const f32 lbl_80571500;
extern "C" const f32 lbl_80571504;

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

void *fn_8004F4C8(Obj803E6778 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    void fn_80022E60(void *);
    u32 raw;

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6778;
    fn_80022E60(arg0);
    raw = *(u32 *)arg0->f2C->f0;
    if (ABDA_SWAP32(raw) < 1) {
        arg0->f0 |= 0x40000000;
        return arg0;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    arg0->f34 = 0.0f;
    arg0->f38 = 0.0f;
    arg0->f3C = 0.0f;
    arg0->f40 = 0.0f;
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
    void *fn_8004F4C8(Obj803E6778 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x44);
    if (ptr != NULL) {
        fn_8004F4C8(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004F61C(void) {
    return 0x2BF;
}

void fn_8004F624(Obj803E6778 *arg0) {
 s32 fn_80022E70(void *);
 f32 fn_8039DF18(f32);
 arg0->f30=arg0->f1C;
 while(arg0->f30 && fn_80022E70(arg0->f30)) {
 arg0->f30=M2C_FIELD(arg0->f30,void **,0x1C);
 }
 if(arg0->f30) {
 arg0->f38=360.0f/SwapF32p_8004747C(&arg0->f2C->f4);
 arg0->f40=0.5f*fn_8039DF18(SwapF32p_8004747C(&arg0->f2C->f8)-SwapF32p_8004747C(&arg0->f2C->fC));
 arg0->f3C=0.5f*(SwapF32p_8004747C(&arg0->f2C->f8)+SwapF32p_8004747C(&arg0->f2C->fC));
 arg0->f0|=0x10000000;
 } else arg0->f0|=0x40000000;
}

void fn_8004F750(Obj803E6778 *arg0) {
    s32 fn_80381544(f32);
    f32 fn_80022DB8(void *, u32);

    u32 spC;
    f32 sp8;
    u32 raw;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;

    if (!((s32)arg0->f0 & 0x40000000)) {
        raw = arg0->f2C->f14;
        temp_f1 = fn_80022DB8(arg0, ((raw >> 24) | ((raw >> 8) & 0xFF00)) | ((raw << 24) | ((raw << 8) & 0xFF0000)));
        sp8 = arg0->f2C->f10;
        spC = __lwbrx(&sp8, 0);
        temp_f2 = arg0->f38;
        temp_f3 = *(f32 *) &spC;
        temp_f1 = fn_8039DFA8(fn_80381544(182.04445f * (temp_f2 * temp_f1 + temp_f3)));
        arg0->f34 = temp_f1 * arg0->f40 + arg0->f3C;
    }
}

void fn_8004F7E8(Obj803E6778 *arg0) {
    M2C_UNK fn_80022D84(void *);

    if (fn_80022D84(arg0) == 0) {
        arg0->f0 &= 0xEFFFFFFF;
    }
}

#pragma cplusplus on
extern "C" void fn_8004F828(Obj803E6778 *arg0) {
    u32 raw;
    u32 flags;
    u32 off;
    u32 count;
    u32 i;
    u32 val;
    S8004F828_p *p;
    void *obj;

    flags = arg0->f0;
    if ((flags & 0x40000000) || !(flags & 0x10000000)) {
        return;
    }
    i = 0;
    off = 0;
    raw = M2C_FIELD((u32 *)arg0->f2C->f0, u32 *, 0);
    count = ((raw << 24) & 0xFF000000) | ((raw << 8) & 0xFF0000) | ((raw >> 8) & 0xFF00) | ((raw >> 24) & 0xFF);
    while (i < count) {
        p = (S8004F828_p *)(*(void **)((u8 *) M2C_FIELD((u32 *)arg0->f2C->f0, u32 *, 4) + off));
        p = p->f4;
        val = p->f0;
        obj = arg0->f30;
        ((VBase4Update *)obj)->v12( ((val << 24) & 0xFF000000) | ((val << 8) & 0xFF0000) | ((val >> 8) & 0xFF00) | ((val >> 24) & 0xFF), arg0->f34);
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

/* .data 0x803E6778-0x803E67B8 */
void *lbl_803E6778[16] = {
    0, 0, &fn_8004F564, &fn_8004F624,
    &fn_8004F750, &fn_80022C44, &fn_8004F7E8, &fn_8004F828,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_800233D8, &fn_80021C54
};
