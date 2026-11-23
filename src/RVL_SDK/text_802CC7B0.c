/* Functions from 0x802CC7B0 to 0x802CC9E0, a part of text_802CC7B0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802CC8B0_p T_fn_802CC8B0_p;
#define T_fn_802CC8B0_p_MEMBERS \
    u8 p0[0x8BC]; \
    s32 f8BC; \
    u8 p8C0[0x1C]; \
    s32 f8DC; \
    u8 p8E0[0xB8]; \
    s32 f998; \
    s32 f99C; \
    s16 f9A0; \
    u8 p9A2[0x2]; \
    s32 f9A4; \
    s32 f9A8;
struct T_fn_802CC8B0_p { T_fn_802CC8B0_p_MEMBERS };

extern void *lbl_804A6CD0[4];

static volatile u16 __VIRegsBA380[59] : 0xCC002000;

s32 WPADiSendReadData(void *arg0,s32 arg1,s32 arg2,s32 arg3,void (*cb)(s32,s32));

void WPADiClearMemBlock(s32 arg0) {
    extern void *lbl_804A6CD0[];
    T_fn_802CC8B0_p *p = lbl_804A6CD0[arg0];

    p->f998 = 0;
    p->f99C = 0;
    p->f9A0 = 0;
    p->f9A4 = 0;
    p->f9A8 = 0;
}

s32 WPADWriteExtReg(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32)) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 WPADiSendWriteData(void *, s32, s32, s32, void (*)(s32, s32));
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = ((T_fn_802CC8B0_p *)p)->f8BC;
    connected = ((T_fn_802CC8B0_p *)p)->f8DC;
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = (WPADiSendWriteData)(p + 0x160, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

s32 WPADReadExtReg(s32 chan, s32 arg1, s32 arg2, s32 arg3, void (*cb)(s32, s32)) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 WPADiSendReadData(void *, s32, s32, s32, void (*)(s32, s32));
    extern void *lbl_804A6CD0[];
    u8 *p = lbl_804A6CD0[chan];
    M2C_UNK level;
    s32 connected;
    s32 ret;

    level = OSDisableInterrupts();
    ret = ((T_fn_802CC8B0_p *)p)->f8BC;
    connected = ((T_fn_802CC8B0_p *)p)->f8DC;
    OSRestoreInterrupts(level);
    if (ret != -1) {
        if (connected == 0) {
            ret = -2;
        } else {
            ret = (WPADiSendReadData)(p + 0x160, arg1, arg2, arg3 | 0x04A40000, cb) ? 0 : -2;
        }
    }
    if (ret != 0 && cb != NULL) {
        cb(chan, ret);
    }
    return ret;
}

void DEBUGPrint(s32 arg0, ...) {

}

s32 WUDIsLinkedWBC(void) {
    extern s32 _linkedWBC;
    return _linkedWBC;
}

s32 WPADiSendWriteData(void *arg0, s32 arg1, s32 arg2, s32 arg3, void (*arg4)(s32, s32));
