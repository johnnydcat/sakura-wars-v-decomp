/* Functions from 0x8014B3A8 to 0x80153660, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    u8 unk00[4];
    u32 unk04;
    u8 unk08[0x44];
    s32 unk4C;
} Obj50E50;

void fn_8014B3A8(s32 arg0) {
    M2C_UNK fn_8014B2C0(s32);
    fn_8014B2C0(arg0 - 0x34);
}

void fn_8014B3B0(s32 arg0) {
    M2C_UNK fn_8014A114(s32);
    fn_8014A114(arg0 - 0x34);
}

#pragma dont_inline on
s32 fn_8014B7F0(void *arg0) {
    s32 fn_8000FC40(s32);
    u32 v;

    v = M2C_FIELD(arg0, u32 *, 4);
    if (v & 0x40000000) {
        return v;
    }
    if (v & 0x80000000) {
        return v;
    }
    return fn_8000FC40(v);
}
#pragma dont_inline off

void fn_8014C318(s32 arg0) {
    M2C_UNK fn_8014B4FC(s32);
    fn_8014B4FC(arg0 - 0x34);
}

M2C_UNK fn_8014C410(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8014D420(void *arg0) {
    M2C_UNK fn_8014B6A0(void *);
    s32 flag;
    s32 temp;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return;
    }
    flag = 0;
    temp = M2C_FIELD(arg0, u32 *, 0x4C);
    if ((u32) (temp - 1) <= 0xE) {
        flag = 1;
    }
    if (flag) {
        fn_8014B6A0(arg0);
    }
}

s32 fn_8014E7C0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    switch (temp_r0) {                              /* irregular */
    case 0:
        return 0x10;
    case 1:
        return 0xA;
    default:
        return 0x10;
    }
}

#pragma dont_inline on
void fn_8014E9F8(s32 arg0) {
    M2C_UNK fn_8014C410(s32);
    fn_8014C410(arg0 - 0x34);
}
#pragma dont_inline off

void fn_8014EA00(s32 arg0) {
    M2C_UNK fn_8014C4BC(s32);
    fn_8014C4BC(arg0 - 0x34);
}

M2C_UNK fn_8014EAC8(arg0, arg1)
void *arg0;
s32 arg1;
{
    M2C_UNK fn_8015D730();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8015D730(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return (M2C_UNK) arg0;
}

void fn_8014EC24(s32 arg0) {
    (*(void (**)(s32, s32)) (*(s32 *) (arg0 + 0x34) + 0xC))(arg0 + 0x34, 0x76);
}

void fn_8014EDA0(void) {

}

void fn_8014EDA4(void) {

}

#pragma dont_inline on
void fn_8014EDA8(s32 arg0) {
    M2C_UNK fn_8014EAC8(s32);
    fn_8014EAC8(arg0 - 0x34);
}
#pragma dont_inline off

void *fn_8014F2FC(void *arg0, s32 arg1) {
    M2C_UNK fn_8014B4FC();
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_8014B4FC(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

s32 fn_80150E50(void *arg0) {
    s32 fn_8014B7F0(void *);

    if (M2C_FIELD(arg0, u32 *, 4) & 0x40000000) {
        return (s32) arg0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 3) {
        return (s32) arg0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 1) {
        return (s32) arg0;
    }
    return fn_8014B7F0(arg0);
}

void fn_801515D4(void *arg0) {
    void *temp_r3;
    void *temp_r4;
    void *temp_r4_10;
    void *temp_r4_11;
    void *temp_r4_12;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r4_5;
    void *temp_r4_6;
    void *temp_r4_7;
    void *temp_r4_8;
    void *temp_r4_9;

    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 4), s32 *, 0x114) == 3) {
        temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0);
        M2C_FIELD(temp_r4, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4, s32 *, 0xA4) | 1);
        temp_r4_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 4);
        M2C_FIELD(temp_r4_2, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0xA4) | 1);
        temp_r4_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 8);
        M2C_FIELD(temp_r4_3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_3, s32 *, 0xA4) | 1);
    }
    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0x24), s32 *, 0x114) == 1) {
        temp_r4_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0xC);
        M2C_FIELD(temp_r4_4, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_4, s32 *, 0xA4) | 1);
        temp_r4_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x10);
        M2C_FIELD(temp_r4_5, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_5, s32 *, 0xA4) | 1);
        temp_r4_6 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x14);
        M2C_FIELD(temp_r4_6, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_6, s32 *, 0xA4) | 1);
        temp_r4_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x18);
        M2C_FIELD(temp_r4_7, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_7, s32 *, 0xA4) | 1);
        temp_r4_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x1C);
        M2C_FIELD(temp_r4_8, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_8, s32 *, 0xA4) | 1);
        temp_r4_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x20);
        M2C_FIELD(temp_r4_9, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_9, s32 *, 0xA4) | 1);
        temp_r4_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x24);
        M2C_FIELD(temp_r4_10, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_10, s32 *, 0xA4) | 1);
        temp_r4_11 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x28);
        M2C_FIELD(temp_r4_11, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_11, s32 *, 0xA4) | 1);
        temp_r4_12 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x2C);
        M2C_FIELD(temp_r4_12, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r4_12, s32 *, 0xA4) | 1);
    }
    if ((s32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x60), void **, 0xB0), s32 *, 0x114) == 0x23) {
        temp_r3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x58), void **, 0x30);
        M2C_FIELD(temp_r3, s32 *, 0xA4) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xA4) | 1);
    }
}

void fn_80153518(void) {

}

s32 fn_80153604(s32 arg0, void *arg1) {
    s32 fn_8019F8C0(s32);
    extern void *lbl_8056FF68;
    if ((s32) M2C_FIELD(arg1, s32 *, 0x94) != 1) {
        return 0;
    }
    if ((fn_8019F8C0(arg0 + 0x34) > 0x14) && ((s32) M2C_FIELD(lbl_8056FF68, s32 *, 0x30) == 7)) {
        return 1;
    }
    return 0;
}

