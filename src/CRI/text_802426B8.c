/* Functions from 0x802426B8 to 0x80243A0C, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* .bss of this file (0x8045BA18-0x80460220), in ROM order */
s32 lbl_8045BA18[2] = {0};
SJRBF_OBJ lbl_8045BA20[256] = {0};

M2C_UNK memcpy();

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

typedef struct Str803CDD58 {
    /* 0x000 */ u8 s0[0xC]; /* "SJRBF Error" */
    /* 0x00C */ u8 sC[0x1B]; /* " : NULL pointer is passed." */
    /* 0x027 */ u8 s27[0xC]; /* "E2005120201" */
    /* 0x033 */ u8 s33[0x20]; /* " : Work area size is too short." */
    /* 0x053 */ u8 s53[0xC]; /* "E2005120202" */
    /* 0x05F */ u8 s5F[0xC]; /* "E2005120203" */
    /* 0x06B */ u8 s6B[0xC]; /* "E2004090201" */
    /* 0x077 */ u8 s77[0x20]; /* " : Specified handle is invalid." */
    /* 0x097 */ u8 s97[0xC]; /* "E2004090202" */
    /* 0x0A3 */ u8 sA3[0xC]; /* "E2004090203" */
    /* 0x0AF */ u8 sAF[0xC]; /* "E2004090204" */
    /* 0x0BB */ u8 sBB[0xC]; /* "E2004090205" */
    /* 0x0C7 */ u8 sC7[0xC]; /* "E2004090206" */
    /* 0x0D3 */ u8 sD3[0xC]; /* "E2006120701" */
    /* 0x0DF */ u8 sDF[0xC]; /* "E2006120702" */
    /* 0x0EB */ u8 sEB[0xC]; /* "E2004090207" */
    /* 0x0F7 */ u8 sF7[0xC]; /* "E2004090208" */
    /* 0x103 */ u8 s103[0xC]; /* "E2004090209" */
    /* 0x10F */ u8 s10F[0xC]; /* "E2004090210" */
    /* 0x11B */ u8 s11B[0xC]; /* "E2004090211" */
    /* 0x127 */ u8 s127[0xC]; /* "E2004090212" */
    /* 0x133 */ u8 s133[0x18]; /* " : Illegal buffer size." */
    /* 0x14B */ u8 s14B[0xC]; /* "E2004090219" */
    /* 0x157 */ u8 s157[0xC]; /* "E2004090213" */
    /* 0x163 */ u8 s163[0xC]; /* "E2004090214" */
    /* 0x16F */ u8 s16F[0xC]; /* "E2004090215" */
    /* 0x17B */ u8 s17B[0xC]; /* "E2004090216" */
    /* 0x187 */ u8 s187[0xC]; /* "E2004090220" */
    /* 0x193 */ u8 s193[0xC]; /* "E2004090217" */
    /* 0x19F */ u8 s19F[0xC]; /* "E2004090218" */
    /* 0x1AB */ u8 s1AB[0xC]; /* "E2004090221" */
    /* 0x1B7 */ u8 s1B7[0xC]; /* "E2004090222" */
    /* 0x1C3 */ u8 s1C3[0xC]; /* "E2004090223" */
    /* 0x1CF */ u8 s1CF[0xC]; /* "E2004090224" */
    /* 0x1DB */ u8 s1DB[0xC]; /* "E2004090225" */
    /* 0x1E7 */ u8 s1E7[0xC]; /* "E2004090226" */
    /* 0x1F3 */ u8 s1F3[0xC]; /* "E2004090227" */
    /* 0x1FF */ u8 s1FF[0xC]; /* "E2004090228" */
    /* 0x20B */ u8 s20B[0xC]; /* "E2004090229" */
    /* 0x217 */ u8 s217[0xC]; /* "E2004090230" */
    /* 0x223 */ u8 pad223[0x5];
} Str803CDD58;
void SJRBF_Error(void) {
    void SJERR_CallErr(void *);
    extern Str803CDD58 lbl_803CDD58;

    SJERR_CallErr(lbl_803CDD58.s0);
}

