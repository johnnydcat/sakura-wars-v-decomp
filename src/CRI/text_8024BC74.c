/* Functions from 0x8024BC74 to 0x8024EB04, a part of text_8024BC74.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* .bss of this file (0x8046E568-0x8046E678), in ROM order */
#pragma sdata_threshold 0
s32 lbl_8046E568[1] = {0};
s32 lbl_8046E56C[1] = {0};
s32 lbl_8046E570[1] = {0};
s32 lbl_8046E574[1] = {0};
u8 lbl_8046E578[0x100] = {0};

M2C_UNK memcpy();

extern s32 lbl_804124B0[];

s32 fn_8027E748(s32, s32);

M2C_UNK fn_8024E658(s32, ...);

typedef struct CriInfo64 { u32 words[16]; } CriInfo64;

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

#include "stdarg.h"

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 fn_802865DC(s32, s32, s32);

s32 fn_8021AC84(char *s, const char *format, va_list arg);

s32 fn_8022C920(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);

void * fn_8022CBF0(s32 arg0);

void fn_80245CF0(void);
M2C_UNK fn_80245390(M2C_UNK,s32,s32,s32,s32);
s32 fn_80244F60(s32,s32,s32,s32,s32);

s32 fn_8022E908(s32 arg0, s32 arg1);
s32 fn_8022EA50();

void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

M2C_UNK fn_8022EDE4(s32 arg0);

s32 fn_8022F074(void *arg0);

s32 fn_8022F154(void *arg0);

M2C_UNK fn_8022F270(void *arg0);

M2C_UNK fn_8022F418(s32 arg0, s32 arg1);

s32 fn_8022FCC0(void *arg0, s32 arg1, s32 arg2);

M2C_UNK fn_8022FEE8(s32 arg0);

s32 fn_80230D1C(void *arg0);

void fn_802316D0(void *arg0,s32 arg1);

#pragma auto_inline off

s32 fn_802404C0(s32,s32,s32,s32,s32);

s32 fn_80240460(s32 arg0, s32 arg1);

void fn_80240744(s32 arg);

M2C_UNK fn_80240878(s32 arg0);
M2C_UNK fn_80240948(void *arg0, s32 arg1);

s32 fn_80240A34(void *arg0);

M2C_UNK fn_80240AF0(void *arg0, s32 arg1);

void fn_80240BA8(u8 *arg0, s32 arg1);

void fn_80244ED8(s32 arg0);

void fn_802451B4(M2C_UNK arg0, s32 arg1);

M2C_UNK fn_80245738(M2C_UNK arg0);

void fn_80245DA8(void);
s32 fn_80245E70(s32 *arg0);

#pragma use_lmw_stmw on

void fn_80248F78(void);

