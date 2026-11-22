/* Functions from 0x8022E780 to 0x8022FF4C, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x804525E0-0x80453638), in ROM order */
#pragma sdata_threshold 0
s32 lbl_804525E0[1] = {0};
s32 lbl_804525E4 = 0;
s32 lbl_804525E8[1] = {0};
s32 lbl_804525EC[1] = {0};
u8 lbl_804525F0[0x1040] = {0};
s32 lbl_80453630[2] = {0};

s32 fn_8027E748(s32, s32);

extern s32 lbl_8040C3E8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
M2C_FIELD(*(void **)obj,void (**)(void *),0xC)(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

M2C_UNK fn_8022CC3C(void);

void fn_802371DC(void);
void fn_802371E0(void);

s32 fn_8022E780(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    temp_r0 = lbl_804525E0[0] + 1;
    lbl_804525E0[0] = temp_r0;
    if (temp_r0 == 1) {
        memset(lbl_804525F0, 0, 0x1040);
    }
    return 1;
}

void fn_8022E7CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (--lbl_804525E0[0] == 0) {
        memset(lbl_804525F0, 0, 0x1040);
    }
}

#pragma use_lmw_stmw on

void fn_8022E7F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    s32 blocks;
    s32 total;
    s32 first;

    fn_802371DC();
    M2C_FIELD(arg0, s8 *, 0x1) = 1;
    M2C_FIELD(arg0, s8 *, 0x2) = 0;
    M2C_FIELD(arg0, void **, 0x4) = arg4;
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s64 *, 0x10) = arg3;
    blocks = arg3 / 2048 + (arg3 % 2048 > 0);
    M2C_FIELD(arg0, s32 *, 0x18) = blocks;
    M2C_FIELD(arg0, s32 *, 0x30) = 0x200;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    M2C_FIELD(arg0, s32 *, 0x34) = blocks;
    if (arg4 != NULL) {
        first = (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 1);
        total = (*(s32 (**)(void *, s32))((u8 *) M2C_FIELD(arg4, void ***, 0) + 0x24))(arg4, 0);
        total += first;
        M2C_FIELD(arg0, s32 *, 0x44) = total;
        M2C_FIELD(arg0, s32 *, 0x1C) = total;
        M2C_FIELD(arg0, s32 *, 0x20) = total;
    }
    M2C_FIELD(arg0, s8 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x0) = 1;
    fn_802371E0();
}

s32 fn_8022E908(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 *stats;
    u8 *result;
    s32 offset;
    u8 *base;
    s32 i;
    s32 count;

    stats = lbl_8040C3E8;
    fn_802371E4();
    if (arg1 < 0x100) {
        count = stats[0];
        offset = lbl_804525E4 * 0x68;
        base = lbl_804525F0;
        result = NULL;
        for (i = 0; i < count; i++) {
            result = base + offset;
            if ((s8) base[offset] == 0) {
                break;
            }
            offset += 0x68;
        }
        if (i == count) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 1;
        }
    } else {
        s32 offset2;
        u8 *base2;
        s32 i2;
        s32 count2;
        offset2 = stats[1] * 0x68;
        count2 = stats[2];
        base2 = lbl_804525F0;
        result = NULL;
        for (i2 = 0; i2 < count2; i2++) {
            result = base2 + offset2;
            if ((s8) base2[offset2] == 0) {
                break;
            }
            offset2 += 0x68;
        }
        if (i2 == count2) {
            result = NULL;
        } else {
            fn_8022E7F8(result, 0, 0, 0, (void **) arg0);
            M2C_FIELD(result, u8 *, 3) = 0;
        }
    }
    fn_802371E8();
    return (s32)result;
}
s32 fn_8022EA50();

s32 fn_8022EA50(arg0)
void *arg0;
{
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    if (arg0 != NULL) {
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
        fn_802371E4();
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            fn_8023E184(p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        fn_802371E0();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
                if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                    break;
                }
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        fn_802371E4();
        fn_802371E4();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4C) = 1;
            if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
                M2C_FIELD(arg0, u8 *, 0x4B) = 0;
            }
        } else {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
        fn_802371E0();
        fn_802371E8();
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4A) = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x49) = 0;
        fn_802371E0();
        fn_802371E8();
        for (;;) {
            if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0 && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
                break;
            }
            fn_8022CC3C();
        }
        fn_802371E8();
        M2C_FIELD(arg0, u8 *, 0) = 0;
        memset(arg0, 0, 0x68);
    }
    fn_802371E8();
}

