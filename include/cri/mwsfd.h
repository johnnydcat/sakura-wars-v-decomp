#ifndef CRI_MWSFD_H
#define CRI_MWSFD_H
/* CRI Sofdec middleware layer (MWSFD, mwPly* API): player handles, creation parameters, sub-streams.
 * Layouts from this executable (Wii, 2009; the player handle is 0x690 bytes, eight of them in the library
 * work at +0x70). Field names follow the CRI SDK where the role is confirmed (creation code, accessors,
 * error texts); unknown fields are named after their offset. */
#include "cri/sj.h"

/* creation parameters (mwPlyCreate; copied into MWPLY_OBJ.prm), 0x4C bytes */
typedef struct MWSFD_CRPRM {
    /* 0x00 */ s32 mode;          /* file type */
    /* 0x04 */ s32 max_bps;       /* maximum bit rate */
    /* 0x08 */ s32 max_width;     /* maximum picture size */
    /* 0x0C */ s32 max_height;
    /* 0x10 */ s32 nfrm_pool_wk;  /* frame pool, at most 14 */
    /* 0x14 */ s32 nsec;          /* seconds of input buffering */
    /* 0x18 */ s32 work;          /* work area for the component buffers (0: malloc callbacks) */
    /* 0x1C */ s32 wksize;
    /* 0x20 */ s32 compo;         /* requested component layout */
    /* 0x24 */ s32 buffmt;        /* output buffer format (0 or 3) */
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
    /* 0x30 */ s32 *x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 x38;
    /* 0x3C */ f32 x3C;
    /* 0x40 */ s32 x40;
    /* 0x44 */ s32 x44;
    /* 0x48 */ s32 x48;
} MWSFD_CRPRM;

/* core sub-stream library interface (one per sub-stream kind, registered in the manager table) */
typedef struct MWSST_IF {
    /* 0x00 */ void (*x00)(void);
    /* 0x04 */ void (*Finish)(void);
    /* 0x08 */ s32 (*x08)(s32 *, s32 *, s32 *);
    /* 0x0C */ s32 (*x0C)(s32, s32);
    /* 0x10 */ void (*Destroy)(s32 hn);
    /* 0x14 */ void (*StartSj)(s32 hn, s32 sj);
    /* 0x18 */ void (*Stop)(s32 hn);
    /* 0x1C */ s32 (*GetStat)(s32 hn);
    /* 0x20 */ void *x20;
    /* 0x24 */ void (*Pause)(s32 hn, s32 sw);
    /* 0x28 */ void (*SetOutVol)(s32 hn, s32 vol);
    /* 0x2C */ void *x2C;
    /* 0x30 */ void (*GetOutVol)(s32 hn, s32 ch);
    /* 0x34 */ void (*x34)(s32 hn);
} MWSST_IF;

/* sub-stream (side-stream) handle, 0x28 bytes; two are embedded in the player */
typedef struct MWSST_OBJ {
    /* 0x00 */ s32 used;
    /* 0x04 */ s32 kind;          /* index into the sub-stream manager's interface table */
    /* 0x08 */ MWSST_IF *ifc;     /* interface of its kind */
    /* 0x0C */ s32 work;
    /* 0x10 */ s32 wksize;
    /* 0x14 */ s32 sj;            /* ring buffer joint feeding the core handle */
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
    /* 0x20 */ s32 x20;
    /* 0x24 */ s32 hn;            /* core sub-stream handle */
} MWSST_OBJ;

/* stream header record (0x38 bytes), eight in the player (MWPLY_OBJ.sfh), filled by fn_8024CACC */
typedef struct MWSFD_SFHREC {
    /* 0x00 */ s32 valid;
    /* 0x04 */ s32 no;            /* sfh_cnt when it was read */
    /* 0x08 */ s32 width;
    /* 0x0C */ s32 height;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
    /* 0x20 */ s32 fps;
    /* 0x24 */ s32 compo;         /* 0x11 by default */
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
    /* 0x30 */ u32 ts_hi;         /* 64-bit value of fn_80282C1C (MWS_FRM usrdat / usrlen) */
    /* 0x34 */ u32 ts_lo;
} MWSFD_SFHREC;

