/* Functions from 0x80270B80 to 0x80270EA4, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80270B80: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_80270CBC_base T_fn_80270CBC_base;
typedef struct T_fn_80270D38_base T_fn_80270D38_base;
typedef struct T_fn_80270DE8_base T_fn_80270DE8_base;
#define T_fn_80270CBC_base_MEMBERS \
    u8 p0[0x164]; \
    s32 f164; \
    s32 f168;
struct T_fn_80270CBC_base { T_fn_80270CBC_base_MEMBERS };
#define T_fn_80270D38_base_MEMBERS \
    u8 p0[0x1EC]; \
    s32 f1EC; \
    s32 f1F0; \
    u8 p1F4[0x4]; \
    s32 f1F8; \
    s32 f1FC;
struct T_fn_80270D38_base { T_fn_80270D38_base_MEMBERS };
#define T_fn_80270DE8_base_MEMBERS \
    u8 p0[0x1EC]; \
    s32 f1EC; \
    u8 p1F0[0x8]; \
    s32 f1F8; \
    s32 f1FC;
struct T_fn_80270DE8_base { T_fn_80270DE8_base_MEMBERS };

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

s32 fn_80270B80(s32 arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void SFSET_SetCond(s32, s32, s32);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000161);
    }
    SFSET_SetCond(arg0, 0x31, 1);
    return 0;
}

s32 fn_80270BDC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    return fn_8027E748(arg0, 0x31) != 0;
}

s32 fn_80270C0C(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x38) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_80270C64(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x39) != 0) {
        return 1;
    }
    return 0;
}

void fn_80270CBC(s32 arg0, s32 arg1) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;

    base = (u8 *)arg0 + 0xD98;
    SFLIB_LockCs(sp8);
    count = ((T_fn_80270CBC_base *)base)->f168 + 1;
    total = ((T_fn_80270CBC_base *)base)->f164 + arg1;
    ((T_fn_80270CBC_base *)base)->f164 = total;
    ((s32 *)(base + 0x16C))[count % 32] = total;
    ((T_fn_80270CBC_base *)base)->f168 = count;
    SFLIB_UnlockCs(sp8);
}

M2C_UNK fn_80270D38(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;
    s32 read;

    base = (u8 *) arg0 + 0xD98;
    SFLIB_LockCs(sp8);
    read = ((T_fn_80270D38_base *)base)->f1FC;
    count = ((T_fn_80270D38_base *)base)->f1F8;
    if (count - read >= 0x20) {
        arg2 = 0;
    } else {
        ((T_fn_80270D38_base *)base)->f1EC = arg2;
        arg2 = 1;
        ((s32 *) (base + 0x200))[count % 32] = arg1;
        count = ((T_fn_80270D38_base *)base)->f1F8;
        total = ((T_fn_80270D38_base *)base)->f1F0;
        count += 1;
        ((T_fn_80270D38_base *)base)->f1F8 = count;
        total += arg1;
        ((T_fn_80270D38_base *)base)->f1F0 = total;
    }
    SFLIB_UnlockCs(sp8);
    return arg2;
}

s32 fn_80270DE8(s32 arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    u8 *base;
    s32 result;

    base = (u8 *) arg0 + 0xD98;
    SFLIB_LockCs(sp8);
    if (((T_fn_80270DE8_base *)base)->f1F8 - ((T_fn_80270DE8_base *)base)->f1FC <= 0) {
        *arg1 = -1;
        result = 0;
    } else {
        result = 1;
        *arg2 = ((T_fn_80270DE8_base *)base)->f1EC;
        *arg1 = ((s32 *) (base + 0x200))[((T_fn_80270DE8_base *)base)->f1FC % 32];
        ((T_fn_80270DE8_base *)base)->f1FC = ((T_fn_80270DE8_base *)base)->f1FC + 1;
    }
    SFLIB_UnlockCs(sp8);
    return result;
}

s32 SFLIB_CheckHn(void *arg0);

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);
