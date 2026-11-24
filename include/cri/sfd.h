#ifndef CRI_SFD_H
#define CRI_SFD_H
/* CRI Sofdec SFD (decoder core) handle. Layout of this Wii build (Ver. 2009): from the merged view of every
 * SFD handle access (formerly include/cls/Obj803D1C28.h) plus the transfer driver table. The driver slots
 * keep the SDK layout (0x44 bytes: prepflg, termflg, hn, trif, bufin, bufout ...) but start at 0x1FD8 here
 * (0x1F30 in the GameCube library), so the fields before them are not mapped to SDK names (xNNN). */

#include "cri/sj.h"

typedef s32 (*SFD_TR_FUNC)();

/* transfer driver interface: 14 functions (Init, Finish, ExecServer, Create, Destroy, Standby, Start, Stop,
 * Pause, GetWrite, AddWrite, GetRead, AddRead, Seek) */
typedef struct SFD_TR_IF {
    /* 0x00 */ SFD_TR_FUNC functions[14];
} SFD_TR_IF;

/* per-transfer-driver slot (0x44 bytes) */
typedef struct SFD_TR {
    /* 0x00 */ s32 prepflg;
    /* 0x04 */ s32 termflg;
    /* 0x08 */ void *hn;          /* driver work */
    /* 0x0C */ SFD_TR_IF *trif;
    /* 0x10 */ s32 bufin;         /* SFBUF id read by the driver */
    /* 0x14 */ s32 bufout;        /* SFBUF id written by the driver */
    /* 0x18 */ s32 bufout2;
    /* 0x1C */ s32 bufout3;
    /* 0x20 */ s32 x20;
    /* 0x24 */ u8 pad24[0x20];
} SFD_TR;

#define SFD_TR_NUM 9
#define SFMPS_TR 1
#define SFMPV_TR 2
#define SFADXT_TR 3

/* decoded frame slot (0x110 bytes) */
typedef struct SFD_FRMSLOT {
    /* 0x00 */ s32 stat;          /* 0 free, 1 taken, 2 decoded, 3, 4 */
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 x08;
    /* 0x0C */ s16 x0C;
    /* 0x0E */ s16 x0E;
    /* 0x10 */ s16 x10;
    /* 0x12 */ s16 x12;
    /* 0x14 */ s32 x14;
    /* 0x18 */ u8 x18[0x2C];      /* a time record (SFD_TREC) */
    /* 0x44 */ s32 x44;
    /* 0x48 */ s32 x48;
    /* 0x4C */ s32 x4C;
    /* 0x50 */ s32 x50;
    /* 0x54 */ s32 x54;
    /* 0x58 */ s32 x58;
    /* 0x5C */ s32 x5C;
    /* 0x60 */ u8 *x60;
    /* 0x64 */ s32 id;
    /* 0x68 */ u8 x68[0x80];
    /* 0xE8 */ s32 xE8;
    /* 0xEC */ s32 xEC;
    /* 0xF0 */ s32 xF0;
    /* 0xF4 */ s32 xF4;
    /* 0xF8 */ s32 xF8;
    /* 0xFC */ s32 xFC;
    /* 0x100 */ s16 x100;
    /* 0x102 */ u8 pad102[0xE];
} SFD_FRMSLOT;

#define SFD_FRMSLOT_NUM 16

/* player information block (0xA8 bytes, SFD_OBJ + 0x960). The 64-bit flow counters of the audio side are
 * accessed as two words by this code (hi, lo). */
typedef struct SFD_PLYINF {
    /* 0x00 */ s32 ndecpic;       /* decoded pictures */
    /* 0x04 */ s32 nskippic;      /* skipped pictures */
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 getcnt;        /* frames taken by SFD_GetFrm */
    /* 0x1C */ s32 relcnt;        /* frames returned by SFD_RelFrm */
    /* 0x20 */ s32 bpa;           /* buffering pause active */
    /* 0x24 */ s32 nbpa;          /* buffering pauses so far */
    /* 0x28 */ s32 x28;
    /* 0x2C */ s32 x2C;
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s64 s_flow;        /* system stream ring: flow count */
    /* 0x40 */ s64 s_byte;        /* system stream bytes demultiplexed */
    /* 0x48 */ s64 s_skip;        /* system stream bytes skipped */
    /* 0x50 */ s64 v_flow;        /* video input ring: flow count */
    /* 0x58 */ s64 v_byte;        /* video bytes handed to the decoder */
    /* 0x60 */ s64 v_skip;        /* video bytes skipped */
    /* 0x68 */ s32 a_in_wcnt_hi;  /* audio input ring: written */
    /* 0x6C */ u32 a_in_wcnt_lo;
    /* 0x70 */ s32 a_in_rcnt_hi;  /* audio input ring: read */
    /* 0x74 */ u32 a_in_rcnt_lo;
    /* 0x78 */ s64 a_byte;        /* audio bytes handed to the decoder */
    /* 0x80 */ s32 a_sj_wcnt_hi;  /* decoder stream joint: written */
    /* 0x84 */ u32 a_sj_wcnt_lo;
    /* 0x88 */ s32 a_sj_rcnt_hi;  /* decoder stream joint: read */
    /* 0x8C */ u32 a_sj_rcnt_lo;
    /* 0x90 */ s64 x90;
    /* 0x98 */ s32 rsv[4];
} SFD_PLYINF;

