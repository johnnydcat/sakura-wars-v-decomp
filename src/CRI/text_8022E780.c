/* Functions from 0x8022E780 to 0x8022FF4C, a part of text_8022CFE0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/S8026EC24.h"
#include "cls/Obj803D27F8.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8022E780: first parameter of criProcess8026E334 */
#define S_criProcess8026E334_8022E780_MEMBERS \
    u8 p0[0x9C8]; \
    s64 f9C8; \
    s64 f9D0; \
    u8 p9D8[0x8]; \
    s64 f9E0; \
    s64 f9E8; \
    u8 p9F0[0x16BC]; \
    struct Obj803D1C28_f20AC *f20AC; \
    u8 p20B0[0x4]; \
    s32 f20B4;
typedef struct S_criProcess8026E334_8022E780 { S_criProcess8026E334_8022E780_MEMBERS } S_criProcess8026E334_8022E780;
/* S8022E7F8: first parameter of adxstmf_create, ADXSTM_BindFile, ADXSTM_GetStat, ADXSTM_Seek, ADXSTM_Tell, ADXSTM_SetBufSize, ADXSTM_SetReqRdSize, fn_8022FD58, fn_8022FDA0, ADXSTM_SetSj (merged: same object) */
#define S8022E7F8_MEMBERS \
    s8 f0; \
    s8 f1; \
    s8 f2; \
    u8 f3; \
    void *f4; \
    s32 f8; \
    s32 fC; \
    s64 f10; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    u8 p24[0xC]; \
    s32 f30; \
    s32 f34; \
    u8 p38[0xC]; \
    s32 f44; \
    s8 f48; \
    s8 f49; \
    u8 p4A[0xA]; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    s32 f60;
typedef struct S8022E7F8 { S8022E7F8_MEMBERS } S8022E7F8;
/* S8022ECA4: first parameter of ADXSTM_BindFileNw, ADXSTM_ReleaseFileNw, ADXSTM_SetEos, ADXSTM_Start, ADXSTM_Start2, ADXSTM_StopNw (merged: same object) */
#define S8022ECA4_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x9]; \
    s32 fC; \
    s64 f10; \
    s32 f18; \
    u8 p1C[0xC]; \
    s32 f28; \
    s32 f2C; \
    u8 p30[0x4]; \
    s32 f34; \
    s32 f38; \
    u8 p3C[0xD]; \
    s8 f49; \
    u8 f4A; \
    u8 f4B; \
    u8 f4C; \
    u8 f4D; \
    u8 p4E[0x2]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    u8 p5C[0x4]; \
    s32 f60;
typedef struct S8022ECA4 { S8022ECA4_MEMBERS } S8022ECA4;
/* S8022EE88: first parameter of ADXSTM_ReleaseFile, fn_8022F00C, fn_8022F04C (merged: same object) */
#define S8022EE88_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x5]; \
    struct Obj803D27F8 *f8; \
    u8 pC[0x1C]; \
    s32 f28; \
    u8 p2C[0x1D]; \
    u8 f49; \
    u8 f4A; \
    u8 f4B; \
    u8 f4C; \
    u8 f4D;
typedef struct S8022EE88 { S8022EE88_MEMBERS } S8022EE88;
/* S8022F2E8: first parameter of ADXSTM_Stop */
#define S8022F2E8_MEMBERS \
    u8 p0[0x1]; \
    u8 f1; \
    u8 f2; \
    u8 p3[0x5]; \
    struct Obj803D27F8 *f8; \
    u8 pC[0x1C]; \
    s32 f28; \
    u8 p2C[0x1E]; \
    s8 f4A; \
    u8 f4B; \
    u8 f4C;
typedef struct S8022F2E8 { S8022F2E8_MEMBERS } S8022F2E8;
/* S8022F3C8: first parameter of ADXSTM_EntryEosFunc, adxstmf_stat_exec, ADXSTMF_ExecHndl (merged: same object) */
#define S8022F3C8_MEMBERS \
    u8 p0[0x1]; \
    s8 f1; \
    s8 f2; \
    u8 p3[0x1]; \
    struct S8022F3C8_f4 *f4; \
    s32 f8; \
    s32 fC; \
    s64 f10; \
    s32 f18; \
    s32 f1C; \
    s32 f20; \
    s32 f24; \
    s32 f28; \
    s32 f2C; \
    s32 f30; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    s8 f48; \
    u8 f49; \
    u8 f4A; \
    u8 f4B; \
    u8 f4C; \
    u8 f4D; \
    u8 p4E[0x2]; \
    s32 f50; \
    s32 f54; \
    s32 f58; \
    s32 f5C; \
    u32 f60;
typedef struct S8022F3C8 { S8022F3C8_MEMBERS } S8022F3C8;
/* S8022FDD8: first parameter of ADXSTM_SetPause */
#define S8022FDD8_MEMBERS \
    u8 p0[0x48]; \
    u8 f48;
typedef struct S8022FDD8 { S8022FDD8_MEMBERS } S8022FDD8;
#include "cls/Obj803D1C28.h"
/* pointee structs (pointer analysis, s58) */
typedef struct S8022F3C8_f4 S8022F3C8_f4;
typedef struct Obj803D1C28_f20AC Obj803D1C28_f20AC;
typedef struct T_fn_8022FEE8_arg0 T_fn_8022FEE8_arg0;
typedef struct T_fn_8022E7F8_arg0 T_fn_8022E7F8_arg0;
typedef struct T_fn_8022E7F8_arg0_f4 T_fn_8022E7F8_arg0_f4;
#define S8022F3C8_f4_MEMBERS \
    void *f0;
