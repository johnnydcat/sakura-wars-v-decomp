/* Functions from 0x80023EB4 to 0x80024224, a part of text_8001E134.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void *lbl_803E51D0[4];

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

void fn_8001BAB4(void *arg0);

void * fn_8001BAD4(void *arg0, s32 arg1);

void fn_8001BB1C(void);

void *fn_80023EB4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_8001BAB4(void *);
    void fn_80024060(void *, s32, s32);

    fn_8001BAB4(arg0);
    M2C_FIELD(arg0, void **, 4) = lbl_803E51D0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, f32 *, 0x24) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x20) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x14) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x18) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x1C) = 1.0f;
    fn_80024060(arg0, arg1, arg3);
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x58) = arg2;
    return arg0;
}

void *fn_80023F54(void *arg0, s32 arg1) {
    void *fn_8001BAD4(void *, s32);
    void fn_8001BB1C();

    if (arg0 != NULL) {
        fn_8001BAD4(arg0, 0);
        if (arg1 > 0) {
            fn_8001BB1C(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_80023FAC(void *arg0) {
    s32 fn_8036FD00(s32);
    M2C_UNK fn_8036FD1C(s32, s32);
    M2C_UNK fn_8036FDD4(s32, f32);
    M2C_UNK fn_8036FED8(s32, s32);
    M2C_UNK fn_803A0C68(void *, void *);
    f32 sum;
    f32 time;
    s32 temp_r0;
    s32 idx;
    void *temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 0) {
        return;
    }
    idx = M2C_FIELD(arg0, s32 *, 0xC);
    if (idx < 0 || idx >= fn_8036FD00(temp_r0)) {
        return;
    }
    fn_8036FD1C(M2C_FIELD(arg0, s32 *, 8), idx);
    sum = M2C_FIELD(arg0, f32 *, 0x2C) + M2C_FIELD(arg0, f32 *, 0x24);
    time = (sum < M2C_FIELD(arg0, f32 *, 0x30)) ? sum : M2C_FIELD(arg0, f32 *, 0x30);
    fn_8036FDD4(M2C_FIELD(arg0, s32 *, 8), time);
    temp_r3 = M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(temp_r3, s32 *, 0x74) = 1;
    fn_803A0C68((u8 *) temp_r3 + 0x5C, (u8 *) arg0 + 0x14);
    fn_8036FED8(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x10));
}

void fn_80024060(void *arg0, s32 arg1, s32 arg2);

void fn_80024060(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8036FD00(s32);
    f32 fn_8036FD7C(s32, s32);
    f32 fn_8036FDB8(s32, s32);
    f32 end;

    if (arg1 == 0 || arg2 < 0 || arg2 >= fn_8036FD00(arg1)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, f32 *, 0x2C) = fn_8036FD7C(arg1, arg2);
    end = fn_8036FDB8(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, f32 *, 0x30) = end;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (f64) end - M2C_FIELD(arg0, f32 *, 0x2C);
}

void fn_800240FC(void *arg0, const void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, f32 *, 0x14) = M2C_FIELD(arg1, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x18) = M2C_FIELD(arg1, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x1C) = M2C_FIELD(arg1, f32 *, 8);
        M2C_FIELD(arg0, f32 *, 0x20) = M2C_FIELD(arg1, f32 *, 0xC);
    }
}

s32 fn_8002412C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8036FD1C(s32, s32);
    M2C_UNK fn_8036FDD4(s32, f32);
    s32 fn_8036FE6C(s32, s32);
    M2C_UNK fn_8039759C(s32, s32);
    f32 sum;
    f32 time;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r0 == 0) || (arg1 == 0)) {
        return 0;
    }
    fn_8036FD1C(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
    sum = M2C_FIELD(arg0, f32 *, 0x2C) + M2C_FIELD(arg0, f32 *, 0x24);
    time = (sum < M2C_FIELD(arg0, f32 *, 0x30)) ? sum : M2C_FIELD(arg0, f32 *, 0x30);
    fn_8036FDD4(M2C_FIELD(arg0, s32 *, 8), time);
    fn_8039759C(arg1, fn_8036FE6C(M2C_FIELD(arg0, s32 *, 8), arg2));
    return 1;
}

s32 fn_800241D8(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    var_r4 = 0;
    switch (temp_r0) {                              /* irregular */
    case 0:
        var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x44);
        break;
    case 4:
        var_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 8), s32 *, 0x58);
        break;
    case 8:
        var_r4 = M2C_FIELD(arg0, s32 *, 0x34);
        break;
    }
    return var_r4;
}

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

/* vtable setup for lbl_803E6F38 */

/* fn_8006EDB4 is this file's static initialiser (.ctors): it fills the selection tables pooled above. */

/* .data 0x803E51D0-0x803E51E0 */
void *lbl_803E51D0[4] = {
    0, 0, &fn_80023F54, 0
};
