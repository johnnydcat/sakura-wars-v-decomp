/* Functions from 0x80298770 to 0x802989B0, a part of text_80297E30.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
static inline void CopySnapshot95DB0(void *dst,const void *src) {
u16 v11,v10,v9,v8,v7,v6,v5,v4,v3,v2,v1,v0;
v0=M2C_FIELD(src,volatile u16*,0);
v1=M2C_FIELD(src,volatile u16*,2);
v2=M2C_FIELD(src,volatile u16*,4);
v3=M2C_FIELD(src,volatile u16*,6);
v4=M2C_FIELD(src,volatile u16*,8);
v5=M2C_FIELD(src,volatile u16*,10);
v6=M2C_FIELD(src,volatile u16*,12);
v7=M2C_FIELD(src,volatile u16*,14);
v8=M2C_FIELD(src,volatile u16*,16);
v9=M2C_FIELD(src,volatile u16*,18);
v10=M2C_FIELD(src,volatile u16*,20);
v11=M2C_FIELD(src,volatile u16*,22);
M2C_FIELD(dst,volatile u16*,0)=v0;
M2C_FIELD(dst,volatile u16*,2)=v1;
M2C_FIELD(dst,volatile u16*,4)=v2;
M2C_FIELD(dst,volatile u16*,6)=v3;
M2C_FIELD(dst,volatile u16*,8)=v4;
M2C_FIELD(dst,volatile u16*,10)=v5;
M2C_FIELD(dst,volatile u16*,12)=v6;
M2C_FIELD(dst,volatile u16*,14)=v7;
M2C_FIELD(dst,volatile u16*,16)=v8;
M2C_FIELD(dst,volatile u16*,18)=v9;
M2C_FIELD(dst,volatile u16*,20)=v10;
M2C_FIELD(dst,volatile u16*,22)=v11;
}
static inline void CopyValues95DB0(void *dst,u16 v0,u16 v1,u16 v2,u16 v3,u16 v4,u16 v5,u16 v6,u16 v7,u16 v8,u16 v9,u16 v10,u16 v11) {
M2C_FIELD(dst,u16*,0)=v0;
M2C_FIELD(dst,u16*,2)=v1;
M2C_FIELD(dst,u16*,4)=v2;
M2C_FIELD(dst,u16*,6)=v3;
M2C_FIELD(dst,u16*,8)=v4;
M2C_FIELD(dst,u16*,10)=v5;
M2C_FIELD(dst,u16*,12)=v6;
M2C_FIELD(dst,u16*,14)=v7;
M2C_FIELD(dst,u16*,16)=v8;
M2C_FIELD(dst,u16*,18)=v9;
M2C_FIELD(dst,u16*,20)=v10;
M2C_FIELD(dst,u16*,22)=v11;
}
typedef struct { void *voice; u8 pad4[16]; s32 format; } VoiceAddressState;
typedef struct { s32 count; void *next; void *prev; } VoicePoolList;
typedef struct { VoicePoolList active, free, pending; u8 initialized; } VoicePool;
typedef struct BankVoiceInfo {
 s32 type, address;
 u8 attack, decay, sustain, release, hold;
 u8 padD[3];
 s32 mode;
 u8 key, priority, pan, volume;
 f32 pitch;
} BankVoiceInfo;

#pragma cplusplus on
struct VoiceFilter { virtual void slot0(); virtual void calculate(s32,u16*,f32); };
extern "C" VoiceFilter *sBiquadFilterCallbackTable__Q44nw4r3snd6detail9AxManager[128];
extern "C" void *fn_802939F0(void);
extern "C" void *fn_80294050(void *);
extern "C" void fn_8035D890(void *, u16 *);
extern "C" void *memcpy(void*,const void*,u32);
struct SoundState {
 virtual void s2(); virtual void s3();
 virtual void stop(); virtual s32 s5(); virtual s32 active(); virtual s32 finish(); virtual s32 s8();
  virtual SoundState *state(); virtual void s10(); virtual void s11();
 virtual void s12(); virtual void s13();
 };
extern "C" const f32 lbl_80575020, lbl_80575024;
struct SndElem {
 f32 a, b, c, d, e, f;
 SndElem() : a(lbl_80575020), b(lbl_80575020), c(lbl_80575024), d(lbl_80575024), e(lbl_80575024), f(lbl_80575024) {}
};
struct SndParam {
 f32 a, b, c, d, e, f, g;
 s32 h, i, j;
 SndParam() : a(lbl_80575020), b(lbl_80575020), c(lbl_80575024), d(lbl_80575024), e(lbl_80575024), f(lbl_80575024), g(lbl_80575024), h(0), i(0), j(0) {}
};
struct SndVoiceData { u8 pad[0x50]; SndElem e[4]; };
struct SndBuf { SndParam hdr; SndElem e[4]; };
struct SndVoice {
 virtual void v2(); virtual s32 v3(); virtual void v4(); virtual void v5(s32); virtual s32 v6(); virtual s32 v7();
};
struct SndListener { virtual void v2(); virtual void update(s32, s32, s32, SndBuf *); };
struct SndNotify { virtual void v2(); virtual void notify(s32, void *); };
struct SoundCallback {
 virtual void s2(); virtual void s3();
 virtual void notify(s32, void *);
};
#pragma cplusplus reset
typedef struct { s32 enabled; } InterruptLock;
static inline void SetVoiceRatioParams(void *arg0, u16 *params) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); void *memcpy(void *,const void *,u32);
s32 inner; void *obj;
inner=OSDisableInterrupts();
obj=M2C_FIELD(arg0,void**,0);
if(obj==NULL) OSRestoreInterrupts(inner);
else {
memcpy((u8*)obj+0xCE,params,14);
M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x20000)|0x10000;
OSRestoreInterrupts(inner);
}

}
static inline void SetVoiceRatio(void *arg0, f32 ratio) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); u32 __cvt_fp2unsigned(f32); extern const f32 lbl_80574FE8;
s32 inner; void *obj; u32 value;
inner=OSDisableInterrupts();
obj=M2C_FIELD(arg0,void**,0);
if(obj==NULL) OSRestoreInterrupts(inner);
else {
value=__cvt_fp2unsigned(lbl_80574FE8*ratio);
M2C_FIELD(obj,u16*,0xCE)=value>>16;
M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0xD0)=value;
if(!(M2C_FIELD(arg0,u32*,4)&0x10000)) M2C_FIELD(arg0,u32*,4)|=0x20000;
OSRestoreInterrupts(inner);
}
}

#pragma cplusplus on
extern "C" s32 OSDisableInterrupts(void);
extern "C" M2C_UNK OSRestoreInterrupts(s32);
struct ScopedInterruptLock {
    InterruptLock state;
    ScopedInterruptLock() { state.enabled = OSDisableInterrupts(); }
    ~ScopedInterruptLock() { OSRestoreInterrupts(state.enabled); }
};
#pragma cplusplus reset

typedef struct {
    u16 coefficients[16];
    u16 gain, predScale, yn1, yn2;
} VoiceAdpcm;

static inline void SetAdpcmState(VoiceAdpcm *dst, u16 yn2, u16 yn1, u16 predScale, u16 gain) {
    dst->gain = gain;
    dst->predScale = predScale;
    dst->yn1 = yn1;
    dst->yn2 = yn2;
}

typedef struct SoundRamp {
    f32 start, end;
    s32 duration, elapsed;
} SoundRamp;
static inline f32 SoundRampValue(SoundRamp *r) {
    if (r->elapsed >= r->duration) return r->end;
    return r->start + ((f32)r->elapsed * (r->end-r->start))/(f32)r->duration;
}
static inline void SoundRampSet(SoundRamp *r, f32 target, s32 duration) {
    r->start = SoundRampValue(r);
    r->end = target;
    r->duration = duration;
    r->elapsed = 0;
}
static inline void StopVoiceRamp(void *arg0) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 s32 inner;
 void *obj;
 u16 *dst;
 u16 nv;
 inner=OSDisableInterrupts();
 obj=M2C_FIELD(arg0,void **,0);
 if(obj==NULL) OSRestoreInterrupts(inner);
 else {
 nv=M2C_FIELD(arg0,volatile u16 *,8) + M2C_FIELD(obj,s16 *,0x94)*0x60;
 dst=(u16 *)((u8 *)M2C_FIELD(arg0,void * volatile *,0) + 0x92);
 M2C_FIELD(arg0,volatile u16 *,8)=nv;
 *dst=M2C_FIELD(arg0,volatile u16 *,8);
 M2C_FIELD(M2C_FIELD(arg0,void **,0),u16 *,0x94)=0;
 obj=M2C_FIELD(arg0,void **,0);
 M2C_FIELD(obj,u32 *,0x1C)|=0x100;
 OSRestoreInterrupts(inner);
 }

}

static inline void SetVoiceAddress(void *arg0, u32 value) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 s32 inner;
 void *obj;
    inner=OSDisableInterrupts();
    obj=M2C_FIELD(arg0,void **,0);
    if(!obj) OSRestoreInterrupts(inner);
    else {
        M2C_FIELD(obj,u16 *,0x9A)=value>>16;
        M2C_FIELD(M2C_FIELD(arg0,void **,0),u16 *,0x9C)=value;
        obj=M2C_FIELD(arg0,void **,0);
        if(!(M2C_FIELD(obj,u32 *,0x1C)&0x400)) M2C_FIELD(obj,u32 *,0x1C)|=0x1000;
        OSRestoreInterrupts(inner);
    }
}


typedef struct {
    u8 type;
    u8 kind;
    u8 pad[2];
    s32 offset;
} BankEntry;
typedef struct {
    u32 unk0, unk4;
    s32 count;
    BankEntry entries[1];
} BankTable;

typedef struct Color6 {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    f32 e;
    f32 f;
} Color6;

static inline void Color6_Init(Color6 *self, f32 one, f32 zero) {
    self->a = one;
    self->b = one;
    self->c = zero;
    self->d = zero;
    self->e = zero;
    self->f = zero;
}

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} BankHeader;

typedef struct {
    BankHeader *unk0;
    void *unk4;
    void *unk8;
} BankReader;

typedef struct {
    u16 value;
    u16 zero;
} U16Pair;

#pragma push
#pragma pack(1)
typedef struct { u16 a0,a1,a2,a3,a4,a5,a6,a7,a8,a9,a10,a11; } P12;
#pragma pop

static inline void CallWithPairs(void *arg0, u16 v0, u16 v1, u16 v2, u16 v3, u16 v4, u16 v5, u16 v6, u16 v7) {
    M2C_UNK SetVoiceRmtMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC11_AXPBRMTMIX();
    U16Pair buf[8];

    buf[0].value = v0;
    buf[0].zero = 0;
    buf[1].value = v1;
    buf[1].zero = 0;
    buf[2].value = v2;
    buf[2].zero = 0;
    buf[3].value = v3;
    buf[3].zero = 0;
    buf[4].value = v4;
    buf[4].zero = 0;
    buf[5].value = v5;
    buf[5].zero = 0;
    buf[6].value = v6;
    buf[6].zero = 0;
    buf[7].value = v7;
    buf[7].zero = 0;
    SetVoiceRmtMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC11_AXPBRMTMIX(arg0, buf);
}

static inline void SetFieldE2(void *arg0, void *data) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *memcpy(void *, const void *, unsigned long);
    s32 level = OSDisableInterrupts();
    void *obj = M2C_FIELD(arg0, void **, 0);

    if (obj == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    memcpy((u8 *)obj + 0xE2, data, 8);
    M2C_FIELD(arg0, u32 *, 4) |= 0x80000;
    OSRestoreInterrupts(level);
}

static inline void SetFieldE6(void *arg0, u16 a, u16 b) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();
    void *obj = M2C_FIELD(arg0, void **, 0);

    if (obj == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(obj, u16 *, 0xE6) = a;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xE8) = b;
    M2C_FIELD(arg0, u32 *, 4) |= 0x100000;
    OSRestoreInterrupts(level);
}

static inline s32 IsValidBankHeader(BankHeader *header) {
    if (header->signature != 0x52424E4B) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x102;
}

typedef struct { u16 x, y, z; } UnkU16x3;

static inline void SetFieldDC(void *arg0, UnkU16x3 *v) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void *memcpy(void *, const void *, u32);
    s32 level = OSDisableInterrupts();
    u8 *obj = M2C_FIELD(arg0, u8 **, 0);

    if (obj == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    memcpy(obj + 0xDC, v, 6);
    M2C_FIELD(arg0, u32 *, 4) |= 0x40000;
    OSRestoreInterrupts(level);
}

static inline void SetField96(void *arg0, s16 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();
    void *obj = M2C_FIELD(arg0, void **, 0);

    if (obj == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(obj, s16 *, 0x96) = arg1;
    obj = M2C_FIELD(arg0, void **, 0);
    if (!(M2C_FIELD(obj, u32 *, 0x1C) & 0x400)) {
        M2C_FIELD(obj, u32 *, 0x1C) |= 0x800;
    }
    OSRestoreInterrupts(level);
}

static inline u32 CalcField9E(s32 mode, u32 arg1, u32 arg2) {
    u32 value;

    if (arg1 != 0) {
        arg1 += 0x80000000;
    }
    value = 0;
    switch (mode) {
    case 3:
        value = (arg2 - 1) % 14 + arg1 * 2 + ((arg2 - 1) / 14) * 16 + 2;
        break;
    case 2:
        value = arg1 + arg2 - 1;
        break;
    case 1:
        value = arg2 + (arg1 >> 1) - 1;
        break;
    }
    return value;
}

static inline void SetField9E(void *arg0, u32 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();

    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x9E) = arg1 >> 16;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0xA0) = arg1;
    if (!(M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0x1C) & 0x400)) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u32 *, 0x1C) |= 0x2000;
    }
    OSRestoreInterrupts(level);
}

static inline s32 InRangeU32(u32 lo, u32 x, u32 hi) {
    return lo <= x && x <= hi;
}

#pragma cplusplus on
struct VAlloc {
    virtual void slot0();
    virtual void *alloc(s32);
    virtual void slot2();
    virtual s32 align(void *, s32);
};
struct VObj {
    virtual void slot0();
    virtual void slot1();
    virtual bool slot2(s32, s32);
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void *slot7();
};
#pragma cplusplus reset



#pragma opt_propagation off
void * __ct__Q44nw4r3snd6detail7AxVoiceFv(void *arg0);
#pragma opt_propagation reset
void * __dt__Q34nw4r2ut12LinkListNodeFv(void *arg0, s32 arg1);

void Setup__Q44nw4r3snd6detail7AxVoiceFPCvQ34nw4r3snd12SampleFormati(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 OSDisableInterrupts();

#pragma push
#pragma opt_common_subs off
s32 IsPlayFinished__Q44nw4r3snd6detail7AxVoiceCFv(void *arg0);
#pragma pop
#pragma cplusplus on
extern "C" void SetLoopStart__Q44nw4r3snd6detail7AxVoiceFPCvUl(void *arg0, u32 arg1, u32 arg2);
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SetLoopEnd__Q44nw4r3snd6detail7AxVoiceFPCvUl(void *arg0, u32 arg1, u32 arg2);
#pragma cplusplus reset
void SetLoopFlag__Q44nw4r3snd6detail7AxVoiceFb(void *arg0, s16 arg1);
s32 OSDisableInterrupts();

#pragma cplusplus on
extern "C" void StopAtPoint__Q44nw4r3snd6detail7AxVoiceFPCvUl(void *arg0,u32 arg1,u32 arg2);
#pragma cplusplus reset
#pragma opt_propagation reset

s32 IsDataAddressCoverd__Q44nw4r3snd6detail7AxVoiceCFPCvPCv(void *arg0, u32 arg1, u32 arg2);
s32 OSDisableInterrupts();

#pragma push
#pragma opt_propagation off
s32 GetCurrentPlayingSample__Q44nw4r3snd6detail7AxVoiceCFv(void *arg0);
#pragma pop
void VoiceCallback__Q44nw4r3snd6detail7AxVoiceFPv(void *arg0);
s32 OSDisableInterrupts();
void *GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv();

s32 GetSampleByDspAddress__Q44nw4r3snd6detail7AxVoiceFPCvUlQ34nw4r3snd12SampleFormat(s32 arg0, s32 arg1, s32 arg2);

void SetPriority__Q44nw4r3snd6detail7AxVoiceFUl(void *arg0);

void SetVoiceType__Q44nw4r3snd6detail7AxVoiceFQ54nw4r3snd6detail7AxVoice9VoiceType(void *arg0, s16 arg1);
s32 OSDisableInterrupts();

void EnableRemote__Q44nw4r3snd6detail7AxVoiceFb(void *arg0, s16 arg1);
s32 OSDisableInterrupts();

#pragma push
#pragma cplusplus on
#pragma optimization_level 4
#pragma opt_propagation on
#pragma opt_lifetimes off
extern "C" void ResetDelta__Q44nw4r3snd6detail7AxVoiceFv(void *arg0);
#pragma opt_lifetimes reset
extern "C" void SetAddr__Q44nw4r3snd6detail7AxVoiceFbPCvUlUlUl(VoiceAddressState *arg0, s16 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5);

#pragma pop
void SetSrcType__Q44nw4r3snd6detail7AxVoiceFQ54nw4r3snd6detail7AxVoice7SrcTypef(void *arg0, s32 arg1, f32 arg2);

#pragma push
#pragma optimization_level 2
void SetAdpcm__Q44nw4r3snd6detail7AxVoiceFPCQ34nw4r3snd10AdpcmParam(void *arg0, u16 *arg1);
#pragma pop
s32 IsNeedNextUpdate__Q44nw4r3snd6detail7AxVoiceCFRCQ54nw4r3snd6detail7AxVoice8MixParam(void *arg0, void *arg1);

void SetAdpcmLoop__Q44nw4r3snd6detail7AxVoiceFPCQ44nw4r3snd6detail14AdpcmLoopParam(void *arg0, u16 *arg1);
s32 OSDisableInterrupts();

#pragma cplusplus on
extern "C" M2C_UNK SetVoiceMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC8_AXPBMIXb(void*,void*,s32);
#pragma cplusplus on
extern "C" s32 SetMix__Q44nw4r3snd6detail7AxVoiceFRCQ54nw4r3snd6detail7AxVoice8MixParam(void *arg0, void *arg1);
#pragma cplusplus reset
#pragma cplusplus reset
void SetRmtMix__Q44nw4r3snd6detail7AxVoiceFRCQ54nw4r3snd6detail7AxVoice14RemoteMixParam(void *arg0, const u16 *arg1);

#pragma cplusplus on
extern "C" void SetSrc__Q44nw4r3snd6detail7AxVoiceFfb(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void SetVe__Q44nw4r3snd6detail7AxVoiceFff(void *arg0, f32 farg0, f32 farg1);

void SetLpf__Q44nw4r3snd6detail7AxVoiceFUs(void *arg0, u32 arg1);

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void SetBiquad__Q44nw4r3snd6detail7AxVoiceFUcf(void *arg0,s32 arg1,f32 farg0);
#pragma cplusplus reset
#pragma global_optimizer reset
void SetRemoteFilter__Q44nw4r3snd6detail7AxVoiceFUc(void *arg0,s32 arg1);

#pragma opt_common_subs off
void CalcOffsetAdpcmParam__Q44nw4r3snd6detail7AxVoiceFPUsPUsPUsUlPCvRCQ34nw4r3snd10AdpcmParam(u16 *arg0,u16 *arg1,u16 *arg2,u32 arg3,u32 arg4,u16 *arg5);
#pragma opt_common_subs reset
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_lifetimes off
void Sync__Q44nw4r3snd6detail17AxVoiceParamBlockFv(void *arg0);
#pragma pop
#pragma global_optimizer off

#pragma global_optimizer reset
#pragma opt_propagation off
void Set__Q44nw4r3snd6detail17AxVoiceParamBlockFP6_AXVPB(void *arg0, s32 arg1);
#pragma opt_propagation reset

M2C_UNK SetVoiceMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC8_AXPBMIXb(void *arg0, void *arg1, s32 arg2);
#define M(b) if ((*d++ = *s++) != 0) mask |= b;
#undef M

M2C_UNK SetVoiceSrcType__Q44nw4r3snd6detail17AxVoiceParamBlockFUl(void *arg0, u32 arg1);

M2C_UNK SetVoiceRmtMix__Q44nw4r3snd6detail17AxVoiceParamBlockFRC11_AXPBRMTMIX(void *arg0, u16 *arg1);

#pragma cplusplus on
extern "C" void SetVoiceRmtIIRCoefs__Q44nw4r3snd6detail17AxVoiceParamBlockFUse(void *arg0, u32 arg1, ...);
#pragma cplusplus reset
void * GetInstance__Q44nw4r3snd6detail14AxVoiceManagerFv(void);

void * __dt__Q44nw4r3snd6detail14AxVoiceManagerFv(void *arg0, s32 arg1);
void fn_8000D810();

s32 GetRequiredMemSize__Q44nw4r3snd6detail14AxVoiceManagerFi(s32 arg0, s32 arg1);

#pragma dont_inline on
void Setup__Q44nw4r3snd6detail14AxVoiceManagerFPvUl(u8 *arg0, u8 *arg1, u32 arg2);

static inline u8 *GetGlobalVoicePool(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    extern u8 lbl_8048BEB0[];
    extern u8 lbl_8048BEBC[];
    extern s8 lbl_80570170;
    u8 *self;
    u8 *list0, *list1, *list2;
    if (lbl_80570170 == 0) {
        self = lbl_8048BEBC;
        list0 = self + 4; list1 = self + 0x10; list2 = self + 0x1C;
        *(s32 *) (list0 - 4) = 0;
        M2C_FIELD(self, void **, 4) = list0;
        M2C_FIELD(self, void **, 8) = list0;
        M2C_FIELD(self, s32 *, 0xC) = 0;
        M2C_FIELD(self, void **, 0x10) = list1;
        M2C_FIELD(self, void **, 0x14) = list1;
        M2C_FIELD(self, s32 *, 0x18) = 0;
        M2C_FIELD(self, void **, 0x1C) = list2;
        M2C_FIELD(self, void **, 0x20) = list2;
        M2C_FIELD(self, s8 *, 0x24) = 0;
        __register_global_object(self, __dt__Q44nw4r3snd6detail14AxVoiceManagerFv, lbl_8048BEB0);
        lbl_80570170 = 1;
    }
    return lbl_8048BEBC;
}

static inline void PoolReturnVoice(u8 *pool, u8 *voice) {
    M2C_UNK fn_802B1960(void *, void *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *sp;
    u8 *link;
    s32 level;
    __dt__Q34nw4r2ut12LinkListNodeFv(voice, -1);
    level = OSDisableInterrupts();
    if (voice[0x1D]) { link = voice + 0x40; fn_802B1960(pool + 0x18, link); }
    else { link = voice + 0x40; fn_802B1960(pool, link); }
    sp = pool + 0x10;
    fn_802B1930(pool + 0xC, &sp, link);
    OSRestoreInterrupts(level);
}

#pragma push
#pragma opt_lifetimes off
void * AcquireAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFUlPFPQ44nw4r3snd6detail7AxVoiceQ54nw4r3snd6detail7AxVoice21AxVoiceCallbackStatusPv_vPv(void *arg0, s32 arg1, s32 arg2, s32 arg3);
#pragma pop

#pragma optimization_level 3
void FreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(void *arg0, void *arg1);
#pragma optimization_level reset
M2C_UNK ReserveForFreeAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFPQ44nw4r3snd6detail7AxVoice(void *arg0, void *arg1);

#pragma push
#pragma opt_lifetimes off
void FreeAllReservedAxVoice__Q44nw4r3snd6detail14AxVoiceManagerFv(void *arg0);
#pragma pop
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset
#pragma dont_inline reset

void * fn_80297E30(void *arg0);

void * fn_80297E70(void *arg0, s32 arg1);

#pragma global_optimizer off
void * fn_80297EB0(void **arg0, const void *arg1);
#pragma global_optimizer reset
M2C_UNK fn_802980B0(void *arg0, void *arg1);

s32 fn_80298140(void *arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80298250(void **arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);

#pragma cplusplus on
extern "C" s32 fn_802AFB70(u8,s32,void*);
extern "C" BankEntry * fn_802983F0(void *arg0, const BankEntry *arg1, s32 arg2);

extern "C" M2C_UNK fn_802AFBA0(void *, s32);
extern "C" s32 fn_802AFC20(void *, u32);
extern "C" M2C_UNK fn_802AFCB0(void *, s32);
extern "C" M2C_UNK fn_802AFCD0(void *, s32);
extern "C" s32 fn_802AFCE0(void *, void *, s32);
extern "C" s32 fn_80298510(void *arg0, void *arg1, s32 *arg2, s32 arg3, void **arg4);

#pragma cplusplus reset
#pragma cplusplus off
M2C_UNK fn_80298770();
#pragma cplusplus reset
/* nw4r::snd::detail::PlayerParamSet::Init (snd_BasicPlayer.cpp; this file is that one, 0x80298770-0x802989B0).
   Written with Skyward Sword's (zeldaret/ss, CC0) loops and literals: its {1.0f, 0.0f} are this file's .sdata2. */
