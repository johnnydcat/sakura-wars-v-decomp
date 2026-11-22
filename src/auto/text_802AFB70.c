/* Functions from 0x802AFB70 to 0x802AFF20, a part of text_802AF000.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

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

#pragma cplusplus on
struct VJob {
    virtual void slot0();
    virtual void run();
    virtual void slot2();
    virtual void slot3();
    u8 pad4[8];
    u8 unkC;
};
extern "C" {
VJob *fn_802AC0F0(void *);
M2C_UNK OSWakeupThread(void *);
M2C_UNK fn_802AC360(void *);
}
#pragma cplusplus reset

static inline s32 IsValidArchiveHeader(ArchiveHeader *header) {
    if (header->signature != 0x52574152) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x100;
}

struct VJob *fn_802AC0F0(void *arg0); /* text_802ABE5C's */
s32 fn_802AC360(void *arg0); /* text_802ABE5C's */

s32 fn_802AFB70(s32 arg0, s32 arg1, s32 arg2) {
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

void fn_802AFBA0(ArchiveReader *arg0, ArchiveHeader *arg1) {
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

s32 fn_802AFC20(const void *arg0, s32 arg1) {
    s32 fn_802AFB70(s32, s32, s32);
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
    if ((u32) arg1 >= M2C_FIELD(p, u32 *, 8)) {
        return 0;
    }
    e = *(struct Entry *) (p + arg1 * 0xC + 0xC);
    return fn_802AFB70(e.a, e.b, s);
}

void fn_802AFCB0(void ** __restrict arg0, void * __restrict arg1) {
    *arg0 = NULL;
    if (((u32 *) arg1)[4] + (u32) arg1 != 0) {
        *arg0 = (char *) (((u32 *) arg1)[4] + (u32) arg1) + 8;
    }
}

void fn_802AFCD0(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

s32 GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(s32, s32, s32);
s32 fn_802AFEB0(s32 *, s32 *, s32);

s32 fn_802AFCE0(void **arg0, void *arg1, s32 arg2) {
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
 M2C_FIELD(arg1,s32*,0)=mode;
 M2C_FIELD(arg1,s32*,8)=M2C_FIELD(*arg0,u8*,2);
 M2C_FIELD(arg1,s32*,12)=(M2C_FIELD(*arg0,u8*,3)<<16)+M2C_FIELD(*arg0,u16*,4);
 M2C_FIELD(arg1,u8*,4)=M2C_FIELD(*arg0,u8*,1)!=0;
 M2C_FIELD(arg1,s32*,16)=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,M2C_FIELD(*arg0,s32*,8),mode);
 M2C_FIELD(arg1,s32*,20)=GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(0,M2C_FIELD(*arg0,s32*,12),mode)+1;
 out=(u8*)arg1+24;
 i=0;
 base=*arg0;
 entries=(s32*)(M2C_FIELD(base,s32*,16)+(u32)base);
 for (;i<M2C_FIELD(*arg0,u8*,2);out+=0x34,entries++,i++) {
 if(i<2) {
 u8 *entry=(u8*)(*entries+(u32)*arg0);
 s32 offset=M2C_FIELD(entry,s32*,4);
 if(offset) {
 u8 *src=(u8*)(offset+(u32)*arg0);
 M2C_FIELD(out,ArchivePair*,4)=M2C_FIELD(src,ArchivePair*,0);
M2C_FIELD(out,ArchivePair*,12)=M2C_FIELD(src,ArchivePair*,8);
M2C_FIELD(out,ArchivePair*,20)=M2C_FIELD(src,ArchivePair*,16);
M2C_FIELD(out,ArchivePair*,28)=M2C_FIELD(src,ArchivePair*,24);
M2C_FIELD(out,u16*,36)=M2C_FIELD(src,u16*,32);
M2C_FIELD(out,u16*,38)=M2C_FIELD(src,u16*,34);
M2C_FIELD(out,u16*,40)=M2C_FIELD(src,u16*,36);
M2C_FIELD(out,u16*,42)=M2C_FIELD(src,u16*,38);
M2C_FIELD(out,u16*,44)=M2C_FIELD(src,u16*,40);
M2C_FIELD(out,u16*,46)=M2C_FIELD(src,u16*,42);
M2C_FIELD(out,u16*,48)=M2C_FIELD(src,u16*,44);

 }
 *(s32*)out=fn_802AFEB0((s32*)arg0,(s32*)entry,arg2);
 }
 }
 return 1;
}

s32 fn_802AFEB0(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 flag;
    s32 base;
    s32 hdr;

    flag = arg2 == 0;
    if (arg2 == 0) {
        arg2 = *arg0;
    }
    hdr = *arg0;
    switch (M2C_FIELD(hdr, u8 *, 6)) {
    case 0:
        base = M2C_FIELD(hdr, s32 *, 0x14) + arg2;
        if (flag) {
            base += 8;
        }
        break;
    case 1:
        base = M2C_FIELD(hdr, s32 *, 0x14);
        break;
    default:
        return 0;
    }
    return *arg1 + base;
}