struct S8022F3C8_f4 { S8022F3C8_f4_MEMBERS };
#define Obj803D1C28_f20AC_MEMBERS \
    void *f0; \
    void *f4; \
    u8 p8[0x3C]; \
    s32 f44;
struct Obj803D1C28_f20AC { Obj803D1C28_f20AC_MEMBERS };
#define T_fn_8022FEE8_arg0_MEMBERS \
    u8 p0[0x4D]; \
    s8 f4D;
struct T_fn_8022FEE8_arg0 { T_fn_8022FEE8_arg0_MEMBERS };
#define T_fn_8022E7F8_arg0_MEMBERS \
    u8 p0[0x3]; \
    u8 f3;
struct T_fn_8022E7F8_arg0 { T_fn_8022E7F8_arg0_MEMBERS };
#define T_fn_8022E7F8_arg0_f4_MEMBERS \
    void **f0;
struct T_fn_8022E7F8_arg0_f4 { T_fn_8022E7F8_arg0_f4_MEMBERS };
/* .bss of this file (0x804525E0-0x80453638), in ROM order */
s32 lbl_804525E0[1] = {0};
s32 lbl_804525E4 = 0;
s32 lbl_804525E8[1] = {0};
s32 lbl_804525EC[1] = {0};
u8 lbl_804525F0[0x1040] = {0};
s32 lbl_80453630[2] = {0};

s32 fn_8027E748(s32, s32);

extern s32 lbl_8040C3E8[];

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

typedef struct V_ReleaseSlot_8026FE60_obj {
    u8 p0[0xC];
    void (*fC)(void *);
} V_ReleaseSlot_8026FE60_obj;
static void ReleaseSlot_8026FE60(s32 type, void **slot) {
void *obj;
if(type==5) {
obj=*slot;
if(obj) {
((V_ReleaseSlot_8026FE60_obj *)*(void **)obj)->fC(obj);
*slot=0;
}
}
}

typedef struct {
    s32 start;
    s32 size;
} BufRange;

typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;

static s32 HookCallback_GetArg(HookCallback *cb) {
    return cb->arg;
}

M2C_UNK ADXT_ExecFsSvr(void);

void ADXCRS_Lock(void);
void ADXCRS_Unlock(void);

s32 ADXSTM_Init(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    temp_r0 = lbl_804525E0[0] + 1;
    lbl_804525E0[0] = temp_r0;
    if (temp_r0 == 1) {
        memset(lbl_804525F0, 0, 0x1040);
    }
    return 1;
}

void ADXSTM_Finish(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (--lbl_804525E0[0] == 0) {
        memset(lbl_804525F0, 0, 0x1040);
    }
}

void adxstmf_create(void *arg0, s32 arg1, s32 arg2, s32 arg3, void **arg4) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    s32 blocks;
    s32 total;
    s32 first;

    ADXCRS_Lock();
    ((S8022E7F8 *)arg0)->f1 = 1;
    ((S8022E7F8 *)arg0)->f2 = 0;
    ((S8022E7F8 *)arg0)->f4 = arg4;
    ((S8022E7F8 *)arg0)->f8 = arg1;
    ((S8022E7F8 *)arg0)->fC = arg2;
    ((S8022E7F8 *)arg0)->f10 = arg3;
    blocks = arg3 / 2048 + (arg3 % 2048 > 0);
    ((S8022E7F8 *)arg0)->f18 = blocks;
    ((S8022E7F8 *)arg0)->f30 = 0x200;
    ((S8022E7F8 *)arg0)->f5C = 0;
    ((S8022E7F8 *)arg0)->f60 = 0xFFFFF;
    ((S8022E7F8 *)arg0)->f34 = blocks;
    if (arg4 != NULL) {
        first = (*(s32 (**)(void *, s32))((u8 *) ((T_fn_8022E7F8_arg0_f4 *)arg4)->f0 + 0x24))(arg4, 1);
        total = (*(s32 (**)(void *, s32))((u8 *) ((T_fn_8022E7F8_arg0_f4 *)arg4)->f0 + 0x24))(arg4, 0);
        total += first;
        ((S8022E7F8 *)arg0)->f44 = total;
        ((S8022E7F8 *)arg0)->f1C = total;
        ((S8022E7F8 *)arg0)->f20 = total;
    }
    ((S8022E7F8 *)arg0)->f48 = 0;
    ((S8022E7F8 *)arg0)->f0 = 1;
    ADXCRS_Unlock();
}

