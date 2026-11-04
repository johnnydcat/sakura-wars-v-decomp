/* Functions from 0x80082D1C to 0x80083BC4, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct ObjBase {
    u8 pad[0x10];
};
struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void destroy();
};
extern "C" void *fn_80082F18(void *arg0, s32 arg1);
extern "C" void fn_80083314(void *arg0);
extern "C" M2C_UNK fn_80017824(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
#pragma cplusplus reset

#pragma dont_inline on
void *fn_80082D1C(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80078680(void *, M2C_UNK, s32);
    void fn_80082D88(void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E92F8[14];
    extern M2C_UNK lbl_803E9250[];

    fn_80078680(arg0, arg1, 0x10F);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E92F8;
    fn_80082D88(arg0);
    M2C_FIELD(arg0, s32 *, 0xA0) = 4;
    M2C_FIELD(arg0, s32 *, 0) = 0x4C4C434D;
    fn_8009518C(arg0, lbl_803E9250);
    return arg0;
}

void fn_80082D88(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}
#pragma dont_inline off

void *fn_80082D98(void *arg0, s32 arg1) {
    M2C_UNK fn_80078824(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80082E04();
    extern M2C_UNK lbl_803E92F8[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E92F8;
        fn_80082E04(arg0, lbl_803E92F8);
        fn_80078824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80082E04(void) {

}
#pragma dont_inline off

void fn_80082E08(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082E34(void *arg0) {
    void fn_80082E04(void);
    void fn_80082D88(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80082E04();
    fn_80082D88(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80082E7C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0x38);
    M2C_FIELD(arg0, void **, 0xB4) = temp_r5;
    M2C_FIELD(arg0, s32 *, 0xB8) = M2C_FIELD(temp_r5, s32 *, 0x534);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void *fn_80082EB8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_800177E8(void *, M2C_UNK);
    extern M2C_UNK lbl_803E92C0[14];
    extern const f32 lbl_80571988;

    fn_800177E8(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E92C0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80571988;
    return arg0;
}

#pragma cplusplus on
void *fn_80082F18(void *arg0, s32 arg1) {
    extern M2C_UNK lbl_803E92C0[14];
    Obj *obj;

    if (arg0 != NULL) {
        obj = M2C_FIELD(arg0, Obj **, 0x38);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E92C0;
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x38) = NULL;
        }
        obj = M2C_FIELD(arg0, Obj **, 0x3C);
        if (obj != NULL) {
            obj->destroy();
            M2C_FIELD(arg0, void **, 0x3C) = NULL;
        }
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
void fn_80083314(void *arg0) {
    Obj *obj;

    obj = M2C_FIELD(arg0, Obj **, 0x38);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x38) = NULL;
    }
    obj = M2C_FIELD(arg0, Obj **, 0x3C);
    if (obj != NULL) {
        obj->destroy();
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
    }
}
#pragma cplusplus reset

#pragma cplusplus reset

void fn_80083878(s32 arg0) {
    M2C_UNK fn_8037EEDC(s32, M2C_UNK, M2C_UNK);
    fn_8037EEDC(arg0 + 0x58, 0, 8);
}

void fn_80083888(s32 arg0, s32 arg1) {
    if (arg1 <= 0x3FU) {
        M2C_FIELD(arg0 + (arg1 / 32) * 4, s32 *, 0x58) |= 1 << (arg1 % 32);
    }
}

s32 fn_800838CC(s32 arg0, s32 arg1) {
    if (arg1 <= 0x3FU) {
        return (1 << (arg1 % 32)) & M2C_FIELD(arg0 + (arg1 / 32) * 4, s32 *, 0x58);
    }
    return 0;
}

