#ifndef CRI_ADX_H
#define CRI_ADX_H
/* CRI ADX (Ver.9.44, Wii build of Oct 28 2009): playback handle (ADXT), stream-joint decoder (ADXSJD),
 * block decoder (ADXB), ADPCM expander (ADXPD), file stream (ADXSTM) and amplitude meter (ADXAMP).
 * Layouts from this executable's adx_*.c units (object pools, Create/Init, field uses); field names
 * follow the CRI SDK / the Shadow the Hedgehog and RE4 decompilations where the offsets agree
 * (fields added in this version or of unknown role are named xNN by offset). */
#include "cri/sj.h"

typedef struct ADXPD_OBJ *ADXPD;
typedef struct ADXB_OBJ *ADXB;
typedef struct ADXSJD_OBJ *ADXSJD;
typedef struct ADXSTM_OBJ *ADXSTM;
typedef struct ADXAMP_OBJ *ADXAMP;
typedef struct ADXT_OBJ *ADXT;

/* ADPCM block expander (adx_xpnd.c; 16 x 0x3C) */
typedef struct ADXPD_OBJ {
    /* 0x00 */ s32 used;
    /* 0x04 */ s32 id;
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 stat;
    /* 0x10 */ s32 nblk;           /* decoded blocks */
    /* 0x14 */ s32 mode;           /* 1 mono, 2 stereo */
    /* 0x18 */ s32 in;
    /* 0x1C */ s32 nblk_in;
    /* 0x20 */ s16 *out0;          /* output PCM per channel */
    /* 0x24 */ s16 *out1;
    /* 0x28 */ s16 dly[2][2];      /* decoder history per channel */
    /* 0x30 */ s16 k1;             /* prediction coefficients */
    /* 0x32 */ s16 k2;
    /* 0x34 */ s16 ext1;
    /* 0x36 */ s16 ext2;
    /* 0x38 */ s16 ext3;
    /* 0x3A */ u8 pad3A[2];
} ADXPD_OBJ;

