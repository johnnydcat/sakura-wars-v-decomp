/* Functions from 0x80224434 to 0x80224500, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 __ieee754_rem_pio2(f64 x,f64 *y);

f64 __kernel_cos(f64 x, f64 y);

f64 __kernel_sin(f64 x, f64 y, s32 iy);

f64 sin(f64 x) {
    
    f64 __kernel_cos(f64, f64);
    f64 __kernel_sin(f64, f64, s32);
    s32 __ieee754_rem_pio2(f64, f64 *);
    f64 y[2];
    f64 z = 0.0;
    s32 n, ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return __kernel_sin(x, z, 0);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = __ieee754_rem_pio2(x, y);
        switch (n & 3) {
        case 0:
            return __kernel_sin(y[0], y[1], 1);
        case 1:
            return __kernel_cos(y[0], y[1]);
        case 2:
            return -__kernel_sin(y[0], y[1], 1);
        default:
            return -__kernel_cos(y[0], y[1]);
        }
    }
}

