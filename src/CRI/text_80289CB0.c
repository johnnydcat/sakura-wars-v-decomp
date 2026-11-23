/* Functions from 0x80289CB0 to 0x80289DCC, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803D27F8.h"
#include "cls/S80243920.h"
/* structs of this unit (struct conversion, hgen) */
/* T_S_criProcess8026E334_80289CB0_20AC: what S_criProcess8026E334_80289CB0.f20AC points to (struct conversion, step 5) */
#define T_S_criProcess8026E334_80289CB0_20AC_MEMBERS \
    void *f0; \
    S80243920 *f4; \
    u8 p8[0x34]; \
    void *f3C; \
    u8 p40[0x4]; \
    s32 f44;
typedef struct T_S_criProcess8026E334_80289CB0_20AC { T_S_criProcess8026E334_80289CB0_20AC_MEMBERS } T_S_criProcess8026E334_80289CB0_20AC;
/* S_criProcess8026E334_80289CB0: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_80289CB0_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    T_S_criProcess8026E334_80289CB0_20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4; \
    s32 f20B8;
typedef struct S_criProcess8026E334_80289CB0 { S_criProcess8026E334_80289CB0_MEMBERS } S_criProcess8026E334_80289CB0;
#include "cls/Obj803D1C28.h"

s32 fn_8027E748(s32, s32);

typedef struct TReleaseSlot_8026FE60_vt {
    u8 p0[0xC];
    void (*fC)(void *);
} TReleaseSlot_8026FE60_vt;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((TReleaseSlot_8026FE60_vt *)(*(void **)obj))->fC(obj);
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

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

s32 cvFsTell(void *arg0);

s32 cvFsSeek(s32 arg, s32 arg1, s32 arg2);

M2C_UNK cvFsReqRd(void *arg0, s32 arg1, s32 arg2);

void cvFsStopTr(void *arg0);

void cvFsExecServer(void);

s32 cvFsGetStat(void *arg0);

s32 cvFsGetSctLen(void *arg0);

s32 cvFsGetNumTr(void *arg0);

s32 cvFsIsAvailableRetry(void *arg0);

static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80289CB0_20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_80289CB0 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_80289CB0 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((void (*)(void *, s32, s32, s32 *))vt->f3C)((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_80289CB0 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        T_S_criProcess8026E334_80289CB0_20AC *vt2 = ((S_criProcess8026E334_80289CB0 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_80289CB0 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_80289CB0 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_80289CB0 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(vt2->f4, &lo, &hi);
        ((S_criProcess8026E334_80289CB0 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_80289CB0 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    T_S_criProcess8026E334_80289CB0_20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S_criProcess8026E334_80289CB0 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S_criProcess8026E334_80289CB0 *)arg0)->f20B8;
    cur = ((S_criProcess8026E334_80289CB0 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*(void **)((S_criProcess8026E334_80289CB0 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((S_criProcess8026E334_80289CB0 *)arg0)->f20AC;
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}


void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void pfsCvfsSeek(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK cvFsSeek(s32, s32, s32);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2868[24];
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
        fn_8028FD98(lbl_803D2868, 0x8A, lbl_803D2868 + 0xB, 0, -100);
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

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") void *lbl_803D27F8[28] = { &fn_80289D98, 0, 0, 0, 0, 0, &pfsCvfsSeek, &fn_80289D04, &fn_80289D08, 0, &fn_80289D0C, &fn_80289D10, &fn_80289D68, 0, &fn_80289D6C, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, &fn_80289D70, &fn_80289DBC };
const char lbl_803D2868[24] = 
    "pfs_cvfs.c\0"
    "pfsCvfsSeek\0";
