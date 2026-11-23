/* Functions from 0x8023FDC0 to 0x80240154, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/lsc.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8023FDC0: first parameter of criProcess8026E334 */
/* LSC_OBJ: first parameter of lsc_ExecHndl */
/* pointee structs (pointer analysis, s58) */

typedef s32 Ret80240B80;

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

void ADXSTM_BindFileNw(ADXSTM arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4);

M2C_UNK ADXSTM_ReleaseFileNw(ADXSTM arg0);

s32 ADXSTM_GetStat(ADXSTM arg0);

s32 ADXSTM_Seek(ADXSTM arg0, s32 arg1);

s32 ADXSTM_Tell(ADXSTM arg0);

s32 ADXSTM_Start(ADXSTM arg0);

M2C_UNK ADXSTM_StopNw(ADXSTM arg0);

M2C_UNK ADXSTM_SetEos(ADXSTM arg0, s32 arg1);

s32 ADXSTM_SetBufSize(ADXSTM arg0, s32 arg1, s32 arg2);

void LSC_CallErrFunc(const char *fmt, ...);

typedef struct W8023FDC0 { s32 v; } W8023FDC0;
static inline W8023FDC0 One8023FDC0(void) { W8023FDC0 w; w.v = 1; return w; }
void fn_8023FDC0(void *arg) {
    extern u8 lbl_803CD5B0[88];
    u32 strlen(s8 *);
    LSC_OBJ *arg0 = arg;
    LSC_OBJ *e; /* tbl[rd_idx] read as tbl[0] of the handle shifted by rd_idx entries */
    s8 *name;
    u32 len;
    u32 sum;
    u32 i;

    e = (LSC_OBJ *)((u8 *)arg0 + (arg0->rd_idx << 5));
    if (arg0->num_stm > 0) {
        ADXSTM_StopNw(arg0->stm);
        ADXSTM_ReleaseFileNw(arg0->stm);
        name = e->tbl[0].fname;
        len = strlen(name);
        sum = 0;
        for (i = 0; i < len; i++) {
            sum += (u8)name[i];
        }
        if (sum != e->tbl[0].fname_sum) {
            LSC_CallErrFunc((const char *)lbl_803CD5B0, name);
            return;
        }
        ADXSTM_BindFileNw(arg0->stm, (s32)name, e->tbl[0].dir, e->tbl[0].ofst, (s64)e->tbl[0].nsct << 11);
        ADXSTM_SetEos(arg0->stm, e->tbl[0].nsct);
        arg0->cur_nsct = e->tbl[0].nsct;
        e->tbl[0].pos = 0;
        arg0->stm_start = 0;
        ADXSTM_SetBufSize(arg0->stm, arg0->min_val, arg0->bufsize);
        ADXSTM_Seek(arg0->stm, 0);
        ADXSTM_Start(arg0->stm);
        if (One8023FDC0().v) { arg0->stm_start = 1; } /* guarded store (1-word struct constant, folded by the backend only): the plain store compiles differently; no natural form found */
        e->tbl[0].stat = 1;
    }
}
s32 fn_802404C0(s32,s32,s32,s32,s32);
Ret80240B80 LSC_CallStatFunc();

void fn_8023FF6C(void *arg) {
    s32 a, b, c, d;
    LSC_OBJ *h;
    LSC_OBJ *e;
    a = 0; b = 0; c = 0; d = 0;
    h = arg;
    if (h->stm) {
        if (h->loop_flag == 1) {
            e = (LSC_OBJ *)((u8 *)h + (h->rd_idx << 5));
            a = (s32)e->tbl[0].fname; b = e->tbl[0].dir; c = e->tbl[0].ofst; d = e->tbl[0].nsct;
        }
        h->num_stm--;
        h->rd_idx = (h->rd_idx + 1) % 16;
        if (h->num_stm <= 0) {
            LSC_CallStatFunc();
            h->stat = 1;
        }
        if (h->loop_flag == 1) {
            fn_802404C0((s32)h, a, b, c, d);
        }
    }
}

void lsc_ExecHndl(LSC_OBJ *arg0) {
void fn_8023FDC0(void *);
extern u8 lbl_803CD5B0[88];
LSC_OBJ *ent;
if ((s32)arg0->pause_flag != 1 && (s32)arg0->stat == 2 && arg0->num_stm > 0) {
ent = (LSC_OBJ *)((u8 *)arg0 + (arg0->rd_idx << 5));
if (ent->tbl[0].stat == 1) {
if (arg0->stm == 0) {
LSC_CallErrFunc((const char *)(lbl_803CD5B0 + 0x40));
} else {
switch (ADXSTM_GetStat(arg0->stm)) {
case 4:
arg0->stat = 3;
break;
case 2:
ent->tbl[0].pos = ADXSTM_Tell(arg0->stm);
break;
case 3:
ent->tbl[0].pos = arg0->cur_nsct;
ent->tbl[0].stat = 2;
break;
}
}
}
if (arg0->tbl[arg0->rd_idx].stat == 2) fn_8023FF6C(arg0);
if (arg0->tbl[arg0->rd_idx].stat == 0) fn_8023FDC0(arg0);
}
}

/* intra block, the DC read from a 16-bit window through the mask table at mpv + 0x9B0 (and scaled by 8) */

static u8 lbl_804552C4s[12];

/* .rodata of this file (0x803CD5B0-0x803CD608), in ROM order; after the code so that the functions see only their extern declarations */

__declspec(section ".rodata") u8 lbl_803CD5B0[0x58] = "E0013: '%s' is different from entry file name.(LSC_ExecServer)\n\0E0007: lsc->fp=NULL\n\0\0\0";