void fn_8024BC74(void *arg0, void *arg1) {
    void fn_8024BF14(void *, void *, void *, void *);
    s32 fn_8024E94C(void *, void *);
    s32 fn_8024E9D0(void *, s32);
    void fn_8024ED78(void *);
    void fn_8024EFDC(void *, void *, s32 *, s32 *);
    s32 fn_80253198(void *);
    s32 fn_80253358(s32 *);
    s32 fn_8027A8AC(void *);
    s32 fn_8027D5B0(void *, s32 *);
    s32 fn_8027D794(s32, s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern const char lbl_803CEA50[];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r3;
    s32 var_r27;
    s32 temp_r26;
    s32 var_r3;
    s32 state;
    void *obj;

    if (fn_80253358((s32 *)arg0) != 1) {
        fn_8024E658((s32)(lbl_803CEA50 + 0xBE));
        memset(arg1, 0, 0xA8);
        M2C_FIELD(arg1, s32 *, 0) = 0;
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x638);
    if (state == 0) {
        M2C_FIELD(arg0, s32 *, 0x638) = 1;
    } else if (state != 1) {
        fn_8024E658((s32)(lbl_803CEA50 + 0x82));
    }
    temp_r3 = fn_80253198(arg0);
    if (temp_r3 == 0) {
        memset(arg1, 0, 0xA8);
        M2C_FIELD(arg1, s32 *, 0) = 0;
        return;
    }
    fn_8027D5B0((void *)temp_r3, &sp10);
    if (sp10 != 0 && M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        temp_r26 = M2C_FIELD(arg0, s32 *, 0x18);
        for (var_r27 = 0; var_r27 < temp_r26; var_r27++) {
            if (fn_80253358((s32 *)arg0) != 1) {
                fn_8024E658((s32)(lbl_803CEA50 + 0xEA));
                var_r3 = 0;
            } else {
                var_r3 = fn_80253198(arg0);
                if (var_r3 == 0) {
                    var_r3 = 0;
                } else {
                    var_r3 = fn_8027A8AC((void *)var_r3);
                }
            }
            if (var_r3 != 1) break;
            fn_8027D794(temp_r3, sp10);
            M2C_FIELD(arg0, s32 *, 0xA4) += 1;
            fn_8027D5B0((void *)temp_r3, &sp10);
        }
    }
    if (sp10 != 0) {
        M2C_FIELD(arg0, s32 *, 0x9C) += 1;
        M2C_FIELD(arg0, s32 *, 0x98) = sp10;
        obj = (void *)sp10;
        M2C_FIELD(arg0, s32 *, 0xA8) = M2C_FIELD(obj, s32 *, 0x58);
        M2C_FIELD(arg0, s32 *, 0xAC) = M2C_FIELD(obj, s32 *, 0x5C);
        M2C_FIELD(arg0, s32 *, 0xB0) = (s32)M2C_FIELD(obj, s8 *, 0x6C);
        M2C_FIELD(arg0, s32 *, 0xB4) = (s32)M2C_FIELD(obj, s8 *, 0x6D);
        M2C_FIELD(arg0, s32 *, 0xB8) = (s32)M2C_FIELD(obj, s8 *, 0x6E);
        M2C_FIELD(arg0, s32 *, 0xBC) = M2C_FIELD(obj, s32 *, 0x3C);
        M2C_FIELD(arg0, s32 *, 0xC0) = M2C_FIELD(obj, s32 *, 0x40);
        M2C_FIELD(arg0, s32 *, 0xC4) = 0;
        fn_8024BF14(arg0, (void *)sp10, arg1, obj);
        M2C_FIELD(arg1, s32 *, 4) = M2C_FIELD(arg1, s32 *, 0x2C);
        M2C_FIELD(arg0, s32 *, 0xD8) = M2C_FIELD(arg1, s32 *, 0x38);
        if (M2C_FIELD(arg0, s32 *, 0x4D4) < M2C_FIELD(arg1, s32 *, 0x38)) {
            fn_8024ED78(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x4D4) = M2C_FIELD(arg1, s32 *, 0x38);
        if (fn_8024E9D0(arg0, M2C_FIELD(arg1, s32 *, 0x38)) == 1) {
            M2C_FIELD(arg1, s32 *, 0x58) = 6;
        } else if (fn_8024E94C(arg0, arg1) == 1) {
            M2C_FIELD(arg1, s32 *, 0x58) = 2;
        } else {
            M2C_FIELD(arg1, s32 *, 0x58) = 1;
        }
        fn_8024EFDC(arg0, arg1, &sp8, &spC);
        M2C_FIELD(arg1, s32 *, 0x5C) = sp8;
        M2C_FIELD(arg1, s32 *, 0x60) = spC;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0) = 0;
}

#pragma global_optimizer off
void fn_8024BF14(void *arg0, void *arg1, void *arg2, void *unused);
void fn_8024BF14(void *arg0, void *arg1, void *arg2, void *unused) {
 M2C_UNK memcpy(void *,const void *,unsigned long);
 void fn_8024C39C(void *,void *,void *);
 void fn_8024C42C(void *,void *,void *);
 s32 fn_8027FE28(void *,s32 *);
 s32 fn_802865DC(s32,s32,s32);
 s32 fn_802890B8(void *,s32);
 s32 fn_8024EA08(void *,s32);
 s32 fn_8024EB04(s32);
 s32 fn_80251D08(void);
 extern const char lbl_803CEA50[];
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;
    s32 temp_r28;
    s32 temp_r27;
    s32 temp_r26;
    s32 temp_r25;
    s32 temp_r24;
    s32 temp_r14;
    s32 temp_r23;
    s32 temp_r22;
    s32 temp_r21;
    s32 var_r20;
    s32 var_r19;
    s32 var_r18;
    s32 temp_r14_2;
    s32 temp_r15;
    s32 temp_r3;
    s32 temp_r3_3;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r18_2;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r0;
    u32 temp_r4;
    void *temp_r3_2;

    temp_r6 = M2C_FIELD(arg1,s32 *,0x1C);
    var_r18 = M2C_FIELD(arg0,s32 *,0x58);
    sp10 = M2C_FIELD(arg1,s32 *,0x20);
if (temp_r6 == 1) goto var_r30_1;
if (temp_r6 == 2) goto var_r30_2;
if (temp_r6 == 3) goto var_r30_3;
goto var_r30_default;
var_r30_1: var_r30 = 1; goto var_r30_done;
var_r30_2: var_r30 = 2; goto var_r30_done;
var_r30_3: var_r30 = 3; goto var_r30_done;
var_r30_default: var_r30 = 3;
var_r30_done:
    temp_r3 = M2C_FIELD(arg1,s32 *,0x10);
    temp_r28 = M2C_FIELD(arg1,s32 *,0x0);
    temp_r27 = M2C_FIELD(arg1,s32 *,0x4);
    spC = M2C_FIELD(arg1,s32 *,0x8);
    temp_r14 = M2C_FIELD(arg1,s32 *,0xC);
if (temp_r3 == 1) goto var_r29_1;
if (temp_r3 == 2) goto var_r29_2;
if (temp_r3 == 3) goto var_r29_3;
if (temp_r3 == 4) goto var_r29_4;
goto var_r29_default;
var_r29_1: var_r29 = 1; goto var_r29_done;
var_r29_2: var_r29 = 2; goto var_r29_done;
var_r29_3: var_r29 = 3; goto var_r29_done;
var_r29_4: var_r29 = 4; goto var_r29_done;
var_r29_default: fn_8024E658((s32)lbl_803CEA50 + 0x11B); var_r29 = 1;
var_r29_done:
    temp_r26 = M2C_FIELD(arg1,s32 *,0x34);
    temp_r25 = M2C_FIELD(arg1,s32 *,0x18);
    temp_r24 = M2C_FIELD(arg1,s32 *,0x30);
    temp_r21 = M2C_FIELD(arg1,s32 *,0x2C);
    temp_r23 = M2C_FIELD(arg1,s32 *,0x24);
    temp_r22 = M2C_FIELD(arg1,s32 *,0x28);
    if (fn_8027FE28((void *)var_r18, &sp8) != 0) {
        fn_8024E658((s32)lbl_803CEA50 + 0x14A);
    }
    var_r4 = sp8;
    if (((sp8 % 999) == 0) && ((temp_r25 % 999) != 0)) {
        if ((sp8 % 999) == 0) {
            var_r4 = (sp8 / 999) * 0x3E8;
            var_r0 = 0x3E9;
        } else {
            var_r0 = 0x3E8;
        }
    } else {
        var_r0 = 0x3E8;
    }
    temp_r31 = fn_802865DC(temp_r26, var_r4, temp_r25 * var_r0);
    var_r4_2 = sp8;
    if (((sp8 % 999) == 0) && ((temp_r25 % 999) != 0)) {
        if ((sp8 % 999) == 0) {
            var_r4_2 = (sp8 / 999) * 0x3E8;
            var_r0_2 = 0x3E9;
        } else {
            var_r0_2 = 0x3E8;
        }
    } else {
        var_r0_2 = 0x3E8;
    }
    temp_r4 = temp_r21 >> 0x1FU;
    temp_r0 = (temp_r21 << 0x1D) - temp_r4;
    sp14 = fn_802865DC(temp_r24, var_r4_2, temp_r25 * var_r0_2);
    var_r18 = 0;
    temp_r3_2 = (u8 *)arg0 + (temp_r21 % 8) * 0x38;
    if ((s32) M2C_FIELD(temp_r3_2,s32 *,0xE0) == 1) {
        var_r20 = M2C_FIELD(temp_r3_2,s32 *,0xF0);
        var_r19 = M2C_FIELD(temp_r3_2,s32 *,0xF4);
        if ((var_r20 == 0) || (var_r19 == 0)) {
            var_r20 = temp_r28;
            var_r19 = temp_r27;
        } else {
            var_r18 = 1;
        }
    } else {
        var_r20 = temp_r28;
        var_r19 = temp_r27;
    }
    if (fn_8024EB04((s32)arg0) == 0x11) {
        var_r3 = fn_8024EA08(arg0, M2C_FIELD(arg0,s32 *,0xD8));
        if ((var_r3 == 0x51) || (var_r3 == 0x61)) {
            var_r3 = 0x41;
        }
        if ((var_r3 == 0x21) && (var_r18 != 0)) {
            var_r19 *= 2;
        }
    } else if (fn_8024EB04((s32)arg0) == 0x21) {
        if (var_r18 == 0) {
            var_r19 = var_r19 / 2;
        }
    } else if (fn_8024EB04((s32)arg0) == 0) {
        var_r3_2 = fn_8024EA08(arg0, M2C_FIELD(arg0,s32 *,0xD8));
        if ((var_r3_2 == 0x51) || (var_r3_2 == 0x61)) {
            var_r3_2 = 0x41;
        }
        if ((var_r3_2 == 0x21) && (var_r18 == 0)) {
            var_r19 = var_r19 / 2;
        }
    }
    M2C_FIELD(arg2,s32 *,0x0) = sp10;
    M2C_FIELD(arg2,s32 *,0x8) = var_r30;
    M2C_FIELD(arg2,s32 *,0xC) = temp_r28;
    M2C_FIELD(arg2,s32 *,0x10) = temp_r27;
    M2C_FIELD(arg2,s32 *,0x14) = var_r20;
    M2C_FIELD(arg2,s32 *,0x18) = var_r19;
    M2C_FIELD(arg2,s32 *,0x1C) = spC;
    M2C_FIELD(arg2,s32 *,0x20) = temp_r14;
    M2C_FIELD(arg2,s32 *,0x24) = var_r29;
    M2C_FIELD(arg2,s32 *,0x28) = sp8;
    M2C_FIELD(arg2,s32 *,0x2C) = temp_r31;
    M2C_FIELD(arg2,s32 *,0x30) = temp_r26;
    M2C_FIELD(arg2,s32 *,0x34) = temp_r25;
    M2C_FIELD(arg2,s32 *,0x38) = temp_r21;
    M2C_FIELD(arg2,s32 *,0x3C) = sp14;
    M2C_FIELD(arg2,s32 *,0x40) = temp_r24;
    M2C_FIELD(arg2,s32 *,0x44) = temp_r23;
    M2C_FIELD(arg2,s32 *,0x48) = temp_r22;
    M2C_FIELD(arg0,s32 *,0x684) = temp_r26;
    M2C_FIELD(arg0,s32 *,0x688) = temp_r25;
    M2C_FIELD(arg0,s32 *,0x68C) = temp_r31;
    fn_8024C39C(arg0, arg1, arg2);
    fn_8024C42C(arg0, arg1, arg2);
    temp_r3_3 = M2C_FIELD(arg1,s32 *,0x58);
    var_r18_2 = 0;
    temp_r15 = M2C_FIELD(arg2,s32 *,0xA4);
    temp_r14_2 = M2C_FIELD(arg2,s32 *,0xA0);
    if ((u32)(temp_r3_3 - 1) <= 1U) goto output_two;
    if (temp_r3_3 != 3) goto output_error;
    if (M2C_FIELD(arg1,s8 *,0x6C) != 0) goto output_done;
    var_r18_2 = 2; goto output_done;
output_two: var_r18_2 = 2; goto output_done;
output_error: fn_8024E658((s32)lbl_803CEA50 + 0x168);
output_done:
    if ((fn_80251D08() == 1) && (fn_802890B8((void *)temp_r14_2, temp_r15) == 1)) {
        var_r18_2 = 2;
    }
    M2C_FIELD(arg2,s32 *,0x54) = var_r18_2;
    memcpy((u8 *)arg2 + 0x68, (u8 *)arg1 + 0x48, 0x38);
}
#pragma global_optimizer reset

void fn_8024C39C(void *arg0, void *arg1, void *arg2);
void fn_8024C39C(void *arg0, void *arg1, void *arg2) {
    s32 fn_80251D08();
    s32 *temp_r4;
    s32 var_r31;
    s32 var_r30;
    u32 list;
    u32 temp_r28;

    list = (u32) arg0 + 0x4A4;
    temp_r4 = M2C_FIELD(arg1, s32 **, 0x38);
    temp_r28 = M2C_FIELD(arg0, u32 *, 0x4BC);
    var_r31 = temp_r4[0];
    var_r30 = temp_r4[1];
    if (fn_80251D08() != 1) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (temp_r28 == list) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (var_r31 != 0 && var_r30 > 4) {
        var_r31 += 4;
        var_r30 -= 4;
    }
    M2C_FIELD(arg2, s32 *, 0x4C) = var_r31;
    M2C_FIELD(arg2, s32 *, 0x50) = var_r30;
}

void fn_8024C42C(void *arg0, void *arg1, void *arg2);
void fn_8024C42C(void *arg0, void *arg1, void *arg2) {
    void fn_80289160(s32, s32, s32 *, s32 *);
    s32 ptr;
    s32 size;
    void *entry;
    s32 data;
    s32 len;

    ptr = 0;
    size = 0;
    entry = M2C_FIELD(arg1, void **, 0x38);
    data = M2C_FIELD(entry, s32 *, 0);
    len = M2C_FIELD(entry, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0xA0) = 0;
    M2C_FIELD(arg2, s32 *, 0xA4) = 0;
    if (data != 0 && len > 4) {
        fn_80289160(data + 4, len - 4, &ptr, &size);
    }
    if (ptr != 0 && size > 0) {
        M2C_FIELD(arg2, s32 *, 0xA0) = ptr;
        M2C_FIELD(arg2, s32 *, 0xA4) = size;
    }
}

void fn_8024C4BC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void fn_80279F54(s32, s32, s32, void *);
    struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s16 unkC;
        s16 unkE;
    } info;

    fn_80279F54(arg0, arg1, arg2, &info);
    arg3[0] = info.unk8;
    arg3[1] = info.unk0;
    arg3[2] = info.unk4;
    arg3[3] = info.unkE;
    arg3[4] = info.unkC;
    arg3[5] = info.unkC;
}

void fn_8024C51C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    s32 fn_80253198(void *);
    s32 fn_8027D794(s32, s32);
    extern const char lbl_803CEA50[];
    s32 data;
    s32 a;
    s32 b;
    s32 state;
    s32 h;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CEA50 + 0x1EF));
        return;
    }
    state = M2C_FIELD(arg0, s32 *, 0x638);
    data = M2C_FIELD(arg0, s32 *, 0x98);
    a = M2C_FIELD(arg0, s32 *, 0x9C);
    b = M2C_FIELD(arg0, s32 *, 0xA0);
    if (state == 0) {
        M2C_FIELD(arg0, s32 *, 0x638) = 1;
    } else if (state != 1) {
        fn_8024E658((s32) (lbl_803CEA50 + 0x82));
    }
    h = fn_80253198(arg0);
    if (a > b) {
        fn_8027D794(h, data);
        M2C_FIELD(arg0, s32 *, 0x9C) = M2C_FIELD(arg0, s32 *, 0xA0) = M2C_FIELD(arg0, s32 *, 0xA0) + 1;
    }
}

