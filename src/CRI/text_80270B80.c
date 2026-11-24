/* Functions from 0x80270B80 to 0x80270EA4, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80270B80: first parameter of criProcess8026E334 */

/* block of the SFD handle that starts at SFD_OBJ.xD98 (counter queues at 0xEFC..0x1018) */
typedef struct SFD_D98 {
    void *x0;
    u8 p4[0x160];
    s32 total;
    s32 count;
    s32 hist[32];
    s32 f1EC;
    s32 f1F0;
    u8 p1F4[0x4];
    s32 f1F8;
    s32 f1FC;
    s32 q[32];
} SFD_D98;

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

s32 SFD_SetConcatPlay(s32 arg0) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    void SFSET_SetCond(s32, s32, s32);

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000161);
    }
    SFSET_SetCond(arg0, 0x31, 1);
    return 0;
}

s32 SFCON_IsEndcodeSkip(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    return fn_8027E748(arg0, 0x31) != 0;
}

s32 SFCON_IsSystemEndcodeSkip(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x38) != 0) {
        return 1;
    }
    return 0;
}

s32 SFCON_IsVideoEndcodeSkip(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x39) != 0) {
        return 1;
    }
    return 0;
}

void SFCON_UpdateConcatTime(SFD_OBJ *arg0, s32 arg1) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    SFD_D98 *base;
    s32 count;
    s32 total;

    base = (SFD_D98 *)arg0->timefn;
    SFLIB_LockCs(sp8);
    count = base->count + 1;
    total = base->total + arg1;
    base->total = total;
    base->hist[count % 32] = total;
    base->count = count;
    SFLIB_UnlockCs(sp8);
}

M2C_UNK SFCON_WriteTotSmplQue(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    SFD_D98 *base;
    s32 count;
    s32 total;
    s32 read;

    base = (SFD_D98 *)arg0->timefn;
    SFLIB_LockCs(sp8);
    read = base->f1FC;
    count = base->f1F8;
    if (count - read >= 0x20) {
        arg2 = 0;
    } else {
        base->f1EC = arg2;
        arg2 = 1;
        base->q[count % 32] = arg1;
        count = base->f1F8;
        total = base->f1F0;
        count += 1;
        base->f1F8 = count;
        total += arg1;
        base->f1F0 = total;
    }
    SFLIB_UnlockCs(sp8);
    return arg2;
}

s32 SFCON_ReadTotSmplQue(SFD_OBJ *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK SFLIB_LockCs();
    M2C_UNK SFLIB_UnlockCs();
    u8 sp8[8];
    SFD_D98 *base;
    s32 result;

    base = (SFD_D98 *)arg0->timefn;
    SFLIB_LockCs(sp8);
    if (base->f1F8 - base->f1FC <= 0) {
        *arg1 = -1;
        result = 0;
    } else {
        result = 1;
        *arg2 = base->f1EC;
        *arg1 = base->q[base->f1FC % 32];
        base->f1FC = base->f1FC + 1;
    }
    SFLIB_UnlockCs(sp8);
    return result;
}

s32 SFLIB_CheckHn(void *arg0);

M2C_UNK SFLIB_LockCs(M2C_UNK *arg0);

M2C_UNK SFLIB_UnlockCs(M2C_UNK *arg0);

void SFSET_SetCond(s32 arg0, s32 arg1, s32 arg2);