/* block decoder (adx_bsc.c; 16 x 0x100) */
typedef struct ADXB_OBJ {
    /* 0x00 */ s16 used;
    /* 0x02 */ s16 x02;
    /* 0x04 */ s32 stat;
    /* 0x08 */ ADXPD pd;
    /* 0x0C */ s8 x0c;
    /* 0x0D */ s8 bps;             /* bits per sample */
    /* 0x0E */ s8 nch;
    /* 0x0F */ s8 x0f;
    /* 0x10 */ s32 fmt;
    /* 0x14 */ s32 sfreq;
    /* 0x18 */ s32 total_nsmpl;
    /* 0x1C */ s16 x1c;
    /* 0x1E */ u8 pad1E[2];
    /* 0x20 */ s32 x20;
    /* 0x24 */ s16 x24;
    /* 0x26 */ s16 x26;
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2c;
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 x38;
    /* 0x3C */ s16 *x3c;
    /* 0x40 */ s32 x40;
    /* 0x44 */ s32 x44;
    /* 0x48 */ u8 *inbuf;
    /* 0x4C */ s32 inbuf_nsmpl;
    /* 0x50 */ s32 out_nch;
    /* 0x54 */ s32 x54;
    /* 0x58 */ s32 out_fmt;
    /* 0x5C */ s16 *pcmbuf;
    /* 0x60 */ s32 pcmbuf_nsmpl;
    /* 0x64 */ s32 pcmbuf_chofst;
    /* 0x68 */ s32 wr_pos;
    /* 0x6C */ s32 wr_nsmpl;
    /* 0x70 */ s32 wr_x70;
    /* 0x74 */ s32 x74;
    /* 0x78 */ s16 *(*getwr_func)(void *obj, s32 *pos, s32 *nsmpl, s32 *trap); /* where to write the PCM */
    /* 0x7C */ void *getwr_obj;
    /* 0x80 */ void (*addwr_func)(void *obj, s32 nbyte, s32 nsmpl); /* PCM written */
    /* 0x84 */ void *addwr_obj;
    /* 0x88 */ s32 x88;
    /* 0x8C */ s32 x8c;
    /* 0x90 */ s32 dec_nsmpl;
    /* 0x94 */ s32 dec_nbyte;
    /* 0x98 */ s16 x98;
    /* 0x9A */ s16 x9a;
    /* 0x9C */ s16 x9c;
    /* 0x9E */ u8 pad9E[2];
    /* 0xA0 */ s16 key[3];         /* encryption keys (k0, km, ka) */
    /* 0xA6 */ s16 extprm[3];      /* decoder extension parameters */
    /* 0xAC */ s32 xAC;
    /* 0xB0 */ s32 xB0;
    /* 0xB4 */ s32 xB4;          /* second ADXPD delay word (snapshot) */
    /* 0xB8 */ void *ahx;          /* AHX decoder handle (fn_8023A62C) */
    /* 0xBC */ s32 nsmpl96;
    /* 0xC0 */ s32 xC0;
    /* 0xC4 */ s32 ainf_len;
    /* 0xC8 */ u8 ainf[16];         /* additional information (ainf) chunk */
    /* 0xD8 */ s16 def_outvol;
    /* 0xDA */ s16 def_pan[2];
    /* 0xDE */ u8 padDE[2];
    /* 0xE0 */ s32 xdc;            /* set: adx_sjd calls its sampling-rate hook */
    /* 0xE4 */ u8 padE4[8];
    /* 0xEC */ u8 xEC;
    /* 0xED */ u8 xED;
    /* 0xEE */ u8 padEE[2];
    /* 0xF0 */ s32 cb_nbyte;       /* dec_nbyte at the last decode callback */
    /* 0xF4 */ s32 xF4;
    /* 0xF8 */ void (*cb_func)(s32 obj, s32 nbyte, s32 nsmpl); /* decode callback */
    /* 0xFC */ s32 cb_obj;
} ADXB_OBJ;

/* stream-joint decoder (adx_sjd.c; 16 x 0xB4) */
typedef struct ADXSJD_OBJ {
    /* 0x00 */ s8 used;
    /* 0x01 */ s8 stat;            /* ADXSJD_STAT_* */
    /* 0x02 */ s8 nch;
    /* 0x03 */ s8 au;              /* AU stream: the input must hold data before a block starts */
    /* 0x04 */ ADXB adxb;
    /* 0x08 */ SJ sji;             /* input */
    /* 0x0C */ SJ sjo[2];          /* outputs */
    /* 0x14 */ SJCK inck;          /* input chunk handed to the decoder */
    /* 0x1C */ SJCK outck[2];      /* output chunks being written */
    /* 0x2C */ s32 dec_nsmpl;      /* samples decoded */
    /* 0x30 */ s32 dec_nbyte;      /* input bytes consumed */
    /* 0x34 */ s32 decpos;         /* decode position in samples */
    /* 0x38 */ s32 maxdecsmpl;
    /* 0x3C */ s32 trap_nsmpl;     /* (-1: none) */
    /* 0x40 */ s32 trap_cnt;
    /* 0x44 */ s32 trap_dtlen;
    /* 0x48 */ void (*trapfn)(s32 obj);
    /* 0x4C */ s32 trapobj;
    /* 0x50 */ void (*hdrfn)(s32 obj, s32 fmt, s32 nch, s32 sfreq, s32 total_nsmpl); /* header decoded */
    /* 0x54 */ s32 hdrobj;
    /* 0x58 */ void (*outfn)(s32 obj, s32 ch, s32 data, s32 len);
    /* 0x5C */ s32 outobj;
    /* 0x60 */ u8 spsdinf[0x40];   /* SPSD header copy */
    /* 0xA0 */ s32 hdrlen;
    /* 0xA4 */ s32 lnksw;          /* linked (concatenated) files */
    /* 0xA8 */ s32 pad_nsmpl;      /* silence samples to insert before the output */
    /* 0xAC */ s32 skip_nsmpl;     /* output samples to discard */
    /* 0xB0 */ s32 xB0;
} ADXSJD_OBJ;

