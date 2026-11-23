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
    /* 0x04 */ void *x04;
    /* 0x08 */ s32 (*x08)(s32 *, s32 *, s32 *);
    /* 0x0C */ s32 (*x0C)(s32, s32);
    /* 0x10 */ void *x10;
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
    /* 0xE0 */ s32 xE0;
    /* 0xE4 */ s32 xE4;
    /* 0xE8 */ s32 xE8;
    /* 0xEC */ s32 xEC;
    /* 0xF0 */ s32 xF0;
    /* 0xF4 */ s32 xF4;
    /* 0xF8 */ s32 xF8;
    /* 0xFC */ s32 xFC;
    /* 0x100 */ s32 x100;
    /* 0x104 */ s32 x104;
    /* 0x108 */ s32 x108;
    /* 0x10C */ s32 x10C;
    /* 0x110 */ s32 x110;
    /* 0x114 */ s32 x114;
    /* 0x118 */ s32 x118;
    /* 0x11C */ s32 x11C;
    /* 0x120 */ s32 x120;
    /* 0x124 */ s32 x124;
    /* 0x128 */ s32 x128;
    /* 0x12C */ s32 x12C;
    /* 0x130 */ s32 x130;
    /* 0x134 */ s32 x134;
    /* 0x138 */ s32 x138;
    /* 0x13C */ s32 x13C;
    /* 0x140 */ s32 x140;
    /* 0x144 */ s32 x144;
    /* 0x148 */ s32 x148;
    /* 0x14C */ s32 x14C;
    /* 0x150 */ s32 x150;
    /* 0x154 */ s32 x154;
    /* 0x158 */ s32 x158;
    /* 0x15C */ s32 x15C;
    /* 0x160 */ s32 x160;
    /* 0x164 */ s32 x164;
    /* 0x168 */ s32 x168;
    /* 0x16C */ s32 x16C;
    /* 0x170 */ s32 x170;
    /* 0x174 */ s32 x174;
    /* 0x178 */ s32 x178;
    /* 0x17C */ s32 x17C;
    /* 0x180 */ s32 x180;
    /* 0x184 */ s32 x184;
    /* 0x188 */ s32 x188;
    /* 0x18C */ s32 x18C;
    /* 0x190 */ s32 x190;
    /* 0x194 */ s32 x194;
    /* 0x198 */ s32 x198;
    /* 0x19C */ s32 x19C;
    /* 0x1A0 */ s32 x1A0;
    /* 0x1A4 */ s32 x1A4;
    /* 0x1A8 */ s32 x1A8;
    /* 0x1AC */ s32 x1AC;
    /* 0x1B0 */ s32 x1B0;
    /* 0x1B4 */ s32 x1B4;
    /* 0x1B8 */ s32 x1B8;
    /* 0x1BC */ s32 x1BC;
    /* 0x1C0 */ s32 x1C0;
    /* 0x1C4 */ s32 x1C4;
    /* 0x1C8 */ s32 x1C8;
    /* 0x1CC */ s32 x1CC;
    /* 0x1D0 */ s32 x1D0;
    /* 0x1D4 */ s32 x1D4;
    /* 0x1D8 */ s32 x1D8;
    /* 0x1DC */ s32 x1DC;
    /* 0x1E0 */ s32 x1E0;
    /* 0x1E4 */ s32 x1E4;
    /* 0x1E8 */ s32 x1E8;
    /* 0x1EC */ s32 x1EC;
    /* 0x1F0 */ s32 x1F0;
    /* 0x1F4 */ s32 x1F4;
    /* 0x1F8 */ s32 x1F8;
    /* 0x1FC */ s32 x1FC;
    /* 0x200 */ s32 x200;
    /* 0x204 */ s32 x204;
    /* 0x208 */ s32 x208;
    /* 0x20C */ s32 x20C;
    /* 0x210 */ s32 x210;
    /* 0x214 */ s32 x214;
    /* 0x218 */ s32 x218;
    /* 0x21C */ s32 x21C;
    /* 0x220 */ s32 x220;
    /* 0x224 */ s32 x224;
    /* 0x228 */ s32 x228;
    /* 0x22C */ s32 x22C;
    /* 0x230 */ s32 x230;
    /* 0x234 */ s32 x234;
    /* 0x238 */ s32 x238;
    /* 0x23C */ s32 x23C;
    /* 0x240 */ s32 x240;
    /* 0x244 */ s32 x244;
    /* 0x248 */ s32 x248;
    /* 0x24C */ s32 x24C;
    /* 0x250 */ s32 x250;
    /* 0x254 */ s32 x254;
    /* 0x258 */ s32 x258;
    /* 0x25C */ s32 x25C;
    /* 0x260 */ s32 x260;
    /* 0x264 */ s32 x264;
    /* 0x268 */ s32 x268;
    /* 0x26C */ s32 x26C;
    /* 0x270 */ s32 x270;
    /* 0x274 */ s32 x274;
    /* 0x278 */ s32 x278;
    /* 0x27C */ s32 x27C;
    /* 0x280 */ s32 x280;
    /* 0x284 */ s32 x284;
    /* 0x288 */ s32 x288;
    /* 0x28C */ s32 x28C;
    /* 0x290 */ s32 x290;
    /* 0x294 */ s32 x294;
    /* 0x298 */ s32 x298;
    /* 0x29C */ s32 x29C;
    /* 0x2A0 */ s32 x2A0;
    /* 0x2A4 */ s32 x2A4;
    /* 0x2A8 */ s32 x2A8;
    /* 0x2AC */ s32 x2AC;
    /* 0x2B0 */ s32 x2B0;
    /* 0x2B4 */ s32 x2B4;
    /* 0x2B8 */ s32 x2B8;
    /* 0x2BC */ s32 x2BC;
    /* 0x2C0 */ s32 x2C0;
    /* 0x2C4 */ s32 x2C4;
    /* 0x2C8 */ s32 x2C8;
    /* 0x2CC */ s32 x2CC;
    /* 0x2D0 */ s32 x2D0;
    /* 0x2D4 */ s32 x2D4;
    /* 0x2D8 */ s32 x2D8;
    /* 0x2DC */ s32 x2DC;
    /* 0x2E0 */ s32 x2E0;
    /* 0x2E4 */ s32 x2E4;
    /* 0x2E8 */ s32 x2E8;
    /* 0x2EC */ s32 x2EC;
    /* 0x2F0 */ s32 x2F0;
    /* 0x2F4 */ s32 x2F4;
    /* 0x2F8 */ s32 x2F8;
    /* 0x2FC */ s32 x2FC;
    /* 0x300 */ s32 x300;
    /* 0x304 */ s32 x304;
    /* 0x308 */ s32 x308;
    /* 0x30C */ s32 x30C;
    /* 0x310 */ s32 x310;
    /* 0x314 */ s32 x314;
    /* 0x318 */ s32 x318;
    /* 0x31C */ s32 x31C;
    /* 0x320 */ s32 x320;
    /* 0x324 */ s32 x324;
    /* 0x328 */ s32 x328;
    /* 0x32C */ s32 x32C;
    /* 0x330 */ s32 x330;
    /* 0x334 */ s32 x334;
    /* 0x338 */ s32 x338;
    /* 0x33C */ s32 x33C;
    /* 0x340 */ s32 x340;
    /* 0x344 */ s32 x344;
    /* 0x348 */ s32 x348;
    /* 0x34C */ s32 x34C;
    /* 0x350 */ s32 x350;
    /* 0x354 */ s32 x354;
    /* 0x358 */ s32 x358;
    /* 0x35C */ s32 x35C;
    /* 0x360 */ s32 x360;
    /* 0x364 */ s32 x364;
    /* 0x368 */ s32 x368;
    /* 0x36C */ s32 x36C;
    /* 0x370 */ s32 x370;
    /* 0x374 */ s32 x374;
    /* 0x378 */ s32 x378;
    /* 0x37C */ s32 x37C;
    /* 0x380 */ s32 x380;
    /* 0x384 */ s32 x384;
    /* 0x388 */ s32 x388;
    /* 0x38C */ s32 x38C;
    /* 0x390 */ s32 x390;
    /* 0x394 */ s32 x394;
    /* 0x398 */ s32 x398;
    /* 0x39C */ s32 x39C;
    /* 0x3A0 */ s32 x3A0;
    /* 0x3A4 */ s32 x3A4;
    /* 0x3A8 */ s32 x3A8;
    /* 0x3AC */ s32 x3AC;
    /* 0x3B0 */ s32 x3B0;
    /* 0x3B4 */ s32 x3B4;
    /* 0x3B8 */ s32 x3B8;
    /* 0x3BC */ s32 x3BC;
    /* 0x3C0 */ s32 x3C0;
    /* 0x3C4 */ s32 x3C4;
    /* 0x3C8 */ s32 x3C8;
    /* 0x3CC */ s32 x3CC;
    /* 0x3D0 */ s32 x3D0;
    /* 0x3D4 */ s32 x3D4;
    /* 0x3D8 */ s32 x3D8;
    /* 0x3DC */ s32 x3DC;
    /* 0x3E0 */ s32 x3E0;
    /* 0x3E4 */ s32 x3E4;
    /* 0x3E8 */ s32 x3E8;
    /* 0x3EC */ s32 x3EC;
    /* 0x3F0 */ s32 x3F0;
    /* 0x3F4 */ s32 x3F4;
    /* 0x3F8 */ s32 x3F8;
    /* 0x3FC */ s32 x3FC;
    /* 0x400 */ s32 x400;
    /* 0x404 */ s32 x404;
    /* 0x408 */ s32 x408;
    /* 0x40C */ s32 x40C;
    /* 0x410 */ s32 x410;
    /* 0x414 */ s32 x414;
    /* 0x418 */ s32 x418;
    /* 0x41C */ s32 x41C;
    /* 0x420 */ s32 x420;
    /* 0x424 */ s32 x424;
    /* 0x428 */ s32 x428;
    /* 0x42C */ s32 x42C;
    /* 0x430 */ s32 x430;
    /* 0x434 */ s32 x434;
    /* 0x438 */ s32 x438;
    /* 0x43C */ s32 x43C;
    /* 0x440 */ s32 x440;
    /* 0x444 */ s32 x444;
    /* 0x448 */ s32 x448;
    /* 0x44C */ s32 x44C;
    /* 0x450 */ s32 x450;
    /* 0x454 */ s32 x454;
    /* 0x458 */ s32 x458;
    /* 0x45C */ s32 x45C;
    /* 0x460 */ s32 x460;
    /* 0x464 */ s32 x464;
    /* 0x468 */ s32 x468;
    /* 0x46C */ s32 x46C;
    /* 0x470 */ s32 x470;
    /* 0x474 */ s32 x474;
    /* 0x478 */ s32 x478;
    /* 0x47C */ s32 x47C;
    /* 0x480 */ s32 x480;
    /* 0x484 */ s32 x484;
    /* 0x488 */ s32 x488;
    /* 0x48C */ s32 x48C;
    /* 0x490 */ s32 x490;
    /* 0x494 */ s32 x494;
    /* 0x498 */ s32 x498;
    /* 0x49C */ s32 x49C;
    /* 0x4A0 */ s32 x4A0;
    /* 0x4A4 */ s32 x4A4;
    /* 0x4A8 */ s32 x4A8;
    /* 0x4AC */ s32 x4AC;
    /* 0x4B0 */ s32 x4B0;
    /* 0x4B4 */ s32 x4B4;
    /* 0x4B8 */ s32 x4B8;
    /* 0x4BC */ void *x4BC;
    /* 0x4C0 */ void *x4C0;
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
    /* 0x500 */ s32 file_sj;        /* joint of the file stream (MWSTM) */
    /* 0x504 */ s32 sji;
    /* 0x508 */ s32 rbf_buf;
    /* 0x50C */ s32 rbf_bsize;
    /* 0x510 */ s32 rbf_xsize;
    /* 0x514 */ s32 x514;
    /* 0x518 */ s32 x518;
    /* 0x51C */ s32 x51C;
    /* 0x520 */ s32 x520;
    /* 0x524 */ void *uni_sj;
    /* 0x528 */ s32 uni_buf;
    /* 0x52C */ s32 uni_wksize;
    /* 0x530 */ s32 x530;
    /* 0x534 */ s32 x534;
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
    /* 0x680 */ s32 x680;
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

/* mwPlyGetHdrInf output (0x30 bytes) */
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
    /* 0x40 */ s32 pre_func;      /* run before the decode server step */
    /* 0x44 */ s32 pre_obj;
    /* 0x48 */ s32 post_func;     /* run after it */
    /* 0x4C */ s32 post_obj;
    /* 0x50 */ s32 idle_func;     /* run when no handle has work */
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

#endif