void SJRBF_Init(void) {
    void SJCRS_Init(void);
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Init();
    SJCRS_Lock();
    if (lbl_8045BA18[0] == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    lbl_8045BA18[0]++;
    SJCRS_Unlock();
}

M2C_UNK SJRBF_Finish(void) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJCRS_Finish(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SJCRS_Lock();
    temp_r0 = lbl_8045BA18[0] - 1;
    lbl_8045BA18[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    SJCRS_Unlock();
    SJCRS_Finish();
}

SJRBF_OBJ *SJRBF_Create(u8 *buf, s32 bsize, s32 xsize) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    SJRBF_OBJ *fn_802427D0(u8 *, s32, s32);
    SJRBF_OBJ *sj;

    SJCRS_Lock();
    sj = fn_802427D0(buf, bsize, xsize);
    SJCRS_Unlock();
    return sj;
}

SJRBF_OBJ *fn_802427D0(u8 *buf, s32 bsize, s32 xsize) {
    void sjrbf_Reset(SJRBF_OBJ *);
    extern void *sjrbf_vtbl[];
    extern const SJUUID sjrbf_uuid;
    SJRBF_OBJ *p;
    s32 count;
    SJRBF_OBJ *sj;

    count = 0;
    p = lbl_8045BA20;
    while (count < 0x100) {
        if (p->used == 0) {
            break;
        }
        p++;
        count++;
    }
    if (count == 0x100) {
        sj = NULL;
    } else {
        sj = &lbl_8045BA20[count];
        sj->used = 1;
        sj->vtbl = (SJ_IF *)sjrbf_vtbl;
        sj->buf = buf;
        sj->bsize = bsize;
        sj->xsize = xsize;
        sj->uuid = &sjrbf_uuid;
        sj->errfunc = (SJ_ERRFN)SJRBF_Error;
        sj->errobj = sj;
        sj->putfunc = 0;
        sj->putobj = 0;
        sjrbf_Reset(sj);
    }
    return sj;
}

void SJRBF_Destroy(SJRBF_OBJ *sj) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];

    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        fn_80249918(sp8, 64, lbl_803CDD58.s6B);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);

    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        fn_80249918(sp48, 64, lbl_803CDD58.s97);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);

    } else { memset(sj, 0, 0x48); sj->used = 0; }
    SJCRS_Unlock();

}

const SJUUID *SJRBF_GetUuid(SJRBF_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    const SJUUID *result;
    u8 *message;
    u8 *arg;

    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        arg = lbl_803CDD58.sA3;
        fn_80249918(sp8, 64, arg);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        arg = lbl_803CDD58.sAF;
        fn_80249918(sp48, 64, arg);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else {
        result = sj->uuid;
    }
    SJCRS_Unlock();
    return result;
}

void SJRBF_EntryErrFunc(SJRBF_OBJ *sj, SJ_ERRFN func, void *obj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        arg = lbl_803CDD58.sBB;
        fn_80249918(sp8, 64, arg);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        arg = lbl_803CDD58.sC7;
        fn_80249918(sp48, 64, arg);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else {
        sj->errfunc = func;
        sj->errobj = obj;
    }
    SJCRS_Unlock();
}

M2C_UNK SJRBF_Reset(SJRBF_OBJ *sj) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_Reset(SJRBF_OBJ *);

    SJCRS_Lock();
    sjrbf_Reset(sj);
    SJCRS_Unlock();
}

void sjrbf_Reset(SJRBF_OBJ *sj) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    s32 v;
    s32 z;

    if (!sj) {
        message = lbl_803CDD58.sC;
        arg = lbl_803CDD58.sEB;
        fn_80249918(sp48, 64, arg);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        arg = lbl_803CDD58.sF7;
        fn_80249918(sp8, 64, arg);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else {
        v = sj->bsize;
        z = 0;
        sj->ndata = z;
        sj->nfree = v;
        sj->wrofs = z;
        sj->rdofs = z;
        sj->flow[0][0] = z;
        sj->flow[0][1] = z;
        sj->flow[1][0] = z;
        sj->flow[1][1] = z;
    }
}

