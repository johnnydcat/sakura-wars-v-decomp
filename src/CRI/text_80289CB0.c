/* Functions from 0x80289CB0 to 0x80289DCC, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80289CB0_20AC: what S_criProcess8026E334_80289CB0.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_80289CB0: first parameter of criProcess8026E334 */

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

void fn_80292FDC(void);

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 cvFsTell(void *arg0);

s32 cvFsSeek(s32 arg, s32 arg1, s32 arg2);

M2C_UNK cvFsReqRd(void *arg0, s32 arg1, s32 arg2);

void cvFsStopTr(void *arg0);

void cvFsExecServer(void);

s32 cvFsGetStat(void *arg0);

s32 cvFsGetSctLen(void *arg0);

s32 cvFsGetNumTr(void *arg0);

s32 cvFsIsAvailableRetry(void *arg0);

typedef struct Str803D2868 {
    /* 0x000 */ char s0[0xB]; /* "pfs_cvfs.c" */
    /* 0x00B */ char sB[0xC]; /* "pfsCvfsSeek" */
    /* 0x017 */ u8 pad17[0x1];
} Str803D2868;
void pfsCvfsSeek(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK cvFsSeek(s32, s32, s32);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const Str803D2868 lbl_803D2868;
    s32 mode;

    switch (arg2) {
    case 0:
        mode = 0;
        break;
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    default:
        fn_8028FD98(lbl_803D2868.s0, 0x8A, lbl_803D2868.sB, 0, -100);
        return;
    }
    cvFsSeek(arg0, arg1, mode);
}

void fn_80289D04(void) {
    M2C_UNK cvFsTell();
    cvFsTell();
}

void fn_80289D08(void) {
    M2C_UNK cvFsReqRd();
    cvFsReqRd();
}

void fn_80289D0C(void *arg0) {
    cvFsStopTr(arg0);
}

s32 fn_80289D10(void) {
    s32 cvFsGetStat();
    s32 temp_r3;

    temp_r3 = cvFsGetStat();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

void fn_80289D68(void) {
    M2C_UNK cvFsGetSctLen();
    cvFsGetSctLen();
}

void fn_80289D6C(void) {
    M2C_UNK cvFsGetNumTr();
    cvFsGetNumTr();
}

s64 fn_80289D70(void) {
    s32 cvFsGetNumTr();

    return cvFsGetNumTr();
}

void fn_80289D98(void) {
    void cvFsExecServer(void);

    cvFsExecServer();
    fn_80292FDC();
}

void fn_80289DBC(void) {
    M2C_UNK cvFsIsAvailableRetry();
    cvFsIsAvailableRetry();
}

void *fn_80289DC0(void) {
    extern u8;
extern void *lbl_803D27F8[];

    return &lbl_803D27F8;
}

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

__declspec(section ".rodata") void *lbl_803D27F8[28] = { &fn_80289D98, 0, 0, 0, 0, 0, &pfsCvfsSeek, &fn_80289D04, &fn_80289D08, 0, &fn_80289D0C, &fn_80289D10, &fn_80289D68, 0, &fn_80289D6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, &fn_80289D70, &fn_80289DBC };
const Str803D2868 lbl_803D2868 = {
    "pfs_cvfs.c",
    "pfsCvfsSeek"
};