s32 fn_8024C5E8(void *arg0) {
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg0, s32 *, 0xD8) % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0x100);
}

void fn_8024C624(s32 arg0, s32 arg1, void *info) {
    void *fn_80282778(s32, s32, void *);
    s32 fn_80282818(void *, s32 *);
    s32 fn_80282BD4();
    s32 fn_80282E88(void *, s32, s32 *);
    s32 fn_80282B20(void *, s32 *);
    s32 fn_80282AFC(void *, s32 *);
    s32 fn_80282B68();
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282D64(void *, s32, s32 *);
    s32 fn_80282BF8();
    void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
    s32 fn_80282C1C();
    void fn_8028280C(void *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CEA50[];
    u32 var_r28;
    s32 var_r29;
    s32 var_r27;
    s32 var_r0_2;
    s32 var_r0_6;
    u64 sp38;
    s32 sp40[5];
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    M2C_FIELD(info, s32 *, 0x1c) = -1;
    if (arg1 < 0x800 || arg0 == 0) return;
    for (var_r27 = 2; var_r27 <= 3; var_r27++) {
        void *temp_r3 = fn_80282778(arg0 + ((var_r27 - 1) << 11), arg1 - ((var_r27 - 1) << 11), sp40);
        if (temp_r3 == 0) {
            fn_8024E658((s32) (lbl_803CEA50 + 0x27b));
            continue;
        }
        if (fn_80282818(temp_r3, &sp30) != 1 || sp30 != 1) {
            M2C_FIELD(info, s32 *, 0x1c) = -1;
            M2C_FIELD(info, s32 *, 0x20) = -1;
            fn_8028280C(temp_r3);
            continue;
        }
            M2C_FIELD(info, s32 *, 0x1c) = (fn_80282BD4(temp_r3, &sp24) != 1) ? -1 : sp24;
            if (fn_80282E88(temp_r3, 0xE0, &sp20) != 1) {
                var_r0_2 = 0x11;
            } else {
                switch (sp20) {
                case 1: var_r0_2 = 0x21; break;
                case 3: var_r0_2 = 0x51; break;
                case 6: var_r0_2 = 0x61; break;
                default: var_r0_2 = 0x11; break;
                }
            }
            M2C_FIELD(info, s32 *, 0x20) = var_r0_2;
            M2C_FIELD(info, s32 *, 0x2c) = (fn_80282B20(temp_r3, &sp1C) != 1) ? -1 : sp1C;
            M2C_FIELD(info, s32 *, 0x30) = (fn_80282AFC(temp_r3, &sp18) != 1) ? -1 : sp18;
            M2C_FIELD(info, s32 *, 0x24) = (fn_80282B68(temp_r3, &sp14) != 1) ? 0 : sp14 * 8;
            var_r29 = 0;
            var_r28 = 0xE0;
            sp10 = 0;
            do {
                if (fn_802829DC(temp_r3, (u8) var_r28, &spC) == 1 && spC == 1) {
                    if (fn_80282D64(temp_r3, (u8) var_r28, &sp10) != 1) {
                        var_r29 = 0;
                    } else {
                        var_r0_6 = sp10;
                        if (var_r29 > var_r0_6) {
                            var_r0_6 = var_r29;
                        }
                        var_r29 = var_r0_6;
                    }
                }
                var_r28 += 1;
            } while (var_r28 <= 0xEF);
            M2C_FIELD(info, s32 *, 0x28) = var_r29;
            M2C_FIELD(info, s32 *, 0x3c) = (fn_80282BF8(temp_r3, &sp8) != 1) ? 0 : sp8;
            fn_8024D19C(temp_r3, &sp2C, &sp28, (s32 *) ((u8 *) info + 0x10), (s32 *) ((u8 *) info + 0x14));
            if (fn_80282C1C(temp_r3, &sp38) != 1) {
                sp38 = 0;
            }
            M2C_FIELD(info, u64 *, 0x40) = sp38;
            fn_8028280C(temp_r3);
            return;
    }
}

void fn_8024C8CC(void *arg0) {
s32 i;
M2C_FIELD(arg0,s32*,0xd4)=0;
M2C_FIELD(arg0,s32*,0xd8)=0;
M2C_FIELD(arg0,s32*,0xdc)=0;
M2C_FIELD(arg0,s32*,0xe0)=0;
M2C_FIELD(arg0,s32*,0xe4)=0;
M2C_FIELD(arg0,s32*,0xf8)=0;
M2C_FIELD(arg0,s32*,0xfc)=0;
M2C_FIELD(arg0,s32*,0x100)=0;
M2C_FIELD(arg0,s32*,0x104)=17;
M2C_FIELD(arg0,s32*,0x118)=0;
M2C_FIELD(arg0,s32*,0x11c)=0;
M2C_FIELD(arg0,s32*,0x130)=0;
M2C_FIELD(arg0,s32*,0x134)=0;
M2C_FIELD(arg0,s32*,0x138)=0;
M2C_FIELD(arg0,s32*,0x13c)=17;
M2C_FIELD(arg0,s32*,0x150)=0;
M2C_FIELD(arg0,s32*,0x154)=0;
M2C_FIELD(arg0,s32*,0x168)=0;
M2C_FIELD(arg0,s32*,0x16c)=0;
M2C_FIELD(arg0,s32*,0x170)=0;
M2C_FIELD(arg0,s32*,0x174)=17;
M2C_FIELD(arg0,s32*,0x188)=0;
M2C_FIELD(arg0,s32*,0x18c)=0;
M2C_FIELD(arg0,s32*,0x1a0)=0;
M2C_FIELD(arg0,s32*,0x1a4)=0;
M2C_FIELD(arg0,s32*,0x1a8)=0;
M2C_FIELD(arg0,s32*,0x1ac)=17;
M2C_FIELD(arg0,s32*,0x1c0)=0;
M2C_FIELD(arg0,s32*,0x1c4)=0;
M2C_FIELD(arg0,s32*,0x1d8)=0;
M2C_FIELD(arg0,s32*,0x1dc)=0;
M2C_FIELD(arg0,s32*,0x1e0)=0;
M2C_FIELD(arg0,s32*,0x1e4)=17;
M2C_FIELD(arg0,s32*,0x1f8)=0;
M2C_FIELD(arg0,s32*,0x1fc)=0;
M2C_FIELD(arg0,s32*,0x210)=0;
M2C_FIELD(arg0,s32*,0x214)=0;
M2C_FIELD(arg0,s32*,0x218)=0;
M2C_FIELD(arg0,s32*,0x21c)=17;
M2C_FIELD(arg0,s32*,0x230)=0;
M2C_FIELD(arg0,s32*,0x234)=0;
M2C_FIELD(arg0,s32*,0x248)=0;
M2C_FIELD(arg0,s32*,0x24c)=0;
M2C_FIELD(arg0,s32*,0x250)=0;
M2C_FIELD(arg0,s32*,0x254)=17;
M2C_FIELD(arg0,s32*,0x268)=0;
M2C_FIELD(arg0,s32*,0x26c)=0;
M2C_FIELD(arg0,s32*,0x280)=0;
M2C_FIELD(arg0,s32*,0x284)=0;
M2C_FIELD(arg0,s32*,0x288)=0;
M2C_FIELD(arg0,s32*,0x28c)=17;
M2C_FIELD(arg0,s32*,0x2a0)=0;
for(i=0;i<2;i++) {
M2C_FIELD(arg0,s32*,0x2a4)=0;
M2C_FIELD(arg0,s32*,0x2a8)=0;
M2C_FIELD(arg0,s32*,0x2ac)=0;
M2C_FIELD(arg0,s32*,0x2b0)=0;
M2C_FIELD(arg0,s32*,0x2b4)=0;
M2C_FIELD(arg0,s32*,0x2b8)=0;
M2C_FIELD(arg0,s32*,0x2bc)=0;
M2C_FIELD(arg0,s32*,0x2c0)=0;
M2C_FIELD(arg0,s32*,0x2c4)=0;
M2C_FIELD(arg0,s32*,0x2c8)=0;
M2C_FIELD(arg0,s32*,0x2cc)=0;
M2C_FIELD(arg0,s32*,0x2d0)=0;
M2C_FIELD(arg0,s32*,0x2d4)=0;
M2C_FIELD(arg0,s32*,0x2d8)=0;
M2C_FIELD(arg0,s32*,0x2dc)=0;
M2C_FIELD(arg0,s32*,0x2e0)=0;
M2C_FIELD(arg0,s32*,0x2e4)=0;
M2C_FIELD(arg0,s32*,0x2e8)=0;
M2C_FIELD(arg0,s32*,0x2ec)=0;
M2C_FIELD(arg0,s32*,0x2f0)=0;
M2C_FIELD(arg0,s32*,0x2f4)=0;
M2C_FIELD(arg0,s32*,0x2f8)=0;
M2C_FIELD(arg0,s32*,0x2fc)=0;
M2C_FIELD(arg0,s32*,0x300)=0;
M2C_FIELD(arg0,s32*,0x304)=0;
M2C_FIELD(arg0,s32*,0x308)=0;
M2C_FIELD(arg0,s32*,0x30c)=0;
M2C_FIELD(arg0,s32*,0x310)=0;
M2C_FIELD(arg0,s32*,0x314)=0;
M2C_FIELD(arg0,s32*,0x318)=0;
M2C_FIELD(arg0,s32*,0x31c)=0;
M2C_FIELD(arg0,s32*,0x320)=0;
M2C_FIELD(arg0,s32*,0x324)=0;
M2C_FIELD(arg0,s32*,0x328)=0;
M2C_FIELD(arg0,s32*,0x32c)=0;
M2C_FIELD(arg0,s32*,0x330)=0;
M2C_FIELD(arg0,s32*,0x334)=0;
M2C_FIELD(arg0,s32*,0x338)=0;
M2C_FIELD(arg0,s32*,0x33c)=0;
M2C_FIELD(arg0,s32*,0x340)=0;
M2C_FIELD(arg0,s32*,0x344)=0;
M2C_FIELD(arg0,s32*,0x348)=0;
M2C_FIELD(arg0,s32*,0x34c)=0;
M2C_FIELD(arg0,s32*,0x350)=0;
M2C_FIELD(arg0,s32*,0x354)=0;
M2C_FIELD(arg0,s32*,0x358)=0;
M2C_FIELD(arg0,s32*,0x35c)=0;
M2C_FIELD(arg0,s32*,0x360)=0;
M2C_FIELD(arg0,s32*,0x364)=0;
M2C_FIELD(arg0,s32*,0x368)=0;
M2C_FIELD(arg0,s32*,0x36c)=0;
M2C_FIELD(arg0,s32*,0x370)=0;
M2C_FIELD(arg0,s32*,0x374)=0;
M2C_FIELD(arg0,s32*,0x378)=0;
M2C_FIELD(arg0,s32*,0x37c)=0;
M2C_FIELD(arg0,s32*,0x380)=0;
M2C_FIELD(arg0,s32*,0x384)=0;
M2C_FIELD(arg0,s32*,0x388)=0;
M2C_FIELD(arg0,s32*,0x38c)=0;
M2C_FIELD(arg0,s32*,0x390)=0;
M2C_FIELD(arg0,s32*,0x394)=0;
M2C_FIELD(arg0,s32*,0x398)=0;
M2C_FIELD(arg0,s32*,0x39c)=0;
M2C_FIELD(arg0,s32*,0x3a0)=0;
arg0=(u8*)arg0+0x100;
}
}

void fn_8024CAB8(void *arg0) {
    void fn_8027E758();
    void fn_8024CACC();

    fn_8027E758(M2C_FIELD(arg0, s32 *, 0x58), fn_8024CACC, arg0);
}

void fn_8024CACC(void *arg0, s32 arg1, s32 arg2);
void fn_8024CACC(void *arg0, s32 arg1, s32 arg2) {
void *fn_80282778(s32, s32, void *);
s32 fn_80282818(void *, s32 *);
void fn_8028280C(void *);
s32 fn_802829DC(void *, s32, s32 *);
s32 fn_80282D8C(void *, s32, s32 *);
s32 fn_80282BD4(void *, s32, s32 *);
s32 fn_80282E88(void *, s32, s32 *);
s32 fn_80282B68(void *, s32, s32 *);
s32 fn_80282BF8(void *, s32, s32 *);
s32 fn_80282C1C(void *, s32, s32 *);
void fn_8024D19C(void *, s32 *, s32 *, s32 *, s32 *);
void fn_8024CDC4(void *, void *);
M2C_UNK fn_8024E658(s32, ...);
extern const char lbl_803CEA50[];
u8 sp48[32];
s64 ts;
s32 sp38;
s32 a, b, c, d;
s32 v24, v20, v1c, v18, v14, v10, vc, v8;
void *h;
s32 f27, f26, f25, f24, f23, f22;
s64 timestamp;
u8 *e;
M2C_FIELD(arg0, s32 *, 0xD4)++;
if (arg2 < 0x800 || arg1 == 0) return;
h = fn_80282778(arg1, arg2, sp48);
if (h == 0) {
fn_8024E658((s32)(lbl_803CEA50 + 0x29C));
return;
}
if (fn_80282818(h, &sp38) != 1 || sp38 != 1) {
fn_8028280C(h);
return;
}
f27 = 0;
if (fn_802829DC(h, 0xE0, &v20) != 1 || v20 != 1) f27 = 0;
else if (fn_80282D8C(h, 0xE0, &v24) != 1) f27 = 0;
else if (v24 == 3) f27 = 1;
f26 = 0;
if (fn_802829DC(h, 0xE0, &v18) != 1 || v18 != 1) f26 = 0;
else if (fn_80282D8C(h, 0xE0, &v1c) != 1) f26 = 0;
else if (v1c == 9) f26 = 1;
if (((s32 (*)(void *, s32 *))fn_80282BD4)(h, &v14) != 1) f25 = -1;
else f25 = v14;
if (fn_80282E88(h, 0xE0, &v10) != 1) f24 = 0x11;
else switch (v10) {
case 1: f24 = 0x21; break;
case 3: f24 = 0x51; break;
case 6: f24 = 0x61; break;
default: f24 = 0x11; break;
}
if (((s32 (*)(void *, s32 *))fn_80282B68)(h, &vc) != 1) f23 = 0;
else f23 = vc * 8;
if (((s32 (*)(void *, s32 *))fn_80282BF8)(h, &v8) != 1) f22 = 0;
else f22 = v8;
fn_8024D19C(h, &a, &b, &c, &d);
if (((s32 (*)(void *, s64 *))fn_80282C1C)(h, &ts) != 1) ts = 0;
timestamp = ts;
fn_8024CDC4(arg0, h);
e = (u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0xDC) * 0x38;
M2C_FIELD(e, s32 *, 0xE4) = M2C_FIELD(arg0, s32 *, 0xD4) - 1;
M2C_FIELD(e, s32 *, 0xF8) = f27;
M2C_FIELD(e, s32 *, 0xFC) = f26;
M2C_FIELD(e, s32 *, 0x100) = f25;
M2C_FIELD(e, s32 *, 0x104) = f24;
M2C_FIELD(e, s32 *, 0x108) = f23;
M2C_FIELD(e, s32 *, 0x10C) = f22;
M2C_FIELD(e, s32 *, 0xE8) = a;
M2C_FIELD(e, s32 *, 0xEC) = b;
M2C_FIELD(e, s32 *, 0xF0) = c;
M2C_FIELD(e, s32 *, 0xF4) = d;
M2C_FIELD(e, s64 *, 0x110) = timestamp;
M2C_FIELD(e, s32 *, 0xE0) = 1;
M2C_FIELD(arg0, s32 *, 0xDC) = (M2C_FIELD(arg0, s32 *, 0xDC) + 1) % 8;
fn_8028280C(h);
}
void fn_8024CDC4(void *arg0, void *arg1);
void fn_8024CDC4(void *arg0, void *arg1) {
    s32 fn_802829DC(void *, s32, s32 *);
    s32 fn_80282C44(void *, s32, s32 *);
    s32 fn_80282C8C(void *, s32, s32 *);
    s32 fn_80282CB0(void *, s32, s32 *);
    void fn_8024CF28(void *);
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 val;
    u8 *e;
    u8 id;
    u32 i;

    if (M2C_FIELD(arg0, s32 *, 0x2A0) != 1) {
        for (i = 0; i < 0x20; i++) {
            id = i + 0xC0;
            e = (u8 *) arg0 + (u8) i * 16;
            M2C_FIELD(e, s32 *, 0x2A4) = 0;
            M2C_FIELD(e, s32 *, 0x2A8) = 0;
            M2C_FIELD(e, s32 *, 0x2AC) = 0;
            M2C_FIELD(e, s32 *, 0x2B0) = 0;
            if (fn_802829DC(arg1, id, &sp14) == 1 && sp14 == 1) {
                M2C_FIELD(e, s32 *, 0x2A4) = 1;
                if (fn_80282C44(arg1, id, &sp10) == 1) {
                    switch (sp10) {
                    case 1: val = 1; break;
                    case 2: case 3: case 4: case 5: val = 2; break;
                    case 6: val = 3; break;
                    case 7: val = 4; break;
                    case 8: val = 5; break;
                    default: val = 0; break;
                    }
                    M2C_FIELD(e, s32 *, 0x2A8) = val;
                }
                if (fn_80282C8C(arg1, id, &spC) == 1) {
                    M2C_FIELD(e, s32 *, 0x2AC) = spC;
                }
                if (fn_80282CB0(arg1, id, &sp8) == 1) {
                    M2C_FIELD(e, s32 *, 0x2B0) = sp8;
                }
            }
        }
        M2C_FIELD(arg0, s32 *, 0x2A0) = 1;
        fn_8024CF28(arg0);
    }
}

void fn_8024CF28(void *arg0);
void fn_8024CF28(void *arg0) {
 s32 fn_80253198(void *);
 void fn_80254834(s32,s32,s32);
 void fn_802548E0(void *,s32);
 void fn_80253178(void *,s32);
 void fn_802532D8(void *,s32,s32);
 s32 fn_8027E6B4(s32,s32,s32 *);
 s32 index, type, valid, a, handle, first, second, i;
 s32 b;
 u8 *p;
 handle=fn_80253198(arg0);
 first=0; b=-1;
 if(M2C_FIELD(arg0,s32*,0x5D8)==1 && M2C_FIELD(arg0,s32*,0x5F0)==1) {
 b=M2C_FIELD(arg0,s32*,0x5F4); p=(u8*)arg0+b*16;
 if(M2C_FIELD(p,s32*,0x2A4)==1 && M2C_FIELD(p,s32*,0x2A8)==5) {fn_80254834((s32)arg0,0,b);first=1;}
 if(first!=1){b=-1;fn_802548E0(arg0,0);}
 }
 second=0;a=-1;
 if(M2C_FIELD(arg0,s32*,0x600)==1 && M2C_FIELD(arg0,s32*,0x618)==1){
 a=M2C_FIELD(arg0,s32*,0x61C);
 if(M2C_FIELD((u8*)arg0+a*16,s32*,0x2A4)==1){fn_80254834((s32)arg0,1,a);second=1;}
 if(second!=1){a=-1;fn_802548E0(arg0,1);}
 }
 valid=0;fn_8027E6B4(handle,30,&index);
 if(index==-1){for(i=0,p=arg0;i<32;p+=16,i++){if(M2C_FIELD(p,s32*,0x2A4)==1 && i!=b && i!=a){index=i;break;}}}
 if(index!=-1 && index!=b && index!=a){
 type=M2C_FIELD((u8*)arg0+index*16,s32*,0x2A8);
 if(type==1)valid=1;
 if(type==2 && M2C_FIELD(handle,s32*,0x3990)==1)valid=1;
 if(type==0 && M2C_FIELD(handle,s32*,0x3994)==1)valid=1;
 }
 if(valid==0)fn_80253178(arg0,0);
 if(first==1 || second==1)fn_802532D8(arg0,0x43,0);
}

#pragma global_optimizer off
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
void fn_8024D19C(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4) {
s32 fn_802829DC(void *,s32,s32 *);
s32 fn_80282D1C();
s32 fn_80282EAC(void *,s32,s32 *);
s32 fn_80282ED0(void *,s32,s32 *);
s32 type, first, second;
*arg1=0;
*arg2=0;
*arg3=0;
*arg4=0;
if(fn_802829DC(arg0,0xE0,&type)==1) {
switch(type) {
case 1:
if(fn_80282D1C(arg0,0xE0,&first,&second)==1) {
*arg1=first;
*arg2=second;
if(fn_80282EAC(arg0,0xE0,&first)!=0) *arg3=first;
if(fn_80282ED0(arg0,0xE0,&second)!=0) *arg4=second;
break;
}
}
}
}

void fn_8024D278(void *arg0, void *arg1) {
s32 fn_80253358(s32 *);
s32 fn_8027FE28(void *,s32 *);
s32 fn_8027E764(void *,void *);
M2C_UNK memset(void *,M2C_UNK,M2C_UNK);
extern const char lbl_803CEA50[];
CriInfo64 info;
s32 value;
s32 ring;
void *handle,*p,*entry,*scan;
s32 type,i;
u32 high,low;
s32 found;
if(fn_80253358((s32*)arg0)!=1) {fn_8024E658((s32)(lbl_803CEA50+0x2EE));return;}
memset(arg1,0,4);
type=M2C_FIELD(arg0,s32 *,8);
if(type==1 || type==3 || type==7 || type==9) {
handle=M2C_FIELD(arg0,void **,0x58);
fn_8027FE28(handle,&value);
fn_8027E764(handle,&info);
ring=M2C_FIELD(arg0,s32 *,0xD8)%8;
found=-1;
scan=arg0;
for(i=0;i<32;scan=(u8*)scan+16,i++) {
if(M2C_FIELD(scan,s32 *,0x2A4)==1) {found=i;break;}
}
M2C_FIELD(arg1,s32 *,0)=1;
M2C_FIELD(arg1,s32 *,4)=M2C_FIELD(arg0,s32 *,8);
ring*=0x38;
entry=(u8*)arg0+ring;
M2C_FIELD(arg1,u32 *,8)=M2C_FIELD(entry,u32 *,0xE8);
M2C_FIELD(arg1,u32 *,0xC)=M2C_FIELD(entry,u32 *,0xEC);
M2C_FIELD(arg1,u32 *,0x10)=M2C_FIELD(entry,u32 *,0xF0);
M2C_FIELD(arg1,u32 *,0x14)=M2C_FIELD(entry,u32 *,0xF4);
M2C_FIELD(arg1,s32 *,0x18)=value;
M2C_FIELD(arg1,u32 *,0x1C)=M2C_FIELD(entry,u32 *,0x100);
M2C_FIELD(arg1,u32 *,0x20)=M2C_FIELD(entry,u32 *,0x104);
M2C_FIELD(arg1,u32 *,0x24)=M2C_FIELD(entry,u32 *,0x108);
M2C_FIELD(arg1,u32 *,0x3C)=M2C_FIELD(entry,u32 *,0x10C);
high=M2C_FIELD(entry,u32 *,0x110); low=M2C_FIELD(entry,u32 *,0x114);
M2C_FIELD(arg1,u32 *,0x44)=low; M2C_FIELD(arg1,u32 *,0x40)=high;
M2C_FIELD(arg1,u32 *,0x2C)=info.words[10];
M2C_FIELD(arg1,u32 *,0x30)=info.words[9];
if(found!=-1) {
p=(u8*)arg0+found*16;
M2C_FIELD(arg1,s32 *,0x34)=M2C_FIELD(p,s32 *,0x2B0);
M2C_FIELD(arg1,s32 *,0x38)=M2C_FIELD(p,s32 *,0x2AC);
}
}
}

#pragma global_optimizer reset

void fn_8024D4BC(void *arg0, s32 arg1) {
    void fn_8026F6D0();
    fn_8026F6D0(M2C_FIELD(arg0, s32 *, 0x58));
}

void fn_8024D4C4(void) {
    fn_80248F78();
}

void fn_8024D4C8(void) {

}

void fn_8024D4CC(void) {

}

void fn_8024D4D0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    s32 fn_80240460(s32,s32);
    extern const char lbl_803CED70[];
    extern void *lbl_80412B58[];
    extern void *lbl_8046E738[];
    void *p;
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32)lbl_803CED70); return;
    }
    if (arg1==0) {
        fn_8024E658((s32)(lbl_803CED70+0x2D)); return;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) {
        M2C_FIELD(((u8 *)((u8 *)lbl_80412B58)),void **,0xC)=arg0;
        M2C_FIELD(((u8 *)((u8 *)lbl_80412B58)),s32 *,0x18)=arg1;
        M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,((u8 *)((u8 *)lbl_80412B58))+4);
    }
    if(M2C_FIELD(arg0,s32 *,8)!=0xA) {
        if(fn_80240460(M2C_FIELD(arg0,s32 *,0x64),arg1)<0) {
            M2C_FIELD(arg0,s32 *,4)=4;
            fn_8024E658((s32)(lbl_803CED70+0x55),arg1);
        } else M2C_FIELD(arg0,s32 *,0x94)++;
    }
    p=lbl_8046E738[0];
    if(p!=NULL) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,((u8 *)((u8 *)lbl_80412B58))+0x6C);
}

