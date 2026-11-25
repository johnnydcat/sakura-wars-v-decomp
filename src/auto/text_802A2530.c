/* Functions from 0x802A2530 to 0x802A41C4, split off text_802A108C.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "nw4r/snd_DvdSoundArchive.h"
#if defined(TARGET_PC) && defined(__cplusplus)
#undef NULL
#define NULL 0 /* PC: ((void *)0) does not convert to T * in C++ */
#endif
/* structs of this unit (struct conversion, hgen) */
/* S802A2530: first parameter of fn_802A2530 */
#define S802A2530_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S802A2530 { S802A2530_MEMBERS } S802A2530;
/* S802A25B0: first parameter of IsAvailable__Q34nw4r3snd12SoundArchiveCFv, GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv, GetSoundType__Q34nw4r3snd12SoundArchiveCFUl, ReadSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9SoundInfo, ReadSeqSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo, detail_ReadStrmSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo, detail_ReadWaveSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo, ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo, ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo, ReadBankInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8BankInfo, detail_ReadGroupInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9GroupInfo, detail_ReadGroupItemInfo__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo, detail_ReadFileInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8FileInfo, detail_ReadFilePos__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive7FilePos (merged) */
struct S802A2CE0;
#define S802A25B0_MEMBERS \
    u8 p0[0x4]; \
    struct S802A2CE0 *f4;
typedef struct S802A25B0 { S802A25B0_MEMBERS } S802A25B0;
/* S802A2CE0: first parameter of GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl, ReadSeqSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo, ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo, ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo, ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo, fn_802A3A70 (merged) */
#define S802A2CE0_MEMBERS \
    u8 p0[0x6]; \
    u16 f6;
typedef struct S802A2CE0 { S802A2CE0_MEMBERS } S802A2CE0;
/* S802A3B70: first parameter of __ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive */
#define S802A3B70_MEMBERS \
    u8 p0[0x18]; \
    s32 f18; \
    u8 p1C[0x200]; \
    s32 f21C;
typedef struct S802A3B70 { S802A3B70_MEMBERS } S802A3B70;

typedef struct Info802A2A50 {
    s32 unk0;
    char *path;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} Info802A2A50;

#ifdef TARGET_PC
/* PC: real prototypes (the definitions below); C++ reads () as (void) */
s32 ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(const SoundArchiveFileReader *, u32, s32 *);
char *strncpy(char *, const char *, __SIZE_TYPE__);
char *strncat(char *, const char *, __SIZE_TYPE__);
__SIZE_TYPE__ strlen(const char *);
s32 ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo(const SoundArchiveFileReader *, u32, s32 *);
s32 ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(const SoundArchiveFileReader *, u32, u32, u32 *);
s32 ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(const SoundArchiveFileReader *, u32, u32, u32 *);
s32 GetPlayerCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(const SoundArchiveFileReader *);
s32 GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(const SoundArchiveFileReader *, u32);
s32 ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(const SoundArchiveFileReader *, u32, s32 *);
s32 ReadSeqSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(SoundArchiveFileReader *, s32, SoundArchiveSeqSoundInfo *);
s32 ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(SoundArchiveFileReader *, s32, SoundArchiveStrmSoundInfo *);
s32 ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(SoundArchiveFileReader *, s32, SoundArchiveWaveSoundInfo *);
s32 ReadPlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(const SoundArchiveFileReader *, u32, s32 *);
s32 ReadSoundArchivePlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(const SoundArchiveFileReader *, s32 *);
s32 ReadBankInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8BankInfo(const SoundArchiveFileReader *, u32, s32 *);
s32 ConvertLabelStringToId__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPCQ54nw4r3snd6detail16SoundArchiveFile10StringTreePCc(const SoundArchiveFileReader *, const SoundArchiveFileStringTree *, const char *);
s32 fn_802A3A70(SoundArchiveFileReader *, s32, SndDataRef *);
#else
M2C_UNK ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo();
M2C_UNK strncpy();
M2C_UNK strncat();
s32 strlen();
s32 ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo();
s32 ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos();
s32 ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo();
#endif

#pragma cplusplus on

struct VFileSys {
#ifdef TARGET_PC
    void *swv_vt_VFileSys; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void s0() { return SWV_VFN(swv_vt_VFileSys, 0x8, void (*)(void *))((void *)this); }
    void s1() { return SWV_VFN(swv_vt_VFileSys, 0xC, void (*)(void *))((void *)this); }
    void s2() { return SWV_VFN(swv_vt_VFileSys, 0x10, void (*)(void *))((void *)this); }
    void s3() { return SWV_VFN(swv_vt_VFileSys, 0x14, void (*)(void *))((void *)this); }
    s32 openId(s32 a0, s32 a1, s32 a2, s32 a3) { return SWV_VFN(swv_vt_VFileSys, 0x18, s32 (*)(void *, s32, s32, s32, s32))((void *)this, a0, a1, a2, a3); }
    s32 openPath(s32 a0, s32 a1, char *a2, s32 a3, s32 a4) { return SWV_VFN(swv_vt_VFileSys, 0x1C, s32 (*)(void *, s32, s32, char *, s32, s32))((void *)this, a0, a1, a2, a3, a4); }
#else
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual s32 openId(s32, s32, s32, s32);
    virtual s32 openPath(s32, s32, char *, s32, s32);
#endif
    SoundArchiveFileReader *mFileReader; /* the SoundArchive seen as a C++ class */
    char root[256];
};