s32 ADXSTM_Create(s32 arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 *stats;
    u8 *result;
    s32 offset;
    u8 *base;
    s32 i;
    s32 count;

    stats = lbl_8040C3E8;
    ADXCRS_Enter();
    if (arg1 < 0x100) {
        count = stats[0];
        offset = lbl_804525E4 * 0x68;
        base = lbl_804525F0;
        result = NULL;
        for (i = 0; i < count; i++) {
            result = base + offset;
            if ((s8) base[offset] == 0) {
                break;
            }
            offset += 0x68;
        }
        if (i == count) {
            result = NULL;
        } else {
            adxstmf_create(result, 0, 0, 0, (void **) arg0);
            ((T_fn_8022E7F8_arg0 *)result)->f3 = 1;
        }
    } else {
        s32 offset2;
        u8 *base2;
        s32 i2;
        s32 count2;
        offset2 = stats[1] * 0x68;
        count2 = stats[2];
        base2 = lbl_804525F0;
        result = NULL;
        for (i2 = 0; i2 < count2; i2++) {
            result = base2 + offset2;
            if ((s8) base2[offset2] == 0) {
                break;
            }
            offset2 += 0x68;
        }
        if (i2 == count2) {
            result = NULL;
        } else {
            adxstmf_create(result, 0, 0, 0, (void **) arg0);
            ((T_fn_8022E7F8_arg0 *)result)->f3 = 0;
        }
    }
    ADXCRS_Leave();
    return (s32)result;
}
s32 ADXSTM_Destroy();

typedef struct V_fn_8022EA50_arg0 {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 p3[0x5];
    void * f8;
    u8 pC[0x1C];
    s32 f28;
    u8 p2C[0x1D];
    u8 f49;
    u8 f4A;
    u8 f4B;
    u8 f4C;
    u8 f4D;
} V_fn_8022EA50_arg0;
s32 ADXSTM_Destroy(arg0)
V_fn_8022EA50_arg0 *arg0;
{
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsStopTr(void *);
    M2C_UNK ADXT_ExecFsSvr(void);
    void *p;

    ADXCRS_Enter();
    if (arg0 != NULL) {
        ADXCRS_Enter();
        p = arg0->f8;
        if (p != NULL && (s8) arg0->f4A == 0) {
            cvFsStopTr(p);
        }
        ADXCRS_Lock();
        arg0->f1 = 1;
        arg0->f2 = 0;
        arg0->f28 = 0;
        ADXCRS_Unlock();
        ADXCRS_Enter();
        ADXCRS_Lock();
        if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
            arg0->f4C = 1;
            if ((s32) arg0->f4B == 1) {
                arg0->f4B = 0;
            }
        } else {
            arg0->f1 = 1;
        }
        ADXCRS_Unlock();
        ADXCRS_Leave();
        for (;;) {
            if ((s32) arg0->f1 == 1) {
                if (arg0->f28 == 0) {
                    break;
                }
            }
            ADXT_ExecFsSvr();
        }
        ADXCRS_Leave();
        ADXCRS_Enter();
        ADXCRS_Enter();
        p = arg0->f8;
        if (p != NULL && (s8) arg0->f4A == 0) {
            cvFsStopTr(p);
        }
        ADXCRS_Lock();
        arg0->f1 = 1;
        arg0->f2 = 0;
        arg0->f28 = 0;
        ADXCRS_Unlock();
        ADXCRS_Enter();
        ADXCRS_Lock();
        if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
            arg0->f4C = 1;
            if ((s32) arg0->f4B == 1) {
                arg0->f4B = 0;
            }
        } else {
            arg0->f1 = 1;
        }
        ADXCRS_Unlock();
        ADXCRS_Leave();
        for (;;) {
            if ((s32) arg0->f1 == 1) {
                if (arg0->f28 == 0) {
                    break;
                }
            }
            ADXT_ExecFsSvr();
        }
        ADXCRS_Leave();
        ADXCRS_Enter();
        ADXCRS_Enter();
        ADXCRS_Lock();
        if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
            arg0->f4C = 1;
            if ((s32) arg0->f4B == 1) {
                arg0->f4B = 0;
            }
        } else {
            arg0->f1 = 1;
        }
        ADXCRS_Unlock();
        ADXCRS_Leave();
        ADXCRS_Lock();
        if ((s32) arg0->f4D == 1) {
            arg0->f4A = 1;
        }
        arg0->f49 = 0;
        ADXCRS_Unlock();
        ADXCRS_Leave();
        for (;;) {
            if ((s8) arg0->f4D == 0 && (s8) arg0->f4A == 0) {
                break;
            }
            ADXT_ExecFsSvr();
        }
        ADXCRS_Leave();
        arg0->f0 = 0;
        memset(arg0, 0, 0x68);
    }
    ADXCRS_Leave();
}

