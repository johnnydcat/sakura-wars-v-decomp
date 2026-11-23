/* Functions from 0x8028AAD4 to 0x8028B55C, a part of text_80289220.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/rofs.h"
#include "cri/sj.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_8028AAD4: first parameter of criProcess8026E334 */
/* S8028AD60: first parameter of fn_8028AD60 */
#define S8028AD60_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8;
typedef struct S8028AD60 { S8028AD60_MEMBERS } S8028AD60;
/* pointee structs (pointer analysis, s58) */

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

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

typedef struct Str803D28B0 {
    /* 0x000 */ char s0[0xA]; /* "rofs_hn.c" */
    /* 0x00A */ char sA[0xE]; /* "RFHN_GetStatG" */
    /* 0x018 */ char s18[0xA]; /* "ROFS_Seek" */
    /* 0x022 */ char s22[0xA]; /* "ROFS_Tell" */
    /* 0x02C */ char s2C[0xC]; /* "RFHN_ReqRdG" */
    /* 0x038 */ char s38[0xE]; /* "ROFS_GetNumTr" */
    /* 0x046 */ char s46[0x10]; /* "ROFS_GetNumTr64" */
    /* 0x056 */ char s56[0x16]; /* "ROFS_GetFileSizeUpper" */
    /* 0x06C */ char s6C[0x16]; /* "ROFS_GetFileSizeLower" */
    /* 0x082 */ char s82[0xD]; /* "RFHN_StopTrG" */
    /* 0x08F */ char s8F[0x17]; /* "RFHN_IsAvailableRetryG" */
    /* 0x0A6 */ u8 padA6[0x2];
} Str803D28B0;
s32 fn_8028AAD4(RFHN_OBJ *arg0) {
    void fn_8028E498(void);
    void fn_8028B868(void);
    void fn_80291BC4(void);
    s32 fn_8028E4E0(s32 arg0);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const Str803D28B0 lbl_803D28B0;
    s32 state;

    fn_8028E498();
    do {
        RFPFS_IF *obj = arg0->work->pfsif;
        obj->ExecServer(obj);
        fn_8028B868();
        fn_80291BC4();
        if (arg0 == NULL) {
            fn_8028FD98(lbl_803D28B0.s0, 0x1CF, lbl_803D28B0.sA, 0, -0x65);
            state = 3;
        } else if (arg0->used == 0) {
            fn_8028FD98(lbl_803D28B0.s0, 0x1D3, lbl_803D28B0.sA, 0, -0x65);
            state = 3;
        } else {
            state = arg0->x38;
        }
        switch (state) {
        case 0:
            return -0xCC;
        case 1:
            return 0;
        case 2:
            break;
        case 3:
            return arg0->x3A;
        default:
            return -0x3E8;
        }
    } while (fn_8028E4E0(arg0->vol->x00) == 1);
    return -0xC9;
}

void fn_8028ABDC(RFHN_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, RFMAI_VOL *arg6) {
    void fn_80290094(s32, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    u32 size;

    fn_80290094(arg4, arg5, &spC, &sp8);
    if (arg0 != NULL) {
        arg0->used = 1;
        arg0->x0C = arg1;
        arg0->fsct = arg2;
        arg0->pos = 0;
        size = sp8;
        arg0->fsize = size;
        arg0->x04 = spC;
        arg0->nsct = (size + 0x7FF) >> 11;
        arg0->vol = arg6;
        arg0->rqsct = 0;
        arg0->trsct = 0;
        arg0->trbyte = 0;
        arg0->rdsct = 0;
        arg0->buf = 0;
        arg0->stat = 0;
        arg0->x38 = 0;
        arg0->x3A = 0;
    }
}

void *fn_8028AC9C(RFHN_OBJ *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, RFMAI_VOL *arg6) {
    void fn_8028ABDC();

    if (arg0 == NULL || arg6 == NULL) {
        return NULL;
    }
    if (arg0->used != 0) {
        return NULL;
    }
    if (arg6->x00 == 0) {
        return NULL;
    }
    fn_8028ABDC(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    return arg0;
}

void *fn_8028AD0C(RFHN_OBJ *arg0, s32 arg1, s32 arg2, s64 arg3, void *arg4) {
    void fn_8028ABDC();
    if (arg0 == NULL) {
        return NULL;
    }
    if ((s16) arg0->stat == 1) {
        return NULL;
    }
    fn_8028ABDC();
    return arg0;
}

void *fn_8028AD60(S8028AD60 *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 < 0) {
        return NULL;
    }
    memset(arg0, 0, 0x48);
    arg0->f0 = 0;
    arg0->f4 = arg1;
    arg0->f8 = 0;
    return arg0;
}

s32 fn_8028ADD4(RFHN_OBJ *arg0, u32 arg1) {
    RFMAI_VOL *p;
    RFMAI_WORK *owner;
    RFHN_OBJ *entry;
    s32 count;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        arg1 = arg0->vol->x00;
    }
    owner = arg0->work;
    count = owner->nhn;
    entry = owner->hntbl;
    for (i = 0; i < count; i++) {
        if (entry->stat == 1) {
            p = entry->vol;
            if (p == NULL) {
                continue;
            }
            if (p->x00 == arg1) {
                return 1;
            }
        }
        entry++;
    }
    return 0;
}