struct VRequest3BF0 {
#ifdef TARGET_PC
    void *swv_vt_VRequest3BF0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void s0() { return SWV_VFN(swv_vt_VRequest3BF0, 0x8, void (*)(void *))((void *)this); }
    void *slotC(u32 a0) { return SWV_VFN(swv_vt_VRequest3BF0, 0xC, void * (*)(void *, u32))((void *)this, a0); }
#else
    virtual void s0();
    virtual void *slotC(u32);
#endif
};
struct VStream3BF0 {
#ifdef TARGET_PC
    void *swv_vt_VStream3BF0; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void s0() { return SWV_VFN(swv_vt_VStream3BF0, 0x8, void (*)(void *))((void *)this); }
    void s1() { return SWV_VFN(swv_vt_VStream3BF0, 0xC, void (*)(void *))((void *)this); }
    void release() { return SWV_VFN(swv_vt_VStream3BF0, 0x10, void (*)(void *))((void *)this); }
    s32 read(void *a0, u32 a1) { return SWV_VFN(swv_vt_VStream3BF0, 0x14, s32 (*)(void *, void *, u32))((void *)this, a0, a1); }
    void s4() { return SWV_VFN(swv_vt_VStream3BF0, 0x18, void (*)(void *))((void *)this); }
    void s5() { return SWV_VFN(swv_vt_VStream3BF0, 0x1C, void (*)(void *))((void *)this); }
    void s6() { return SWV_VFN(swv_vt_VStream3BF0, 0x20, void (*)(void *))((void *)this); }
    void s7() { return SWV_VFN(swv_vt_VStream3BF0, 0x24, void (*)(void *))((void *)this); }
    void s8() { return SWV_VFN(swv_vt_VStream3BF0, 0x28, void (*)(void *))((void *)this); }
    s32 valid() { return SWV_VFN(swv_vt_VStream3BF0, 0x2C, s32 (*)(void *))((void *)this); }
    void s10() { return SWV_VFN(swv_vt_VStream3BF0, 0x30, void (*)(void *))((void *)this); }
    void s11() { return SWV_VFN(swv_vt_VStream3BF0, 0x34, void (*)(void *))((void *)this); }
    void s12() { return SWV_VFN(swv_vt_VStream3BF0, 0x38, void (*)(void *))((void *)this); }
    void s13() { return SWV_VFN(swv_vt_VStream3BF0, 0x3C, void (*)(void *))((void *)this); }
    u32 size() { return SWV_VFN(swv_vt_VStream3BF0, 0x40, u32 (*)(void *))((void *)this); }
    void s15() { return SWV_VFN(swv_vt_VStream3BF0, 0x44, void (*)(void *))((void *)this); }
    void s16() { return SWV_VFN(swv_vt_VStream3BF0, 0x48, void (*)(void *))((void *)this); }
    void s17() { return SWV_VFN(swv_vt_VStream3BF0, 0x4C, void (*)(void *))((void *)this); }
    s32 state() { return SWV_VFN(swv_vt_VStream3BF0, 0x50, s32 (*)(void *))((void *)this); }
#else
    virtual void s0();
    virtual void s1();
    virtual void release();
    virtual s32 read(void *, u32);
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual s32 valid();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual u32 size();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual s32 state();
#endif
};
struct Loader3BF0 {
    u8 pad0[0x18];
    VFileSys *fileSys;
    char buf[0x200];
    VStream3BF0 *stream;
};
#pragma cplusplus reset

void *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(u8, s32, const SoundArchiveFileInfo *);

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

extern void * lbl_80415D38[];

#ifdef TARGET_PC
u32 fn_802A2530(S802A2530 *arg0, const char *arg1) {
    u32 ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc(SoundArchive *, const char *);
    return ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc((SoundArchive *)arg0->f10, arg1); /* PC: PPC passed r4 through, returned r3 */
}
#else
void fn_802A2530(S802A2530 *arg0) {
    void ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc();
    ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc(arg0->f10);
}
#endif

void __ct__Q34nw4r3snd12SoundArchiveFv(SoundArchive *arg0) {
    arg0->vtable = lbl_80415D38;
    arg0->mFileReader = NULL;
    arg0->mExtFileRoot[0] = '/';
    arg0->mExtFileRoot[1] = 0;
}

