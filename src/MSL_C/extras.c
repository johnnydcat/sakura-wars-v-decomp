/* Functions from 0x802247E0 to 0x80224880, a part of text_80224590.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802247E0_table T_fn_802247E0_table;
#define T_fn_802247E0_table_MEMBERS \
    u8 p0[0x10]; \
    u8 *f10;
struct T_fn_802247E0_table { T_fn_802247E0_table_MEMBERS };

extern u8 _current_locale[72];

static inline s32 ctypeLower2(s32 c, T_fn_802247E0_table *table) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return table->f10[c];
}

typedef struct V_fn_802247E0_current_locale {
    u8 p0[0x38];
    u8 * f38;
} V_fn_802247E0_current_locale;
s32 stricmp(s8 *arg0, s8 *arg1) {
    u8 *table = ((V_fn_802247E0_current_locale *)_current_locale)->f38;
    for (;;) {
        s8 a;
        s8 b;
        a = ctypeLower2(*arg0++, (T_fn_802247E0_table *)(table));
        b = ctypeLower2(*arg1++, (T_fn_802247E0_table *)(table));
        if (a < b) return -1;
        if (a > b) return 1;
        if (a == 0) return 0;
    }
}
