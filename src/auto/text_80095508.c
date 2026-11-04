/* Functions from 0x80095508 to 0x80095D3C, found by decomp-toolkit. */
#include "common.h"

#pragma use_lmw_stmw on
void *fn_80095588(void *arg0, s32 arg1) {
    M2C_UNK fn_800957B4(void *);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803EAC18[26];
    extern s32 lbl_8056FE20;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EAC18;
        if ((u32) lbl_8056FE20 == (u32) arg0) {
            lbl_8056FE20 = 0;
        }
        fn_800957B4(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_800958D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    s32 fn_8021C530(s32, s32);
    extern char lbl_803EABF8[];
    extern char lbl_803EAC08[];
    s32 ofs;
    s32 count;
    void *node;
    s32 i;

    if (arg1 == 0) {
        fn_8000ED4C(lbl_803EABF8);
        return 0;
    }
    for (node = M2C_FIELD(arg0, void **, 0x94); node != NULL; node = M2C_FIELD(node, void **, 0xC)) {
        count = M2C_FIELD(node, s32 *, 0x4);
        for (i = 0, ofs = 0; i < count; ofs += 0xC, i++) {
            if (fn_8021C530(M2C_FIELD(M2C_FIELD(node, u8 **, 0x0) + ofs, s32 *, 0x8), arg1) == 0) {
                return M2C_FIELD(node, s32 **, 0x8)[i];
            }
        }
    }
    fn_8000ED4C(lbl_803EAC08);
    return 0;
}
#pragma use_lmw_stmw reset

void fn_80095BD4(void *arg0, u16 *arg1, s32 arg2) {
    s32 fn_80095848(void *, s32);
    u16 *p;
    s32 i;
    void *obj;

    p = arg1;
    for (i = 0; i < arg2; i++) {
        obj = (void *) fn_80095848(arg0, *p);
        if (obj != NULL) {
            M2C_FIELD(obj, u32 *, 0x18) |= 0x0EF08000;
        }
        p++;
    }
}

#pragma use_lmw_stmw on
void fn_80095C58(void *arg0, u16 *arg1, s32 arg2) {
    s32 fn_80095848(void *, s32);
    u32 mask;
    u16 *p;
    s32 i;
    void *obj;

    mask = 0xF10F7FFF;
    p = arg1;
    for (i = 0; i < arg2; i++) {
        obj = (void *) fn_80095848(arg0, *p);
        if (obj != NULL) {
            M2C_FIELD(obj, u32 *, 0x18) &= mask;
        }
        p++;
    }
}
#pragma use_lmw_stmw reset

void fn_80095CC8(void *arg0) {
    M2C_UNK fn_80095508(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0xA4);
    if (ptr != NULL) {
        fn_80095508(ptr, arg0);
    }
}

void *fn_80095D08(void) {
    extern s32 lbl_8056FE20;
    if ((void *) lbl_8056FE20 == NULL) {
        return NULL;
    }
    return (void *) lbl_8056FE20;
}

s32 fn_80095D1C(s32 arg0) {
    s32 fn_80095848(void *, s32);
    extern s32 lbl_8056FE20;

    if (lbl_8056FE20 != 0) {
        return fn_80095848((void *) lbl_8056FE20, arg0);
    }
    return 0;
}