/* audio stream entry (0x10 bytes), 32 in the player (MWPLY_OBJ.ach), filled by fn_8024CDC4 */
typedef struct MWSFD_ACHINF {
    /* 0x00 */ s32 valid;
    /* 0x04 */ s32 type;          /* 1..5 */
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
} MWSFD_ACHINF;

/* player handle (mwsfd), 0x690 bytes */
typedef struct MWPLY_OBJ {
    /* 0x00 */ s32 used;
    /* 0x04 */ s32 stat;
    /* 0x08 */ MWSFD_CRPRM prm;
    /* 0x54 */ s32 x54;
    /* 0x58 */ s32 sfd;
    /* 0x5C */ s32 stm;
    /* 0x60 */ s32 x60;
    /* 0x64 */ s32 lsc;
    /* 0x68 */ s32 compo_fix;
    /* 0x6C */ s32 compo;
    /* 0x70 */ s32 noskip;
    /* 0x74 */ s32 x74;
    /* 0x78 */ s32 sleep_bdr;
    /* 0x7C */ s32 mwply_svr_flg;
    /* 0x80 */ s32 sfd_svr_flg;
    /* 0x84 */ s32 dec_svr_flg;
    /* 0x88 */ s32 x88;
    /* 0x8C */ s32 x8C;
    /* 0x90 */ u8 linkstm;
    /* 0x91 */ u8 linkstm_req;
    /* 0x92 */ u8 pause_flg;
    /* 0x93 */ u8 x93;
    /* 0x94 */ s32 x94;
    /* 0x98 */ s32 curfrm;
    /* 0x9C */ s32 ngetfrm;
    /* 0xA0 */ s32 nrelfrm;
    /* 0xA4 */ s32 nskipdisp;
    /* 0xA8 */ s32 pic_struct;
    /* 0xAC */ s32 chroma_format;
    /* 0xB0 */ s32 xB0;
    /* 0xB4 */ s32 xB4;
    /* 0xB8 */ s32 xB8;
    /* 0xBC */ s32 chromapos_h;
    /* 0xC0 */ s32 chromapos_v;
    /* 0xC4 */ s32 xC4;
    /* 0xC8 */ void *sfx;
    /* 0xCC */ s32 sfx_wk;
    /* 0xD0 */ s32 sfx_wksiz;
    /* 0xD4 */ s32 sfh_cnt;
    /* 0xD8 */ s32 sfh_cur;
    /* 0xDC */ s32 sfh_wr;
    /* 0xE0 */ MWSFD_SFHREC sfh[8];  /* ring of stream header records (sfh_wr / sfh_cur % 8) */
    /* 0x2A0 */ s32 x2A0;
    /* 0x2A4 */ MWSFD_ACHINF ach[32];  /* audio streams 0xC0..0xDF of the header */
    /* 0x4A4 */ s32 x4A4;
    /* 0x4A8 */ s32 x4A8;
    /* 0x4AC */ s32 x4AC;
    /* 0x4B0 */ s32 x4B0;
    /* 0x4B4 */ s32 x4B4;
    /* 0x4B8 */ s32 x4B8;
    /* 0x4BC */ void *x4BC;
    /* 0x4C0 */ SJ x4C0;
    /* 0x4C4 */ s32 x4C4;
    /* 0x4C8 */ s32 x4C8;
    /* 0x4CC */ void *x4CC;
    /* 0x4D0 */ s32 x4D0;
    /* 0x4D4 */ s32 x4D4;
    /* 0x4D8 */ s32 x4D8;
    /* 0x4DC */ s32 x4DC;
    /* 0x4E0 */ s32 x4E0;
    /* 0x4E4 */ s32 x4E4;
    /* 0x4E8 */ s32 x4E8;
    /* 0x4EC */ s32 x4EC;
    /* 0x4F0 */ s32 x4F0;
    /* 0x4F4 */ s32 x4F4;
    /* 0x4F8 */ s32 x4F8;
    /* 0x4FC */ s32 x4FC;
    /* 0x500 */ SJ file_sj;         /* joint of the file stream (MWSTM) */
    /* 0x504 */ s32 sji;
    /* 0x508 */ s32 rbf_buf;
    /* 0x50C */ s32 rbf_bsize;
    /* 0x510 */ s32 rbf_xsize;
    /* 0x514 */ s32 x514;
    /* 0x518 */ s32 x518;
    /* 0x51C */ s32 x51C;
    /* 0x520 */ s32 x520;
    /* 0x524 */ SJ uni_sj;
    /* 0x528 */ s32 uni_buf;
    /* 0x52C */ s32 uni_wksize;
    /* 0x530 */ SJCK uni_ck;       /* chunk taken from uni_sj */
    /* 0x538 */ s32 x538;
    /* 0x53C */ s32 x53C;
    /* 0x540 */ s32 cwk_buf;
    /* 0x544 */ s32 cwk_size;
    /* 0x548 */ s32 cwk_ptr;
    /* 0x54C */ s32 cwk_used;
    /* 0x550 */ s32 x550;
    /* 0x554 */ s32 cwk_cnt;            /* blocks allocated */
    /* 0x558 */ void *cwk_tbl[32];
    /* 0x5D8 */ MWSST_OBJ sst[2];
    /* 0x628 */ s32 x628;
    /* 0x62C */ s32 x62C;
    /* 0x630 */ s32 x630;
    /* 0x634 */ s32 x634;
    /* 0x638 */ s32 x638;
    /* 0x63C */ s32 x63C;
    /* 0x640 */ s32 x640;
    /* 0x644 */ s32 x644;
    /* 0x648 */ s32 x648;
    /* 0x64C */ s32 x64C;
    /* 0x650 */ s32 x650;
    /* 0x654 */ s32 x654;
    /* 0x658 */ s32 x658;
    /* 0x65C */ s32 x65C;
    /* 0x660 */ s32 x660;
    /* 0x664 */ s32 x664;
    /* 0x668 */ s32 x668;
    /* 0x66C */ s32 x66C;
    /* 0x670 */ s32 x670;
    /* 0x674 */ s32 x674;
    /* 0x678 */ s32 x678;
    /* 0x67C */ s32 x67C;
    /* 0x680 */ void (*x680)(s32 obj); /* start callback (called with x67C) */
    /* 0x684 */ s32 x684;
    /* 0x688 */ s32 x688;
    /* 0x68C */ s32 x68C;
} MWPLY_OBJ;