void ADXSTM_BindFileNw(S8022ECA4 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void ADXSTM_BindFileNw(S8022ECA4 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);
void ADXSTM_BindFileNw(S8022ECA4 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->fC = arg3;
    arg0->f10 = arg4;
    arg0->f18 = (arg4 + 0x7FF) / 0x800;
    arg0->f54 = arg1;
    arg0->f58 = arg2;
    arg0->f49 = 1;
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

void ADXSTM_BindFile(S8022E7F8 *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    M2C_UNK ADXT_ExecFsSvr();

    ADXCRS_Enter();
    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->fC = arg3;
    arg0->f10 = arg4;
    arg0->f18 = (arg4 + 0x7FF) / 0x800;
    arg0->f54 = arg1;
    arg0->f58 = arg2;
    arg0->f49 = 1;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    do {
        ADXT_ExecFsSvr();
    } while (arg0->f49 != 0);
    ADXCRS_Leave();
}

M2C_UNK ADXSTM_ReleaseFileNw(S8022ECA4 *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
    ADXCRS_Lock();
    if ((s32) arg0->f4D == 1) {
        arg0->f4A = 1;
    }
    arg0->f49 = 0;
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

void ADXSTM_ReleaseFile(S8022EE88 *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsStopTr(void *);
    M2C_UNK ADXT_ExecFsSvr(void);
    void *p;

    ADXCRS_Enter();
    ADXCRS_Enter();
    p = arg0->f8;
    if (p != NULL && (s8) arg0->f4A == 0) {
        cvFsStopTr(p);
    }
    ADXCRS_Lock();
    arg0->f1 = 1;
    arg0->f2 = 0;
    arg0->f28 = 0;
    ADXCRS_Unlock();
    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
    for (;;) {
        if ((s32) arg0->f1 == 1) {
            if (arg0->f28 == 0) {
                break;
            }
        }
        ADXT_ExecFsSvr();
    }
    ADXCRS_Leave();
    ADXCRS_Enter();
    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
    ADXCRS_Lock();
    if ((s32) arg0->f4D == 1) {
        arg0->f4A = 1;
    }
    arg0->f49 = 0;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    for (;;) {
        if ((s8) arg0->f4D == 0 && (s8) arg0->f4A == 0) {
            break;
        }
        ADXT_ExecFsSvr();
    }
    ADXCRS_Leave();
}

s32 fn_8022F00C(S8022EE88 *arg0) {
    if ((s8) arg0->f4A != 0) {
        return 1;
    }
    if ((s8) arg0->f49 != 0) {
        return 0;
    }
    return (s8) arg0->f4D != 0;
}

s32 fn_8022F04C(S8022EE88 *arg0) {
    if (((s8) arg0->f49 == 0) && ((s8) arg0->f4D == 0)) {
        return 0;
    }
    return 1;
}

s32 ADXSTM_GetStat(S8022E7F8 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 result;

    ADXCRS_Enter();
    result = arg0->f1;
    ADXCRS_Leave();
    return result;
}

s32 ADXSTM_Seek(S8022E7F8 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 result;

    ADXCRS_Enter();
    arg0->f5C = arg1;
    if (arg1 > arg0->f18) {
        arg0->f5C = arg0->f18;
    }
    result = arg0->f5C;
    ADXCRS_Leave();
    return result;
}

s32 ADXSTM_Tell(S8022E7F8 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 result;

    ADXCRS_Enter();
    if (arg0->f8 != 0) {
        result = arg0->f5C;
    } else {
        result = 0;
    }
    ADXCRS_Leave();
    return result;
}

s32 ADXSTM_Start(S8022ECA4 *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->f38 = 0;
    arg0->f50 = 0;
    if (arg0->f18 == 0) {
        arg0->f1 = 3;
    } else {
        arg0->f1 = 2;
    }
    arg0->f2 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f4B = 1;
    arg0->f60 = 0xFFFFF;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    return 1;
}

s32 ADXSTM_Start2(S8022ECA4 *arg0, s32 arg1) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    arg0->f38 = 0;
    arg0->f50 = 0;
    if (arg0->f18 == 0) {
        arg0->f1 = 3;
    } else {
        arg0->f1 = 2;
    }
    arg0->f2 = 0;
    arg0->f28 = 0;
    arg0->f2C = 0;
    arg0->f4B = 1;
    arg0->f60 = arg1;
    ADXCRS_Unlock();
    ADXCRS_Leave();
    return 1;
}

M2C_UNK ADXSTM_StopNw(S8022ECA4 *arg0) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    ADXCRS_Lock();
    if ((s32) arg0->f1 == 2 && (s32) arg0->f2 == 1) {
        arg0->f4C = 1;
        if ((s32) arg0->f4B == 1) {
            arg0->f4B = 0;
        }
    } else {
        arg0->f1 = 1;
    }
    ADXCRS_Unlock();
    ADXCRS_Leave();
}

void ADXSTM_Stop(S8022F2E8 *arg0) {
 void ADXCRS_Lock(void); void ADXCRS_Unlock(void); void ADXCRS_Enter(void); void ADXCRS_Leave(void); void cvFsStopTr(void *);
 ADXCRS_Enter();
 if(arg0->f8 && !arg0->f4A) cvFsStopTr(arg0->f8);
 ADXCRS_Lock();
 arg0->f1=1; arg0->f2=0; arg0->f28=0;
 ADXCRS_Unlock(); ADXCRS_Enter(); ADXCRS_Lock();
 if((s32)arg0->f1==2 && (s32)arg0->f2==1) {
  arg0->f4C=1;
  if((s32)arg0->f4B==1) arg0->f4B=0;
 } else arg0->f1=1;
 ADXCRS_Unlock(); ADXCRS_Leave();
 for (;;) { if((s32)arg0->f1==1 && arg0->f28==0) break; ADXT_ExecFsSvr(); }
 ADXCRS_Leave();
}

void ADXSTM_EntryEosFunc(S8022F3C8 *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->f3C = arg1;
    arg0->f40 = arg2;
    ADXCRS_Leave();
}

M2C_UNK ADXSTM_SetEos(s32 arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    if (arg1 >= 0) {
        ((S8022ECA4 *)arg0)->f34 = arg1;
    } else {
        ((S8022ECA4 *)arg0)->f34 = ((S8022ECA4 *)arg0)->f18;
    }
    ADXCRS_Leave();
}

typedef struct V_fn_8022F46C_arg0 {
    u8 p0[0x3C];
    void (*f3C)(s32);
} V_fn_8022F46C_arg0;
typedef struct V_fn_8022F46C_obj {
    u8 p0[0x18];
    void (*f18)(void *,s32,s32,BufRange *);
    void (*f1C)(void *,s32,BufRange *);
    void (*f20)(void *,s32,BufRange *);
    s32 (*f24)(void *,s32);
} V_fn_8022F46C_obj;
void adxstmf_stat_exec(S8022F3C8 *arg0) {
 void ADXCRS_Lock(void);
 void ADXCRS_Unlock(void);
 void SJ_SplitChunk(BufRange*,s32,BufRange*,BufRange*);
 s32 cvFsGetStat(void*);
 s32 cvFsIsAvailableRetry(void*);
 s32 cvFsSeek(s32,s32,s32);
 s32 cvFsReqRd(void*,s32,s32);
 BufRange sp18,sp10,sp8;
 S8022F3C8_f4 *obj;
 void (*cb)(s32);
 s32 ret,r28,t4,r3v,t5,r0v;
 u32 t6;
 obj=arg0->f4;
 ret=cvFsGetStat((void*)arg0->f8);
 ADXCRS_Lock();
 if(arg0->f2==1){
  if(ret==1){
   arg0->f2=0;
   ADXCRS_Unlock();
   r28=arg0->f24<<11;
   SJ_SplitChunk((BufRange*)((u8*)arg0+0x28),r28,&sp18,&sp10);
   ((V_fn_8022F46C_obj *)*(void**)obj)->f20(obj,1,&sp18);
   ((V_fn_8022F46C_obj *)*(void**)obj)->f1C(obj,0,&sp10);
   t4=arg0->f5C+arg0->f24;
   arg0->f5C=t4;
   arg0->f38=arg0->f38+r28;
   r28=arg0->f18;
   arg0->f28=0;
   arg0->f2C=0;
   if(t4==arg0->f34){
    cb=((V_fn_8022F46C_arg0 *)arg0)->f3C;
    if(cb)cb(arg0->f40);
   }
   if(arg0->f5C>=r28)arg0->f1=3;
   else{
    t6=arg0->f60;
    if(((u32)arg0->f38>>11)>=t6&&t6<0xFFFFF)arg0->f1=3;
   }
   arg0->f50=0;
  }else if(ret==3){
   arg0->f2=0;
   ADXCRS_Unlock();
   ((V_fn_8022F46C_obj *)*(void**)obj)->f1C(obj,0,(BufRange*)((u8*)arg0+0x28));
   arg0->f28=0;
   arg0->f2C=0;
   if(cvFsIsAvailableRetry((void*)arg0->f8)==0)arg0->f1=4;
   else if(lbl_804525EC[0]>=0&&arg0->f50>=lbl_804525EC[0])arg0->f1=4;
   else if(arg0->f50<0x7FFFFFFF)arg0->f50=arg0->f50+1;
  }else{
   ADXCRS_Unlock();
  }
 }else{
  ADXCRS_Unlock();
 }
 if(arg0->f1!=4){
  ADXCRS_Lock();
  if(arg0->f2==0){
   arg0->f2=1;
   arg0->f28=0;
   arg0->f2C=0;
   ADXCRS_Unlock();
   if(arg0->f48==1||((s8)arg0->f4C)==1){
    arg0->f2=0;
    return;
   }
   if(arg0->f18==0){
    arg0->f2=0;
    arg0->f24=0;
    arg0->f1=3;
    return;
   }
   if(obj==0||obj->f0==0){
    arg0->f2=0;
    lbl_80453630[0]=lbl_80453630[0]+1;
    return;
   }
   if(arg0->f44-((V_fn_8022F46C_obj *)*(void**)obj)->f24(obj,0)>=arg0->f20){
    arg0->f2=0;
    return;
   }
   ((V_fn_8022F46C_obj *)*(void**)obj)->f18(obj,0,arg0->f1C,&sp8);
   t4=arg0->f5C;
   t5=sp8.size/2048;
   r3v=arg0->f34-t4;
   if(t5<r3v)r3v=t5;
   r0v=arg0->f18-t4;
   if(r3v<r0v)r0v=r3v;
   ret=arg0->f30;
   if(r0v<ret)ret=r0v;
   cvFsSeek(arg0->f8,arg0->fC+t4,0);
   if(arg0->f60!=0xFFFFF){
    r0v=((s32)arg0->f60)-(arg0->f38/2048);
    if(ret<r0v)r0v=ret;
    ret=r0v;
   }
   r3v=cvFsReqRd((void*)arg0->f8,ret,sp8.start);
   arg0->f24=r3v;
   arg0->f28=sp8.start;
   arg0->f2C=sp8.size;
   if(r3v<=0){
    ((V_fn_8022F46C_obj *)*(void**)obj)->f1C(obj,0,(BufRange*)((u8*)arg0+0x28));
    arg0->f28=0;
    arg0->f2C=0;
    arg0->f2=0;
    if(cvFsGetStat((void*)arg0->f8)==3){
     if(cvFsIsAvailableRetry((void*)arg0->f8)==0){
      arg0->f1=4;
     }else if(lbl_804525EC[0]>=0&&arg0->f50>=lbl_804525EC[0]){
      arg0->f1=4;
     }else if(arg0->f50<0x7FFFFFFF){
      arg0->f50=arg0->f50+1;
     }
    }
   }
  }else{
   ADXCRS_Unlock();
  }
 }
}

void ADXSTMF_ExecHndl(void *arg0) {
    void adxstmf_stat_exec(S8022F3C8 *);
   void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsClose(s32);
    s32 cvFsOpen(s32, s32, s32);
    s32 cvFsGetFileSize(s32);
    s32 cvFsTell(void *);
    s32 cvFsSeek(s32, s32, s32);
    s32 cvFsGetStat(void *);
    M2C_UNK ADXERR_CallErrFunc2(s32, s32);
    extern u8 lbl_803CB2D8[];
    s32 count;
    s64 value;
    void *p;

    if ((s8) ((S8022F3C8 *)arg0)->f2 != 0) {
        goto end;
    }
    if ((s32) ((S8022F3C8 *)arg0)->f4C == 1) {
        ((S8022F3C8 *)arg0)->f4C = 0;
        if ((s8) ((S8022F3C8 *)arg0)->f4B == 0) {
            ((S8022F3C8 *)arg0)->f1 = 1;
        }
    }
    if ((s32) ((S8022F3C8 *)arg0)->f4A == 1) {
        p = ((void *)((S8022F3C8 *)arg0)->f8);
        if (p != NULL) {
            ((S8022F3C8 *)arg0)->f8 = 0;
            cvFsClose((s32) p);
        }
        ADXCRS_Lock();
        ((S8022F3C8 *)arg0)->f4A = 0;
        ((S8022F3C8 *)arg0)->f4D = 0;
        ADXCRS_Unlock();
    }
    ADXCRS_Lock();
    count = 0;
    if ((s32) ((S8022F3C8 *)arg0)->f49 == 1) {
        if ((s32) ((S8022F3C8 *)arg0)->f4A == 1) {
            return;
        }
        if ((s8) ((S8022F3C8 *)arg0)->f4D == 0) {
            ((S8022F3C8 *)arg0)->f4D = 1;
            ADXCRS_Unlock();
            count = 1;
            if (((void *)((S8022F3C8 *)arg0)->f8) == NULL) {
                p = (void *) cvFsOpen(((S8022F3C8 *)arg0)->f54, ((S8022F3C8 *)arg0)->f58, 0);
                ((S8022F3C8 *)arg0)->f8 = (s32)(p);
                if (p == NULL) {
                    ADXERR_CallErrFunc2((s32) lbl_803CB2D8, ((S8022F3C8 *)arg0)->f54);
                    ((S8022F3C8 *)arg0)->f1 = 4;
                    ((S8022F3C8 *)arg0)->f4D = 0;
                    ((S8022F3C8 *)arg0)->f49 = 0;
                    return;
                }
            }
        }
        if ((s32) ((S8022F3C8 *)arg0)->f4D != 1) {
            goto done;
        }
        if (count == 0) {
            ADXCRS_Unlock();
        }
        if ((s32) ((S8022F3C8 *)arg0)->f49 == 1 && (s32) ((S8022F3C8 *)arg0)->f4A == 1) {
            return;
        }
        if ((s32) ((S8022F3C8 *)arg0)->f58 == 0) {
            value = (s64) cvFsGetFileSize(((S8022F3C8 *)arg0)->f54);
            if (value < 0) {
                value = (s64) cvFsGetFileSize(((S8022F3C8 *)arg0)->f54);
            }
            count = (s32) ((value + 0x7FF) / 0x800);
            goto common;
        }
        cvFsSeek(((S8022F3C8 *)arg0)->f8, 0, 2);
        count = cvFsTell(((void *)((S8022F3C8 *)arg0)->f8));
        value = count << 11;
        cvFsSeek(((S8022F3C8 *)arg0)->f8, 0, 0);
common:
        if (((S8022F3C8 *)arg0)->f10 == 0x7FFFF800) {
            ((S8022F3C8 *)arg0)->f10 = value;
            ((S8022F3C8 *)arg0)->f18 = count;
        }
        if (((S8022F3C8 *)arg0)->fC > count) {
            ((S8022F3C8 *)arg0)->fC = count;
        }
        if (((S8022F3C8 *)arg0)->f18 + ((S8022F3C8 *)arg0)->fC > count) {
            ((S8022F3C8 *)arg0)->f18 = count - ((S8022F3C8 *)arg0)->fC;
            ((S8022F3C8 *)arg0)->f10 = (s64) ((S8022F3C8 *)arg0)->f18 * 0x800;
        }
        ADXCRS_Enter();
        ((S8022F3C8 *)arg0)->f5C = 0;
        if (((S8022F3C8 *)arg0)->f5C > ((S8022F3C8 *)arg0)->f18) {
            ((S8022F3C8 *)arg0)->f5C = ((S8022F3C8 *)arg0)->f18;
        }
        ADXCRS_Leave();
        ((S8022F3C8 *)arg0)->f49 = 0;
        if (cvFsGetStat(((void *)((S8022F3C8 *)arg0)->f8)) == 3) {
            ADXERR_CallErrFunc2((s32) (lbl_803CB2D8 + 0x29), ((S8022F3C8 *)arg0)->f54);
            p = ((void *)((S8022F3C8 *)arg0)->f8);
            if (p != NULL) {
                ((S8022F3C8 *)arg0)->f8 = 0;
                cvFsClose((s32) p);
            }
            ((S8022F3C8 *)arg0)->f1 = 4;
            ((S8022F3C8 *)arg0)->f4D = 0;
            ((S8022F3C8 *)arg0)->f49 = 0;
            return;
        }
    } else {
        ADXCRS_Unlock();
    }
done:
    if ((s32) ((S8022F3C8 *)arg0)->f4B == 1) {
        ((S8022F3C8 *)arg0)->f4B = 0;
    }
end:
    if ((s32) ((u8)((S8022F3C8 *)arg0)->f1) == 2 && (s32) ((S8022F3C8 *)arg0)->f4D == 1 && (s8) ((S8022F3C8 *)arg0)->f49 == 0) {
        adxstmf_stat_exec(arg0);
    }
}

void ADXSTM_ExecServer(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 SVM_TestAndSet(s32 *);
    void ADXSTMF_ExecHndl(void *);
    s32 var_r31;
    u8 *var_r30;

    ADXCRS_Enter();
    if (SVM_TestAndSet(lbl_804525E8) != 0) {
        var_r31 = 0;
        var_r30 = lbl_804525F0;
        do {
            if ((s32) *var_r30 == 1) {
                ADXSTMF_ExecHndl(var_r30);
            }
            var_r31 += 1;
            var_r30 += 0x68;
        } while (var_r31 < 0x28);
        lbl_804525E8[0] = 0;
    }
    ADXCRS_Leave();
}

void fn_8022FC94(void) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void cvFsExecServer(void);

    ADXCRS_Enter();
    cvFsExecServer();
    ADXCRS_Leave();
}

