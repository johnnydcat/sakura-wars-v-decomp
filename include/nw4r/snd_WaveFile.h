#ifndef NW4R_SND_WAVE_FILE_C_H
#define NW4R_SND_WAVE_FILE_C_H
/* nw4r::snd wave files (RWAR archives, RWAV waves) and the readers over them, as C structs for the C pieces of
 * the library. Names after zeldaret/ss include/nw4r/snd/snd_WaveFile.h, snd_WaveArchive.h, snd_adpcm.h,
 * snd_Util.h and nw4r/ut/ut_binaryFileFormat.h (CC0). */
#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

/* nw4r::ut::BinaryFileHeader / BinaryBlockHeader */
typedef struct SndBinaryFileHeader {
    u32 signature;      /* 0x0 */
    u16 byteOrder;      /* 0x4 */
    u16 version;        /* 0x6 */
    u32 fileSize;       /* 0x8 */
    u16 headerSize;     /* 0xC */
    u16 dataBlocks;     /* 0xE */
} SndBinaryFileHeader; /* size 0x10 */

typedef struct SndBinaryBlockHeader {
    u32 kind;           /* 0x0 */
    u32 size;           /* 0x4 */
} SndBinaryBlockHeader;

/* nw4r::snd::detail::Util::DataRef<T> */
typedef struct SndDataRef {
    u8 refType;         /* 0x0 Util::RefType: 0 address, 1 offset */
    u8 dataType;        /* 0x1 */
    u16 reserved;       /* 0x2 */
    u32 value;          /* 0x4 */
} SndDataRef;

#define WAVE_ARCHIVE_SIGNATURE_FILE 0x52574152 /* 'RWAR' */

/* WaveArchive::FileHeader / FileEntry / TableBlock */
typedef struct WaveArchiveFileHeader {
    SndBinaryFileHeader fileHeader; /* 0x00 */
    u32 tableChunkOffset;           /* 0x10 */
    u32 tableChunkSize;             /* 0x14 */
    u32 dataChunkOffset;            /* 0x18 */
    u32 dataChunkSize;              /* 0x1C */
} WaveArchiveFileHeader;

typedef struct WaveArchiveFileEntry {
    SndDataRef waveFileRef;         /* 0x0 */
    u32 waveFileSize;               /* 0x8 */
} WaveArchiveFileEntry;

typedef struct WaveArchiveTableBlock {
    SndBinaryBlockHeader blockHeader; /* 0x0 */
    u32 fileCount;                    /* 0x8 Table<FileEntry>::count */
    WaveArchiveFileEntry item[1];     /* 0xC */
} WaveArchiveTableBlock;

typedef struct WaveArchiveReader {
    const WaveArchiveTableBlock *mTableBlock; /* 0x0 */
    const void *mDataBlock;                   /* 0x4 */
} WaveArchiveReader;

/* WaveFile::FileHeader / WaveInfo / WaveChannelInfo */
typedef struct WaveFileFileHeader {
    SndBinaryFileHeader fileHeader; /* 0x00 */
    u32 infoChunkOffset;            /* 0x10 */
    u32 infoChunkSize;              /* 0x14 */
    u32 dataChunkOffset;            /* 0x18 */
    u32 dataChunkSize;              /* 0x1C */
} WaveFileFileHeader;

typedef struct WaveFileWaveInfo {
    u8 format;                  /* 0x00 */
    u8 loopFlag;                /* 0x01 */
    u8 numChannels;             /* 0x02 */
    u8 sampleRate24;            /* 0x03 */
    u16 sampleRate;             /* 0x04 */
    u8 dataLocationType;        /* 0x06 */
    u8 padding;                 /* 0x07 */
    u32 loopStart;              /* 0x08 */
    u32 loopEnd;                /* 0x0C */
    u32 channelInfoTableOffset; /* 0x10 */
    u32 dataLocation;           /* 0x14 */
    u32 reserved;               /* 0x18 */
} WaveFileWaveInfo; /* size 0x1C */

typedef struct WaveFileWaveChannelInfo {
    u32 channelDataOffset;      /* 0x00 */
    u32 adpcmOffset;            /* 0x04 */
    u32 volumeFrontLeft;        /* 0x08 */
    u32 volumeFrontRight;       /* 0x0C */
    u32 volumeRearLeft;         /* 0x10 */
    u32 volumeRearRight;        /* 0x14 */
    u32 reserved;               /* 0x18 */
} WaveFileWaveChannelInfo;

/* nw4r::snd::AdpcmParam / detail::AdpcmLoopParam (AXPBADPCM / AXPBADPCMLOOP) */
typedef struct SndAdpcmParam {
    u16 coef[8 * 2];            /* 0x00 */
    u16 gain;                   /* 0x20 */
    u16 pred_scale;             /* 0x22 */
    u16 yn1;                    /* 0x24 */
    u16 yn2;                    /* 0x26 */
} SndAdpcmParam; /* size 0x28 */

typedef struct SndAdpcmLoopParam {
    u16 loop_pred_scale;        /* 0x0 */
    u16 loop_yn1;               /* 0x2 */
    u16 loop_yn2;               /* 0x4 */
} SndAdpcmLoopParam;

typedef struct WaveFileAdpcmParamSet {
    SndAdpcmParam adpcmParam;           /* 0x00 */
    SndAdpcmLoopParam adpcmLoopParam;   /* 0x28 */
} WaveFileAdpcmParamSet; /* size 0x2E */

/* detail::ChannelParam / detail::WaveInfo (the decoded wave the voices play) */
#define SND_CHANNEL_MAX 2

typedef struct SndChannelParam {
    void *dataAddr;                     /* 0x00 */
    SndAdpcmParam adpcmParam;           /* 0x04 */
    SndAdpcmLoopParam adpcmLoopParam;   /* 0x2C */
} SndChannelParam; /* size 0x34 */

typedef struct SndWaveInfo {
    s32 sampleFormat;                   /* 0x00 SampleFormat */
    u8 loopFlag;                        /* 0x04 bool */
    s32 numChannels;                    /* 0x08 */
    s32 sampleRate;                     /* 0x0C */
    u32 loopStart;                      /* 0x10 */
    u32 loopEnd;                        /* 0x14 */
    SndChannelParam channelParam[SND_CHANNEL_MAX]; /* 0x18 */
} SndWaveInfo; /* size 0x80 */

typedef struct WaveFileReader {
    const WaveFileWaveInfo *mWaveInfo;  /* 0x0 */
} WaveFileReader;

#ifdef __cplusplus
}
#endif

#endif
