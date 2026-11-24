/* Functions from 0x80243A0C to 0x802449D0, a part of text_80243A0C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* .bss of this file (0x80460220-0x80460E28), in ROM order */
#pragma sdata_threshold 0
s32 lbl_80460220[2] = {0};
SJUNI_OBJ lbl_80460228[64] = {0};

M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

static void ReleaseSlot_8026FE60(s32 type, void **slot) {
    SJ obj;
    if (type == 5) {
        obj = *slot;
        if (obj) {
            SJ_Destroy(obj);
            *slot = 0;
        }
    }
}

typedef struct Str803CDF90 {
    /* 0x000 */ u8 s0[0xC]; /* "SJUNI Error" */
    /* 0x00C */ u8 sC[0x1B]; /* " : NULL pointer is passed." */
    /* 0x027 */ u8 s27[0xC]; /* "E2004090261" */
    /* 0x033 */ u8 s33[0x20]; /* " : Specified handle is invalid." */
    /* 0x053 */ u8 s53[0xC]; /* "E2004090262" */
    /* 0x05F */ u8 s5F[0xC]; /* "E2004090263" */
    /* 0x06B */ u8 s6B[0xC]; /* "E2004090264" */
    /* 0x077 */ u8 s77[0xC]; /* "E2004090265" */
    /* 0x083 */ u8 s83[0xC]; /* "E2004090266" */
    /* 0x08F */ u8 s8F[0xC]; /* "E2004090267" */
    /* 0x09B */ u8 s9B[0xC]; /* "E2004090268" */
    /* 0x0A7 */ u8 sA7[0xC]; /* "E2004090269" */
    /* 0x0B3 */ u8 sB3[0xC]; /* "E2004090270" */
    /* 0x0BF */ u8 sBF[0xC]; /* "E2004090271" */
    /* 0x0CB */ u8 sCB[0xC]; /* "E2004090272" */
    /* 0x0D7 */ u8 sD7[0xC]; /* "E2004090273" */
    /* 0x0E3 */ u8 sE3[0xC]; /* "E2004090274" */
    /* 0x0EF */ u8 sEF[0xC]; /* "E2004090275" */
    /* 0x0FB */ u8 sFB[0xC]; /* "E2004090276" */
    /* 0x107 */ u8 s107[0xC]; /* "E2004090277" */
    /* 0x113 */ u8 s113[0xC]; /* "E2004090278" */
    /* 0x11F */ u8 s11F[0xC]; /* "E2004090279" */
    /* 0x12B */ u8 s12B[0xC]; /* "E2004090280" */
    /* 0x137 */ u8 s137[0xC]; /* "E2004090281" */
    /* 0x143 */ u8 s143[0xC]; /* "E2004090282" */
    /* 0x14F */ u8 pad14F[0x1];
} Str803CDF90;
void SJUNI_Error(void) {
    void SJERR_CallErr(void *);
    extern Str803CDF90 lbl_803CDF90;

    SJERR_CallErr(lbl_803CDF90.s0);
}

void SJUNI_Init(void) {
    void SJCRS_Init(void);
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Init();
    SJCRS_Lock();
    if (lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    lbl_80460220[0]++;
    SJCRS_Unlock();
}

void SJUNI_Finish(void) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJCRS_Finish(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Lock();
    if (--lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    SJCRS_Unlock();
    SJCRS_Finish();
}

SJUNI_OBJ *SJUNI_Create(s32 mode, SJUNI_CK *work, s32 wksize) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    SJUNI_OBJ *fn_80243B24(s32, SJUNI_CK *, s32);
    SJUNI_OBJ *sj;

    SJCRS_Lock();
    sj = fn_80243B24(mode, work, wksize);
    SJCRS_Unlock();
    return sj;
}

SJUNI_OBJ *fn_80243B24(s32 mode, SJUNI_CK *work, s32 wksize) {
    void sjuni_Reset(SJUNI_OBJ *);
    extern void *sjuni_vtbl[];
    extern const SJUUID lbl_803CDF80;
    s32 i;
    SJUNI_OBJ *sj;
    for (i = 0; i < 64; i++) {
        if (lbl_80460228[i].used == 0) break;
    }
    if (i == 64) return 0;
    sj = &lbl_80460228[i];
    sj->used = 1;
    sj->vtbl = (SJ_IF *)sjuni_vtbl;
    sj->mode = mode;
    sj->uuid = &lbl_803CDF80;
    sj->ckpool = work;
    sj->nck = wksize / 16;
    sj->errfunc = (SJ_ERRFN)SJUNI_Error;
    sj->errobj = sj;
    sjuni_Reset(sj);
    return sj;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */

void SJUNI_Destroy(SJUNI_OBJ *sj) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64];
    u8 *msg;
    SJCRS_Lock();
    if (!sj) {
        msg = lbl_803CDF90.sC;
        fn_80249918(sp8, 64, lbl_803CDF90.s27);
        CRICRW_Strcat(sp8, 64, msg);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        msg = lbl_803CDF90.s33;
        fn_80249918(sp48, 64, lbl_803CDF90.s53);
        CRICRW_Strcat(sp48, 64, msg);
        SJERR_CallErr(sp48);
    } else {
        memset(sj, 0, 0x30);
        sj->used = 0;
    }
    SJCRS_Unlock();
}

