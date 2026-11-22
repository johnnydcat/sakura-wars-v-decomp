/* Functions from 0x8037CE98 to 0x8037D4C8, a part of text_80379718.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8037D48C.h"
#include "cls/Obj803DF4E0.h"
#include "cls/Obj803DFE00.h"
#include "cls/Obj80439648.h"
/* structs of this unit (struct conversion, hgen) */
/* S80065DF8: first parameter of fn_8037D40C, fn_8037D4B4; merged: S8037D4A0 */
#define S80065DF8_MEMBERS \
    u8 p0[0x14]; \
    s32 f14;
typedef struct S80065DF8 { S80065DF8_MEMBERS } S80065DF8;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8037D2CC_obj T_fn_8037D2CC_obj;
typedef struct T_fn_8037D388_obj T_fn_8037D388_obj;
#define T_fn_8037D2CC_obj_MEMBERS \
    u8 p0[0x14]; \
    s32 f14; \
    s32 f18; \
    u32 f1C; \
    u8 f20; \
    u8 f21;
struct T_fn_8037D2CC_obj { T_fn_8037D2CC_obj_MEMBERS };
#define T_fn_8037D388_obj_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u32 f1C; \
    u8 f20; \
    u8 f21;
struct T_fn_8037D388_obj { T_fn_8037D388_obj_MEMBERS };

typedef void Fn_8037D88C_t(void *, s32);

/* This file's .bss from 0x80510450. The game is C++, where mwcc lays .bss out in declaration order (in C it
   uses the order the code first names each object). */

extern s32 lbl_80570A58;
extern s32 lbl_80570A5C;
extern s32 lbl_80570A64;
extern s32 lbl_80570A68;
extern s32 lbl_8056FAC0;
extern void *lbl_80570A60;

;
;
;
;
;

typedef struct ChainOwner {
    u8 pad0[0x1C];
    struct ChainObj *unk1C;
    struct ChainObj *unk20;
    struct ChainObj *unk24;
} ChainOwner;

typedef struct ChainObj {
    u8 pad0[4];
    s32 flags;
    u8 pad8[0x28];
    struct ChainObj *next;
    struct ChainObj *prev;
    u8 pad38[4];
    ChainOwner *owner;
    u32 unk40;
} ChainObj;

M2C_UNK fn_8000D810(void *);

u8 lbl_80439320[];

M2C_UNK fn_8037D2CC(s32,s32,s32);

s32 fn_80379B6C(void);

M2C_UNK fn_80379D08(void *fmt, ...);

void fn_8037CE98(void) {
    extern u8 lbl_80510680[0x20];
    M2C_UNK OSInitMutex(s32);

    OSInitMutex((s32) &lbl_80510680);
}

void fn_8037CEA4(void) {
    extern u8 lbl_80510680[0x20];
    M2C_UNK OSLockMutex(s32);

    OSLockMutex((s32) &lbl_80510680);
}

void fn_8037CEB0(void) {
    extern u8 lbl_80510680[0x20];
    M2C_UNK OSUnlockMutex(s32);

    OSUnlockMutex((s32) &lbl_80510680);
}

u32 fn_8037CEBC(u8 *arg0, u32 arg1, u32 arg2, u8 arg3) {
    s32 fn_8037D184(void *, s32);
    M2C_UNK fn_8037EEDC(void *, s32, s32);
    s32 fn_80379B6C(void);
    u32 dst;
    s32 count;

    dst = (u32)arg0;
    count = fn_8037D184(arg0, 0);
    if (arg3 == 0) {
        fn_8037EEDC((void *)dst, arg2, count);
    } else {
        arg2 &= (u8)~arg3;
        while (count != 0) {
            arg1 ^= fn_80379B6C();
            count--;
            *(u8 *)dst = arg2 | ((u8)arg1 & arg3);
            dst++;
        }
    }
    return arg1;
}

void fn_8037CF54(s32 arg0) {
    extern s32 lbl_80570A88;
    lbl_80570A88 = arg0;
}

void fn_8037CF5C(s8 arg0, s8 arg1) {
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    lbl_80570A90 = arg0;
    lbl_80570A91 = arg1;
}

void fn_8037CF68(s32 arg0) {
    extern s32 lbl_80570A94;

    lbl_80570A94 = arg0;
    if (arg0 != 0) {
        fn_8037CE98();
    }
}