void fn_8022FCBC(void) {

}

s32 ADXSTM_SetBufSize(S8022E7F8 *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->f20 = arg1;
    arg0->f1C = arg2;
    ADXCRS_Leave();
    return 1;
}

s32 ADXSTM_SetReqRdSize(S8022E7F8 *arg0, s32 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->f30 = arg1;
    ADXCRS_Leave();
    return 1;
}

s64 fn_8022FD58(S8022E7F8 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s64 value;

    ADXCRS_Enter();
    value = arg0->f10;
    ADXCRS_Leave();
    return value;
}

s32 fn_8022FDA0(S8022E7F8 *arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 value;

    ADXCRS_Enter();
    value = arg0->f18;
    ADXCRS_Leave();
    return value;
}

void ADXSTM_SetPause(S8022FDD8 *arg0, u8 arg1) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    arg0->f48 = arg1;
    ADXCRS_Leave();
}

typedef struct V_fn_8022FE18_arg1 {
    u8 p0[0x24];
    s32 (*f24)(void *, s32);
} V_fn_8022FE18_arg1;
void ADXSTM_SetSj(S8022E7F8 *arg0, void *arg1) {
    void ADXCRS_Lock(void);
    void ADXCRS_Unlock(void);
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    s32 first;
    s32 second;
    s32 total;

    ADXCRS_Enter();
    arg0->f4 = arg1;
    ADXCRS_Lock();
    first = ((V_fn_8022FE18_arg1 *)*(void **)arg1)->f24(arg1, 1);
    second = ((V_fn_8022FE18_arg1 *)*(void **)arg1)->f24(arg1, 0);
    arg0->f44 = second + first;
    ADXCRS_Unlock();
    total = arg0->f44;
    arg0->f1C = total;
    arg0->f20 = total;
    ADXCRS_Leave();
}

