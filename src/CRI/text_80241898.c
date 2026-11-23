/* Functions from 0x80241898 to 0x802426B8, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* .bss of this file (0x8045B590-0x8045BA18), in ROM order */
#pragma sdata_threshold 0
s32 lbl_8045B590[2] = {0};
SJMEM_OBJ lbl_8045B598[32] = {0};

extern const SJUUID lbl_803CDBE8;
extern void *lbl_80411FB8[];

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

void SJMEM_Error(void) {
    void SJERR_CallErr(void *);
    extern u8 lbl_803CDBF8[336];

    SJERR_CallErr(lbl_803CDBF8);
}

void SJMEM_Init(void) {
    void SJCRS_Init(void);
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Init();
    SJCRS_Lock();
    if (lbl_8045B590[0] == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    lbl_8045B590[0]++;
    SJCRS_Unlock();
}

void SJMEM_Finish(void) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJCRS_Finish(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SJCRS_Lock();
    temp_r0 = lbl_8045B590[0] - 1;
    lbl_8045B590[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    SJCRS_Unlock();
    SJCRS_Finish();
}

SJMEM_OBJ *SJMEM_Create(u8 *buf, s32 bsize) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    SJMEM_OBJ *fn_802419A0(u8 *, s32);
    SJMEM_OBJ *sj;

    SJCRS_Lock();
    sj = fn_802419A0(buf, bsize);
    SJCRS_Unlock();
    return sj;
}

#pragma global_optimizer off /* kept (removing it changes the object): optimizer-off code generation; no C form reproduces it */
SJMEM_OBJ *fn_802419A0(u8 *buf, s32 bsize) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    SJMEM_OBJ *p, *sj;
    s32 count;
    count = 0; p = lbl_8045B598;
    while (count < 32) {
        if (p->used == 0) break;
        p++; count++;
    }
    if (count == 32) return 0;
    sj = &lbl_8045B598[count];
    sj->used = 1;
    sj->vtbl = (SJ_IF *)lbl_80411FB8;
    sj->buf = buf;
    sj->bsize = bsize;
    sj->uuid = &lbl_803CDBE8;
    sj->errfunc = (SJ_ERRFN)SJMEM_Error;
    sj->errobj = sj;
    if (!sj) {
        message = lbl_803CDBF8 + 0xC;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0x27);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0x53);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else {
        sj->ndata = sj->bsize;
        sj->rdofs = 0;
    }
    return sj;
}

void SJMEM_Destroy(SJMEM_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8 + 12;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0x5F);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0x6B);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else { memset(sj, 0, 0x24); sj->used = 0; }
    SJCRS_Unlock();
}

const SJUUID *SJMEM_GetUuid(SJMEM_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    const SJUUID *result;
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8 + 12;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0x77);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0x83);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else result = sj->uuid;
    SJCRS_Unlock();
    return result;
}

void SJMEM_EntryErrFunc(SJMEM_OBJ *sj, SJ_ERRFN func, void *obj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8 + 0xc;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0x8F);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0x9B);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else {
        sj->errfunc = func;
        sj->errobj = obj;
    }
    SJCRS_Unlock();
}

void SJMEM_Reset(SJMEM_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8 + 0xc;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0x27);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0x53);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else {
        sj->ndata = sj->bsize;
        sj->rdofs = 0;
    }
    SJCRS_Unlock();
}

s32 SJMEM_GetNumData(SJMEM_OBJ *sj, s32 id) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    s32 result;
    SJ_ERRFN callback;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8 + 0xC;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0xA7);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0xB3);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        result = 0;
    } else if (id == 1) {
        result = sj->ndata;
    } else if (id == 0) {
        result = 0;
    } else {
        callback = sj->errfunc;
        if (callback) callback(sj->errobj, -3);
        result = 0;
    }
    SJCRS_Unlock();
    return result;
}

void SJMEM_GetChunk(SJMEM_OBJ *sj, s32 id, s32 nbyte, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_80241FF0(SJMEM_OBJ *, s32, s32, SJCK *);

    SJCRS_Lock();
    fn_80241FF0(sj, id, nbyte, ck);
    SJCRS_Unlock();
}

void fn_80241FF0(SJMEM_OBJ *arg0, s32 id, s32 nbyte, SJCK *arg3) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    void *message;
    SJMEM_OBJ *sj = arg0;
    SJCK *ck = arg3;
    if (!sj) {
        message = lbl_803CDBF8 + 0xC;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0xBF);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        return;
    }
    if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0xCB);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        return;
    }
    if (id == 0) {
        ck->len = 0;
        ck->data = 0;
        return;
    }
    if (id == 1) {
        if (sj->ndata < nbyte) nbyte = sj->ndata;
        ck->len = nbyte;
        ck->data = sj->buf + sj->rdofs;
        sj->rdofs += nbyte;
        sj->ndata -= ck->len;
        return;
    }
    ck->len = 0;
    ck->data = 0;
    if (sj->errfunc) sj->errfunc(sj->errobj, -3);
}

void SJMEM_PutChunk(SJMEM_OBJ *sj, s32 id, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_8024217C(SJMEM_OBJ *, s32, SJCK *);

    SJCRS_Lock();
    fn_8024217C(sj, id, ck);
    SJCRS_Unlock();
}

void fn_8024217C(SJMEM_OBJ *sj, s32 id, SJCK *ck) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[];
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    SJ_ERRFN callback;
    if (!sj) {
        message = lbl_803CDBF8 + 0xC;
        arg = lbl_803CDBF8 + 0xD7;
        fn_80249918(sp48, 64, arg);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        return;
    }
    if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        arg = lbl_803CDBF8 + 0xE3;
        fn_80249918(sp8, 64, arg);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        return;
    }
    if (ck->len > 0) {
        if (ck->data == 0) { id = id; return; } /* optimizer-off code: the self-assign keeps a non-empty then-block (bne + b in the target); return-only/else forms differ */
        if (id != 0 && id != 1) {
            ck->len = 0;
            ck->data = 0;
            callback = sj->errfunc;
            if (callback != 0) callback(sj->errobj, -3);
        }
    }
}

void SJMEM_UngetChunk(SJMEM_OBJ *sj, s32 id, SJCK *ck) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void fn_802422D0(SJMEM_OBJ *, s32, SJCK *);

    SJCRS_Lock();
    fn_802422D0(sj, id, ck);
    SJCRS_Unlock();
}

void fn_802422D0(SJMEM_OBJ *sj, s32 id, SJCK *ck) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    u8 *message;
    s32 n, remain, total, limit, result;
    SJ_ERRFN cb;
    if (!sj) { message = lbl_803CDBF8 + 12; fn_80249918(sp48, 64, lbl_803CDBF8 + 0xEF); fn_8024992C(sp48, 64, message); SJERR_CallErr(sp48); return; }
    if (!sj->used) { message = lbl_803CDBF8 + 0x33; fn_80249918(sp8, 64, lbl_803CDBF8 + 0xFB); fn_8024992C(sp8, 64, message); SJERR_CallErr(sp8); return; }
    n = ck->len;
    if (n <= 0 || !ck->data) return;
    if (id == 0) { cb = sj->errfunc; if (cb) cb(sj->errobj, -3); }
    else if (id == 1) {
        remain = sj->rdofs - n;
        total = sj->ndata;
        limit = sj->bsize;
        remain = remain > 0 ? remain : 0;
        sj->rdofs = remain;
        result = total + ck->len;
        if (limit < result) result = limit;
        sj->ndata = result;
        if (remain != ck->data - sj->buf) { cb = sj->errfunc; if (cb) cb(sj->errobj, -3); }
    } else {
        ck->len = 0; ck->data = 0;
        cb = sj->errfunc; if (cb) cb(sj->errobj, -3);
    }
}

s32 SJMEM_IsGetChunk(SJMEM_OBJ *sj, s32 id, s32 nbyte, s32 *rbyte) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    s32 fn_802424CC(SJMEM_OBJ *, s32, s32, s32 *);
    s32 result;

    SJCRS_Lock();
    result = fn_802424CC(sj, id, nbyte, rbyte);
    SJCRS_Unlock();
    return result;
}

s32 fn_802424CC(SJMEM_OBJ *sj, s32 id, s32 nbyte, s32 *rbyte) {
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    s32 result, available;
    u8 *message;
    SJ_ERRFN cb;
    if (!sj) {
        message = lbl_803CDBF8 + 0xC;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0x107);
        fn_8024992C(sp48, 64, message);
        SJERR_CallErr(sp48);
        return 0;
    }
    if (!sj->used) {
        message = lbl_803CDBF8 + 0x33;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0x113);
        fn_8024992C(sp8, 64, message);
        SJERR_CallErr(sp8);
        return 0;
    }
    if (id == 0) result = 0;
    else if (id == 1) {
        available = sj->ndata;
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

s32 SJMEM_GetBufSize(SJMEM_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void fn_8024992C(void *, s32, void *);
    extern u8 lbl_803CDBF8[336];
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *msg;
    SJCRS_Lock();
    if (!sj) {
        msg = lbl_803CDBF8 + 12;
        fn_80249918(sp8, 64, lbl_803CDBF8 + 0x137);
        fn_8024992C(sp8, 64, msg);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        msg = lbl_803CDBF8 + 0x33;
        fn_80249918(sp48, 64, lbl_803CDBF8 + 0x143);
        fn_8024992C(sp48, 64, msg);
        SJERR_CallErr(sp48);
        result = 0;
    } else result = sj->bsize;
    SJCRS_Unlock();
    return result;
}

void SJCRS_Init(void);

void SJCRS_Finish(void);

void SJCRS_Lock(void);

void SJCRS_Unlock(void);

void SJERR_CallErr(void *arg0);

void fn_80249918(void *arg0, s32 arg1, void *arg2);

void fn_8024992C(void *arg0, s32 arg1, void *arg2);

/* .rodata of this file (0x803CDBE8-0x803CDD48), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") const SJUUID lbl_803CDBE8 = { 0xdd, 0x9e, 0xee, 0x41, 0x16, 0x79, 0x11, 0xd2, 0x93, 0x6c, 0, 0x60, 8, 0x94, 0x48, 0xbc };
__declspec(section ".rodata") u8 lbl_803CDBF8[0x150] = "SJMEM Error\0 : NULL pointer is passed.\0E2004090237\0 : Specified handle is invalid.\0E2004090238\0E2004090231\0E2004090232\0E2004090233\0E2004090234\0E2004090235\0E2004090236\0E2004090239\0E2004090240\0E2004090241\0E2004090242\0E2004090243\0E2004090244\0E2004090245\0E2004090246\0E2004090247\0E2004090248\0E2004090249\0E2004090250\0E2004090251\0E2004090252\0";

__declspec(section ".data") void *lbl_80411FB8[12] = { 0, 0, 0, &SJMEM_Destroy, &SJMEM_GetUuid, &SJMEM_Reset, &SJMEM_GetChunk, &SJMEM_UngetChunk, &SJMEM_PutChunk, &SJMEM_GetNumData, &SJMEM_IsGetChunk, &SJMEM_EntryErrFunc };
