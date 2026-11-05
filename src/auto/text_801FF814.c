/* Functions from 0x801FF814 to 0x802006B8, found by decomp-toolkit. */
#include "common.h"
extern const f32 lbl_805746C8[2];
extern const f32 lbl_805746F4, lbl_80574718, lbl_8057471C, lbl_80574720;
extern s32 lbl_805709A0;

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void load(const char *);
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
extern "C" void fn_80093DC0(void *);
extern "C" const char lbl_803C9024[];
#pragma cplusplus reset

void fn_801FF910(void *);

void *fn_801FF814(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801FF8D8(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_8040A078[14];
    extern M2C_UNK lbl_80409FA0[40];

    fn_80093C3C(arg0, arg1, 0x1002);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040A078;
    fn_801FF8D8(arg0);
    fn_8009518C(arg0, lbl_80409FA0);
    return arg0;
}

void *fn_801FF86C(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_8040A078[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A078;
        fn_801FF910(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FF8D8(void *arg0) {
    extern const f32 lbl_805746F4;

    M2C_FIELD(arg0, f32 *, 0x94) = lbl_805746F4;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, f32 *, 0xA0) = lbl_805746F4;
    M2C_FIELD(arg0, f32 *, 0xA4) = lbl_805746F4;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, u32 *, 4) = M2C_FIELD(arg0, u32 *, 4) & 0xFFFF0000;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_801FF910(void *arg0) {
    Obj *child;
    DelObj *owned;

    child = M2C_FIELD(arg0, Obj **, 0xA8);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0xA8) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0xAC);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xAC) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0xB0);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}
#pragma dont_inline reset
#pragma cplusplus reset

void fn_801FF9C4(void *arg0) {
    M2C_UNK fn_800B6C20(s32);
    extern const f32 lbl_805746F8;
    void *p;
    s32 cond;

    if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
        return;
    }
    p = (void *) M2C_FIELD(arg0, s32 *, 0x9C);
    cond = 0;
    if (M2C_FIELD(p, u32 *, 4) & 0x40) {
        if (M2C_FIELD(p, f32 *, 0x94) * M2C_FIELD(p, f32 *, 0x98) >= lbl_805746F8) {
            cond = 1;
        }
    }
    if (!cond) {
        return;
    }
    fn_800B6C20(M2C_FIELD(arg0, s32 *, 0xB0));
}

void fn_801FFA18(void *arg0, void **arg1) {

}

#pragma cplusplus on
extern "C" void fn_801FFA1C(void *arg0) {
    DelObj *owned;

    owned = M2C_FIELD(arg0, DelObj **, 0xAC);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xAC) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0xB0);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0xB0) = NULL;
    }
}

#pragma cplusplus on
extern "C" void fn_801FFAA0(void *arg0) {
    void *p;
    Obj *child;

    fn_80093DC0(arg0);
    p = M2C_FIELD(arg0, void **, 0x98);
    if (p != NULL) {
        child = M2C_FIELD(p, Obj **, 0x38);
        if (child != NULL) {
            child->load(lbl_803C9024);
        }
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_801FFAFC(void *arg0) {
    void *fn_80095D1C(s32);
    M2C_UNK fn_80094904(void *, void *, s32);
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        p = fn_80095D1C(0x1000);
        M2C_FIELD(arg0, void **, 0x9C) = p;
        fn_80094904(arg0, p, 1);
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        M2C_FIELD(arg0, s32 *, 0x98) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x9C), s32 *, 0xB0);
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

void fn_801FFB84(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801FF910(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_801FFFA8(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094BAC(void *, s32, s32, s32 *, s32 *, s32 *, s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (M2C_FIELD(arg0, s32 *, 0x34) < 5) {
            M2C_FIELD(arg0, s32 *, 0x48) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x34) < 4) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        }
        p = M2C_FIELD(arg0, void **, 0x98);
        if (p == NULL) {
            sp20 = -1;
            fn_8009429C(arg0, &sp20);
            break;
        }
        spC = M2C_FIELD(arg0, s32 *, 0x38);
        sp10 = M2C_FIELD(arg0, s32 *, 0x48);
        sp14 = M2C_FIELD(arg0, s32 *, 0x44);
        sp18 = M2C_FIELD(arg0, s32 *, 0x40);
        sp1C = M2C_FIELD(arg0, s32 *, 0x3C);
        fn_80094BAC(arg0, M2C_FIELD(p, s32 *, 0x38), 0x01131000, &sp1C, &sp18, &sp14, &sp10, &spC);
        M2C_FIELD(M2C_FIELD(arg0, s32 **, 0x9C) + M2C_FIELD(arg0, s32 *, 0x38), s32 *, 0xD4) = M2C_FIELD(arg0, s32 *, 0x4C);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma dont_inline on
void fn_802002D8(void *arg0) {
    M2C_UNK fn_800179FC(void *, const char *, ...);
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_8009497C(void *, s32, s32, s32 *);
    s32 fn_8006FE78(void *, void **);
    M2C_UNK fn_80208E28(s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *p;
    void *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        sp10 = M2C_FIELD(arg0, s32 *, 0x38);
        fn_8009497C(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), s32 *, 0x38), 0x01131001, &sp10);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        p = M2C_FIELD(arg0, void **, 0x98);
        if (M2C_FIELD(M2C_FIELD(p, void **, 0x38), s32 *, 0x80) < 0) {
            fn_800179FC(arg0, lbl_803C9024 + 0xD);
            spC = -1;
            fn_8009429C(arg0, &spC);
            break;
        }
        sp14 = NULL;
        if (fn_8006FE78(M2C_FIELD(p, void **, 0x38), &sp14) != 0) {
            fn_801FFA18(arg0, &sp14);
        } else {
            fn_801FFA1C(arg0);
        }
        obj = sp14;
        if (obj != NULL) {
            if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                fn_8037D0E8(obj, 0);
            }
        }
        fn_80208E28(M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, s32 *, 0x38));
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
#pragma dont_inline reset

void fn_80200400(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    M2C_UNK fn_80094904(void *, void *, s32);
    s32 sp8;

    if (M2C_FIELD(arg0, void **, 0x98) == NULL) {
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        fn_80094904(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x98), void **, 0x38), 0x01131002);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        return;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        return;
    }
}

void fn_802006A8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80200490(s32, s32);
    fn_80200490(arg1, arg0);
}

