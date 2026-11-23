#ifndef CRI_SFD_H
#define CRI_SFD_H
/* CRI Sofdec SFD (decoder core) handle. Layout of this Wii build (Ver. 2009): from the merged view of every
 * SFD handle access (formerly include/cls/Obj803D1C28.h) plus the transfer driver table. The driver slots
 * keep the SDK layout (0x44 bytes: prepflg, termflg, hn, trif, bufin, bufout ...) but start at 0x1FD8 here
 * (0x1F30 in the GameCube library), so the fields before them are not mapped to SDK names (xNNN). */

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
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ s32 id;
    /* 0x68 */ u8 pad68[0xA8];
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

typedef struct SFD_OBJ {
    /* 0x0000 */ void *x0;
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
    /* 0x0088 */ s32 x88;
    /* 0x008C */ s32 x8C;
    /* 0x0090 */ s32 x90;
    /* 0x0094 */ s32 x94;
    /* 0x0098 */ u8 pad98[0x14];
    /* 0x00AC */ s32 xAC;
    /* 0x00B0 */ s32 xB0;
    /* 0x00B4 */ s32 xB4;
    /* 0x00B8 */ u8 padB8[0x38];
    /* 0x00F0 */ s32 xF0;
    /* 0x00F4 */ s32 xF4;
    /* 0x00F8 */ s32 xF8;
    /* 0x00FC */ s32 xFC;
    /* 0x0100 */ u8 pad100[0x4];
    /* 0x0104 */ s32 x104;
    /* 0x0108 */ u8 pad108[0xC];
    /* 0x0114 */ s32 x114;
    /* 0x0118 */ s32 x118;
    /* 0x011C */ u8 pad11C[0x800];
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
    /* 0x0960 */ SFD_PLYINF plyinf;  /* player information (cleared by fn_8027C818) */
    /* 0x0A08 */ SFLIB_ERRINF err;  /* error callback state */
    /* 0x0A1C */ s32 cond[100];     /* conditions (SFD_SetCond) */
    /* 0x0BAC */ s32 cond_def[100]; /* their defaults */
    /* 0x0D3C */ void *xD3C;
    /* 0x0D40 */ s32 xD40;
    /* 0x0D44 */ s32 xD44;
    /* 0x0D48 */ s32 xD48;
    /* 0x0D4C */ s32 xD4C;
    /* 0x0D50 */ s32 xD50;
    /* 0x0D54 */ u8 padD54[0x8];
    /* 0x0D5C */ s32 xD5C;
    /* 0x0D60 */ u8 padD60[0x8];
    /* 0x0D68 */ s32 xD68;
    /* 0x0D6C */ u8 padD6C[0x8];
    /* 0x0D74 */ void *xD74;
    /* 0x0D78 */ s32 xD78;
    /* 0x0D7C */ u8 padD7C[0x4];
    /* 0x0D80 */ s32 xD80;
    /* 0x0D84 */ u8 padD84[0x8];
    /* 0x0D8C */ s32 xD8C;
    /* 0x0D90 */ s32 xD90;
    /* 0x0D94 */ s32 xD94;
    /* 0x0D98 */ void *xD98;
    /* 0x0D9C */ void *xD9C;
    /* 0x0DA0 */ s32 xDA0;
    /* 0x0DA4 */ void *xDA4;
    /* 0x0DA8 */ void *xDA8;
    /* 0x0DAC */ void *xDAC;
    /* 0x0DB0 */ u8 padDB0[0x4];
    /* 0x0DB4 */ s32 xDB4;
    /* 0x0DB8 */ s32 xDB8;
    /* 0x0DBC */ s32 xDBC;
    /* 0x0DC0 */ s32 xDC0;
    /* 0x0DC4 */ s32 xDC4;
    /* 0x0DC8 */ s32 xDC8;
    /* 0x0DCC */ s32 xDCC;
    /* 0x0DD0 */ s16 xDD0;
    /* 0x0DD2 */ s16 xDD2;
    /* 0x0DD4 */ s32 xDD4;
    /* 0x0DD8 */ u8 padDD8[0x20];
    /* 0x0DF8 */ s32 xDF8;
    /* 0x0DFC */ s32 xDFC;
    /* 0x0E00 */ u8 padE00[0x24];
    /* 0x0E24 */ s32 xE24;
    /* 0x0E28 */ u8 padE28[0x50];
    /* 0x0E78 */ s32 xE78;
    /* 0x0E7C */ s32 xE7C;
    /* 0x0E80 */ s32 xE80;
    /* 0x0E84 */ u8 padE84[0x2C];
    /* 0x0EB0 */ s32 xEB0;
    /* 0x0EB4 */ u8 padEB4[0x20];
    /* 0x0ED4 */ s32 xED4;
    /* 0x0ED8 */ u8 padED8[0x4];
    /* 0x0EDC */ s32 xEDC;
    /* 0x0EE0 */ s32 xEE0;
    /* 0x0EE4 */ u8 padEE4[0x4];
    /* 0x0EE8 */ s64 xEE8;
    /* 0x0EF0 */ s64 xEF0;
    /* 0x0EF8 */ u8 padEF8[0x4];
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
    /* 0x107C */ s32 x107C;
    /* 0x1080 */ u8 pad1080[0x4];
    /* 0x1084 */ s32 x1084;
    /* 0x1088 */ s32 x1088;
    /* 0x108C */ u8 pad108C[0x4];
    /* 0x1090 */ s32 x1090;
    /* 0x1094 */ u8 pad1094[0x2EC];
    /* 0x1380 */ s32 x1380;
    /* 0x1384 */ s32 x1384;
    /* 0x1388 */ s32 x1388;
    /* 0x138C */ s32 x138C;
    /* 0x1390 */ s32 x1390;
    /* 0x1394 */ u8 pad1394[0x38];
    /* 0x13CC */ void *x13CC;
    /* 0x13D0 */ u8 pad13D0[0xC08];
    /* 0x1FD8 */ SFD_TR tr[9];  /* transfer driver slots (SFD_TR_NUM) */
    /* 0x223C */ u8 pad223C[0x3FC];
    /* 0x2638 */ s32 x2638;
    /* 0x263C */ u8 pad263C[0x34];
    /* 0x2670 */ u8 *x2670;
    /* 0x2674 */ s32 x2674;
    /* 0x2678 */ u8 pad2678[0x8];
    /* 0x2680 */ s32 x2680;
    /* 0x2684 */ u8 pad2684[0x4];
    /* 0x2688 */ u32 x2688;
    /* 0x268C */ u8 pad268C[0xC];
    /* 0x2698 */ u32 x2698;
    /* 0x269C */ u8 pad269C[0xA4];
    /* 0x2740 */ u8 x2740;
    /* 0x2741 */ u8 pad2741[0x1F];
    /* 0x2760 */ s64 x2760;
    /* 0x2768 */ u32 x2768;
    /* 0x276C */ u32 x276C;
    /* 0x2770 */ u64 x2770;
    /* 0x2778 */ s32 x2778;
    /* 0x277C */ f32 x277C;
    /* 0x2780 */ u8 pad2780[0x6C];
    /* 0x27EC */ s32 x27EC;
    /* 0x27F0 */ s32 x27F0;
    /* 0x27F4 */ s32 x27F4;
    /* 0x27F8 */ u8 pad27F8[0x1100];
    /* 0x38F8 */ s32 x38F8;
    /* 0x38FC */ s32 x38FC;
    /* 0x3900 */ s32 x3900;
    /* 0x3904 */ s32 x3904;
    /* 0x3908 */ s32 x3908;
    /* 0x390C */ u8 pad390C[0x94];
    /* 0x39A0 */ s32 x39A0;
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