const SJUUID *SJUNI_GetUuid(SJUNI_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64];
    const SJUUID *result;
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDF90.sC;
        fn_80249918(sp8, 64, lbl_803CDF90.s5F);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDF90.s33;
        fn_80249918(sp48, 64, lbl_803CDF90.s6B);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else result = sj->uuid;
    SJCRS_Unlock();
    return result;
}

void SJUNI_EntryErrFunc(SJUNI_OBJ *sj, SJ_ERRFN func, void *obj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64];
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDF90.sC;
        fn_80249918(sp8, 64, lbl_803CDF90.s77);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDF90.s33;
        fn_80249918(sp48, 64, lbl_803CDF90.s83);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else {
        sj->errfunc = func;
        sj->errobj = obj;
    }
    SJCRS_Unlock();
}

M2C_UNK SJUNI_Reset(SJUNI_OBJ *sj) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjuni_Reset(SJUNI_OBJ *);

    SJCRS_Lock();
    sjuni_Reset(sj);
    SJCRS_Unlock();
}

void sjuni_Reset(SJUNI_OBJ *sj) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64];
    u8 *message;
    SJUNI_CK *cur;
    s32 i;
    u32 offset;
    SJUNI_CK *ptr;

    if (!sj) {
        message = lbl_803CDF90.sC;
        fn_80249918(sp48, 64, lbl_803CDF90.s8F);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        return;
    } else if (!sj->used) {
        message = lbl_803CDF90.s33;
        fn_80249918(sp8, 64, lbl_803CDF90.s9B);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        return;
    }
    ptr = sj->ckpool;
    i = 0;
    sj->freelist = ptr;
    cur = ptr;
    for (; i < sj->nck - 1; i++) {
        cur->next = &ptr[i + 1];
        cur->ck.data = 0;
        cur->ck.len = 0;
        cur++;
    }
    offset = i * sizeof(SJUNI_CK);
    ((SJUNI_CK *)((u8 *)ptr + offset))->next = 0;
    ((SJUNI_CK *)((u8 *)ptr + offset))->ck.data = 0;
    ((SJUNI_CK *)((u8 *)ptr + offset))->ck.len = 0;
    sj->line[0] = 0;
    sj->line[1] = 0;
    sj->line[2] = 0;
    sj->line[3] = 0;
}

s32 SJUNI_GetNumData(SJUNI_OBJ *sj, s32 id) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_80244058(SJUNI_OBJ *, s32);
    s32 n;

    SJCRS_Lock();
    n = fn_80244058(sj, id);
    SJCRS_Unlock();
    return n;
}

s32 fn_80244058(SJUNI_OBJ *sj, s32 id) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    SJUNI_CK *node;

    if (!sj) {
        message = lbl_803CDF90.sC;
        fn_80249918(sp48, 64, lbl_803CDF90.sA7);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        return 0;
    } else if (!sj->used) {
        message = lbl_803CDF90.s33;
        fn_80249918(sp8, 64, lbl_803CDF90.sB3);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        return 0;
    } else if (id > 3U) {
        if (sj->errfunc != 0) {
            sj->errfunc(sj->errobj, -3);
        }
        return 0;
    } else {
        result = 0;
        node = sj->line[id];
        while (node) {
            result += node->ck.len;
            node = node->next;
        }
    }
    return result;
}

void SJUNI_GetChunk(SJUNI_OBJ *sj, s32 id, s32 nbyte, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_802441C8(SJUNI_OBJ *, s32, s32, SJCK *);

    SJCRS_Lock();
    fn_802441C8(sj, id, nbyte, ck);
    SJCRS_Unlock();
}