void fn_8022FEB0(s32 arg0) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);

    ADXCRS_Enter();
    lbl_804525EC[0] = arg0;
    ADXCRS_Leave();
}

M2C_UNK fn_8022FEE8(s32 arg0) {
    return ((T_fn_8022FEE8_arg0 *)((void *)arg0))->f4D;
}

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2) {
    void ADXCRS_Enter(void);
    void ADXCRS_Leave(void);
    void adxt_StartAfs(void *, s32, s32);

    ADXCRS_Enter();
    adxt_StartAfs(arg0, arg1, arg2);
    ADXCRS_Leave();
}

void adxt_StartAfs(void *arg0, s32 arg1, s32 arg2);

s32 ADXT_GetStat(void *arg0);

void ADXT_SetSvrFreq(void *arg0,s32 arg1);

void ADXCRS_Enter(void);

void ADXCRS_Leave(void);

M2C_UNK ADXERR_CallErrFunc2(s32 arg0, s32 arg1);

s32 cvFsOpen(s32 a0, s32 arg1, s32 arg2);

void cvFsClose(s32 arg);

s32 cvFsTell(void *arg0);

s32 cvFsSeek(s32 arg, s32 arg1, s32 arg2);

M2C_UNK cvFsReqRd(void *arg0, s32 arg1, s32 arg2);

