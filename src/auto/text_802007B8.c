/* Functions from 0x802007B8 to 0x80200CD4, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void destroy();
};
struct DelObj : ObjBase {
    virtual ~DelObj();
};
#pragma cplusplus reset

s32 fn_802007B8(s32 arg0) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803C9060[];
    extern s32 lbl_8040A110[];

    if ((u32) (arg0 - 1) > 8U) {
        fn_8000ED4C(lbl_803C9060);
        return 0;
    }
    return lbl_8040A110[arg0];
}

s32 fn_80200808(s32 arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(void *, ...);
    extern char lbl_803C9060[];
    extern s32 lbl_803C9050[];
    s32 idx;

    if (arg0 > arg1) {
        s32 tmp = arg0;
        arg0 = arg1;
        arg1 = tmp;
    }
    if ((arg0 < 2) || (arg1 > 6) || (arg0 == arg1)) {
        fn_8000ED4C(&lbl_803C9060[0x13]);
        return -1;
    }
    idx = arg0 - 2;
    return arg1 - arg0 + lbl_803C9050[idx] + 0x9F;
}

void *fn_8020088C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80200950();
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_8040A188[14];
    extern M2C_UNK lbl_8040A138[20];

    fn_80093C3C(arg0, arg1, 0x1012);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040A188;
    fn_80200950(arg0, lbl_8040A188);
    fn_8009518C(arg0, lbl_8040A138);
    return arg0;
}

void *fn_802008E4(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80200960(void *, void *);
    extern M2C_UNK lbl_8040A188[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_8040A188;
        fn_80200960(arg0, lbl_8040A188);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80200950(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
}

#pragma dont_inline on
void fn_80200960(void *arg0, void *arg1) {
    void *temp_r0;
    void *temp_r3;

    temp_r0 = M2C_FIELD(arg0, void **, 0x94);
    if (temp_r0 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0x10), void (**)(void *), 0x34)(temp_r0);
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_r3 != NULL) {
        if (temp_r3 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x10), void (**)(void *, s32), 8)(temp_r3, 1);
        }
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 4) & 0xFFFF0000;
}
#pragma dont_inline off

#pragma dont_inline off

void fn_80200C04(void *arg0, M2C_UNK arg1) {
    void fn_80200960(void *, void *);
    void fn_80200950();
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80200960(arg0, (void *) arg1);
    fn_80200950(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80200C4C(void *arg0) {
    M2C_UNK fn_8009429C(void *, s32 *);
    s32 sp8;
    s32 done;
    void *obj;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        obj = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(obj, u16 *, 0x128) |= 0x8000;
        M2C_FIELD(arg0, s32 *, 4) |= 0x4000;
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
    case 1:
        obj = M2C_FIELD(arg0, void **, 0x98);
        done = M2C_FIELD(obj, f32 *, 0x118) == M2C_FIELD(obj, f32 *, 0x124);
        if (done) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

