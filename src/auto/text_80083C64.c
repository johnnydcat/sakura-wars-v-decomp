/* Functions from 0x80083C64 to 0x800842FC, found by decomp-toolkit. */
#include "common.h"
#pragma cplusplus on
struct ChildBase842A0 { u8 pad[0x10]; };
struct Child842A0 : ChildBase842A0 { virtual ~Child842A0(); };
#pragma cplusplus reset

#pragma dont_inline on
void *fn_80083C64(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80083CD0(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E93D8[14];
    extern M2C_UNK lbl_803E9360[26];

    fn_80078680(arg0, arg1, 0x10E);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E93D8;
    fn_80083CD0(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 3;
    M2C_FIELD(arg0, s32 *, 0) = 0x46454C4D;
    fn_8009518C(arg0, lbl_803E9360);
    return arg0;
}

void fn_80083CD0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}
#pragma dont_inline off

void *fn_80083CEC(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80083D58();
    extern M2C_UNK lbl_803E93D8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E93D8;
        fn_80083D58(arg0, lbl_803E93D8);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80083D58(void *arg0) {
    s32 temp_cr0_eq;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xB8);
    temp_cr0_eq = temp_r0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq == 0) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x10), M2C_UNK (**)(void *, M2C_UNK), 8)(temp_r0, 1);
        }
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFF7FFF);
}

void fn_80083DC4(void *arg0) {
    M2C_UNK fn_800842A0(void *);
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xB8);
    if ((temp_r4 != NULL) && ((M2C_FIELD(temp_r4, u16 *, 0x11C) & 0x8000) == 0)) {
        fn_800842A0(arg0);
    }
}

void fn_80083DE4(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma dont_inline on
void fn_80083E10(void *arg0) {
    void fn_80083D58(void *);
    void fn_80083CD0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80083D58(arg0);
    fn_80083CD0(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}
#pragma dont_inline reset

#pragma dont_inline on
void fn_80083E58(void *arg0) {
    struct Flags80083E58 { u32 unk0; u32 pad0 : 16; u32 loaded : 1; };
    void fn_80083D58();
    u32 fn_8001FEB8(s32, s32);
    void fn_8009429C(void *, s32 *);
    extern u8 lbl_805719B8[8];
    extern u8 lbl_805719C0[8];
    s32 sp8;
    u32 idx;
    s32 var_r3;
    void *temp_r3;
    u32 hi;
    u8 b;
    u8 a;
    u8 zero;

    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        fn_80083D58(arg0);
        temp_r3 = M2C_FIELD(arg0, void **, 0x38);
        M2C_FIELD(arg0, void **, 0xB4) = temp_r3;
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(arg0, s32 *, 0x3C);
        if (M2C_FIELD(temp_r3, s32 *, 4) & 0x20000000) {
            var_r3 = M2C_FIELD(temp_r3, s32 *, 0x34);
        } else {
            var_r3 = 0;
        }
        idx = fn_8001FEB8(var_r3, M2C_FIELD(arg0, s32 *, 0xC0));
        hi = idx >> 16;
        a = lbl_805719B8[hi];
        b = lbl_805719C0[hi];
        zero = 0;
        M2C_FIELD(arg0, u32 *, 0xC4) = idx;
        M2C_FIELD(arg0, u8 *, 0xBC) = a;
        M2C_FIELD(arg0, u8 *, 0xBD) = b;
        M2C_FIELD(arg0, u8 *, 0xBE) = idx;
        M2C_FIELD(arg0, s32 *, 0x94) = (s8)a;
        M2C_FIELD(arg0, s32 *, 0x98) = (s8)b;
        M2C_FIELD(arg0, u8 *, 0xBF) = zero;
        ((struct Flags80083E58 *)arg0)->loaded = 1;
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
    }
}

void fn_80083F18(void *arg0) {
    void fn_80083FDC();
    void fn_8008405C();
    void fn_800840B8();
    void fn_80084110();
    void fn_80084190();
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    extern M2C_UNK lbl_803E93C8[4];
    s32 spC;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 3) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
    case 0:
        fn_80083FDC();
        return;
    case 1:
        fn_8008405C();
        return;
    case 2:
        fn_800840B8();
        return;
    case 3:
        fn_80084110();
        return;
    case 4:
        fn_80084190();
        return;
    default:
        fn_800179FC(arg0, lbl_803E93C8);
        sp8 = -1;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

#pragma dont_inline reset
void fn_80083FDC(void *arg0) {
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_80084218(void *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r4 < 0 || temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0)) {
        if (M2C_FIELD(arg0, s32 *, 0x34) < 3 || M2C_FIELD(arg0, s32 *, 0x44) != 0 || M2C_FIELD(arg0, s32 *, 0xB8) == 0) {
            fn_80084218(arg0);
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8008405C(void *arg0) {
    M2C_UNK fn_800842A0(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
    if ((temp_r4 < 0) || (temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0))) {
        fn_800842A0(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800840B8(void *arg0) {
    M2C_UNK fn_80084218(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    if ((M2C_FIELD(arg0, s8 *, 0xBE) != 0) && (M2C_FIELD(arg0, s32 *, 0xB8) == 0)) {
        fn_80084218(arg0);
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084110(void *arg0) {
    M2C_UNK fn_8001B480(void *, s32, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    s32 a, b, c;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_r5 != NULL) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r4 < 0 || temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0)) {
            c = M2C_FIELD(arg0, s32 *, 0x4C);
            b = M2C_FIELD(arg0, s32 *, 0x48);
            a = M2C_FIELD(arg0, s32 *, 0x44);
            temp_r0 = M2C_FIELD(temp_r5, void **, 0x120);
            if (temp_r0 != NULL) {
                fn_8001B480(temp_r0, a, b, c);
            }
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084190(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0xB8);
    if (temp_r5 != NULL) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x40);
        if (temp_r4 < 0 || temp_r4 == M2C_FIELD(arg0, s32 *, 0xC0)) {
            temp_r0 = M2C_FIELD(temp_r5, void **, 0x120);
            if (temp_r0 != NULL) {
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), M2C_UNK (**)(void *, s32, M2C_UNK), 0x14)(temp_r0, M2C_FIELD(arg0, s32 *, 0x44), 1);
            }
        }
    }
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_80084218(void *arg0) {
    void *fn_800AEC00(s32, s32, M2C_UNK);
    M2C_UNK fn_800B6BC4(void *, s32);
    void *obj;
    void *ret;

    if (!(M2C_FIELD(arg0, s32 *, 4) & 0x8000)) {
        return 0;
    }
    obj = M2C_FIELD(arg0, void **, 0xB8);
    if (obj != NULL) {
        if (obj != NULL) {
            M2C_FIELD(M2C_FIELD(obj, void **, 0x10), M2C_UNK (**)(void *, M2C_UNK), 8)(obj, 1);
        }
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
    ret = fn_800AEC00(M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0xC0), 0);
    M2C_FIELD(arg0, void **, 0xB8) = ret;
    fn_800B6BC4(ret, M2C_FIELD(arg0, s32 *, 0xA8));
    return 1;
}

s32 fn_800842A0(void *arg0) {
    s32 temp_cr0_eq;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0xB8);
    temp_cr0_eq = temp_r0 == NULL;
    if (temp_cr0_eq == 0) {
        if (temp_cr0_eq == 0) {
            M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x10), M2C_UNK (**)(void *, M2C_UNK), 8)(temp_r0, 1);
        }
        M2C_FIELD(arg0, void **, 0xB8) = NULL;
    }
    return 1;
}

