/* Functions from 0x80214310 to 0x80214964, a part of text_80214310.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct { s32 value; } TransferWord8021;

typedef struct VaListStruct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} VaListStruct;

s32 strlen(u8 *);
s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
M2C_UNK fn_8037D0E8(void *, s32);

static inline u32 EXI_nextBuffer(u8 *counter) {
    u8 count = *counter;
    u32 bit;
    count++;
    bit = count & 1;
    *counter = count;
    return ((((-(s32)bit & 0x800) + 0xD10000) << 6) & 0x3FFFFF00) | 0x80000000;
}

static inline u32 EXI_bufAddr(u8 index) {
    return ((((index & 1) ? 0x800 : 0) + 0xD10000) << 6) & 0x3FFFFF00;
}

static inline void StrRef_init(void **self, const char *s) {
    u32 flag;
    s32 len;
    s32 ret;

    flag = s != NULL;
    if (flag != 0) {
        flag = *(s8 *) s != 0;
    }
    if (flag != 0) {
        len = strlen((u8 *) s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(self, s, len, 0);
        }
    } else {
        ret = 0;
    }
    *self = (void *) ret;
}

static inline void StrRef_release(void **self) {
    s32 count;
    void *obj;

    obj = *self;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
}

s32 fn_80214BA0(void *arg0, s32 len, s32 dir);


void *fn_80214310(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void *fn_8001787C(s32);
    void *fn_8006ABC0(void *, void *);
    M2C_UNK fn_8006AD34(void *, s32, s32, s32, s32, s32);
    extern u8 lbl_8040B4D8[];
    void *obj;

    fn_80093C3C(arg0, arg1, 0x1011);
    M2C_FIELD(arg0, u8 **, 0x10) = lbl_8040B4D8;
    obj = fn_8001787C(0x54);
    if (obj != NULL) {
        obj = fn_8006ABC0(obj, arg0);
    }
    M2C_FIELD(arg0, void **, 0x94) = obj;
    fn_8006AD34(obj, 8, 0x140, 0xC8, 0xE, 0x17);
    return arg0;
}

void *fn_80214384(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);

    if (arg0 != NULL) {
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_802143DC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8006AE00(void *, void **, s32);
    s32 fn_802007B8(s32);
    M2C_UNK fn_803AC664(void **, const char *, ...);
    extern char lbl_803C9728[];
    extern char *lbl_8056FC10;
    void *fmt;
    void *pos;
    void *neg;
    char *s;

    fmt = NULL;
    if (arg2 >= 0) {
        fn_803AC664(&fmt, lbl_803C9728, fn_802007B8(arg1), arg2);
        if (fmt != NULL) {
            s = (char *) fmt + 0xC;
        } else {
            s = lbl_8056FC10;
        }
        StrRef_init(&pos, s);
        fn_8006AE00(M2C_FIELD(arg0, void **, 0x94), &pos, -1);
        StrRef_release(&pos);
    } else {
        fn_803AC664(&fmt, lbl_803C9728 + 7, fn_802007B8(arg1), -arg2);
        if (fmt != NULL) {
            s = (char *) fmt + 0xC;
        } else {
            s = lbl_8056FC10;
        }
        StrRef_init(&neg, s);
        fn_8006AE00(M2C_FIELD(arg0, void **, 0x94), &neg, 0xFF8080FF);
        StrRef_release(&neg);
    }
    StrRef_release(&fmt);
}

void fn_80214608(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8006AE00(void *, void **, s32);
    s32 fn_802007B8(s32);
    M2C_UNK fn_803AC664(void **, const char *, ...);
    extern char lbl_803C9728[];
    extern char *lbl_8056FC10;
    void *fmt;
    void *pos;
    void *neg;
    char *s;

    fmt = NULL;
    if (arg3 >= 0) {
        fn_803AC664(&fmt, lbl_803C9728 + 0xE, fn_802007B8(arg1), fn_802007B8(arg2), arg3);
        if (fmt != NULL) {
            s = (char *) fmt + 0xC;
        } else {
            s = lbl_8056FC10;
        }
        StrRef_init(&pos, s);
        fn_8006AE00(M2C_FIELD(arg0, void **, 0x94), &pos, -1);
        StrRef_release(&pos);
    } else {
        fn_803AC664(&fmt, lbl_803C9728 + 0x18, fn_802007B8(arg1), fn_802007B8(arg2), -arg3);
        if (fmt != NULL) {
            s = (char *) fmt + 0xC;
        } else {
            s = lbl_8056FC10;
        }
        StrRef_init(&neg, s);
        fn_8006AE00(M2C_FIELD(arg0, void **, 0x94), &neg, 0xFF8080FF);
        StrRef_release(&neg);
    }
    StrRef_release(&fmt);
}

void fn_8021486C(void) {
    extern void (*lbl_80570048)(s32);
    extern u8 lbl_80570050;

    lbl_80570050 = 1;
    if (lbl_80570048 != NULL) {
        lbl_80570048(0);
    }
}

#pragma scheduling off
void fn_80214890(s32 arg0, s32 arg1) {
    extern void (*lbl_8057004C)(s32, s32);

    *(u32 *) 0xCC003000 = 0x1000;
    if (lbl_8057004C != NULL) {
        lbl_8057004C(arg0, arg1);
    }
}
#pragma scheduling reset

#pragma scheduling on
#pragma scheduling on
#pragma scheduling 750
#pragma scheduling on
#pragma scheduling on
#pragma scheduling 750
#pragma opt_lifetimes off
#pragma scheduling 7400
#pragma scheduling 7455
#pragma opt_lifetimes reset
#pragma scheduling 7400
#pragma scheduling 7450
void fn_802148B4(u8 **arg0, void (*arg1)(s32)) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void fn_80214E88(void);
    extern void (*lbl_80570048)(s32);
    extern u8 lbl_80570050;
    s32 level;

    level = OSDisableInterrupts();
    lbl_80570048 = arg1;
    *arg0 = &lbl_80570050;
    fn_80214E88();
    OSRestoreInterrupts(level);
}
#pragma scheduling 750

void fn_80214910(void) {
    M2C_UNK __OSMaskInterrupts(M2C_UNK);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void (*)());
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    void fn_8021486C();
    void fn_80214890();
    extern void (*lbl_8057004C)();

    __OSMaskInterrupts(0x18000);
    __OSMaskInterrupts(0x40);
    lbl_8057004C = fn_8021486C;
    __OSSetInterruptHandler(0x19, fn_80214890);
    __OSUnmaskInterrupts(0x40);
}

s32 fn_80214964(void);

#pragma scheduling 750
#pragma scheduling reset
static inline void ExiUnlock80214A08(s32 level) {
    M2C_UNK OSRestoreInterrupts(s32);
    extern u8 lbl_80570050;
    extern s32 lbl_80570058;
    s32 lv = level;
    lbl_80570058 = 0;
    lbl_80570050 = 0;
    OSRestoreInterrupts(lv);
}

#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
#pragma push
#pragma opt_propagation off
s32 fn_80214A08(s32 arg0, s32 arg1);
#pragma pop
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma push
#pragma push
#pragma opt_propagation on
/* moved: fn_80214A88 is defined at the end of this file
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 *
 */
