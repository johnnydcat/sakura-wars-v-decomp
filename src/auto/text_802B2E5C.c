/* Functions from 0x802B2E5C to 0x802B89E0, found by decomp-toolkit. */
#include "common.h"
#include "stdarg.h"

typedef struct {
    s32 v[16];
} Head802B42E0;

typedef struct {
    u16 unk40;
    u8 unk42;
    u8 unk43;
    f32 unk44;
    void *unk48;
    f32 unk4C;
    f32 unk50;
    f32 unk54;
    s32 unk58;
    s32 unk5C;
    void *unk60;
} Tail802B42E0;

typedef struct {
    Head802B42E0 head;
    Tail802B42E0 tail;
} Obj802B42E0;

typedef struct {
    s32 v[7];
} Vec7_802B47E0;

typedef struct {
    s32 v[2];
} Pair802B47E0;

#pragma dont_inline on
M2C_UNK fn_802B31E0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return (M2C_UNK) arg0;
}

f32 fn_802B3220(void *arg0) {
    void *obj = M2C_FIELD(arg0, void **, 0x48);
    s32 (*fn)(void *);

    fn = M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32 (**)(void *), 0xC);
    return M2C_FIELD(arg0, f32 *, 0x24) * (f32) fn(obj);
}

f32 fn_802B3280(void *arg0) {
    void **temp_r3;

    temp_r3 = M2C_FIELD(arg0, void ***, 0x48);
    return M2C_FIELD(arg0, f32 *, 0x28) * (f32) M2C_FIELD(*temp_r3, s32 (**)(void **), 0x10)(temp_r3);
}

f32 fn_802B32E0(void *arg0) {
    void *obj;
    s32 (*fn)(void **);

    obj = M2C_FIELD(arg0, void **, 0x48);
    fn = M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32 (**)(void **), 0x14);
    return M2C_FIELD(arg0, f32 *, 0x28) * (f32) fn(obj);
}

#pragma dont_inline off

void *fn_802B36F0(void *arg0) {
    M2C_UNK fn_802B2E60();
    extern M2C_UNK lbl_8057021C;
    extern const f32 lbl_80575240;
    extern const f32 lbl_80575244;

    fn_802B2E60();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80575240;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80575244;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80575244;
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &lbl_8057021C;
    return arg0;
}

void *fn_802B3750(void *arg0, s32 arg1) {
    M2C_UNK fn_802B31E0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B31E0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802B37B0(void *arg0, f32 value) {
    void *obj;
    s32 (*fn)(void *);
    s32 var_r3;
    f32 temp;

    if (M2C_FIELD(arg0, void **, 0x48) != NULL) {
        obj = M2C_FIELD(arg0, void **, 0x48);
        fn = M2C_FIELD(M2C_FIELD(obj, void ***, 0), s32 (**)(void *), 0x34);
        var_r3 = fn(obj);
    } else {
        var_r3 = 0;
    }
    temp = (f32) var_r3 * M2C_FIELD(arg0, f32 *, 0x28);
    M2C_FIELD(arg0, f32 *, 0x54) = value - temp;
}

f32 fn_802B3840(void *arg0) {
    void *obj;
    s32 var_r3;
    u32 (*fn)(void *);
    f32 temp;

    if ((obj = M2C_FIELD(arg0, void **, 0x48)) != NULL) {
        fn = M2C_FIELD(M2C_FIELD(obj, void ***, 0), u32 (**)(void *), 0x34);
        var_r3 = fn(obj);
    } else {
        var_r3 = 0;
    }
    temp = (f32) var_r3 * M2C_FIELD(arg0, f32 *, 0x28);
    return M2C_FIELD(arg0, f32 *, 0x54) + temp;
}

f32 fn_802B4040(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802B5230(void *);
    extern const f32 lbl_80575244;
    s32 sp78;
    s32 sp74;
    s32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    s32 sp60;
    f32 sp5C;
    u8 sp5B;
    u8 sp5A;
    u16 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    u8 temp_r10;
    f32 temp_f3;
    s32 temp_r9;
    f32 temp_f2;
    f32 temp_f1;
    s32 temp_r8;
    s32 temp_r7;

    temp_r10 = M2C_FIELD(arg0, u8 *, 0x43);
    temp_f3 = M2C_FIELD(arg0, f32 *, 0x44);
    temp_r9 = M2C_FIELD(arg0, s32 *, 0x48);
    temp_f2 = M2C_FIELD(arg0, f32 *, 0x4C);
    temp_f1 = M2C_FIELD(arg0, f32 *, 0x50);
    temp_r8 = M2C_FIELD(arg0, s32 *, 0x58);
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x5C);
    sp8 = lbl_80575244;
    spC = lbl_80575244;
    sp10 = lbl_80575244;
    sp14 = lbl_80575244;
    sp18 = M2C_FIELD(arg0, s32 *, 0);
    sp1C = M2C_FIELD(arg0, s32 *, 4);
    sp20 = M2C_FIELD(arg0, s32 *, 8);
    sp24 = M2C_FIELD(arg0, s32 *, 0xC);
    sp28 = M2C_FIELD(arg0, s32 *, 0x10);
    sp2C = M2C_FIELD(arg0, s32 *, 0x14);
    sp30 = M2C_FIELD(arg0, s32 *, 0x18);
    sp34 = M2C_FIELD(arg0, s32 *, 0x1C);
    sp38 = M2C_FIELD(arg0, s32 *, 0x20);
    sp3C = M2C_FIELD(arg0, s32 *, 0x24);
    sp40 = M2C_FIELD(arg0, s32 *, 0x28);
    sp44 = M2C_FIELD(arg0, s32 *, 0x2C);
    sp48 = M2C_FIELD(arg0, s32 *, 0x30);
    sp4C = M2C_FIELD(arg0, s32 *, 0x34);
    sp50 = M2C_FIELD(arg0, s32 *, 0x38);
    sp54 = M2C_FIELD(arg0, s32 *, 0x3C);
    sp58 = M2C_FIELD(arg0, u16 *, 0x40);
    sp5A = M2C_FIELD(arg0, u8 *, 0x42);
    sp5B = temp_r10;
    sp5C = temp_f3;
    sp60 = temp_r9;
    sp64 = temp_f2;
    sp68 = temp_f1;
    sp6C = M2C_FIELD(arg0, f32 *, 0x54);
    sp70 = temp_r8;
    sp74 = temp_r7;
    sp78 = M2C_FIELD(arg0, s32 *, 0x60);
    ((M2C_UNK (*)(s32 *, f32 *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32)) fn_802B5230)(&sp18, &sp8, arg1, arg2, temp_r7, temp_r8, temp_r9, temp_r10, temp_f1, temp_f2, temp_f3, lbl_80575244);
    fn_802B31E0(&sp18, 0);
    return sp10 - sp8;
}