typedef struct {
    f32 volume, pitch, pan, surroundPan, fxSend, lpf;
} VoiceOutParamC;
typedef struct {
    f32 volume, pitch, pan, surroundPan, lpfFreq, biquadValue;
    u8 biquadType, remoteFilter;
    s32 outputLineFlag;
    f32 mainOutVolume, mainSend;
    s32 panMode, panCurve;
    f32 fxSend[3];
    f32 remoteOutVolume[4];
    VoiceOutParamC voiceOutParam[4];
} PlayerParamSetC;
M2C_UNK fn_80298770(PlayerParamSetC *self) {
    int i;

    self->volume = 1.0f;
    self->pitch = 1.0f;
    self->pan = 0.0f;
    self->surroundPan = 0.0f;
    self->lpfFreq = 0.0f;
    self->biquadType = 0;
    self->biquadValue = 0.0f;
    self->remoteFilter = 0;
    self->outputLineFlag = 1;
    self->mainOutVolume = 1.0f;
    self->mainSend = 0.0f;
    self->panMode = 0;
    self->panCurve = 0;

    for (i = 0; i < 3; i++)
        self->fxSend[i] = 0.0f;

    for (i = 0; i < 4; i++)
        self->remoteOutVolume[i] = 1.0f;

    for (i = 0; i < 4; i++) {
        VoiceOutParamC *param = &self->voiceOutParam[i];

        param->volume = 1.0f;
        param->pitch = 1.0f;
        param->pan = 0.0f;
        param->surroundPan = 0.0f;
        param->fxSend = 0.0f;
        param->lpf = 0.0f;
    }
}

