#ifndef CLS_S80289F34_H
#define CLS_S80289F34_H
/* IsoDirEntry: one parsed ISO9660 directory record (fn_80289DCC); the same 0x30-byte record as RFMAI_DIRENT
   (cri/rofs.h), kept separate while that one lacks x08 and the hash byte */
typedef struct IsoDirEntry {
    /* 0x00 */ s32 size;   /* the record's data length (ISO 9660 dir record +10) */
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 extent; /* the extent's first sector (ISO 9660 dir record +2) */
    /* 0x0C */ u8 flags;
    /* 0x0D */ u8 hash;
    /* 0x0E */ char name[0x22];
} IsoDirEntry;
/* IsoDirList: a directory listing, header + up to `capacity` parsed entries (S80289F34.f10 is the volume's cache) */
typedef struct IsoDirList {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 capacity;
    /* 0x08 */ s32 sector;
    /* 0x0C */ char name[12];
    /* 0x18 */ IsoDirEntry entries[1];
} IsoDirList;
/* S80289F34: first parameter of fn_80289F34: the mounted volume RFMAI_VOL (cri/rofs.h, 0x34 bytes) with its
   directory cache typed as IsoDirList (fn_8028C220 / RFMAI_ReadWG take RFMAI_VOL) */
#define S80289F34_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    IsoDirList *f10; \
    u8 p14[0x2]; \
    char f16[9]; /* current directory name */ \
    u8 p1F[0x1]; \
    s32 f20; \
    u8 f24[0x8]; \
    u8 p2C[0x8];
typedef struct S80289F34 { S80289F34_MEMBERS } S80289F34;
#endif
