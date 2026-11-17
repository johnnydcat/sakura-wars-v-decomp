/* Functions from 0x80214310 to 0x80215470, found by decomp-toolkit. */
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
    void (*cb)(s32) = arg1;

    level = OSDisableInterrupts();
    lbl_80570048 = cb;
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

s32 fn_80214964(void) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_80214F44(s32, void *, s32);
    extern u8 lbl_80570050;
    extern u32 lbl_80570054;
    extern s32 lbl_80570058;
    u32 id;
    u8 status[4];
    s32 level;

    lbl_80570050 = 0;
    if (lbl_80570058 == 0) {
        level = OSDisableInterrupts();
        fn_80214F44(0x34000000, status, 1);
        if (!(status[0] & 8)) {
            fn_80214F44(0x34000200, &id, 4);
            if ((id & 0x1F000000) == 0x1F000000) {
                lbl_80570054 = id;
                lbl_80570058 = id & 0x1FFF;
                lbl_80570050 = 1;
            }
        }
        OSRestoreInterrupts(level);
    }
    return lbl_80570058;
}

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
s32 fn_80214A08(s32 arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_8021516C(u32, s32 *, s32);
    extern u8 lbl_80570050;
    extern u32 lbl_80570054;
    extern s32 lbl_80570058;
    s32 level;
    s32 zero;
    s32 arg;

    level = OSDisableInterrupts();
    fn_8021516C(((((-((lbl_80570054 >> 0x10) & 1)) & 0x800) + 0xD11000) << 6) & 0x3FFFFF00, (s32 *)arg0, (arg1 + 3) & ~3);
    zero = 0;
    arg = level;
    lbl_80570058 = zero;
    lbl_80570050 = zero;
    OSRestoreInterrupts(arg);
    return 0;
}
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
void fn_80214B98(void) {

}

void fn_80214B9C(void) {

}

#pragma scheduling 7400
#pragma opt_propagation on
#pragma opt_store_scheduling off
s32 fn_80214BA0(void *arg0, s32 len, s32 dir) {
    u32 v;
    s32 i;

    if (dir != 0) {
        v = 0;
        for (i = 0; i < len; i++) {
            v |= ((u8 *) arg0)[i] << ((3 - i) * 8);
        }
        *(volatile u32 *)0xCD006838 = v;
    }
    *(volatile u32 *)0xCD006834 = (dir << 2) | 1 | ((len - 1) << 4);
    do {
        v = *(volatile u32 *)0xCD006834;
    } while (v & 1);
    if (dir == 0) {
        u8 *data = arg0;
        v = *(volatile u32 *)0xCD006838;
        for (i = 0; i < len; i++) {
            *data++ = v >> ((3 - i) * 8);
        }
    }
    return 1;
}
#pragma opt_store_scheduling reset
#pragma opt_propagation reset
#pragma scheduling reset
void fn_80214E88(void) {
    M2C_UNK __OSMaskInterrupts(s32);
    M2C_UNK fn_80214BA0(void *, s32, s32);
    s32 spC;
    s32 sp8;

    __OSMaskInterrupts(0x18000);
    while ((*(volatile u32 *)0xCD006834 & 1) == 1) {
    }
    *(volatile u32 *)0xCD006828 = 0;
    spC = 0xB4000000;
    sp8 = 0xD4000000;
    *(volatile u32 *)0xCD006828 = (*(volatile u32 *)0xCD006828 & 0x405) | 0xC0;
    fn_80214BA0(&spC, 4, 1);
loop1:
    if (*(volatile u32 *)0xCD006834 & 1) goto loop1;
    fn_80214BA0(&sp8, 4, 1);
    while (*(volatile u32 *)0xCD006834 & 1) {
    }
    *(volatile u32 *)0xCD006828 = *(volatile u32 *)0xCD006828 & 0x405;
}