/* error callback state (per handle and library-wide) */
typedef struct SFLIB_ERRINF {
    /* 0x00 */ void (*fn)(void *obj, s32 code);
    /* 0x04 */ void *obj;
    /* 0x08 */ s32 code;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
} SFLIB_ERRINF;

/* trace hook object registered with the library (lbl_8047726C): called with an event record */
typedef struct SFD_TRACER_IF {
    /* 0x00 */ void *x00[9];
    /* 0x24 */ void (*Trace)(void *obj, void *rec);
} SFD_TRACER_IF;

typedef struct SFD_TRACER {
    /* 0x00 */ SFD_TRACER_IF *vtbl;
} SFD_TRACER;

/* min / max / total statistics (0x20 bytes; fn_802812E0 clears, fn_80281310 adds a sample) */
typedef struct SFD_STAT {
    /* 0x00 */ s64 total;
    /* 0x08 */ s64 min;
    /* 0x10 */ s64 max;
    /* 0x18 */ s32 count;
    /* 0x1C */ u8 pad1C[0x4];
} SFD_STAT;

/* stream joint information of a stream record (0x18 bytes) */
typedef struct SFD_STMINFO { s32 f0; SJ f4; s32 f8, fC, f10, f14; } SFD_STMINFO;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} SFD_STMENT;
/* frame buffer handed to the user by SFD_GetFrm (0x80 bytes, SFD_X1758.buf) */
typedef struct SFD_FRMBUF {
    /* 0x00 */ u8 p0[0x14];
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ u8 p1C[0x64];
} SFD_FRMBUF;

/* 0x88-byte record (SFD_OBJ.x1758; a buffer record's f20 points to one): the user buffer of a frame slot */
typedef struct SFD_X1758 {
    /* 0x00 */ s32 f0;            /* 1 while handed out */
    /* 0x04 */ s32 f4;
    /* 0x08 */ SFD_FRMBUF buf;
} SFD_X1758;
typedef struct SFD_STMCFG {
    /* 0x00 */ SFD_STMINFO info;
    /* 0x18 */ s32 w[4];
} SFD_STMCFG;
/* time queue of a stream record (SFD_STM.u.x.v.s.q): a ring of time entries (SFPTS_InitPtsQue clears it,
 * SFPTS_WritePtsQue puts, SFPTS_ReadPtsQue gets, fn_8027DC7C searches) */
typedef struct CriQueueEntry {
    /* 0x00 */ s64 time;  /* time stamp of the data (-1: none) */
    /* 0x08 */ s32 f8;    /* queue: address of the data in the stream buffer; hook record: the byte count */
    /* 0x0C */ s32 size;  /* queue: bytes of the data at f8 */
} CriQueueEntry;
typedef struct CriQueue {
    /* 0x00 */ CriQueueEntry *entries;
    /* 0x04 */ s32 cap;
    /* 0x08 */ s32 count;
    /* 0x0C */ s32 wr;
    /* 0x10 */ s32 rd;
} CriQueue;
/* stream record of the SFD handle (0x74 bytes; SFD_OBJ.stm, initialised by fn_8026FB30) */
typedef struct SFD_STM {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 kind;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ union {
        struct {
            /* 0x10 */ union {
                struct {
                    /* 0x10 */ SFD_STMCFG c;          /* stream joint record (fn_8026FCFC) */
                    /* 0x38 */ CriQueue q;            /* time queue */
                } s;
                struct {
                    /* 0x10 */ s32 f10;
                    /* 0x14 */ s32 f14;
                    /* 0x18 */ u8 *f18;           /* buffer address */
                    /* 0x1C */ s32 f1C;           /* bytes in it */
                    /* 0x20 */ struct SFD_X1758 *f20;
                    /* 0x24 */ s32 f24[10];
                } r;                                  /* buffer record (sfbuf_InitVfrmBuf, sfbuf_InitAringBuf) */
            } v;
            /* 0x4C */ s32 f4C;
            /* 0x50 */ s32 f50;
        } x;
        SFD_STMENT ent[6];
    } u;
    /* 0x70 */ s32 f70;
} SFD_STM;

