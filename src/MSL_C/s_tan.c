/* Functions from 0x80224500 to 0x80224578, a part of text_80224500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

s32 __ieee754_rem_pio2(f64 x,f64 *y);

f64 tan(f64 x) {
    
    f64 __kernel_tan(f64, f64, s32);
    s32 __ieee754_rem_pio2(f64, f64 *);
    f64 y[2];
    f64 z = 0.0;
    s32 n, ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return __kernel_tan(x, z, 1);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = __ieee754_rem_pio2(x, y);
        return __kernel_tan(y[0], y[1], 1 - ((n & 1) << 1));
    }
}