void fn_802441C8(SJUNI_OBJ *sj, s32 id, s32 nbyte, SJCK *ck) {
    void SJ_SplitChunk(SJCK *, s32, SJCK *, SJCK *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    void SJERR_CallErr(void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp58[64], sp18[64];
    SJCK range, rest;
    u8 *message;
    SJUNI_CK *node;
    SJUNI_OBJ *slot;
    s32 size;
    u8 *start;
    if (!sj) {
        message = lbl_803CDF90.sC;
        fn_80249918(sp58, 64, lbl_803CDF90.sBF);
        CRICRW_Strcat(sp58, 64, message);
        SJERR_CallErr(sp58);
        return;
    }
    if (!sj->used) {
        message = lbl_803CDF90.s33;
        fn_80249918(sp18, 64, lbl_803CDF90.sCB);
        CRICRW_Strcat(sp18, 64, message);
        SJERR_CallErr(sp18);
        return;
    }
    if ((u32)id > 3) {
        if (sj->errfunc) sj->errfunc(sj->errobj, -3);
        ck->data = 0; ck->len = 0; return;
    }
    slot = (SJUNI_OBJ *)((u8 *)sj + id * 4); /* line[id] seen as line[0] of a shifted handle */
    node = slot->line[0];
    if (!node) { ck->data = 0; ck->len = 0; return; }
    range = node->ck;
    if (range.len <= nbyte) {
        *ck = range;
        slot->line[0] = node->next;
        node->next = sj->freelist;
        sj->freelist = node;
        return;
    }
    if ((s32)sj->mode == 1) {
        SJ_SplitChunk(&range, nbyte, &range, &rest);
        start = range.data; size = range.len;
        ck->len = size;
        ck->data = start;
        node->ck = rest;
        return;
    }
    ck->data = 0; ck->len = 0;
}

void SJUNI_PutChunk(SJUNI_OBJ *sj, s32 id, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_802443B4(SJUNI_OBJ *, s32, SJCK *);

    SJCRS_Lock();
    fn_802443B4(sj, id, ck);
    SJCRS_Unlock();
}

void fn_802443B4(SJUNI_OBJ *sj, s32 id, SJCK *ck) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64]; u8 *message;
    u8 *data; s32 count; SJUNI_CK *prev; SJUNI_CK **link; SJUNI_CK *next; SJUNI_CK *node;
    s32 size; u8 *start; s32 length; u8 *address;
    SJ_ERRFN cb;
    if (!sj) { message = lbl_803CDF90.sC; fn_80249918(sp48, 64, lbl_803CDF90.sD7); CRICRW_Strcat(sp48, 64, message); SJERR_CallErr(sp48); return; }
    if (!sj->used) { message = lbl_803CDF90.s33; fn_80249918(sp8, 64, lbl_803CDF90.sE3); CRICRW_Strcat(sp8, 64, message); SJERR_CallErr(sp8); return; }
    if ((u32)id > 3) { cb = sj->errfunc; if (cb) cb(sj->errobj, -3); }
    else {
        count = ck->len;
        if (count <= 0 || (data = ck->data) == 0) return;
        {
            prev = 0; link = &sj->line[id];
            while ((next = *link) != 0) { prev = next; link = &next->next; }
            if ((s32)sj->mode == 1 && prev) {
                start = prev->ck.data; size = prev->ck.len;
                if (start + size == data) { prev->ck.len = size + count; return; }
            }
            node = sj->freelist;
            if (!node) { cb = sj->errfunc; if (cb) cb(sj->errobj, -3); }
            else {
                sj->freelist = node->next;
                node->next = 0;
                length = ck->len;
                address = ck->data;
                node->ck.data = address;
                node->ck.len = length;
                *link = node;
            }
        }
    }
}

void SJUNI_UngetChunk(SJUNI_OBJ *sj, s32 id, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_802445A4(SJUNI_OBJ *, s32, SJCK *);

    SJCRS_Lock();
    fn_802445A4(sj, id, ck);
    SJCRS_Unlock();
}

void fn_802445A4(SJUNI_OBJ *sj, s32 id, SJCK *ck) {
    void SJERR_CallErr(void *); void fn_80249918(void *, s32, void *); void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64]; void *message; SJUNI_OBJ *slot; SJUNI_CK *node; s32 size; u8 *data; SJUNI_CK *head;
    if (!sj) { message = lbl_803CDF90.sC; fn_80249918(sp48, 64, lbl_803CDF90.sEF); CRICRW_Strcat(sp48, 64, message); SJERR_CallErr(sp48); return; }
    if (sj->used == 0) { message = lbl_803CDF90.s33; fn_80249918(sp8, 64, lbl_803CDF90.sFB); CRICRW_Strcat(sp8, 64, message); SJERR_CallErr(sp8); return; }
    if ((u32)id > 3) { if (sj->errfunc) sj->errfunc(sj->errobj, -3); }
    else {
        size = ck->len;
        if (size <= 0 || (data = ck->data) == 0) return;
        {
            slot = (SJUNI_OBJ *)((u8 *)sj + id * 4); head = slot->line[0];
            if ((s32)sj->mode == 1 && head && data + size == head->ck.data) {
                head->ck.data = data; head->ck.len += ck->len; return;
            }
            node = sj->freelist;
            if (!node) { if (sj->errfunc) sj->errfunc(sj->errobj, -3); }
            else {
                sj->freelist = node->next;
                node->next = 0;
                node->ck = *ck;
                node->next = slot->line[0];
                slot->line[0] = node;
            }
        }
    }
}