M2C_UNK fn_8028AE48(s32 arg0) {
    M2C_UNK ROFS_LoadDir(s32, M2C_UNK, M2C_UNK);
    void fn_8028FE80(void);

    fn_8028FE80();
    ROFS_LoadDir(arg0, 0, 0);
}

void fn_8028AE84(RFHN_OBJ *arg0) {
    M2C_UNK RFHN_StopTrG();
    if ((arg0 != NULL) && ((s16) arg0->used != 0)) {
        if ((s16) arg0->x38 == 2) {
            RFHN_StopTrG();
        }
        arg0->used = 0;
        arg0->stat = 0;
    }
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

s32 ROFS_Seek(RFHN_OBJ *arg0,s32 arg1,s32 arg2) {
 s32 size;
 void fn_8028FE80(void);
 s32 fn_8028FD98(con32,s32);
 extern const Str803D28B0 lbl_803D28B0;
 fn_8028FE80();
 if(!arg0) return fn_8028FD98(lbl_803D28B0.s0,0x12E,lbl_803D28B0.s18,0,-101);
 if(arg0->used!=1) return fn_8028FD98(lbl_803D28B0.s0,0x131,lbl_803D28B0.s18,0,-101);
 size=arg0->nsct;
 if(arg2==0) goto zero; /* goto ladder kept: optimizer-off code, where mwcc lowers a switch to a sorted compare tree; this source-order chain is what the target has */
 if(arg2==1) goto current;
 if(arg2==2) goto end;
 goto invalid;
 zero: arg1=arg1; goto bounds; /* optimizer-off code: the self-assign keeps case 0 a block of its own (the target has a dead b); switch and if-chain forms differ */
 current: arg1=arg0->pos+arg1; goto bounds;
 end: arg1=size+arg1; goto bounds;
 invalid: return fn_8028FD98(lbl_803D28B0.s0,0x144,lbl_803D28B0.s18,0,-205);
 bounds:
 if(arg1<0 || arg1>size) return fn_8028FD98(lbl_803D28B0.s0,0x149,lbl_803D28B0.s18,0,-205);
 arg0->pos=arg1; return arg1;
}
#pragma global_optimizer reset

s32 ROFS_Tell(RFHN_OBJ *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const Str803D28B0 lbl_803D28B0;

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0.s0, 0x15C, lbl_803D28B0.s22, 0, -0x65);
    }
    if (arg0->used != 1) {
        return fn_8028FD98(lbl_803D28B0.s0, 0x15F, lbl_803D28B0.s22, 0, -0x65);
    }
    return arg0->pos;
}

s32 RFHN_ReqRdG(void *h, s32 arg1, s32 arg2) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const Str803D28B0 lbl_803D28B0;
    RFHN_OBJ *arg0 = h;
    RFMAI_VOL *f;
    s32 cur, end, ret;
    s32 busy;

    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0.s0, 0x16F, lbl_803D28B0.s2C, 0, -0x65);
    }
    if (arg0->used != 1) {
        return fn_8028FD98(lbl_803D28B0.s0, 0x172, lbl_803D28B0.s2C, 0, -0x65);
    }
    if (arg0->stat == 1) {
        return -0xC8;
    }
    if (arg0 == NULL) {
        busy = 0;
    } else {
        u32 key;
        RFMAI_WORK *owner;
        RFHN_OBJ *entry;
        RFMAI_VOL *p;
        s32 count;
        s32 i;
        key = arg0->vol->x00;
        owner = arg0->work;
        count = owner->nhn;
        entry = owner->hntbl;
        for (i = 0; i < count; i++) {
            if (entry->stat == 1) {
                p = entry->vol;
                if (p == NULL) {
                    continue;
                }
                if (p->x00 == key) {
                    busy = 1;
                    goto done;
                }
            }
            entry++;
        }
        busy = 0;
    }
