/* Functions from 0x8026F6D0 to 0x8026FA8C, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sfd.h"
#include "cls/Obj803D17E8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8026F6D0: first parameter of criProcess8026E334 */
/* SFD_OBJ: first parameter of SFD_SetOutVol */
/* pointee structs (pointer analysis, s58) */

s32 SFLIB_SetErr();

s32 fn_8027E748(s32, s32);

typedef struct T_fn_8026F6D0_temp_r5 {
    u8 pad0[0xC];
    void (*fC)(s32, s32, void *);
} T_fn_8026F6D0_temp_r5;
void SFD_SetOutVol(SFD_OBJ *arg0, s32 arg1) {
    M2C_UNK SFLIB_SetErr();
    M2C_UNK SFLIB_CheckHn();
    s32 fn_8027E748(s32, s32);
    T_fn_8026F6D0_temp_r5 *temp_r5;

    if (SFLIB_CheckHn() != 0) {
        SFLIB_SetErr(0, 0xFF0001A3);
        return;
    }
    if (fn_8027E748(((s32)arg0), 6) != 0) {
        temp_r5 = arg0->tr[7].hn;
        temp_r5->fC(((s32)arg0), arg1, temp_r5);
    }
}

typedef struct T_fn_8026F750_f21BC {
    u8 pad0[0x14];
    void (*f14)(s32, s32, s32);
} T_fn_8026F750_f21BC;
void fn_8026F750(SFD_OBJ *arg0, s32 arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void (*func)(s32, s32, s32);
    T_fn_8026F750_f21BC *hn;

    if (fn_8027E748(((s32)arg0), 6) != 0) {
        hn = arg0->tr[7].hn;
        func = hn->f14;
        if (func != NULL) {
            func(((s32)arg0), arg1, arg2);
        }
    }
}

s32 SFAOAP_Init(void) {
    return 0;
}

s32 SFAOAP_Finish(void) {
    return 0;
}

s32 SFAOAP_ExecServer(Obj803D17E8 *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 SFBUF_GetPrepFlg(s32, s32);
    s32 fn_802709D8(s32, s32);
    s32 SFTRN_GetPrepFlg(s32, s32);
    s32 SFTRN_GetTermFlg(s32, s32);
    void SFTRN_SetPrepFlg(s32, s32, s32);
    void SFTRN_SetTermFlg(s32, s32, s32);

    if (fn_8027E748(((s32)arg0), 6) == 0) {
        return 0;
    }
    if (SFTRN_GetPrepFlg(((s32)arg0), 7) != 1 && SFBUF_GetPrepFlg(((s32)arg0), arg0->f21C4) == 1) {
        SFTRN_SetPrepFlg(((s32)arg0), 7, 1);
    }
    if (SFTRN_GetTermFlg(((s32)arg0), 7) != 1 && fn_802709D8(((s32)arg0), arg0->f21C4) == 1) {
        SFTRN_SetTermFlg(((s32)arg0), 7, 1);
    }
    return 0;
}

s32 SFAOAP_Create(Obj803D17E8 *arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(((s32)arg0), 6) == 0) {
        return 0;
    }
    arg0->f21BC = ((s32)arg0) + 0x261C;
    return 0;
}

s32 SFAOAP_Destroy(void) {
    return 0;
}

s32 SFAOAP_RequestStop(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    fn_8027E748(arg0, 6);
    return 0;
}

s32 SFAOAP_Start(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 SFAOAP_Stop(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 7, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 SFAOAP_Pause(void *arg0, s32 *arg1) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 8, arg1, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

void SFAOAP_GetWrite(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

void SFAOAP_AddWrite(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

void SFAOAP_GetRead(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

void SFAOAP_AddRead(s32 arg0) {
    M2C_UNK SFLIB_SetErr();
    SFLIB_SetErr(arg0, 0xFF000A01);
}

s32 SFAOAP_Seek(void) {
    return 0;
}

s32 SFBUF_GetPrepFlg(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

s32 SFLIB_CheckHn(void *arg0);

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4);

void SFTRN_SetPrepFlg(s32 arg0, s32 arg1, s32 arg2);

s32 SFTRN_GetPrepFlg(s32 arg0, s32 arg1);

void SFTRN_SetTermFlg(s32 arg0, s32 arg1, s32 arg2);

s32 SFTRN_GetTermFlg(s32 arg0, s32 arg1);

/* .rodata of this file (0x803D17E8-0x803D1828), in ROM order; after the code so that the functions see only their extern declarations */

const void *const lbl_803D17E8[16] = {
    (const void *)SFAOAP_Init, (const void *)SFAOAP_Finish, (const void *)SFAOAP_ExecServer, (const void *)SFAOAP_Create,
    (const void *)SFAOAP_Destroy, (const void *)SFAOAP_RequestStop, (const void *)SFAOAP_Start, (const void *)SFAOAP_Stop,
    (const void *)SFAOAP_Pause, (const void *)SFAOAP_GetWrite, (const void *)SFAOAP_AddWrite, (const void *)SFAOAP_GetRead,
    (const void *)SFAOAP_AddRead, (const void *)SFAOAP_Seek, 0, 0
};