#pragma optimize_for_size on
#pragma opt_common_subs off
#pragma cplusplus off
void * fn_80298840(void *arg0);
#pragma cplusplus reset
void *fn_80298840(void *arg0) {
M2C_UNK fn_80298770();
extern u8;
extern void *lbl_804158D0[];
extern f32 lbl_80575018,lbl_8057501C;
Color6 *p,*end;
f32 zero,one;
zero=0.0f;one=1.0f;
M2C_FIELD(arg0,void**,0)=lbl_804158D0;
Color6_Init((Color6*)((u8*)arg0+0x50),one,zero);
p=(Color6*)((u8*)arg0+0x68);end=(Color6*)((u8*)arg0+0xB0);
if(p<end) for(;p<end;p++) Color6_Init(p,one,zero);
fn_80298770((s32)arg0+4);
M2C_FIELD(arg0,s32*,0xB0)=-1;
fn_80298770((s32)arg0+4);
return arg0;
}
#pragma opt_common_subs reset
#pragma optimize_for_size reset
#pragma cplusplus off
void fn_80298900(s32 arg0);
#pragma cplusplus reset
void fn_80298900(s32 arg0) {
    M2C_UNK fn_80298770();
    fn_80298770(arg0 + 4);
}

#pragma cplusplus off
void fn_80298910(s32 arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_80298910(s32 arg0, s32 arg1, f32 farg0) {
    M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x34) = farg0;
}

