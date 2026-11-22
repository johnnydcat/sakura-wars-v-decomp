/* Functions from 0x802CC7B0 to 0x802CC9E0, a part of text_802CC7B0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_804A6CD0[4];

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

s32 fn_802C7200(void *arg0,s32 arg1,s32 arg2,s32 arg3,void (*cb)(s32,s32));

void fn_802CC7B0(s32 arg0) {
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[arg0];

    M2C_FIELD(p, s32 *, 0x998) = 0;
    M2C_FIELD(p, s32 *, 0x99C) = 0;
    M2C_FIELD(p, s16 *, 0x9A0) = 0;
    M2C_FIELD(p, s32 *, 0x9A4) = 0;
    M2C_FIELD(p, s32 *, 0x9A8) = 0;
}

s32 fn_802CC7E0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32)) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_802C7040(void *, s32, s32, s32, void (*)(s32, s32));
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = M2C_FIELD(p, s32 *, 0x8BC);
    connected = M2C_FIELD(p, s32 *, 0x8DC);
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = (fn_802C7040)(p + 0x160, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

s32 fn_802CC8B0(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32)) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 fn_802C7200(void *, s32, s32, s32, void (*)(s32, s32));
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = M2C_FIELD(p, s32 *, 0x8BC);
    connected = M2C_FIELD(p, s32 *, 0x8DC);
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = (fn_802C7200)(p + 0x160, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

void fn_802CC980(s32 arg0, ...) {

}

s32 fn_802CC9D0(void) {
    extern s32 lbl_8056F638;
    return lbl_8056F638;
}

s32 fn_802C7040(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32));
