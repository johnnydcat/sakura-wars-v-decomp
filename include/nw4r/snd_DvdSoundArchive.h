#ifndef NW4R_SND_DVD_SOUND_ARCHIVE_C_H
#define NW4R_SND_DVD_SOUND_ARCHIVE_C_H
/* nw4r::snd::SoundArchive / DvdSoundArchive (and its stream, an ut::DvdLockedFileStream) as C structs for the C
 * pieces of the library. Names after zeldaret/ss include/nw4r/snd/snd_SoundArchive.h, snd_DvdSoundArchive.h,
 * snd_SoundArchiveFile.h and include/nw4r/ut/ut_IOStream.h, ut_FileStream.h, ut_DvdFileStream.h (CC0); the
 * DVDFileInfo layout is the SDK's (SMGCommunity/Petari revolution/dvd.h, CC0). */
#include "common.h"
#include "nw4r/snd_WaveFile.h" /* SndBinaryFileHeader, SndDataRef */

#ifdef __cplusplus
extern "C" {
#endif

/* Wii SDK DVD: the command block and file handle the streams embed */
typedef struct SndDVDCommandBlock {
    struct SndDVDCommandBlock *next;    /* 0x00 */
    struct SndDVDCommandBlock *prev;    /* 0x04 */
    u32 command;                        /* 0x08 */
    s32 state;                          /* 0x0C */
    u32 offset;                         /* 0x10 */
    u32 length;                         /* 0x14 */
    void *addr;                         /* 0x18 */
    u32 currTransferSize;               /* 0x1C */
    u32 transferredSize;                /* 0x20 */
    void *id;                           /* 0x24 DVDDiskID * */
    void *callback;                     /* 0x28 */
    void *userData;                     /* 0x2C */
} SndDVDCommandBlock; /* size 0x30 */

typedef struct SndDVDFileInfo {
    SndDVDCommandBlock cb;              /* 0x00 */
    u32 startAddr;                      /* 0x30 */
    u32 length;                         /* 0x34 */
    void *callback;                     /* 0x38 */
} SndDVDFileInfo; /* size 0x3C */

#define SOUND_ARCHIVE_SIGNATURE_FILE 0x52534152 /* 'RSAR' */

/* SoundArchiveFile::Header (the RSAR file header) */
typedef struct SoundArchiveFileHeader {
    SndBinaryFileHeader fileHeader;     /* 0x00 */
    u32 symbolDataOffset;               /* 0x10 */
    u32 symbolDataSize;                 /* 0x14 */
    u32 infoOffset;                     /* 0x18 */
    u32 infoSize;                       /* 0x1C */
    u32 fileImageOffset;                /* 0x20 */
    u32 fileImageSize;                  /* 0x24 */
} SoundArchiveFileHeader; /* size 0x28 */

/* Util::Table<DataRef>: a count, then the references */
typedef struct SndDataRefTable {
    u32 count;                          /* 0x0 */
    SndDataRef item[1];                 /* 0x4 */
} SndDataRefTable;

/* SoundArchiveFile::Info (the INFO block's body): references to its tables */
typedef struct SoundArchiveFileInfo {
    SndDataRef soundTableRef;           /* 0x00 */
    SndDataRef bankTableRef;            /* 0x08 */
    SndDataRef playerTableRef;          /* 0x10 */
    SndDataRef fileTableRef;            /* 0x18 */
    SndDataRef groupTableRef;           /* 0x20 */
    SndDataRef soundArchivePlayerInfoRef; /* 0x28 */
} SoundArchiveFileInfo; /* size 0x30 */

/* SoundArchiveFile::SoundCommonInfo (an entry of the sound table) */
typedef struct SoundArchiveFileSoundCommonInfo {
    u32 stringId;                       /* 0x00 */
    u32 fileId;                         /* 0x04 */
    u32 playerId;                       /* 0x08 */
    SndDataRef param3dRef;              /* 0x0C */
    u8 volume;                          /* 0x14 */
    u8 playerPriority;                  /* 0x15 */
    u8 soundType;                       /* 0x16 */
    u8 remoteFilter;                    /* 0x17 */
    SndDataRef soundInfoRef;            /* 0x18 */
    u32 userParam[2];                   /* 0x20 */
    u8 panMode;                         /* 0x28 */
    u8 panCurve;                        /* 0x29 */
    u8 actorPlayerId;                   /* 0x2A */
    u8 reserved;                        /* 0x2B */
} SoundArchiveFileSoundCommonInfo;

/* SoundArchiveFile::SeqSoundInfo / StrmSoundInfo / WaveSoundInfo (what SoundCommonInfo::soundInfoRef points at) */
typedef struct SoundArchiveFileSeqSoundInfo {
    u32 dataOffset;                     /* 0x0 */
    u32 bankId;                         /* 0x4 */
    u32 allocTrack;                     /* 0x8 */
    u8 channelPriority;                 /* 0xC */
    u8 releasePriorityFix;              /* 0xD */
} SoundArchiveFileSeqSoundInfo;

typedef struct SoundArchiveFileStrmSoundInfo {
    u32 startPosition;                  /* 0x0 */
    u16 allocChannelCount;              /* 0x4 */
    u16 allocTrackFlag;                 /* 0x6 */
} SoundArchiveFileStrmSoundInfo;

typedef struct SoundArchiveFileWaveSoundInfo {
    s32 subNo;                          /* 0x0 */
    u32 allocTrack;                     /* 0x4 */
    u8 channelPriority;                 /* 0x8 */
    u8 releasePriorityFix;              /* 0x9 */
} SoundArchiveFileWaveSoundInfo;

/* SoundArchive::SeqSoundInfo / StrmSoundInfo / WaveSoundInfo (the readers' output) */
typedef struct SoundArchiveSeqSoundInfo {
    u32 dataOffset;                     /* 0x00 */
    u32 bankId;                         /* 0x04 */
    s32 allocTrack;                     /* 0x08 */
    s32 channelPriority;                /* 0x0C */
    u8 releasePriorityFixFlag;          /* 0x10 bool */
} SoundArchiveSeqSoundInfo;

typedef struct SoundArchiveStrmSoundInfo {
    u32 startPosition;                  /* 0x0 */
    u16 allocChannelCount;              /* 0x4 */
    u16 allocTrackFlag;                 /* 0x6 */
} SoundArchiveStrmSoundInfo;

typedef struct SoundArchiveWaveSoundInfo {
    s32 subNo;                          /* 0x0 */
    s32 channelPriority;                /* 0x4 */
    u8 releasePriorityFixFlag;          /* 0x8 bool */
} SoundArchiveWaveSoundInfo;

/* SoundArchiveFile::PlayerInfo (an entry of the player table) */
typedef struct SoundArchiveFilePlayerInfo {
    u32 stringId;                       /* 0x0 */
    u8 playableSoundCount;              /* 0x4 */
    u8 padding;                         /* 0x5 */
    u16 padding2;                       /* 0x6 */
    u32 heapSize;                       /* 0x8 */
} SoundArchiveFilePlayerInfo;

/* SoundArchiveFile::GroupInfo (an entry of the group table) */
typedef struct SoundArchiveFileGroupInfo {
    u32 stringId;                       /* 0x00 */
    s32 entryNum;                       /* 0x04 */
    SndDataRef extFilePathRef;          /* 0x08 */
    u32 offset;                         /* 0x10 */
    u32 size;                           /* 0x14 */
    u32 waveDataOffset;                 /* 0x18 */
    u32 waveDataSize;                   /* 0x1C */
    SndDataRef itemTableRef;            /* 0x20 */
} SoundArchiveFileGroupInfo;

/* SoundArchiveFile::FileInfo (an entry of the file table) */
typedef struct SoundArchiveFileFileInfo {
    u32 fileSize;                       /* 0x00 */
    u32 waveDataFileSize;               /* 0x04 */
    s32 entryNum;                       /* 0x08 */
    SndDataRef extFilePathRef;          /* 0x0C */
    SndDataRef filePosTableRef;         /* 0x14 */
} SoundArchiveFileFileInfo;

/* SoundArchiveFile::StringTreeNode / StringTree (the label patricia trees) and StringTable */
#define STRING_TREE_NODE_FLAG_LEAF 1

typedef struct SoundArchiveFileStringTreeNode {
    u16 flags;                          /* 0x00 */
    u16 bit;                            /* 0x02 */
    u32 leftIdx;                        /* 0x04 */
    u32 rightIdx;                       /* 0x08 */
    u32 strIdx;                         /* 0x0C */
    u32 id;                             /* 0x10 */
} SoundArchiveFileStringTreeNode; /* size 0x14 */

typedef struct SoundArchiveFileStringTree {
    u32 rootIdx;                        /* 0x0 */
    u32 nodeCount;                      /* 0x4 Table<StringTreeNode>::count */
    SoundArchiveFileStringTreeNode item[1]; /* 0x8 */
} SoundArchiveFileStringTree;

typedef struct SoundArchiveFileStringTable {
    u32 count;                          /* 0x0 */
    u32 offsetTable[1];                 /* 0x4 offsets from the string base */
} SoundArchiveFileStringTable;

/* detail::SoundArchiveFileReader */
typedef struct SoundArchiveFileReader {
    SoundArchiveFileHeader mHeader;     /* 0x00 */
    const SoundArchiveFileInfo *mInfo;  /* 0x28 */
    const char *mStringBase;            /* 0x2C */
    const SoundArchiveFileStringTable *mStringTable; /* 0x30 */
    const SoundArchiveFileStringTree *mStringTreeSound;  /* 0x34 */
    const SoundArchiveFileStringTree *mStringTreePlayer; /* 0x38 */
    const SoundArchiveFileStringTree *mStringTreeGroup;  /* 0x3C */
    const SoundArchiveFileStringTree *mStringTreeBank;   /* 0x40 */
} SoundArchiveFileReader; /* size 0x44 */

typedef struct SoundArchive {
    void *vtable;                       /* 0x000 */
    SoundArchiveFileReader *mFileReader; /* 0x004 */
    char mExtFileRoot[0x100];           /* 0x008 */
} SoundArchive; /* size 0x108 */

typedef struct DvdSoundArchive {
    SoundArchive base;                  /* 0x000 */
    SoundArchiveFileReader mFileReader; /* 0x108 */
    SndDVDFileInfo mFileInfo;           /* 0x14C */
    u8 mOpen;                           /* 0x188 bool */
} DvdSoundArchive; /* size 0x18C */

/* ut::FileStream::FilePosition */
typedef struct UtFilePosition {
    u32 mFileSize;                      /* 0x0 */
    u32 mFileOffset;                    /* 0x4 */
} UtFilePosition;

/* ut::DvdLockedFileStream (ut::IOStream > FileStream > DvdFileStream > DvdLockedFileStream) */
typedef struct UtDvdLockedFileStream {
    void *vtable;                       /* 0x00 */
    u8 mIsOpen;                         /* 0x04 IOStream */
    s32 mResult;                        /* 0x08 */
    void *mCallback;                    /* 0x0C */
    void *mCallbackArg;                 /* 0x10 */
    UtFilePosition mFilePosition;       /* 0x14 DvdFileStream */
    void *mCancelCallback;              /* 0x1C */
    void *mCancelCallbackArg;           /* 0x20 */
    volatile u8 mIsCancelling;          /* 0x24 */
    SndDVDFileInfo mAsyncInfo;          /* 0x28 AsyncContext::info */
    void *mAsyncStream;                 /* 0x64 AsyncContext::stream */
    s32 mPriority;                      /* 0x68 */
    volatile u8 mIsBusy;                /* 0x6C */
    u8 mCloseOnDestroy;                 /* 0x6D */
    u8 mAllowClose;                     /* 0x6E */
    volatile u8 mCancelFlag;            /* 0x6F DvdLockedFileStream */
} UtDvdLockedFileStream; /* size 0x70 */

/* DvdSoundArchive::DvdFileStream: a window [mOffset, mOffset + mSize) of the archive file */
typedef struct DvdSoundArchiveFileStream {
    UtDvdLockedFileStream base;         /* 0x00 */
    s32 mOffset;                        /* 0x70 */
    s32 mSize;                          /* 0x74 */
} DvdSoundArchiveFileStream; /* size 0x78 */

#ifdef __cplusplus
}
#endif

#endif