#pragma cplusplus off
f32 fn_80298920(s32 arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_80298920(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x34);
}

#pragma cplusplus off
void fn_80298930(void *arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_80298930(void *arg0, s32 arg1, f32 farg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = arg1;
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
}

#pragma cplusplus off
void fn_80298940(void *arg0, s32 arg1);
#pragma cplusplus reset
void fn_80298940(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1D) = arg1;
}

#pragma cplusplus off
void fn_80298950(s32 arg0, s32 arg1, f32 farg0);
#pragma cplusplus reset
void fn_80298950(s32 arg0, s32 arg1, f32 farg0) {
    M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x40) = farg0;
}

#pragma cplusplus off
f32 fn_80298960(s32 arg0, s32 arg1);
#pragma cplusplus reset
f32 fn_80298960(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x40);
}

#pragma cplusplus off
void * fn_80298970(void *arg0, s32 arg1);
#pragma cplusplus reset
void *fn_80298970(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void __ct__Q44nw4r3snd6detail10BasicSoundFii(void *arg0, s8 arg1, s32 arg2);

void InitParam__Q44nw4r3snd6detail10BasicSoundFv(void *arg0);

void StartPrepared__Q44nw4r3snd6detail10BasicSoundFv(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK fn_802A6F80(s32,void *);
extern "C" void Stop__Q44nw4r3snd6detail10BasicSoundFi(SoundState *arg0,s32 arg1);
#pragma cplusplus reset

void Pause__Q44nw4r3snd6detail10BasicSoundFbi(void *arg0,s32 arg1,s32 arg2);

s32 IsPause__Q44nw4r3snd6detail10BasicSoundCFv(void *arg0);

#pragma cplusplus on
extern "C" void Update__Q44nw4r3snd6detail10BasicSoundFv(SoundState *arg0);
#pragma cplusplus reset

void UpdateMoveValue__Q44nw4r3snd6detail10BasicSoundFv(void *arg0);

#pragma cplusplus on
extern "C" f32 fn_802A6F70(void *,s32);
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma cplusplus on
#pragma dont_inline on
#pragma opt_common_subs off
extern "C" void UpdateParam__Q44nw4r3snd6detail10BasicSoundFv(SoundState *arg0);
#pragma dont_inline off
#pragma cplusplus off
#pragma opt_common_subs reset
#pragma cplusplus on
extern "C" M2C_UNK fn_802A6B00(s32);
extern "C" void fn_802A7740(s32,void*);
extern "C" void fn_802A7410(s32,void*);
extern "C" void fn_8029C390(s32,void*);
extern "C" void Shutdown__Q44nw4r3snd6detail10BasicSoundFv(SoundState *arg0);
#pragma cplusplus reset

void AttachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(void *arg0, s32 arg1);

void DetachPlayerHeap__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail10PlayerHeap(void *arg0);

void AttachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(void *arg0, s32 arg1);

void DetachSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd11SoundPlayer(void *arg0);

void AttachSoundActor__Q44nw4r3snd6detail10BasicSoundFPQ34nw4r3snd10SoundActor(void *arg0, s32 arg1);

void AttachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(void *arg0, s32 arg1);

void DetachExternalSoundPlayer__Q44nw4r3snd6detail10BasicSoundFPQ44nw4r3snd6detail19ExternalSoundPlayer(void *arg0);

u8 GetVoiceOutCount__Q44nw4r3snd6detail10BasicSoundCFv(void *arg0);

static inline f32 fn_lerpCurrent(const u8 *arg0) {
    s32 max = *(const s32 *)(arg0 + 0xA8);
    s32 cur = *(const s32 *)(arg0 + 0xAC);
    if (cur >= max) {
        return *(const f32 *)(arg0 + 0xA4);
    }
    return *(const f32 *)(arg0 + 0xA0) + ((f32)cur * (*(const f32 *)(arg0 + 0xA4) - *(const f32 *)(arg0 + 0xA0))) / (f32)max;
}

#pragma cplusplus on
struct V2C {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void update();
};
extern "C" M2C_UNK fn_802A6F80(s32, void *);
extern "C" void SetPlayerPriority__Q44nw4r3snd6detail10BasicSoundFi(V2C *arg0, s8 arg1);
#pragma cplusplus reset

void OnUpdatePlayerPriority__Q44nw4r3snd6detail10BasicSoundFv(void);

void SetInitialVolume__Q44nw4r3snd6detail10BasicSoundFf(void *arg0, f32 farg0);

void SetVolume__Q44nw4r3snd6detail10BasicSoundFfi(void *arg0, s32 arg1, f32 arg2);

#pragma cplusplus on
#pragma dont_inline on
extern "C" void SetRemoteFilter__Q44nw4r3snd6detail10BasicSoundFi(VObj *arg0, s32 arg1);
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(VObj *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void SetPanCurve__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd8PanCurve(VObj *arg0, s32 arg1);

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
#pragma push
#pragma opt_common_subs off
extern "C" void SetAmbientInfo__Q44nw4r3snd6detail10BasicSoundFRCQ54nw4r3snd6detail10BasicSound11AmbientInfo(void *__restrict arg0, void *__restrict arg1);
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_80299EC0(VObj **arg0, s32 arg1);
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset


s32 fn_80299F00(void *arg0);

void fn_80299F20(void *arg0);

#pragma cplusplus on
extern "C" void fn_80299F30(VObj *arg0, s32 arg1);
#pragma cplusplus reset

void * fn_80299F70(void *arg0, s32 arg1);

M2C_UNK * fn_80299FB0(void);


#pragma push
#pragma cplusplus off
#pragma explicit_zero_data on
__declspec(section ".data") void *lbl_804158D0[10] = { 0, 0, &fn_80298970, 0, 0, 0, 0, 0, 0, 0 };
#pragma pop