void *__dt__Q34nw4r3snd12SoundArchiveFv(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

s32 IsAvailable__Q34nw4r3snd12SoundArchiveCFv(SoundArchive *arg0) {
    return arg0->mFileReader != 0;
}

void Setup__Q34nw4r3snd12SoundArchiveFPQ44nw4r3snd6detail22SoundArchiveFileReader(SoundArchive *arg0, SoundArchiveFileReader *arg1) {
    arg0->mFileReader = arg1;
}

void Shutdown__Q34nw4r3snd12SoundArchiveFv(SoundArchive *arg0) {
    arg0->mFileReader = NULL;
    arg0->mExtFileRoot[0] = '/';
    arg0->mExtFileRoot[1] = 0;
}

u32 GetPlayerCount__Q34nw4r3snd12SoundArchiveCFv(SoundArchive *arg0) {
#ifndef TARGET_PC
    s32 GetPlayerCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv();
#endif
    return GetPlayerCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(arg0->mFileReader);
}

s32 GetGroupCount__Q34nw4r3snd12SoundArchiveCFv(SoundArchive *arg0) {
    s32 GetGroupCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(const SoundArchiveFileReader *);
    return GetGroupCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(arg0->mFileReader);
}

#ifdef TARGET_PC
u32 ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc(SoundArchive *arg0, const char *arg1) {
    SoundArchiveFileReader *temp_r3;

    temp_r3 = arg0->mFileReader;
    return ConvertLabelStringToId__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPCQ54nw4r3snd6detail16SoundArchiveFile10StringTreePCc(temp_r3, temp_r3->mStringTreeSound, arg1); /* PC: PPC returned r3 */
}
#else
void ConvertLabelStringToSoundId__Q34nw4r3snd12SoundArchiveCFPCc(arg0, arg1)
SoundArchive *arg0;
const char *arg1;
{
    M2C_UNK ConvertLabelStringToId__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPCQ54nw4r3snd6detail16SoundArchiveFile10StringTreePCc(const SoundArchiveFileReader *, const SoundArchiveFileStringTree *, const char *);
    SoundArchiveFileReader *temp_r3;

    temp_r3 = arg0->mFileReader;
    ConvertLabelStringToId__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPCQ54nw4r3snd6detail16SoundArchiveFile10StringTreePCc(temp_r3, temp_r3->mStringTreeSound, arg1);
}
#endif

#ifdef TARGET_PC
s32 GetSoundType__Q34nw4r3snd12SoundArchiveCFUl(SoundArchive *arg0, u32 arg1) {
    return GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0->mFileReader, arg1); /* PC: PPC passed r4 through, returned r3 */
}
#else
void GetSoundType__Q34nw4r3snd12SoundArchiveCFUl(SoundArchive *arg0) {
    M2C_UNK GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl();
    GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0->mFileReader);
}
#endif

#ifdef TARGET_PC
s32 ReadSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(SoundArchive *arg0, u32 arg1, void *arg2) {
    return ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(arg0->mFileReader, arg1, (s32 *)arg2); /* PC: PPC passed r4/r5 through, returned r3 */
}
#else
void ReadSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(SoundArchive *arg0) {
    s32 ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo();
    ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(arg0->mFileReader);
}
#endif

s32 ReadSeqSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(SoundArchive *arg0, s32 arg1, void *arg2) {
#ifndef TARGET_PC
    s32 ReadSeqSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo();
#endif
    return ReadSeqSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(arg0->mFileReader, arg1, PC_CAST(SoundArchiveSeqSoundInfo *)arg2);
}

#ifdef TARGET_PC
s32 detail_ReadStrmSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(SoundArchive *arg0, s32 arg1, void *arg2) {
    return ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(arg0->mFileReader, arg1, (SoundArchiveStrmSoundInfo *)arg2); /* PC: PPC passed r4/r5 through, returned r3 */
}
#else
void detail_ReadStrmSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(SoundArchive *arg0) {
    M2C_UNK ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo();
    ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(arg0->mFileReader);
}
#endif

#ifdef TARGET_PC
s32 detail_ReadWaveSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(SoundArchive *arg0, s32 arg1, void *arg2) {
    return ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(arg0->mFileReader, arg1, (SoundArchiveWaveSoundInfo *)arg2); /* PC: PPC passed r4/r5 through, returned r3 */
}
#else
void detail_ReadWaveSoundInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(SoundArchive *arg0) {
    M2C_UNK ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo();
    ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(arg0->mFileReader);
}
#endif

s32 ReadPlayerInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(SoundArchive *arg0, u32 index, void *out) {
#ifndef TARGET_PC
    s32 ReadPlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo();
#endif
    return ReadPlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(arg0->mFileReader, index, PC_CAST(s32 *)out);
}

s32 ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(SoundArchive *arg0, void *arg1) {
#ifndef TARGET_PC
    s32 ReadSoundArchivePlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo();
#endif
    return ReadSoundArchivePlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(arg0->mFileReader, PC_CAST(s32 *)arg1);
}

s32 ReadBankInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8BankInfo(SoundArchive *arg0, s32 arg1, void *arg2) {
#ifndef TARGET_PC
    s32 ReadBankInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8BankInfo();
#endif
    return ReadBankInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8BankInfo(arg0->mFileReader, arg1, PC_CAST(s32 *)arg2);
}

s32 detail_ReadGroupInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(struct VFileSys *arg0, s32 arg1, s32 *arg2) {
#ifndef TARGET_PC
    M2C_UNK ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo();
#endif
    return ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(arg0->mFileReader, arg1, arg2);
}

s32 detail_ReadGroupItemInfo__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(SoundArchive *arg0, u32 arg1, u32 arg2, void *out) {
#ifndef TARGET_PC
    s32 ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo();
#endif
    return ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(arg0->mFileReader, arg1, arg2, PC_CAST(u32 *)out);
}

s32 detail_GetFileCount__Q34nw4r3snd12SoundArchiveCFv(SoundArchive *arg0) {
    M2C_UNK GetFileCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(const SoundArchiveFileReader *);
    return GetFileCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(arg0->mFileReader);
}

s32 detail_ReadFileInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive8FileInfo(SoundArchive *arg0, u32 index, void *out) {
#ifndef TARGET_PC
    M2C_UNK ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo();
#endif
    return ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo(arg0->mFileReader, index, PC_CAST(s32 *)out);
}