/* user transfer driver (tr[8]): one entry per user stream (0x10 bytes), handed to fn_802702E0 */
typedef struct SFUSR_ENT {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
} SFUSR_ENT;

/* user transfer driver work (0x34 bytes, SFD_OBJ.usr) */
typedef struct SFUSR_WORK {
    /* 0x00 */ s32 x0;
    /* 0x04 */ SFUSR_ENT ent[3];
} SFUSR_WORK;

/* audio header information (0x34 bytes, SFD_OBJ.xE4: inside the header information at SFD_OBJ + 0x88) */
typedef struct SFD_AHDR {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 f10;           /* codec (-1: none) */
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ s32 f1C;
    /* 0x20 */ s32 f20;
    /* 0x24 */ s32 f24;
    /* 0x28 */ s32 f28;
    /* 0x2C */ s32 f2C;
    /* 0x30 */ s32 f30;
} SFD_AHDR;

/* stream header information (0x894 bytes): parsed values, the audio stream's values and the header bytes they were
 * parsed from. SFD_OBJ.hdr (filled by fn_80272210), the user's header record keeps a copy (SFD_HDRREC.hdr),
 * lbl_804769C4 is the library's scratch copy */
typedef struct SFD_HDRINF {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ s32 f1C;
    /* 0x20 */ s32 f20;
    /* 0x24 */ s32 f24;
    /* 0x28 */ s32 f28;
    /* 0x2C */ s32 f2C;
    /* 0x30 */ s32 f30;
    /* 0x34 */ s32 f34;
    /* 0x38 */ s32 f38;
    /* 0x3C */ s32 f3C;
    /* 0x40 */ s32 f40;
    /* 0x44 */ s32 f44;
    /* 0x48 */ s32 f48;
    /* 0x4C */ s32 f4C;
    /* 0x50 */ s32 f50;
    /* 0x54 */ s32 f54;
    /* 0x58 */ s32 f58;
    /* 0x5C */ SFD_AHDR f5C;      /* audio */
    /* 0x90 */ s32 f90;           /* header bytes in f94 */
    /* 0x94 */ u8 f94[0x800];
} SFD_HDRINF;

/* header information record found by the stream probe (the handle's x0 points to one): fC is the audio transfer
 * driver interface (lbl_803D1778 for ADX) */
typedef struct SFD_HDRID {
    /* 0x00 */ u8 p0[0xC];
    /* 0x0C */ const void *fC;
} SFD_HDRID;

/* external clock of the handle (SFD_OBJ.x1080, the time source sftim_GetTimeExtClock reads through x107C) */
typedef struct SFD_EXTCLK {
    /* 0x00 */ s32 last;          /* last tick read (-5: none yet) */
    /* 0x04 */ s32 time;          /* accumulated time */
    /* 0x08 */ s32 rate;
    /* 0x0C */ s32 wrap;          /* tick counter wrap value */
} SFD_EXTCLK;

/* playback synchronisation object (0x1D0 bytes, SFD_OBJ.sync; SFTST_Create clears and initialises it, SFTST_SetMovaveRange ..
 * fn_802817A0 in text_802813A4.c drive it) */
/* SFD creation parameters (0x50 bytes): the first parameter of SFD_Create / sfply_InitHn, which copies it to the
 * start of the new SFD_OBJ; MWSFD starts from one of its presets (CRI/data_803D11E8.c). f4 and f44 are printed
 * with %p by SFD_Create's trace (f44 = the work area, f48 = its size). */
typedef struct S8027C31C {
    /* 0x00 */ u8 *f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
    /* 0x1C */ s32 f1C;
    /* 0x20 */ s32 f20;
    /* 0x24 */ s32 f24;
    /* 0x28 */ s32 f28;
    /* 0x2C */ s32 f2C;
    /* 0x30 */ s32 f30;
    /* 0x34 */ s32 f34;
    /* 0x38 */ s32 f38;
    /* 0x3C */ s32 f3C;
    /* 0x40 */ s32 f40;
    /* 0x44 */ s32 f44;
    /* 0x48 */ u32 f48;
    /* 0x4C */ s32 f4C;
} S8027C31C;

/* a 64-bit time and its unit (count, per-second rate) as the SFD clock functions pass it around */
typedef struct U64Pair {
    u64 a;
    u64 b;
} U64Pair;

