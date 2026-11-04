/* Functions from 0x801D9CC8 to 0x801DB304, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct ActorVt {
    u8 pad[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
#pragma cplusplus reset

void *fn_801D9CC8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_80215630(void *, void *, void *, s32, s32);
    void fn_801D9E48(void *);
    M2C_UNK fn_8009518C(void *, void *);
    void fn_801D9D40(s32 *);
    void *fn_801D9D4C(void *, s32);
    extern M2C_UNK lbl_80408008[26];
    extern M2C_UNK lbl_80407F50[20];

    fn_80093C3C(arg0, arg1, 0x1007);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80408008;
    fn_80215630((u8 *) arg0 + 0xA0, fn_801D9D40, fn_801D9D4C, 8, 3);
    fn_801D9E48(arg0);
    fn_8009518C(arg0, lbl_80407F50);
    return arg0;
}

void fn_801D9D40(s32 *arg0) {
    *arg0 = 0;
}

void *fn_801D9D4C(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = M2C_FIELD(arg0, void **, 0);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void *fn_801D9DC4(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    M2C_UNK fn_801D9E6C(void *);
    void *fn_801D9D4C(void *, s32);
    extern M2C_UNK lbl_80408008[26];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80408008;
        fn_801D9E6C(arg0);
        fn_80215728((u8 *) arg0 + 0xA0, fn_801D9D4C, 8, 3);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D9E48(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000);
}

M2C_UNK fn_801D9E6C(void *arg0) {
    void *child;

    child = M2C_FIELD(arg0, void **, 0x94);
    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0x10), void (**)(void *), 0x34)(child);
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    child = M2C_FIELD(arg0, void **, 0x98);
    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0x10), void (**)(void *), 0x34)(child);
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    child = M2C_FIELD(arg0, void **, 0xCC);
    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0x10), void (**)(void *), 0x34)(child);
        M2C_FIELD(arg0, void **, 0xCC) = NULL;
    }
    child = M2C_FIELD(arg0, void **, 0xD0);
    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0x10), void (**)(void *), 0x34)(child);
        M2C_FIELD(arg0, void **, 0xD0) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

void fn_801D9F34(void *arg0, s32 *arr, s32 n) {
    M2C_UNK fn_8037D0E8();
    f32 fn_8039E128(f32);
    s32 tmp[2];
    s32 *pt;
    s32 *a;
    s32 *b;
    s32 i;
    s32 j;
    void *p;

    pt = tmp;
    a = arr;
    for (i = 0; i < n; a += 2, i++) {
        j = (s32) fn_8039E128((f32) (n - i));
        if (i == j) {
            continue;
        }
        p = (void *) a[0];
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8)++;
        }
        tmp[0] = (s32) p;
        tmp[1] = a[1];
        p = (void *) a[0];
        if (p != NULL) {
            if (--M2C_FIELD(p, s32 *, 8) == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        b = arr + j * 2;
        p = (void *) b[0];
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8)++;
        }
        a[0] = (s32) p;
        a[1] = b[1];
        p = (void *) b[0];
        if (p != NULL) {
            if (--M2C_FIELD(p, s32 *, 8) == 0) {
                fn_8037D0E8(p, 0);
            }
        }
        p = (void *) tmp[0];
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 8)++;
        }
        b[0] = (s32) p;
        b[1] = tmp[1];
        if (pt != NULL) {
            p = (void *) tmp[0];
            if (p != NULL) {
                if (--M2C_FIELD(p, s32 *, 8) == 0) {
                    fn_8037D0E8(p, 0);
                }
            }
        }
    }
}

void fn_801DA0B8(void *arg0, f32 farg0, f32 farg1) {
    M2C_UNK fn_80096C94(s32);
    M2C_UNK fn_80095D1C(s32);
    void *temp_r3;
    void *temp_r3_2;
    u32 flags;

    temp_r3 = (void *) fn_80096C94(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0));
    M2C_FIELD(temp_r3, f32 *, 0x9C) = farg0;
    flags = (u32) M2C_FIELD(temp_r3, s32 *, 0xF0);
    M2C_FIELD(temp_r3, f32 *, 0xA0) = farg1;
    flags = flags | 0x80000000;
    M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) flags;
    temp_r3_2 = (void *) fn_80095D1C(0x1000);
    M2C_FIELD(temp_r3_2, f32 *, 0xF8) = farg0;
    M2C_FIELD(temp_r3_2, f32 *, 0xFC) = farg1;
}

void fn_801DA690(void *arg0) {
    M2C_UNK fn_801D9E6C(void *);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D9E6C(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801DB29C(void *arg0, s32 arg1) {
    M2C_UNK fn_80096DC8(s32, M2C_UNK, s32 *, s32 *);
    extern const u8 lbl_803C52D4[];
    s32 spC;
    s32 sp8;
    s32 temp_r7;

    temp_r7 = arg1 * 4;
    sp8 = 1;
    spC = *(const s32 *) (temp_r7 + (lbl_803C52D4 + ((M2C_FIELD(arg0, s32 *, 0x9C) - 1) * 0xC)));
    fn_80096DC8(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), void **, 0x38), s32 *, 0xC), 2, &spC, &sp8);
}

void fn_801DB300(void) {

}
