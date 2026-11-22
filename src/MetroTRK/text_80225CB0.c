/* MetroTRK Portable/serpoll.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80225CB0 to 0x80225DF8, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

s32 fn_80225814(void);

s32 fn_80225828(void *arg0, s32 arg1);

s32 fn_80225A74(void *arg0);
void fn_80225B40(void *arg0, s32 arg1);

s32 fn_80225CB0(void) {
    s32 fn_80226818(s32 *, s32 *);
    void fn_802268D8(s32);
    s32 fn_80226928(void *, u32);
    s32 fn_80226C50(s32, s32 *, s32);
    s32 data[0x220];
    s32 buf[0x10];
    s32 spC;
    s32 sp8;
    s32 id;

    if (fn_80225814() <= 0) {
        return -1;
    }
    id = fn_80226818(&spC, &sp8);
    fn_80226928((void *) sp8, 0);
    if (fn_80225828(buf, 0x40) == 0) {
        fn_80226C50(sp8, buf, 0x40);
        id = spC;
        if (buf[0] - 0x40 > 0) {
            if (fn_80225828(data, buf[0] - 0x40) == 0) {
                fn_80226C50(sp8, data, buf[0]);
            } else {
                fn_802268D8(id);
                id = -1;
            }
        }
    } else {
        fn_802268D8(id);
        id = -1;
    }
    return id;
}
void TRKGetInput(void) {
    s32 fn_80225CB0();
    M2C_UNK fn_80225DA8();
    if (fn_80225CB0() != -1) {
        fn_80225DA8();
    }
}

M2C_UNK fn_80225DA8(s32 arg0);
M2C_UNK fn_80225DA8(s32 arg0) {
    M2C_UNK fn_80225A74(void *);
    void fn_80225B40(void *, s32);
    s32 buf[4];

    fn_80225B40(buf, 2);
    buf[2] = arg0;
    fn_80225A74(buf);
}

s32 TRKInitializeSerialHandler(void) {
    return 0;
}

s32 fn_80225DF0(void) {
    return 0;
}

s32 fn_80226818(s32 *arg0, s32 *arg1);

void fn_802268D8(s32 arg0);

s32 fn_80226928(void *arg0, u32 arg1);

s32 fn_80226C50(s32 arg0, s32 *arg1, M2C_UNK arg2);

void *gTRKInputPendingPtr = 0; /* serpoll.c */