void *fn_8037CF7C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037DF48(s32, s32, s32);
    extern const char lbl_803DA3D0[];
    extern s32 lbl_80570A88;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    extern s32 lbl_80570A94;
    void *var_r31;
    s32 size;

    size = arg0;
    if (arg1 == 0) {
        arg1 = 0;
    }
    if (lbl_80570A94 != 0) {
        var_r31 = (void *)fn_8037D2CC(lbl_80570A94, size, arg1);
    } else {
        var_r31 = fn_8037DF48(size, 0x20, arg1);
        if (var_r31 == NULL) {
            fn_80379D08((u8 *)lbl_803DA3D0, arg1);
        } else if (lbl_80570A88 & 1) {
            lbl_80570A8C = fn_8037CEBC(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}

void *fn_8037D034(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(void *, ...);
    M2C_UNK fn_8037D2CC(s32, s32, s32);
    void *fn_8037DF48(s32, s32, s32);
    extern const char lbl_803DA3D0[];
    extern s32 lbl_80570A88;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    extern s32 lbl_80570A94;
    void *var_r31;
    s32 var_r30;

    var_r30 = arg2;
    if (var_r30 == 0) {
        var_r30 = 0;
    }
    if (lbl_80570A94 != 0) {
        var_r31 = (void *)fn_8037D2CC(lbl_80570A94, arg0, var_r30);
    } else {
        var_r31 = fn_8037DF48(arg0, arg1, var_r30);
        if (var_r31 == NULL) {
            fn_80379D08((u8 *)lbl_803DA3D0, var_r30);
        } else if (lbl_80570A88 & 1) {
            lbl_80570A8C = fn_8037CEBC(var_r31, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
        }
    }
    return var_r31;
}

void fn_8037D0E8(s32 arg0, s32 arg1) {
    s32 fn_8037DC98(s32, s32);
    void fn_8037DFEC(s32, s32);
    extern s32 lbl_80570A88;
    extern s32 lbl_80570A8C;
    extern s8 lbl_80570A90;
    extern s8 lbl_80570A91;
    s32 var_r31;

    var_r31 = arg1;
    if (var_r31 == 0) {
        var_r31 = 0;
    }
    fn_8037CEA4();
    if ((lbl_80570A88 & 2) && fn_8037DC98(arg0, var_r31) == 0) {
        lbl_80570A8C = fn_8037CEBC((u8 *) arg0, lbl_80570A8C, (u8)lbl_80570A90, (u8)lbl_80570A91);
    }
    fn_8037DFEC(arg0, var_r31);
    fn_8037CEB0();
}

void fn_8037D174(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DAC4(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DAC4(arg0, var_r4);
}

s32 fn_8037D184(void *arg0, s32 arg1);

s32 fn_8037D184(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DB84(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    return fn_8037DB84(arg0, var_r4);
}

void fn_8037D194(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DC10(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DC10(arg0, var_r4);
}

void fn_8037D1A4(void *arg0, s32 arg1) {
    M2C_UNK fn_8037DE9C(void *, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE9C(arg0, var_r4);
}

void *fn_8037D1B4(Obj80439648 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_8037D510();
    extern void * lbl_80439648[];
    s32 zero = 0;

    arg0->f4 = zero;
    arg0->f8 = zero;
    arg0->fC = zero;
    arg0->f10 = lbl_80439648;
    arg0->f0 = 0x50414548;
    arg0->f18 = zero;
    arg0->f20 = zero;
    arg0->f21 = zero;
    arg0->f1C = zero;
    if (fn_8037D510(arg1, arg2, arg3, 0) != 0) {
        arg0->f14 = arg1;
        arg0->f4 |= 0x20000000;
    } else {
        arg0->f14 = zero;
        arg0->f4 |= 0x40000000;
    }
    return arg0;
}

void *fn_8037D26C(Obj803DF4E0 *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_803DF4E0[];

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            arg0->f10 = (void *)lbl_803DF4E0;
            arg0->f0 = 0x44414544;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

M2C_UNK fn_8037D2CC(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80379D08(void *, ...);
    void *fn_8037D63C(s32, s32, s32);
    extern const char lbl_803DA3D0[];
    T_fn_8037D2CC_obj *obj = (void *) arg0;
    void *result;
    s32 var_r30;

    var_r30 = arg2;
    if (var_r30 == 0) {
        var_r30 = 0;
    }
    fn_8037CEA4();
    if (obj->f14 == 0) {
        return 0;
    }
    result = fn_8037D63C(obj->f14, arg1, var_r30);
    if (result == NULL) {
        fn_80379D08((u8 *)lbl_803DA3D0, var_r30);
    } else if (obj->f18 & 1) {
        obj->f1C = fn_8037CEBC(result, obj->f1C, obj->f20, obj->f21);
    }
    fn_8037CEB0();
    return (s32) result;
}

M2C_UNK fn_8037D388(s32 arg0, s32 arg1, s32 arg2) {
    Fn_8037D88C_t fn_8037D88C;
    T_fn_8037D388_obj *obj = (void *) arg0;
    s32 var_r31;

    var_r31 = arg2;
    if (var_r31 == 0) {
        var_r31 = 0;
    }
    fn_8037CEA4();
    if (obj->f18 & 2) {
        obj->f1C = fn_8037CEBC((u8 *) arg1, obj->f1C, obj->f20, obj->f21);
    }
    fn_8037D88C((void *)arg1, var_r31);
    fn_8037CEB0();
}

void fn_8037D40C(S80065DF8 *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK fn_8037DD20(s32, void *, s32);
    s32 tmp[8];

    if (arg2 == 0) {
        arg2 = 0;
    }
    fn_8037DD20(arg0->f14, tmp, arg2);
    arg1[0] = tmp[0];
    arg1[1] = tmp[1];
    arg1[2] = tmp[2];
    arg1[3] = tmp[3];
    arg1[4] = tmp[4];
    arg1[5] = tmp[5];
    arg1[6] = tmp[6];
    arg1[7] = tmp[7];
}

void fn_8037D48C(S8037D48C *arg0, s32 arg1) {
    M2C_UNK fn_8037DDEC(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DDEC(arg0->f14, var_r4);
}

void fn_8037D4A0(S80065DF8 *arg0, s32 arg1) {
    M2C_UNK fn_8037DE20(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE20(arg0->f14, var_r4);
}

void fn_8037D4B4(S80065DF8 *arg0, s32 arg1) {
    M2C_UNK fn_8037DE54(s32, s32);
    s32 var_r4;

    var_r4 = arg1;
    if (var_r4 == 0) {
        var_r4 = 0;
    }
    fn_8037DE54(arg0->f14, var_r4);
}

s32 fn_8037D510(void *arg0, s32 arg1, s32 arg2, s32 name);

void * fn_8037D63C(s32 arg0,s32 size,s32 tag);

void fn_8037D88C(void *arg0, s32 arg1);

M2C_UNK fn_8037DAC4(void *arg0, s32 arg1);

s32 fn_8037DB84(void *arg0, s32 arg1);

s32 fn_8037DC10(void *arg0, s32 arg1);

s32 fn_8037DC98(s32 arg0, s32 arg1);

M2C_UNK fn_8037DD20(s32 arg0, void *arg1, s32 arg2);

s32 fn_8037DDEC(s32 arg0, s32 arg1);

s32 fn_8037DE20(s32 arg0, s32 arg1);

s32 fn_8037DE54(s32 arg0, s32 arg1);

s32 fn_8037DE9C(void *arg0, s32 arg1);

void * fn_8037DF48(s32 arg0, s32 arg1, s32 arg2);

void fn_8037DFEC(s32 arg0, s32 arg1);

M2C_UNK fn_8037EEDC(void *arg0, s32 arg1, s32 arg2);

#pragma push

#pragma pop

const char lbl_803DA3D0[21] = "heap alloc fail @ %x";

void *lbl_80439648[4] = {
    0, 0, &fn_8037D26C, 0
};

#pragma force_active on
s32 lbl_80570A88 = 0;  /* 0x80570A88 */
s32 lbl_80570A8C = 0;  /* 0x80570A8C */
s8 lbl_80570A90 = 0;  /* 0x80570A90 */
s8 lbl_80570A91 = 0;  /* 0x80570A91: unaligned start emitted bytewise */
s32 lbl_80570A94 = 0;  /* 0x80570A94 */

u8 lbl_80510680[0x20] = {0}; /* an OSMutex (0x18) and the padding before the next file's .bss */  /* 0x80510680 */
