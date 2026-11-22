/* Functions from 0x80223FFC to 0x80224028, a part of text_80223EB0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

f64 fn_80223FFC(f64 x, f64 y) {
    *(s32 *)&x = (*(s32 *)&x & 0x7FFFFFFF) | (*(s32 *)&y & 0x80000000);
    return x;
}

