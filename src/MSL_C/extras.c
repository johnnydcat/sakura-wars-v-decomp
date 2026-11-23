/* Functions from 0x802247E0 to 0x80224880, a part of text_80224590.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
/* MSL locale (MSL_Common locale.h) */
struct _loc_ctype_cmpt {
    char CmptName[8];
    const u16 *ctype_map_ptr;
    const u8 *upper_map_ptr;
    const u8 *lower_map_ptr;
};
struct __locale {
    struct __locale *next_locale;
    char locale_name[48];
    void *coll_cmpt_ptr;
    struct _loc_ctype_cmpt *ctype_cmpt_ptr;
    void *mon_cmpt_ptr;
    void *num_cmpt_ptr;
    void *time_cmpt_ptr;
};

extern struct __locale _current_locale;

static inline s32 ctypeLower2(s32 c, const struct _loc_ctype_cmpt *table) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return table->lower_map_ptr[c];
}

s32 stricmp(s8 *arg0, s8 *arg1) {
    struct _loc_ctype_cmpt *table = _current_locale.ctype_cmpt_ptr;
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
