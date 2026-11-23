/* Functions from 0x8022D1B0 to 0x8022D250, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022D1B0: first parameter of criProcess8026E334 */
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

void fn_8022D1B0(s32 arg0) {
    extern s32 lbl_8040C3E0[];
    lbl_8040C3E0[0] = arg0;
}

s32 fn_8022D1BC(void) {
    s32 fn_802495F0(void);
    s32 fn_8024587C(void);
    s32 fn_80245900(void);
    M2C_UNK fn_80245990();
    M2C_UNK fn_80245A20();
    M2C_UNK fn_80245AB0();
    M2C_UNK fn_80245B40();
    M2C_UNK fn_80245BD0();
    M2C_UNK fn_80245C60();
    extern s32 lbl_8040C3E0[];
    s32 mode;
    s32 type;

    mode = lbl_8040C3E0[0];
    if (mode == -1) {
        type = fn_802495F0();
        mode = 1;
        if (type == 1) {
            mode = 2;
        }
    }
    switch (mode) {
    case 1:
        fn_8024587C();
        fn_80245900();
        fn_80245990();
        fn_80245A20();
        fn_80245B40();
        fn_80245BD0();
        fn_80245C60();
        fn_80245AB0();
        break;
    case 2:
        fn_80245B40();
        break;
    case 3:
        fn_80245BD0();
        fn_80245C60();
        break;
    }
    return 0;
}

s32 fn_8024587C(void);

s32 fn_80245900(void);
M2C_UNK fn_80245990(s32 arg0, s32 arg1);

s32 fn_80245A20(void);

M2C_UNK fn_80245AB0(s32 arg0);

s32 fn_80245B40(void);

s32 fn_80245BD0(void);

s32 fn_80245C60(void);

s32 fn_802495F0(void);

__declspec(section ".data") s32 lbl_8040C3E0[2] = { -1, 0 };
