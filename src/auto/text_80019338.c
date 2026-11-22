/* Functions from 0x80019338 to 0x80019544, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 fn_8000D760(s32);

extern void *lbl_8056FD70;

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

extern "C" s32 lbl_8056FCA8;

extern "C" s32 lbl_8056FD14;
extern "C" s32 lbl_8056FD10;
extern "C" char lbl_803B72F0[];

#pragma cplusplus off

#pragma cplusplus on

extern "C" void *lbl_8056FD50;

#pragma cplusplus reset

void * fn_80017C60(s32 arg0);

M2C_UNK fn_80017D64(void *arg0);

/* .data 0x803DFDC8-0x803DFE60 */

void fn_800192D8(void *arg0);

void fn_80019320(void *arg0, s32 arg1);

void fn_80019338(void) {
    void *fn_80017C60(s32);
    extern void *lbl_8056FD70;
    s32 temp_r3;
    void *var_r3;

    temp_r3 = fn_8000D760(0x2FD8);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = fn_80017C60(temp_r3);
    }
    lbl_8056FD70 = var_r3;
}

s32 fn_8001936C(void) {
 M2C_UNK fn_80017D64();
 if(lbl_8056FD70 != 0) { fn_80017D64(lbl_8056FD70); return 1; }
 return 0;
}

s32 fn_800193A4(void) {
    extern void *lbl_8056FD70;
    if ((void *) lbl_8056FD70 != NULL) {
        return M2C_FIELD(lbl_8056FD70, s32 *, 0x2F68);
    }
    return 0;
}

s32 fn_800193C0(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        s32 result = 0;
        if (M2C_FIELD(lbl_8056FD70, s32 *, 0x2F64) != 0 && M2C_FIELD(lbl_8056FD70, s32 *, 0x2F8C) == 0) {
            result = 1;
        }
        return result;
    }
    return 0;
}

s32 fn_800193F8(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F64) = 1;
        return 1;
    }
    return 0;
}

s32 fn_8001941C(s32 arg0) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F64) = 0;
        fn_80019320(lbl_8056FD70, arg0);
        return 1;
    }
    return 0;
}

s32 fn_80019464(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F70) = 1;
        fn_80019320(lbl_8056FD70, 1);
        return 1;
    }
    return 0;
}

s32 fn_800194AC(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F70) = 0;
        return 1;
    }
    return 0;
}

s32 fn_800194D0(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F8C) = 1;
        return 1;
    }
    return 0;
}

s32 fn_800194F4(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        M2C_FIELD(lbl_8056FD70, s32 *, 0x2F8C) = 0;
        return 1;
    }
    return 0;
}

void fn_80019518(void) {
    void fn_800192D8(void *);
    extern void *lbl_8056FD70;

    if (lbl_8056FD70 != NULL) {
        fn_800192D8(lbl_8056FD70);
    }
}

s32 fn_8001952C(void) {
    extern void *lbl_8056FD70;
    s32 result;

    result = -1;
    if (lbl_8056FD70 != NULL) {
        result = M2C_FIELD(lbl_8056FD70, s32 *, 0x2F60);
    }
    return result;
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

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
void * lbl_8056FD70 = 0;