void cvFsStopTr(void *arg0);

void cvFsExecServer(void);

s32 cvFsGetStat(void *arg0);

s32 cvFsGetFileSize(s32 a0);

s32 cvFsIsAvailableRetry(void *arg0);

void SJ_SplitChunk(BufRange *src, s32 max, BufRange *out, BufRange *rest);

s32 SVM_TestAndSet(s32 *arg0);

typedef struct V_criProcess8026E334_vt {
    u8 p0[0x3C];
    void (*f3C)(void *, s32, s32, s32 *);
} V_criProcess8026E334_vt;
static inline s32 criProcess8026E334(const void *arg0, s32 *ofs) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 pos[7];
    s32 info;
    s32 lo;
    s32 hi;
    s32 len;
    s32 r;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;
    struct { s32 value; } result;
    vt = ((S_criProcess8026E334_8022E780 *)arg0)->f20AC;
    *ofs = 0;
    r = fn_80270350((s32)arg0, ((S_criProcess8026E334_8022E780 *)arg0)->f20B4, (s32)pos);
    a = pos[0];
    b = pos[1];
    if (r != 0) {
        result.value = r;
        return result.value;
    }
    *ofs = b;
    ((V_criProcess8026E334_vt *)vt)->f3C((void *)arg0, a, b, &len);
    r = fn_802704A8((s32)arg0, ((S_criProcess8026E334_8022E780 *)arg0)->f20B4, len);
    result.value = 0;
    if (r != 0) {
        result.value = r;
    }
    if (result.value != 0) {
        return result.value;
    }
    {
        void *vt2 = ((S_criProcess8026E334_8022E780 *)arg0)->f20AC;
        fn_8027089C((void *)arg0, ((S_criProcess8026E334_8022E780 *)arg0)->f20B4, &info);
        fn_80270A2C((void *)info, &lo, &hi);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9C8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9C8, ((Obj803D1C28 *)arg0)->f9CC, lo);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9D0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9D0, ((Obj803D1C28 *)arg0)->f9D4, hi);
        fn_80270A2C(((Obj803D1C28_f20AC *)vt2)->f4, &lo, &hi);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9E0 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E0, ((Obj803D1C28 *)arg0)->f9E4, lo);
        ((S_criProcess8026E334_8022E780 *)arg0)->f9E8 = fn_80270B2C(((Obj803D1C28 *)arg0)->f9E8, ((Obj803D1C28 *)arg0)->f9EC, hi);
    }
    return result.value;
}