void fn_802B42E0(Obj802B42E0 *arg0) {
    M2C_UNK fn_802B5230(void *);
    Obj802B42E0 sp8;

    sp8.head = arg0->head;
    sp8.tail = arg0->tail;
    fn_802B5230(&sp8);
    fn_802B31E0(&sp8, 0);
}

f32 fn_802B47E0(Obj802B42E0 *arg0, char *arg1, s32 arg2) {
    f32 fn_802B5340(void *, char *, s32, s32);
    Obj802B42E0 sp8;
    f32 ret;
    f32 t;

    M2C_FIELD(&sp8, s32 *, 0x00) = M2C_FIELD(arg0, s32 *, 0x00);
    M2C_FIELD(&sp8, s32 *, 0x04) = M2C_FIELD(arg0, s32 *, 0x04);
    M2C_FIELD(&sp8, s32 *, 0x08) = M2C_FIELD(arg0, s32 *, 0x08);
    M2C_FIELD(&sp8, s32 *, 0x0C) = M2C_FIELD(arg0, s32 *, 0x0C);
    M2C_FIELD(&sp8, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&sp8, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&sp8, s32 *, 0x18) = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(&sp8, s32 *, 0x1C) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(&sp8, s32 *, 0x20) = M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x24) = M2C_FIELD(arg0, Pair802B47E0 *, 0x24);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x2C) = M2C_FIELD(arg0, Pair802B47E0 *, 0x2C);
    M2C_FIELD(&sp8, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x34);
    M2C_FIELD(&sp8, Pair802B47E0 *, 0x38) = M2C_FIELD(arg0, Pair802B47E0 *, 0x38);
    M2C_FIELD(&sp8, u16 *, 0x40) = M2C_FIELD(arg0, u16 *, 0x40);
    M2C_FIELD(&sp8, u8 *, 0x42) = M2C_FIELD(arg0, u8 *, 0x42);
    M2C_FIELD(&sp8, u8 *, 0x43) = M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&sp8, f32 *, 0x44) = M2C_FIELD(arg0, f32 *, 0x44);
    M2C_FIELD(&sp8, void **, 0x48) = M2C_FIELD(arg0, void **, 0x48);
    M2C_FIELD(&sp8, f32 *, 0x4C) = M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(&sp8, f32 *, 0x50) = M2C_FIELD(arg0, f32 *, 0x50);
    M2C_FIELD(&sp8, f32 *, 0x54) = M2C_FIELD(arg0, f32 *, 0x54);
    M2C_FIELD(&sp8, s32 *, 0x58) = M2C_FIELD(arg0, s32 *, 0x58);
    M2C_FIELD(&sp8, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x5C);
    M2C_FIELD(&sp8, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x60);
    ret = fn_802B5340(&sp8, arg1, arg2, 0);
    { f32 y = M2C_FIELD(&sp8, f32 *, 0x30); f32 x = M2C_FIELD(&sp8, f32 *, 0x2C);
    M2C_FIELD(arg0, f32 *, 0x2C) = x;
    M2C_FIELD(arg0, f32 *, 0x30) = y; }
    fn_802B31E0(&sp8, 0);
    return ret;
}

