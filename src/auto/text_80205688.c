/* Functions from 0x80205688 to 0x80209288, found by decomp-toolkit. */
#include "common.h"

typedef union {
    u64 v;
    struct { s32 hi; s32 lo; } i;
} Word;
typedef struct { s32 hi; s32 lo; } Pair;

void *fn_80205688(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_802057B0();
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_8040A730[38];
    extern M2C_UNK lbl_8040A5E8[40];

    fn_80093C3C(arg0, arg1, 0x1000);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040A730;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    fn_802057B0(arg0);
    fn_8009518C(arg0, lbl_8040A5E8);
    return arg0;
}

void *fn_802056EC(u8 *arg0, s32 arg1) {
    M2C_UNK fn_8020596C(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_8040A730[38];
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_8040A730;
        fn_8020596C(arg0);
        if ((arg0 + 0xBC != NULL) && (M2C_FIELD(arg0, void **, 0xBC) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xBC);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        if ((arg0 + 0xB8 != NULL) && (M2C_FIELD(arg0, void **, 0xB8) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xB8);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_802061C0(void *arg0) {
    M2C_UNK fn_80096C94(s32);
    fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), void **, 0x38), s32 *, 0x1C));
}

void fn_802061D0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    void *p;
    void *q;
    s32 id;
    s32 val;

    mgr = fn_80095D1C(0x105);
    p = M2C_FIELD(arg0, void **, 0xB0);
    if (p != NULL) {
        id = M2C_FIELD(arg0, s32 *, 0x10C);
        if (id == 0) {
            q = M2C_FIELD(M2C_FIELD(p, void **, 0x38), void **, 0xB0);
            if (q != NULL) {
                id = M2C_FIELD(q, u16 *, 8);
            } else {
                id = 0;
            }
        }
        if (id != -2) {
            q = M2C_FIELD(arg0, void **, 0xB4);
            val = M2C_FIELD(q, s32 *, 0x388);
            M2C_FIELD(q, s32 *, 0x38C) = val;
            fn_8007FFAC(mgr, id, val);
        }
    }
}

#pragma dont_inline on
void fn_802063A0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    M2C_UNK fn_8007FFAC(void *, s32, s32);
    void *mgr;
    void *q;
    s32 id;

    mgr = fn_80095D1C(0x105);
    id = M2C_FIELD(arg0, s32 *, 0x10C);
    if (id == 0) {
        q = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0xB0), void **, 0x38), void **, 0xB0);
        if (q != NULL) {
            id = M2C_FIELD(q, u16 *, 8);
        } else {
            id = 0;
        }
    }
    if (id != -2) {
        fn_8007FFAC(mgr, id, -1);
    }
}
#pragma dont_inline off

void fn_8020640C(void *arg0) {
    M2C_UNK fn_80011CA0(s32);
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (temp_r0 != -1) {
        fn_80011CA0(temp_r0);
        M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    }
}

s32 fn_80206450(void) {
    void *fn_80095D1C(M2C_UNK);
    void *a;
    void *b;

    a = fn_80095D1C(0x1006);
    b = fn_80095D1C(0x1009);
    if (M2C_FIELD(a, s32 *, 4) & 0x1000) {
        return 0;
    }
    return !(M2C_FIELD(b, s32 *, 4) & 0x200);
}

s32 fn_802065C0(void *arg0) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x80) {
        return 1;
    }
    temp_r3 = fn_80095D1C(0x1003);
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, s32 *, 4) & 0x1000)) {
        return 1;
    }
    return 0;
}

void fn_80206C74(void *arg0) {
    M2C_UNK fn_8020596C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_8020596C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80209170(void *arg0) {
    extern const s32 lbl_803C92D8[4];
    M2C_UNK fn_80096D40(s32, s32, s32 *);
    s32 sp8;
    u32 i;

    for (i = 1; i < 4; i++) {
        sp8 = 3;
        fn_80096D40(M2C_FIELD(M2C_FIELD(arg0, void **, 0xA4), s32 **, 0x38)[lbl_803C92D8[i]], 3, &sp8);
    }
    M2C_FIELD(arg0, s32 *, 0xF0) = -1;
}

void fn_80209200(void *arg0, s32 arg1) {
    void fn_802063A0(void *);
    fn_802063A0(arg0);
    M2C_FIELD(arg0, s32 *, 0x10C) = arg1;
}

s32 fn_8020923C(void) {
    void *fn_80095D1C(M2C_UNK);
    void *temp_r3;
    void *temp_r3_2;

    temp_r3_2 = fn_80095D1C(0x1000);
    if (temp_r3_2 == NULL) {
        return 0;
    }
    temp_r3 = M2C_FIELD(temp_r3_2, void **, 0xB4);
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 0x37C);
    }
    return 0;
}

