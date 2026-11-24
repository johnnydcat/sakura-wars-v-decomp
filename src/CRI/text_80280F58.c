/* Functions from 0x80280F58 to 0x8028111C, a part of text_8027DE08.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
#include "cri/svm.h"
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


static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

s32 SFBUF_VfrmGetRead(void *arg0, s32 arg1, s32 *arg2, s32 arg3);

s32 SFBUF_VfrmAddRead(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 SFBUF_GetPrepFlg(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 SFTIM_IsVideoTerm(void *arg0);

void SFTRN_SetPrepFlg(s32 arg0, s32 arg1, s32 arg2);

s32 SFTRN_GetPrepFlg(s32 arg0, s32 arg1);

void SFTRN_SetTermFlg(s32 arg0, s32 arg1, s32 arg2);

s32 SFTRN_GetTermFlg(s32 arg0, s32 arg1);

s32 SFVOM_Init(void) {
    return 0;
}

s32 SFVOM_Finish(void) {
    return 0;
}

s32 SFVOM_ExecServer(SFD_OBJ *arg0) {
    s32 fn_8027E748(s32,s32);
    s32 SFBUF_GetPrepFlg(s32,s32);
    s32 fn_802709D8(s32,s32);
    s32 SFTRN_GetPrepFlg(s32,s32);
    s32 SFTRN_GetTermFlg(s32,s32);
    s32 SFTIM_IsVideoTerm(void *);
    void SFTRN_SetPrepFlg(s32,s32,s32);
    void SFTRN_SetTermFlg(s32,s32,s32);
    s32 ready;
    if (fn_8027E748(((s32)arg0),5)==0) return 0;
    if (SFTRN_GetTermFlg(((s32)arg0),6)!=1 && fn_802709D8(((s32)arg0),arg0->tr[6].bufin)==1) {
        if (fn_8027E748(((s32)arg0),15)==0) ready=1;
        else ready=SFTIM_IsVideoTerm((void *)arg0)!=0;
        if (ready) SFTRN_SetTermFlg(((s32)arg0),6,1);
    }
    if (SFTRN_GetPrepFlg(((s32)arg0),6)!=1 && SFBUF_GetPrepFlg(((s32)arg0),arg0->tr[6].bufin)==1)
        SFTRN_SetPrepFlg(((s32)arg0),6,1);
    return 0;
}

s32 SFVOM_Create(void) {
    return 0;
}

s32 SFVOM_Destroy(void) {
    return 0;
}

s32 fn_80281064(void) {
    return 0;
}

s32 SFVOM_Start(void) {
    return 0;
}

s32 SFVOM_Stop(void) {
    return 0;
}

s32 SFVOM_Pause(void) {
    return 0;
}

void SFVOM_GetWrite(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000701);
}

void SFVOM_AddWrite(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000701);
}

s32 fn_8028109C(SFD_OBJ *arg0, s32 *arg1, s32 arg2) {
    s32 SFBUF_VfrmGetRead(void *, s32, s32 *, s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = arg0->x54;
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        *arg1 = 0;
        return 0;
    }
    temp_r3 = SFBUF_VfrmGetRead(arg0, arg0->tr[6].bufin, arg1, arg2);
    if (temp_r3 != 0) {
        return temp_r3;
    }
    return 0;
}

void SFVOM_AddRead(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SFBUF_VfrmAddRead(void *, s32, s32, s32);
    SFBUF_VfrmAddRead(arg0, arg0->tr[6].bufin, arg1, arg2);
}

s32 SFVOM_Seek(void) {
    return 0;
}

/* .rodata 0x803D1FC0-0x803D2000: a function table of this file (used by text_802519D4.c) */

const void *const lbl_803D1FC0[16] = {
    (const void *)SFVOM_Init, (const void *)SFVOM_Finish, (const void *)SFVOM_ExecServer, (const void *)SFVOM_Create,
    (const void *)SFVOM_Destroy, (const void *)fn_80281064, (const void *)SFVOM_Start, (const void *)SFVOM_Stop,
    (const void *)SFVOM_Pause, (const void *)SFVOM_GetWrite, (const void *)SFVOM_AddWrite, (const void *)fn_8028109C,
    (const void *)SFVOM_AddRead, (const void *)SFVOM_Seek, 0, 0
};