s32 SJRBF_GetNumData(SJRBF_OBJ *sj, s32 id) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    SJ_ERRFN cb;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        fn_80249918(sp8, 64, lbl_803CDD58.s103);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        fn_80249918(sp48, 64, lbl_803CDD58.s10F);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else if (id == 1) {
        result = sj->ndata;
    } else if (id == 0) {
        result = sj->nfree;
    } else {
        cb = sj->errfunc;
        if (cb) cb(sj->errobj, -3);
        result = 0;
    }
    SJCRS_Unlock();
    return result;
}

void SJRBF_GetChunk(SJRBF_OBJ *sj, s32 id, s32 nbyte, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_GetChunk(SJRBF_OBJ *, s32, s32, SJCK *);

    SJCRS_Lock();
    sjrbf_GetChunk(sj, id, nbyte, ck);
    SJCRS_Unlock();
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
void sjrbf_GetChunk(SJRBF_OBJ *arg0, s32 id, s32 nbyte, SJCK *ck) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp88[64], sp48[64], sp8[64];
    u8 *message;
    SJRBF_OBJ *sj = arg0;
    s32 size, available, limit;
    s32 oldAvailable, remainder, capacity, newPosition;
    SJ_ERRFN cb;
    struct { s32 v; } oldTotal;
    if (!arg0) { message = lbl_803CDD58.sC; fn_80249918(sp88, 64, lbl_803CDD58.s11B); CRICRW_Strcat(sp88, 64, message); SJERR_CallErr(sp88); return; }
    if (!sj->used) { message = lbl_803CDD58.s77; fn_80249918(sp48, 64, lbl_803CDD58.s127); CRICRW_Strcat(sp48, 64, message); SJERR_CallErr(sp48); return; }
    size = sj->bsize;
    if (!size) { message = lbl_803CDD58.s133; fn_80249918(sp8, 64, lbl_803CDD58.s14B); CRICRW_Strcat(sp8, 64, message); SJERR_CallErr(sp8); return; }
    if (id == 0) {
        available = sj->xsize + (size - sj->wrofs);
        limit = sj->nfree;
        if (limit < available) available = limit;
        ck->len = available;
        if (available < nbyte) nbyte = available;
        ck->len = nbyte;
        ck->data = sj->buf + sj->wrofs;
        newPosition = sj->wrofs + nbyte; capacity = sj->bsize;
        sj->wrofs = (remainder = newPosition % capacity);
        sj->nfree -= ck->len;
        sj->flow[0][0] += ck->len;
    }
    else if (id == 1) {
        available = sj->xsize + (size - sj->rdofs);
        limit = sj->ndata;
        if (limit < available) available = limit;
        ck->len = available;
        if (available < nbyte) nbyte = available;
        ck->len = nbyte;
        ck->data = sj->buf + sj->rdofs;
        newPosition = sj->rdofs + nbyte; capacity = sj->bsize;
        sj->rdofs = (remainder = newPosition % capacity);
        sj->ndata -= ck->len;
        sj->flow[1][0] += ck->len;
    }
    else {
        ck->len = 0; ck->data = 0;
        cb = sj->errfunc;
        if (cb) cb(sj->errobj, -3);
    }
}
#pragma global_optimizer reset

void SJRBF_PutChunk(SJRBF_OBJ *sj, s32 id, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_PutChunk(SJRBF_OBJ *, s32, SJCK *);

    SJCRS_Lock();
    sjrbf_PutChunk(sj, id, ck);
    SJCRS_Unlock();
}