void fn_8024D5F4(void *arg0) {
 s32 fn_80253358(s32 *);
 M2C_UNK fn_8024E658(s32,...);
 void fn_80240744(s32);
 void fn_8024FBDC(void *);
 void fn_80252938(void *,s32);
 void fn_80252F08(void *);
 extern const char lbl_803CED70[];
 extern void *lbl_80412C2C[];
 extern void *lbl_8046E738[];
 void *p;
 if(fn_80253358((s32 *)arg0)!=1) {fn_8024E658((s32)(lbl_803CED70+0x84));return;}
 p=lbl_8046E738[0];
 if(p) {
 M2C_FIELD(((u8 *)((u8 *)lbl_80412C2C)),void **,0xC)=arg0;
 M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,((u8 *)((u8 *)lbl_80412C2C))+4);
 }
 if(fn_80253358((s32 *)arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0xB4));
 else M2C_FIELD(arg0,u8 *,0x90)=1;
 fn_80252938(arg0,M2C_FIELD(arg0,s32 *,0x504));
 fn_80252F08(arg0);
 fn_80240744(M2C_FIELD(arg0,s32 *,0x64));
 p=M2C_FIELD(arg0,void **,0x500);
 if(p) M2C_FIELD(*(void **)p,void (**)(void *),0x14)(p);
 fn_8024FBDC(arg0);
 M2C_FIELD(arg0,s32 *,0x638)=0;
 p=lbl_8046E738[0];
 if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,((u8 *)((u8 *)lbl_80412C2C))+0x6C);
}

