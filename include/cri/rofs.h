#ifndef CRI_ROFS_H
#define CRI_ROFS_H
/* CRI ROFS (read-only file system on the Wii disc) manager RFMAI and its file handles RFHN.
 * No reference decompilation covers this layer: layouts come from RFMAI_Init (fn_8028C42C: one work area
 * laid out as RFMAI_WORK, then the handle table, the volume table and the per-volume work), RFMAI_MountG /
 * RFMAI_OpenRangeG and the handle functions; names follow the functions' roles. */

/* directory entry (0x30 bytes) */
typedef struct RFMAI_DIRENT {
    /* 0x00 */ u32 x00;
    /* 0x04 */ u32 x04;
    /* 0x08 */ u32 x08;
    /* 0x0C */ u8 x0C;
    /* 0x0D */ u8 x0D;             /* name checksum: (0xDA + the upper-cased name bytes) >> 2, set by fn_80289DCC */
    /* 0x0E */ char name[0x22];
} RFMAI_DIRENT;

/* directory record of a mounted volume (RFMAI_VOL.dir): a header and the entries */
typedef struct RFMAI_DIR {
    /* 0x00 */ s32 nfile;
    /* 0x04 */ s32 maxfile;
    /* 0x08 */ s32 x08;
    /* 0x0C */ char name[0xC];
    /* 0x18 */ RFMAI_DIRENT ent[1]; /* maxfile entries */
} RFMAI_DIR;

/* one entry of the RFMAI_GetDirInfG output (0x10 bytes) */
typedef struct RFMAI_DIRINF {
    /* 0x00 */ u32 x00;
    /* 0x04 */ u32 x04;
    /* 0x08 */ char *name;
    /* 0x0C */ u8 x0C;
    /* 0x0D */ u8 padD[0x3];
} RFMAI_DIRINF;

/* mounted volume (0x34 bytes) */
typedef struct RFMAI_VOL {
    /* 0x00 */ s32 x00;            /* PFS file handle */
    /* 0x04 */ s32 x04;            /* start sector of the volume */
    /* 0x08 */ s32 x08;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ RFMAI_DIR *dir;
    /* 0x14 */ s16 x14;
    /* 0x16 */ s8 name[9];
    /* 0x1F */ u8 pad1F[0x1];
    /* 0x20 */ s32 x20;
    /* 0x24 */ u8 x24[0x8];
    /* 0x2C */ u8 x2C[0x8];           /* 8 bytes copied from the volume header at mount (fn_8028CABC) */
} RFMAI_VOL;

/* file handle (0x3C bytes) */
typedef struct RFHN_OBJ {
    /* 0x00 */ u32 fsize;          /* bytes */
    /* 0x04 */ s32 x04;
    /* 0x08 */ struct RFMAI_WORK *work;
    /* 0x0C */ s32 x0C;
    /* 0x10 */ s32 fsct;           /* first sector of the file */
    /* 0x14 */ s32 pos;            /* read position (sectors from fsct) */
    /* 0x18 */ s32 nsct;           /* file size in sectors */
    /* 0x1C */ RFMAI_VOL *vol;
    /* 0x20 */ s32 rqsct;          /* sectors of the current request */
    /* 0x24 */ s32 trsct;          /* sectors transferred */
    /* 0x28 */ s32 trbyte;         /* bytes into the sector being transferred */
    /* 0x2C */ s32 rdsct;          /* sectors of the read in progress (x30 result) */
    /* 0x30 */ s32 buf;            /* destination buffer */
    /* 0x34 */ s16 used;
    /* 0x36 */ s16 stat;           /* 1: transfer in progress */
    /* 0x38 */ s16 x38;            /* 0 stop, 1 end, 2 reading, 3 error */
    /* 0x3A */ s16 x3A;            /* error code */
} RFHN_OBJ;

/* PFS interface of the disc file layer (dcf*: the table RFMAI keeps in RFMAI_WORK.pfsif, 0x40 bytes) */
typedef struct RFPFS_IF {
    /* 0x00 */ s32 (*Init)(struct RFPFS_IF *pfsif);
    /* 0x04 */ void (*Finish)(struct RFPFS_IF *pfsif);
    /* 0x08 */ s32 (*Seek)(s32 hn, s32 pos, s32 type);
    /* 0x0C */ void *Tell;
    /* 0x10 */ void *ReqRd;
    /* 0x14 */ void (*StopTr)(s32 hn, struct RFPFS_IF *pfsif, RFMAI_VOL *vol);
    /* 0x18 */ void (*ExecServer)(struct RFPFS_IF *pfsif);
    /* 0x1C */ s32 (*GetStat)(s32 hn, struct RFPFS_IF *pfsif);
    /* 0x20 */ void *GetSctLen;
    /* 0x24 */ void *GetNumTr;
    /* 0x28 */ void *x28;
    /* 0x2C */ void *x2C;
    /* 0x30 */ s32 (*x30)(s32 x04, s32 hn, s32 sct, s32 nsct, s32 buf); /* read request */
    /* 0x34 */ void *x34;
    /* 0x38 */ s64 (*x38)(s32 hn, struct RFPFS_IF *pfsif); /* bytes transferred */
    /* 0x3C */ s32 (*x3C)(s32 hn, struct RFPFS_IF *pfsif); /* retry available */
} RFPFS_IF;

