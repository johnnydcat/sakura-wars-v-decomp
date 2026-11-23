/* Functions from 0x8022D148 to 0x8022D1B0, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022D148: first parameter of criProcess8026E334 */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */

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

typedef struct CallbackPair {
    /* 0x0 */ void (*func0)(s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ void (*func1)(s32);
    /* 0xC */ s32 arg1;
} CallbackPair;
/* .bss of this file (0x80451A70-0x80451A80), in ROM order */
CallbackPair lbl_80451A70 = {0};

void ADXT_ExecLscSvr(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void LSC_ExecServer(void);
    CallbackPair *pair;
    void (*func)(s32);

    pair = &lbl_80451A70;
    ADXCRS_Enter();
    func = pair->func0;
    if (func) {
        func(pair->arg0);
    }
    LSC_ExecServer();
    func = pair->func1;
    if (func) {
        func(pair->arg1);
    }
    ADXCRS_Leave();
}

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

void LSC_ExecServer(void);

