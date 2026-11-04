/* Functions from 0x801D1C10 to 0x801D25BC, found by decomp-toolkit. */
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

void fn_801D1CF8();

typedef struct VTable {
    u8 pad[0x8];
    void (*dtor)(void *, s32);
    u8 pad2[0x34 - 0xC];
    void (*destroy)(void *);
} VTable;

typedef struct VObject {
    u8 pad0[0x10];
    VTable *vtable;
} VObject;

typedef struct VOwner {
    u8 pad0[0x94];
    VObject *child;
    VObject *child2;
    VObject *child3;
} VOwner;

static inline void VObject_destroy(VObject *obj) {
    obj->vtable->destroy(obj);
}

static inline void VObject_dtor(VObject *obj) {
    if (obj != NULL) {
        obj->vtable->dtor(obj, 1);
    }
}

void *fn_801D1C10(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_801D1CD4();
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_80407608[14];
    extern M2C_UNK lbl_80407520[25];

    fn_80093C3C(arg0, arg1, 0x100E);
    M2C_FIELD(arg0, void **, 0x10) = lbl_80407608;
    fn_801D1CD4(arg0, lbl_80407608);
    fn_8009518C(arg0, lbl_80407520);
    return arg0;
}

void *fn_801D1C68(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_801D1CF8();
    extern M2C_UNK lbl_80407608[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407608;
        fn_801D1CF8(arg0, lbl_80407608);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_801D1CD4(void *arg0) {
    extern const f32 lbl_80573A8C;
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, f32 *, 0xA8) = lbl_80573A8C;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}

void fn_801D1CF8(VOwner *arg0) {
    if (arg0->child != NULL) {
        VObject_destroy(arg0->child);
        arg0->child = NULL;
    }
    if (arg0->child2 != NULL) {
        VObject_dtor(arg0->child2);
        arg0->child2 = NULL;
    }
    if (arg0->child3 != NULL) {
        VObject_destroy(arg0->child3);
        arg0->child3 = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

void fn_801D1ED0(void *arg0) {
    M2C_UNK fn_80095D1C(M2C_UNK);
    s32 fn_802065C0();
    void *temp_r3;
    void *temp_r3_2;

    if ((void *) M2C_FIELD(arg0, void **, 0x98) != NULL) {
        fn_80095D1C(0x1000);
        if (fn_802065C0() != 0) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x98);
            M2C_FIELD(temp_r3, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3, s32 *, 0xF0) & 0xFFFF7FFF);
            return;
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0x98);
        M2C_FIELD(temp_r3_2, s32 *, 0xF0) = (s32) (M2C_FIELD(temp_r3_2, s32 *, 0xF0) | 0x8000);
    }
}

void fn_801D1F3C(void *arg0) {
    void *fn_8001787C(s32);
    void fn_8009429C(void *, s32 *);
    void *fn_800AE494(void *, void *, char *, char *, s32);
    extern const char lbl_803C4EE0[];
    s32 sp8;
    void *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        p = fn_8001787C(0x164);
        if (p != NULL) {
            p = fn_800AE494(p, arg0, (char *)lbl_803C4EE0, (char *)lbl_803C4EE0 + 0xF, 1);
        }
        M2C_FIELD(arg0, void **, 0x94) = p;
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0x94), u32 *, 4) & 0x80000000)) {
            sp8 = 0;
            fn_8009429C(arg0, &sp8);
        }
        break;
    }
}

#pragma dont_inline on
void fn_801D1FD8(void *arg0) {
    void fn_801D1CD4(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_801D1CF8(arg0);
    fn_801D1CD4(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}
#pragma dont_inline reset

