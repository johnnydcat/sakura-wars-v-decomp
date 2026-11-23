/* Functions from 0x802AFB70 to 0x802AFF20, a part of text_802AF000.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S802AFCE0_out: pointer type inferred from use (tinf): ReadWaveInfo__Q44nw4r3snd6detail14WaveFileReaderCFPQ44nw4r3snd6detail8WaveInfoPCv:out */
#define S802AFCE0_out_MEMBERS \
    u8 p0[0x24]; \
    u16 f24; \
    u16 f26; \
    u16 f28; \
    u16 f2A; \
    u16 f2C; \
    u16 f2E; \
    u16 f30;
typedef struct S802AFCE0_out { S802AFCE0_out_MEMBERS } S802AFCE0_out;
/* S802AFCE0_p1: pointer type inferred from use (tinf): ReadWaveInfo__Q44nw4r3snd6detail14WaveFileReaderCFPQ44nw4r3snd6detail8WaveInfoPCv:arg1 */
#define S802AFCE0_p1_MEMBERS \
    s32 f0; \
    u8 f4; \
    u8 p5[0x3]; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
typedef struct S802AFCE0_p1 { S802AFCE0_p1_MEMBERS } S802AFCE0_p1;
/* S802AFCE0_src: pointer type inferred from use (tinf): ReadWaveInfo__Q44nw4r3snd6detail14WaveFileReaderCFPQ44nw4r3snd6detail8WaveInfoPCv:src */
#define S802AFCE0_src_MEMBERS \
    u8 p0[0x20]; \
    u16 f20; \
    u16 f22; \
    u16 f24; \
    u16 f26; \
    u16 f28; \
    u16 f2A; \
    u16 f2C;
typedef struct S802AFCE0_src { S802AFCE0_src_MEMBERS } S802AFCE0_src;
/* S802AFEB0_hdr: pointer type inferred from use (tinf): GetWaveDataAddress__Q44nw4r3snd6detail14WaveFileReaderCFPCQ54nw4r3snd6detail8WaveFile15WaveChannelInfoPCv:hdr */
#define S802AFEB0_hdr_MEMBERS \
    u8 p0[0x6]; \
    u8 f6; \
    u8 p7[0xD]; \
    s32 f14;
typedef struct S802AFEB0_hdr { S802AFEB0_hdr_MEMBERS } S802AFEB0_hdr;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AFC20_p T_fn_802AFC20_p;
typedef struct T_fn_802AFCE0_base T_fn_802AFCE0_base;
typedef struct T_fn_802AFCE0_entry T_fn_802AFCE0_entry;
typedef struct T_fn_802AFCE0_out T_fn_802AFCE0_out;
typedef struct T_fn_802AFCE0_src T_fn_802AFCE0_src;
#define T_fn_802AFC20_p_MEMBERS \
    u8 p0[0x8]; \
    u32 f8;
struct T_fn_802AFC20_p { T_fn_802AFC20_p_MEMBERS };
#define T_fn_802AFCE0_base_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
struct T_fn_802AFCE0_base { T_fn_802AFCE0_base_MEMBERS };
#define T_fn_802AFCE0_entry_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_fn_802AFCE0_entry { T_fn_802AFCE0_entry_MEMBERS };
#define T_fn_802AFCE0_out_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_out { T_fn_802AFCE0_out_MEMBERS };
#define T_fn_802AFCE0_src_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_src { T_fn_802AFCE0_src_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AFCE0_out_2 T_fn_802AFCE0_out_2;
typedef struct T_fn_802AFCE0_src_2 T_fn_802AFCE0_src_2;
#define T_fn_802AFCE0_out_2_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_out_2 { T_fn_802AFCE0_out_2_MEMBERS };
#define T_fn_802AFCE0_src_2_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_src_2 { T_fn_802AFCE0_src_2_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AFCE0_out_3 T_fn_802AFCE0_out_3;
typedef struct T_fn_802AFCE0_src_3 T_fn_802AFCE0_src_3;
#define T_fn_802AFCE0_out_3_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_out_3 { T_fn_802AFCE0_out_3_MEMBERS };
#define T_fn_802AFCE0_src_3_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_src_3 { T_fn_802AFCE0_src_3_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AFCE0_out_4 T_fn_802AFCE0_out_4;
typedef struct T_fn_802AFCE0_src_4 T_fn_802AFCE0_src_4;
#define T_fn_802AFCE0_out_4_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_out_4 { T_fn_802AFCE0_out_4_MEMBERS };
#define T_fn_802AFCE0_src_4_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_src_4 { T_fn_802AFCE0_src_4_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802AFCE0_out_5 T_fn_802AFCE0_out_5;
typedef struct T_fn_802AFCE0_src_5 T_fn_802AFCE0_src_5;
#define T_fn_802AFCE0_out_5_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_out_5 { T_fn_802AFCE0_out_5_MEMBERS };
#define T_fn_802AFCE0_src_5_MEMBERS \
    u8 unused;