void sjrbf_PutChunk(SJRBF_OBJ *sj, s32 id, SJCK *ck) {
    void fn_80249918(void *, s32, void *); void CRICRW_Strcat(void *, s32, void *); void SJERR_CallErr(void *); M2C_UNK memcpy();
    extern Str803CDD58 lbl_803CDD58;
    u8 first[64], second[64]; u8 *message;
    s32 limit, dest, source, n, count, base, offset, end;
    void (*callback)(s32, void *);
    SJ_ERRFN error;
    if (!sj) { message = lbl_803CDD58.sC; fn_80249918(first, 64, lbl_803CDD58.s157); CRICRW_Strcat(first, 64, message); SJERR_CallErr(first); return; }
    if (!sj->used) { message = lbl_803CDD58.s77; fn_80249918(second, 64, lbl_803CDD58.s163); CRICRW_Strcat(second, 64, message); SJERR_CallErr(second); return; }
    if (ck->len <= 0 || !ck->data) { return; } else {
        if (id == 1) {
            callback = (void (*)(s32, void *))sj->putfunc;
            if (callback) callback((s32)sj->putobj, ck);
            base = (s32)sj->buf; source = (s32)ck->data; offset = source - base; limit = sj->xsize;
            if (offset < limit) {
                /* data written into the mirrored head: copy it to its place at the end of the buffer */
                count = ck->len; n = limit - offset; dest = sj->bsize + (base + offset);
                if (count < n) n = count;
                memcpy(dest, source, n);
            }
            base = (s32)sj->buf; count = ck->len; end = count + ((s32)ck->data - base); limit = sj->bsize;
            if (end > limit) { n = end - limit; if (count < n) n = count; memcpy(base, base + (end - n), n); }
            sj->ndata += ck->len;
            sj->flow[1][1] += ck->len;
        } else if (id == 0) {
            sj->nfree += ck->len;
            sj->flow[0][1] += ck->len;
        } else {
            ck->len = 0; ck->data = 0;
            error = sj->errfunc;
            if (error) error(sj->errobj, -3);
        }
    }
}

void SJRBF_UngetChunk(SJRBF_OBJ *sj, s32 id, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void sjrbf_UngetChunk(SJRBF_OBJ *, s32, SJCK *);

    SJCRS_Lock();
    sjrbf_UngetChunk(sj, id, ck);
    SJCRS_Unlock();
}

void sjrbf_UngetChunk(SJRBF_OBJ *sj, s32 id, SJCK *ck) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp88[64], sp48[64], sp8[64];
    u8 *message;
    s32 total, count, x, y;
    SJ_ERRFN cb;
    if (!sj) {
        message = lbl_803CDD58.sC;
        fn_80249918(sp88, 64, lbl_803CDD58.s16F);
        CRICRW_Strcat(sp88, 64, message);
        SJERR_CallErr(sp88);
        return;
    }
    if (!sj->used) {
        message = lbl_803CDD58.s77;
        fn_80249918(sp48, 64, lbl_803CDD58.s17B);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        return;
    }
    count = sj->bsize;
    if (!count) {
        message = lbl_803CDD58.s133;
        fn_80249918(sp8, 64, lbl_803CDD58.s187);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        return;
    }
    if (ck->len <= 0 || !(total = (s32)ck->data)) {
        return;
    }
    if (id == 0) {
        x = (sj->wrofs + count - ck->len) % count;
        y = (total - (s32)sj->buf) % count;
        if (x == y) {
            sj->wrofs = x;
            sj->nfree += ck->len;
        } else {
            cb = sj->errfunc;
            if (cb) cb(sj->errobj, -3);
        }
        sj->flow[0][0] -= ck->len;
    } else if (id == 1) {
        x = (sj->rdofs + count - ck->len) % count;
        y = (total - (s32)sj->buf) % count;
        if (x == y) {
            sj->rdofs = x;
            sj->ndata += ck->len;
        } else {
            cb = sj->errfunc;
            if (cb) cb(sj->errobj, -3);
        }
        sj->flow[1][0] -= ck->len;
    } else {
        ck->len = 0;
        ck->data = 0;
        cb = sj->errfunc;
        if (cb) cb(sj->errobj, -3);
    }
}

s32 SJRBF_IsGetChunk(SJRBF_OBJ *sj, s32 id, s32 nbyte, s32 *rbyte) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_8024355C(SJRBF_OBJ *, s32, s32, s32 *);
    s32 result;

    SJCRS_Lock();
    result = fn_8024355C(sj, id, nbyte, rbyte);
    SJCRS_Unlock();
    return result;
}