void fn_8024D714(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];
    extern void *lbl_80412DD4[];
    extern void *lbl_8046E738[];
    void *p;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xDE));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), void **, 0xC) = arg0;
        M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), s32 **, 0x18) = &arg1;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
    }
    fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), arg1);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
    }
}

void fn_8024D7D4(void *arg0, s32 arg1) {
    void fn_80252FCC(void *, s8 *);
    s32 fn_80253358(s32 *);
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80240878(s32);
    void fn_8024D4D0(void *, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_8024D5F4(void *);
    extern const char lbl_803CED70[];
    extern void *lbl_804129B0[];
    extern void *lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 sp8;
    void *p;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x109));
        return;
    }
    if (arg1 == 0) {
        fn_8024E658((s32) (lbl_803CED70 + 0x138));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(((u8 *)((u8 *)lbl_804129B0)), void **, 0xC) = arg0;
        M2C_FIELD(((u8 *)((u8 *)lbl_804129B0)), s32 *, 0x18) = arg1;
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_804129B0)) + 4);
    }
    fn_80252FCC(arg0, (s8 *) arg1);
    if (M2C_FIELD(arg0, s32 *, 8) != 0xA) {
        fn_80240878(M2C_FIELD(arg0, s32 *, 0x64));
        fn_8024D4D0(arg0, M2C_FIELD(arg0, s32 *, 0x4E8));
        sp8 = 1;
        if (fn_80253358((s32 *) arg0) != 1) {
            fn_8024E658((s32) (lbl_803CED70 + 0xDE));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), void **, 0xC) = arg0;
                M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), s32 **, 0x18) = &sp8;
                M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
            }
            fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), sp8);
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
            }
        }
        fn_8024D5F4(arg0);
        M2C_FIELD(arg0, s32 *, 0x648) = 1;
        M2C_FIELD(arg0, s32 *, 0x640) = 1;
        if (M2C_FIELD(arg0, s32 *, 0x644) == 0) {
            M2C_FIELD(arg0, s32 *, 0x64C) = 1;
        }
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **) p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_804129B0)) + 0x6C);
    }
}