struct T_fn_802AFCE0_src_5 { T_fn_802AFCE0_src_5_MEMBERS };

typedef struct ArchivePair { u32 a; u32 b; } ArchivePair;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} ArchiveHeader;

typedef struct {
    void *unk0;
    void *unk4;
} ArchiveReader;

static inline s32 IsValidArchiveHeader(ArchiveHeader *header) {
    if (header->signature != 0x52574152) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x100;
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

void __ct__Q44nw4r3snd6detail17WaveArchiveReaderFPCv(ArchiveReader *arg0, ArchiveHeader *arg1) {
    arg0->unk0 = NULL;
    arg0->unk4 = NULL;
    if (IsValidArchiveHeader(arg1)) {
        u32 second = arg1->unk18 + (u32) arg1;
        u32 first = arg1->unk10 + (u32) arg1;

        arg0->unk0 = (void *) first;
        arg0->unk4 = (void *) second;
    }
}

#pragma dont_inline on

s32 GetWaveFile__Q44nw4r3snd6detail17WaveArchiveReaderCFi(const void *arg0, s32 arg1) {
    s32 GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(s32, s32, s32);
    struct Entry {
        u8 a;
        s32 b;
    } e;
    s32 s;
    u8 *p;

    p = *(u8 *const *) arg0;
    if (p == NULL) {
        return 0;
    }
    s = ((const s32 *) arg0)[1];
    if (s == 0) {
        return 0;
    }
    if (arg1 < 0) {
        return 0;
    }
    if ((u32) arg1 >= ((T_fn_802AFC20_p *)p)->f8) {
        return 0;
    }
    e = *(struct Entry *) (p + arg1 * 0xC + 0xC);
    return GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(e.a, e.b, s);
}

void __ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile10FileHeader(void ** __restrict arg0, void * __restrict arg1) {
    *arg0 = NULL;
    if (((u32 *) arg1)[4] + (u32) arg1 != 0) {
        *arg0 = (char *) (((u32 *) arg1)[4] + (u32) arg1) + 8;
    }
}

void __ct__Q44nw4r3snd6detail14WaveFileReaderFPCQ54nw4r3snd6detail8WaveFile8WaveInfo(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(s32, s32, s32);
s32 GetWaveDataAddress__Q44nw4r3snd6detail14WaveFileReaderCFPCQ54nw4r3snd6detail8WaveFile15WaveChannelInfoPCv(s32 *, s32 *, s32);

typedef struct Vfn_802AFCE0_0 { u8 f0; u8 f1; u8 f2; u8 f3; u16 f4; u8 p6[0x2]; s32 f8; s32 fC; } Vfn_802AFCE0_0;
typedef struct Vfn_802AFCE0_out { u8 p0[0x4]; ArchivePair f4; u8 p8[0x4]; ArchivePair fC; u8 p10[0x4]; ArchivePair f14; u8 p18[0x4]; ArchivePair f1C; } Vfn_802AFCE0_out;
typedef struct Vfn_802AFCE0_src { ArchivePair f0; u8 p4[0x4]; ArchivePair f8; u8 pC[0x4]; ArchivePair f10; u8 p14[0x4]; ArchivePair f18; } Vfn_802AFCE0_src;
typedef struct Vfn_802AFCE0_1_out { u8 p0[0xC]; ArchivePair fC; u8 p10[0x4]; ArchivePair f14; u8 p18[0x4]; ArchivePair f1C; } Vfn_802AFCE0_1_out;
typedef struct Vfn_802AFCE0_1_src { u8 p0[0x8]; ArchivePair f8; u8 pC[0x4]; ArchivePair f10; u8 p14[0x4]; ArchivePair f18; } Vfn_802AFCE0_1_src;
typedef struct Vfn_802AFCE0_2_out { u8 p0[0x14]; ArchivePair f14; u8 p18[0x4]; ArchivePair f1C; } Vfn_802AFCE0_2_out;
typedef struct Vfn_802AFCE0_2_src { u8 p0[0x10]; ArchivePair f10; u8 p14[0x4]; ArchivePair f18; } Vfn_802AFCE0_2_src;
typedef struct Vfn_802AFCE0_3_out { u8 p0[0x1C]; ArchivePair f1C; } Vfn_802AFCE0_3_out;
typedef struct Vfn_802AFCE0_3_src { u8 p0[0x18]; ArchivePair f18; } Vfn_802AFCE0_3_src;
s32 ReadWaveInfo__Q44nw4r3snd6detail14WaveFileReaderCFPQ44nw4r3snd6detail8WaveInfoPCv(void **arg0, void *arg1, s32 arg2) {
 s32 mode;
 u8 *out;
 s32 *entries;
 s32 i;
 u8 *base;
 switch (*(u8 *)*arg0) {
 case 2: mode=3; break;
 case 1: mode=1; break;
 case 0: mode=2; break;
 default: mode=3; break;
 }
 ((S802AFCE0_p1 *)arg1)->f0=mode;
 ((S802AFCE0_p1 *)arg1)->f8=((Vfn_802AFCE0_0 *)(*arg0))->f2;
 ((S802AFCE0_p1 *)arg1)->fC=(((Vfn_802AFCE0_0 *)(*arg0))->f3<<16)+((Vfn_802AFCE0_0 *)(*arg0))->f4;
 ((S802AFCE0_p1 *)arg1)->f4=((Vfn_802AFCE0_0 *)(*arg0))->f1!=0;
 ((S802AFCE0_p1 *)arg1)->f10=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,((Vfn_802AFCE0_0 *)(*arg0))->f8,mode);
 ((S802AFCE0_p1 *)arg1)->f14=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,((Vfn_802AFCE0_0 *)(*arg0))->fC,mode)+1;
 out=(u8*)arg1+24;
 i=0;
 base=*arg0;
 entries=(s32*)(((T_fn_802AFCE0_base *)base)->f10+(u32)base);
 for (;i<((Vfn_802AFCE0_0 *)(*arg0))->f2;out+=0x34,entries++,i++) {
 if(i<2) {
 u8 *entry=(u8*)(*entries+(u32)*arg0);
 s32 offset=((T_fn_802AFCE0_entry *)entry)->f4;
 if(offset) {
 u8 *src=(u8*)(offset+(u32)*arg0);
 ((Vfn_802AFCE0_out *)out)->f4=((Vfn_802AFCE0_src *)src)->f0;
((Vfn_802AFCE0_1_out *)out)->fC=((Vfn_802AFCE0_1_src *)src)->f8;
((Vfn_802AFCE0_2_out *)out)->f14=((Vfn_802AFCE0_2_src *)src)->f10;
((Vfn_802AFCE0_3_out *)out)->f1C=((Vfn_802AFCE0_3_src *)src)->f18;
((S802AFCE0_out *)out)->f24=((S802AFCE0_src *)src)->f20;
((S802AFCE0_out *)out)->f26=((S802AFCE0_src *)src)->f22;
((S802AFCE0_out *)out)->f28=((S802AFCE0_src *)src)->f24;
((S802AFCE0_out *)out)->f2A=((S802AFCE0_src *)src)->f26;
((S802AFCE0_out *)out)->f2C=((S802AFCE0_src *)src)->f28;
((S802AFCE0_out *)out)->f2E=((S802AFCE0_src *)src)->f2A;
((S802AFCE0_out *)out)->f30=((S802AFCE0_src *)src)->f2C;

 }
 *(s32*)out=GetWaveDataAddress__Q44nw4r3snd6detail14WaveFileReaderCFPCQ54nw4r3snd6detail8WaveFile15WaveChannelInfoPCv((s32*)arg0,(s32*)entry,arg2);
 }
 }
 return 1;
}

s32 GetWaveDataAddress__Q44nw4r3snd6detail14WaveFileReaderCFPCQ54nw4r3snd6detail8WaveFile15WaveChannelInfoPCv(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 flag;
    s32 base;
    S802AFEB0_hdr *hdr;

    flag = arg2 == 0;
    if (arg2 == 0) {
        arg2 = *arg0;
    }
    hdr = (S802AFEB0_hdr *)(*arg0);
    switch (hdr->f6) {
    case 0:
        base = hdr->f14 + arg2;
        if (flag) {
            base += 8;
        }
        break;
    case 1:
        base = hdr->f14;
        break;
    default:
        return 0;
    }
    return *arg1 + base;
}