/* device interface the PFS driver registers (fn_80291C20; laid out like the CVFS device interface) */
typedef struct RFPFS_DEVIF {
    /* 0x00 */ void (*ExecServer)(); /* called with and without the table as argument */
    /* 0x04 */ u8 pad4[0x14];
    /* 0x18 */ s32 (*Seek)(s32 hn, s32 pos, s32 type);
    /* 0x1C */ s32 (*Tell)(s32 hn);
    /* 0x20 */ s32 (*ReqRd)(s32 hn, s32 nsct, s32 buf);
    /* 0x24 */ u8 pad24[0x4];
    /* 0x28 */ void (*StopTr)(s32 hn);
    /* 0x2C */ s32 (*GetStat)(s32 hn);
    /* 0x30 */ s32 (*GetSctLen)(s32 hn);
    /* 0x34 */ u8 pad34[0x4];
    /* 0x38 */ s32 (*GetNumTr)(s32 hn);
    /* 0x3C */ u8 pad3C[0x30];
    /* 0x6C */ s32 (*x6C)(s32 hn);
} RFPFS_DEVIF;

/* RFMAI work area (start of the user work, 8-aligned) */
typedef struct RFMAI_WORK {
    /* 0x00 */ s32 stat;              /* 1: initialised */
    /* 0x04 */ s32 nhn;               /* handles (the user count + 1) */
    /* 0x08 */ s32 nvol;              /* volumes */
    /* 0x0C */ s32 nfile;             /* files per volume */
    /* 0x10 */ s32 wksize;            /* bytes of the work area cleared at init/finish */
    /* 0x14 */ s32 x14;
    /* 0x18 */ u32 x18;
    /* 0x1C */ s32 x1C;               /* 50000 */
    /* 0x20 */ RFHN_OBJ *hn;          /* handle table (work + 0x108C) */
    /* 0x24 */ RFHN_OBJ *usrhn;       /* hn + 1: the handles opened by the user */
    /* 0x28 */ RFMAI_VOL *vol;        /* volume table */
    /* 0x2C */ RFMAI_VOL *defvol;     /* default volume */
    /* 0x30 */ u8 *volwk;             /* per-volume work after the volume table */
    /* 0x34 */ void *pfs;             /* PFS driver */
    /* 0x38 */ RFPFS_IF *pfsif;       /* PFS function table */
    /* 0x3C */ s32 x3C;
    /* 0x40 */ s32 errfunc;           /* error callback: void (*)(s32 obj, char *msg, s32 err) */
    /* 0x44 */ s32 errobj;
    /* 0x48 */ s32 rdbuf;             /* 64-aligned sector buffer inside the work */
    /* 0x4C */ u8 rdwork[0x1040];     /* room for rdbuf */
    /* 0x108C */ RFHN_OBJ hntbl[1];   /* nhn handles (hn = &hntbl[0], usrhn = &hntbl[1]), then the volume table */
} RFMAI_WORK;

/* ROFS interface table (lbl_803D2AEC, 25 entries): ROFS_* (text_8028B55C) calls RFMAI through it */
typedef struct ROFS_IF {
    /* 0x00 */ void *x00[3];
    /* 0x0C */ s32 (*Init)(s32 prm);                       /* RFMAI init (fn_8028C42C) */
    /* 0x10 */ void (*Finish)(void);                       /* fn_8028C764 */
    /* 0x14 */ void *SetPfsFuncTbl;                        /* RFMAI_SetPfsFuncTblG */
    /* 0x18 */ s32 (*Mount)(s32 volname, s32 fname, s32 dir); /* RFMAI_MountG */
    /* 0x1C */ void (*UnMount)(s32 volname);               /* RFMAI_UnMountG */
    /* 0x20 */ void (*SetDefVolume)(s32 volname);          /* RFMAI_SetDefVolumeG */
    /* 0x24 */ void *GetDefVolume;                         /* fn_8028D954 */
    /* 0x28 */ s32 (*Open)(s32 fname, s32 dir);            /* fn_8028D974 */
    /* 0x2C */ void *OpenRange;                            /* RFMAI_OpenRangeG */
    /* 0x30 */ void (*x30)(void);                          /* fn_8028E3D0 */
    /* 0x34 */ void (*x34)(s32, s32);                      /* fn_8028E5E0 */
    /* 0x38 */ void (*GetVolumeInf)(s32, s32);             /* RFMAI_GetVolumeInfG */
    /* 0x3C */ s32 (*LoadDir)(s32, s32, s32);              /* fn_8028EB38 */
    /* 0x40 */ void *x40;                                  /* fn_8028EFCC */
    /* 0x44 */ void *x44;                                  /* fn_8028F258 */
    /* 0x48 */ s32 (*IsExistFile)(s32 fname);              /* fn_8028F3BC */
    /* 0x4C */ void (*GetNumFiles)(s32 volname);           /* fn_8028F530 */
    /* 0x50 */ s32 (*GetDirInf)(s32, s32, s32);            /* RFMAI_GetDirInfG */
    /* 0x54 */ void *x54;                                  /* fn_8028F994 */
    /* 0x58 */ void *x58;                                  /* fn_8028E6AC */
    /* 0x5C */ void *GetScrambleInf;                       /* RFMAI_GetScrambleInfG */
    /* 0x60 */ void *CancelScramble;                       /* RFMAI_CancelScrambleG */
} ROFS_IF;

#endif