s32 fn_8024355C(SJRBF_OBJ *sj, s32 id, s32 nbyte, s32 *rbyte) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    s32 result, available, limit;
    u8 *message;
    SJ_ERRFN cb;
    if (!sj) {
        message = lbl_803CDD58.sC;
        fn_80249918(sp48, 64, lbl_803CDD58.s193);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        return 0;
    }
    if (!sj->used) {
        message = lbl_803CDD58.s77;
        fn_80249918(sp8, 64, lbl_803CDD58.s19F);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        return 0;
    }
    if (id == 0) {
        available = sj->xsize + (sj->bsize - sj->wrofs);
        limit = sj->nfree;
        if (limit < available) available = limit;
        result = nbyte;
        if (available < nbyte) result = available;
    } else if (id == 1) {
        available = sj->xsize + (sj->bsize - sj->rdofs);
        limit = sj->ndata;
        if (limit < available) available = limit;
        result = nbyte;
        if (available < nbyte) result = available;
    } else {
        cb = sj->errfunc;
        result = 0;
        if (cb) cb(sj->errobj, -3);
    }
    *rbyte = result;
    return result == nbyte;
}

u8 *SJRBF_GetBufPtr(SJRBF_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    u8 *result;
    u8 *message;
    u8 *prefix;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        prefix = lbl_803CDD58.s1AB;
        fn_80249918(sp8, 64, prefix);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        prefix = lbl_803CDD58.s1B7;
        fn_80249918(sp48, 64, prefix);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else result = sj->buf;
    SJCRS_Unlock();
    return result;
}

s32 SJRBF_GetBufSize(SJRBF_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        fn_80249918(sp8, 64, lbl_803CDD58.s1C3);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        fn_80249918(sp48, 64, lbl_803CDD58.s1CF);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else result = sj->bsize;
    SJCRS_Unlock();
    return result;
}

s32 SJRBF_GetXtrSize(SJRBF_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        fn_80249918(sp8, 64, lbl_803CDD58.s1DB);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        fn_80249918(sp48, 64, lbl_803CDD58.s1E7);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else { result = sj->xsize; }
    SJCRS_Unlock();
    return result;
}

s32 SJRBF_GetFlowCnt(SJRBF_OBJ *sj, s32 id, s32 dir) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDD58 lbl_803CDD58;
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    s32 result;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDD58.sC;
        arg = lbl_803CDD58.s20B;
        fn_80249918(sp8, 64, arg);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDD58.s77;
        arg = lbl_803CDD58.s217;
        fn_80249918(sp48, 64, arg);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else {
        result = sj->flow[id][dir];
    }
    SJCRS_Unlock();
    return result;
}

void SJCRS_Init(void);

void SJCRS_Finish(void);

void SJCRS_Lock(void);

void SJCRS_Unlock(void);

void SJERR_CallErr(void *arg0);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void CRICRW_Strcat(void *arg0, s32 arg1, void *arg2);

/* .rodata of this file (0x803CDD48-0x803CDF80), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") const SJUUID sjrbf_uuid = { 0x3b, 0x9a, 0x9e, 0x81, 0xd, 0xbb, 0x11, 0xd2, 0xa6, 0xbf, 0x44, 0x45, 0x53, 0x54, 0, 0 };
__declspec(section ".rodata") Str803CDD58 lbl_803CDD58 = {
    "SJRBF Error",
    " : NULL pointer is passed.",
    "E2005120201",
    " : Work area size is too short.",
    "E2005120202",
    "E2005120203",
    "E2004090201",
    " : Specified handle is invalid.",
    "E2004090202",
    "E2004090203",
    "E2004090204",
    "E2004090205",
    "E2004090206",
    "E2006120701",
    "E2006120702",
    "E2004090207",
    "E2004090208",
    "E2004090209",
    "E2004090210",
    "E2004090211",
    "E2004090212",
    " : Illegal buffer size.",
    "E2004090219",
    "E2004090213",
    "E2004090214",
    "E2004090215",
    "E2004090216",
    "E2004090220",
    "E2004090217",
    "E2004090218",
    "E2004090221",
    "E2004090222",
    "E2004090223",
    "E2004090224",
    "E2004090225",
    "E2004090226",
    "E2004090227",
    "E2004090228",
    "E2004090229",
    "E2004090230"
};

__declspec(section ".data") void *sjrbf_vtbl[12] = { 0, 0, 0, &SJRBF_Destroy, &SJRBF_GetUuid, &SJRBF_Reset, &SJRBF_GetChunk, &SJRBF_UngetChunk, &SJRBF_PutChunk, &SJRBF_GetNumData, &SJRBF_IsGetChunk, &SJRBF_EntryErrFunc };
