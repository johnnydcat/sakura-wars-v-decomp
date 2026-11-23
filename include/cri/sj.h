#ifndef CRI_SJ_H
#define CRI_SJ_H
/* CRI stream joint (SJ). A handle points to an object whose first word is its interface table (SJ_IF);
 * the ring buffer (sj_rbf.c), memory (sj_mem.c) and universal chunk list (sj_uni.c) joints implement it.
 * Layouts from this executable's sj_*.c (object pools, Create/Reset/GetChunk); field names follow the
 * CRI SDK where known. */

typedef struct SJ_OBJ *SJ;

/* a chunk: a run of bytes in a joint's buffer */
typedef struct SJCK {
    /* 0x00 */ u8 *data;
    /* 0x04 */ s32 len;
} SJCK;

typedef struct SJUUID {
    /* 0x00 */ u8 data[16];
} SJUUID;

/* chunk lines */
#define SJ_LIN_FREE 0
#define SJ_LIN_DATA 1

/* error callback: called with the registered object and a message (-3 for a parameter error) */
typedef void (*SJ_ERRFN)(void *obj, s32 msg);

/* interface table (0x30 bytes) */
typedef struct SJ_IF {
    /* 0x00 */ void *QueryInterface;
    /* 0x04 */ void *AddRef;
    /* 0x08 */ void *Release;
    /* 0x0C */ void (*Destroy)(SJ sj);
    /* 0x10 */ const SJUUID *(*GetUuid)(SJ sj);
    /* 0x14 */ void (*Reset)(SJ sj);
    /* 0x18 */ void (*GetChunk)(SJ sj, s32 id, s32 nbyte, SJCK *ck);
    /* 0x1C */ void (*UngetChunk)(SJ sj, s32 id, SJCK *ck);
    /* 0x20 */ void (*PutChunk)(SJ sj, s32 id, SJCK *ck);
    /* 0x24 */ s32 (*GetNumData)(SJ sj, s32 id);
    /* 0x28 */ s32 (*IsGetChunk)(SJ sj, s32 id, s32 nbyte, s32 *rbyte);
    /* 0x2C */ void (*EntryErrFunc)(SJ sj, SJ_ERRFN func, void *obj);
} SJ_IF;

struct SJ_OBJ {
    /* 0x00 */ SJ_IF *vtbl;
};

#define SJ_Destroy(sj) (*(sj)->vtbl->Destroy)(sj)
#define SJ_GetUuid(sj) (*(sj)->vtbl->GetUuid)(sj)
#define SJ_Reset(sj) (*(sj)->vtbl->Reset)(sj)
#define SJ_GetChunk(sj, id, nbyte, ck) (*(sj)->vtbl->GetChunk)((sj), (id), (nbyte), (ck))
#define SJ_UngetChunk(sj, id, ck) (*(sj)->vtbl->UngetChunk)((sj), (id), (ck))
#define SJ_PutChunk(sj, id, ck) (*(sj)->vtbl->PutChunk)((sj), (id), (ck))
#define SJ_GetNumData(sj, id) (*(sj)->vtbl->GetNumData)((sj), (id))
#define SJ_IsGetChunk(sj, id, nbyte, rbyte) (*(sj)->vtbl->IsGetChunk)((sj), (id), (nbyte), (rbyte))
#define SJ_EntryErrFunc(sj, func, obj) (*(sj)->vtbl->EntryErrFunc)((sj), (func), (obj))

/* ring buffer joint (sj_rbf.c; pool of 256 x 0x48 bytes) */
typedef struct SJRBF_OBJ {
    /* 0x00 */ SJ_IF *vtbl;
    /* 0x04 */ s32 used;
    /* 0x08 */ const SJUUID *uuid;
    /* 0x0C */ s32 ndata;          /* data bytes in the buffer */
    /* 0x10 */ s32 nfree;          /* free bytes */
    /* 0x14 */ s32 wrofs;          /* next free (write) position */
    /* 0x18 */ s32 rdofs;          /* next data (read) position */
    /* 0x1C */ u8 *buf;
    /* 0x20 */ s32 bsize;
    /* 0x24 */ s32 xsize;          /* extra bytes after the buffer that mirror its start */
    /* 0x28 */ s32 flow[2][2];     /* [line][0 = got, 1 = put] byte counters */
    /* 0x38 */ SJ_ERRFN errfunc;
    /* 0x3C */ void *errobj;
    /* 0x40 */ void (*putfunc)(void *obj, SJCK *ck); /* called for every data chunk put */
    /* 0x44 */ void *putobj;
} SJRBF_OBJ;

/* memory joint (sj_mem.c; pool of 32 x 0x24 bytes): a fixed buffer of data */
typedef struct SJMEM_OBJ {
    /* 0x00 */ SJ_IF *vtbl;
    /* 0x04 */ s32 used;
    /* 0x08 */ const SJUUID *uuid;
    /* 0x0C */ s32 ndata;
    /* 0x10 */ s32 rdofs;
    /* 0x14 */ u8 *buf;
    /* 0x18 */ s32 bsize;
    /* 0x1C */ SJ_ERRFN errfunc;
    /* 0x20 */ void *errobj;
} SJMEM_OBJ;

/* chunk list node of the universal joint */
typedef struct SJUNI_CK {
    /* 0x00 */ struct SJUNI_CK *next;
    /* 0x04 */ s32 x4;
    /* 0x08 */ SJCK ck;
} SJUNI_CK;

/* universal joint (sj_uni.c; pool of 64 x 0x30 bytes): chunk lists per line */
typedef struct SJUNI_OBJ {
    /* 0x00 */ SJ_IF *vtbl;
    /* 0x04 */ s8 used;
    /* 0x05 */ u8 mode;            /* 1: merge adjacent chunks */
    /* 0x06 */ u8 pad6[2];
    /* 0x08 */ const SJUUID *uuid;
    /* 0x0C */ SJUNI_CK *ckpool;    /* chunk node pool (the work area) */
    /* 0x10 */ s32 nck;            /* nodes in the pool */
    /* 0x14 */ SJUNI_CK *freelist;
    /* 0x18 */ SJUNI_CK *line[4];  /* chunk list of each line */
    /* 0x28 */ SJ_ERRFN errfunc;
    /* 0x2C */ void *errobj;
} SJUNI_OBJ;

#endif
