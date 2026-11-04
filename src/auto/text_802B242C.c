/* Functions from 0x802B242C to 0x802B2A60, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    u8 pad0[0x14];
    u8 sub14[8];
    void (*cb1C)(void);
    u8 pad20[8];
    u8 sub28[0x34];
    s32 unk5C;
} Obj802B2490;

extern u8 lbl_80415FB8[];

#pragma cplusplus on
struct VObj802B {
    virtual void slot0();
    virtual void slot1();
    virtual void close();
};
extern "C" void *fn_802B2680(void *arg0, s32 arg1);
extern "C" M2C_UNK fn_8000D810(void *);
#pragma cplusplus reset
void fn_802B2430(s32 arg0, void *arg1) {
    void *p = M2C_FIELD(arg1, void **, 0x3C);
    void (*cb)(s32, void *, s32);
    M2C_FIELD(p, u8 *, 0x6C) = 0;
    M2C_FIELD(p, s32 *, 8) = arg0;
    cb = M2C_FIELD(p, void (**)(s32, void *, s32), 0xC);
    if (cb != NULL) {
        cb(arg0, p, M2C_FIELD(p, s32 *, 0x10));
    }
}

void fn_802B2460(s32 arg0, void *arg1) {
    void *p = M2C_FIELD(arg1, void **, 0x3C);
    void (*cb)(s32, void *, s32);
    M2C_FIELD(p, u8 *, 0x24) = 0;
    cb = M2C_FIELD(p, void (**)(s32, void *, s32), 0x1C);
    if (cb != NULL) {
        cb(arg0, p, M2C_FIELD(p, s32 *, 0x20));
    }
}

Obj802B2490 *fn_802B2490(Obj802B2490 *arg0, s32 arg1) {
    M2C_UNK fn_802B2390();
    s32 fn_80303CE0(s32, void *);
    M2C_FIELD(arg0, u8 *, 0x6C) = 0;
    M2C_FIELD(arg0, void **, 0) = lbl_80415FB8;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u8 *, 0x6D) = 0;
    M2C_FIELD(arg0, u8 *, 0x6E) = 0;
    M2C_FIELD(arg0, u8 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 2;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    arg0->cb1C = NULL;
    M2C_FIELD(arg0, u8 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, void **, 0x64) = arg0;
    if (arg0->cb1C != NULL) {
        arg0->cb1C();
    }
    if (fn_80303CE0(arg1, arg0->sub28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = arg0->unk5C;
        fn_802B2390(arg0->sub14, 0, 0);
        M2C_FIELD(arg0, u8 *, 0x6D) = 1;
        M2C_FIELD(arg0, u8 *, 0x6E) = 1;
        M2C_FIELD(arg0, u8 *, 4) = 1;
    }
    return arg0;
}

#pragma cplusplus on
void *fn_802B2680(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0) = lbl_80415FB8;
        if (M2C_FIELD(arg0, u8 *, 0x6D) != 0) {
            ((VObj802B *) arg0)->close();
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

void fn_802B29A0(s32 arg0) {
    M2C_UNK fn_802B2390(s32);
    fn_802B2390(arg0 + 0x14);
}

void fn_802B29B0(s32 arg0) {
    fn_80308C10(arg0 + 0x28);
}

s32 fn_802B2A20(void) {
    return 1;
}

s32 fn_802B2A30(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_802B2A40(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

M2C_UNK *fn_802B2A50(void) {
    extern M2C_UNK lbl_805701F8;
    return &lbl_805701F8;
}

