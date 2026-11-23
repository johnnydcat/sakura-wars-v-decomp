/* Functions from 0x8023FBA8 to 0x8023FBB4, a part of text_8023ED88.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8023FBA8: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* ---- data moved from CRI/text_8023FBB4.c ---- */
s32 lbl_80456270[2] = {0};
u8 lbl_80456278[0x100] = {0};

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

void fn_8023FBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {

    lbl_80456270[0] = arg3;
}

/* the same for the decoded run/level/sign in prm */

