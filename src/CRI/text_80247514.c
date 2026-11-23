/* Functions from 0x80247514 to 0x80247580, a part of text_80247514.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80247514: first parameter of criProcess8026E334 */
/* .bss of this file (0x80461240-0x80461348), in ROM order */
s32 lbl_80461240[1] = {0};
s32 lbl_80461244[0x41] = {0};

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

s32 strncpy(s32 dst, s32 src, s32 n);

s32 RNAERR_EntryErrFunc();

s32 RNAERR_EntryErrFunc(arg0, arg1)
s32 arg0;
s32 arg1;
{

    lbl_80461240[0] = arg0;
    lbl_80461244[0] = arg1;
    return arg0;
}

void RNAERR_CallErrFunc(s32 arg0);
void RNAERR_CallErrFunc(s32 arg0);

/* the error callback work: lbl_80461240 (callback) followed by lbl_80461244 (its argument, then the message) */
typedef struct RNAERR_WORK {
    /* 0x00 */ void (*fn)(s32, u8 *);
    /* 0x04 */ s32 arg;
    /* 0x08 */ u8 msg[0x100];
} RNAERR_WORK;
void RNAERR_CallErrFunc(s32 arg0) {
    M2C_UNK strncpy(s32, s32, s32);
    RNAERR_WORK *base = (RNAERR_WORK *)lbl_80461240;

    strncpy((s32)base->msg, arg0, 0xFF);
    if (base->fn != 0) {
        base->fn(base->arg, base->msg);
    }
}