void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
}

void fn_8022ED38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022CC3C();

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
    do {
        fn_8022CC3C();
    } while (M2C_FIELD(arg0, s8 *, 0x49) != 0);
    fn_802371E8();
}

M2C_UNK fn_8022EDE4(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
}

void fn_8022EE88(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E184(void *);
    M2C_UNK fn_8022CC3C(void);
    void *p;

    fn_802371E4();
    fn_802371E4();
    p = M2C_FIELD(arg0, void **, 8);
    if (p != NULL && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
        fn_8023E184(p);
    }
    fn_802371DC();
    M2C_FIELD(arg0, u8 *, 1) = 1;
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    fn_802371E0();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    for (;;) {
        if ((s32) M2C_FIELD(arg0, u8 *, 1) == 1) {
            if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
                break;
            }
        }
        fn_8022CC3C();
    }
    fn_802371E8();
    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
    for (;;) {
        if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0 && (s8) M2C_FIELD(arg0, u8 *, 0x4A) == 0) {
            break;
        }
        fn_8022CC3C();
    }
    fn_802371E8();
}

s32 fn_8022F00C(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
        return 1;
    }
    if ((s8) M2C_FIELD(arg0, u8 *, 0x49) != 0) {
        return 0;
    }
    return (s8) M2C_FIELD(arg0, u8 *, 0x4D) != 0;
}

s32 fn_8022F04C(void *arg0) {
    if (((s8) M2C_FIELD(arg0, u8 *, 0x49) == 0) && ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0)) {
        return 0;
    }
    return 1;
}

s32 fn_8022F074(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    result = M2C_FIELD(arg0, s8 *, 1);
    fn_802371E8();
    return result;
}

s32 fn_8022F0B0(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg1 > M2C_FIELD(arg0, s32 *, 0x18)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    result = M2C_FIELD(arg0, s32 *, 0x5C);
    fn_802371E8();
    return result;
}

s32 fn_8022F108(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        result = M2C_FIELD(arg0, s32 *, 0x5C);
    } else {
        result = 0;
    }
    fn_802371E8();
    return result;
}