s32 detail_ReadFilePos__Q34nw4r3snd12SoundArchiveCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(SoundArchive *arg0, u32 index, u32 entry, void *out) {
#ifndef TARGET_PC
    s32 ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos();
#endif
    return ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(arg0->mFileReader, index, entry, PC_CAST(u32 *)out);
}

#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma cplusplus on
extern "C" s32 detail_OpenFileStream__Q34nw4r3snd12SoundArchiveCFUlPvi(VFileSys *self,s32 arg1,s32 arg2,s32 arg3) {
 char buf1[256],buf2[256];
 Info802A2A50 info;
 u32 entry[6];
 s32 direct[4];
 u32 index[2];
 s32 len1;
 s32 b;
 char *full;
 char *path;
 s32 c;
 s32 len2;
 if(!ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo(self->mFileReader,arg1,direct)) return 0;
 path=(char*)direct[2];
 if(path) {
 b=direct[0];
 if(*path=='/') { full=path; } else {
 len1=strlen(path); len2=strlen(self->root);
 if((u32)(len1+len2)>=256) return 0;
 strncpy(buf1,self->root,len2+1);
 strncat(buf1,path,len1+1);
 full=buf1;
 }
 return self->openPath(arg2,arg3,full,0,b);
 }
 if(!ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(self->mFileReader,arg1,0,index)) return 0;
 if(!ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(self->mFileReader,index[0],PC_CAST(s32 *)&info)) return 0;
 if(!ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(self->mFileReader,index[0],index[1],entry)) return 0;
 path=info.path; b=info.unk8+entry[1]; c=entry[2];
 if(path) {
 if(*path=='/') { full=path; } else {
 len1=strlen(path); len2=strlen(self->root);
 if((u32)(len1+len2)>=256) return 0;
 strncpy(buf2,self->root,len2+1);
 strncat(buf2,path,len1+1); full=buf2;
 }
 return self->openPath(arg2,arg3,full,b,c);
 }
 return self->openId(arg2,arg3,b,c);
}
extern "C" s32 detail_OpenGroupStream__Q34nw4r3snd12SoundArchiveCFUlPvi(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3) {
#pragma global_optimizer reset
    struct { s32 a; char *path; s32 b; s32 c; s32 d; s32 e; } info;
    char buf[256];
    s32 b;
    s32 c;
    char *name;
    char *path;
    s32 len1;
    s32 len2;

    if (ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(arg0->mFileReader, arg1, PC_CAST(s32 *)&info) == 0) {
        return 0;
    }
    name = info.path;
    if (name != NULL) {
        c = info.c;
        b = info.b;
        if (*name == '/') {
            path = name;
        } else {
            len1 = strlen(name);
            len2 = strlen(arg0->root);
            if ((u32) (len1 + len2) >= 0x100) {
                return 0;
            }
            strncpy(buf, arg0->root, len2 + 1);
            strncat(buf, name, len1 + 1);
            path = buf;
        }
        return arg0->openPath(arg2, arg3, path, b, c);
    }
    return arg0->openId(arg2, arg3, info.b, info.c);
}
extern "C" s32 detail_OpenGroupWaveDataStream__Q34nw4r3snd12SoundArchiveCFUlPvi(VFileSys *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct { s32 a; char *path; s32 b; s32 c; s32 d; s32 e; } info;
    char buf[256];
    s32 b;
    s32 c;
    char *name;
    char *path;
    s32 len1;
    s32 len2;

    if (ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(arg0->mFileReader, arg1, PC_CAST(s32 *)&info) == 0) {
        return 0;
    }
    name = info.path;
    if (name != NULL) {
        c = info.e;
        b = info.d;
        if (*name == '/') {
            path = name;
        } else {
            len1 = strlen(name);
            len2 = strlen(arg0->root);
            if ((u32) (len1 + len2) >= 0x100) {
                return 0;
            }
            strncpy(buf, arg0->root, len2 + 1);
            strncat(buf, name, len1 + 1);
            path = buf;
        }
        return arg0->openPath(arg2, arg3, path, b, c);
    }
    return arg0->openId(arg2, arg3, info.d, info.e);
}
#pragma cplusplus reset

void SetExternalFileRoot__Q34nw4r3snd12SoundArchiveFPCc(SoundArchive *arg0, const char *arg1) {
    s32 temp_r3;
    s32 var_r4;

    temp_r3 = strlen(arg1);
    var_r4 = temp_r3;
    if ((s32) (u8) arg1[temp_r3 - 1] != '/') {
        arg0->mExtFileRoot[temp_r3] = '/';
        var_r4 = temp_r3 + 1;
    }
    arg0->mExtFileRoot[var_r4] = 0;
    strncpy(arg0->mExtFileRoot, arg1, temp_r3);
}

void __ct__Q44nw4r3snd6detail22SoundArchiveFileReaderFv(SoundArchiveFileReader *arg0) {
    arg0->mInfo = NULL;
    arg0->mStringBase = NULL;
    arg0->mStringTable = NULL;
    arg0->mStringTreeSound = NULL;
    arg0->mStringTreePlayer = NULL;
    arg0->mStringTreeGroup = NULL;
    arg0->mStringTreeBank = NULL;
}

void Init__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCv(SoundArchiveFileHeader *arg0, const SoundArchiveFileHeader *arg1) {
    BOOL valid;
    if (arg1->fileHeader.signature != SOUND_ARCHIVE_SIGNATURE_FILE) {
        valid = 0;
    } else if (arg1->fileHeader.version < 0x100) {
        valid = 0;
    } else {
        valid = arg1->fileHeader.version <= 0x104;
    }
    if (valid) {
        *arg0 = *arg1;
    }
}

void SetInfoChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(SoundArchiveFileReader *arg0, s32 arg1) {
    arg0->mInfo = (const SoundArchiveFileInfo *) (arg1 + 8); /* past the INFO block header */
}

s32 GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(const SoundArchiveFileReader *arg0, u32 arg1) {
    const SndDataRefTable *table;
    const SoundArchiveFileSoundCommonInfo *e;
    s32 kind;

    table = PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(arg0->mInfo->soundTableRef.refType, arg0->mInfo->soundTableRef.value, arg0->mInfo);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    if (arg0->mHeader.fileHeader.version >= 0x101) {
        e = PC_CAST(const SoundArchiveFileSoundCommonInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType, table->item[arg1].value, arg0->mInfo);
        if (e == NULL) {
            return 0;
        }
        kind = e->soundType;
    } else {
        kind = table->item[arg1].dataType;
    }
    switch (kind) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    default:
        return 0;
    }
}

s32 ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(const SoundArchiveFileReader *arg0, u32 arg1, s32 *arg2) {
const SoundArchiveFileInfo *h;
const SndDataRefTable *table;
const SoundArchiveFileSoundCommonInfo *e;
h=arg0->mInfo;
table=PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->soundTableRef.refType,h->soundTableRef.value,h);
if(table==NULL) e=NULL;
else if(arg1>=table->count) e=NULL;
else if(arg0->mHeader.fileHeader.version>=0x101) e=PC_CAST(const SoundArchiveFileSoundCommonInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType,table->item[arg1].value,arg0->mInfo);
else { e=(const SoundArchiveFileSoundCommonInfo *)table->item[arg1].value; e=(const SoundArchiveFileSoundCommonInfo *)((u32)e+(u32)arg0->mInfo); } /* version 1.0: plain offsets */
if(e==NULL) return 0;
arg2[0]=e->fileId;
arg2[1]=e->playerId;
arg2[2]=e->actorPlayerId;
arg2[3]=e->playerPriority;
arg2[4]=e->volume;
arg2[5]=e->remoteFilter;
if(arg0->mHeader.fileHeader.version>=0x102) { arg2[6]=e->panMode; arg2[7]=e->panCurve; }
else {arg2[6]=1;arg2[7]=0;}
return 1;
}

s32 ReadSeqSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(SoundArchiveFileReader *arg0, s32 arg1, SoundArchiveSeqSoundInfo *arg2) {
#ifndef TARGET_PC
    s32 GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl();
    s32 fn_802A3A70();
#endif
    SndDataRef ref;
    SoundArchiveFileSeqSoundInfo *var_r3;

#ifdef TARGET_PC
    if (GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0, arg1) != 1) { /* PC: PPC passed arg1 in r4 */
#else
    if (GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0) != 1) {
#endif
        var_r3 = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &ref)) {
        var_r3 = NULL;
    } else {
        var_r3 = PC_CAST(SoundArchiveFileSeqSoundInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(ref.refType, ref.value, arg0->mInfo);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    arg2->dataOffset = var_r3->dataOffset;
    arg2->bankId = var_r3->bankId;
    arg2->channelPriority = var_r3->channelPriority;
    arg2->allocTrack = var_r3->allocTrack;
    if (arg0->mHeader.fileHeader.version >= 0x103) {
        arg2->releasePriorityFixFlag = var_r3->releasePriorityFix != 0;
    } else {
        arg2->releasePriorityFixFlag = 0;
    }
    return 1;
}

s32 ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(SoundArchiveFileReader *arg0, s32 arg1, SoundArchiveStrmSoundInfo *arg2) {
#ifndef TARGET_PC
    s32 GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl();
    s32 fn_802A3A70(SoundArchiveFileReader *, s32, SndDataRef *);
#endif
    SndDataRef key;
    SoundArchiveFileStrmSoundInfo *entry;
    u16 v;

#ifdef TARGET_PC
    if (GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0, arg1) != 2) { /* PC: PPC passed arg1 in r4 */
#else
    if (GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0) != 2) {
#endif
        entry = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &key)) {
        entry = NULL;
    } else {
        entry = PC_CAST(SoundArchiveFileStrmSoundInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(key.refType, key.value, arg0->mInfo);
    }
    if (entry == NULL) {
        return 0;
    }
    arg2->startPosition = entry->startPosition;
    arg2->allocTrackFlag = entry->allocTrackFlag;
    if (arg0->mHeader.fileHeader.version >= 0x104) {
        arg2->allocChannelCount = entry->allocChannelCount;
    } else {
        arg2->allocChannelCount = 0;
        v = entry->allocChannelCount;
        while (v != 0) {
            if (v & 1) {
                arg2->allocChannelCount++;
            } else if (v != 0) {
                return 0;
            }
            v = (v >> 1) & 0x7FFF;
        }
    }
    return 1;
}