#pragma global_optimizer off
s32 fn_80214F44(s32 arg0, void *arg1, s32 arg2) {
 s32 size;
 void *dest;
 s32 err;
 u32 data;
 s32 cmd;
 volatile u32 *reg;
 s32 ret;
 ret=0;
 cmd=arg0; data=ret;
 size=arg2;
 dest=arg1;
 reg=(volatile u32*)0xCD000000;
 reg[0x6828/4]=(reg[0x6828/4]&0x405)|0xC0;
 err=fn_80214BA0(&cmd,4,1)==0;
 for(;;) { if (!(reg[0x6834/4]&1)) break; }
 ret = err | (fn_80214BA0(&data,4,0)==0);
 for(;;) { if (!(*(volatile u32*)0xCD006834&1)) break; }
 *(volatile u32*)0xCD006828=*(volatile u32*)0xCD006828&0x405;
 switch(size) {
 case 1: *(u8*)dest=data>>24; break;
 case 2: *(u16*)dest=(data>>24)|((data>>8)&0xFF00); break;
 default: *(u32*)dest=((data<<24)|((data<<8)&0xFF0000))|((data>>24)|((data>>8)&0xFF00)); break;
 }
 return ret==0;
}
#pragma global_optimizer reset
#pragma global_optimizer off
#pragma opt_loop_align off
#pragma loop_align 4
#pragma scheduling 7400
s32 fn_80215068(s32 arg0, s32 *arg1, s32 arg2) {
    s32 ret;
    s32 err;
    u32 data;
    s32 cmd;
    volatile u32 *reg;
    u32 v;

    cmd = arg0;
    switch (arg2) {
    case 1:
        data = *(u8 *) arg1 << 24;
        break;
    case 2:
        data = (*(u16 *) arg1 << 24) | ((*(u16 *) arg1 << 8) & 0xFF0000);
        break;
    default:
        data = ((*(u32 *) arg1 << 24) | ((*(u32 *) arg1 << 8) & 0xFF0000)) | ((*(u32 *) arg1 >> 24) | ((*(u32 *) arg1 >> 8) & 0xFF00));
        break;
    }
    reg = (volatile u32 *)0xCD000000;
    reg[0x6828 / 4] = (reg[0x6828 / 4] & 0x405) | 0xC0;
    err = fn_80214BA0(&cmd, 4, 1) == 0;
    while (reg[0x6834 / 4] & 1) {
    }
    ret = err | (fn_80214BA0(&data, 4, 1) == 0);
    while (*(volatile u32 *)0xCD006834 & 1) {
    }
    v = *(volatile u32 *)0xCD006828;
    ret = ret == 0;
    *(volatile u32 *)0xCD006828 = v & 0x405;
    return ret;
}
#pragma scheduling reset
#pragma loop_align reset
#pragma opt_loop_align reset
#pragma global_optimizer reset

s32 fn_8021516C(u32 arg0, s32 *arg1, s32 arg2) {
    s32 data;
    s32 cmd;
    s32 err;
    s32 *dst = arg1;
    u32 val;
    s32 ret;

    cmd = arg0;
    *(volatile u32 *)0xCD006828 = (*(volatile u32 *)0xCD006828 & 0x405) | 0xC0;
    err = fn_80214BA0(&cmd, 4, 1) == 0;
    while (*(volatile u32 *)0xCD006834 & 1) {
    }
    while (arg2 > 0) {
        err |= fn_80214BA0(&data, 4, 0) == 0;
        while (*(volatile u32 *)0xCD006834 & 1) {
        }
        arg2 -= 4;
        *dst = data;
        dst++;
    }
    ret = err == 0;
    val = *(volatile u32 *)0xCD006828;
    *(volatile u32 *)0xCD006828 = val & 0x405;
    return ret;
}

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
s32 fn_8021524C(s32 arg0, s32 *arg1, s32 arg2) {
    s32 data;
    s32 cmd;
    s32 err;
    s32 *src = arg1;
    u32 val;

    cmd = arg0;
    *(volatile u32 *)0xCD006828 = (*(volatile u32 *)0xCD006828 & 0x405) | 0xC0;
    err = fn_80214BA0(&cmd, 4, 1) == 0;
    while (*(volatile u32 *)0xCD006834 & 1) {
    }
    while (arg2 > 0) {
        data = *src;
        src++;
        err |= fn_80214BA0(&data, 4, 1) == 0;
        while (*(volatile u32 *)0xCD006834 & 1) {
        }
        arg2 -= 4;
    }
    val = *(volatile u32 *)0xCD006828;
    *(volatile u32 *)0xCD006828 = val & 0x405;
    return err == 0;
}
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
s32 fn_80214A88(s32 arg0, s32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_80214F44(s32, void *, s32);
    s32 fn_80215068(s32, s32 *, s32);
    s32 fn_8021524C(s32, s32 *, s32);
    extern u8 lbl_8056F588;
    s32 spC;
    u8 spA;
    u8 sp9;
    u8 sp8;
    u32 val;
    s32 size;
    u32 addr;
    s32 level;
    u8 cnt;

    level = OSDisableInterrupts();
    do {
        fn_80214F44(0x34000000, &spA, 1);
    } while (spA & 4);
    size = (arg1 + 3) & ~3;
    cnt = lbl_8056F588;
    cnt++;
    lbl_8056F588 = cnt;
    addr = EXI_bufAddr(cnt) | 0x80000000;
    while (fn_8021524C(addr, (s32 *) arg0, size) == 0) {
    }
    do {
        fn_80214F44(0x34000000, &sp9, 1);
    } while (sp9 & 4);
    val = ((lbl_8056F588 << 0x10) & 0xFF0000) | (((arg1 & 0x1FFF) | 0x1F000000) & ~0xFF0000);
    do {
        spC = val;
    } while (fn_80215068(0xB4000100, &spC, 4) == 0);
    do {
        fn_80214F44(0x34000000, &sp8, 1);
    } while (sp8 & 4);
    OSRestoreInterrupts(level);
    return 0;
}

