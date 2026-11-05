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

struct VOwner;
void fn_801D1CF8(struct VOwner *);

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
    extern M2C_UNK lbl_80407608[14];

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_80407608;
        fn_801D1CF8(arg0);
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

#pragma cplusplus on
extern "C" void fn_801D1CF8(VOwner *arg0) {
    Obj *child;
    DelObj *owned;

    child = M2C_FIELD(arg0, Obj **, 0x94);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x94) = NULL;
    }
    owned = M2C_FIELD(arg0, DelObj **, 0x98);
    if (owned != NULL) {
        delete owned;
        M2C_FIELD(arg0, void **, 0x98) = NULL;
    }
    child = M2C_FIELD(arg0, Obj **, 0x9C);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 0x9C) = NULL;
    }
    M2C_FIELD(arg0, u32 *, 4) &= 0xFFFF0000;
}

extern "C" void fn_801D1DA4(void *arg0, void *arg1, char *arg2) {
    struct Str { u8 pad[8]; s32 ref; };
    struct Node { s32 unk0; s32 unk4; Str *str; s32 unkC; s32 unk10; };
    Node *fn_803AF448(void *);
    void fn_8037D0E8(void *, s32);
    Str *fn_803ACD98(Str **, char *, s32, s32);
    s32 strlen(const char *);
    Node *p;
    Str *s;
    s32 len;
    s32 v;

    if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
        p = fn_803AF448(arg1);
        p->unk4 = 1;
        p->unk10 = 2;
        s = p->str;
        if (s != 0 && --s->ref == 0) {
            fn_8037D0E8(s, 0);
        }
        if (arg2 != 0 && *arg2 != 0) {
            len = strlen(arg2);
            if (arg2 == 0 || len <= 0) {
                s = 0;
            } else {
                s = fn_803ACD98(&p->str, arg2, len, 0);
            }
            p->str = s;
        } else {
            p->str = 0;
        }
        v = M2C_FIELD(arg0, s32 *, 0xA4);
        p = fn_803AF448(p);
        p->unk4 = 0;
        p->unk10 = 0;
        p->unkC = v;
        s = p->str;
        if (s != 0 && --s->ref == 0) {
            fn_8037D0E8(s, 0);
        }
        p->str = 0;
    }
}

#pragma cplusplus reset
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

void fn_801D2020(void *arg0) {
    typedef union {
        u64 v;
        struct { s32 hi; s32 lo; } i;
    } Word;
    typedef struct { s32 hi; s32 lo; } Pair;
    u64 fn_803AD394(Word *);
    u64 fn_803AD5E0(Pair *, s32);
    u64 fn_803AD7F8(Word *);
    void fn_80094ED8(void *, s32, s32 *, s32 *);
    void fn_8009429C(void *, s32 *);
    Pair src;
    Word x;
    Word t1;
    Word t2;
    Word t3;
    s32 lo;
    s32 one;
    s32 sp8;
    Pair *p;

    switch (M2C_FIELD(arg0, s32 *, 0x58)) {
    case 0:
        p = M2C_FIELD(arg0, Pair **, 0x38);
        src.hi = p->hi;
        src.lo = p->lo;
        t1.v = fn_803AD5E0(&src, 0);
        x = t1;
        t2.v = fn_803AD394(&x);
        t3.v = fn_803AD7F8(&x);
        x = t3;
        one = 1;
        lo = t2.i.lo;
        fn_80094ED8(arg0, 0x100E1000, &lo, &one);
        M2C_FIELD(arg0, s32 *, 0x58) += 1;
        break;
    case 1:
        sp8 = 0;
        fn_8009429C(arg0, &sp8);
        break;
    }
}

#pragma dont_inline reset

