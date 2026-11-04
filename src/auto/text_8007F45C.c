/* Functions from 0x8007F45C to 0x80080BA4, found by decomp-toolkit. */
#include "common.h"

#pragma dont_inline on
void fn_8007F504(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}
#pragma dont_inline off

void fn_8007F608(void *arg0) {
    M2C_UNK fn_8000FB90(s32);
    M2C_UNK fn_8000FC28();
    M2C_UNK fn_8000FC40();
    M2C_UNK fn_8007F658();
    M2C_UNK fn_800B6C20(s32);
    fn_8007F658();
    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        fn_8000FC28();
        fn_8000FB90(M2C_FIELD(arg0, s32 *, 0x3D0));
        fn_800B6C20(M2C_FIELD(arg0, s32 *, 0x3D4));
        fn_8000FC40();
    }
}

void *fn_8007F8AC(void *arg0, u32 arg1) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *node;

    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = fn_8007FA0C(arg0, node, -1)) {
        if (arg1 == M2C_FIELD(node, u32 *, 0xA0)) {
            return node;
        }
    }
    return NULL;
}

void *fn_8007F920(void *arg0, s32 arg1, s32 arg2, u32 arg3) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    void *node;

    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = fn_8007FA0C(arg0, node, -1)) {
        if (arg1 == M2C_FIELD(node, s32 *, 0x94) && (arg2 == 0 || arg2 == M2C_FIELD(node, s32 *, 0x98)) &&
            (arg3 == 3 || arg3 == M2C_FIELD(node, u32 *, 0x9C))) {
            return node;
        }
    }
    return NULL;
}

void fn_8007FCE8(s32 arg0) {
    M2C_UNK fn_80092E80(s32);
    fn_80092E80(arg0 + 0x9C);
}

#pragma dont_inline on
void *fn_8007F9D4(void *arg0, s32 arg1) {
    void *node;

    node = M2C_FIELD(arg0, void **, 0x94);
    while (node != NULL) {
        if ((u32) (arg1 + 0x10000) == 0xFFFF) {
            return node;
        }
        if ((u32) arg1 == M2C_FIELD(node, u32 *, 0xA0)) {
            return node;
        }
        node = M2C_FIELD(node, void **, 0x21C);
    }
    return NULL;
}
#pragma dont_inline off

#pragma dont_inline on
void *fn_8007FA0C(void *arg0, void *arg1, s32 arg2) {
    void *node;

    node = M2C_FIELD(arg1, void **, 0x21C);
    while (node != NULL) {
        if ((u32) (arg2 + 0x10000) == 0xFFFF) {
            return node;
        }
        if ((u32) arg2 == M2C_FIELD(node, u32 *, 0xA0)) {
            return node;
        }
        node = M2C_FIELD(node, void **, 0x21C);
    }
    return NULL;
}

s32 fn_8007FA44(void *arg0) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    s32 count;
    void *node;

    count = 0;
    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = fn_8007FA0C(arg0, node, -1)) {
        if (!(M2C_FIELD(node, s32 *, 4) & 0x8000)) {
            count += 1;
        }
    }
    return count;
}

s32 fn_8007FAB4(void *arg0) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    s32 count;
    void *node;

    count = 0;
    for (node = fn_8007F9D4(arg0, -1); node != NULL; node = fn_8007FA0C(arg0, node, -1)) {
        count += 1;
    }
    return count;
}

#pragma dont_inline off

void fn_8007FFAC(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    M2C_UNK fn_8007BA4C(void *, s32, s32);
    void *node;

    node = fn_8007F9D4(arg0, -1);
    while (node != NULL) {
        fn_8007BA4C(node, arg1, arg2);
        node = fn_8007FA0C(arg0, node, -1);
    }
}

void fn_80080030(void *arg0, s32 arg1, s32 arg2) {
    void *fn_8007F9D4(void *, s32);
    void *fn_8007FA0C(void *, void *, s32);
    M2C_UNK fn_8007BAD0(void *, s32, s32);
    void *node;

    node = fn_8007F9D4(arg0, -1);
    while (node != NULL) {
        fn_8007BAD0(node, arg1, arg2);
        node = fn_8007FA0C(arg0, node, -1);
    }
}

void fn_800800B4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800800E0(void *arg0) {
    void fn_8007F5A8(void);
    void fn_8007F504(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8007F5A8();
    fn_8007F504(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

