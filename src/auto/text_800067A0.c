/* Functions from 0x800067A0 to 0x8000B590, found by decomp-toolkit. */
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

void fn_80006958(void *arg0) {
    M2C_UNK fn_80021F2C(s32);
    fn_80021F2C(M2C_FIELD(arg0, s32 *, 0x38));
}

void fn_800074F8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) | 0x80000000);
}

s32 fn_800077F8(void) {
    s32 fn_80007758(void);

    return fn_80007758() > 0;
}

s32 fn_800078C4(void) {
    s32 fn_80007824(void);

    return fn_80007824() > 0;
}

s32 fn_80007BA4(void) {
    s32 fn_8000798C();
    s32 temp_r3;
    s32 var_r3;

    temp_r3 = fn_8000798C();
    if (temp_r3 <= -1) {
        return 0;
    }
    var_r3 = 2;
    if (temp_r3 <= 9) {
        var_r3 = 1;
    }
    return var_r3;
}

u32 fn_80008058(void) {
    s32 fn_80007FC0();
    return fn_80007FC0() / 100;
}

s32 fn_800081A4(void) {
    s32 fn_800160C8();
    return (fn_800160C8() - 0x44C) == 0;
}

s32 fn_800085EC(s32 arg0) {
    M2C_UNK fn_800A6B68(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, M2C_UNK);
    Variant v;
    void *obj;
    s32 result;
    s32 count;

    fn_800A6B68(&v, 1, (arg0 * 16) + 0xF);
    if (v.type == 0) {
        result = v.value.i;
    } else if (v.type == 1) {
        result = (s32) v.value.f;
    } else {
        result = 0;
    }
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
    return result;
}

void fn_800086F8(void) {
    M2C_UNK fn_8000868C(s32, M2C_UNK);
    s32 var_r31;

    var_r31 = 2;
    do {
        fn_8000868C(var_r31, -1);
        var_r31 += 1;
    } while (var_r31 <= 6);
}

void fn_80009B38(void) {
    M2C_UNK fn_80009C68(void);
    M2C_UNK fn_80009CB8(void);

    fn_80009C68();
    fn_80009CB8();
}

void fn_80009CB4(void) {

}

void *fn_8000A578(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void *fn_8000A88C(void *arg0, s32 arg1) {
    M2C_UNK fn_80017824(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80017824(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_8000B1DC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x38) == 5U) {
        M2C_FIELD(arg0, s32 *, 0x6C) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x44) = arg2;
        M2C_FIELD(arg0, s32 *, 0x70) = arg3;
        M2C_FIELD(arg0, s32 *, 0x74) = arg4;
        M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) | 0x80000000) & 0xDFFFFFFF);
    }
}

void fn_8000B440(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
}

