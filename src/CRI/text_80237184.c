/* Functions from 0x80237184 to 0x802371EC, a part of text_80232500.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* T_S_criProcess8026E334_80237184_20AC: what S_criProcess8026E334_80237184.f20AC points to (struct conversion, step 5) */
/* S_criProcess8026E334_80237184: first parameter of criProcess8026E334 */
/* .bss of this file (0x80454AC0-0x80454AC8), in ROM order */

s32 lbl_80454AC0[1] = {0};
volatile s32 lbl_80454AC4[1] = {0};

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

void ADXCRS_Init(void) {

    lbl_80454AC4[0]++;
    if (lbl_80454AC4[0] == 1) {
        lbl_80454AC0[0] = 0;
    }
}

void ADXCRS_Finish(void) {

    lbl_80454AC4[0]--;
    if (lbl_80454AC4[0] == 0) {
        lbl_80454AC0[0] = 0;
    }
}

void ADXCRS_Lock(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void ADXCRS_Unlock(void) {
    M2C_UNK fn_80244D70();
    fn_80244D70();
}

void ADXCRS_Enter(void) {

}

void ADXCRS_Leave(void) {

}

M2C_UNK fn_80244D08(void);

M2C_UNK fn_80244D70(void);

