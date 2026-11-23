/* Functions from 0x80280F58 to 0x8028111C, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/sfd.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80280F58: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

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

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3);

s32 fn_80270924(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 fn_80280268(void *arg0);

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CE4(s32 arg0, s32 arg1);

s32 fn_80280F58(void) {
    return 0;
}

s32 fn_80280F60(void) {
    return 0;
}

s32 fn_80280F68(SFD_OBJ *arg0) {
    s32 fn_8027E748(s32,s32);
    s32 fn_802709A0(s32,s32);
    s32 fn_802709D8(s32,s32);
    s32 fn_80280CC4(s32,s32);
    s32 fn_80280CE4(s32,s32);
    s32 fn_80280268(void *);
    void fn_80280CB4(s32,s32,s32);
    void fn_80280CD4(s32,s32,s32);
    s32 ready;
    if (fn_8027E748(((s32)arg0),5)==0) return 0;
    if (fn_80280CE4(((s32)arg0),6)!=1 && fn_802709D8(((s32)arg0),arg0->tr[6].bufin)==1) {
        if (fn_8027E748(((s32)arg0),15)==0) ready=1;
        else ready=fn_80280268((void *)arg0)!=0;
        if (ready) fn_80280CD4(((s32)arg0),6,1);
    }
    if (fn_80280CC4(((s32)arg0),6)!=1 && fn_802709A0(((s32)arg0),arg0->tr[6].bufin)==1)
        fn_80280CB4(((s32)arg0),6,1);
    return 0;
}

s32 fn_80281054(void) {
    return 0;
}

s32 fn_8028105C(void) {
    return 0;
}

s32 fn_80281064(void) {
    return 0;
}

s32 fn_8028106C(void) {
    return 0;
}

s32 fn_80281074(void) {
    return 0;
}

s32 fn_8028107C(void) {
    return 0;
}

void fn_80281084(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000701);
}

void fn_80281090(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000701);
}

s32 fn_8028109C(SFD_OBJ *arg0, s32 *arg1, s32 arg2) {
    s32 fn_802708F4(void *, s32, s32 *, s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = arg0->x54;
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        *arg1 = 0;
        return 0;
    }
    temp_r3 = fn_802708F4(arg0, arg0->tr[6].bufin, arg1, arg2);
    if (temp_r3 != 0) {
        return temp_r3;
    }
    return 0;
}

void fn_80281100(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270924(void *, s32, s32, s32);
    fn_80270924(arg0, arg0->tr[6].bufin, arg1, arg2);
}

s32 fn_80281114(void) {
    return 0;
}

/* .rodata 0x803D1FC0-0x803D2000: a function table of this file (used by text_802519D4.c) */

const void *const lbl_803D1FC0[16] = {
    (const void *)fn_80280F58, (const void *)fn_80280F60, (const void *)fn_80280F68, (const void *)fn_80281054,
    (const void *)fn_8028105C, (const void *)fn_80281064, (const void *)fn_8028106C, (const void *)fn_80281074,
    (const void *)fn_8028107C, (const void *)fn_80281084, (const void *)fn_80281090, (const void *)fn_8028109C,
    (const void *)fn_80281100, (const void *)fn_80281114, 0, 0
};
