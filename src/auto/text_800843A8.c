/* Functions from 0x800843A8 to 0x80085004, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct Unk800844D0_DC {
    u8 pad0[0x10];
    virtual void v00(s32);
};
struct Unk800844D0_E4 {
    u8 pad0[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
#pragma cplusplus reset

#pragma dont_inline on
void *fn_800843A8(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80084434(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E94F0[14];
    extern M2C_UNK lbl_803E9448[30];

    fn_80078680(arg0, arg1, 0x10D);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E94F0;
    fn_80084434(arg0);
    M2C_FIELD(arg0, s32 *, 0xB4) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 2;
    M2C_FIELD(arg0, s32 *, 0) = 0x4543464D;
    fn_8009518C(arg0, lbl_803E9448);
    return arg0;
}

void fn_80084434(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xCC) = -1;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s16 *, 0xD4) = 0;
    M2C_FIELD(arg0, s16 *, 0xD6) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
}
#pragma dont_inline off

void *fn_80084464(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_800844D0(void *);
    extern M2C_UNK lbl_803E94F0[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E94F0;
        fn_800844D0(arg0);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_8007CF80(s32, s32, s32);
extern "C" s32 fn_8007E744(s32, s32);
extern "C" void fn_80095228(void *, void *);
extern "C" s32 fn_80095D1C(s32);
extern "C" void fn_800844D0(void *arg0) {
    Unk800844D0_DC *a;
    Unk800844D0_E4 *b;
    void *c;
    s32 mgr;

    a = M2C_FIELD(arg0, Unk800844D0_DC **, 0xDC);
    if (a != NULL) {
        if (a != NULL) {
            a->v00(1);
        }
        M2C_FIELD(arg0, void **, 0xDC) = NULL;
    }
    b = M2C_FIELD(arg0, Unk800844D0_E4 **, 0xE4);
    if (b != NULL) {
        b->v11();
        M2C_FIELD(arg0, void **, 0xE4) = NULL;
    }
    c = M2C_FIELD(arg0, void **, 0xE8);
    if (c != NULL) {
        fn_80095228(arg0, c);
        M2C_FIELD(arg0, void **, 0xE8) = NULL;
    }
    if (M2C_FIELD(arg0, u32 *, 4) & 0x1000) {
        mgr = fn_80095D1C(0x10A);
        if (mgr != 0 && fn_8007E744(mgr, M2C_FIELD(arg0, s32 *, 0xE0)) != 0) {
            fn_8007CF80(M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(arg0, s32 *, 0xB4), M2C_FIELD(arg0, s32 *, 0xB8));
        }
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF4FFF;
}
#pragma cplusplus reset

#pragma dont_inline on
void fn_800845B8(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r4;

    if ((arg1 == (s32) M2C_FIELD(arg0, s32 *, 0xB4)) || (arg1 == -1)) {
        if (arg2 < 0) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) M2C_FIELD(arg0, s32 *, 0xC4);
            return;
        }
        temp_r4 = M2C_FIELD(arg0, s16 *, 0xD4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC0) >= temp_r4) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r4 - 1);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xC0) = arg2;
    }
}
#pragma dont_inline off

#pragma dont_inline on
void fn_80084604(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8007711C(s32, s32);

    if ((arg1 == M2C_FIELD(arg0, s32 *, 0xB4)) || (arg1 == -1)) {
        M2C_FIELD(arg0, s32 *, 0xBC) = arg2;
        fn_8007711C(M2C_FIELD(arg0, s32 *, 0xE4), arg2);
    }
}

void fn_8008462C(void *arg0) {
    s32 fn_80077060(s32);
    s16 temp_r4;
    s32 var_r3;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4_2;

    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        temp_r4 = M2C_FIELD(arg0, s16 *, 0xD4);
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC0) >= temp_r4) {
            M2C_FIELD(arg0, s32 *, 0xC0) = (s32) (temp_r4 - 1);
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 0x11C) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC0) * M2C_FIELD(arg0, s16 *, 0xD6)) + fn_80077060(M2C_FIELD(arg0, s32 *, 0xE4)));
    }
    temp_r4_2 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_r4_2 != NULL) {
        var_r3 = 0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0xAC) != 0) || (M2C_FIELD(arg0, s32 *, 4) & 0x4000)) {
            var_r3 = 1;
        }
        if (var_r3 != 0) {
            M2C_FIELD(temp_r4_2, u8 *, 0x120) = (u8) (M2C_FIELD(temp_r4_2, u8 *, 0x120) | 0x80);
        } else {
            M2C_FIELD(temp_r4_2, u8 *, 0x120) = (u8) (M2C_FIELD(temp_r4_2, u8 *, 0x120) & 0x7F);
        }
        if (var_r3 != 0) {
            temp_r3 = M2C_FIELD(arg0, void **, 0xA8);
            M2C_FIELD(temp_r3, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x74) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x78) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x78) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x7C) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x7C) & 0xFFFFFF00) | 0x40);
            M2C_FIELD(temp_r3, s32 *, 0x80) = (s32) ((M2C_FIELD(temp_r3, s32 *, 0x80) & 0xFFFFFF00) | 0x40);
            return;
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0xA8);
        M2C_FIELD(temp_r3_2, s32 *, 0x74) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x74) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x78) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x78) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x7C) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x7C) & 0xFFFFFF00) | 0xFF);
        M2C_FIELD(temp_r3_2, s32 *, 0x80) = (s32) ((M2C_FIELD(temp_r3_2, s32 *, 0x80) & 0xFFFFFF00) | 0xFF);
    }
}

#pragma dont_inline off

void fn_8008477C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_800847A8(void *arg0) {
    void fn_800844D0(void *);
    void fn_80084434(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800844D0(arg0);
    fn_80084434(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084B64(void *arg0) {
    void fn_80077298(s32);
    void fn_800772B8(s32);
    s32 fn_800772C8(s32);
    void fn_8009429C(void *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (!(M2C_FIELD(arg0, s32 *, 0x4) & 0x8000)) {
            sp10 = 0;
            fn_8009429C(arg0, &sp10);
            break;
        }
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            fn_80077298(M2C_FIELD(arg0, s32 *, 0xE4));
        } else {
            fn_800772B8(M2C_FIELD(arg0, s32 *, 0xE4));
        }
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x38) != 0) {
            if (fn_800772C8(M2C_FIELD(arg0, s32 *, 0xE4)) != 0) {
                spC = 0;
                fn_8009429C(arg0, &spC);
            }
        } else {
            if (fn_800772C8(M2C_FIELD(arg0, s32 *, 0xE4)) == 0) {
                sp8 = 0;
                fn_8009429C(arg0, &sp8);
            }
        }
        break;
    }
}

void fn_80084C48(void *arg0) {
    void fn_80084CEC();
    void fn_80084F74();
    void fn_80084FBC();
    void fn_800179FC(void *, ...);
    void fn_8009429C(void *, s32 *);
    extern M2C_UNK lbl_803E94E0[4];
    s32 spC;
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0x38) != 2) {
        spC = 0;
        fn_8009429C(arg0, &spC);
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x3C)) {
    case 0:
        fn_80084CEC();
        return;
    case 2:
        fn_80084F74();
        return;
    case 3:
        fn_80084FBC();
        return;
    default:
        fn_800179FC(arg0, lbl_803E94E0);
        sp8 = -1;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

void fn_80084F74(void *arg0) {
    void fn_800845B8(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800845B8(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80084FBC(void *arg0) {
    void fn_80084604(void *, s32, s32);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80084604(arg0, M2C_FIELD(arg0, s32 *, 0x40), M2C_FIELD(arg0, s32 *, 0x44));
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

