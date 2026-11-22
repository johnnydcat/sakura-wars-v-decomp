/* Functions from 0x8004B4BC to 0x8004B64C, a part of text_8000B5C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* Obj803E6478: vtable lbl_803E6478 (auto/text_8004B4BC.c); ctor/dtor fn_8004B4BC; alloc size 0x34 */
#define Obj803E6478_MEMBERS \
    s32 f0; \
    void *f4; \
    u8 p8[0x28]; \
    f32 f30;
typedef struct Obj803E6478 { Obj803E6478_MEMBERS } Obj803E6478;
extern void *lbl_803E6478[16];

s32 fn_80381544(f32);

extern s32 lbl_805709A0;

extern s32 lbl_8056FDA0;

#pragma cplusplus on

extern "C" u8 lbl_803E7960[];

extern "C" void fn_8036EBB0(void *, s32);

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

M2C_UNK fn_80022A28(void *arg0, s32 arg1);

void fn_80022AC4(void);

void fn_80022C3C(void);

void fn_80022C44(void);

void fn_80022C48(void);

void fn_80022C4C(void);

void fn_80022D70(void);

void fn_80022D74(void);

void fn_80022D78(void);

void fn_80022D7C(void);

void fn_80022D80(void);

#pragma cplusplus on
extern "C" M2C_UNK fn_8004B4BC(Obj803E6478 *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3) {

    fn_80022978(arg0);
    arg0->f4 = lbl_803E6478;
    ((VBase4 *) arg0)->v13();
    return (M2C_UNK) arg0;
}
#pragma cplusplus reset

void *fn_8004B50C(void *arg0, s32 arg1) {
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

void fn_8004B564(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK fn_8004B4BC(Obj803E6478 *, void *, M2C_UNK, M2C_UNK);
    void *ptr;

    ptr = (void *) fn_8001BB14(0x34);
    if (ptr != NULL) {
        fn_8004B4BC(ptr, arg0, arg1, arg2);
    }
}

s32 fn_8004B5C4(void) {
    return 0x226;
}

void fn_8004B5CC(Obj803E6478 *arg0) {
    
    extern s32 lbl_805709A0;
    s32 fn_80381544(f32);
    f32 x;
    void *p;

    if (!(arg0->f0 & 0x40000000)) {
        x = arg0->f30;
        p = M2C_FIELD(lbl_805709A0, void **, 0x28);
        fn_8036EBB0(p, fn_80381544(182.04445f * x));
    }
}

void fn_8004B620(s32 arg0, u32 arg1, f32 farg0) {
    s32 p;
    f32 f;

    if (arg1 < 1U) {
        p = arg0 + (arg1 * 4);
        f = (f32) M2C_FIELD(p, f32 *, 0x30);
        M2C_FIELD(p, f32 *, 0x30) = (f32) (f + farg0);
    }
}

void fn_8004B640(Obj803E6478 *arg0) {
    
    arg0->f30 = (f32) 0.0f;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* .data 0x803E6478-0x803E64B8 */
void *lbl_803E6478[16] = {
    0, 0, &fn_8004B50C, &fn_80022C3C,
    &fn_8004B5CC, &fn_80022C44, &fn_80022C48, &fn_80022C4C,
    &fn_80022D70, &fn_80022D74, &fn_80022D78, &fn_80022D7C,
    &fn_80022D80, &fn_80022AC4, &fn_8004B620, &fn_8004B640
};
