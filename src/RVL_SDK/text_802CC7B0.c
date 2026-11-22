/* Functions from 0x802CC7B0 to 0x802CC9D8, a part of text_802CC7B0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern void *lbl_804A6CD0[4];

#include "stdarg.h"

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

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