s32 fn_8022F154(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

s32 fn_8022F1E0(void *arg0, s32 arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

M2C_UNK fn_8022F270(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
}

void fn_8022F2E8(void *arg0) {
 void fn_802371DC(void); void fn_802371E0(void); void fn_802371E4(void); void fn_802371E8(void); void fn_8023E184(void *);
 fn_802371E4();
 if(M2C_FIELD(arg0,void **,8) && !M2C_FIELD(arg0,s8 *,0x4A)) fn_8023E184(M2C_FIELD(arg0,void **,8));
 fn_802371DC();
 M2C_FIELD(arg0,u8 *,1)=1; M2C_FIELD(arg0,u8 *,2)=0; M2C_FIELD(arg0,s32 *,0x28)=0;
 fn_802371E0(); fn_802371E4(); fn_802371DC();
 if((s32)M2C_FIELD(arg0,u8 *,1)==2 && (s32)M2C_FIELD(arg0,u8 *,2)==1) {
  M2C_FIELD(arg0,u8 *,0x4C)=1;
  if((s32)M2C_FIELD(arg0,u8 *,0x4B)==1) M2C_FIELD(arg0,u8 *,0x4B)=0;
 } else M2C_FIELD(arg0,u8 *,1)=1;
 fn_802371E0(); fn_802371E8();
 for (;;) { if((s32)M2C_FIELD(arg0,u8 *,1)==1 && M2C_FIELD(arg0,s32 *,0x28)==0) break; fn_8022CC3C(); }
 fn_802371E8();
}

void fn_8022F3C8(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    fn_802371E8();
}

M2C_UNK fn_8022F418(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    if (arg1 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    fn_802371E8();
}

#pragma push
#pragma global_optimizer off

void fn_8022F46C(void *arg0) {
 void fn_802371DC(void);
 void fn_802371E0(void);
 void fn_802449D0(BufRange*,s32,BufRange*,BufRange*);
 s32 fn_8023E278(void*);
 s32 fn_8023ECFC(void*);
 s32 fn_8023E004(s32,s32,s32);
 s32 fn_8023E0C4(void*,s32,s32);
 BufRange sp18,sp10,sp8;
 void *obj;
 void (*cb)(s32);
 s32 ret,r28,t4,r3v,t5,r0v;
 u32 t6;
 obj=M2C_FIELD(arg0,void**,4);
 ret=fn_8023E278((void*)M2C_FIELD(arg0,s32*,8));
 fn_802371DC();
 if(M2C_FIELD(arg0,s8*,2)==1){
  if(ret==1){
   M2C_FIELD(arg0,s8*,2)=0;
   fn_802371E0();
   r28=M2C_FIELD(arg0,s32*,0x24)<<11;
   fn_802449D0((BufRange*)((u8*)arg0+0x28),r28,&sp18,&sp10);
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x20)(obj,1,&sp18);
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,&sp10);
   t4=M2C_FIELD(arg0,s32*,0x5C)+M2C_FIELD(arg0,s32*,0x24);
   M2C_FIELD(arg0,s32*,0x5C)=t4;
   M2C_FIELD(arg0,s32*,0x38)=M2C_FIELD(arg0,s32*,0x38)+r28;
   r28=M2C_FIELD(arg0,s32*,0x18);
   M2C_FIELD(arg0,s32*,0x28)=0;
   M2C_FIELD(arg0,s32*,0x2C)=0;
   if(t4==M2C_FIELD(arg0,s32*,0x34)){
    cb=M2C_FIELD(arg0,void(**)(s32),0x3C);
    if(cb)cb(M2C_FIELD(arg0,s32*,0x40));
   }
   if(M2C_FIELD(arg0,s32*,0x5C)>=r28)M2C_FIELD(arg0,s8*,1)=3;
   else{
    t6=M2C_FIELD(arg0,u32*,0x60);
    if(((u32)M2C_FIELD(arg0,s32*,0x38)>>11)>=t6&&t6<0xFFFFF)M2C_FIELD(arg0,s8*,1)=3;
   }
   M2C_FIELD(arg0,s32*,0x50)=0;
  }else if(ret==3){
   M2C_FIELD(arg0,s8*,2)=0;
   fn_802371E0();
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,(BufRange*)((u8*)arg0+0x28));
   M2C_FIELD(arg0,s32*,0x28)=0;
   M2C_FIELD(arg0,s32*,0x2C)=0;
   if(fn_8023ECFC((void*)M2C_FIELD(arg0,s32*,8))==0)M2C_FIELD(arg0,s8*,1)=4;
   else if(lbl_804525EC[0]>=0&&M2C_FIELD(arg0,s32*,0x50)>=lbl_804525EC[0])M2C_FIELD(arg0,s8*,1)=4;
   else if(M2C_FIELD(arg0,s32*,0x50)<0x7FFFFFFF)M2C_FIELD(arg0,s32*,0x50)=M2C_FIELD(arg0,s32*,0x50)+1;
  }else{
   fn_802371E0();
  }
 }else{
  fn_802371E0();
 }
 if(M2C_FIELD(arg0,s8*,1)!=4){
  fn_802371DC();
  if(M2C_FIELD(arg0,s8*,2)==0){
   M2C_FIELD(arg0,s8*,2)=1;
   M2C_FIELD(arg0,s32*,0x28)=0;
   M2C_FIELD(arg0,s32*,0x2C)=0;
   fn_802371E0();
   if(M2C_FIELD(arg0,s8*,0x48)==1||M2C_FIELD(arg0,s8*,0x4C)==1){
    M2C_FIELD(arg0,s8*,2)=0;
    return;
   }
   if(M2C_FIELD(arg0,s32*,0x18)==0){
    M2C_FIELD(arg0,s8*,2)=0;
    M2C_FIELD(arg0,s32*,0x24)=0;
    M2C_FIELD(arg0,s8*,1)=3;
    return;
   }
   if(obj==0||M2C_FIELD(obj,void**,0)==0){
    M2C_FIELD(arg0,s8*,2)=0;
    lbl_80453630[0]=lbl_80453630[0]+1;
    return;
   }
   if(M2C_FIELD(arg0,s32*,0x44)-M2C_FIELD(*(void**)obj,s32(**)(void*,s32),0x24)(obj,0)>=M2C_FIELD(arg0,s32*,0x20)){
    M2C_FIELD(arg0,s8*,2)=0;
    return;
   }
   M2C_FIELD(*(void**)obj,void(**)(void*,s32,s32,BufRange*),0x18)(obj,0,M2C_FIELD(arg0,s32*,0x1C),&sp8);
   t4=M2C_FIELD(arg0,s32*,0x5C);
   t5=sp8.size/2048;
   r3v=M2C_FIELD(arg0,s32*,0x34)-t4;
   if(t5<r3v)r3v=t5;
   r0v=M2C_FIELD(arg0,s32*,0x18)-t4;
   if(r3v<r0v)r0v=r3v;
   ret=M2C_FIELD(arg0,s32*,0x30);
   if(r0v<ret)ret=r0v;
   fn_8023E004(M2C_FIELD(arg0,s32*,8),M2C_FIELD(arg0,s32*,0xC)+t4,0);
   if(M2C_FIELD(arg0,u32*,0x60)!=0xFFFFF){
    r0v=M2C_FIELD(arg0,s32*,0x60)-(M2C_FIELD(arg0,s32*,0x38)/2048);
    if(ret<r0v)r0v=ret;
    ret=r0v;
   }
   r3v=fn_8023E0C4((void*)M2C_FIELD(arg0,s32*,8),ret,sp8.start);
   M2C_FIELD(arg0,s32*,0x24)=r3v;
   M2C_FIELD(arg0,s32*,0x28)=sp8.start;
   M2C_FIELD(arg0,s32*,0x2C)=sp8.size;
   if(r3v<=0){
    M2C_FIELD(*(void**)obj,void(**)(void*,s32,BufRange*),0x1C)(obj,0,(BufRange*)((u8*)arg0+0x28));
    M2C_FIELD(arg0,s32*,0x28)=0;
    M2C_FIELD(arg0,s32*,0x2C)=0;
    M2C_FIELD(arg0,s8*,2)=0;
    if(fn_8023E278((void*)M2C_FIELD(arg0,s32*,8))==3){
     if(fn_8023ECFC((void*)M2C_FIELD(arg0,s32*,8))==0){
      M2C_FIELD(arg0,s8*,1)=4;
     }else if(lbl_804525EC[0]>=0&&M2C_FIELD(arg0,s32*,0x50)>=lbl_804525EC[0]){
      M2C_FIELD(arg0,s8*,1)=4;
     }else if(M2C_FIELD(arg0,s32*,0x50)<0x7FFFFFFF){
      M2C_FIELD(arg0,s32*,0x50)=M2C_FIELD(arg0,s32*,0x50)+1;
     }
    }
   }
  }else{
   fn_802371E0();
  }
 }
}
#pragma pop