s32 ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(SoundArchiveFileReader *arg0, s32 arg1, SoundArchiveWaveSoundInfo *arg2) {
#ifndef TARGET_PC
    M2C_UNK GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl();
    s32 fn_802A3A70(SoundArchiveFileReader *, s32, SndDataRef *);
#endif
    SndDataRef key;
    SoundArchiveFileWaveSoundInfo *entry;

#ifdef TARGET_PC
    if (GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0, arg1) != 3) { /* PC: PPC passed arg1 in r4 */
#else
    if (GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(arg0) != 3) {
#endif
        entry = NULL;
    } else if (0 == (fn_802A3A70)(arg0, arg1, &key)) {
        entry = NULL;
    } else {
        entry = PC_CAST(SoundArchiveFileWaveSoundInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(key.refType, key.value, arg0->mInfo);
    }
    if (entry == NULL) {
        return 0;
    }
    arg2->subNo = entry->subNo;
    arg2->channelPriority = entry->channelPriority;
    if (arg0->mHeader.fileHeader.version >= 0x103) {
        arg2->releasePriorityFixFlag = entry->releasePriorityFix != 0;
    } else {
        arg2->releasePriorityFixFlag = 0;
    }
    return 1;
}

s32 ReadBankInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8BankInfo(const SoundArchiveFileReader *arg0, u32 arg1, s32 *arg2) {
    const SndDataRefTable *table;
    const s32 *var_r3;

    table = PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(arg0->mInfo->bankTableRef.refType, arg0->mInfo->bankTableRef.value, arg0->mInfo);
    if (table == NULL) {
        var_r3 = NULL;
    } else if (arg1 >= table->count) {
        var_r3 = NULL;
    } else {
        var_r3 = PC_CAST(const s32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType, table->item[arg1].value, arg0->mInfo);
    }
    if (var_r3 == NULL) {
        return 0;
    }
    *arg2 = var_r3[1];
    return 1;
}

s32 ReadPlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(const SoundArchiveFileReader *arg0, u32 arg1, s32 *arg2) {
    const SoundArchiveFileInfo *h;
    const SndDataRefTable *table;
    const SoundArchiveFilePlayerInfo *e;

    h = arg0->mInfo;
    table = PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->playerTableRef.refType, h->playerTableRef.value, h);
    if (table == NULL) {
        e = NULL;
    } else if (arg1 >= table->count) {
        e = NULL;
    } else {
        e = PC_CAST(const SoundArchiveFilePlayerInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType, table->item[arg1].value, arg0->mInfo);
    }
    if (e == NULL) {
        return 0;
    }
    arg2[0] = e->playableSoundCount;
    arg2[1] = e->heapSize;
    return 1;
}

s32 ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(const SoundArchiveFileReader *arg0, u32 arg1, s32 *arg2) {
    const SoundArchiveFileInfo *h;
    const SndDataRefTable *table;
    const SoundArchiveFileGroupInfo *e;
    const u32 *p;
    h=arg0->mInfo;
    table=PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->groupTableRef.refType,h->groupTableRef.value,h);
    if(table==NULL) e=NULL;
    else if(arg1>=table->count) e=NULL;
    else e=PC_CAST(const SoundArchiveFileGroupInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType,table->item[arg1].value,arg0->mInfo);
    if(e==NULL) return 0;
    p=PC_CAST(const u32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e->itemTableRef.refType,e->itemTableRef.value,arg0->mInfo);
    if(p==NULL) return 0;
    arg2[1]=(s32)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e->extFilePathRef.refType,e->extFilePathRef.value,arg0->mInfo);
    arg2[2]=e->offset;
    arg2[3]=e->size;
    arg2[4]=e->waveDataOffset;
    arg2[5]=e->waveDataSize;
    arg2[0]=*p;
    return 1;
}

s32 ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(const SoundArchiveFileReader *arg0,u32 arg1,u32 arg2,u32 *arg3) {
const SoundArchiveFileInfo *h;
const SndDataRefTable *table;
const SoundArchiveFileGroupInfo *e;
const u32 *p;
h=arg0->mInfo;
table=PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->groupTableRef.refType,h->groupTableRef.value,h);
if(table==NULL) e=NULL;
else if(arg1>=table->count) e=NULL;
else e=PC_CAST(const SoundArchiveFileGroupInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType,table->item[arg1].value,arg0->mInfo);
if(e==NULL) return 0;
table=PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e->itemTableRef.refType,e->itemTableRef.value,arg0->mInfo);
if(table==NULL) return 0;
if(arg2>=table->count) return 0;
p=PC_CAST(const u32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg2].refType,table->item[arg2].value,arg0->mInfo);
if(p==NULL) return 0;
arg3[0]=p[0]; arg3[1]=p[1]; arg3[2]=p[2]; arg3[3]=p[3]; arg3[4]=p[4];
return 1;
}

s32 ReadSoundArchivePlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(const SoundArchiveFileReader *arg0, s32 *arg1) {
    const SoundArchiveFileInfo *h;
    u16 *p;

    h = arg0->mInfo;
    p = PC_CAST(u16 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->soundArchivePlayerInfoRef.refType, h->soundArchivePlayerInfoRef.value, h);
    if (arg1 == NULL) {
        return 0;
    }
    arg1[0] = p[0];
    arg1[1] = p[1];
    arg1[2] = p[2];
    arg1[3] = p[3];
    arg1[4] = p[4];
    arg1[5] = p[5];
    arg1[6] = p[6];
    return 1;
}

s32 GetPlayerCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(const SoundArchiveFileReader *arg0) {
    const SoundArchiveFileInfo *h;
    s32 *p;

    h = arg0->mInfo;
    p = PC_CAST(s32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->playerTableRef.refType, h->playerTableRef.value, h);
    if (p == NULL) {
        return 0;
    }
    return *p;
}