static inline s32 criIsReady8026E334(void *arg0) {
    s32 ADXT_GetStat(void *);
    return ADXT_GetStat(arg0) == 3;
}
static inline s32 criUpdate8026E334(const void *input) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80270350(s32, s32, s32);
    s32 fn_802704A8(s32, s32, s32);
    s32 fn_8027089C(void *, s32, s32 *);
    void fn_80270988(s32, s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    void fn_80270A2C(void *, s32 *, s32 *);
    s64 fn_80270B2C(s32, u32, u32);
    s32 ADXT_GetStat(void *);
    void ADXT_SetSvrFreq(void *, s32);
    void fn_8026EC24(s32, s32);
    void fn_8026ED68(void *);
    extern void *lbl_8047726C[];
    extern u8 lbl_80415030[];
    s32 ofs;
    struct Res8026E334 { s32 value; } result;
    s32 pos[7];
    s32 len;
    s32 hi;
    s32 lo;
    s32 info;
    void *obj;
    void *h;
    s32 cur;
    s32 next;
    s32 r;
    s32 diff;
    s32 a;
    s32 b;
    Obj803D1C28_f20AC *vt;

    const void *arg0 = input;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        result.value = 0;
        return result.value;
    }
    if (fn_802709D8((s32)arg0, ((S8026EC24 *)arg0)->f20B8) == 1) {
        result.value = 0;
        return result.value;
    }
    result.value = criProcess8026E334(arg0, &ofs);
mid:
    next = ((S8026EC24 *)arg0)->f20B8;
    cur = ((S8026EC24 *)arg0)->f20B4;
    if (fn_802709A0((s32)arg0, next) != 1 && fn_802709A0((s32)arg0, cur) == 1) {
        diff = criIsReady8026E334(*((S8026EC24 *)arg0)->f20AC);
        if (diff) {
            fn_80270988((s32)arg0, next, 1);
        }
    }
    fn_8026EC24((s32)arg0, ofs);
    fn_8026ED68((void *)arg0);
    vt = ((void *)((S8026EC24 *)arg0)->f20AC);
    h = vt->f0;
    r = fn_8027E748((s32)arg0, 0x1B);
    if (vt->f44 != r) {
        vt->f44 = r;
        ADXT_SetSvrFreq(h, r);
    }
    return result.value;
}

void fn_8026ED68(void *arg0);

s32 fn_80270350(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802704A8(s32 arg0, s32 arg1, s32 arg2);

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2);

void fn_80270988(s32 arg0, s32 arg1, s32 arg2);

s32 fn_802709A0(s32 arg0, s32 arg1);

s32 fn_802709D8(s32 arg0, s32 arg1);

void fn_80270A2C(void *arg0, s32 *arg1, s32 *arg2);

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2);

void fn_8026EC24(s32 arg0, s32 arg1);

__declspec(section ".rodata") u8 lbl_803CB2D8[88] = 
    "E02110501 adxstmf_stat_exec: can't open \0"
    "E05072801 adxstmf_stat_exec: can't open \0\0\0\0\0\0";

s32 lbl_8040C3E8[4] = { 24, 24, 16, 0 };
