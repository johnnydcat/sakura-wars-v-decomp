/* Functions from 0x8017C100 to 0x8017EA44, found by decomp-toolkit. */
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

void fn_8017C100(s32 arg0) {
    M2C_UNK fn_8017BDE4(s32);
    fn_8017BDE4(arg0 - 4);
}

void fn_8017C108(s32 arg0) {
    M2C_UNK fn_8017BCF0(s32);
    fn_8017BCF0(arg0 - 0x2C0);
}

void fn_8017C2BC(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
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

void fn_8017C350(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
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

void fn_8017CA90(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
    v.type = 0;
    v.value.i = M2C_FIELD(lbl_8056FFBC, s32 *, 4);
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

void fn_8017D428(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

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

void fn_8017E044(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 count;

    v.obj = NULL;
    v.value.i = 0;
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

void fn_8017E810(void *arg0) {
    M2C_UNK fn_8009AE54(s32, Variant *);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    extern void *lbl_8056FFBC;
    Variant v;
    void *obj;
    s32 count;

    M2C_FIELD(lbl_8056FFBC, s32 *, 0x4C) = 1;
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

void fn_8017E9C8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
}

void *fn_8017E9DC(void) {
    extern u8 lbl_80404398[720];

    return &lbl_80404398;
}

void *fn_8017E9E8(void *arg0, s32 arg1) {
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

