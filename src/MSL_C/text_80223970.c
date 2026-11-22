/* Functions from 0x80223970 to 0x80223A30, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

#pragma fp_contract off

f64 fn_80223970(f64 x, f64 y, s32 iy) {

    f64 z, r, v;
    s32 ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix < 0x3E400000) {
        if ((s32)x == 0) {
            return x;
        }
    }
    z = x * x;
    v = z * x;
    r = 0.00833333333332249 + z * (-0.0001984126982985795 + z * (2.7557313707070068e-06 + z * (-2.5050760253406863e-08 + 1.58969099521155e-10 * z)));
    if (iy == 0) {
        return x + v * (-0.16666666666666632 + z * r);
    } else {
        return x - ((z * (0.5 * y - v * r) - y) - -0.16666666666666632 * v);
    }
}

