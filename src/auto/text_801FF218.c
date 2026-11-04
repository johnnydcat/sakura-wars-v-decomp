/* Functions from 0x801FF218 to 0x801FF768, found by decomp-toolkit. */
#include "common.h"

typedef struct VTable {
    u8 pad[0x34];
    void (*destroy)(void *);
} VTable;

typedef struct VObject {
    u8 pad0[0x10];
    VTable *vtable;
} VObject;

typedef struct VOwner {
    u8 pad0[0x94];
    VObject *child;
} VOwner;

static inline void VObject_destroy(VObject *obj) {
    obj->vtable->destroy(obj);
}

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void destroy();
};
#pragma cplusplus off

void *fn_801FF218(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801FF2DC();
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_80409F30[14];
    extern M2C_UNK lbl_80409EC8[26];

    fn_80093C3C(arg0, arg1, 0x1010);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80409F30;
    fn_801FF2DC(arg0, lbl_80409F30);
    fn_8009518C(arg0, lbl_80409EC8);
    return arg0;
}

void *fn_801FF270(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801FF2E8(void *);
    extern M2C_UNK lbl_80409F30[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80409F30;
        fn_801FF2E8(arg0);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801FF2DC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
}

#pragma cplusplus on
extern "C" void fn_801FF2E8(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 0x94);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
}
#pragma cplusplus off

void fn_801FF338(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma dont_inline on
#pragma cplusplus on
extern "C" s32 fn_803ABBE4(void *, s32, s32);
extern "C" void fn_8009429C(void *, s32 *);
extern "C" void fn_801FF364(void *arg0) {
    VChild *child;
    s32 sp8;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        child = M2C_FIELD(arg0, VChild **, 0x94);
        if (child == NULL) {
            goto done;
        }
        M2C_FIELD(arg0, s32 *, 0x98) = M2C_FIELD(child, s32 *, 0x14);
        if (child != NULL) {
            child->destroy();
            M2C_FIELD(arg0, void **, 0x94) = NULL;
        }
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
        break;
    case 1:
        if (fn_803ABBE4(arg0, M2C_FIELD(arg0, s32 *, 0x98), 0) != 0) {
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    case 2:
    case 10:
    done:
        M2C_FIELD(arg0, s32 *, 0x58) = 10;
        fn_801FF2E8(arg0);
        fn_801FF2DC(arg0);
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}
#pragma cplusplus off
#pragma dont_inline reset
void fn_801FF444(void *arg0) {
    M2C_UNK fn_800179FC(void *, char *, ...);
    void fn_8009429C(void *, s32 *);
    M2C_UNK fn_800943B0(void *, s32, s32 *);
    void *fn_800EF5C8(void *, s32);
    extern char lbl_803C8FC8[];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        if (M2C_FIELD(arg0, void **, 0x94) != NULL) {
            fn_800179FC(arg0, lbl_803C8FC8);
            sp14 = -1;
            fn_8009429C(arg0, &sp14);
            break;
        }
        temp = fn_800EF5C8(arg0, M2C_FIELD(arg0, s32 *, 0x38));
        M2C_FIELD(arg0, void **, 0x94) = temp;
        if (temp == NULL) {
            fn_800179FC(arg0, lbl_803C8FC8 + 0x14);
            sp10 = -1;
            fn_8009429C(arg0, &sp10);
            break;
        }
        spC = M2C_FIELD(arg0, s32 *, 0x3C);
        fn_800943B0(temp, 0x20001000, &spC);
        M2C_FIELD(arg0, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58) + 1;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4) & 0x80000000)) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

#pragma dont_inline reset