void fn_8022F8CC(void *arg0) {
    void fn_8022F46C(void *);
   void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023DE84(s32);
    s32 fn_8023D7BC(s32, s32, s32);
    s32 fn_8023E338(s32);
    s32 fn_8023DF44(void *);
    s32 fn_8023E004(s32, s32, s32);
    s32 fn_8023E278(void *);
    M2C_UNK fn_8023807C(s32, s32);
    extern u8 lbl_803CB2D8[];
    s32 count;
    s64 value;
    void *p;

    if ((s8) M2C_FIELD(arg0, u8 *, 2) != 0) {
        goto end;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4C) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 0;
        if ((s8) M2C_FIELD(arg0, u8 *, 0x4B) == 0) {
            M2C_FIELD(arg0, u8 *, 1) = 1;
        }
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
        p = M2C_FIELD(arg0, void **, 8);
        if (p != NULL) {
            M2C_FIELD(arg0, void **, 8) = NULL;
            fn_8023DE84((s32) p);
        }
        fn_802371DC();
        M2C_FIELD(arg0, u8 *, 0x4A) = 0;
        M2C_FIELD(arg0, u8 *, 0x4D) = 0;
        fn_802371E0();
    }
    fn_802371DC();
    count = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x49) == 1) {
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
            return;
        }
        if ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0) {
            M2C_FIELD(arg0, u8 *, 0x4D) = 1;
            fn_802371E0();
            count = 1;
            if (M2C_FIELD(arg0, void **, 8) == NULL) {
                p = (void *) fn_8023D7BC(M2C_FIELD(arg0, s32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58), 0);
                M2C_FIELD(arg0, void **, 8) = p;
                if (p == NULL) {
                    fn_8023807C((s32) lbl_803CB2D8, M2C_FIELD(arg0, s32 *, 0x54));
                    M2C_FIELD(arg0, u8 *, 1) = 4;
                    M2C_FIELD(arg0, u8 *, 0x4D) = 0;
                    M2C_FIELD(arg0, u8 *, 0x49) = 0;
                    return;
                }
            }
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) != 1) {
            goto done;
        }
        if (count == 0) {
            fn_802371E0();
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0x49) == 1 && (s32) M2C_FIELD(arg0, u8 *, 0x4A) == 1) {
            return;
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x58) == 0) {
            value = (s64) fn_8023E338(M2C_FIELD(arg0, s32 *, 0x54));
            if (value < 0) {
                value = (s64) fn_8023E338(M2C_FIELD(arg0, s32 *, 0x54));
            }
            count = (s32) ((value + 0x7FF) / 0x800);
            goto common;
        }
        fn_8023E004(M2C_FIELD(arg0, s32 *, 8), 0, 2);
        count = fn_8023DF44(M2C_FIELD(arg0, void **, 8));
        value = count << 11;
        fn_8023E004(M2C_FIELD(arg0, s32 *, 8), 0, 0);
