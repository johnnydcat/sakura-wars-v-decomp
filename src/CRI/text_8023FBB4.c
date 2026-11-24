/* Functions from 0x8023FBB4 to 0x8023FCAC, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8023FBB4: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x80456270-0x8045AB88), in ROM order; the first two are used only by text_8023ED88.c, whose code
   shows they are not its own (defining them there changes its code) */
#pragma sdata_threshold 0

s32 lbl_80456378[1] = {0};
s32 lbl_8045637C[0x41] = {0};

;
;
;
;
;
;
;

;
;
;
;
;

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

#include "stdarg.h"



static struct HookSlot s_slots[8][6];

static s32 s_running[8];
static s32 s_counts[8];

  ;

void LSC_EntryErrFunc(s32 arg0, s32 arg1) {

    if (arg0 == 0) {
        lbl_80456378[0] = 0;
        lbl_8045637C[0] = 0;
        return;
    }
    lbl_80456378[0] = arg0;
    lbl_8045637C[0] = arg1;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void LSC_CallErrFunc(const char *fmt, ...) {
void fn_802499D0(s32,M2C_UNK,s32,s32);
va_list ap;
void (*callback)(s32,char *);
s32 *base=lbl_80456378;
__builtin_va_info(&ap);
fn_802499D0((s32)(base+2),0x100,(s32)fmt,(s32)ap);
callback=(void (*)(s32,char *))base[0];
if (callback) callback(base[1],(char *)(base+2));
}

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3);

static u8 lbl_804552C4s[12];