#define ADXSJD_STAT_STOP 0
#define ADXSJD_STAT_PREP 1
#define ADXSJD_STAT_DECODE 2
#define ADXSJD_STAT_END 3
#define ADXSJD_STAT_ERROR 4

/* file stream (adx_stmc.c; 40 x 0x68) */
typedef struct ADXSTM_OBJ {
    /* 0x00 */ s8 used;
    /* 0x01 */ s8 stat;
    /* 0x02 */ s8 rd_flg;          /* read request outstanding */
    /* 0x03 */ s8 rtim;            /* real-time slot */
    /* 0x04 */ SJ sj;
    /* 0x08 */ void *fs;           /* CVFS handle */
    /* 0x0C */ s32 ofst;           /* file offset (sectors) */
    /* 0x10 */ s64 fsize;          /* bytes */
    /* 0x18 */ s32 nsct;
    /* 0x1C */ s32 rd_max;         /* chunk request size */
    /* 0x20 */ s32 rd_min;         /* buffer level below which reads are issued */
    /* 0x24 */ s32 rd_nsct;        /* sectors of the outstanding request */
    /* 0x28 */ SJCK ck;
    /* 0x30 */ s32 rd_lim;         /* sectors per request */
    /* 0x34 */ s32 eos_nsct;
    /* 0x38 */ s32 rd_byte;        /* total bytes read */
    /* 0x3C */ void (*eos_func)(s32 obj);
    /* 0x40 */ s32 eos_obj;
    /* 0x44 */ s32 buf_size;
    /* 0x48 */ s8 pause;           /* ADXSTM_SetPause */
    /* 0x49 */ s8 bind_req;
    /* 0x4A */ s8 release_req;
    /* 0x4B */ s8 start_req;
    /* 0x4C */ s8 stop_req;
    /* 0x4D */ s8 bound;
    /* 0x4E */ u8 pad4E[2];
    /* 0x50 */ s32 rtry_cnt;
    /* 0x54 */ s32 fname;
    /* 0x58 */ s32 dir;
    /* 0x5C */ s32 pos;
    /* 0x60 */ u32 lim_nsct;
    /* 0x64 */ s32 x64;
} ADXSTM_OBJ;

/* amplitude meter (adx_amp.c) */
typedef struct ADXAMP_OBJ {
    /* 0x00 */ s8 used;
    /* 0x01 */ s8 stat;
    /* 0x02 */ s8 nch;
    /* 0x03 */ s8 rsv;
    /* 0x04 */ SJ sji[2];
    /* 0x0C */ SJ sjo[2];
    /* 0x14 */ s32 nsmpl[2];
    /* 0x1C */ s32 rsv1C;
    /* 0x20 */ s32 sfreq;
    /* 0x24 */ f32 vol;
    /* 0x28 */ s32 rsv28;
    /* 0x2C */ s32 total;
} ADXAMP_OBJ;