void fn_8024D99C(void *arg0) {
    s32 fn_80253358(s32 *);
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803CED70[];
    extern void *lbl_80412D00[];
    extern void *lbl_8046E738[];
    void *p;
    if (fn_80253358((s32 *)arg0) != 1) { fn_8024E658((s32)(lbl_803CED70 + 0x18E)); return; }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(((u8 *)((u8 *)lbl_80412D00)), void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412D00)) + 4);
    }
    if (fn_80253358((s32 *)arg0) != 1) { fn_8024E658((s32)(lbl_803CED70 + 0xB4)); }
    else {
        if ((s32) M2C_FIELD(arg0, u8 *, 0x90) == 1) M2C_FIELD(arg0, u8 *, 0x91) = 1;
        M2C_FIELD(arg0, u8 *, 0x90) = 0;
    }
    p = lbl_8046E738[0];
    if (p != NULL) M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412D00)) + 0x6C);
}

void fn_8024DA88(void *arg0, s32 arg1, s32 arg2) {
 M2C_UNK fn_8024E658(s32, ...);
 s32 fn_80253358(s32 *);
 extern const char lbl_803CED70[];
 s32 a,b,c;
 s32 p;
 if(fn_80253358((s32 *)arg0)!=1) {
 fn_8024E658((s32)(lbl_803CED70+0x1C0)); return;
 }
 p=M2C_FIELD(arg0,s32 *,0x64);
 if(fn_8022C920(arg1,arg2,M2C_FIELD(arg0,s32 *,0x4E8),(s32)&a,(s32)&b,(s32)&c)==0) {
 fn_802404C0(p,(s32)fn_8022CBF0(arg1),a,b,c); return;
 }
 fn_8024E658((s32)(lbl_803CED70+0x1EB),arg1,arg2);
}

void fn_8024DB5C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];
    extern void *lbl_80412DD4[];
    extern void *lbl_8046E738[];
    s32 c, b, a;
    s32 p;
    s32 sp8;
    void *q;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x21C));
        return;
    }
    fn_80240878(M2C_FIELD(arg0, s32 *, 0x64));
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0x1C0));
    } else {
        p = M2C_FIELD(arg0, s32 *, 0x64);
        if (fn_8022C920(arg1, arg2, M2C_FIELD(arg0, s32 *, 0x4E8), (s32) &a, (s32) &b, (s32) &c) == 0) {
            fn_802404C0(p, (s32) fn_8022CBF0(arg1), a, b, c);
        } else {
            fn_8024E658((s32) (lbl_803CED70 + 0x1EB), arg1, arg2);
        }
    }
    sp8 = 1;
    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xDE));
    } else {
        q = lbl_8046E738[0];
        if (q != NULL) {
            M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), void **, 0xC) = arg0;
            M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), s32 **, 0x18) = &sp8;
            M2C_FIELD(*(void **) q, void (**)(void *, u8 *), 0x24)(q, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
        }
        fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), sp8);
        q = lbl_8046E738[0];
        if (q != NULL) M2C_FIELD(*(void **) q, void (**)(void *, u8 *), 0x24)(q, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
    }
    fn_8024D5F4(arg0);
    M2C_FIELD(arg0, s32 *, 0x648) = 2;
    M2C_FIELD(arg0, s32 *, 0x650) = arg1;
    M2C_FIELD(arg0, s32 *, 0x654) = arg2;
    M2C_FIELD(arg0, s32 *, 0x640) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x644) == 0) M2C_FIELD(arg0, s32 *, 0x64C) = 1;
}

void fn_8024DD30(void *arg0, s8 *arg1, s32 arg2, s32 arg3) {
void fn_80252FCC(void *,s8 *);
s32 fn_80253358(s32 *);
extern const char lbl_803CED70[];
extern void *lbl_80412DD4[];
extern void *lbl_8046E738[];
s32 sp8;
s32 temp;
void *p;
if(fn_80253358(arg0)!=1) {fn_8024E658((s32)(lbl_803CED70+0x27A));return;}
fn_80252FCC(arg0,arg1);
fn_80240878(M2C_FIELD(arg0,s32 *,0x64));
temp=M2C_FIELD(arg0,s32 *,0x4E8);
if(fn_80253358(arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0x249));
else fn_802404C0(M2C_FIELD(arg0,s32 *,0x64),temp,0,arg2,arg3);
sp8=1;
if(fn_80253358(arg0)!=1) fn_8024E658((s32)(lbl_803CED70+0xDE));
else {
p=lbl_8046E738[0];
if(p) {
M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)),void **,0xC)=arg0;
M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)),s32 **,0x18)=&sp8;
M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,((u8 *)((u8 *)lbl_80412DD4))+4);
}
fn_80240BA8(M2C_FIELD(arg0,u8 **,0x64),sp8);
p=lbl_8046E738[0];
if(p) M2C_FIELD(*(void **)p,void (**)(void *,u8 *),0x24)(p,((u8 *)((u8 *)lbl_80412DD4))+0x6C);
}
fn_8024D5F4(arg0);
M2C_FIELD(arg0,s32 *,0x648)=3;
M2C_FIELD(arg0,s32 *,0x658)=arg2;
M2C_FIELD(arg0,s32 *,0x65C)=arg3;
M2C_FIELD(arg0,s32 *,0x640)=1;
if(M2C_FIELD(arg0,s32 *,0x644)==0) M2C_FIELD(arg0,s32 *,0x64C)=1;
}

s32 fn_8024DEC8(void *arg0) {
    s32 fn_80240A34(void *);
    return (fn_80240A34(arg0) - 3) == 0;
}

M2C_UNK fn_8024DEF4(void *arg0, s32 arg1) {
    M2C_UNK fn_80240AF0(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240AF0(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

M2C_UNK fn_8024DF08(void *arg0, s32 arg1) {
    M2C_UNK fn_80240948(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240948(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

void fn_8024DF1C(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xB4));
        return;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x90) == 1 && arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x91) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x90) = arg1;
}

void fn_8024DF94(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253370(void *);
    void fn_802532F0(void *, M2C_UNK, s32 *);
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8024C5E8(void *);
    s32 fn_802533D8(void *);
    void fn_80253520(void *, s32 *, s32 *);
    void fn_8024D7D4(void *, s32);
    s32 fn_80253358(s32 *);
    s32 fn_80240878(s32);
    s32 fn_8022C920(s32, s32, s32, s32, s32, s32);
    void *fn_8022CBF0(s32);
    s32 fn_802404C0(s32, s32, s32, s32, s32);
    void fn_80240BA8(u8 *, s32);
    void fn_8024D5F4(void *);
    void fn_8024DD30(void *, s8 *, s32, s32);
    extern const char lbl_803CED70[];
    extern void *lbl_80412DD4[];
    extern void *lbl_80412A84[];
    extern void *lbl_80412D00[];
    extern void *lbl_8046E738[];
    s32 sp30, sp2C, sp28, sp24, sp20, sp1C, sp18, sp14, sp10, spC, sp8;
    s32 result;
    void *p;
    s32 temp28;
    void *self = arg0;
    s32 temp31, temp30;

    if (M2C_FIELD(self, s32 *, 0x63C) == 0) {
        return;
    }
    if (M2C_FIELD(self, s32 *, 0x640) == 0) {
        return;
    }
    if (M2C_FIELD(self, s32 *, 0x64C) == 1 && fn_80253370(self) == 2) {
        fn_802532F0(self, 0x36, &sp2C);
        fn_8027FE28((void *)M2C_FIELD(self, s32 *, 0x58), &sp30);
        if (sp30 <= 0) {
            fn_8024E658((s32)(lbl_803CED70 + 0x30B));
            result = -1;
            M2C_FIELD(self, s32 *, 0x660) = sp2C;
        } else {
            result = sp2C - ((fn_8024C5E8(self) * 1000) / sp30 * 3000) / 2;
            M2C_FIELD(self, s32 *, 0x660) = result;
        }
        if (result >= 0) {
            M2C_FIELD(self, s32 *, 0x64C) = 2;
        } else {
            return;
        }
    }
    if ((u32)(M2C_FIELD(self, s32 *, 0x64C) - 2) > 1) {
        return;
    }
    if (fn_802533D8(self) == 3) {
        fn_80253520(self, &sp14, &sp18);
        result = M2C_FIELD(self, s32 *, 0x648);
        M2C_FIELD(self, s32 *, 0x644) = 1;
        switch (result) {
        case 1:
            fn_8024D7D4(self, M2C_FIELD(self, s32 *, 0x4E8));
            break;
        case 2:
            temp31 = M2C_FIELD(self, s32 *, 0x654);
            temp30 = M2C_FIELD(self, s32 *, 0x650);
            if (fn_80253358((s32 *)self) != 1) {
                fn_8024E658((s32)(lbl_803CED70 + 0x21C));
            } else {
                fn_80240878(M2C_FIELD(self, s32 *, 0x64));
                if (fn_80253358((s32 *)self) != 1) {
                    fn_8024E658((s32)(lbl_803CED70 + 0x1C0));
                } else {
                    temp28 = M2C_FIELD(self, s32 *, 0x64);
                    if (fn_8022C920(temp30, temp31, M2C_FIELD(self, s32 *, 0x4E8), (s32)&sp20, (s32)&sp24, (s32)&sp28) == 0) {
                        fn_802404C0(temp28, (s32)fn_8022CBF0(temp30), sp20, sp24, sp28);
                    } else {
                        fn_8024E658((s32)(lbl_803CED70 + 0x1EB), temp30, temp31);
                    }
                }
                sp1C = 1;
                if (fn_80253358((s32 *)self) != 1) {
                    fn_8024E658((s32)(lbl_803CED70 + 0xDE));
                } else {
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), void **, 0xC) = self;
                        M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), s32 **, 0x18) = &sp1C;
                        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
                    }
                    fn_80240BA8((u8 *)M2C_FIELD(self, s32 *, 0x64), sp1C);
                    p = lbl_8046E738[0];
                    if (p != NULL) {
                        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
                    }
                }
                fn_8024D5F4(self);
                M2C_FIELD(self, s32 *, 0x648) = 2;
                M2C_FIELD(self, s32 *, 0x650) = temp30;
                M2C_FIELD(self, s32 *, 0x654) = temp31;
                M2C_FIELD(self, s32 *, 0x640) = 1;
                if (M2C_FIELD(self, s32 *, 0x644) == 0) {
                    M2C_FIELD(self, s32 *, 0x64C) = 1;
                }
            }
            break;
        case 3:
            fn_8024DD30(self, (s8 *)M2C_FIELD(self, s32 *, 0x4E8), M2C_FIELD(self, s32 *, 0x658), M2C_FIELD(self, s32 *, 0x65C));
            break;
        }
        M2C_FIELD(self, s32 *, 0x644) = 0;
        M2C_FIELD(self, s32 *, 0x664) = M2C_FIELD(self, s32 *, 0x664) + 1;
    }
    fn_80253520(self, &sp8, &spC);
    if (M2C_FIELD(self, s32 *, 0x660) / 1000 <= sp8 / spC) {
        if (M2C_FIELD(self, s32 *, 0x64C) != 2) {
            return;
        }
        if (fn_80253358((s32 *)self) != 1) {
            fn_8024E658((s32)(lbl_803CED70 + 0x162));
        } else {
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(((u8 *)((u8 *)lbl_80412A84)), void **, 0xC) = self;
                M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412A84)) + 4);
            }
            sp10 = 0;
            if (fn_80253358((s32 *)self) != 1) {
                fn_8024E658((s32)(lbl_803CED70 + 0xDE));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), void **, 0xC) = self;
                    M2C_FIELD(((u8 *)((u8 *)lbl_80412DD4)), s32 **, 0x18) = &sp10;
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 4);
                }
                fn_80240BA8((u8 *)M2C_FIELD(self, s32 *, 0x64), sp10);
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412DD4)) + 0x6C);
                }
            }
            if (fn_80253358((s32 *)self) != 1) {
                fn_8024E658((s32)(lbl_803CED70 + 0x18E));
            } else {
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(((u8 *)((u8 *)lbl_80412D00)), void **, 0xC) = self;
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412D00)) + 4);
                }
                if (fn_80253358((s32 *)self) != 1) {
                    fn_8024E658((s32)(lbl_803CED70 + 0xB4));
                } else {
                    if ((s32)M2C_FIELD(self, u8 *, 0x90) == 1) {
                        M2C_FIELD(self, u8 *, 0x91) = 1;
                    }
                    M2C_FIELD(self, u8 *, 0x90) = 0;
                }
                p = lbl_8046E738[0];
                if (p != NULL) {
                    M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412D00)) + 0x6C);
                }
            }
            M2C_FIELD(self, s32 *, 0x64C) = 4;
            p = lbl_8046E738[0];
            if (p != NULL) {
                M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80412A84)) + 0x6C);
            }
        }
        M2C_FIELD(self, s32 *, 0x64C) = 3;
    }
}

