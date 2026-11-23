/* Functions from 0x8022D250 to 0x8022D278, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022D250: first parameter of criProcess8026E334 */
/* S_criProcess8026E334_vt: pointer type inferred from use (tinf): criProcess8026E334:vt, criProcess8026E334:vt2, criUpdate8026E334:vt */
/* .bss of this file (0x80451A80-0x80451A88), in ROM order */
s32 lbl_80451A80[2] = {0};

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

void fn_8022D250(void) {

    lbl_80451A80[0] = lbl_80451A80[0] + 1;
}

void fn_8022D264(void) {
    lbl_80451A80[0] = lbl_80451A80[0] - 1;
}

