/* Functions from 0x802AFB70 to 0x802AFF20, a part of text_802AF000.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "nw4r/snd_WaveFile.h"

static inline s32 IsValidArchiveHeader(const WaveArchiveFileHeader *header) {
    if (header->fileHeader.signature != WAVE_ARCHIVE_SIGNATURE_FILE) {
        return 0;
    }
    if (header->fileHeader.version < 0x100) {
        return 0;
    }
    return header->fileHeader.version <= 0x100;
}

struct VJob *PopTask__Q44nw4r3snd6detail11TaskManagerFv(void *arg0); /* text_802ABE5C's */
s32 ExecuteTask__Q44nw4r3snd6detail11TaskManagerFv(void *arg0); /* text_802ABE5C's */

s32 GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(s32 arg0, s32 arg1, s32 arg2) {
    s32 result;

    if (arg0 == 1) {
        return arg1 + arg2;
    }
    result = 0;
    if (arg0 == 0) {
        result = arg1;
    }
    return result;
}

void __ct__Q44nw4r3snd6detail17WaveArchiveReaderFPCv(WaveArchiveReader *arg0, WaveArchiveFileHeader *arg1) {
    arg0->mTableBlock = NULL;
    arg0->mDataBlock = NULL;
    if (IsValidArchiveHeader(arg1)) {
        u32 second = arg1->dataChunkOffset + (u32) arg1;
        u32 first = arg1->tableChunkOffset + (u32) arg1;

        arg0->mTableBlock = (const WaveArchiveTableBlock *) first;
        arg0->mDataBlock = (const void *) second;
    }
}

#pragma dont_inline on

s32 GetWaveFile__Q44nw4r3snd6detail17WaveArchiveReaderCFi(const WaveArchiveReader *arg0, s32 arg1) {
    s32 GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(s32, s32, s32);
    SndDataRef e;
    s32 s;
    const WaveArchiveTableBlock *p;

    p = arg0->mTableBlock;
    if (p == NULL) {
        return 0;
    }
    s = (s32)arg0->mDataBlock;
    if (s == 0) {
        return 0;
    }
    if (arg1 < 0) {
        return 0;
    }
    if ((u32) arg1 >= p->fileCount) {
        return 0;
    }
    e = p->item[arg1].waveFileRef;
    return GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e.refType, e.value, s);
}

void __ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile10FileHeader(WaveFileReader * __restrict arg0, WaveFileFileHeader * __restrict arg1) {
    arg0->mWaveInfo = NULL;
    if (arg1->infoChunkOffset + (u32) arg1 != 0) {
        arg0->mWaveInfo = (const WaveFileWaveInfo *) ((char *) (arg1->infoChunkOffset + (u32) arg1) + 8); /* InfoBlock::waveInfo */
    }
}

void __ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile8WaveInfo(WaveFileReader *arg0, const WaveFileWaveInfo *arg1) {
    arg0->mWaveInfo = arg1;
}

s32 GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(s32, s32, s32);
s32 GetWaveDataAddress__Q44nw4r3snd6detail14WaveFileReaderCFPCQ54nw4r3snd6detail8WaveFile15WaveChannelInfoPCv(const WaveFileReader *, const WaveFileWaveChannelInfo *, s32);

typedef struct SndAdpcmCoefTable { u16 coef[8 * 2]; } SndAdpcmCoefTable;

s32 ReadWaveInfo__Q44nw4r3snd6detail14WaveFileReaderCFPQ44nw4r3snd6detail8WaveInfoPCv(WaveFileReader *arg0, SndWaveInfo *arg1, s32 arg2) {
 s32 mode;
 SndChannelParam *out;
 const u32 *entries;
 s32 i;
 const WaveFileWaveInfo *base;
 switch (arg0->mWaveInfo->format) {
 case 2: mode=3; break;
 case 1: mode=1; break;
 case 0: mode=2; break;
 default: mode=3; break;
 }
 arg1->sampleFormat=mode;
 arg1->numChannels=arg0->mWaveInfo->numChannels;
 arg1->sampleRate=(arg0->mWaveInfo->sampleRate24<<16)+arg0->mWaveInfo->sampleRate;
 arg1->loopFlag=arg0->mWaveInfo->loopFlag!=0;
 arg1->loopStart=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,arg0->mWaveInfo->loopStart,mode);
 arg1->loopEnd=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,arg0->mWaveInfo->loopEnd,mode)+1;
 out=arg1->channelParam;
 i=0;
 base=arg0->mWaveInfo;
 entries=(const u32 *)(base->channelInfoTableOffset+(u32)base);
 for (;i<arg0->mWaveInfo->numChannels;out++,entries++,i++) {
 if(i<SND_CHANNEL_MAX) {
 const WaveFileWaveChannelInfo *entry=(const WaveFileWaveChannelInfo *)(*entries+(u32)arg0->mWaveInfo);
 u32 offset=entry->adpcmOffset;
 if(offset) {
 const WaveFileAdpcmParamSet *src=(const WaveFileAdpcmParamSet *)(offset+(u32)arg0->mWaveInfo);
 /* the coefficient table moves as one block, the rest member by member */
 *(SndAdpcmCoefTable *)out->adpcmParam.coef=*(const SndAdpcmCoefTable *)src->adpcmParam.coef;
 out->adpcmParam.gain=src->adpcmParam.gain;
 out->adpcmParam.pred_scale=src->adpcmParam.pred_scale;
 out->adpcmParam.yn1=src->adpcmParam.yn1;
 out->adpcmParam.yn2=src->adpcmParam.yn2;
 out->adpcmLoopParam.loop_pred_scale=src->adpcmLoopParam.loop_pred_scale;
 out->adpcmLoopParam.loop_yn1=src->adpcmLoopParam.loop_yn1;
 out->adpcmLoopParam.loop_yn2=src->adpcmLoopParam.loop_yn2;
 }
 out->dataAddr=(void *)GetWaveDataAddress__Q44nw4r3snd6detail14WaveFileReaderCFPCQ54nw4r3snd6detail8WaveFile15WaveChannelInfoPCv(arg0,entry,arg2);
 }
 }
 return 1;
}

s32 GetWaveDataAddress__Q44nw4r3snd6detail14WaveFileReaderCFPCQ54nw4r3snd6detail8WaveFile15WaveChannelInfoPCv(const WaveFileReader *arg0, const WaveFileWaveChannelInfo *arg1, s32 arg2) {
    s32 flag;
    s32 base;
    const WaveFileWaveInfo *hdr;

    flag = arg2 == 0;
    if (arg2 == 0) {
        arg2 = (s32)arg0->mWaveInfo;
    }
    hdr = arg0->mWaveInfo;
    switch (hdr->dataLocationType) {
    case 0:
        base = hdr->dataLocation + arg2;
        if (flag) {
            base += 8;
        }
        break;
    case 1:
        base = hdr->dataLocation;
        break;
    default:
        return 0;
    }
    return arg1->channelDataOffset + base;
}

