/* Functions from 0x80257B20 to 0x80257C70, a part of text_802559F8.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cls/S80256B18.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80257B20: first parameter of criProcess8026E334 */
/* S80257B24: first parameter of MPVERR_InitErrInf */
#define S80257B24_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10;
typedef struct S80257B24 { S80257B24_MEMBERS } S80257B24;
/* pointee structs (pointer analysis, s58) */
/* ---- data moved from CRI/text_80255570.c ---- */
void *lbl_80471E10[6] = {0};

typedef struct HookOwner57B40 { s32 address; } HookOwner57B40;
extern void *lbl_80471E10[];

/* Data-cache block instructions with no mwcc intrinsic (dcbi, dcbz_l), as one-instruction inline asm helpers,
   and CRI's locked-cache loops over them: when the saved HID2 has LCE set (bit 0x10000000), invalidate
   (and, for the allocating form, zero-allocate in the locked cache) n 32-byte blocks from p. */

void fn_80257B20(void) {

}

void MPVERR_InitErrInf(S80257B24 *arg0) {
    arg0->f0 = 0;
    arg0->f4 = 0;
    arg0->f8 = 0;
    arg0->fC = 0;
    arg0->f10 = 0;
}

s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2) {
    s32 MPVLIB_CheckHn();
    s32 *var_r4;
    HookOwner57B40 owner;
    owner = *(HookOwner57B40 *)&arg0;

    if (owner.address == 0) {
        var_r4 = (s32 *) lbl_80471E10;
    } else {
        if (MPVLIB_CheckHn() != 0) {
            lbl_80471E10[2] = (void *) 0xFF030203;
            if (lbl_80471E10[0] != NULL) {
                ((void (*)(s32, s32)) lbl_80471E10[0])((s32) lbl_80471E10[1], 0xFF030203);
            }
            return 0xFF030203;
        }
        var_r4 = (s32 *) (owner.address + 0xBDC);
    }
    var_r4[0] = (s32) arg1;
    var_r4[1] = arg2;
    return 0;
}

typedef struct V_fn_80257BE8_arg0 {
    u8 p0[0xBDC];
    void (*fBDC)(s32);
} V_fn_80257BE8_arg0;
s32 MPVERR_SetCode(S80256B18 *arg0, s32 arg1) {
    V_fn_80257BE8_arg0 *self = (V_fn_80257BE8_arg0 *)arg0;
    extern void *lbl_80471E10[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        lbl_80471E10[2] = (void *) arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32)) lbl_80471E10[0];
            if (temp_r12 != NULL) {
                temp_r12((s32) lbl_80471E10[1]);
            }
        }
    } else {
        arg0->fBE4 = arg1;
        if (arg1 != 0) {
            temp_r12 = self->fBDC;
            if (temp_r12 != NULL) {
                temp_r12(arg0->fBE0);
            }
        }
    }
    return arg1;
}

s32 MPVLIB_CheckHn(void *arg0);