typedef struct SFD_SYNC {
    /* 0x000 */ s32 x0;
    /* 0x004 */ s32 x4;
    /* 0x008 */ s32 x8;
    /* 0x00C */ s32 xC;
    /* 0x010 */ s32 x10;          /* samples in win */
    /* 0x014 */ s32 x14;
    /* 0x018 */ s32 win[60];
    /* 0x108 */ union {
        struct { s64 q108, q110, q118, q120, q128, q130, q138, q140, q148, q150, q158, q160, q168, q170, q178, q180, q188, q190; };
        struct { U64Pair p108, p118, p128, p138, p148, p158, p168, p178, p188; }; /* the same words as (time, unit) pairs */
    };
    /* 0x198 */ s32 x198, x19C, x1A0, x1A4, x1A8, x1AC, x1B0, x1B4, x1B8, x1BC, x1C0, x1C4, x1C8;
    /* 0x1CC */ u8 pad1CC[0x4];
} SFD_SYNC;

/* 0xC-byte records handed to the stream-data hook SFPLY_SetPtsInfo (SFD_OBJ.x1368 / x1374) */
typedef struct SFD_HOOKREC {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
} SFD_HOOKREC;

/* MPEG system (MPS) transfer driver work (0x15C bytes, SFD_OBJ.mps; tr[1].hn points to it) */
typedef struct SFMPS_WORK {
    /* 0x000 */ void *f0;
    /* 0x004 */ s32 f4;
    /* 0x008 */ s32 f8;
    /* 0x00C */ u8 pC[0x4];
    /* 0x010 */ s64 f10;
    /* 0x018 */ s64 f18;          /* time of the last pack (0x7FFFFFFFFFFFFFFF: none) */
    /* 0x020 */ s32 f20;
    /* 0x024 */ s32 f24;
    /* 0x028 */ s32 f28;
    /* 0x02C */ s32 f2C;
    /* 0x030 */ s32 f30;
    /* 0x034 */ s32 f34;
    /* 0x038 */ s32 f38;
    /* 0x03C */ s32 f3C;
    /* 0x040 */ s32 f40[68];
    /* 0x150 */ s32 f150;
    /* 0x154 */ void *f154;
    /* 0x158 */ s32 f158;
} SFMPS_WORK;

/* MPEG video (MPV) transfer driver work (0x108 bytes, SFD_OBJ.mpv; tr[2].hn points to it; SFMPV_Create creates it,
 * sfmpv_InitInf initialises it) */
typedef struct SFMPV_WORK {
    /* 0x000 */ s32 f0;           /* the decoder handle (MPV_Create) */
    /* 0x004 */ s32 f4;
    /* 0x008 */ s32 f8;
    /* 0x00C */ s32 fC;
    /* 0x010 */ s32 f10;
    /* 0x014 */ u8 f14[0x80];
    /* 0x094 */ s32 f94;
    /* 0x098 */ s32 f98;
    /* 0x09C */ s32 f9C;
    /* 0x0A0 */ s32 fA0;
    /* 0x0A4 */ s32 fA4;
    /* 0x0A8 */ s32 fA8;
    /* 0x0AC */ u8 pAC[0x4];
    /* 0x0B0 */ s32 fB0;
    /* 0x0B4 */ s32 fB4;
    /* 0x0B8 */ s32 fB8;
    /* 0x0BC */ s32 fBC;
    /* 0x0C0 */ s32 fC0;
    /* 0x0C4 */ s32 fC4;
    /* 0x0C8 */ u8 pC8[0x20];
    /* 0x0E8 */ s32 fE8;
    /* 0x0EC */ s32 fEC;
    /* 0x0F0 */ s32 fF0;
    /* 0x0F4 */ s32 fF4;
    /* 0x0F8 */ s32 fF8;
    /* 0x0FC */ s32 fFC;
    /* 0x100 */ s32 f100;
    /* 0x104 */ s32 f104;
} SFMPV_WORK;

/* picture-time ring entry (SFD_OBJ.x1268[64], indexed by the picture number % 64; fn_80276F54) */
typedef struct SFD_X1268 {
    /* 0x0 */ s16 x00;            /* the picture's time field (SFD_TIME.x1C); -1: not seen */
    /* 0x2 */ s16 x02;            /* accumulated from the previous seen entry */
} SFD_X1268;

/* frame-buffer configuration (SFD_OBJ.x2780, 0x24 bytes): restored from the library copy by SFMPVF_ReadGlobalMpvPara, saved back
 * by SFMPVF_WriteGlobalMpvPara (fn_80279BE8 fills that copy); read by fn_80277C5C */
typedef struct SFD_X2780 {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 x08;           /* frame width (rounded up to 16 by fn_80277C5C) */
    /* 0x0C */ s32 x0C;           /* frame height */
    /* 0x10 */ s32 x10;           /* base of the two work frames (x27A4) */
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s32 x1C;           /* number of frame buffers (x27AC) */
    /* 0x20 */ s32 x20;           /* the frame buffer area (0: none) */
} SFD_X2780;

