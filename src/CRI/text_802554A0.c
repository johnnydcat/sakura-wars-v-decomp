/* Functions from 0x802554A0 to 0x80255570, a part of text_80252228.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/mwsfd.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_802554A0: first parameter of criProcess8026E334 */
/* S80255554: first parameter of fn_80255554 */
#define S80255554_MEMBERS \
    u8 p0[0x554]; \
    s32 f554;
typedef struct S80255554 { S80255554_MEMBERS } S80255554;
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */

M2C_UNK MWSFSVM_Error(s32, ...);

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

s32 fn_80251760(void *arg0, s32 arg1);

void fn_80251794(s32 arg0);

s32 MWSFD_Malloc(MWPLY_OBJ *arg0, s32 arg1) {
    M2C_UNK MWSFSVM_Error(s32, ...);
    
    s32 result;

    if (arg1 < 0) {
        return 0;
    }
    if (arg0->cwk_cnt >= 0x20) {
        MWSFSVM_Error((s32) "E2053001 MWSFD_Malloc: cnt over.");
        return 0;
    }
    if (arg0->cwk_buf != 0) {
        result = fn_80251760(arg0, arg1);
    } else {
        result = ((s32 (*)(s32)) fn_80251794)(arg1);
    }
    if (result == 0) {
        MWSFSVM_Error((s32) "E2053001 MWSFD_Malloc: cnt over.");
        return 0;
    }
    ((s32 *) ((u8 *) arg0 + 0x558))[arg0->cwk_cnt] = result;
    arg0->cwk_cnt += 1;
    return result;
}

void fn_80255554(S80255554 *arg0) {
    arg0->f554 = 0;
}

s32 fn_80255560(MWPLY_OBJ *arg0) {
    return arg0->cwk_cnt;
}

s32 fn_80255568(void) {
    return 0;
}

