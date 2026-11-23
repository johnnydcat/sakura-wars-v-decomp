/* Functions from 0x8024BC5C to 0x8024BC74, a part of text_8024B954.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
/* S_criProcess8026E334_8024BC5C: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */
/* .bss of this file (0x8046E560-0x8046E568), in ROM order */
void *lbl_8046E560[2] = {0};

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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

;
;
;
;
;

  ;

;

void fn_80249CF4(void);

void fn_8024BC5C(void) {
    void fn_80249CF4(void);
    extern u8 lbl_803CE9F8[];

    lbl_8046E560[0] = lbl_803CE9F8;
    fn_80249CF4();
}

void fn_8024BC70(void) {

}

/* unit-local structs (m2 fork A) */

/* unit-local structs (m2 fork A) */

/* .rodata of this file (0x803CE9F8-0x803CEA50), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") u8 lbl_803CE9F8[0x58] = "\nCRI CFT/WII Ver.2.15 Build:Oct 28 2009 11:37:48\n\0Append: MW4302 WII30Jul2008Patch04\n\0\0";
