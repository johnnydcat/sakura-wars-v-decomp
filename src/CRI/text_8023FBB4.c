/* Functions from 0x8023FBB4 to 0x8023FCAC, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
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

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

typedef struct ReportHookBte {
    /* 0x00 */ void (*fn)(s32, void *);
    /* 0x04 */ s32 arg;
} ReportHookBte;
typedef struct HookState {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 depth;
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ ReportHookBte report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ HookCallback pad368[8];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;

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

