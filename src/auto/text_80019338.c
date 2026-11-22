/* Functions from 0x80019338 to 0x80019544, a part of text_80017464.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S80019320.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_8001952C_lbl_8056FD70 { u8 p0[0x2F60]; s32 f2F60; } Vfn_8001952C_lbl_8056FD70;
typedef struct Vfn_800194F4_lbl_8056FD70 { u8 p0[0x2F8C]; s32 f2F8C; } Vfn_800194F4_lbl_8056FD70;
typedef struct Vfn_800193A4_lbl_8056FD70 { u8 p0[0x2F68]; s32 f2F68; } Vfn_800193A4_lbl_8056FD70;

s32 fn_8000D760(s32);

extern void *lbl_8056FD70;

extern s32 lbl_8056FDA0;

void * fn_80017C60(s32 arg0);

M2C_UNK fn_80017D64(void *arg0);

void fn_800192D8(void *arg0);

void fn_80019320(void *arg0, s32 arg1);

void fn_80019338(void) {
    void *fn_80017C60(s32);
    extern void *lbl_8056FD70;
    s32 temp_r3;
    void *var_r3;

    temp_r3 = fn_8000D760(0x2FD8);
    var_r3 = (void *) temp_r3;
    if (temp_r3 != 0) {
        var_r3 = fn_80017C60(temp_r3);
    }
    lbl_8056FD70 = var_r3;
}

s32 fn_8001936C(void) {
 M2C_UNK fn_80017D64();
 if(lbl_8056FD70 != 0) { fn_80017D64(lbl_8056FD70); return 1; }
 return 0;
}

s32 fn_800193A4(void) {
    extern void *lbl_8056FD70;
    if ((void *) lbl_8056FD70 != NULL) {
        return ((Vfn_800193A4_lbl_8056FD70 *)lbl_8056FD70)->f2F68;
    }
    return 0;
}

s32 fn_800193C0(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        s32 result = 0;
        if (((S80019320 *)lbl_8056FD70)->f2F64 != 0 && ((Vfn_800194F4_lbl_8056FD70 *)lbl_8056FD70)->f2F8C == 0) {
            result = 1;
        }
        return result;
    }
    return 0;
}

s32 fn_800193F8(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        ((S80019320 *)lbl_8056FD70)->f2F64 = 1;
        return 1;
    }
    return 0;
}

s32 fn_8001941C(s32 arg0) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        ((S80019320 *)lbl_8056FD70)->f2F64 = 0;
        fn_80019320(lbl_8056FD70, arg0);
        return 1;
    }
    return 0;
}

s32 fn_80019464(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        ((S80019320 *)lbl_8056FD70)->f2F70 = 1;
        fn_80019320(lbl_8056FD70, 1);
        return 1;
    }
    return 0;
}

s32 fn_800194AC(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        ((S80019320 *)lbl_8056FD70)->f2F70 = 0;
        return 1;
    }
    return 0;
}

s32 fn_800194D0(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        ((Vfn_800194F4_lbl_8056FD70 *)lbl_8056FD70)->f2F8C = 1;
        return 1;
    }
    return 0;
}

s32 fn_800194F4(void) {
    extern void *lbl_8056FD70;
    if (lbl_8056FD70 != NULL) {
        ((Vfn_800194F4_lbl_8056FD70 *)lbl_8056FD70)->f2F8C = 0;
        return 1;
    }
    return 0;
}

void fn_80019518(void) {
    void fn_800192D8(void *);
    extern void *lbl_8056FD70;

    if (lbl_8056FD70 != NULL) {
        fn_800192D8(lbl_8056FD70);
    }
}

s32 fn_8001952C(void) {
    extern void *lbl_8056FD70;
    s32 result;

    result = -1;
    if (lbl_8056FD70 != NULL) {
        result = ((Vfn_8001952C_lbl_8056FD70 *)lbl_8056FD70)->f2F60;
    }
    return result;
}

static f32 fn_80059F90(f32 arg0) {
    u32 u;
    f32 v;

    v = arg0;
    u = __lwbrx(&v, 0);
    return *(f32 *) &u;
}

/* the file's .sbss, in address order (folded from the data-only unit auto_data/sbss_8056FD40.c) */
void * lbl_8056FD70 = 0;