/* ADXT create parameters (7 words; the library default is sfadxt_para) */
typedef struct SFADXT_PRM {
    /* 0x00 */ s32 f0;
    /* 0x04 */ s32 f4;
    /* 0x08 */ s32 f8;
    /* 0x0C */ s32 fC;
    /* 0x10 */ s32 f10;
    /* 0x14 */ s32 f14;
    /* 0x18 */ s32 f18;
} SFADXT_PRM;

/* ADX transfer driver work (0x5C bytes, SFD_OBJ.adxt; tr[3].hn points to it) */
typedef struct SFADXT_WORK {
    /* 0x00 */ struct S8022CFE0 *adxt; /* the ADXT handle */
    /* 0x04 */ SJ sj;             /* its ring-buffer stream joint */
    /* 0x08 */ SFADXT_PRM prm;    /* create parameters */
    /* 0x24 */ s32 f24;
    /* 0x28 */ s32 f28;
    /* 0x2C */ s32 f2C;           /* paused */
    /* 0x30 */ s32 f30;
    /* 0x34 */ s32 f34;
    /* 0x38 */ s32 f38;
    /* 0x3C */ void *f3C;
    /* 0x40 */ s32 f40;
    /* 0x44 */ s32 f44;
    /* 0x48 */ s32 f48;
    /* 0x4C */ u8 p4C[0x10];
} SFADXT_WORK;

/* ADX output callback table (6 words, SFD_OBJ.adxcb; tr[7].hn points to it) */
typedef struct SFADXT_CB {
    /* 0x00 */ s32 f0;
    /* 0x04 */ void *f4;
    /* 0x08 */ void *f8;
    /* 0x0C */ void *fC;
    /* 0x10 */ void *f10;
    /* 0x14 */ void *f14;
} SFADXT_CB;

struct SFD_OBJ;
typedef s32 (*SFD_TIMEFN)(struct SFD_OBJ *obj, s32 *time, s32 *rate);

/* picture time (0x20 bytes) */
typedef struct SFD_TIME {
    /* 0x00 */ s32 x00;
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
    /* 0x14 */ s32 x14;
    /* 0x18 */ s32 x18;
    /* 0x1C */ s16 x1C;
    /* 0x1E */ s16 x1E;
} SFD_TIME;

/* time record (0x2C bytes): a picture time with its converted value */
typedef struct SFD_TREC {
    /* 0x00 */ s32 valid;
    /* 0x04 */ s32 tm[8];         /* an SFD_TIME */
    /* 0x24 */ s32 time;
    /* 0x28 */ s32 rate;
} SFD_TREC;

/* video header copy kept in the user's header record (SFD_HDRREC.v): two 0xB0-byte copies of stream header data */
typedef struct SFHDR_BUFS { u8 buf[2][0xB0]; s32 len[2]; } SFHDR_BUFS;
typedef struct SFD_VHDRREC {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 f4;
    /* 0x008 */ s32 f8;
    /* 0x00C */ s32 fC;
    /* 0x010 */ s32 f10;
    /* 0x014 */ u8 p14[0x4];
    /* 0x018 */ s64 f18;
    /* 0x020 */ s64 f20;
    /* 0x028 */ s32 f28;
    /* 0x02C */ s32 f2C;
    /* 0x030 */ SFHDR_BUFS bufs;
} SFD_VHDRREC;

/* a header data copy (0x200 bytes and its size) */
typedef struct SFHDR_BUF { u8 buf[0x200]; s32 len; } SFHDR_BUF;
/* audio header copy kept in the user's header record (SFD_HDRREC.a) */
typedef struct SFD_AHDRREC {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 f4;
    /* 0x008 */ s32 f8;
    /* 0x00C */ SFD_TREC trec;      /* copy of SFD_OBJ.trec[0] */
    /* 0x038 */ SFHDR_BUF data;
} SFD_AHDRREC;

/* the user's header record (SFD_OBJ.x2670): header information and copies of the stream headers */
typedef struct SFD_HDRREC {
    /* 0x000 */ s32 f0;
    /* 0x004 */ s32 f4;
    /* 0x008 */ s32 f8;
    /* 0x00C */ SFD_HDRINF hdr;   /* a copy of SFD_OBJ.hdr */
    /* 0x8A0 */ SFD_VHDRREC v;
    /* 0xA38 */ u8 pA38[0x98];
    /* 0xAD0 */ SFD_AHDRREC a;
    /* 0xD0C */ s32 fD0C;
    /* 0xD10 */ s32 fD10;
    /* 0xD14 */ s32 fD14;
    /* 0xD18 */ u8 pD18[0x90];
    /* 0xDA8 */ s32 fDA8;         /* frame rate in use (sfsee_UpdateEByteRate) */
    /* 0xDAC */ s32 fDAC;
    /* 0xDB0 */ s32 fDB0;
    /* 0xDB4 */ s32 fDB4;
    /* 0xDB8 */ u8 pDB8[0xC];
    /* 0xDC4 */ s32 fDC4;         /* user frame rate settings (SFD_SetFileSize .. SFD_SetByteRate) */
    /* 0xDC8 */ s32 fDC8;
    /* 0xDCC */ s32 fDCC;
    /* 0xDD0 */ s32 fDD0;
    /* 0xDD4 */ s32 fDD4;
} SFD_HDRREC;