/* playback handle (adx_tlk.c; 16 x 0xC4) */
typedef struct ADXT_OBJ {
    /* 0x00 */ s8 used;
    /* 0x01 */ s8 stat;            /* ADXT_STAT_* */
    /* 0x02 */ s8 mode;            /* input: 0/1 file, 2 memory, 3 stream joint, 4 seamless list */
    /* 0x03 */ s8 maxnch;
    /* 0x04 */ ADXSJD sjd;
    /* 0x08 */ ADXSTM stm;
    /* 0x0C */ void *rna;          /* renderer */
    /* 0x10 */ SJ sjf;             /* file stream joint */
    /* 0x14 */ SJ sji;             /* decoder input stream joint */
    /* 0x18 */ SJ sjo[2];          /* decoder output stream joints (one per channel) */
    /* 0x20 */ u8 *ibuf;           /* file stream ring buffer */
    /* 0x24 */ s32 ibufsize;
    /* 0x28 */ s32 ibufxsize;
    /* 0x2C */ u8 *obuf;           /* decoder output ring buffers */
    /* 0x30 */ s32 obufsize;       /* samples */
    /* 0x34 */ s32 obufstride;     /* samples, including the extra area */
    /* 0x38 */ s32 svrfreq;        /* server calls per second */
    /* 0x3C */ s16 ibuf_nsct;      /* input buffer size in sectors */
    /* 0x3E */ s16 reload_nsct;    /* reload threshold in sectors */
    /* 0x40 */ s16 outvol;
    /* 0x42 */ s16 outpan[2];
    /* 0x46 */ s16 outbal;         /* output balance (-15..15) */
    /* 0x48 */ s32 maxdecsmpl;     /* samples decoded per server call */
    /* 0x4C */ s32 lpcnt;          /* loops done */
    /* 0x50 */ s32 lpendmod;       /* loop end offset within its sector */
    /* 0x54 */ s32 x54;
    /* 0x58 */ s32 x58;
    /* 0x5C */ s32 x5c;
    /* 0x60 */ s16 errcode;
    /* 0x62 */ s16 x62;
    /* 0x64 */ s32 x64;
    /* 0x68 */ s16 x68;
    /* 0x6A */ s16 x6a;
    /* 0x6C */ s8 lpsw;            /* loop switch */
    /* 0x6D */ s8 autorcvr;        /* automatic recovery switch */
    /* 0x6E */ s8 x6e;
    /* 0x6F */ s8 x6f;
    /* 0x70 */ s8 pausesw;
    /* 0x71 */ s8 x71;
    /* 0x72 */ s8 x72;             /* pause state */
    /* 0x73 */ s8 x73;
    /* 0x74 */ ADXAMP amp;
    /* 0x78 */ SJ sjx[2];          /* extra stream joints destroyed with the handle */
    /* 0x80 */ SJ sjy[2];
    /* 0x88 */ s32 timeofst;       /* ADXT_SetTimeOfst */
    /* 0x8C */ s32 lpendsct;       /* loop end in sectors */
    /* 0x90 */ s32 trapnsmpl;
    /* 0x94 */ void *lsc;          /* load scheduler */
    /* 0x98 */ s8 lnksw;           /* link (concatenated file) switch */
    /* 0x99 */ u8 pad99[3];
    /* 0x9C */ u32 x9c;            /* time position at the last (re)start */
    /* 0xA0 */ s32 startvsync;     /* vsync count at start */
    /* 0xA4 */ s32 decsmpl;        /* samples decoded before the current (linked) file */
    /* 0xA8 */ s8 stmstart;        /* start the stream when the decoder is ready */
    /* 0xA9 */ s8 xa9;             /* 1 = apply the header default volume and pan */
    /* 0xAA */ u8 padAA[2];
    /* 0xAC */ u8 *wkend;          /* end of the file stream ring buffer */
    /* 0xB0 */ void *stm_fname;    /* pending adxt_start_stm arguments */
    /* 0xB4 */ void *stm_dir;
    /* 0xB8 */ s32 stm_ofst;
    /* 0xBC */ s32 stm_nsct;
    /* 0xC0 */ s32 xc0;
} ADXT_OBJ;

#define ADXT_STAT_STOP 0
#define ADXT_STAT_DECINFO 1
#define ADXT_STAT_PREP 2
#define ADXT_STAT_PLAYING 3
#define ADXT_STAT_DECEND 4
#define ADXT_STAT_PLAYEND 5
#define ADXT_STAT_ERROR 6

#endif
