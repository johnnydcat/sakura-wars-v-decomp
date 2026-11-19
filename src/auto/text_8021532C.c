/* Functions from 0x8021532C to 0x80215470, a part of text_80214310.c cut where an original source file begins (its data is first in its sections). */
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


void * fn_80214310(void *arg0, M2C_UNK arg1);

void * fn_80214384(void *arg0, s32 arg1);

void fn_802143DC(void *arg0, s32 arg1, s32 arg2);

void fn_80214608(void *arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_8021486C(void);

#pragma scheduling off
void fn_80214890(s32 arg0, s32 arg1);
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
void fn_802148B4(u8 **arg0, void (*arg1)(s32));
#pragma scheduling 750

void fn_80214910(void);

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

s32 strlen(u8 *arg0) {
    u8 *p;
    s32 len;

    p = arg0 - 1;
    len = -1;
    do {
        len++;
    } while (*++p != 0);
    return len;
}

void *__va_arg(VaListStruct *list, int type) {
    char *addr;
    char *reg = &list->gpr;
    int g_reg = list->gpr;
    int maxsize = 8;
    int size = 4;
    int increment = 1;
    int even = 0;
    int fpr_offset = 0;
    int regsize = 4;

    if (type == 3) {
        reg = &list->fpr;
        g_reg = list->fpr;
        size = 8;
        fpr_offset = 32;
        regsize = 8;
    }
    if (type == 2) {
        size = 8;
        maxsize--;
        if (g_reg & 1) {
            even = 1;
        }
        increment = 2;
    }
    if (g_reg < maxsize) {
        g_reg += even;
        addr = list->reg_save_area + fpr_offset + g_reg * regsize;
        *reg = g_reg + increment;
    } else {
        *reg = 8;
        addr = list->input_arg_area;
        addr = (char *) (((unsigned int) addr + (size - 1)) & ~(size - 1));
        list->input_arg_area = addr + size;
    }
    if (type == 0) {
        addr = *(char **) addr;
    }
    return addr;
}

void __register_global_object(s32 arg0, s32 arg1, void *arg2) {
    extern void *__global_destructor_chain;
    M2C_FIELD(arg2, void **, 0) = (void *) __global_destructor_chain;
    M2C_FIELD(arg2, s32 *, 4) = arg1;
    M2C_FIELD(arg2, s32 *, 8) = arg0;
    __global_destructor_chain = arg2;
}

void __destroy_global_chain(void) {
    extern void *__global_destructor_chain;
    void *temp_r3;

    while ((temp_r3 = __global_destructor_chain) != NULL) {
        __global_destructor_chain = M2C_FIELD(temp_r3, void **, 0);
        ((void (*)(void *, s32)) M2C_FIELD(temp_r3, void **, 4))(M2C_FIELD(temp_r3, void **, 8), -1);
    }
}

#pragma scheduling 750
s32 fn_80214A88(s32 arg0, s32 arg1);

