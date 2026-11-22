/* Functions from 0x80224434 to 0x80224500, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

s32 fn_80221E24(f64 x,f64 *y);

f64 fn_802221A8(f64 x, f64 y);

f64 fn_80223970(f64 x, f64 y, s32 iy);

f64 fn_80224434(f64 x) {
    
    f64 fn_802221A8(f64, f64);
    f64 fn_80223970(f64, f64, s32);
    s32 fn_80221E24(f64, f64 *);
    f64 y[2];
    f64 z = 0.0;
    s32 n, ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return fn_80223970(x, z, 0);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = fn_80221E24(x, y);
        switch (n & 3) {
        case 0:
            return fn_80223970(y[0], y[1], 1);
        case 1:
            return fn_802221A8(y[0], y[1]);
        case 2:
            return -fn_80223970(y[0], y[1], 1);
        default:
            return -fn_802221A8(y[0], y[1]);
        }
    }
}