s32 GetGroupCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(const SoundArchiveFileReader *arg0) {
    const SoundArchiveFileInfo *h;
    s32 *p;

    h = arg0->mInfo;
    p = PC_CAST(s32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->groupTableRef.refType, h->groupTableRef.value, h);
    if (p == NULL) {
        return 0;
    }
    return *p - 1;
}

s32 GetFileCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(const SoundArchiveFileReader *arg0) {
    const SoundArchiveFileInfo *header;
    s32 *temp_r3;

    header = arg0->mInfo;
    temp_r3 = PC_CAST(s32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(header->fileTableRef.refType, header->fileTableRef.value, header);
    if (temp_r3 == NULL) {
        return 0;
    }
    return *temp_r3;
}

s32 ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo(const SoundArchiveFileReader *arg0, u32 arg1, s32 *arg2) {
    const SoundArchiveFileInfo *h;
    const SndDataRefTable *table;
    const SoundArchiveFileFileInfo *e;
    const u32 *p;

    h = arg0->mInfo;
    table = PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->fileTableRef.refType, h->fileTableRef.value, h);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    e = PC_CAST(const SoundArchiveFileFileInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType, table->item[arg1].value, arg0->mInfo);
    if (e == NULL) {
        return 0;
    }
    p = PC_CAST(const u32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e->filePosTableRef.refType, e->filePosTableRef.value, arg0->mInfo);
    if (p == NULL) {
        return 0;
    }
    arg2[0] = e->fileSize;
    arg2[1] = e->waveDataFileSize;
    arg2[2] = (s32) GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e->extFilePathRef.refType, e->extFilePathRef.value, arg0->mInfo);
    arg2[3] = *p;
    return 1;
}

s32 ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(const SoundArchiveFileReader *arg0, u32 arg1, u32 arg2, u32 *arg3) {
const SoundArchiveFileInfo *h;
const SndDataRefTable *table;
const SoundArchiveFileFileInfo *e;
const u32 *p;
h=arg0->mInfo;
table=PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(h->fileTableRef.refType,h->fileTableRef.value,h);
if(table==NULL) return 0;
if(arg1>=table->count) return 0;
e=PC_CAST(const SoundArchiveFileFileInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg1].refType,table->item[arg1].value,arg0->mInfo);
if(e==NULL) return 0;
table=PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e->filePosTableRef.refType,e->filePosTableRef.value,arg0->mInfo);
if(table==NULL) return 0;
if(arg2>=table->count) return 0;
p=PC_CAST(const u32 *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(table->item[arg2].refType,table->item[arg2].value,arg0->mInfo);
if(p==NULL) return 0;
arg3[0]=p[0]; arg3[1]=p[1];
return 1;
}

s32 ConvertLabelStringToId__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPCQ54nw4r3snd6detail16SoundArchiveFile10StringTreePCc(const SoundArchiveFileReader *arg0, const SoundArchiveFileStringTree *arg1, const char *arg2) {
#ifndef TARGET_PC
    s32 strlen(const char *);
#endif
    s32 strcmp(const char *, const char *);
    const SoundArchiveFileStringTreeNode *node;
    s32 index;
    s32 key;
    s32 len;
    char *path;
    const SoundArchiveFileStringTable *table;
    s32 mask;

    if (arg1 == 0) {
        return -1;
    }
    index = arg1->rootIdx;
    if ((u32) index >= arg1->nodeCount) {
        return -1;
    }
    node = &arg1->item[index];
    len = strlen(arg2);
    while (!(node->flags & STRING_TREE_NODE_FLAG_LEAF)) {
        mask = node->bit & 7;
        if ((node->bit >> 3) < len && ((1 << (7 - mask)) & arg2[node->bit >> 3])) {
            index = node->rightIdx;
        } else {
            index = node->leftIdx;
        }
        node = &arg1->item[index];
    }
    key = node->strIdx;
    if ((u32) (key + 0x10000) == 0xFFFF) {
        path = NULL;
    } else {
        table = arg0->mStringTable;
        if (table == NULL) {
            path = NULL;
        } else {
            path = (char *) arg0->mStringBase;
            key = table->offsetTable[key];
            if (key == 0) {
                path = NULL;
            } else {
                path = (char *) key + (s32) path;
            }
        }
    }
    if (strcmp(arg2, path) == 0) {
        return node->id;
    }
    return -1;
}

