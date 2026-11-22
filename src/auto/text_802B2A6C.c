/* nw4r::ut::DvdLockedFileStream (ut_DvdLockedFileStream.cpp), with its data: the vtable (.data), the static mutex
   (.bss), DvdLockedFileStream::typeInfo, the static thread queue and the initialised flag (.sbss), and the file's
   static initialiser (the former auto/text_802B2E50.c, merged: a static initialiser is the last function of its file). */
#include "common.h"
#include "cls/Obj80416020.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_802B2B00_arg0 { void *f0; } Vfn_802B2B00_arg0;

M2C_UNK lbl_804A65A8[6] = { 0 }; /* sMutex (OSMutex) */
void *lbl_80570200 = 0;           /* DvdLockedFileStream::typeInfo, = RuntimeTypeInfo(&DvdFileStream::typeInfo) */
s32 lbl_80570208[2] = { 0 };      /* sThreadQueue (OSThreadQueue) */
u8 lbl_80570210 = 0;              /* sInitialized */
extern void *lbl_80416020[26];    /* the vtable, defined after the functions */

void *fn_802B2A70(Obj80416020 *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSInitThreadQueue(void *);
    M2C_UNK __ct__Q34nw4r2ut13DvdFileStreamFl();
    M2C_UNK OSInitMutex();
    extern M2C_UNK lbl_804A65A8[6];
    s32 temp_r31;

    __ct__Q34nw4r2ut13DvdFileStreamFl();
    ((Vfn_802B2B00_arg0 *)arg0)->f0 = lbl_80416020;
    arg0->f6F = 0;
    temp_r31 = OSDisableInterrupts();
    if (lbl_80570210 == 0) {
        OSInitMutex(lbl_804A65A8);
        OSInitThreadQueue(lbl_80570208);
        lbl_80570210 = 1;
    }
    OSRestoreInterrupts(temp_r31);
    return arg0;
}

void *fn_802B2B00(Obj80416020 *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSInitThreadQueue(void *);
    M2C_UNK __ct__Q34nw4r2ut13DvdFileStreamFPC11DVDFileInfob();
    M2C_UNK OSInitMutex();
    extern M2C_UNK lbl_804A65A8[6];
    s32 temp_r31;

    __ct__Q34nw4r2ut13DvdFileStreamFPC11DVDFileInfob();
    ((Vfn_802B2B00_arg0 *)arg0)->f0 = lbl_80416020;
    arg0->f6F = 0;
    temp_r31 = OSDisableInterrupts();
    if (lbl_80570210 == 0) {
        OSInitMutex(lbl_804A65A8);
        OSInitThreadQueue(lbl_80570208);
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

#pragma peephole off /* hack: needed for the target's code (pmin-verified); no natural form found */
void fn_802B2BF0(Obj80416020 *arg0) {
    M2C_UNK Close__Q34nw4r2ut13DvdFileStreamFv();
    Close__Q34nw4r2ut13DvdFileStreamFv();
    arg0->f6F = 0;
}
s32 fn_802B2C30(void *arg0, s32 arg1, s32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSSleepThread(void *);
    M2C_UNK OSUnlockMutex(M2C_UNK *);
    s32 OSTryLockMutex(M2C_UNK *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    M2C_UNK Read__Q34nw4r2ut13DvdFileStreamFPvUl(void *, s32, s32);
    extern M2C_UNK lbl_804A65A8[6];
    s32 ret = 0;
    s32 rc;

    rc = OSDisableInterrupts();
    while (OSTryLockMutex(lbl_804A65A8) == 0) {
        OSSleepThread(lbl_80570208);
        if (((u8)((Obj80416020 *)arg0)->f6F) != 0) {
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
    OSWakeupThread(lbl_80570208);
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
    s32 ret = 0;
    s32 rc;

    rc = OSDisableInterrupts();
    while (OSTryLockMutex(lbl_804A65A8) == 0) {
        OSSleepThread(lbl_80570208);
        if (((u8)((Obj80416020 *)arg0)->f6F) != 0) {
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
    OSWakeupThread(lbl_80570208);
    OSRestoreInterrupts(rc);
    return ret;
}

void fn_802B2DF0(Obj80416020 *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK Cancel__Q34nw4r2ut13DvdFileStreamFv(void *);
    M2C_UNK OSWakeupThread(M2C_UNK *);
    s32 temp_r3;

    temp_r3 = OSDisableInterrupts();
    arg0->f6F = 1;
    OSWakeupThread(lbl_80570208);
    OSRestoreInterrupts(temp_r3);
    Cancel__Q34nw4r2ut13DvdFileStreamFv(arg0);
}

extern void CancelAsync__Q34nw4r2ut13DvdFileStreamFPFlPQ34nw4r2ut8IOStreamPv_vPv();
extern void GetSize__Q34nw4r2ut13DvdFileStreamCFv();
extern void Seek__Q34nw4r2ut13DvdFileStreamFlUl();
extern void Tell__Q34nw4r2ut13DvdFileStreamCFv();
extern void fn_8029BCB0(); extern void fn_8029BCC0(); extern void fn_8029BCD0(); extern void fn_8029BCE0();
extern void fn_8029BCF0(); extern void fn_8029BD00(); extern void fn_8029BD10(); extern void fn_8029BD20();
extern void fn_8029BD30(); extern void fn_8029BD40(); extern void fn_8029BD50(); extern void fn_8029BD60();
extern void fn_802B22F0(); extern void fn_802B2300();

/* __vt__Q34nw4r2ut19DvdLockedFileStream */
void *lbl_80416020[26] = {
    0, 0, &fn_8029BD60, &fn_802B2B90,
    &fn_802B2BF0, &fn_802B2C30, &fn_8029BD50, &fn_802B22F0,
    &fn_802B2300, &fn_8029BD20, &fn_8029BD30, &fn_8029BD00,
    &fn_8029BCF0, &fn_8029BCD0, &fn_8029BCC0, &fn_8029BCB0,
    &GetSize__Q34nw4r2ut13DvdFileStreamCFv, &Seek__Q34nw4r2ut13DvdFileStreamFlUl, &fn_802B2DF0, &CancelAsync__Q34nw4r2ut13DvdFileStreamFPFlPQ34nw4r2ut8IOStreamPv_vPv,
    &fn_8029BD10, &fn_8029BCE0, &Tell__Q34nw4r2ut13DvdFileStreamCFv, &fn_802B2D10,
    &fn_8029BD40, 0
};

/* ---- the static initialiser (.ctors) */
void fn_802B2E50(void) {
    extern s32 typeInfo__Q34nw4r2ut13DvdFileStream;
    lbl_80570200 = &typeInfo__Q34nw4r2ut13DvdFileStream;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31C8)(void) = (void (*)(void))fn_802B2E50;
