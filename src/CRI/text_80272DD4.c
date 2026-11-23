/* Functions from 0x80272DD4 to 0x80272F0C, a part of text_80272868.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* T_S_criProcess8026E334_80272DD4_20AC: what S_criProcess8026E334_80272DD4.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_80272DD4: first parameter of criProcess8026E334 */
/* SFD_OBJ: first parameter of fn_80272E84 */
/* pointee structs (pointer analysis, s58) */
typedef struct S80272E84_f2024 S80272E84_f2024;
/* S80272E84_f2024: the MPV transfer work at SFD_OBJ.tr[1].hn (T_fn_802739F4_state in text_80272F0C.c) */
#define S80272E84_f2024_MEMBERS \
    u8 p0[0x40]; \
    s32 f40[68]; \
    s32 f150; \
    s32 f154;
struct S80272E84_f2024 { S80272E84_f2024_MEMBERS };

s32 SFLIB_SetErr();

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

s32 fn_80270348(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 SFLIB_CheckHn(void *arg0);

s32 fn_80272DD4(void) {
    return 0;
}

s32 fn_80272DDC(void) {
    return 0;
}

s32 fn_80272DE4(SFD_OBJ *arg0) {
    fn_80270988(((s32)arg0), arg0->tr[0].bufout, 1);
    return 0;
}

s32 fn_80272E10(void) {
    return 0;
}

s32 fn_80272E18(void) {
    return 0;
}

s32 fn_80272E20(void) {
    return 0;
}

s32 fn_80272E28(void) {
    return 0;
}

s32 fn_80272E30(void) {
    return 0;
}

s32 fn_80272E38(void) {
    return 0;
}

void fn_80272E40(SFD_OBJ *arg0, s32 arg1) {
    fn_80270348(((s32)arg0), arg0->tr[0].bufout, arg1);
}

void fn_80272E4C(SFD_OBJ *arg0, s32 *arg1, s32 *arg2) {
    fn_802704A0(((s32)arg0), arg0->tr[0].bufout, *arg1, *arg2);
}

void fn_80272E64(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000501);
}

void fn_80272E70(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000501);
}

s32 fn_80272E7C(void) {
    return 0;
}

s32 fn_80272E84(SFD_OBJ *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 SFLIB_SetErr(M2C_UNK, M2C_UNK);
    s32 SFLIB_CheckHn();
    S80272E84_f2024 *temp_r5;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000171);
    }
    if (arg1 - 0xBC > 0x43U) {
        return 0;
    }
    temp_r5 = arg0->tr[1].hn;
    temp_r5->f150 = arg3;
    temp_r5->f154 = arg4;
    temp_r5->f40[arg1 - 0xBC] = arg2;
    return 0;
}

/* .rodata of this file (0x803D1B98-0x803D1BD8) */

const void *const lbl_803D1B98[16] = {
    (const void *)fn_80272DD4, (const void *)fn_80272DDC, (const void *)fn_80272DE4, (const void *)fn_80272E10,
    (const void *)fn_80272E18, (const void *)fn_80272E20, (const void *)fn_80272E28, (const void *)fn_80272E30,
    (const void *)fn_80272E38, (const void *)fn_80272E40, (const void *)fn_80272E4C, (const void *)fn_80272E64,
    (const void *)fn_80272E70, (const void *)fn_80272E7C, 0, 0
};