common:
        if (M2C_FIELD(arg0, s64 *, 0x10) == 0x7FFFF800) {
            M2C_FIELD(arg0, s64 *, 0x10) = value;
            M2C_FIELD(arg0, s32 *, 0x18) = count;
        }
        if (M2C_FIELD(arg0, s32 *, 0xC) > count) {
            M2C_FIELD(arg0, s32 *, 0xC) = count;
        }
        if (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0xC) > count) {
            M2C_FIELD(arg0, s32 *, 0x18) = count - M2C_FIELD(arg0, s32 *, 0xC);
            M2C_FIELD(arg0, s64 *, 0x10) = (s64) M2C_FIELD(arg0, s32 *, 0x18) * 0x800;
        }
        fn_802371E4();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x5C) > M2C_FIELD(arg0, s32 *, 0x18)) {
            M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x18);
        }
        fn_802371E8();
        M2C_FIELD(arg0, u8 *, 0x49) = 0;
        if (fn_8023E278(M2C_FIELD(arg0, void **, 8)) == 3) {
            fn_8023807C((s32) (lbl_803CB2D8 + 0x29), M2C_FIELD(arg0, s32 *, 0x54));
            p = M2C_FIELD(arg0, void **, 8);
            if (p != NULL) {
                M2C_FIELD(arg0, void **, 8) = NULL;
                fn_8023DE84((s32) p);
            }
            M2C_FIELD(arg0, u8 *, 1) = 4;
            M2C_FIELD(arg0, u8 *, 0x4D) = 0;
            M2C_FIELD(arg0, u8 *, 0x49) = 0;
            return;
        }
    } else {
        fn_802371E0();
    }
done:
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4B) = 0;
    }
end:
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1 && (s8) M2C_FIELD(arg0, u8 *, 0x49) == 0) {
        fn_8022F46C(arg0);
    }
}

void fn_8022FC10(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80245E70(s32 *);
    void fn_8022F8CC(void *);
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    if (fn_80245E70(lbl_804525E8) != 0) {
        var_r31 = 0;
        var_r30 = lbl_804525F0;
        do {
            if ((s32) *var_r30 == 1) {
                fn_8022F8CC(var_r30);
            }
            var_r31 += 1;
            var_r30 += 0x68;
        } while (var_r31 < 0x28);
        lbl_804525E8[0] = 0;
    }
    fn_802371E8();
}

void fn_8022FC94(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E210(void);

    fn_802371E4();
    fn_8023E210();
    fn_802371E8();
}

void fn_8022FCBC(void) {

}

s32 fn_8022FCC0(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    fn_802371E8();
    return 1;
}

s32 fn_8022FD14(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    fn_802371E8();
    return 1;
}

s64 fn_8022FD58(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s64 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s64 *, 0x10);
    fn_802371E8();
    return value;
}

s32 fn_8022FDA0(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s32 *, 0x18);
    fn_802371E8();
    return value;
}

void fn_8022FDD8(void *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, u8 *, 0x48) = arg1;
    fn_802371E8();
}

void fn_8022FE18(void *arg0, void *arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 first;
    s32 second;
    s32 total;

    fn_802371E4();
    M2C_FIELD(arg0, void **, 4) = arg1;
    fn_802371DC();
    first = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 1);
    second = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = second + first;
    fn_802371E0();
    total = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x1C) = total;
    M2C_FIELD(arg0, s32 *, 0x20) = total;
    fn_802371E8();
}

void fn_8022FEB0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    lbl_804525EC[0] = arg0;
    fn_802371E8();
}

