/* Functions from 0x802932CC to 0x802948E0, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} F32x4;

f32 fn_802932D0(f32 arg0) {
    extern f32 lbl_80574F78;
    extern f32 lbl_80574F7C;
    f32 temp_f0;
    f64 temp_f1;

    temp_f1 = __frsqrte(arg0);
    temp_f0 = (f32) temp_f1;
    return (lbl_80574F7C - temp_f0 * temp_f0 * arg0) * (temp_f0 * lbl_80574F78);
}

void fn_80293970(void *arg0) {
    s32 *p = (s32 *) arg0;

    p[0] = 0;
    p[1] = (s32) ((char *) arg0 + 4);
    p[2] = (s32) ((char *) arg0 + 4);
}

void *fn_80293990(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B1800(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_80294050(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_80294240(s32 *arg0) {
    return *arg0;
}

