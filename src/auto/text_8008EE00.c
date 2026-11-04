/* Functions from 0x8008EE00 to 0x8008F680, found by decomp-toolkit. */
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
extern "C" void *fn_8008F27C(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_80017884(void *);
extern "C" M2C_UNK fn_80093D04(void *, s32);
#pragma cplusplus reset

void *fn_8008F27C(void *arg0, s32 arg1) {
    M2C_UNK fn_80017884(void *);
    M2C_UNK fn_80093D04(void *, s32);
    extern M2C_UNK lbl_803EA8E8[16];
    extern s32 lbl_8056FE08;
    void *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803EA8E8;
        if ((void *) lbl_8056FE08 == arg0) {
            lbl_8056FE08 = 0;
        }
        p = M2C_FIELD(arg0, void **, 0xC4);
        if (p != NULL) {
            M2C_FIELD(M2C_FIELD(p, void **, 0x10), M2C_UNK (**)(void *), 0x34)(p);
            M2C_FIELD(arg0, void **, 0xC4) = NULL;
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma use_lmw_stmw on
void fn_8008F31C(void *arg0) {
    M2C_UNK fn_8001788C(void *, char *, ...);
    extern char lbl_803EA7D8[];
    s32 off;
    char *base;
    char **names;
    s32 i;
    char *q;
    s32 count;

    base = lbl_803EA7D8;
    i = 0;
    off = 0;
    names = (char **) (base + 0x48);
    do {
        q = (char *) arg0 + off;
        count = M2C_FIELD(q, s32 *, 0xAC);
        if (count != 0) {
            fn_8001788C(arg0, base + 0x88, *names, M2C_FIELD(q, s32 *, 0x94), M2C_FIELD(q, s32 *, 0x94) + count - 1);
        } else {
            fn_8001788C(arg0, base + 0xA8, *names);
        }
        i++;
        off += 4;
        names++;
    } while (i < 6);
}
#pragma use_lmw_stmw reset

s32 fn_8008F504(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return M2C_FIELD((lbl_8056FE08 + (arg0 * 4)), s32 *, 0xAC);
    }
    return 0;
}

s32 fn_8008F528(s32 arg0) {
    extern s32 lbl_8056FE08;
    if ((s32) lbl_8056FE08 != 0) {
        return M2C_FIELD((lbl_8056FE08 + (arg0 * 4)), s32 *, 0x94);
    }
    return 0;
}

s32 fn_8008F638(void) {
    void fn_8000ED4C(void *, ...);
    extern s32 lbl_8056FE08;
    extern u8 lbl_803EA8B0[30];

    if (lbl_8056FE08 == 0) {
        fn_8000ED4C(lbl_803EA8B0);
        return 0;
    }
    return M2C_FIELD(lbl_8056FE08, u32 *, 4) & 0x80000000;
}