M2C_UNK fn_8022FEE8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 0x4D);
}

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022FF4C(void *, s32, s32);

    fn_802371E4();
    fn_8022FF4C(arg0, arg1, arg2);
    fn_802371E8();
}

void fn_8022FF4C(void *arg0, s32 arg1, s32 arg2);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

void fn_802371E4(void);

void fn_802371E8(void);

M2C_UNK fn_8023807C(s32 arg0, s32 arg1);

s32 fn_8023D7BC(s32 a0, s32 arg1, s32 arg2);

void fn_8023DE84(s32 arg);

s32 fn_8023DF44(void *arg0);

s32 fn_8023E004(s32 arg, s32 arg1, s32 arg2);

M2C_UNK fn_8023E0C4(void *arg0, s32 arg1, s32 arg2);

void fn_8023E184(void *arg0);

void fn_8023E210(void);

s32 fn_8023E278(void *arg0);

s32 fn_8023E338(s32 a0);

s32 fn_8023ECFC(void *arg0);

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest);

s32 fn_80245E70(s32 *arg0);

/* CRI Sofdec, MPEG video: the 8x8 block decoders (fn_802609C4 and fn_80264004 intra, fn_80267624 non-intra). The coefficient
   VLCs are MPEG-2 table B.14; the switch takes the next 8 bits, so most cases decode one or two whole codes, the
   EOB ("10") after a coefficient included. mpv (r3): bit reader at 0x980..0x98C, VLC tables 0x990..0x9A8, scan
   order 0x9AC, IDCT prescale 0x9B4. prm (r4): run/level/sign/length of the last code (0x0..0xC), first and last
   scan position (0x10, 0x14), coefficients (0x1C), quantiser matrix (0x20) and scale (0x24). Returns the last
   position, negated when the block has more than one coefficient. */

/* the dequantised (forced odd) coefficient of a constant level factor f = 2 * level + 1 at prm->last */

/* the same for the decoded run/level/sign in prm */

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

#pragma cplusplus on
extern "C" {
static inline s32 criProcess8026E334(const void *arg0, s32 &ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    void *vt;
    struct { s32 value; } result;
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    ofs = 0;
    r = fn_80270350((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    ofs = b;
    M2C_FIELD(vt, void (**)(void *, s32, s32, s32 *), 0x3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = M2C_FIELD(arg0, void **, 0x20AC);
        fn_8027089C((void *)arg0, M2C_FIELD(arg0, s32 *, 0x20B4), &info);
        fn_80270A2C((void *)info, &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9C8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9C8), M2C_FIELD(arg0, u32 *, 0x9CC), lo);
        M2C_FIELD(arg0, s64 *, 0x9D0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9D0), M2C_FIELD(arg0, u32 *, 0x9D4), hi);
        fn_80270A2C(M2C_FIELD(vt2, void **, 4), &lo, &hi);
        M2C_FIELD(arg0, s64 *, 0x9E0) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E0), M2C_FIELD(arg0, u32 *, 0x9E4), lo);
        M2C_FIELD(arg0, s64 *, 0x9E8) = fn_80270B2C(M2C_FIELD(arg0, s32 *, 0x9E8), M2C_FIELD(arg0, u32 *, 0x9EC), hi);
    }
    return result.value;
}
}

extern "C" {
static inline s32 criIsReady8026E334(void *arg0) {
    s32 fn_80230D1C(void *);
    return fn_80230D1C(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 fn_80230D1C(void *);
    void fn_802316D0(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    void *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, M2C_FIELD(arg0, s32 *, 0x20B8)) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, ofs);
mid:
    next = M2C_FIELD(arg0, s32 *, 0x20B8);
    cur = M2C_FIELD(arg0, s32 *, 0x20B4);
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*M2C_FIELD(arg0, void ***, 0x20AC));
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = M2C_FIELD(arg0, void **, 0x20AC);
    h = M2C_FIELD(vt, void **, 0);
    r = fn_8027E748((s32)arg0, 0x1B);
    if (M2C_FIELD(vt, s32 *, 0x44) != r) {
        M2C_FIELD(vt, s32 *, 0x44) = r;
        fn_802316D0(h, r);
    }
    return result.value;
}
}

extern "C" s32 fn_8026E334(const void *input);

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803CB2D8[88] = 
    "E02110501 adxstmf_stat_exec: can't open \0"
    "E05072801 adxstmf_stat_exec: can't open \0\0\0\0\0\0";

s32 lbl_8040C3E8[4] = { 24, 24, 16, 0 };