#pragma opt_propagation off
void fn_80214B98(void);

void fn_80214B9C(void);

#pragma scheduling 7400
#pragma opt_propagation on
s32 fn_80214BA0(void *arg0, s32 len, s32 dir);
#pragma opt_propagation reset
#pragma scheduling reset
void fn_80214E88(void);

#pragma global_optimizer off
s32 fn_80214F44(s32 arg0, void *arg1, s32 arg2);
#pragma global_optimizer reset
#pragma global_optimizer off
#pragma opt_loop_align off
#pragma loop_align 4
#pragma scheduling 7400
s32 fn_80215068(s32 arg0, s32 *arg1, s32 arg2);
#pragma scheduling reset
#pragma loop_align reset
#pragma opt_loop_align reset
#pragma global_optimizer reset

s32 fn_8021516C(u32 arg0, s32 *arg1, s32 arg2);

#pragma opt_propagation on
#pragma opt_aliasing on
#pragma opt_aliasing off
#pragma opt_common_subs off
#pragma scheduling reset
#pragma opt_propagation on
#pragma opt_aliasing on
#pragma opt_aliasing off
#pragma opt_common_subs off
#pragma scheduling reset
#pragma opt_propagation on
#pragma opt_aliasing on
#pragma opt_aliasing off
#pragma opt_common_subs off
#pragma scheduling reset
#pragma opt_propagation on
#pragma opt_aliasing on
#pragma opt_aliasing off
#pragma opt_common_subs off
#pragma scheduling reset
#pragma opt_propagation on
#pragma opt_aliasing on
#pragma opt_aliasing off
#pragma opt_common_subs off
#pragma scheduling reset
#pragma scheduling 7455
#pragma opt_aliasing on
#pragma opt_aliasing on
#pragma opt_propagation on
#pragma opt_aliasing on
#pragma opt_aliasing off
#pragma opt_common_subs off
#pragma scheduling reset
#pragma scheduling 7455
#pragma opt_aliasing on
#pragma opt_aliasing on
#pragma scheduling 7455
#pragma opt_aliasing on
#pragma opt_aliasing on
#pragma scheduling 7455
#pragma opt_aliasing on
#pragma scheduling reset
#pragma opt_store_scheduling on
#pragma scheduling 7450
#pragma opt_store_scheduling on
#pragma opt_store_scheduling on
#pragma opt_store_scheduling on
s32 fn_8021524C(s32 arg0, s32 *arg1, s32 arg2);
#pragma scheduling reset
#pragma scheduling reset
#pragma opt_aliasing reset

#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset
#pragma scheduling reset

s32 strlen(u8 *arg0);

void * __va_arg(VaListStruct *list, int type);

void __register_global_object(s32 arg0, s32 arg1, void *arg2);

void __destroy_global_chain(void);

#pragma scheduling 750
s32 fn_80214A88(s32 arg0, s32 arg1);