#pragma global_optimizer off

void fn_8024E50C(void) {
    void fn_80245CF0();
    s32 *p;

    p = lbl_8046E568;
    fn_80245CF0();
    p[0] = 0;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
}
#pragma global_optimizer reset

void fn_8024E550(void) {
    void fn_80245DA8();
    fn_80245DA8();
}

void fn_8024E554(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80245390(M2C_UNK, s32, s32, s32, s32);

    fn_80245390(2, arg0, arg1, arg2, arg3);
    lbl_8046E56C[0] = arg0;
}

void fn_8024E5A4(void) {
    void fn_802451B4(M2C_UNK, s32);

    fn_802451B4(2, lbl_8046E56C[0]);
}

void fn_8024E5B4(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);

    lbl_8046E570[0] = fn_80244F60(6, arg0, arg1, arg2, arg0);
}

void fn_8024E5F4(void) {
    void fn_802451B4(M2C_UNK, s32);

    fn_802451B4(6, lbl_8046E570[0]);
}

void fn_8024E604(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);

    lbl_8046E574[0] = fn_80244F60(5, arg0, arg1, arg2, arg0);
}

void fn_8024E644(void) {
    void fn_802451B4(M2C_UNK, s32);

    fn_802451B4(5, lbl_8046E574[0]);
}

void fn_8024E654(void) {
    M2C_UNK fn_80245E70();
    fn_80245E70();
}

s32 fn_8024E658(s32 fmt, ...) {
 s32 fn_8021AC84(char *,const char *,va_list);
 void fn_80244ED8(s32);
 extern void *lbl_80413050[];
 extern void *lbl_8046E738[];
 va_list ap;
 void *obj;
 memset(lbl_8046E578,0,0x100);
 __builtin_va_info(&ap);
 fn_8021AC84((char *)lbl_8046E578,(const char *)fmt,ap);
 obj=lbl_8046E738[0];
 if(obj) {
  M2C_FIELD(((u8 *)((u8 *)lbl_80413050)),void **,0xC)=lbl_8046E578;
  M2C_FIELD(*(void **)obj,void (**)(void *,void *),0x24)(obj,((u8 *)((u8 *)lbl_80413050))+4);
 }
 fn_80244ED8((s32)lbl_8046E578);
 obj=lbl_8046E738[0];
 if(obj) return M2C_FIELD(*(void **)obj,s32 (**)(void *,void *),0x24)(obj,((u8 *)((u8 *)lbl_80413050))+0x6C);
 return (s32)obj;
}

void fn_8024E774(void) {
    M2C_UNK fn_80245738(M2C_UNK);
    extern void *lbl_80413124[];
    extern void *lbl_8046E738[];
    void *p;

    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80413124)) + 4);
    }
    fn_80245738(6);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, ((u8 *)((u8 *)lbl_80413124)) + 0x6C);
    }
}

s32 fn_8024E7F0(void) {
    return 0;
}

s32 fn_8024E7F8(void) {
    return 0;
}

s32 fn_8024E800(void *arg0) {
    s32 fn_8022F074(void *);
    return (fn_8022F074(arg0) - 4) == 0;
}

M2C_UNK fn_8024E82C(s32 arg0, s32 arg1) {
    s32 fn_8022FCC0();
    if (arg0 == 0) {
        return;
    }
    fn_8022FCC0(arg0, arg1);
}

s32 fn_8024E83C(s32 arg0) {
    s32 fn_8022FEE8(s32);
    return fn_8022FEE8(arg0);
}

void fn_8024E840(s32 arg0) {

    fn_8022E908(arg0, 0);
}

void fn_8024E848(void) {
    M2C_UNK fn_8022EA50();
    fn_8022EA50();
}

void fn_8024E84C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_8022ECA4();
    M2C_UNK fn_8022F418(s32, s32);
    fn_8022EDE4(arg0);
    fn_8022ECA4(arg0, arg1, arg2, arg3, (s64) arg4 << 11);
    fn_8022F418(arg0, arg4);
}

s32 fn_8024E8B8(s32 arg0) {
    M2C_UNK fn_8022F154();
    return fn_8022F154(arg0);
}

void fn_8024E8BC(s32 arg0) {
    M2C_UNK fn_8022F270();
    fn_8022F270();
    fn_8022EDE4(arg0);
}

s32 fn_8024E8F0(s32 arg0) {
    M2C_UNK fn_8022F074();
    return fn_8022F074(arg0);
}

void fn_8024E8F4(void *arg0, s32 arg1, s32 arg2) {

}

void fn_8024E8F8(void *arg0, s32 arg1, s32 arg2) {

}

void fn_8024E8FC(void) {
    void fn_80287830(void);
    void fn_8028790C(void *, s32);
    extern u8 fn_8024E92C[];
    fn_80287830();
    fn_8028790C(fn_8024E92C, 0);
}

void fn_8024E92C(M2C_UNK arg0, s32 arg1);
void fn_8024E92C(M2C_UNK arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);

    fn_8024E658(arg1);
}

void fn_8024E938(void) {
    void fn_802878BC();
    fn_802878BC();
}

s32 fn_8024E93C(s32 arg0, s32 arg1) {
    return 0x301F;
}

void fn_8024E944(void) {
    M2C_UNK fn_80287920();
    fn_80287920();
}

void fn_8024E948(void) {
    void fn_80287BC4();
    fn_80287BC4();
}

s32 fn_8024E94C(void *arg0, void *arg1);
s32 fn_8024E94C(void *arg0, void *arg1) {
    s32 fn_8028910C(void *, s32);
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg1, s32 *, 0x38) % 8) * 0x38;
    s32 count;
    s32 result;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        count = 0;
    } else {
        count = M2C_FIELD(entry, s32 *, 0xF8);
    }
    result = count == 1;
    if (M2C_FIELD(arg1, void **, 0xA0) != NULL) {
        result = fn_8028910C(M2C_FIELD(arg1, void **, 0xA0), M2C_FIELD(arg1, s32 *, 0xA4)) == 1;
    }
    return result;
}

s32 fn_8024E9D0(void *arg0, s32 arg1);
s32 fn_8024E9D0(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0xFC);
}

s32 fn_8024EA08(void *arg0, s32 arg1);
s32 fn_8024EA08(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0x11;
    }
    return M2C_FIELD(entry, s32 *, 0x104);
}

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2) {
    s32 tmp[6];
    s32 width;
    s32 height;

    width = arg1[3];
    height = arg1[4];
    arg2[0x12] = height;
    arg2[0x11] = width;
    if (arg1[2] != 3) {
        arg2[1] = arg1[0];
        arg2[2] = width;
        arg2[3] = height;
        return;
    }
    fn_8024C4BC(arg1[0], width, height, tmp);
    width = tmp[3];
    arg2[1] = tmp[0];
    arg2[2] = width;
    arg2[3] = height;
    width = tmp[1];
    arg2[6] = tmp[4];
    arg2[5] = width;
    arg2[7] = height / 2;
    width = tmp[5];
    arg2[9] = tmp[2];
    arg2[10] = width;
    arg2[11] = height / 2;
}