done:
    if (busy == 1) {
        return -0xC8;
    }
    f = arg0->vol;
    if (f == NULL) {
        return fn_8028FD98(lbl_803D28B0.s0, 0x17F, lbl_803D28B0.s2C, 0, -0x65);
    }
    if (f->x14 > 0) {
        return -0xC8;
    }
    cur = arg0->fsct + arg0->pos;
    end = arg0->fsct + arg0->nsct;
    if (cur >= end) {
        arg0->x38 = 1;
        return 0;
    }
    if (cur + arg1 > end) {
        arg1 = end - cur;
    }
    if (arg1 <= 0) {
        arg0->x38 = 1;
        return 0;
    }
    ret = arg0->work->pfsif->x30(
        f->x04, f->x00, cur, arg1, arg2);
    if (ret < 0) {
        return -0xC8;
    }
    if (ret != 0) {
        arg0->rqsct = arg1;
        arg0->x38 = 2;
        arg0->stat = 1;
        arg0->trsct = 0;
        arg0->trbyte = 0;
        arg0->rdsct = ret;
        arg0->buf = arg2;
    } else {
        arg0->x38 = 1;
    }
    if (ret != 0) {
        return ret;
    }
    return -0xCC;
}

s32 RFHN_GetStatG(RFHN_OBJ *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const Str803D28B0 lbl_803D28B0;

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0.s0, 0x1CF, lbl_803D28B0.sA, 0, -0x65);
        return 3;
    }
    if (arg0->used == 0) {
        fn_8028FD98(lbl_803D28B0.s0, 0x1D3, lbl_803D28B0.sA, 0, -0x65);
        return 3;
    }
    return arg0->x38;
}

s32 ROFS_GetNumTr(RFHN_OBJ *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const Str803D28B0 lbl_803D28B0;

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0.s0, 0x1E5, lbl_803D28B0.s38, 0, -0x65);
    }
    if (arg0->used == 0) {
        return fn_8028FD98(lbl_803D28B0.s0, 0x1E8, lbl_803D28B0.s38, 0, -0x65);
    }
    return arg0->trbyte + (arg0->trsct << 11);
}

M2C_UNK RFHN_StopTrG(RFHN_OBJ *arg0);

M2C_UNK RFHN_StopTrG(RFHN_OBJ *arg0) {
void fn_8028FD70(void *);
void fn_8028FD84(void *);
s32 fn_8028FD98(const char *,s32,const char *,s32,s32);
extern const Str803D28B0 lbl_803D28B0;
RFMAI_VOL *data;
RFPFS_IF *table;
if(arg0==0) { fn_8028FD98(lbl_803D28B0.s0,0x228,lbl_803D28B0.s82,0,-101); return; }
if(arg0->used==0) { fn_8028FD98(lbl_803D28B0.s0,0x22C,lbl_803D28B0.s82,0,-101); return; }
if(arg0->vol==0) { fn_8028FD98(lbl_803D28B0.s0,0x230,lbl_803D28B0.s82,0,-101); return; }
if(arg0->x38!=2) { arg0->x38=0; return; }
if(arg0->stat!=1) { arg0->stat=2; return; }
fn_8028FD70(arg0);
data=arg0->vol;
table=arg0->work->pfsif;
table->StopTr(data->x00,table,data);
arg0->stat=2;
fn_8028FD84(arg0);
}

s32 RFHN_IsAvailableRetryG(RFHN_OBJ *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const Str803D28B0 lbl_803D28B0;
    RFPFS_IF *temp;

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0.s0, 0x24D, lbl_803D28B0.s8F, 0, -0x65);
        return 0;
    }
    if (arg0->used != 1) {
        fn_8028FD98(lbl_803D28B0.s0, 0x252, lbl_803D28B0.s8F, 0, -0x65);
        return 0;
    }
    temp = arg0->work->pfsif;
    return temp->x3C(arg0->vol->x00, temp);
}

void fn_8028B868(void);

s32 ROFS_LoadDir(s32 arg0, s32 arg1, s32 arg2);

void fn_8028E498(void);

s32 fn_8028E4E0(s32 arg0);

void fn_8028FD70(void *arg0);

void fn_8028FD84(void *arg0);

s32 fn_8028FD98(const char *arg0,s32 arg1,const char *arg2,s32 arg3,s32 arg4);

void fn_8028FE80(void);

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3);

void fn_80291BC4(void);

const Str803D28B0 lbl_803D28B0 = {
    "rofs_hn.c",
    "RFHN_GetStatG",
    "ROFS_Seek",
    "ROFS_Tell",
    "RFHN_ReqRdG",
    "ROFS_GetNumTr",
    "ROFS_GetNumTr64",
    "ROFS_GetFileSizeUpper",
    "ROFS_GetFileSizeLower",
    "RFHN_StopTrG",
    "RFHN_IsAvailableRetryG"
};