s32 SJUNI_IsGetChunk(SJUNI_OBJ *sj, s32 id, s32 nbyte, s32 *rbyte) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_802447A0(SJUNI_OBJ *, s32, s32, s32 *);
    s32 result;

    SJCRS_Lock();
    result = fn_802447A0(sj, id, nbyte, rbyte);
    SJCRS_Unlock();
    return result;
}

s32 fn_802447A0(SJUNI_OBJ *sj, s32 id, s32 nbyte, s32 *rbyte) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 buf1[64], buf2[64];
    SJCK range;
    u8 *message;
    SJUNI_CK *node;
    if (!sj) {
        message = lbl_803CDF90.sC;
        fn_80249918(buf1, 64, lbl_803CDF90.s107);
        CRICRW_Strcat(buf1, 64, message);
        SJERR_CallErr(buf1);
        return 0;
    }
    if (!sj->used) {
        message = lbl_803CDF90.s33;
        fn_80249918(buf2, 64, lbl_803CDF90.s113);
        CRICRW_Strcat(buf2, 64, message);
        SJERR_CallErr(buf2);
        return 0;
    }
    *rbyte = 0;
    if ((u32)id > 3) {
        if (sj->errfunc != 0)
            sj->errfunc(sj->errobj, -3);
        return 0;
    }
    node = sj->line[id];
    if (!node) return 0;
    range = node->ck;
    *rbyte = range.len;
    if ((s32)sj->mode == 1) return nbyte <= range.len;
    return range.len == nbyte;
}

s32 fn_802448E0(SJUNI_OBJ *sj, s32 id) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDF90 lbl_803CDF90;
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    SJUNI_CK *node;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDF90.sC;
        fn_80249918(sp8, 64, lbl_803CDF90.s11F);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDF90.s33;
        fn_80249918(sp48, 64, lbl_803CDF90.s12B);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else {
        result = 0;
        node = sj->line[id];
        while (node) { node = node->next; result++; }
    }
    SJCRS_Unlock();
    return result;
}
void SJ_SplitChunk(SJCK *src, s32 max, SJCK *out, SJCK *rest);

void SJCRS_Init(void);

void SJCRS_Finish(void);

void SJCRS_Lock(void);

void SJCRS_Unlock(void);

void SJERR_CallErr(void *arg0);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void CRICRW_Strcat(void *arg0, s32 arg1, void *arg2);

/* .rodata of this file (0x803CDF80-0x803CE0E0), in ROM order; after the code so that the functions see only their extern declarations */
const SJUUID lbl_803CDF80 = { 0x2e, 0x53, 0x4f, 0xa3, 0xaf, 0x97, 0x11, 0xd2, 0xa5, 0x27, 0, 0x60, 8, 0x94, 0x48, 0xbc };
__declspec(section ".rodata") Str803CDF90 lbl_803CDF90 = {
    "SJUNI Error",
    " : NULL pointer is passed.",
    "E2004090261",
    " : Specified handle is invalid.",
    "E2004090262",
    "E2004090263",
    "E2004090264",
    "E2004090265",
    "E2004090266",
    "E2004090267",
    "E2004090268",
    "E2004090269",
    "E2004090270",
    "E2004090271",
    "E2004090272",
    "E2004090273",
    "E2004090274",
    "E2004090275",
    "E2004090276",
    "E2004090277",
    "E2004090278",
    "E2004090279",
    "E2004090280",
    "E2004090281",
    "E2004090282"
};

__declspec(section ".data") void *sjuni_vtbl[12] = { 0, 0, 0, &SJUNI_Destroy, &SJUNI_GetUuid, &SJUNI_Reset, &SJUNI_GetChunk, &SJUNI_UngetChunk, &SJUNI_PutChunk, &SJUNI_GetNumData, &SJUNI_IsGetChunk, &SJUNI_EntryErrFunc };
