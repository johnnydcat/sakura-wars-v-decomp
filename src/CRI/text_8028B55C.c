/* Functions from 0x8028B55C to 0x8028BC74, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/rofs.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8028B55C: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
struct SJ_OBJ *obj;
if(type==5) {
obj=*slot;
if(obj) {
SJ_Destroy(obj);
*slot=0;
}
}
}

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

/* unit-local structs (m2 fork A) */

/* unit-local structs (m2 fork A) */

void fn_8028AE84(void *arg0);

s32 RFHN_ReqRdG(void *h, s32 arg1, s32 arg2);

s32 RFHN_GetStatG(void *arg0);

M2C_UNK RFHN_StopTrG(void *arg0);

s32 RFHN_IsAvailableRetryG(void *arg0);

/* unit-local structs (m2 fork A) */
s32 fn_8028B55C(s32 arg0) {
    extern const u8;
extern void *lbl_803D2AEC[];
    extern const ROFS_IF *lbl_80570100;
    const ROFS_IF *table = (const ROFS_IF *)lbl_803D2AEC;

    lbl_80570100 = table;
    return table->Init(arg0);
}

/* unit-local structs (m2 fork A) */
void fn_8028B574(void) {
    void fn_8028FE80(void);
    extern const ROFS_IF *lbl_80570100;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        lbl_80570100->Finish();
        lbl_80570100 = NULL;
    }
}