/* 0x40-byte information block (SFD_OBJ + 0x91C), handed out whole by fn_8027E764 */
typedef struct CriInfo64 { u32 words[16]; } CriInfo64;

typedef struct SFD_OBJ {
    /* 0x0000 */ SFD_HDRID *x0;
    /* 0x0004 */ u8 *x4;
    /* 0x0008 */ s32 x8;
    /* 0x000C */ s32 xC;
    /* 0x0010 */ s32 x10;
    /* 0x0014 */ s32 x14;
    /* 0x0018 */ s32 x18;
    /* 0x001C */ s32 x1C;
    /* 0x0020 */ s32 x20;
    /* 0x0024 */ s32 x24;
    /* 0x0028 */ s32 x28;
    /* 0x002C */ s32 x2C;
    /* 0x0030 */ s32 x30;
    /* 0x0034 */ u8 pad34[0x4];
    /* 0x0038 */ s32 x38;
    /* 0x003C */ s32 x3C;
    /* 0x0040 */ s32 x40;
    /* 0x0044 */ s32 x44;
    /* 0x0048 */ s32 x48;
    /* 0x004C */ s32 x4C;
    /* 0x0050 */ s32 x50;
    /* 0x0054 */ s32 x54;
    /* 0x0058 */ s32 x58;
    /* 0x005C */ s32 x5C;
    /* 0x0060 */ s32 x60;
    /* 0x0064 */ s32 x64;
    /* 0x0068 */ s32 x68;
    /* 0x006C */ s32 x6C;
    /* 0x0070 */ s32 x70;
    /* 0x0074 */ s32 x74;
    /* 0x0078 */ s32 x78;
    /* 0x007C */ s32 x7C;
    /* 0x0080 */ s32 x80;
    /* 0x0084 */ s32 x84;
    /* 0x0088 */ union {
        SFD_HDRINF hdr;               /* header information */
        struct {
            /* 0x0088 */ s32 x88;
            /* 0x008C */ s32 x8C;
            /* 0x0090 */ s32 x90;
            /* 0x0094 */ s32 x94;
            /* 0x0098 */ u8 pad98[0x14];
            /* 0x00AC */ s32 xAC;
            /* 0x00B0 */ s32 xB0;
            /* 0x00B4 */ s32 xB4;
            /* 0x00B8 */ u8 padB8[0x2C];
            /* 0x00E4 */ SFD_AHDR xE4;      /* audio header information */
            /* 0x0118 .. 0x091C: hdr.f90 (bytes valid) and hdr.f94 (the copied header sector) */
        };
    };
    union {
        /* 0x091C */ CriInfo64 info64;  /* copied whole by fn_8027E764 (mwPlyGetPlayingHdrInf) */
        struct {
            /* 0x091C */ s32 x91C;
            /* 0x0920 */ s32 x920;
            /* 0x0924 */ s32 x924;
            /* 0x0928 */ s32 x928;
            /* 0x092C */ s32 x92C;
            /* 0x0930 */ s32 x930;
            /* 0x0934 */ s32 x934;
            /* 0x0938 */ s32 x938;
            /* 0x093C */ s32 x93C;
            /* 0x0940 */ s32 x940;
            /* 0x0944 */ s32 x944;
            /* 0x0948 */ s32 x948;
            /* 0x094C */ u8 pad94C[0x14];
        };
    };
    /* 0x0960 */ SFD_PLYINF plyinf;  /* player information (cleared by sfply_InitPlyInf) */
    /* 0x0A08 */ SFLIB_ERRINF err;  /* error callback state */
    /* 0x0A1C */ s32 cond[100];     /* conditions (SFD_SetCond) */
    /* 0x0BAC */ s32 cond_def[100]; /* their defaults */
    /* 0x0D3C */ void (*xD3C)(s32 ctx, void *data, void *end); /* header-parsed callback (called with xD40) */
    /* 0x0D40 */ s32 xD40;
    /* 0x0D44 */ s32 xD44;
    /* 0x0D48 */ s32 xD48;
    /* 0x0D4C */ s32 xD4C;
    /* 0x0D50 */ s32 xD50;
    /* 0x0D54 */ u8 padD54[0x8];
    /* 0x0D5C */ s32 xD5C;
    /* 0x0D60 */ u8 padD60[0x4];
    /* 0x0D64 */ void (*xD64)(s32 obj, s32 data, s32 len); /* called with xD68 */
    /* 0x0D68 */ s32 xD68;
    /* 0x0D6C */ u8 padD6C[0x8];
    /* 0x0D74 */ void *xD74;
    /* 0x0D78 */ s32 xD78;
    /* 0x0D7C */ s32 (*xD7C)(s32 obj);
    /* 0x0D80 */ s32 xD80;
    /* 0x0D84 */ u8 padD84[0x8];
    /* 0x0D8C */ s32 xD8C;
    /* 0x0D90 */ s32 xD90;
    /* 0x0D94 */ s32 xD94;
    /* 0x0D98 */ SFD_TIMEFN timefn[6]; /* time sources, indexed by condition 0xF (filled by SFTIM_InitHn) */
    /* 0x0DB0 */ u8 padDB0[0x4];
    /* 0x0DB4 */ SFD_TIME tm;          /* time of the current picture */
    /* 0x0DD4 */ SFD_TREC trec[5];     /* time records */
    /* 0x0EB0 */ SFD_TREC xEB0;     /* a time record (valid, time and rate read by SFD_GetTime / SFTIM_GetTimeSub) */
    /* 0x0EDC */ s32 xEDC;
    /* 0x0EE0 */ s32 xEE0;
    /* 0x0EE4 */ u8 padEE4[0x4];
    /* 0x0EE8 */ s64 xEE8;
    /* 0x0EF0 */ s64 xEF0;
    /* 0x0EF8 */ s32 xEF8;
    /* 0x0EFC */ s32 xEFC;
    /* 0x0F00 */ u8 padF00[0x8C];
    /* 0x0F8C */ s32 xF8C;
    /* 0x0F90 */ u8 padF90[0x88];
    /* 0x1018 */ s32 x1018;
    /* 0x101C */ s32 x101C;
    /* 0x1020 */ s32 x1020;
    /* 0x1024 */ s32 x1024;
    /* 0x1028 */ s32 x1028;
    /* 0x102C */ s32 x102C;
    /* 0x1030 */ u8 pad1030[0x14];
    /* 0x1044 */ s32 x1044;
    /* 0x1048 */ s32 x1048;
    /* 0x104C */ s32 x104C;
    /* 0x1050 */ s32 x1050;
    /* 0x1054 */ u8 pad1054[0x8];
    /* 0x105C */ s32 x105C;
    /* 0x1060 */ s32 x1060;
    /* 0x1064 */ s32 x1064;
    /* 0x1068 */ s32 x1068;
    /* 0x106C */ s32 x106C;
    /* 0x1070 */ s32 x1070;
    /* 0x1074 */ s32 (*x1074)();
    /* 0x1078 */ s32 x1078;
    /* 0x107C */ void (*x107C)(s32 obj, s32 *time, s32 *rate); /* external time source (called with x1090) */
    /* 0x1080 */ SFD_EXTCLK x1080;  /* external clock (read through x107C) */
    /* 0x1090 */ s32 x1090;
    /* 0x1094 */ u8 pad1094[0x4];
    /* 0x1098 */ SFD_SYNC sync;       /* playback synchronisation */
    /* 0x1268 */ SFD_X1268 x1268[64]; /* picture-time ring */
    /* 0x1368 */ SFD_HOOKREC x1368;   /* stream-data hook records (SFPLY_SetPtsInfo) */
    /* 0x1374 */ SFD_HOOKREC x1374;
    /* 0x1380 */ s32 x1380;
    /* 0x1384 */ s32 x1384;
    /* 0x1388 */ s32 x1388;
    /* 0x138C */ s32 x138C;
    /* 0x1390 */ s32 x1390;
    /* 0x1394 */ u8 pad1394[0x24];
    /* 0x13B8 */ SFD_STM stm[8];       /* stream records */
    /* 0x1758 */ SFD_X1758 x1758[16];
    /* 0x1FD8 */ SFD_TR tr[9];  /* transfer driver slots (SFD_TR_NUM) */
    /* 0x223C */ u8 pad223C[0x4];
    /* 0x2240 */ SFMPS_WORK mps;       /* MPS driver work (tr[1].hn) */
    /* 0x23A0 */ u8 pad23A0[0xB0];   /* (SFMPS_WORK is 0x15C bytes, padded to 0x160) */
    /* 0x2450 */ SFMPV_WORK mpv;       /* MPV driver work (tr[2].hn) */
    /* 0x2558 */ u8 pad2558[0x68];
    /* 0x25C0 */ SFADXT_WORK adxt;     /* ADX driver work (tr[3].hn) */
    /* 0x261C */ SFADXT_CB adxcb;      /* ADX callback table (tr[7].hn) */
    /* 0x2634 */ u8 pad2634[0x4];
    /* 0x2638 */ SFUSR_WORK usr;       /* user transfer driver work (tr[8].hn) */
    /* 0x266C */ u8 pad266C[0x4];
    /* 0x2670 */ SFD_HDRREC *x2670;   /* the user's header record */
    /* 0x2674 */ s32 x2674;
    /* 0x2678 */ u8 pad2678[0x8];
    /* 0x2680 */ s32 x2680;
    /* 0x2684 */ u8 pad2684[0x4];
    /* 0x2688 */ u32 x2688;
    /* 0x268C */ u8 pad268C[0xC];
    /* 0x2698 */ u32 x2698;
    /* 0x269C */ u8 pad269C[0x4];
    /* 0x26A0 */ SFD_STAT stat[5];      /* fn_802812E0 / fn_80281310 */
    /* 0x2740 */ SFD_STAT x2740;
    /* 0x2760 */ s64 x2760;
    /* 0x2768 */ u32 x2768;
    /* 0x276C */ u32 x276C;
    /* 0x2770 */ u64 x2770;
    /* 0x2778 */ s32 x2778;
    /* 0x277C */ f32 x277C;
    /* 0x2780 */ SFD_X2780 x2780;     /* saved and restored with x27A4 / x27AC (SFMPVF_ReadGlobalMpvPara, SFMPVF_WriteGlobalMpvPara) */
    /* 0x27A4 */ s32 x27A4[2];        /* the two work frames (fn_80277C5C) */
    /* 0x27AC */ s32 x27AC[16];        /* initial x08 of the frame slots */
    /* 0x27EC */ s32 x27EC;
    /* 0x27F0 */ s32 x27F0;
    /* 0x27F4 */ SFD_FRMSLOT *x27F4;  /* the frame handed out last */
    /* 0x27F8 */ SFD_FRMSLOT frm[16];  /* decoded frame slots (SFD_FRMSLOT_NUM) */
    /* 0x38F8 */ s32 x38F8;
    /* 0x38FC */ s32 x38FC;
    /* 0x3900 */ s32 x3900;
    /* 0x3904 */ s32 x3904;
    /* 0x3908 */ s32 x3908;
    /* 0x390C */ u8 x390C[16][8];   /* one 8-byte record per frame slot (frm[i].x60 points to x390C[i]) */
    /* 0x398C */ u8 pad398C[0x4];
    /* 0x3990 */ s32 x3990;
    /* 0x3994 */ s32 x3994;
    /* 0x3998 */ u8 pad3998[0x8];
    /* 0x39A0 */ void (*x39A0)(s32 ctx, u32 pos, s32 size); /* called with x39A4 */
    /* 0x39A4 */ s32 x39A4;
    /* 0x39A8 */ s32 x39A8;
    /* 0x39AC */ u32 x39AC;
} SFD_OBJ;

