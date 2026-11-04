/* Functions from 0x8006EF18 to 0x8006F894, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct ActorVt {
    u8 pad0[0x10];
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
};
#pragma cplusplus reset

void *fn_8006EF18(void *arg0, s32 arg1) {
    void fn_80093C3C(void *, s32, s16);
    void fn_8009518C(void *, void *);
    extern u8 lbl_803E7AE8[236];
    extern u8 lbl_803E7C28[112];

    fn_80093C3C(arg0, arg1, 0x117);
    M2C_FIELD(arg0, void **, 0x10) = &lbl_803E7C28;
    M2C_FIELD(arg0, s32 *, 0x0) = 0x50494C4D;
    fn_8009518C(arg0, &lbl_803E7AE8);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    return arg0;
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80093D04(void *, s32);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" void *fn_8006EF80(void *arg0, s32 arg1) {
    extern u8 lbl_803E7C28[112];
    ActorVt *child;

    if (arg0 != NULL) {
        child = M2C_FIELD(arg0, ActorVt **, 0x98);
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E7C28;
        if (child != NULL) {
            child->v11();
            M2C_FIELD(arg0, void **, 0x98) = NULL;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_8006F010(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_8006F03C(void *arg0) {
    void fn_8009429C(void *, s32 *);
    void *obj;
    void (*fn)(void *);
    s32 sp8;

    if (M2C_FIELD(arg0, void **, 0x98) != NULL) {
        obj = M2C_FIELD(arg0, void **, 0x98);
        fn = M2C_FIELD(M2C_FIELD(obj, void ***, 0x10), void (**)(void *), 0x34);
        fn(obj);
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x4) = M2C_FIELD(arg0, s32 *, 0x4) & ~0x8000;
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

s32 fn_8006F794(u8 **arg0) {
    void fn_8000ED4C(void *, ...);
    extern u8 lbl_803E7C10[23];
    u8 *p;

    if ((arg0 == NULL) || ((p = *arg0) == NULL)) {
        fn_8000ED4C(&lbl_803E7C10);
        return 6;
    }
    return (*p >> 5) & 7;
}

