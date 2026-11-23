#ifndef CRI_LSC_H
#define CRI_LSC_H
/* CRI LSC (load scheduler, lsc*.c): queues file ranges and streams them into a stream joint through an
 * ADXSTM file stream. Layout from this executable's lsc units (pool of 32 x 0x238); field names follow
 * the CRI SDK / the Shadow the Hedgehog decompilation. */
#include "cri/adx.h"

#define LSC_MAX_OBJ 32
#define LSC_MAX_ENTRY 16

/* LSC_OBJ.stat */
#define LSC_STAT_STOP 0
#define LSC_STAT_PREP 1
#define LSC_STAT_EXEC 2
#define LSC_STAT_ERROR 3

/* LSC_ENTRY.stat */
#define LSC_ENT_WAIT 0
#define LSC_ENT_LOADING 1
#define LSC_ENT_LOADED 2

typedef struct LSC_ENTRY {
    /* 0x00 */ s32 id;
    /* 0x04 */ s8 *fname;
    /* 0x08 */ u32 fname_sum;      /* byte sum of fname */
    /* 0x0C */ s32 dir;
    /* 0x10 */ s32 ofst;
    /* 0x14 */ s32 nsct;
    /* 0x18 */ s32 stat;
    /* 0x1C */ s32 pos;
} LSC_ENTRY;

typedef struct LSC_OBJ {
    /* 0x00 */ s8 used;
    /* 0x01 */ s8 stat;
    /* 0x02 */ s8 stm_start;
    /* 0x03 */ s8 loop_flag;
    /* 0x04 */ s8 pause_flag;
    /* 0x05 */ u8 pad5[3];
    /* 0x08 */ SJ sj;
    /* 0x0C */ s32 x0c;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 min_val;        /* flow limit */
    /* 0x18 */ s32 bufsize;
    /* 0x1C */ s32 wr_idx;
    /* 0x20 */ s32 rd_idx;
    /* 0x24 */ s32 num_stm;
    /* 0x28 */ ADXSTM stm;
    /* 0x2C */ s32 cur_nsct;
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ LSC_ENTRY tbl[16];  /* LSC_MAX_ENTRY */
} LSC_OBJ;

typedef LSC_OBJ *LSC;

#endif