void fn_8024EAFC(void *arg0) {
    M2C_UNK fn_802868F8();
    fn_802868F8(M2C_FIELD(arg0, s32 *, 0xC8));
}

s32 fn_8024EB04(s32 arg0);

void fn_8024ED78(void *arg0);

void fn_8024EFDC(void *arg0,void *arg1,s32 *arg2,s32 *arg3);

void fn_8024FBDC(void *arg0);

s32 fn_80251D08(void);

void fn_80252938(void *arg0, s32 arg1);

void fn_80252F08(void *arg0);

void fn_80252FCC(void *arg0, s8 *arg1);

void fn_80253178(void *arg0, s32 arg1);

s32 fn_80253198(void *arg0);

void fn_802532D8(void *arg0, M2C_UNK arg1, s32 arg2);

void fn_802532F0(void *arg0, M2C_UNK arg1, s32 *arg2);

s32 fn_80253358(s32 *arg0);

s32 fn_80253370(void *arg0);

s32 fn_802533D8(void *arg0);

void fn_80253520(void *arg0, s32 *arg1, s32 *arg2);

void fn_80254834(s32 arg0, s32 arg1, s32 arg2);

void fn_802548E0(void *arg0, s32 arg1);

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
#pragma cplusplus reset

void fn_8026ED68(void *arg0);

void fn_8026F6D0(s32 arg0, s32 arg1);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_80279F54(s32 base, s32 width, s32 height, void *arg3);

s32 fn_8027A8AC(void *arg0);

s32 fn_8027D5B0(void *arg0, s32 *arg1);

s32 fn_8027D794(s32 arg0,s32 arg1);

s32 fn_8027E6B4(s32 arg0, s32 arg1, s32 *arg2);

void fn_8027E758(void *arg0, s32 arg1, s32 arg2);

s32 fn_8027E764(void *arg0, void *arg1);

s32 fn_8027FE28(void *arg0, s32 *arg1);

void * fn_80282778(s32 arg0, s32 arg1, void *arg2);

void fn_8028280C(void *arg0);

s32 fn_80282818(void *arg0,s32 *arg1);

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282AFC(void *arg0, s32 *out);

s32 fn_80282B20(void *arg0, s32 *out);

s32 fn_80282B68(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BD4(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282BF8(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C1C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C44(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282C8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282CB0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D1C(void *arg0, s32 ar2);

s32 fn_80282D64(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282D8C(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282E88(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282EAC(void *arg0, s32 arg1, s32 *arg2);

s32 fn_80282ED0(void *arg0, s32 arg1, s32 *arg2);

s32 fn_802868F8();

void fn_80287830(void);
void fn_802878BC(void);

void fn_8028790C(void *arg0, s32 arg1);

s32 fn_80287920(u8 *arg0, s32 arg1);

void fn_80287BC4(s32 *arg0);

s32 fn_802890B8(void *arg0, s32 arg1);

s32 fn_8028910C(void *arg0, s32 arg1);

void fn_80289160(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_8026EC24(s32 arg0, s32 arg1);

/* .rodata of this file (0x803CEA50-0x803CF5A0), in ROM order; after the code so that the functions see only their extern declarations */
const char lbl_803CEA50[0x320] = "E1122629 mwPlySetFrmSync: handle is invalid.\0E2010801 mwPlyGetFrmSync: handle is invalid.\0E410131 mwPlyGetFrm: handle is invalid.\0E4110902 Don't use another type get/rel frame API together.\0E1122614 mwPlyGetCurFrm: handle is invalid.\0E1122618 mwPlyIsNextFrmReady: handle is invalid.\0E05111910 mwl_convPtypeFromSFD : Invalid Ptype\0E201301 MWSFD: GetFps failed.\0E301271 mwsffrm_DecideFrmType() : Invalid Pstruct\0E05111911 mwl_convPtypeToSFD : Invalid Ptype\0E410132 mwPlyRelFrm: handle is invalid.\0E1122615 mwPlyRelCurFrm: handle is invalid.\0E3122201 mwPlyGetNextPicUsr: handle is invalid.\0E202231 mwPlyGetNumSkipDisp: handle is invalid.\0E7060504 SFH_Create return NULL.\0E7060505 SFH_Create return NULL.\0E409171 mwPlyGetNumRemainFrm: handle is invalid.\0E602201 mwPlyGetPlayingHdrInf: handle is invalid.";
const char lbl_803CED70[0x338] = "E1122633 mwPlyEntryFname: handle is invalid.\0E10915B mwPlyEntryFname: fname is NULL.\0E204021: mwPlyEntryFname: Can't entry file'%s'\0E1122634 mwPlyStartSeamless: handle is invalid.\0E1122642 mwPlyLinkStm: handle is invalid.\0E1122641 mwPlySetLpFlg: handle is invalid.\0E1122630 mwPlyStartFnameLp: handle is invalid.\0E10915A mwPlyStartFnameLp: fname is NULL.\0E1122631 mwPlyReleaseLp: handle is invalid.\0E1122635 mwPlyReleaseSeamless: handle is invalid.\0E1122636 mwPlyEntryAfs: handle is invalid.\0E008311 mwPlyEntryAfs: can't entry pid=%d fid=%d\0E1122632 mwPlyStartAfsLp: handle is invalid.\0E407023 mwPlyEntryFnameRange: handle is invalid.\0E407024 mwPlyStartFnameRangeLp: handle is invalid.\0E1122637 mwPlyGetSlFname: handle is invalid.\0E10821B : Invalid value of stm_no : %d\0%08x.%08x\0E05080801 framerate of movie is invalid.\0\0\0\0";

extern u8 lbl_803CFD24[];
extern u8 lbl_803CFD34[];
extern u8 lbl_803CFD48[];
extern u8 lbl_803CFD5C[];
extern u8 lbl_803CFD6C[];
extern u8 lbl_803CFD74[];
extern u8 lbl_803CFD88[];
extern u8 lbl_803CFD98[];
extern u8 lbl_803CFDD0[];
extern u8 lbl_803CFDE0[];
extern u8 lbl_803CFDE8[];
__declspec(section ".data") s32 lbl_804124B0[2] = { 2048, 0 };
void *lbl_804124B8[53] = {
    &lbl_803CFD24, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x804124B8 size 0xD4 */  /* no declaration in owner */
void *lbl_8041258C[53] = {
    &lbl_803CFD34, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x8041258C size 0xD4 */  /* no declaration in owner */
void *lbl_80412660[53] = {
    &lbl_803CFD48, 0, (void *)1, 0,
    (void *)0x0000000A, &lbl_803CFD5C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    (void *)1, 0, (void *)0x0000000B, &lbl_803CFD6C,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412660 size 0xD4 */  /* no declaration in owner */
void *lbl_80412734[53] = {
    &lbl_803CFD74, 0, (void *)1, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0, 0, 0,
    0,  0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412734 size 0xD4 */  /* no declaration in owner */
void *lbl_80412808[53] = {
    &lbl_803CFD88, 0, (void *)2, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, (void *)0x0000000A,
    &lbl_803CFD98, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412808 size 0xD4 */  /* no declaration in owner */
void *lbl_804128DC[53] = {
    &lbl_803CFDD0, 0, (void *)3, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, (void *)0x0000000B,
    &lbl_803CFDE0, 0, (void *)4, &lbl_803CFDE8,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x804128DC size 0xD4 */  /* no declaration in owner */

extern u8 lbl_803CFEC0[];
extern u8 lbl_803CFECC[];
extern u8 lbl_803CFE1C[];

extern u8 lbl_803CFE30[];
extern u8 lbl_803CFE68[];
extern u8 lbl_803CFE78[];
extern u8 lbl_803CFE8C[];
extern u8 lbl_803CFEA4[];
extern u8 lbl_803CFEB8[];
extern u8 lbl_803CFEE0[];
extern u8 lbl_803CFEF0[];
extern u8 lbl_803CFEF8[];
__declspec(section ".data") void *lbl_804129B0[53] = { &lbl_803CFE1C, 0, (void *)0x2, 0, (void *)0xB, &lbl_803CFD6C, 0, (void *)0xA, &lbl_803CFD98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412A84[53] = { &lbl_803CFE30, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412B58[53] = { &lbl_803CFE68, 0, (void *)0x2, 0, (void *)0xB, &lbl_803CFD6C, 0, (void *)0xA, &lbl_803CFD98, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412C2C[53] = { &lbl_803CFE78, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412D00[53] = { &lbl_803CFE8C, 0, (void *)0x1, 0, (void *)0xB, &lbl_803CFD6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80412DD4[53] = { &lbl_803CFEA4, 0, (void *)0x2, 0, (void *)0xB, &lbl_803CFD6C, 0, (void *)0x4, &lbl_803CFEB8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
void *lbl_80412EA8[53] = {
    &lbl_803CFEC0, 0, (void *)1, 0,
    (void *)0x0000000B, &lbl_803CFD6C,0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* aration in owner */
void *lbl_80412F7C[53] = {
    &lbl_803CFECC, 0, (void *)1, 0,
    (void *)0x0000000B, &lbl_803CFD6C, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0, 0, 0, 0,
    0
};  /* 0x80412F7C size 0xD4 */  /* no declaration in owner */
__declspec(section ".data") void *lbl_80413050[53] = { &lbl_803CFEE0, 0, (void *)0x1, 0, (void *)0xA, &lbl_803CFEF0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
__declspec(section ".data") void *lbl_80413124[53] = { &lbl_803CFEF8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };
