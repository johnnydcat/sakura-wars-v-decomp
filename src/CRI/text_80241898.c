/* Functions from 0x80241898 to 0x802426B8, a part of text_8023FBB4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cri/sj.h"
/* .bss of this file (0x8045B590-0x8045BA18), in ROM order */
#pragma sdata_threshold 0
s32 sjmem_init_cnt[2] = {0};
SJMEM_OBJ sjmem_obj[32] = {0};

extern const SJUUID sjmem_uuid;
extern void *sjmem_vtbl[];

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

typedef struct Str803CDBF8 {
    /* 0x000 */ u8 s0[0xC]; /* "SJMEM Error" */
    /* 0x00C */ u8 sC[0x1B]; /* " : NULL pointer is passed." */
    /* 0x027 */ u8 s27[0xC]; /* "E2004090237" */
    /* 0x033 */ u8 s33[0x20]; /* " : Specified handle is invalid." */
    /* 0x053 */ u8 s53[0xC]; /* "E2004090238" */
    /* 0x05F */ u8 s5F[0xC]; /* "E2004090231" */
    /* 0x06B */ u8 s6B[0xC]; /* "E2004090232" */
    /* 0x077 */ u8 s77[0xC]; /* "E2004090233" */
    /* 0x083 */ u8 s83[0xC]; /* "E2004090234" */
    /* 0x08F */ u8 s8F[0xC]; /* "E2004090235" */
    /* 0x09B */ u8 s9B[0xC]; /* "E2004090236" */
    /* 0x0A7 */ u8 sA7[0xC]; /* "E2004090239" */
    /* 0x0B3 */ u8 sB3[0xC]; /* "E2004090240" */
    /* 0x0BF */ u8 sBF[0xC]; /* "E2004090241" */
    /* 0x0CB */ u8 sCB[0xC]; /* "E2004090242" */
    /* 0x0D7 */ u8 sD7[0xC]; /* "E2004090243" */
    /* 0x0E3 */ u8 sE3[0xC]; /* "E2004090244" */
    /* 0x0EF */ u8 sEF[0xC]; /* "E2004090245" */
    /* 0x0FB */ u8 sFB[0xC]; /* "E2004090246" */
    /* 0x107 */ u8 s107[0xC]; /* "E2004090247" */
    /* 0x113 */ u8 s113[0xC]; /* "E2004090248" */
    /* 0x11F */ u8 s11F[0xC]; /* "E2004090249" */
    /* 0x12B */ u8 s12B[0xC]; /* "E2004090250" */
    /* 0x137 */ u8 s137[0xC]; /* "E2004090251" */
    /* 0x143 */ u8 s143[0xC]; /* "E2004090252" */
    /* 0x14F */ u8 pad14F[0x1];
} Str803CDBF8;
void SJMEM_Error(void) {
    void SJERR_CallErr(void *);
    extern Str803CDBF8 lbl_803CDBF8;

    SJERR_CallErr(lbl_803CDBF8.s0);
}

void SJMEM_Init(void) {
    void SJCRS_Init(void);
    void SJCRS_Lock();
    void SJCRS_Unlock();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    SJCRS_Init();
    SJCRS_Lock();
    if (sjmem_init_cnt[0] == 0) {
        memset(sjmem_obj, 0, 0x480);
    }
    sjmem_init_cnt[0]++;
    SJCRS_Unlock();
}

void SJMEM_Finish(void) {
    void SJCRS_Lock();
    void SJCRS_Unlock();
    void SJCRS_Finish(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r0;

    SJCRS_Lock();
    temp_r0 = sjmem_init_cnt[0] - 1;
    sjmem_init_cnt[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(sjmem_obj, 0, 0x480);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    u8 *message;
    SJMEM_OBJ *p, *sj;
    s32 count;
    count = 0; p = sjmem_obj;
    while (count < 32) {
        if (p->used == 0) break;
        p++; count++;
    }
    if (count == 32) return 0;
    sj = &sjmem_obj[count];
    sj->used = 1;
    sj->vtbl = (SJ_IF *)sjmem_vtbl;
    sj->buf = buf;
    sj->bsize = bsize;
    sj->uuid = &sjmem_uuid;
    sj->errfunc = (SJ_ERRFN)SJMEM_Error;
    sj->errobj = sj;
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp8, 64, lbl_803CDBF8.s27);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp48, 64, lbl_803CDBF8.s53);
        CRICRW_Strcat(sp48, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp8, 64, lbl_803CDBF8.s5F);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp48, 64, lbl_803CDBF8.s6B);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
    } else { memset(sj, 0, 0x24); sj->used = 0; }
    SJCRS_Unlock();
}

const SJUUID *SJMEM_GetUuid(SJMEM_OBJ *sj) {
    void SJCRS_Lock(); void SJCRS_Unlock();
    void SJERR_CallErr(void *);
    void fn_80249918(void *, s32, void *);
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    const SJUUID *result;
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp8, 64, lbl_803CDBF8.s77);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp48, 64, lbl_803CDBF8.s83);
        CRICRW_Strcat(sp48, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp8, 64, lbl_803CDBF8.s8F);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp48, 64, lbl_803CDBF8.s9B);
        CRICRW_Strcat(sp48, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    u8 *message;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp8, 64, lbl_803CDBF8.s27);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
    } else if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp48, 64, lbl_803CDBF8.s53);
        CRICRW_Strcat(sp48, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    u8 *message;
    s32 result;
    SJ_ERRFN callback;
    SJCRS_Lock();
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp8, 64, lbl_803CDBF8.sA7);
        CRICRW_Strcat(sp8, 64, message);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp48, 64, lbl_803CDBF8.sB3);
        CRICRW_Strcat(sp48, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    void *message;
    SJMEM_OBJ *sj = arg0;
    SJCK *ck = arg3;
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp48, 64, lbl_803CDBF8.sBF);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        return;
    }
    if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp8, 64, lbl_803CDBF8.sCB);
        CRICRW_Strcat(sp8, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    u8 *message;
    u8 *arg;
    SJ_ERRFN callback;
    if (!sj) {
        message = lbl_803CDBF8.sC;
        arg = lbl_803CDBF8.sD7;
        fn_80249918(sp48, 64, arg);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        return;
    }
    if (!sj->used) {
        message = lbl_803CDBF8.s33;
        arg = lbl_803CDBF8.sE3;
        fn_80249918(sp8, 64, arg);
        CRICRW_Strcat(sp8, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    u8 *message;
    s32 n, remain, total, limit, result;
    SJ_ERRFN cb;
    if (!sj) { message = lbl_803CDBF8.sC; fn_80249918(sp48, 64, lbl_803CDBF8.sEF); CRICRW_Strcat(sp48, 64, message); SJERR_CallErr(sp48); return; }
    if (!sj->used) { message = lbl_803CDBF8.s33; fn_80249918(sp8, 64, lbl_803CDBF8.sFB); CRICRW_Strcat(sp8, 64, message); SJERR_CallErr(sp8); return; }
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    s32 result, available;
    u8 *message;
    SJ_ERRFN cb;
    if (!sj) {
        message = lbl_803CDBF8.sC;
        fn_80249918(sp48, 64, lbl_803CDBF8.s107);
        CRICRW_Strcat(sp48, 64, message);
        SJERR_CallErr(sp48);
        return 0;
    }
    if (!sj->used) {
        message = lbl_803CDBF8.s33;
        fn_80249918(sp8, 64, lbl_803CDBF8.s113);
        CRICRW_Strcat(sp8, 64, message);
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
    void CRICRW_Strcat(void *, s32, void *);
    extern Str803CDBF8 lbl_803CDBF8;
    u8 sp48[64], sp8[64];
    s32 result;
    u8 *msg;
    SJCRS_Lock();
    if (!sj) {
        msg = lbl_803CDBF8.sC;
        fn_80249918(sp8, 64, lbl_803CDBF8.s137);
        CRICRW_Strcat(sp8, 64, msg);
        SJERR_CallErr(sp8);
        result = 0;
    } else if (!sj->used) {
        msg = lbl_803CDBF8.s33;
        fn_80249918(sp48, 64, lbl_803CDBF8.s143);
        CRICRW_Strcat(sp48, 64, msg);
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

void CRICRW_Strcat(void *arg0, s32 arg1, void *arg2);

/* .rodata of this file (0x803CDBE8-0x803CDD48), in ROM order; after the code so that the functions see only their extern declarations */
__declspec(section ".rodata") const SJUUID sjmem_uuid = { 0xdd, 0x9e, 0xee, 0x41, 0x16, 0x79, 0x11, 0xd2, 0x93, 0x6c, 0, 0x60, 8, 0x94, 0x48, 0xbc };
__declspec(section ".rodata") Str803CDBF8 lbl_803CDBF8 = {
    "SJMEM Error",
    " : NULL pointer is passed.",
    "E2004090237",
    " : Specified handle is invalid.",
    "E2004090238",
    "E2004090231",
    "E2004090232",
    "E2004090233",
    "E2004090234",
    "E2004090235",
    "E2004090236",
    "E2004090239",
    "E2004090240",
    "E2004090241",
    "E2004090242",
    "E2004090243",
    "E2004090244",
    "E2004090245",
    "E2004090246",
    "E2004090247",
    "E2004090248",
    "E2004090249",
    "E2004090250",
    "E2004090251",
    "E2004090252"
};

__declspec(section ".data") void *sjmem_vtbl[12] = { 0, 0, 0, &SJMEM_Destroy, &SJMEM_GetUuid, &SJMEM_Reset, &SJMEM_GetChunk, &SJMEM_UngetChunk, &SJMEM_PutChunk, &SJMEM_GetNumData, &SJMEM_IsGetChunk, &SJMEM_EntryErrFunc };