s32 fn_802A3A70(SoundArchiveFileReader * __restrict arg0, s32 arg1, SndDataRef *arg2) {
    const SoundArchiveFileInfo *h;
    const SndDataRefTable *table;
    const SndDataRef *entry;
    const SoundArchiveFileSoundCommonInfo *e;
    SndDataRef ref;

    table = PC_CAST(const SndDataRefTable *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(arg0->mInfo->soundTableRef.refType, arg0->mInfo->soundTableRef.value, arg0->mInfo);
    if (table == NULL) {
        return 0;
    }
    if (arg1 >= table->count) {
        return 0;
    }
    if (arg0->mHeader.fileHeader.version >= 0x101) {
        entry = &table->item[arg1];
        e = PC_CAST(const SoundArchiveFileSoundCommonInfo *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(entry->refType, entry->value, arg0->mInfo);
        if (e == NULL) {
            return 0;
        }
        arg2->refType = e->soundInfoRef.refType;
        arg2->dataType = e->soundInfoRef.dataType;
        arg2->reserved = e->soundInfoRef.reserved;
        arg2->value = e->soundInfoRef.value;
        return 1;
    }
    entry = &table->item[arg1];
    ref.refType = entry->refType;
    ref.dataType = entry->dataType;
    ref.value = entry->value + 0x1C; /* version 1.0: the soundInfoRef offset of the entry */
    arg2->refType = ref.refType;
    arg2->dataType = ref.dataType;
    arg2->reserved = ref.reserved;
    arg2->value = ref.value;
    return 1;
}
void *__ct__Q44nw4r3snd6detail18SoundArchiveLoaderFRCQ34nw4r3snd12SoundArchive(S802A3B70 *arg0, s32 arg1) {
#ifdef TARGET_PC
    void OSInitMutex(void *);
    arg0->f18 = arg1;
    arg0->f21C = 0;
    OSInitMutex(arg0); /* PC: PPC passed arg0 in r3 (the mutex is at offset 0) */
#else
    M2C_UNK OSInitMutex();
    arg0->f18 = arg1;
    arg0->f21C = 0;
    OSInitMutex();
#endif
    return arg0;
}

void *__dt__Q44nw4r3snd6detail18SoundArchiveLoaderFv(void *arg0, s32 arg1) {
    M2C_UNK GnkDelete(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        GnkDelete(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" s32 LoadGroup__Q44nw4r3snd6detail18SoundArchiveLoaderFUlPQ34nw4r3snd22SoundMemoryAllocatablePPvUl(Loader3BF0 *self, u32 arg1, VRequest3BF0 *req, s32 *arg3, s32 arg4) {
    struct { s32 unk0; void *path; s32 unk8; s32 unkC; s32 unk10; s32 unk14; } info;
    VStream3BF0 *stream;
    VStream3BF0 *stream2;
    void *buf;
    void *result;
    void *buf2;
    u32 size;
    void *result2;
    u32 size2;
    s32 n;

    OSLockMutex((s32) self);
    stream = (VStream3BF0 *) detail_OpenGroupStream__Q34nw4r3snd12SoundArchiveCFUlPvi(self->fileSys, arg1, (s32) self->buf, 0x200);
    if (stream == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    if (stream->state() == 0 || stream->valid() == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    result = req->slotC(stream->size());
    if (result == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    self->stream = stream;
    if (arg4 == 0) {
        if (stream->read(result, stream->size()) < 0) {
            self->stream = 0;
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
    } else {
        buf = result;
        size = stream->size();
        while (size != 0) {
            n = stream->read(buf, (u32) arg4 > size ? size : (u32) arg4);
            if (n < 0) {
                self->stream = 0;
                if (stream != 0) {
                    stream->release();
                }
                OSUnlockMutex((s32) self);
                return 0;
            }
            if (size > (u32) n) {
                size -= (u32) n;
                buf = (u8 *) buf + n;
            } else {
                size = 0;
            }
        }
    }
    self->stream = 0;
    if (detail_ReadGroupInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(self->fileSys, arg1, (s32 *) &info) == 0) {
        if (stream != 0) {
            stream->release();
        }
        OSUnlockMutex((s32) self);
        return 0;
    }
    if (info.unk14 != 0) {
        stream2 = (VStream3BF0 *) detail_OpenGroupWaveDataStream__Q34nw4r3snd12SoundArchiveCFUlPvi(self->fileSys, arg1, (s32) self->buf, 0x200);
        if (stream2 == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        if (stream2->state() == 0 || stream2->valid() == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        result2 = req->slotC(stream2->size());
        if (result2 == 0) {
            if (stream2 != 0) {
                stream2->release();
            }
            if (stream != 0) {
                stream->release();
            }
            OSUnlockMutex((s32) self);
            return 0;
        }
        self->stream = stream2;
        if (arg4 == 0) {
            if (stream2->read(result2, stream2->size()) < 0) {
                self->stream = 0;
                if (stream2 != 0) {
                    stream2->release();
                }
                if (stream != 0) {
                    stream->release();
                }
                OSUnlockMutex((s32) self);
                return 0;
            }
        } else {
            buf2 = result2;
            size2 = stream2->size();
            while (size2 != 0) {
                n = stream2->read(buf2, (u32) arg4 > size2 ? size2 : (u32) arg4);
                if (n < 0) {
                    self->stream = 0;
                    if (stream2 != 0) {
                        stream2->release();
                    }
                    if (stream != 0) {
                        stream->release();
                    }
                    OSUnlockMutex((s32) self);
                    return 0;
                }
                if (size2 > (u32) n) {
                    size2 -= (u32) n;
                    buf2 = (u8 *) buf2 + n;
                } else {
                    size2 = 0;
                }
            }
        }
        self->stream = 0;
        if (arg3 != 0) {
            *arg3 = (s32) result2;
        }
        if (stream2 != 0) {
            stream2->release();
        }
    } else {
        if (arg3 != 0) {
            *arg3 = 0;
        }
    }
    if (stream != 0) {
        stream->release();
    }
    OSUnlockMutex((s32) self);
    return (s32) result;
}

void *lbl_80415D38[8] = {
    0, 0, &__dt__Q34nw4r3snd12SoundArchiveFv, 0,
    0, 0, 0, 0
};
