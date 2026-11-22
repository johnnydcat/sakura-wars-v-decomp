/* Functions from 0x802247E0 to 0x80224880, a part of text_80224590.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

extern u8 _current_locale[72];

static inline s32 ctypeLower2(s32 c, u8 *table) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return M2C_FIELD(table, u8 **, 0x10)[c];
}

s32 fn_802247E0(s8 *arg0, s8 *arg1) {
    u8 *table = M2C_FIELD(_current_locale, u8 **, 0x38);
    for (;;) {
        s8 a;
        s8 b;
        a = ctypeLower2(*arg0++, table);
        b = ctypeLower2(*arg1++, table);
        if (a < b) return -1;
        if (a > b) return 1;
        if (a == 0) return 0;
    }
}
