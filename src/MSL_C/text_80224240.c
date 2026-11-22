/* Functions from 0x80224240 to 0x802242C8, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

f64 fn_80224240(f64 x, s32 *eptr) {
    
    s32 hx, ix, lx;

    hx = *(s32 *)&x;
    ix = hx & 0x7FFFFFFF;
    lx = *((s32 *)&x + 1);
    *eptr = 0;
    if (ix >= 0x7FF00000 || (ix | lx) == 0) {
        return x;
    }
    if (ix < 0x100000) {
        x *= 1.8014398509481984e+16;
        hx = *(s32 *)&x;
        ix = hx & 0x7FFFFFFF;
        *eptr = -54;
    }
    *eptr += (ix >> 20) - 1022;
    hx = (hx & 0x800FFFFF) | 0x3FE00000;
    *(s32 *)&x = hx;
    return x;
}

