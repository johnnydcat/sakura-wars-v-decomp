/* Functions from 0x802B2A6C to 0x802B2E50, found by decomp-toolkit. */
#include "common.h"

M2C_UNK lbl_804A65A8[6] = { 0 };


void *fn_802B2A70(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSInitThreadQueue(void *);
    M2C_UNK __ct__Q34nw4r2ut13DvdFileStreamFl();
    M2C_UNK OSInitMutex();
    extern M2C_UNK lbl_80416020[26];
    extern M2C_UNK lbl_804A65A8[6];
    extern M2C_UNK lbl_80570208;
    extern u8 lbl_80570210;
    s32 temp_r31;

    __ct__Q34nw4r2ut13DvdFileStreamFl();
    M2C_FIELD(arg0, void **, 0) = lbl_80416020;
    M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    temp_r31 = OSDisableInterrupts();
    if (lbl_80570210 == 0) {
        OSInitMutex(lbl_804A65A8);
        OSInitThreadQueue(&lbl_80570208);
        lbl_80570210 = 1;
    }
    OSRestoreInterrupts(temp_r31);
    return arg0;
}

void *fn_802B2B00(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSInitThreadQueue(void *);
    M2C_UNK __ct__Q34nw4r2ut13DvdFileStreamFPC11DVDFileInfob();
    M2C_UNK OSInitMutex();
    extern M2C_UNK lbl_80416020[26];
    extern M2C_UNK lbl_804A65A8[6];
    extern M2C_UNK lbl_80570208;
    extern u8 lbl_80570210;
    s32 temp_r31;

    __ct__Q34nw4r2ut13DvdFileStreamFPC11DVDFileInfob();
    M2C_FIELD(arg0, void **, 0) = lbl_80416020;
    M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    temp_r31 = OSDisableInterrupts();
    if (lbl_80570210 == 0) {
        OSInitMutex(lbl_804A65A8);
        OSInitThreadQueue(&lbl_80570208);
        lbl_80570210 = 1;
    }
    OSRestoreInterrupts(temp_r31);
    return arg0;
}

void *fn_802B2B90(void *arg0, s32 arg1) {
    M2C_UNK __dt__Q34nw4r2ut13DvdFileStreamFv(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        __dt__Q34nw4r2ut13DvdFileStreamFv(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma push
#pragma peephole off
void fn_802B2BF0(void *arg0) {
    M2C_UNK Close__Q34nw4r2ut13DvdFileStreamFv();
    Close__Q34nw4r2ut13DvdFileStreamFv();
    M2C_FIELD(arg0, s8 *, 0x6F) = 0;
}
#pragma pop
s32 fn_802B2C30(void *arg0, s32 arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSSleepThread(void *);
    M2C_UNK OSUnlockMutex(M2C_UNK *);
    s32 OSTryLockMutex(M2C_UNK *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    M2C_UNK Read__Q34nw4r2ut13DvdFileStreamFPvUl(void *, s32, s32);
    extern M2C_UNK lbl_804A65A8[6];
    extern M2C_UNK lbl_80570208;
    s32 ret = 0;
    s32 rc;

    rc = OSDisableInterrupts();
    while (OSTryLockMutex(lbl_804A65A8) == 0) {
        OSSleepThread(&lbl_80570208);
        if (M2C_FIELD(arg0, u8 *, 0x6F) != 0) {
            OSRestoreInterrupts(rc);
            ret = 0;
            goto check;
        }
    }
    OSRestoreInterrupts(rc);
    ret = 1;
check:
    if (ret == 0) {
        return -3;
    }
    ret = Read__Q34nw4r2ut13DvdFileStreamFPvUl(arg0, arg1, arg2);
    rc = OSDisableInterrupts();
    OSUnlockMutex(lbl_804A65A8);
    OSWakeupThread(&lbl_80570208);
    OSRestoreInterrupts(rc);
    return ret;
}
s32 fn_802B2D10(void *arg0, s32 arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSSleepThread(void *);
    M2C_UNK OSUnlockMutex(M2C_UNK *);
    s32 OSTryLockMutex(M2C_UNK *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    M2C_UNK Peek__Q34nw4r2ut13DvdFileStreamFPvUl(void *, s32, s32);
    extern M2C_UNK lbl_804A65A8[6];
    extern M2C_UNK lbl_80570208;
    s32 ret = 0;
    s32 rc;

    rc = OSDisableInterrupts();
    while (OSTryLockMutex(lbl_804A65A8) == 0) {
        OSSleepThread(&lbl_80570208);
        if (M2C_FIELD(arg0, u8 *, 0x6F) != 0) {
            OSRestoreInterrupts(rc);
            ret = 0;
            goto check;
        }
    }
    OSRestoreInterrupts(rc);
    ret = 1;
check:
    if (ret == 0) {
        return -3;
    }
    ret = Peek__Q34nw4r2ut13DvdFileStreamFPvUl(arg0, arg1, arg2);
    rc = OSDisableInterrupts();
    OSUnlockMutex(lbl_804A65A8);
    OSWakeupThread(&lbl_80570208);
    OSRestoreInterrupts(rc);
    return ret;
}

void fn_802B2DF0(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK Cancel__Q34nw4r2ut13DvdFileStreamFv(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    extern M2C_UNK lbl_80570208;
    s32 temp_r3;

    temp_r3 = OSDisableInterrupts();
    M2C_FIELD(arg0, s8 *, 0x6F) = 1;
    OSWakeupThread(&lbl_80570208);
    OSRestoreInterrupts(temp_r3);
    Cancel__Q34nw4r2ut13DvdFileStreamFv(arg0);
}

