/* Functions from 0x80244C38 to 0x80244D08, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80244C38: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80460E28-0x80460E38), in ROM order */
volatile s32 lbl_80460E28[1] = {0};
s32 lbl_80460E2C[1] = {0};
volatile s32 lbl_80460E30[2] = {0};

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

void SJCRS_Init(void) {

    lbl_80460E30[0]++;
    if (lbl_80460E30[0] == 1) {
        lbl_80460E28[0] = 0;
    }
}

void SJCRS_Finish(void) {

    lbl_80460E30[0]--;
    if (lbl_80460E30[0] == 0) {
        lbl_80460E28[0] = 0;
    }
}

void SJCRS_Lock(void) {
    s32 OSDisableInterrupts();

    if (lbl_80460E28[0] == 0) {
        lbl_80460E2C[0] = OSDisableInterrupts();
    }
    lbl_80460E28[0]++;
}

void SJCRS_Unlock(void) {
M2C_UNK OSRestoreInterrupts(s32);
lbl_80460E28[0]--;
if(lbl_80460E28[0]==0) OSRestoreInterrupts(lbl_80460E2C[0]);
}

void SJERR_CallErr(void *arg0) {
    void SVM_CallErr1();
    SVM_CallErr1();
}

void SVM_CallErr1(s32 arg0);

