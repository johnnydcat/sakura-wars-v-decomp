/* Functions from 0x80280D10 to 0x80280F58, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80280D10: first parameter of criProcess8026E334 */

s32 SFLIB_SetErr();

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

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 SFLIB_CheckHn(void *arg0);

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CC4(s32 arg0, s32 arg1);

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2);

s32 fn_80280CE4(s32 arg0, s32 arg1);

s32 fn_80280D10(SFD_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_CheckHn();
    s32 count;
    SFUSR_WORK *w;

    if (SFLIB_CheckHn() != 0) {
        return SFLIB_SetErr(0, 0xFF000191);
    }
    count = arg0->tr[8].bufin;
    w = arg0->tr[8].hn;
    if (count == 8) {
        return SFLIB_SetErr(arg0, 0xFF000602);
    }
    w->ent[arg1].f0 = arg2;
    w->ent[arg1].f4 = arg3;
    w->ent[arg1].f8 = 0;
    w->ent[arg1].fC = 0;
    fn_802702E0((void *)arg0, count, arg1, &w->ent[arg1]);
    return 0;
}

s32 fn_80280DD0(void) {
    return 0;
}

s32 fn_80280DD8(void) {
    return 0;
}

s32 fn_80280DE0(SFD_OBJ *arg0) {
    if (fn_80280CE4(((s32)arg0), 8) != 1 && fn_802709D8(((s32)arg0), arg0->tr[8].bufin) == 1) {
        fn_80280CD4(((s32)arg0), 8, 1);
    }
    if (fn_80280CC4(((s32)arg0), 8) != 1 && fn_802709A0(((s32)arg0), arg0->tr[8].bufin) == 1) {
        fn_80280CB4(((s32)arg0), 8, 1);
    }
    return 0;
}

s32 fn_80280E78(SFD_OBJ *arg0) {
    void fn_802702E0(void *, s32, s32, void *);
    s32 zero;
    s32 i;
    SFUSR_WORK *w;
    SFUSR_ENT *e;
    s32 temp_r27;

    w = &arg0->usr;
    zero = 0;
    arg0->tr[8].hn = w;
    temp_r27 = arg0->tr[8].bufin;
    w->x0 = zero;
    for (i = 0, e = w->ent; i < 3; i++, e++) {
        w->ent[i].f0 = zero;
        w->ent[i].f4 = zero;
        w->ent[i].f8 = zero;
        w->ent[i].fC = zero;
        fn_802702E0(arg0, temp_r27, i, e);
    }
    return 0;
}

s32 fn_80280EF8(void) {
    return 0;
}

s32 fn_80280F00(void) {
    return 0;
}

s32 fn_80280F08(void) {
    return 0;
}

s32 fn_80280F10(void) {
    return 0;
}

s32 fn_80280F18(void) {
    return 0;
}

void fn_80280F20(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

void fn_80280F2C(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

void fn_80280F38(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

void fn_80280F44(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000601);
}

s32 fn_80280F50(void) {
    return 0;
}

/* .rodata 0x803D1F80-0x803D1FC0: a function table of this file (used by text_802519D4.c) */
const void *const lbl_803D1F80[16] = {
    (const void *)fn_80280DD0, (const void *)fn_80280DD8, (const void *)fn_80280DE0, (const void *)fn_80280E78,
    (const void *)fn_80280EF8, (const void *)fn_80280F00, (const void *)fn_80280F08, (const void *)fn_80280F10,
    (const void *)fn_80280F18, (const void *)fn_80280F20, (const void *)fn_80280F2C, (const void *)fn_80280F38,
    (const void *)fn_80280F44, (const void *)fn_80280F50, 0, 0
};