void fn_802B4920(s32 arg0, char *fmt, ...) {
    extern void *lbl_80570218;
    extern s32 lbl_8056F5D8;
    f32 fn_802B5340();
    M2C_UNK vsnprintf();
    va_list ap;
    s32 n;
    char *buf;

    *(u32 *) &ap = 0x02000000;
    ap->overflow_arg_area = (char *) &ap + 0x30;
    ap->reg_save_area = (char *) &ap - 0x60;
    if (lbl_80570218 != NULL) {
        buf = (char *) lbl_80570218;
    } else {
        buf = (char *) __alloca(lbl_8056F5D8);
    }
    n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
    fn_802B5340(arg0, buf, (n > lbl_8056F5D8 - 1) ? lbl_8056F5D8 - 1 : n, 1);
}

void fn_802B4A30(s32 arg0, char *fmt, void *ap) {
    extern void *lbl_80570218;
    extern s32 lbl_8056F5D8;
    f32 fn_802B5340();
    M2C_UNK vsnprintf();
    s32 n;
    char *buf;

    if (lbl_80570218 != NULL) {
        buf = (char *) lbl_80570218;
    } else {
        buf = (char *) __alloca(lbl_8056F5D8);
    }
    n = vsnprintf(buf, lbl_8056F5D8, fmt, ap);
    fn_802B5340(arg0, buf, (n > lbl_8056F5D8 - 1) ? lbl_8056F5D8 - 1 : n, 1);
}

void fn_802B4AE0(s32 arg0, s32 arg1, s32 arg2) {
    f32 fn_802B5340();
    fn_802B5340(arg0, arg1, arg2, 1);
}

void fn_802B4AF0(void) {
    M2C_UNK vsnprintf();
    vsnprintf();
}

f32 fn_802B5220(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

s32 fn_802B6030(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x5C) & arg1);
}

void *fn_802B6050(void *arg0) {
    M2C_UNK fn_802B2E60();
    extern M2C_UNK lbl_80570224;
    extern const f32 lbl_80575240;
    extern const f32 lbl_80575244;

    fn_802B2E60();
    M2C_FIELD(arg0, f32 *, 0x4C) = lbl_80575240;
    M2C_FIELD(arg0, f32 *, 0x50) = lbl_80575244;
    M2C_FIELD(arg0, f32 *, 0x54) = lbl_80575244;
    M2C_FIELD(arg0, s32 *, 0x58) = 4;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x60) = &lbl_80570224;
    return arg0;
}

void *fn_802B60B0(void *arg0, s32 arg1) {
    M2C_UNK fn_802B31E0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B31E0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802B7280(s32 arg0, char *fmt, ...) {
    extern void *lbl_80570220;
    extern s32 lbl_8056F5DC;
    M2C_UNK fn_802B7CB0();
    M2C_UNK fn_80220694();
    va_list ap;
    s32 n;
    char *buf;

    *(u32 *) &ap = 0x02000000;
    ap->overflow_arg_area = (char *) &ap + 0x30;
    ap->reg_save_area = (char *) &ap - 0x60;
    if (lbl_80570220 != NULL) {
        buf = (char *) lbl_80570220;
    } else {
        buf = (char *) __alloca(lbl_8056F5DC);
    }
    n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
    fn_802B7CB0(arg0, buf, (n > lbl_8056F5DC - 1) ? lbl_8056F5DC - 1 : n, 1);
}

void fn_802B7390(s32 arg0, char *fmt, void *ap) {
    extern void *lbl_80570220;
    extern s32 lbl_8056F5DC;
    M2C_UNK fn_802B7CB0();
    M2C_UNK fn_80220694();
    s32 n;
    char *buf;

    if (lbl_80570220 != NULL) {
        buf = (char *) lbl_80570220;
    } else {
        buf = (char *) __alloca(lbl_8056F5DC);
    }
    n = fn_80220694(buf, lbl_8056F5DC, fmt, ap);
    fn_802B7CB0(arg0, buf, (n > lbl_8056F5DC - 1) ? lbl_8056F5DC - 1 : n, 1);
}

void fn_802B7440(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802B7CB0();
    fn_802B7CB0(arg0, arg1, arg2, 1);
}

void fn_802B7450(void) {
    M2C_UNK fn_80220694();
    fn_80220694();
}

f32 fn_802B7B80(void *arg0) {
    return M2C_FIELD(arg0, f32 *, 0x50);
}

s32 fn_802B89C0(void *arg0, s32 arg1, s32 arg2) {
    return arg2 == (M2C_FIELD(arg0, s32 *, 0x5C) & arg1);
}

