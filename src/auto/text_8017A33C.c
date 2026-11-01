/* Functions from 0x8017A33C to 0x8017BE40, found by decomp-toolkit. */
#include "common.h"

typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

void fn_8017A33C(s32 arg0) {
    M2C_UNK fn_8017A218(s32);
    fn_8017A218(arg0 - 4);
}

void fn_8017A344(s32 arg0) {
    M2C_UNK fn_8017A124(s32);
    fn_8017A124(arg0 - 0x2C0);
}

void fn_8017B1C0(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    s32 fn_8019EF84(s32, void *);
    extern void *lbl_8056FFC8;
    Variant v;
    void *obj;
    s32 count;

    if (fn_8019EF84(M2C_FIELD(lbl_8056FFC8, s32 *, 0x64), lbl_8056FFC8) != 0) {
        v.obj = NULL;
        v.value.i = 1;
        v.type = 0;
        if (v.obj != NULL) {
            if (--M2C_FIELD(v.obj, s32 *, 8) == 0) {
                fn_8037D0E8(0, 0);
            }
        }
        v.obj = NULL;
        M2C_FIELD(arg0, u16 *, 0x2BC) |= 0x80;
        fn_8009AE54((s32) arg0 + 0x29C, &v);
        if (&v.obj != NULL) {
            obj = v.obj;
            if (obj != NULL) {
                count = M2C_FIELD(obj, s32 *, 8) - 1;
                M2C_FIELD(obj, s32 *, 8) = count;
                if (count == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
    }
}

void fn_8017BDCC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
}

void *fn_8017BDD8(void) {
    extern u8 lbl_80403FD8[720];

    return &lbl_80403FD8;
}

void *fn_8017BDE4(void *arg0, s32 arg1) {
    M2C_UNK fn_8019A2F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8019A2F0((char *)arg0 + 4, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