/* library-wide timing work (SFLIB_WORK.tim) */
typedef struct SFTIM_LIB {
    /* 0x00 */ s32 vcnt;   /* vsync count */
    /* 0x04 */ s32 x04;
    /* 0x08 */ s32 vrate;  /* refresh rate x1000 (59940 = 59.94 Hz) */
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 x10;
} SFTIM_LIB;

#define SFD_COND_NUM 100
#define SFD_HN_MAX 8

/* library-wide work (sfd_lib.c: lbl_80477270, 0x324 bytes) */
typedef struct SFLIB_WORK {
    /* 0x000 */ s32 cond[100];    /* default conditions (SFD_COND_NUM) */
    /* 0x190 */ s32 x190;         /* init parameters */
    /* 0x194 */ s32 x194;
    /* 0x198 */ s32 x198;
    /* 0x19C */ SFTIM_LIB tim;
    /* 0x1B0 */ s32 x1B0;
    /* 0x1B4 */ s32 x1B4;
    /* 0x1B8 */ u8 pad1B8[0x38];
    /* 0x1F0 */ s32 x1F0;
    /* 0x1F4 */ s32 x1F4;
    /* 0x1F8 */ s32 x1F8;         /* 0x5A5A5A5A once initialised */
    /* 0x1FC */ s32 hn[8];        /* created handles (SFD_HN_MAX) */
    /* 0x21C */ u8 x21C[0x108];
} SFLIB_WORK;

#endif
