/* Functions from 0x80224500 to 0x80224578, a part of text_80224500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

s32 fn_80221E24(f64 x,f64 *y);

f64 fn_80224500(f64 x) {
    
    f64 fn_80223A30(f64, f64, s32);
    s32 fn_80221E24(f64, f64 *);
    f64 y[2];
    f64 z = 0.0;
    s32 n, ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return fn_80223A30(x, z, 1);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = fn_80221E24(x, y);
        return fn_80223A30(y[0], y[1], 1 - ((n & 1) << 1));
    }
}

