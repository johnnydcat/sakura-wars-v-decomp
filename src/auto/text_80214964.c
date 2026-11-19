/* Functions from 0x80214964 to 0x8021532C, a part of text_80214310.c cut where an original source file begins (its data is first in its sections). */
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

#pragma cplusplus off
s32 fn_80214964(void);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80214A08(s32 arg0, s32 arg1);
#pragma cplusplus reset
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
#pragma cplusplus off
void fn_80214B98(void);
#pragma cplusplus reset
void fn_80214B98(void) {

}

#pragma cplusplus off
void fn_80214B9C(void);
#pragma cplusplus reset
void fn_80214B9C(void) {

}

#pragma scheduling 7400
#pragma opt_propagation on
#pragma cplusplus off
s32 fn_80214BA0(void *arg0, s32 len, s32 dir);
#pragma cplusplus reset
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
#pragma opt_propagation reset
#pragma scheduling reset
#pragma cplusplus off
void fn_80214E88(void);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80214F44(s32 arg0, void *arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80215068(s32 arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8021516C(u32 arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_8021524C(s32 arg0, s32 *arg1, s32 arg2);
#pragma cplusplus reset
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

s32 strlen(u8 *arg0);

void * __va_arg(VaListStruct *list, int type);

void __register_global_object(s32 arg0, s32 arg1, void *arg2);

void __destroy_global_chain(void);

#pragma scheduling 750
#pragma cplusplus off
s32 fn_80214A88(s32 arg0, s32 arg1);
#pragma cplusplus reset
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

    level = OSDisableInterrupts();
    do {
        fn_80214F44(0x34000000, &spA, 1);
    } while (spA & 4);
    size = (arg1 + 3) & ~3;
    addr = EXI_nextBuffer(&lbl_8056F588);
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