/* unit-local structs (m2 fork A) */
typedef struct Str803D2958 {
    /* 0x000 */ char s0[0xA]; /* "rofs_if.c" */
    /* 0x00A */ char sA[0x13]; /* "ROFS_SetPfsFuncTbl" */
    /* 0x01D */ char s1D[0xF]; /* "ROFS_AddVolume" */
    /* 0x02C */ char s2C[0xF]; /* "ROFS_DelVolume" */
    /* 0x03B */ char s3B[0x12]; /* "ROFS_SetDefVolume" */
    /* 0x04D */ char s4D[0x12]; /* "ROFS_GetDefVolume" */
    /* 0x05F */ char s5F[0xA]; /* "ROFS_Open" */
    /* 0x069 */ char s69[0xF]; /* "ROFS_OpenRange" */
    /* 0x078 */ char s78[0x10]; /* "ROFS_GetFileSiz" */
    /* 0x088 */ char s88[0x12]; /* "ROFS_GetFileSiz64" */
    /* 0x09A */ char s9A[0x12]; /* "ROFS_GetVolumeInf" */
    /* 0x0AC */ char sAC[0xD]; /* "ROFS_LoadDir" */
    /* 0x0B9 */ char sB9[0xC]; /* "ROFS_SetDir" */
    /* 0x0C5 */ char sC5[0xF]; /* "ROFS_SetIsoDir" */
    /* 0x0D4 */ char sD4[0xF]; /* "ROFS_GetDirInf" */
    /* 0x0E3 */ char sE3[0x11]; /* "ROFS_IsExistFile" */
    /* 0x0F4 */ char sF4[0x11]; /* "ROFS_GetNumFiles" */
    /* 0x105 */ char s105[0x12]; /* "ROFS_EntryErrFunc" */
    /* 0x117 */ char s117[0x14]; /* "ROFS_GetScrambleInf" */
    /* 0x12B */ char s12B[0x15]; /* "ROFS_CancelScrambleG" */
} Str803D2958;
s32 ROFS_AddVolume(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = lbl_80570100->Mount(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958.s0, 0xA3, lbl_803D2958.s1D, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
M2C_UNK ROFS_DelVolume(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        lbl_80570100->UnMount(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958.s0, 0xB2, lbl_803D2958.s2C, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
M2C_UNK ROFS_SetDefVolume(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        lbl_80570100->SetDefVolume(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958.s0, 0xC1, lbl_803D2958.s3B, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
s32 ROFS_Open(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return lbl_80570100->Open(arg0, arg1);
    }
    fn_8028FD98(lbl_803D2958.s0, 0xE0, lbl_803D2958.s5F, 0, -0xCB);
    return 0;
}

M2C_UNK fn_8028B7AC(void *arg0) {
    void fn_8028FE80(void);
    void fn_8028AE84(void *);

    fn_8028FE80();
    fn_8028AE84(arg0);
}

M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 RFHN_ReqRdG(void *, s32, s32);

    fn_8028FE80();
    RFHN_ReqRdG((void *)arg0, arg1, arg2);
}

M2C_UNK fn_8028B834(void *arg0) {
    void fn_8028FE80(void);
    M2C_UNK RFHN_StopTrG();

    fn_8028FE80();
    RFHN_StopTrG(arg0);
}

/* unit-local structs (m2 fork A) */
void fn_8028B868(void) {
    extern const ROFS_IF *lbl_80570100;

    if (lbl_80570100 != NULL) {
        lbl_80570100->x30();
    }
}

M2C_UNK fn_8028B884(void *arg0) {
    void fn_8028FE80(void);
    s32 RFHN_GetStatG(void *);

    fn_8028FE80();
    RFHN_GetStatG(arg0);
}

/* unit-local structs (m2 fork A) */
M2C_UNK fn_8028B8B8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        lbl_80570100->x34(arg0, 0);
        return;
    }
    fn_8028FD98(lbl_803D2958.s0, 0x13A, lbl_803D2958.s78, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
M2C_UNK fn_8028B924(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        lbl_80570100->x34(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958.s0, 0x15A, lbl_803D2958.s78, 0, -0xCB);
}

s32 fn_8028B99C(void) {
    void fn_8028FE80(void);

    fn_8028FE80();
    return 0x800;
}

/* unit-local structs (m2 fork A) */
M2C_UNK fn_8028B9C0(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        lbl_80570100->GetVolumeInf(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958.s0, 0x183, lbl_803D2958.s9A, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
s32 ROFS_LoadDir(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = lbl_80570100->LoadDir(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958.s0, 0x199, lbl_803D2958.sAC, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return lbl_80570100->GetDirInf(arg0, arg1, arg2);
    }
    return fn_8028FD98(lbl_803D2958.s0, 0x1C7, lbl_803D2958.sD4, 0, -0xCB);
}

/* unit-local structs (m2 fork A) */
s32 ROFS_IsExistFile(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return lbl_80570100->IsExistFile(arg0);
    }
    fn_8028FD98(lbl_803D2958.s0, 0x1D6, lbl_803D2958.sE3, 0, -0xCB);
    return 0;
}

/* unit-local structs (m2 fork A) */
M2C_UNK ROFS_GetNumFiles(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const ROFS_IF *lbl_80570100;
    extern const Str803D2958 lbl_803D2958;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        lbl_80570100->GetNumFiles(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958.s0, 0x1E6, lbl_803D2958.sF4, 0, -0xCB);
}

M2C_UNK fn_8028BC40(void *arg0) {
    void fn_8028FE80(void);
    s32 RFHN_IsAvailableRetryG(void *);

    fn_8028FE80();
    RFHN_IsAvailableRetryG(arg0);
}

s32 fn_8028C42C(s32 *arg0,s32 arg1);

void fn_8028C764(void);

s32 RFMAI_SetPfsFuncTblG(s32 arg0);

s32 RFMAI_MountG(s32 arg0,s32 arg1,s32 arg2);

s32 RFMAI_UnMountG(s32 arg0);

s32 RFMAI_SetDefVolumeG(s32 arg0);

u8 * fn_8028D954(void);

void * fn_8028D974(void *arg0,s32 arg1);

void * RFMAI_OpenRangeG(s32 arg0,s32 arg1,s32 arg2);

void fn_8028E3D0(void);

s32 fn_8028E5E0(s32 arg0, s32 arg1);

s64 fn_8028E6AC(s32 arg0, s32 arg1);

s32 RFMAI_GetVolumeInfG(s32 arg0, void *arg1);

s32 fn_8028EB38(void *arg0, void *arg1, s32 arg2);

s32 fn_8028EFCC(s32 arg0, RFMAI_DIR *arg1);

s32 fn_8028F258(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8028F3BC(s32 arg0);

s32 fn_8028F530(s32 arg0);

s32 RFMAI_GetDirInfG(s32 arg0,RFMAI_DIRINF *out,s32 max);

void fn_8028F994(s32 arg0, s32 arg1);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE80(void);

s32 RFMAI_GetScrambleInfG(s32 arg0, u8 *arg1);

s32 RFMAI_CancelScrambleG(s32 arg0, s32 arg1, void *arg2);

M2C_UNK fn_80292F18(void);

const Str803D2958 lbl_803D2958 = {
    "rofs_if.c",
    "ROFS_SetPfsFuncTbl",
    "ROFS_AddVolume",
    "ROFS_DelVolume",
    "ROFS_SetDefVolume",
    "ROFS_GetDefVolume",
    "ROFS_Open",
    "ROFS_OpenRange",
    "ROFS_GetFileSiz",
    "ROFS_GetFileSiz64",
    "ROFS_GetVolumeInf",
    "ROFS_LoadDir",
    "ROFS_SetDir",
    "ROFS_SetIsoDir",
    "ROFS_GetDirInf",
    "ROFS_IsExistFile",
    "ROFS_GetNumFiles",
    "ROFS_EntryErrFunc",
    "ROFS_GetScrambleInf",
    "ROFS_CancelScrambleG"
};
const u32 lbl_803D2A98[21] = {
    0x0A524F46, 0x532F5749, 0x49205665, 0x722E322E, 0x31302042, 0x75696C64, 0x3A4F6374, 0x20323820,
    0x32303039, 0x2032313A, 0x31323A32, 0x370A0041, 0x7070656E, 0x643A204D, 0x57343330, 0x32205749,
    0x4933304A, 0x756C3230, 0x30385061, 0x74636830, 0x340A0000
};  /* 0x803D2A98 size 0x54 */  /* no declaration in owner */
__declspec(section ".rodata") void *lbl_803D2AEC[25] = { 0, 0, 0, &fn_8028C42C, &fn_8028C764, &RFMAI_SetPfsFuncTblG, &RFMAI_MountG, &RFMAI_UnMountG, &RFMAI_SetDefVolumeG, &fn_8028D954, &fn_8028D974, &RFMAI_OpenRangeG, &fn_8028E3D0, &fn_8028E5E0, &RFMAI_GetVolumeInfG, &fn_8028EB38, &fn_8028EFCC, &fn_8028F258, &fn_8028F3BC, &fn_8028F530, &RFMAI_GetDirInfG, &fn_8028F994, &fn_8028E6AC, &RFMAI_GetScrambleInfG, &RFMAI_CancelScrambleG };

__declspec(section ".sdata") const ROFS_IF *lbl_80570100 = 0;