typedef MWPLY_OBJ *MWPLY;

/* mwPlyInitSfdFx parameters (0x20 bytes) */
typedef struct MWSFD_INIT_PRM {
    /* 0x00 */ f32 vfreq;         /* video refresh rate in Hz */
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 nfrm_pool;     /* frame pool size; the library reserves two */
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
} MWSFD_INIT_PRM;

/* mwPlyGetHdrInf output (0x48 bytes: mwPlyGetHdrInf clears 0x48, fn_8024C624 fills it up to x40) */
typedef struct MWSFD_HDRINF {
    /* 0x00 */ s32 valid;
    /* 0x04 */ s32 mode;          /* file type as MWSFD_CRPRM.mode */
    /* 0x08 */ s32 width;
    /* 0x0C */ s32 height;
    /* 0x10 */ s32 picrate;
    /* 0x14 */ s32 maxfrm;
    /* 0x18 */ s32 fxtype;
    /* 0x1C */ s32 numelem_vid;
    /* 0x20 */ s32 numelem_aud;
    /* 0x24 */ s32 afreq;
    /* 0x28 */ s32 ach;
    /* 0x2C */ s32 x2C;
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 x38;
    /* 0x3C */ s32 x3C;
    /* 0x40 */ u64 x40;
} MWSFD_HDRINF;

