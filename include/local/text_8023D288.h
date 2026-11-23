#ifndef LOCAL_TEXT_8023D288_H
#define LOCAL_TEXT_8023D288_H
/* CRI cvFs (file system front end, CRI/text_8023D288.c): device interface table, open handles, the
   registered-device table and the work area behind lbl_80454E30 (0x80454E30-0x804552B8; the linker map has it
   in three pieces: lbl_80454E30 = errfunc, lbl_80454E34 = errobj..handles, lbl_80454F80 = devices..path). */

/* device interface (function table) a device driver registers with cvFsAddDev */
typedef struct CVFS_DEVIF {
    /* 0x00 */ void (*ExecServer)(void *devif);
    /* 0x04 */ void (*EntryErrFunc)(void (*func)(void), s32 obj);
    /* 0x08 */ s32 (*GetFileSize)(s8 *fname);
    /* 0x0C */ u8 padC[0x4];
    /* 0x10 */ s32 (*Open)(s8 *fname, s32 rw, s32 mode);
    /* 0x14 */ void (*Close)(s32 hn);
    /* 0x18 */ s32 (*Seek)(s32 hn, s32 pos, s32 type);
    /* 0x1C */ s32 (*Tell)(s32 hn);
    /* 0x20 */ s32 (*ReqRd)(s32 hn, s32 nsct, s32 buf);
    /* 0x24 */ u8 pad24[0x4];
    /* 0x28 */ void (*StopTr)(s32 hn);
    /* 0x2C */ s32 (*GetStat)(s32 hn);
    /* 0x30 */ s32 (*GetSctLen)(s32 hn);
    /* 0x34 */ u8 pad34[0x4];
    /* 0x38 */ s32 (*GetNumTr)(s32 hn);
    /* 0x3C */ u8 pad3C[0x24];
    /* 0x60 */ s32 (*OptFn)(s32 arg, s32 cmd, s32 b, s32 c);
} CVFS_DEVIF;

/* an open file: the device that opened it and the device's own handle */
typedef struct CVFS_HN {
    /* 0x0 */ CVFS_DEVIF *devif;
    /* 0x4 */ s32 hn;
} CVFS_HN;

/* a registered device: interface and upper-case name */
typedef struct CVFS_DEV {
    /* 0x0 */ CVFS_DEVIF *devif;
    /* 0x4 */ s8 name[12];
} CVFS_DEV;

typedef struct CVFS_WORK {
    /* 0x000 */ void (*errfunc)(s32 obj, const u8 *msg, s32 err);
    /* 0x004 */ s32 errobj;
    /* 0x008 */ u8 pad8[0x8];
    /* 0x010 */ CVFS_HN hn[40];
    /* 0x150 */ CVFS_DEV dev[32];
    /* 0x350 */ s8 defdev[12];
    /* 0x35C */ s8 fname[0x12C];
} CVFS_WORK;
#endif
