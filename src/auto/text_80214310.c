/* Functions from 0x80214310 to 0x80214964, a part of text_80214310.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#pragma readonly_strings on
#pragma pool_strings on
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

extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
void *fn_80214384(void *arg0, s32 arg1);
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
void *lbl_8040B4D8[16] = {
    0, 0, &fn_80214384, &fn_80093E54,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0
};  /* 0x8040B4D8 size 0x40 */

s32 fn_80214BA0(void *arg0, s32 len, s32 dir);


void *fn_80214310(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void *fn_8001787C(s32);
    void *fn_8006ABC0(void *, void *);
    M2C_UNK fn_8006AD34(void *, s32, s32, s32, s32, s32);
    
    void *obj;

    fn_80093C3C(arg0, arg1, 0x1011);
    M2C_FIELD(arg0, void **, 0x10) = lbl_8040B4D8;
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
    
    extern char *lbl_8056FC10;
    void *fmt;
    void *pos;
    void *neg;
    char *s;

    fmt = NULL;
    if (arg2 >= 0) {
        fn_803AC664(&fmt, "%s +%d", fn_802007B8(arg1), arg2);
        if (fmt != NULL) {
            s = (char *) fmt + 0xC;
        } else {
            s = lbl_8056FC10;
        }
        StrRef_init(&pos, s);
        fn_8006AE00(M2C_FIELD(arg0, void **, 0x94), &pos, -1);
        StrRef_release(&pos);
    } else {
        fn_803AC664(&fmt, "%s -%d", fn_802007B8(arg1), -arg2);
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
    
    extern char *lbl_8056FC10;
    void *fmt;
    void *pos;
    void *neg;
    char *s;

    fmt = NULL;
    if (arg3 >= 0) {
        fn_803AC664(&fmt, "%s+%s +%d", fn_802007B8(arg1), fn_802007B8(arg2), arg3);
        if (fmt != NULL) {
            s = (char *) fmt + 0xC;
        } else {
            s = lbl_8056FC10;
        }
        StrRef_init(&pos, s);
        fn_8006AE00(M2C_FIELD(arg0, void **, 0x94), &pos, -1);
        StrRef_release(&pos);
    } else {
        fn_803AC664(&fmt, "%s+%s -%d", fn_802007B8(arg1), fn_802007B8(arg2), -arg3);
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