/* library work (mwsfdlib, 0x34F8 bytes): settings and the eight player handles */
typedef struct MWSFD_LIBWORK {
    /* 0x00 */ s32 x00;
    /* 0x04 */ f32 vfreq;
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 nfrm_pool;
    /* 0x10 */ s32 main_decode;   /* decode in the main server, not the idle one */
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;
    /* 0x20 */ s32 x20;
    /* 0x24 */ s32 svr_bdr;       /* a handle is sleeping at the idle border */
    /* 0x28 */ s32 malloc_fn;     /* component work allocator */
    /* 0x2C */ s32 free_fn;
    /* 0x30 */ s32 mem_obj;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 use_picusr;    /* picture user data is captured */
    /* 0x3C */ s32 pause_bdr;     /* pausing waits for the decode server border */
    /* 0x40 */ void (*pre_func)(s32 obj); /* run before the decode server step */
    /* 0x44 */ s32 pre_obj;
    /* 0x48 */ void (*post_func)(s32 obj); /* run after it */
    /* 0x4C */ s32 post_obj;
    /* 0x50 */ void (*idle_func)(s32 obj); /* run when no handle has work */
    /* 0x54 */ s32 idle_obj;
    /* 0x58 */ s32 svr_flg;       /* decode server running */
    /* 0x5C */ s32 vsync_flg;
    /* 0x60 */ s32 x60;
    /* 0x64 */ s32 x64;
    /* 0x68 */ s32 errcode;       /* last library error */
    /* 0x6C */ s32 x6C;
    /* 0x70 */ MWPLY_OBJ hn[8];
    /* 0x34F0 */ s32 x34F0;
    /* 0x34F4 */ s32 nhn;         /* handles created */
} MWSFD_LIBWORK;

/* mwPlyGetCurFrm output (0xA8 bytes) */
typedef struct MWS_FRM {
    /* 0x00 */ s32 bufadr;
    /* 0x04 */ s32 fmt;
    /* 0x08 */ s32 width;
    /* 0x0C */ s32 height;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 pstruct;
    /* 0x1C */ s32 fps;
    /* 0x20 */ s32 time;
    /* 0x24 */ s32 x24;
    /* 0x28 */ s32 tunit;
    /* 0x2C */ s32 frmno;
    /* 0x30 */ s32 tblsrc;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 x38;
    /* 0x3C */ s32 x3C;
    /* 0x40 */ s32 usrdat;        /* picture user data */
    /* 0x44 */ s32 usrlen;
    /* 0x48 */ s32 ftype;         /* frame type decided by mwPlyGetCurFrm */
    /* 0x4C */ s32 x4C;
    /* 0x50 */ s32 x50;
    /* 0x54 */ s32 x54;
    /* 0x58 */ s32 x58;
    /* 0x5C */ s32 x5C;
    /* 0x60 */ s32 x60;
    /* 0x64 */ s32 x64;
    /* 0x68 */ s32 ext[14];       /* copy of the SFD frame's 0x48..0x80 */
    /* 0xA0 */ s32 xA0;
    /* 0xA4 */ s32 xA4;
} MWS_FRM;

/* API trace records: every mwPly/MWSFD entry point owns one static record describing its call (name,
 * arguments, result); when a trace object is attached (lbl_8046E738) the function stores the actual
 * values and hands it the in/out block. 0xD4 bytes. Names of this group are descriptive. */
typedef struct MWSFD_TRARG {
    /* 0x00 */ void *val;         /* value of this call */
    /* 0x04 */ s32 type;          /* value type code */
    /* 0x08 */ const void *name;  /* argument name */
} MWSFD_TRARG;

typedef struct MWSFD_TRBLK {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 nargs;
    /* 0x08 */ MWSFD_TRARG arg[8];
} MWSFD_TRBLK;

typedef struct MWSFD_TRREC {
    /* 0x00 */ const void *fname;
    /* 0x04 */ MWSFD_TRBLK in;    /* arguments */
    /* 0x6C */ MWSFD_TRBLK out;   /* result */
} MWSFD_TRREC;

/* the API trace object attached at lbl_8046E738 (first word: its function table; f24 receives a trace record's
 * in / out block) */
typedef struct MWSFD_TRIF {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ void (*f14)(void *);
    /* 0x18 */ u8 pad18[0xC];
    /* 0x24 */ union { void (*f24)(void *, void *); s32 (*f24_fn)(void *, void *); };
} MWSFD_TRIF;
typedef struct MWSFD_TROBJ { MWSFD_TRIF *vt; } MWSFD_TROBJ;
extern MWSFD_TROBJ *lbl_8046E738[];   /* the attached trace object (text_802519D4.c) */

#endif
