/* Functions from 0x8007513C to 0x800763E4, found by decomp-toolkit. */
#include "common.h"

void *fn_8007519C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800755D4();
    extern M2C_UNK lbl_803E84A0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E84A0;
        fn_800755D4(arg0, lbl_803E84A0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80075208(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x98);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0) == arg1) {
            M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(p, s32 *, 0xC) - 1;
            return;
        }
        p = M2C_FIELD(p, void **, 0x10);
    }
}

void fn_80076368(void *, s32);
void fn_80075484(u8 *arg0, u32 arg1) {
    u8 *group;
    u8 *cur;
    u8 *prev;

    for (group = *(u8 **)(arg0 + 0x98); group != NULL; group = *(u8 **)(group + 0x10)) {
        prev = NULL;
        for (cur = *(u8 **)(group + 8); cur != NULL; cur = *(u8 **)(cur + 0xC)) {
            if (*(u32 *)(cur + 4) == arg1) {
                if (prev == NULL) {
                    *(u32 *)(group + 8) = *(u32 *)(cur + 0xC);
                } else {
                    *(u32 *)(prev + 0xC) = *(u32 *)(cur + 0xC);
                }
                fn_80076368(cur, 1);
                return;
            }
            prev = cur;
        }
    }
}

#pragma dont_inline on
void fn_800755C4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}

void *fn_80075F44(void *arg0, s32 arg1) {
    void *p;

    p = M2C_FIELD(arg0, void **, 0x98);
    while (p != NULL) {
        if (M2C_FIELD(p, s32 *, 0) == arg1) {
            if (M2C_FIELD(M2C_FIELD(p, void **, 4), u32 *, 4) & 0x80000000) {
                return NULL;
            }
            return p;
        }
        p = M2C_FIELD(p, void **, 0x10);
    }
    return p;
}

void *fn_80075F80(void *arg0, u32 arg1) {
    void *outer;
    void *inner;

    outer = M2C_FIELD(arg0, void **, 0x98);
    while (outer != NULL) {
        inner = M2C_FIELD(outer, void **, 8);
        while (inner != NULL) {
            if (M2C_FIELD(inner, u32 *, 4) == arg1) {
                return inner;
            }
            inner = M2C_FIELD(inner, void **, 0xC);
        }
        outer = M2C_FIELD(outer, void **, 0x10);
    }
    return NULL;
}

#pragma dont_inline off

void fn_80075FBC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80075FE8(void *arg0) {
    void fn_800755D4();
    void fn_800755C4(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800755D4();
    fn_800755C4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80076298(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_80076350(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}

