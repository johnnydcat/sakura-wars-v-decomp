/* Functions from 0x80294920 to 0x80299FC0, found by decomp-toolkit. */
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
extern "C" VoiceFilter *lbl_8048BBA0[128];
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
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32); u32 fn_802158B4(f32); extern const f32 lbl_80574FE8;
s32 inner; void *obj; u32 value;
inner=OSDisableInterrupts();
obj=M2C_FIELD(arg0,void**,0);
if(obj==NULL) OSRestoreInterrupts(inner);
else {
value=fn_802158B4(lbl_80574FE8*ratio);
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
 inner=OSDisableInterrupts();
 obj=M2C_FIELD(arg0,void **,0);
 if(obj==NULL) OSRestoreInterrupts(inner);
 else {
 M2C_FIELD(arg0,u16 *,8)+=M2C_FIELD(obj,s16 *,0x94)*0x60;
 M2C_FIELD(M2C_FIELD(arg0,void **,0),u16 *,0x92)=M2C_FIELD(arg0,u16 *,8);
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
    M2C_UNK fn_80297320();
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
    fn_80297320(arg0, buf);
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
void *fn_80294920(void *arg0) {
    u32 zero = 0;

    M2C_FIELD(arg0, u16 *, 8) = 0x8000;
    M2C_FIELD(arg0, u32 *, 0) = zero;
    M2C_FIELD(arg0, u32 *, 4) = zero;
    M2C_FIELD(arg0, u8 *, 0xC) = 0;
    M2C_FIELD(arg0, u16 *, 0xE) = 0x8000;
    M2C_FIELD(arg0, u16 *, 0xA) = zero;
    M2C_FIELD(arg0, u32 *, 0x10) = zero;
    M2C_FIELD(arg0, u8 *, 0x1C) = 0;
    M2C_FIELD(arg0, u8 *, 0x1D) = 0;
    M2C_FIELD(arg0, u32 *, 0x38) = zero;
    M2C_FIELD(arg0, u32 *, 0x3C) = zero;
    M2C_FIELD(arg0, u32 *, 0x40) = zero;
    M2C_FIELD(arg0, u32 *, 0x44) = zero;
    return arg0;
}
#pragma opt_propagation reset
void *fn_80294970(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void fn_802949B0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void *memset(void *, s32, u32);
    s32 level = OSDisableInterrupts();

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    M2C_FIELD(arg0, s32 *, 0x18) = arg3;
    memset((char *) arg0 + 0x1E, 0, 0x18);
    M2C_FIELD(arg0, u8 *, 0x1C) = 1;
    OSRestoreInterrupts(level);
}

#pragma push
#pragma opt_common_subs off
s32 fn_80294A30(void *arg0) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 void *fn_802939F0(void);
 void *fn_80294050(void *);
 s32 enabled,format;
 u32 pos,base,end,address;
 void *p;
 enabled=OSDisableInterrupts();
 if(!M2C_FIELD(arg0,s32 *,0x10)) {OSRestoreInterrupts(enabled); return 0;}
 p=M2C_FIELD(arg0,void **,0);
 if(p) pos=(M2C_FIELD(p,u16 *,0xA2)<<16)+M2C_FIELD(p,u16 *,0xA4); else pos=0;
 address=(u32)fn_80294050(fn_802939F0());
 format=M2C_FIELD(arg0,s32 *,0x14);
 if(address) address+=0x80000000;
 base=0;
 switch(format) {
 case 3: base=address*2+2; break;
 case 2: base=address; break;
 case 1: base=address>>1; break;
 }
 switch(M2C_FIELD(arg0,s32 *,0x14)) {
 case 3: end=base+0x200; break;
 case 2: end=base+0x100; break;
 case 1: end=base+0x80; break;
 default: OSRestoreInterrupts(enabled); return 0;
 }
 if(base<=pos && pos<end) {OSRestoreInterrupts(enabled); return 1;}
 OSRestoreInterrupts(enabled); return 0;
}
#pragma pop
#pragma cplusplus on
extern "C" void fn_80294B70(void *arg0, u32 arg1, u32 arg2) {
 ScopedInterruptLock level;
 s32 format;
 u32 value;
 if (!M2C_FIELD(arg0,void **,0)) return;
 format=M2C_FIELD(arg0,s32 *,0x14);
 if(arg1) arg1+=0x80000000;
 value=0;
 switch(format) {
 case 3: value=arg1*2 + arg2%14 + (arg2/14)*16 + 2; break;
 case 2: value=arg1+arg2; break;
 case 1: value=(arg1>>1)+arg2; break;
 }
 SetVoiceAddress(arg0,value);
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80294C90(void *arg0, u32 arg1, u32 arg2) {
    ScopedInterruptLock level;
    s32 mode;
    u32 value;
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        return;
    }
    mode = M2C_FIELD(arg0, s32 *, 0x14);
    if (arg1 != 0) arg1 += 0x80000000;
    value = 0;
    switch (mode) {
    case 3: value = (arg2 - 1) % 14 + arg1 * 2 + ((arg2 - 1) / 14) * 16 + 2; break;
    case 2: value = arg1 + arg2 - 1; break;
    case 1: value = arg2 + (arg1 >> 1) - 1; break;
    }
    SetField9E(arg0, value);
}
#pragma cplusplus reset
void fn_80294DC0(void *arg0, s16 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();

    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    SetField96(arg0, arg1);
    OSRestoreInterrupts(level);
}

void fn_80294E60(void *arg0,u32 arg1,u32 arg2) {
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 void *fn_802939F0(void);
 void *fn_80294050(void*);
 u32 base,end,address;
 s32 level,format;
 format=OSDisableInterrupts();
 level=format;
 if(!M2C_FIELD(arg0,void**,0)) { OSRestoreInterrupts(level);return; }
 address=(u32)fn_80294050(fn_802939F0());
 format=M2C_FIELD(arg0,s32*,0x14);
 if(address) address+=0x80000000;
 base=0;
 switch(format) {
 case 3: base=address*2+2;break;
 case 2: base=address;break;
 case 1: base=address>>1;break;
 }
 end=CalcField9E(format,arg1,arg2);
 SetVoiceAddress(arg0,base);
 SetField9E(arg0,end);
 SetField96(arg0,0);
 OSRestoreInterrupts(level);
}
#pragma opt_propagation reset

s32 fn_80295060(void *arg0, u32 arg1, u32 arg2) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level = OSDisableInterrupts();
    u32 value;
    s32 inRange;
    s32 result;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    value = M2C_FIELD(arg0, u32 *, 0x10);
    result = 0;
    if (value != 0) {
        inRange = (arg1 <= value && value <= arg2) ? 1 : 0;
        if (inRange != 0) {
            result = 1;
        }
    }
    OSRestoreInterrupts(level);
    return result;
}

#pragma push
#pragma opt_propagation off
s32 fn_80295100(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_80294A30(void *);
    s32 format,enabled;
    u32 pos,address,offset;
 s32 result;
    void *p;
    enabled=OSDisableInterrupts();
    if(!M2C_FIELD(arg0,void **,0)) { OSRestoreInterrupts(enabled); return 0; }
    if(!M2C_FIELD(arg0,s32 *,0x10)) { OSRestoreInterrupts(enabled); return 0; }
    if(fn_80294A30(arg0)) {
        p=M2C_FIELD(arg0,void **,0);
        if(p) pos=(M2C_FIELD(p,u16 *,0x9E)<<16)+M2C_FIELD(p,u16 *,0xA0); else pos=0;
        address=M2C_FIELD(arg0,u32 *,0x10);
        format=M2C_FIELD(arg0,s32 *,0x14);
        if(address) address+=0x80000000;
        result=0;
        switch(format) {
        case 3: offset=pos-address*2; result=(offset&15)+(offset>>4)*14-2; break;
        case 2: result=pos-address; break;
        case 1: result=pos-(address>>1); break;
        }
        { s32 saved=enabled; enabled=result+1;
        OSRestoreInterrupts(saved);
        return enabled; }

    }
    p=M2C_FIELD(arg0,void **,0);
    if(p) pos=(M2C_FIELD(p,u16 *,0xA2)<<16)+M2C_FIELD(p,u16 *,0xA4); else pos=0;
    address=M2C_FIELD(arg0,u32 *,0x10);
    format=M2C_FIELD(arg0,s32 *,0x14);
    if(address) address+=0x80000000;
    result=0;
    switch(format) {
    case 3: offset=pos-address*2; result=(offset&15)+(offset>>4)*14-2; break;
    case 2: result=pos-address; break;
    case 1: result=pos-(address>>1); break;
    }
    OSRestoreInterrupts(enabled);
    return result;
}
#pragma pop
void fn_802952B0(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void *fn_802976A0();
    M2C_UNK fn_80297C20(void *, void *);
    s32 temp_r31;
    void *temp_r30;

    temp_r31 = OSDisableInterrupts();
    temp_r30 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(temp_r30, s32 *, 0) = 0;
    M2C_FIELD(temp_r30, s32 *, 4) = 0;
    fn_80297C20(fn_802976A0(), temp_r30);
    OSRestoreInterrupts(temp_r31);
}

s32 fn_80295310(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r3;
    u32 temp_r4;

    var_r3 = arg0;
    if (var_r3 != 0) {
        var_r3 += 0x80000000;
    }
    var_r0 = 0;
    switch (arg2) {                                 /* irregular */
    case 3:
        temp_r4 = arg1 - (var_r3 * 2);
        var_r0 = ((temp_r4 & 0xF) + ((temp_r4 >> 4U) * 0xE)) - 2;
        break;
    case 2:
        var_r0 = arg1 - var_r3;
        break;
    case 1:
        var_r0 = arg1 - ((u32) var_r3 >> 1U);
        break;
    }
    return var_r0;
}

void fn_80295380(void *arg0) {
    void fn_8035AA80(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0);
    if (temp == 0) {
        return;
    }
    fn_8035AA80(temp);
}

void fn_802953A0(void *arg0, s16 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void *temp_r4;

    level = OSDisableInterrupts();
    temp_r4 = M2C_FIELD(arg0, void **, 0);
    if (temp_r4 == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(temp_r4, s16 *, 0x3A) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 8);
    OSRestoreInterrupts(level);
}

void fn_80295400(void *arg0, s16 arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    void *temp_r4;

    level = OSDisableInterrupts();
    temp_r4 = M2C_FIELD(arg0, void **, 0);
    if (temp_r4 == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(temp_r4, s16 *, 0xFE) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x800000);
    OSRestoreInterrupts(level);
}

#pragma push
#pragma cplusplus on
#pragma optimization_level 4
#pragma opt_propagation on
extern "C" void fn_80295460(void *arg0) {
 M2C_UNK fn_80296FC0(void *,void *,s32);
 U16Pair buf[12];
 s32 inner;
 ScopedInterruptLock outer;
 void *obj;
 if(M2C_FIELD(arg0,void **,0)==NULL) {return;}
 inner=OSDisableInterrupts();
 obj=M2C_FIELD(arg0,void **,0);
 if(obj==NULL) OSRestoreInterrupts(inner);
 else {
 u16 *dst;
 u16 nv = M2C_FIELD(arg0,volatile u16 *,8) + M2C_FIELD(obj,s16 *,0x94)*0x60;
 dst = (u16 *)((u8 *)M2C_FIELD(arg0,void * volatile *,0) + 0x92);
 M2C_FIELD(arg0,volatile u16 *,8)=nv;
 *dst=M2C_FIELD(arg0,volatile u16 *,8);
 M2C_FIELD(M2C_FIELD(arg0,void **,0),u16 *,0x94)=0;
 obj=M2C_FIELD(arg0,void **,0);
 M2C_FIELD(obj,u32 *,0x1C)|=0x100;
 OSRestoreInterrupts(inner);
 }
 buf[0].value=M2C_FIELD(arg0,u16 *,0x1e); buf[0].zero=0;
buf[1].value=M2C_FIELD(arg0,u16 *,0x20); buf[1].zero=0;
buf[2].value=M2C_FIELD(arg0,u16 *,0x24); buf[2].zero=0;
buf[3].value=M2C_FIELD(arg0,u16 *,0x26); buf[3].zero=0;
buf[4].value=M2C_FIELD(arg0,u16 *,0x2a); buf[4].zero=0;
buf[5].value=M2C_FIELD(arg0,u16 *,0x2c); buf[5].zero=0;
buf[6].value=M2C_FIELD(arg0,u16 *,0x30); buf[6].zero=0;
buf[7].value=M2C_FIELD(arg0,u16 *,0x32); buf[7].zero=0;
buf[8].value=M2C_FIELD(arg0,u16 *,0x22); buf[8].zero=0;
buf[9].value=M2C_FIELD(arg0,u16 *,0x28); buf[9].zero=0;
buf[10].value=M2C_FIELD(arg0,u16 *,0x2e); buf[10].zero=0;
buf[11].value=M2C_FIELD(arg0,u16 *,0x34); buf[11].zero=0;
 fn_80296FC0(arg0,buf,1);
}
extern "C" void fn_802955B0(VoiceAddressState *arg0, s16 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5) {

u16 mode; u16 params[8]; u32 start,loop,end,p,base; s32 format; ScopedInterruptLock lock;

if(!arg0->voice){return;}
if(arg3>arg5){base=(u32)fn_80294050(fn_802939F0());format=arg0->format;arg1=0;
p=base; if(p) p+=0x80000000; start=0; switch(format){case 3: start=p*2+(0)%14+((0)/14)*16+2; break; case 2:start=p+(0);break;case 1:start=(p>>1)+(0);break;}p=base; if(p) p+=0x80000000; loop=0; switch(format){case 3: loop=p*2+(0)%14+((0)/14)*16+2; break; case 2:loop=p+(0);break;case 1:loop=(p>>1)+(0);break;}p=base; if(p) p+=0x80000000; end=0; switch(format){case 3: end=p*2+(1)%14+((1)/14)*16+2; break; case 2:end=p+(1);break;case 1:end=(p>>1)+(1);break;}
}else{
if(arg1){format=arg0->format;p=arg2; if(p) p+=0x80000000; loop=0; switch(format){case 3: loop=p*2+(arg4)%14+((arg4)/14)*16+2; break; case 2:loop=p+(arg4);break;case 1:loop=(p>>1)+(arg4);break;}}else{base=(u32)fn_80294050(fn_802939F0());format=arg0->format;p=base; if(p) p+=0x80000000; loop=0; switch(format){case 3: loop=p*2+(0)%14+((0)/14)*16+2; break; case 2:loop=p+(0);break;case 1:loop=(p>>1)+(0);break;}}
p=arg2; if(p) p+=0x80000000; start=0; switch(format){case 3: start=p*2+(arg3)%14+((arg3)/14)*16+2; break; case 2:start=p+(arg3);break;case 1:start=(p>>1)+(arg3);break;}p=arg2; if(p) p+=0x80000000; end=0; switch(format){case 3: end=p*2+(arg5-1)%14+((arg5-1)/14)*16+2; break; case 2:end=p+(arg5-1);break;case 1:end=(p>>1)+(arg5-1);break;}
}
params[0]=arg1;format=arg0->format;
switch(format){case 3:mode=0;break;case 2:mode=0x19;break;case 1:mode=0xA;break;default:mode=0;break;}
params[1]=mode;params[2]=loop>>16;params[3]=loop;params[4]=end>>16;params[5]=end;params[6]=start>>16;params[7]=start;
if(arg0->voice)fn_8035D890(arg0->voice,params);

}

#pragma pop
void fn_80295970(void *arg0, s32 arg1, f32 arg2) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_80297240(void *, u32);
    extern const f32 lbl_80574FC8;
    extern const f32 lbl_80574FCC;
    extern const f32 lbl_80574FD0;
    f32 ratio;
    s32 level;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        OSRestoreInterrupts(level);
        return;
    }
    if (arg1 == 5) {
        ratio = (arg2 * (f32) M2C_FIELD(arg0, s32 *, 0x18)) / lbl_80574FC8;
        if (ratio > lbl_80574FCC) {
            arg1 = 2;
        } else if (ratio > lbl_80574FD0) {
            arg1 = 3;
        } else {
            arg1 = 4;
        }
    }
    fn_80297240(arg0, arg1);
    OSRestoreInterrupts(level);
}

#pragma push
#pragma optimization_level 2
void fn_80295A50(void *arg0, u16 *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *memcpy(void *, const void *, u32);
    void *memset(void *, s32, u32);
    u16 buf[20];
    s32 outer, inner;
    void *obj;
    outer = OSDisableInterrupts();
    if (M2C_FIELD(arg0,s32 *,0) == 0) {
        OSRestoreInterrupts(outer);
        return;
    }
    switch (M2C_FIELD(arg0,s32 *,0x14)) {
    case 3: {
        u16 d, c, b, a;
        memcpy(buf,arg1,0x20);
        a=((volatile u16 *)arg1)[16]; b=((volatile u16 *)arg1)[17]; c=((volatile u16 *)arg1)[18]; d=((volatile u16 *)arg1)[19];
        ((volatile u16 *)buf)[16]=a; ((volatile u16 *)buf)[17]=b; ((volatile u16 *)buf)[18]=c; ((volatile u16 *)buf)[19]=d;
        break;
    }
    case 1:
        memset(buf,0,0x20);
        buf[16]=0x800;
        buf[17]=0;
        buf[18]=0;
        buf[19]=0;
        break;
    case 2:
        memset(buf,0,0x20);
        buf[16]=0x100;
        buf[17]=0;
        buf[18]=0;
        buf[19]=0;
        break;
    }
    inner=OSDisableInterrupts();
    obj=M2C_FIELD(arg0,void **,0);
    if(obj == NULL) OSRestoreInterrupts(inner);
    else {
        memcpy((char *)obj+0xA6,buf,0x28);
        M2C_FIELD(arg0,u32 *,4)|=0x8000;
        OSRestoreInterrupts(inner);
    }
    OSRestoreInterrupts(outer);
}
#pragma pop
s32 fn_80295BA0(void *arg0, void *arg1) {
    if ((u16) M2C_FIELD(arg0, u16 *, 0x1E) != (u16) M2C_FIELD(arg1, u16 *, 0)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x20) != (u16) M2C_FIELD(arg1, u16 *, 2)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x22) != (u16) M2C_FIELD(arg1, u16 *, 4)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x24) != (u16) M2C_FIELD(arg1, u16 *, 6)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x26) != (u16) M2C_FIELD(arg1, u16 *, 8)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x28) != (u16) M2C_FIELD(arg1, u16 *, 0xA)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x2A) != (u16) M2C_FIELD(arg1, u16 *, 0xC)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x2C) != (u16) M2C_FIELD(arg1, u16 *, 0xE)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x2E) != (u16) M2C_FIELD(arg1, u16 *, 0x10)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x30) != (u16) M2C_FIELD(arg1, u16 *, 0x12)) {
        return 1;
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x32) != (u16) M2C_FIELD(arg1, u16 *, 0x14)) {
        return 1;
    }
    return M2C_FIELD(arg0, u16 *, 0x34) != M2C_FIELD(arg1, u16 *, 0x16);
}

void fn_80295CD0(void *arg0, u16 *arg1) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void *memcpy(void *, const void *, u32);
    u16 buf[3];
    s32 level;
    s32 level2;
    u8 *obj;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 3) {
        u16 c;
        u16 b;
        u16 a;
        a = ((volatile u16 *)arg1)[0];
        b = ((volatile u16 *)arg1)[1];
        c = ((volatile u16 *)arg1)[2];
        ((volatile u16 *)buf)[0] = a;
        ((volatile u16 *)buf)[1] = b;
        ((volatile u16 *)buf)[2] = c;
    } else {
        buf[0] = 0;
        buf[1] = 0;
        buf[2] = 0;
    }
    level2 = OSDisableInterrupts();
    obj = M2C_FIELD(arg0, u8 **, 0);
    if (obj == NULL) {
        OSRestoreInterrupts(level2);
    } else {
        memcpy(obj + 0xDC, buf, 6);
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000;
        OSRestoreInterrupts(level2);
    }
    OSRestoreInterrupts(level);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80296FC0(void*,void*,s32);
#pragma cplusplus on
extern "C" s32 fn_80295DB0(void *arg0, void *arg1) {
s32 d1e,d20,d22,d24,d26,d28,d2a,d2c,d2e,d30,d32,d34;
s32 ret;
u16 target0;
U16Pair buf[12];
ScopedInterruptLock lock;
if(M2C_FIELD(arg0,void**,0)==NULL)return 0;
if(M2C_FIELD(arg0,u8*,0x1C)==0){
s32 flag;
flag=0;
if(M2C_FIELD(arg0,void**,0)!=NULL&&M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0x38)==1)flag=1;
if(flag)goto copied;
}
CopySnapshot95DB0((u8*)arg0+0x1E,arg1);
M2C_FIELD(arg0,u8*,0x1C)=0;
copied:
ret=fn_80295BA0(arg0,arg1);
buf[0].value=M2C_FIELD(arg0,u16*,0x1E);
target0=M2C_FIELD(arg1,u16*,0);
buf[1].value=M2C_FIELD(arg0,u16*,0x20);
buf[8].value=M2C_FIELD(arg0,u16*,0x22);
buf[2].value=M2C_FIELD(arg0,u16*,0x24);
buf[3].value=M2C_FIELD(arg0,u16*,0x26);
buf[9].value=M2C_FIELD(arg0,u16*,0x28);
buf[4].value=M2C_FIELD(arg0,u16*,0x2A);
buf[5].value=M2C_FIELD(arg0,u16*,0x2C);
buf[10].value=M2C_FIELD(arg0,u16*,0x2E);
buf[6].value=M2C_FIELD(arg0,u16*,0x30);
buf[7].value=M2C_FIELD(arg0,u16*,0x32);
buf[11].value=M2C_FIELD(arg0,u16*,0x34);
d1e=M2C_FIELD(arg0,u16*,0x1E)==target0?0:(target0-M2C_FIELD(arg0,u16*,0x1E))/96;
d20=M2C_FIELD(arg0,u16*,0x20)==M2C_FIELD(arg1,u16*,0x2)?0:(M2C_FIELD(arg1,u16*,0x2)-M2C_FIELD(arg0,u16*,0x20))/96;
d22=M2C_FIELD(arg0,u16*,0x22)==M2C_FIELD(arg1,u16*,0x4)?0:(M2C_FIELD(arg1,u16*,0x4)-M2C_FIELD(arg0,u16*,0x22))/96;
d24=M2C_FIELD(arg0,u16*,0x24)==M2C_FIELD(arg1,u16*,0x6)?0:(M2C_FIELD(arg1,u16*,0x6)-M2C_FIELD(arg0,u16*,0x24))/96;
d26=M2C_FIELD(arg0,u16*,0x26)==M2C_FIELD(arg1,u16*,0x8)?0:(M2C_FIELD(arg1,u16*,0x8)-M2C_FIELD(arg0,u16*,0x26))/96;
d28=M2C_FIELD(arg0,u16*,0x28)==M2C_FIELD(arg1,u16*,0xA)?0:(M2C_FIELD(arg1,u16*,0xA)-M2C_FIELD(arg0,u16*,0x28))/96;
d2a=M2C_FIELD(arg0,u16*,0x2A)==M2C_FIELD(arg1,u16*,0xC)?0:(M2C_FIELD(arg1,u16*,0xC)-M2C_FIELD(arg0,u16*,0x2A))/96;
d2c=M2C_FIELD(arg0,u16*,0x2C)==M2C_FIELD(arg1,u16*,0xE)?0:(M2C_FIELD(arg1,u16*,0xE)-M2C_FIELD(arg0,u16*,0x2C))/96;
d2e=M2C_FIELD(arg0,u16*,0x2E)==M2C_FIELD(arg1,u16*,0x10)?0:(M2C_FIELD(arg1,u16*,0x10)-M2C_FIELD(arg0,u16*,0x2E))/96;
d30=M2C_FIELD(arg0,u16*,0x30)==M2C_FIELD(arg1,u16*,0x12)?0:(M2C_FIELD(arg1,u16*,0x12)-M2C_FIELD(arg0,u16*,0x30))/96;
d32=M2C_FIELD(arg0,u16*,0x32)==M2C_FIELD(arg1,u16*,0x14)?0:(M2C_FIELD(arg1,u16*,0x14)-M2C_FIELD(arg0,u16*,0x32))/96;
d34=M2C_FIELD(arg0,u16*,0x34)==M2C_FIELD(arg1,u16*,0x16)?0:(M2C_FIELD(arg1,u16*,0x16)-M2C_FIELD(arg0,u16*,0x34))/96;
buf[0].zero=d1e;
buf[1].zero=d20;
buf[8].zero=d22;
buf[2].zero=d24;
buf[3].zero=d26;
buf[9].zero=d28;
buf[4].zero=d2a;
buf[5].zero=d2c;
buf[10].zero=d2e;
buf[6].zero=d30;
buf[7].zero=d32;
buf[11].zero=d34;
fn_80296FC0(arg0,buf,0);
if(M2C_FIELD(arg1,u16*,0x0)==0||d1e==0)M2C_FIELD(arg0,u16*,0x1E)=M2C_FIELD(arg1,u16*,0x0);
else M2C_FIELD(arg0,u16*,0x1E)=M2C_FIELD(arg0,u16*,0x1E)+d1e*0x60;
if(M2C_FIELD(arg1,u16*,0x2)==0||d20==0)M2C_FIELD(arg0,u16*,0x20)=M2C_FIELD(arg1,u16*,0x2);
else M2C_FIELD(arg0,u16*,0x20)=M2C_FIELD(arg0,u16*,0x20)+d20*0x60;
if(M2C_FIELD(arg1,u16*,0x4)==0||d22==0)M2C_FIELD(arg0,u16*,0x22)=M2C_FIELD(arg1,u16*,0x4);
else M2C_FIELD(arg0,u16*,0x22)=M2C_FIELD(arg0,u16*,0x22)+d22*0x60;
if(M2C_FIELD(arg1,u16*,0x6)==0||d24==0)M2C_FIELD(arg0,u16*,0x24)=M2C_FIELD(arg1,u16*,0x6);
else M2C_FIELD(arg0,u16*,0x24)=M2C_FIELD(arg0,u16*,0x24)+d24*0x60;
if(M2C_FIELD(arg1,u16*,0x8)==0||d26==0)M2C_FIELD(arg0,u16*,0x26)=M2C_FIELD(arg1,u16*,0x8);
else M2C_FIELD(arg0,u16*,0x26)=M2C_FIELD(arg0,u16*,0x26)+d26*0x60;
if(M2C_FIELD(arg1,u16*,0xA)==0||d28==0)M2C_FIELD(arg0,u16*,0x28)=M2C_FIELD(arg1,u16*,0xA);
else M2C_FIELD(arg0,u16*,0x28)=M2C_FIELD(arg0,u16*,0x28)+d28*0x60;
if(M2C_FIELD(arg1,u16*,0xC)==0||d2a==0)M2C_FIELD(arg0,u16*,0x2A)=M2C_FIELD(arg1,u16*,0xC);
else M2C_FIELD(arg0,u16*,0x2A)=M2C_FIELD(arg0,u16*,0x2A)+d2a*0x60;
if(M2C_FIELD(arg1,u16*,0xE)==0||d2c==0)M2C_FIELD(arg0,u16*,0x2C)=M2C_FIELD(arg1,u16*,0xE);
else M2C_FIELD(arg0,u16*,0x2C)=M2C_FIELD(arg0,u16*,0x2C)+d2c*0x60;
if(M2C_FIELD(arg1,u16*,0x10)==0||d2e==0)M2C_FIELD(arg0,u16*,0x2E)=M2C_FIELD(arg1,u16*,0x10);
else M2C_FIELD(arg0,u16*,0x2E)=M2C_FIELD(arg0,u16*,0x2E)+d2e*0x60;
if(M2C_FIELD(arg1,u16*,0x12)==0||d30==0)M2C_FIELD(arg0,u16*,0x30)=M2C_FIELD(arg1,u16*,0x12);
else M2C_FIELD(arg0,u16*,0x30)=M2C_FIELD(arg0,u16*,0x30)+d30*0x60;
if(M2C_FIELD(arg1,u16*,0x14)==0||d32==0)M2C_FIELD(arg0,u16*,0x32)=M2C_FIELD(arg1,u16*,0x14);
else M2C_FIELD(arg0,u16*,0x32)=M2C_FIELD(arg0,u16*,0x32)+d32*0x60;
if(M2C_FIELD(arg1,u16*,0x16)==0||d34==0)M2C_FIELD(arg0,u16*,0x34)=M2C_FIELD(arg1,u16*,0x16);
else M2C_FIELD(arg0,u16*,0x34)=M2C_FIELD(arg0,u16*,0x34)+d34*0x60;
return ret;
}
#pragma cplusplus reset
#pragma cplusplus reset
void fn_802963D0(void *arg0, const u16 *arg1) {
 M2C_UNK fn_80297320(void *, u16 *);
 u16 buf[16];
 u16 v0;
 u16 v7;
 u16 v6;
 u16 v5;
 u16 v4;
 u16 v3;
 u16 v2;
 u16 v1;
 buf[0]=arg1[0]; buf[1]=0;
 buf[2]=arg1[1]; buf[3]=0;
 buf[4]=arg1[2]; buf[5]=0;
 buf[6]=arg1[3]; buf[7]=0;
 buf[8]=arg1[4]; buf[9]=0;
 buf[10]=arg1[5]; buf[11]=0;
 buf[12]=arg1[6]; buf[13]=0;
 buf[14]=arg1[7]; buf[15]=0;
 fn_80297320(arg0,buf);
}

#pragma cplusplus on
extern "C" void fn_80296460(void *arg0, s32 arg1, f32 farg0) {
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
u32 fn_802158B4(f32);
void *memcpy(void *,const void *,u32);
extern const f32 lbl_80574FC8,lbl_80574FE0,lbl_80574FE4,lbl_80574FE8;
u16 params[7];
s32 inner;
void *obj;
u32 value;
f32 ratio,clamped;
ScopedInterruptLock outer;
if(M2C_FIELD(arg0,void**,0)==NULL) {  return; }
if(arg1) {
ratio=farg0*(f32)M2C_FIELD(arg0,s32*,0x18)/lbl_80574FC8;
if(ratio>lbl_80574FE0) clamped=lbl_80574FE0;
else if(ratio<lbl_80574FE4) clamped=lbl_80574FE4;
else clamped=ratio;
value=fn_802158B4(lbl_80574FE8*clamped);
params[0]=value>>16; params[1]=value;
params[2]=0; params[3]=0; params[4]=0; params[5]=0; params[6]=0;
SetVoiceRatioParams(arg0, params);
} else {
ratio=farg0*(f32)M2C_FIELD(arg0,s32*,0x18)/lbl_80574FC8;
inner=OSDisableInterrupts();
obj=M2C_FIELD(arg0,void**,0);
if(obj==NULL) OSRestoreInterrupts(inner);
else {
value=fn_802158B4(lbl_80574FE8*ratio);
M2C_FIELD(obj,u16*,0xCE)=value>>16;
M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0xD0)=value;
if(!(M2C_FIELD(arg0,u32*,4)&0x10000)) M2C_FIELD(arg0,u32*,4)|=0x20000;
OSRestoreInterrupts(inner);
}
}

}
#pragma cplusplus reset
void fn_80296630(void *arg0, f32 farg0, f32 farg1) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
extern f32 lbl_80574FEC;
s32 first, second;
s32 a,b;
s32 x,y;
first=OSDisableInterrupts();
if(M2C_FIELD(arg0,s32*,0)==0) {OSRestoreInterrupts(first);return;}
x=(s32)(lbl_80574FEC*farg0);
y=(s32)(lbl_80574FEC*farg1);
if(x>65535) a=65535;
else a=x<0?0:x;
if(y>65535) b=65535;
else b=y<0?0:y;
second=OSDisableInterrupts();
if(M2C_FIELD(arg0,s32*,0)==0) OSRestoreInterrupts(second);
else {
if(M2C_FIELD(arg0,u8*,0xC)!=0) {
M2C_FIELD(arg0,u16*,8)=b;
M2C_FIELD(arg0,u8*,0xC)=0;
}
M2C_FIELD(arg0,u16*,0xE)=a;
OSRestoreInterrupts(second);
}
OSRestoreInterrupts(first);
}

void fn_80296750(void *arg0, u32 arg1) {
s32 OSDisableInterrupts(void);
s32 OSRestoreInterrupts(s32);
void *memcpy(void *, const void *, unsigned long);
void fn_8035DA10(u32, u16 *, u16 *);
InterruptLock lock;
s32 lvl2;
void *p;
s32 flag;
u16 s1[4];
u16 s2[4];
u16 a;
u16 b;
u16 x;
u16 y;
lock.enabled=OSDisableInterrupts();
p=M2C_FIELD(arg0,void**,0);
if(p==NULL) { OSRestoreInterrupts(lock.enabled); return; }
if(arg1>=0x3E80) {
s1[0]=0; s1[1]=0;
lvl2=OSDisableInterrupts();
p=M2C_FIELD(arg0,void**,0);
if(p==NULL) { OSRestoreInterrupts(lvl2); }
else { memcpy((u8*)p+0xE2,s1,8); M2C_FIELD(arg0,u32*,4)|=0x80000; OSRestoreInterrupts(lvl2); }
} else {
flag=0;
if(p!=NULL && M2C_FIELD(p,u16*,0xE2)==1) flag=1;
if(flag) {
fn_8035DA10(arg1,&a,&b);
y=b; x=a;
lvl2=OSDisableInterrupts();
p=M2C_FIELD(arg0,void**,0);
if(p==NULL) { OSRestoreInterrupts(lvl2); }
else { M2C_FIELD(p,u16*,0xE6)=x; M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0xE8)=y; M2C_FIELD(arg0,u32*,4)|=0x100000; OSRestoreInterrupts(lvl2); }
} else {
s2[0]=1; s2[1]=0;
fn_8035DA10(arg1,&s2[2],&s2[3]);
lvl2=OSDisableInterrupts();
p=M2C_FIELD(arg0,void**,0);
if(p==NULL) { OSRestoreInterrupts(lvl2); }
else { memcpy((u8*)p+0xE2,s2,8); M2C_FIELD(arg0,u32*,4)|=0x80000; OSRestoreInterrupts(lvl2); }
}
}
OSRestoreInterrupts(lock.enabled);
}

#pragma global_optimizer off
#pragma cplusplus on
extern "C" void fn_802968E0(void *arg0,s32 arg1,f32 farg0) {
 u16 zero[10],data[10],values[5];
 s32 inner;
 u16 a,b,c,d,e;
 InterruptLock lock;
 void *obj;
 VoiceFilter *filter;
 s32 valid,isTwo;
 lock.enabled=OSDisableInterrupts();
 if(!M2C_FIELD(arg0,void**,0)) {OSRestoreInterrupts(lock.enabled);return;}
 fn_802939F0();
 filter=lbl_8048BBA0[(u8)arg1];
 valid=1;
 if(!arg1)valid=0;
 if(!filter)valid=0;
 if(!valid) {
 zero[0]=0;zero[1]=0;zero[2]=0;zero[3]=0;zero[4]=0;
 inner=OSDisableInterrupts();obj=M2C_FIELD(arg0,void**,0);
 if(!obj) OSRestoreInterrupts(inner);
 else {memcpy((u8*)obj+0xEA,zero,20);M2C_FIELD(arg0,u32*,4)|=0x200000;OSRestoreInterrupts(inner);}
 } else {
 filter->calculate(arg1,values,farg0);
 obj=M2C_FIELD(arg0,void**,0);isTwo=0;
 if(obj && M2C_FIELD(obj,u16*,0xEA)==2)isTwo=1;
 if(isTwo) {
 e=values[4];d=values[3];c=values[2];b=values[1];a=values[0];
 inner=OSDisableInterrupts();obj=M2C_FIELD(arg0,void**,0);
 if(!obj)OSRestoreInterrupts(inner);
 else {
 M2C_FIELD(obj,u16*,0xF4)=a;
 M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0xF6)=b;
 M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0xF8)=c;
 M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0xFA)=d;
 M2C_FIELD(M2C_FIELD(arg0,void**,0),u16*,0xFC)=e;
 M2C_FIELD(arg0,u32*,4)|=0x400000;OSRestoreInterrupts(inner);
 }
 } else {
 data[0]=2;data[1]=0;data[2]=0;data[3]=0;data[4]=0;
 data[5]=values[0];data[6]=values[1];data[7]=values[2];data[8]=values[3];data[9]=values[4];
 inner=OSDisableInterrupts();obj=M2C_FIELD(arg0,void**,0);
 if(!obj)OSRestoreInterrupts(inner);
 else {memcpy((u8*)obj+0xEA,data,20);M2C_FIELD(arg0,u32*,4)|=0x200000;OSRestoreInterrupts(inner);}
 }
 }
 OSRestoreInterrupts(lock.enabled);
#pragma cplusplus reset
}
#pragma global_optimizer reset
void fn_80296B10(void *arg0,s32 arg1) {
s32 OSDisableInterrupts(void); M2C_UNK OSRestoreInterrupts(s32);
void fn_802AFAE0(s32,u16*,u16*,u16*,u16*,u16*);
void fn_80297510(void*,u32,...); void *memcpy(void*,const void*,u32);
u16 zero[10]; u16 data[10]; u16 a,b,c,d,e; InterruptLock lock; s32 inner; void *obj; s32 isTwo;
lock.enabled=OSDisableInterrupts(); obj=M2C_FIELD(arg0,void**,0);
if(!obj) {OSRestoreInterrupts(lock.enabled);return;}
if(!arg1) {
zero[0]=0;
inner=OSDisableInterrupts();obj=M2C_FIELD(arg0,void**,0);
if(!obj) OSRestoreInterrupts(inner);
else {memcpy((u8*)obj+0x13C,zero,20); M2C_FIELD(arg0,u32*,4)|=0x10000000; OSRestoreInterrupts(inner);}
} else {
isTwo=0;
if(obj && M2C_FIELD(obj,u16*,0x13C)==2) isTwo=1;
if(isTwo) {
fn_802AFAE0(arg1,&a,&b,&c,&d,&e);
fn_80297510(arg0,2,a,b,c,d,e);
} else {
data[0]=2; data[1]=0;data[2]=0;data[3]=0;data[4]=0;
fn_802AFAE0(arg1,&data[5],&data[6],&data[7],&data[8],&data[9]);
inner=OSDisableInterrupts();obj=M2C_FIELD(arg0,void**,0);
if(!obj) OSRestoreInterrupts(inner);
else {memcpy((u8*)obj+0x13C,data,20);M2C_FIELD(arg0,u32*,4)|=0x10000000;OSRestoreInterrupts(inner);}
}
}
OSRestoreInterrupts(lock.enabled);
}

#pragma opt_common_subs off
void fn_80296CA0(u16 *arg0,u16 *arg1,u16 *arg2,u32 arg3,u32 arg4,u16 *arg5) {
 void *memcpy(void*,const void*,u32);
 s32 fn_802B1770(void*,u8);
 u16 state[20];
 u32 pos, end;
 s32 nibble;
 u8 byte;
 u16 yn1,ps,gain,yn2;
 u32 base;
 memcpy(state,arg5,0x20);
 gain=M2C_FIELD(arg5, volatile u16 *, 0x20);ps=M2C_FIELD(arg5, volatile u16 *, 0x22);
 yn1=M2C_FIELD(arg5, volatile u16 *, 0x24);yn2=M2C_FIELD(arg5, volatile u16 *, 0x26);
 M2C_FIELD(state, volatile u16 *, 0x20)=gain;
 M2C_FIELD(state, volatile u16 *, 0x22)=ps;
 M2C_FIELD(state, volatile u16 *, 0x24)=yn1;
 M2C_FIELD(state, volatile u16 *, 0x26)=yn2;
 base=arg4;
 if(arg4!=0)base=arg4+0x80000000;
 pos=base*2+2;
 if(arg4!=0)arg4+=0x80000000;
 end=arg3%14+arg4*2+(arg3/14)*16+2;
 while(pos<end) {
 if(!(pos&15)) {state[17]=*(u8*)((pos>>1)+0x80000000);pos+=2;}
 byte=*(u8*)((pos>>1)+0x80000000);
 fn_802B1770(state,(u8)((pos&1)?byte&15:byte>>4));
 pos++;
 }
 *arg0=state[17];*arg1=state[18];*arg2=state[19];
}
#pragma opt_common_subs reset
#pragma push
#pragma global_optimizer off
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_lifetimes off
void fn_80296DE0(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 enabled;
    s32 temp_r4_2;
    s32 base;
    s32 var_r4;
    s32 var_r0;
    s16 var_r6;
    u16 temp_r7;
    s16 temp_r0;
    void *temp_r4;
    void *temp_r5;
    void *temp_r5_2;
    s32 temp_r6_2;
    s32 limit;
    void *temp_r6;
    s32 temp_r0_2;

    enabled = OSDisableInterrupts();
    temp_r5 = M2C_FIELD(arg0,void **,0);
    if (temp_r5 == 0) {
        OSRestoreInterrupts(enabled);
        return;
    }
    M2C_FIELD(temp_r5,u16 *,0x92) = (u16) M2C_FIELD(arg0,u16 *,8);
    var_r6 = -1;
    temp_r7 = M2C_FIELD(arg0,u16 *,0xE);
    temp_r0 = (temp_r7 - M2C_FIELD(arg0,volatile u16 *,8)) / 96;
    if (((s16) temp_r0 + ((s16) temp_r0 > 0)) != 0) {
        var_r6 = 1;
    }
    base = M2C_FIELD(arg0,volatile u16 *,8);
    var_r4 = temp_r7 - (M2C_FIELD(arg0,volatile u16 *,8) + (var_r6 * 0x60));
    var_r0 = base + ((s16) temp_r0 * 0x60);
    if (var_r4 < 0) {
        var_r4 = -var_r4;
    }
    var_r0 = temp_r7 - var_r0;
    if (var_r0 < 0) {
        var_r0 = -var_r0;
    }
    if (var_r0 < var_r4) {
        M2C_FIELD(M2C_FIELD(arg0,void **,0),s16 *,0x94) = (s16) temp_r0;
    } else {
        M2C_FIELD(M2C_FIELD(arg0,void **,0),s16 *,0x94) = var_r6;
    }
    temp_r6 = M2C_FIELD(arg0,void **,0);
    temp_r0_2 = M2C_FIELD(arg0,volatile u16 *,8) + (M2C_FIELD(temp_r6,s16 *,0x94) * 0x60);
    if (temp_r0_2 < 0) {
        M2C_FIELD(temp_r6,s16 *,0x94) = (s16) (-(s32) M2C_FIELD(arg0,volatile u16 *,8) / 96);
    } else {
      limit=0xFFFF;
      if (temp_r0_2 > limit) {
        M2C_FIELD(temp_r6,s16 *,0x94) = (s16) ((limit - M2C_FIELD(arg0,volatile u16 *,8)) / 96);
    }
    }
    temp_r4 = M2C_FIELD(arg0,void **,0);
    if (((s16) M2C_FIELD(temp_r4,s16 *,0x94) == 0) && ((s16) M2C_FIELD(arg0,s16 *,0xA) == 0)) {
        M2C_FIELD(temp_r4,u16 *,0x92) = (u16) M2C_FIELD(arg0,u16 *,0xE);
    }
    temp_r5_2 = M2C_FIELD(arg0,void **,0);
    temp_r6_2 = (M2C_FIELD(arg0,u32 *,4) & 0xFFFFFDFF) | 0x100;
    M2C_FIELD(arg0,u32 *,4) = temp_r6_2;
    M2C_FIELD(arg0,u16 *,8) = (u16) M2C_FIELD(temp_r5_2,u16 *,0x92);
    M2C_FIELD(arg0,s16 *,0xA) = (s16) M2C_FIELD(temp_r5_2,s16 *,0x94);
    temp_r4_2 = M2C_FIELD(temp_r5_2,u32 *,0x1C) | temp_r6_2;
    M2C_FIELD(temp_r5_2,u32 *,0x1C) = temp_r4_2;
    M2C_FIELD(arg0,u32 *,4) = 0;
    OSRestoreInterrupts(enabled);
}
#pragma pop
#pragma global_optimizer off

#pragma global_optimizer reset
void fn_80296F90(void *arg0, s32 arg1) {
 M2C_FIELD(arg0,u16*,8)=0x8000;
 M2C_FIELD(arg0,s32*,0)=arg1;
 M2C_FIELD(arg0,u8*,0xC)=1;
 M2C_FIELD(arg0,s32*,4)=0;
 M2C_FIELD(arg0,u16*,0xA)=0;
 M2C_FIELD(arg0,u16*,0xE)=0x8000;
}

M2C_UNK fn_80296FC0(void *arg0, void *arg1, s32 arg2) {
typedef struct { u16 v[24]; } Mix;
typedef struct { u8 pad[0x1c]; u32 sync; u8 pad2[0x14]; u32 mixerCtrl; u8 pad3[4]; Mix mix; } VPB;
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
s32 level;
u32 mask;
u16 *s;
u16 *d;
level = OSDisableInterrupts();
if (M2C_FIELD(arg0, VPB **, 0) == NULL) { OSRestoreInterrupts(level); return; }
d = M2C_FIELD(arg0, VPB **, 0)->mix.v;
s = (u16 *)arg1;
mask = 0;
#define M(b) if ((*d++ = *s++) != 0) mask |= b;
M(0x1) M(0x5) M(0x2) M(0x6) M(0x10000) M(0x50000) M(0x20000) M(0x60000)
M(0x200000) M(0xA00000) M(0x400000) M(0xC00000) M(0x4000000) M(0x14000000)
M(0x8000000) M(0x18000000) M(0x8) M(0x18) M(0x80000) M(0x180000)
M(0x1000000) M(0x3000000) M(0x20000000) M(0x60000000)
#undef M
M2C_FIELD(arg0, VPB **, 0)->mixerCtrl = mask;
if (arg2) M2C_FIELD(arg0, VPB **, 0)->sync |= 0x12;
else M2C_FIELD(arg0, u32 *, 4) |= 0x12;
OSRestoreInterrupts(level);
}

M2C_UNK fn_80297240(void *arg0, u32 arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    switch (arg1) {
    case 0:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x30) = 2;
        break;
    case 1:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x30) = 1;
        break;
    case 2:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x30) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x32) = 0;
        break;
    case 3:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x30) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x32) = 1;
        break;
    case 4:
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x30) = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x32) = 2;
        break;
    }
    M2C_FIELD(arg0, u32 *, 4) |= 1;
    OSRestoreInterrupts(level);
}

M2C_UNK fn_80297320(void *arg0, u16 *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    u16 *dst;
    u16 *src;
    u16 mask;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        OSRestoreInterrupts(level);
        return;
    }
    mask = 0;
    src = arg1;
    dst = (u16 *)((u8 *)M2C_FIELD(arg0, void **, 0) + 0x102);
    if ((*dst++ = *src++)) mask |= 0x1;
    if ((*dst++ = *src++)) mask |= 0x2;
    if ((*dst++ = *src++)) mask |= 0x4;
    if ((*dst++ = *src++)) mask |= 0x8;
    if ((*dst++ = *src++)) mask |= 0x10;
    if ((*dst++ = *src++)) mask |= 0x20;
    if ((*dst++ = *src++)) mask |= 0x40;
    if ((*dst++ = *src++)) mask |= 0x80;
    if ((*dst++ = *src++)) mask |= 0x100;
    if ((*dst++ = *src++)) mask |= 0x200;
    if ((*dst++ = *src++)) mask |= 0x400;
    if ((*dst++ = *src++)) mask |= 0x800;
    if ((*dst++ = *src++)) mask |= 0x1000;
    if ((*dst++ = *src++)) mask |= 0x2000;
    if ((*dst++ = *src++)) mask |= 0x4000;
    if ((*dst++ = *src++)) mask |= 0x8000;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x100) = mask;
    M2C_FIELD(arg0, u32 *, 4) |= 0x03000000;
    OSRestoreInterrupts(level);
}

#pragma cplusplus on
extern "C" void fn_80297510(void *arg0, u32 arg1, ...) {
    typedef struct { char gpr; char fpr; char reserved[2]; char *input_arg_area; char *reg_save_area; } va_list_t[1];
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    void *__va_arg(va_list_t, s32);
    va_list_t list;
    u16 buf[5];
    s32 i;
    s32 count;

    ScopedInterruptLock lock;
    if (M2C_FIELD(arg0, void **, 0) == NULL) return;
    if (arg1 == 1) {
        count = 2;
    } else if (arg1 == 2) {
        count = 5;
    } else {
        return;
    }
    __builtin_va_info(&list);
    for (i = 0; i < count; i++) {
        buf[i] = *(s32 *) __va_arg(list, 1);
    }
    if (arg1 == 1) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x140) = buf[0];
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x142) = buf[1];
        M2C_FIELD(arg0, u32 *, 4) |= 0x20000000;
    } else {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x146) = buf[0];
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x148) = buf[1];
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x14A) = buf[2];
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x14C) = buf[3];
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x14E) = buf[4];
        M2C_FIELD(arg0, u32 *, 4) |= 0x40000000;
    }
}
#pragma cplusplus reset
void *fn_802976A0(void) {
    M2C_UNK __register_global_object(void *, void *, void *);
    void *fn_80297730(void *, s32);
    extern u8 lbl_8048BEB0[];
    extern u8 lbl_8048BEBC[];
    extern s8 lbl_80570170;
    u8 *self;
    u8 *list2;
    u8 *list1;
    u8 *list0;

    if (lbl_80570170 == 0) {
        self = lbl_8048BEBC;
        list0 = self + 4;
        list1 = self + 0x10;
        list2 = self + 0x1C;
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
        __register_global_object(self, fn_80297730, lbl_8048BEB0);
        lbl_80570170 = 1;
    }
    return lbl_8048BEBC;
}

void *fn_80297730(void *arg0, s32 arg1) {
    M2C_UNK fn_802B1800(void *, s32);
    void fn_8000D810();
    if (arg0 != NULL) {
        if ((char *) arg0 + 0x18 != NULL) {
            fn_802B1800((char *) arg0 + 0x18, 0);
        }
        if ((char *) arg0 + 0xC != NULL) {
            fn_802B1800((char *) arg0 + 0xC, 0);
        }
        if (arg0 != NULL) {
            fn_802B1800(arg0, 0);
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

s32 fn_802977C0(s32 arg0, s32 arg1) {
    return (arg1 + 0x10) * 0x48;
}

#pragma dont_inline on
void fn_802977D0(u8 *arg0, u8 *arg1, u32 arg2) {
    void *fn_80294920(void *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    void *sp8;
    u8 *p;
    u32 i;
    u32 n;
    void *obj;

    if (arg0[0x24] == 0) {
        p = arg1;
        i = 0;
        n = arg2 / 72;
        M2C_FIELD(arg0, u32 *, 0x28) = n;
        if (n != 0) {
            for (; i < M2C_FIELD(arg0, u32 *, 0x28); i++) {
                obj = p;
                if (obj != NULL) {
                    obj = fn_80294920(obj);
                }
                sp8 = arg0 + 0x10;
                fn_802B1930(arg0 + 0xC, &sp8, (u8 *) obj + 0x40);
                p += 0x48;
            }
        }
        arg0[0x24] = 1;
    }
}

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
        __register_global_object(self, fn_80297730, lbl_8048BEB0);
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
    fn_80294970(voice, -1);
    level = OSDisableInterrupts();
    if (voice[0x1D]) { link = voice + 0x40; fn_802B1960(pool + 0x18, link); }
    else { link = voice + 0x40; fn_802B1960(pool, link); }
    sp = pool + 0x10;
    fn_802B1930(pool + 0xC, &sp, link);
    OSRestoreInterrupts(level);
}

#pragma push
#pragma opt_lifetimes off
void *fn_80297890(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 M2C_UNK __register_global_object(void *, void *, void *);
 M2C_UNK fn_802B1960(void *, void *);
 M2C_UNK fn_802B1930(void *, void **, void *);
 M2C_UNK fn_8035A870(s32);
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 extern u8 lbl_8048BEBC[], lbl_8048BEB0[];
 extern s8 lbl_80570170;
 M2C_UNK fn_802B1890(void *, void **);
 s32 fn_8035A8F0(s32, void *, void *);
 s32 outer, inner;
 void *sp14, *sp10, *spC, *sp8;
 s32 result;
 u8 *voice;
 s32 level, level2;
 u8 *list0, *list1, *list2;
 u8 *self;
 u8 *node;
 u8 *link;
 void (*callback)(void *, s32, s32);
 outer=OSDisableInterrupts();
 inner=OSDisableInterrupts();
 if(((VoicePool *)arg0)->pending.count) {
 while(((VoicePool *)arg0)->pending.count) {
 { u8 *l=(u8 *)((VoicePool *)arg0)->pending.next;
 callback=M2C_FIELD(l,void (**)(void *,s32,s32),-8);
 node=l-0x40; }
 if(callback) callback(node,1,M2C_FIELD(node,s32 *,0x3C));
 self=lbl_8048BEBC;
 if(lbl_80570170==0) {
 list0=self+4;list1=self+0x10;list2=self+0x1C;
 M2C_FIELD(self,s32 *,0)=0;
 M2C_FIELD(self,void **,4)=list0;
 M2C_FIELD(self,void **,8)=list0;
 M2C_FIELD(self,s32 *,0xC)=0;
 M2C_FIELD(self,void **,0x10)=list1;
 M2C_FIELD(self,void **,0x14)=list1;
 M2C_FIELD(self,s32 *,0x18)=0;
 M2C_FIELD(self,void **,0x1C)=list2;
 M2C_FIELD(self,void **,0x20)=list2;
 M2C_FIELD(self,u8 *,0x24)=0;
 __register_global_object(self,fn_80297730,lbl_8048BEB0);
 lbl_80570170=1;
 }
 level=OSDisableInterrupts();
 if(M2C_FIELD(node,s32 *,0)) fn_8035A870(M2C_FIELD(node,volatile s32 *,0));
 fn_80294970(node,-1);
 level2=OSDisableInterrupts();
 if(node[0x1D]) { node+=0x40; fn_802B1960(self+0x18,node); }
 else { node+=0x40; fn_802B1960(self,node); }
 spC=lbl_8048BEBC+0x10;
 fn_802B1930(self+0xC,&spC,node);
 OSRestoreInterrupts(level2);
 OSRestoreInterrupts(level);
 }
 }
 if(!((VoicePool *)arg0)->free.count) { OSRestoreInterrupts(inner); voice=NULL; }
 else {
 sp10=((VoicePool *)arg0)->free.next;
 link=(u8 *)sp10-0x40;
 fn_802B1890((u8 *)arg0+0xC,&sp10);
 voice=link;
 if(link) voice=fn_80294920(link);
 sp14=(u8 *)arg0+4;
 fn_802B1930(arg0,&sp14,link+0x40);
 OSRestoreInterrupts(inner);
 }
 if(!voice) { OSRestoreInterrupts(outer); return NULL; }
 result=fn_8035A8F0(arg1,fn_802952B0,voice);
 if(!result) {
 fn_80294970(voice,-1);
 level2=OSDisableInterrupts();
 if(voice[0x1D]) { link=voice+0x40; fn_802B1960((u8 *)arg0+0x18,link); }
 else { link=voice+0x40; fn_802B1960(arg0,link); }
 sp8=(u8 *)arg0+0x10;
 fn_802B1930((u8 *)arg0+0xC,&sp8,link);
 OSRestoreInterrupts(level2);
 OSRestoreInterrupts(outer);
 return NULL;
 }
 fn_80296F90(voice,result);
 M2C_FIELD(voice,s32 *,0x38)=arg2;
 M2C_FIELD(voice,s32 *,0x3C)=arg3;
 OSRestoreInterrupts(outer);
 return voice;
}
#pragma pop

#pragma optimization_level 3
void fn_80297B50(void *arg0, void *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1960(void *, void *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    M2C_UNK fn_8035A870(s32);
    void *sp8;
    s32 level;
    s32 level2;
    u8 *node;

    level = OSDisableInterrupts();
    if (M2C_FIELD(arg1, s32 *, 0) != 0) {
        fn_8035A870(M2C_FIELD(arg1, volatile s32 *, 0));
    }
    fn_80294970(arg1, -1);
    level2 = OSDisableInterrupts();
    if (M2C_FIELD(arg1, u8 *, 0x1D) != 0) {
        node = (u8 *) arg1 + 0x40;
        fn_802B1960((u8 *) arg0 + 0x18, node);
    } else {
        node = (u8 *) arg1 + 0x40;
        fn_802B1960(arg0, node);
    }
    sp8 = (u8 *) arg0 + 0x10;
    fn_802B1930((u8 *) arg0 + 0xC, &sp8, node);
    OSRestoreInterrupts(level2);
    OSRestoreInterrupts(level);
}
#pragma optimization_level reset
M2C_UNK fn_80297C20(void *arg0, void *arg1) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B1960(void *, void *);
    M2C_UNK fn_802B1930(void *, void **, void *);
    void *sp8;
    s32 level;
    s32 level2;
    u8 *node;

    level = OSDisableInterrupts();
    M2C_FIELD(arg1, u8 *, 0x1D) = 1;
    level2 = OSDisableInterrupts();
    node = (u8 *) arg1 + 0x40;
    fn_802B1960(arg0, node);
    sp8 = (u8 *) arg0 + 0x1C;
    fn_802B1930((u8 *) arg0 + 0x18, &sp8, node);
    OSRestoreInterrupts(level2);
    OSRestoreInterrupts(level);
}

#pragma push
#pragma opt_lifetimes off
#pragma dont_inline off
static inline u8 *GetPool80297CC0(void) {
 M2C_UNK __register_global_object(void *, void *, void *);
 extern u8 lbl_8048BEBC[], lbl_8048BEB0[];
 extern s8 lbl_80570170;
 u8 *self=lbl_8048BEBC;
 u8 *list0, *list1, *list2;
 if(lbl_80570170==0) {
 list0=self+4;list1=self+0x10;list2=self+0x1C;
 M2C_FIELD(self,s32 *,0)=0;
 M2C_FIELD(self,void **,4)=list0;
 M2C_FIELD(self,void **,8)=list0;
 M2C_FIELD(self,s32 *,0xC)=0;
 M2C_FIELD(self,void **,0x10)=list1;
 M2C_FIELD(self,void **,0x14)=list1;
 M2C_FIELD(self,s32 *,0x18)=0;
 M2C_FIELD(self,void **,0x1C)=list2;
 M2C_FIELD(self,void **,0x20)=list2;
 M2C_FIELD(self,u8 *,0x24)=0;
 __register_global_object(self,fn_80297730,lbl_8048BEB0);
 lbl_80570170=1;
 }
 return self;
}
#pragma dont_inline on
void fn_80297CC0(void *arg0) {
 M2C_UNK __register_global_object(void *, void *, void *);
 M2C_UNK fn_802B1960(void *, void *);
 M2C_UNK fn_802B1930(void *, void **, void *);
 M2C_UNK fn_8035A870(s32);
 s32 OSDisableInterrupts(void);
 M2C_UNK OSRestoreInterrupts(s32);
 extern u8 lbl_8048BEBC[], lbl_8048BEB0[];
 extern s8 lbl_80570170;
 void *sp8;
 s32 level, level2;
 u8 *list0, *list1, *list2;
 u8 *self;
 u8 *node;
 u8 *link;
 void (*callback)(void *, s32, s32);
 while(M2C_FIELD(arg0,s32 *,0x18)) {
 { link=M2C_FIELD(arg0,u8 **,0x1C);
 callback=M2C_FIELD(link,void (**)(void *,s32,s32),-8);
 node=link-0x40; }
 if(callback) callback(node,1,M2C_FIELD(node,s32 *,0x3C));
 self=lbl_8048BEBC;
 if(lbl_80570170==0) {
 list0=self+4;list1=self+0x10;list2=self+0x1C;
 M2C_FIELD(self,s32 *,0)=0;
 M2C_FIELD(self,void **,4)=list0;
 M2C_FIELD(self,void **,8)=list0;
 M2C_FIELD(self,s32 *,0xC)=0;
 M2C_FIELD(self,void **,0x10)=list1;
 M2C_FIELD(self,void **,0x14)=list1;
 M2C_FIELD(self,s32 *,0x18)=0;
 M2C_FIELD(self,void **,0x1C)=list2;
 M2C_FIELD(self,void **,0x20)=list2;
 M2C_FIELD(self,u8 *,0x24)=0;
 __register_global_object(self,fn_80297730,lbl_8048BEB0);
 lbl_80570170=1;
 }
 level=OSDisableInterrupts();
 if(M2C_FIELD(node,s32 *,0)) fn_8035A870(M2C_FIELD(node,volatile s32 *,0));
 fn_80294970(node,-1);
 level2=OSDisableInterrupts();
 if(node[0x1D]) { node+=0x40; fn_802B1960(self+0x18,node); }
 else { node+=0x40; fn_802B1960(self,node); }
 sp8=list1=lbl_8048BEBC+0x10;
 fn_802B1930(self+0xC,&sp8,node);
 OSRestoreInterrupts(level2);
 OSRestoreInterrupts(level);
 }
}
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

void *fn_80297E30(void *arg0) {
    M2C_UNK fn_802980B0();
    fn_802980B0();
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return arg0;
}

void *fn_80297E70(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

#pragma global_optimizer off
void *fn_80297EB0(void **arg0, const void *arg1) {
s32 fn_80298250(void**,void*,s32,s32,s32);
s32 fn_80298510(void*,void*,void*,s32,s32*);
void *fn_8029B220(s32,s32,s32,s32,s32);
void fn_8029C050(void*,u8);void fn_8029C070(void*,u8);void fn_8029C090(void*,u8);void fn_8029C130(void*,u8);void fn_8029C140(void*,u8);
void fn_8029ADF0(void*,void*,s32,s32);
extern const f32 lbl_80574FF0; extern const f32 lbl_80574FF4,lbl_80574FF8;
u32 wave[32]; s32 info[7]; s32 offset; s32 count; s32 first; s32 off; void *voice; f32 volume; u32 velocity;
first=M2C_FIELD(arg1,s32*,0);
if(!fn_80298250(arg0,info,first,M2C_FIELD(arg1,s32*,4),M2C_FIELD(arg1,s32*,8))) return NULL;
if(!fn_80298510(arg0,wave,info,M2C_FIELD(arg0,s32*,12),&offset)) return NULL;
count=2;if((s32)wave[2]<=2)count=wave[2];
voice=fn_8029B220(count,M2C_FIELD(arg1,s32*,0x18),M2C_FIELD(arg1,s32*,0x14),M2C_FIELD(arg1,s32*,0x1C),M2C_FIELD(arg1,s32*,0x20));
if(!voice)return NULL;
M2C_FIELD(voice,s32*,0xA8)=M2C_FIELD(arg1,s32*,4);
first=M2C_FIELD(arg1,s32*,8);
volume=(f32)first;
velocity=M2C_FIELD(info,u8*,0x15);
M2C_FIELD(voice,s32*,0xAC)=velocity;
volume/=lbl_80574FF0;
volume*=volume;
volume*=((f32)M2C_FIELD(info,u8*,0x17)/lbl_80574FF0);
M2C_FIELD(voice,f32*,0x90)=volume;
M2C_FIELD(voice,f32*,0x9C)=M2C_FIELD(info,f32*,0x18);
fn_8029C050(voice,M2C_FIELD(info,u8*,8));
fn_8029C070(voice,M2C_FIELD(info,u8*,9));
fn_8029C090(voice,M2C_FIELD(info,u8*,10));
fn_8029C130(voice,M2C_FIELD(info,u8*,11));
fn_8029C140(voice,M2C_FIELD(info,u8*,12));
volume=(f32)(M2C_FIELD(info,u8*,0x16)-64)/lbl_80574FF4;
volume+=(f32)M2C_FIELD(arg1,s32*,0x10)/lbl_80574FF4;
M2C_FIELD(voice,f32*,0x94)=volume;
M2C_FIELD(voice,f32*,0x98)=lbl_80574FF8;
M2C_FIELD(voice,s32*,0xBC)=M2C_FIELD(info,u8*,0x14);
M2C_FIELD(voice,u8*,0x3A)=info[4]==1;
if(info[0]==2) {off=offset;M2C_FIELD(voice,s32*,0xC8)=info[1]; M2C_FIELD(voice,s32*,0xCC)=off;}
fn_8029ADF0(voice,wave,M2C_FIELD(arg1,s32*,12),0);
return voice;
}
#pragma global_optimizer reset
M2C_UNK fn_802980B0(void *arg0, void *arg1) {
    BankReader *self = arg0;
    BankHeader *header = arg1;

    self->unk0 = NULL;
    self->unk4 = NULL;
    self->unk8 = NULL;
    if (IsValidBankHeader(header)) {
        self->unk0 = header;
        if (header->unk10 != 0) {
            self->unk4 = (void *) (header->unk10 + (u32) header);
        }
        if (self->unk0->unk18 != 0) {
            self->unk8 = (void *) (self->unk0->unk18 + (u32) self->unk0);
        }
    }
}

s32 fn_80298140(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
 BankEntry *fn_802983F0(void*,BankEntry*,s32);
 s32 fn_802AFB70(u8,s32,void*);
 BankTable *table;
 BankEntry *p;
 if(M2C_FIELD(arg0,s32*,0)==0) return 0;
 if(arg1<0 || arg1>=(table=M2C_FIELD(arg0,BankTable**,4))->count) return 0;
 p=&table->entries[arg1];
 if(p->kind==4) return 0;
 if(p->kind!=1) {p=fn_802983F0(arg0,p,arg2);if(p==NULL)return 0;}
 if(p->kind==4)return 0;
 if(p->kind!=1) {p=fn_802983F0(arg0,p,arg3);if(p==NULL)return 0;}
 if(p->kind!=1)return 0;
 return fn_802AFB70(p->type,p->offset,(u8*)M2C_FIELD(arg0,void**,4)+8);
}

s32 fn_80298250(void **arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
 extern const f32 lbl_80575010;
 void *p=(void*)fn_80298140(arg0,arg2,arg3,arg4);
 u8 type;
 if(!p) return 0;
 type=M2C_FIELD(p,u8*,9);
 if(type==0) {
  if(M2C_FIELD(p,s32*,0)<0) return 0;
  M2C_FIELD(arg1,s32*,0)=0;
  M2C_FIELD(arg1,s32*,4)=M2C_FIELD(p,s32*,0);
 } else if(type==1) {
  if(M2C_FIELD(p,s32*,0)==0) return 0;
  M2C_FIELD(arg1,s32*,0)=1;
  M2C_FIELD(arg1,s32*,4)=M2C_FIELD(p,s32*,0);
 } else if(type==2) {
  if(M2C_FIELD(p,s32*,0)==0) return 0;
  M2C_FIELD(arg1,s32*,0)=2;
  M2C_FIELD(arg1,s32*,4)=M2C_FIELD(p,s32*,0);
 } else return 0;
 M2C_FIELD(arg1,u8*,8)=M2C_FIELD(p,u8*,4);
 M2C_FIELD(arg1,u8*,9)=M2C_FIELD(p,u8*,8);
 M2C_FIELD(arg1,u8*,10)=M2C_FIELD(p,u8*,5);
 M2C_FIELD(arg1,u8*,11)=M2C_FIELD(p,u8*,6);
 M2C_FIELD(arg1,u8*,12)=M2C_FIELD(p,u8*,7);
 M2C_FIELD(arg1,u8*,0x15)=M2C_FIELD(p,u8*,0xC);
 M2C_FIELD(arg1,u8*,0x16)=M2C_FIELD(p,u8*,0xE);
 if(M2C_FIELD(*arg0,u16*,6)>=0x101) {
  M2C_FIELD(arg1,u8*,0x17)=M2C_FIELD(p,u8*,0xD);
  M2C_FIELD(arg1,f32*,0x18)=M2C_FIELD(p,f32*,0x10);
 } else {
  M2C_FIELD(arg1,u8*,0x17)=0x7F;
  M2C_FIELD(arg1,f32*,0x18)=lbl_80575010;
 }
 switch(M2C_FIELD(p,u8*,10)) {
 case 0: M2C_FIELD(arg1,s32*,0x10)=0;break;
 case 1: M2C_FIELD(arg1,s32*,0x10)=1;break;
 default: return 0;
 }
 M2C_FIELD(arg1,u8*,0x14)=M2C_FIELD(p,u8*,11);
 return 1;
}

#pragma cplusplus on
extern "C" s32 fn_802AFB70(u8,s32,void*);
extern "C" BankEntry *fn_802983F0(void *arg0, const BankEntry *arg1, s32 arg2) {
BankEntry *result=0;
s32 i;
u8 *p;
switch(arg1->kind) {
case 1: result=(BankEntry *)arg1; break;
case 2:
p=(u8 *)fn_802AFB70(M2C_FIELD(arg1,u8*,0),M2C_FIELD(arg1,s32*,4),(u8*)M2C_FIELD(arg0,void**,4)+8);
if(p==NULL) return 0;
i=0;
while(arg2>p[i+1]) {
i++;
if(i>=p[0]) return 0;
}
result=(BankEntry *)((p+i*8)+((p[0]+4)&~3));
break;
case 3:
p=(u8 *)fn_802AFB70(M2C_FIELD(arg1,u8*,0),M2C_FIELD(arg1,s32*,4),(u8*)M2C_FIELD(arg0,void**,4)+8);
if(p==NULL) return 0;
if(arg2<p[0] || arg2>p[1]) return 0;
p += (arg2-p[0])*8;
result=(BankEntry *)(p+4);
break;
}
return result;
}

extern "C" M2C_UNK fn_802AFBA0(void *, s32);
extern "C" s32 fn_802AFC20(void *, u32);
extern "C" M2C_UNK fn_802AFCB0(void *, s32);
extern "C" M2C_UNK fn_802AFCD0(void *, s32);
extern "C" s32 fn_802AFCE0(void *, void *, s32);
extern "C" s32 fn_80298510(void *arg0, void *arg1, s32 *arg2, s32 arg3, void **arg4) {
    typedef struct { u32 a; u8 b; s32 c; s32 d; s32 e; s32 f; s32 rest[0x1A]; } Info80;
    struct InfoSrc { virtual Info80 *get() = 0; };
    u8 sp10[4];
    u8 spC[4];
    u8 sp8[4];
    void *tbl;
    u32 idx;
    s32 r;
    Info80 *src;
    u8 *e;
    s32 kind;

    if (arg4 != NULL) {
        *arg4 = NULL;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        return 0;
    }
    kind = arg2[0];
    if (kind == 0) {
        tbl = M2C_FIELD(arg0, void **, 8);
        idx = arg2[1];
        if (tbl == NULL) {
            fn_802AFBA0(sp10, arg3);
            r = fn_802AFC20(sp10, idx);
            if (r == 0) {
                return 0;
            }
            fn_802AFCB0(spC, r);
            return fn_802AFCE0(spC, arg1, 0);
        }
        if (idx >= M2C_FIELD(tbl, u32 *, 8)) {
            return 0;
        }
        e = (u8 *)tbl + idx * 8;
        r = fn_802AFB70(M2C_FIELD(e, u8 *, 0xC), M2C_FIELD(e, s32 *, 0x10), (u8 *)tbl + 8);
        if (r == 0) {
            return 0;
        }
        fn_802AFCD0(sp8, r);
        return fn_802AFCE0(sp8, arg1, arg3);
    } else if (kind == 1) {
        if (arg2[1] == 0) {
            return 0;
        }
        if (arg4 != NULL) {
            *arg4 = (void *)arg2[1];
        }
        *(Info80 *)arg1 = *(Info80 *)arg2[1];
        return 1;
    } else if (kind == 2) {
        if (arg2[1] == 0) {
            return 0;
        }
        src = ((InfoSrc *)arg2[1])->get();
        if (src == NULL) {
            return 0;
        }
        if (arg4 != NULL) {
            *arg4 = src;
        }
        *(Info80 *)arg1 = *src;
        return 1;
    }
    return 0;
}

#pragma cplusplus reset
M2C_UNK fn_80298770(s32 arg0) {
    extern f32 lbl_80575018;
    extern f32 lbl_8057501C;
    f32 b;
    f32 a;

    b = lbl_8057501C;
    a = lbl_80575018;
    M2C_FIELD(arg0, f32 *, 0x0) = a;
    M2C_FIELD(arg0, f32 *, 0x4) = a;
    M2C_FIELD(arg0, f32 *, 0x8) = b;
    M2C_FIELD(arg0, f32 *, 0xC) = b;
    M2C_FIELD(arg0, f32 *, 0x10) = b;
    M2C_FIELD(arg0, u8 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x14) = b;
    M2C_FIELD(arg0, u8 *, 0x19) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    M2C_FIELD(arg0, f32 *, 0x20) = a;
    M2C_FIELD(arg0, f32 *, 0x24) = b;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = b;
    M2C_FIELD(arg0, f32 *, 0x34) = b;
    M2C_FIELD(arg0, f32 *, 0x38) = b;
    M2C_FIELD(arg0, f32 *, 0x3C) = a;
    M2C_FIELD(arg0, f32 *, 0x40) = a;
    M2C_FIELD(arg0, f32 *, 0x44) = a;
    M2C_FIELD(arg0, f32 *, 0x48) = a;
    M2C_FIELD(arg0, f32 *, 0x4C) = a;
    M2C_FIELD(arg0, f32 *, 0x50) = a;
    M2C_FIELD(arg0, f32 *, 0x54) = b;
    M2C_FIELD(arg0, f32 *, 0x58) = b;
    M2C_FIELD(arg0, f32 *, 0x5C) = b;
    M2C_FIELD(arg0, f32 *, 0x60) = b;
    M2C_FIELD(arg0, f32 *, 0x64) = a;
    M2C_FIELD(arg0, f32 *, 0x68) = a;
    M2C_FIELD(arg0, f32 *, 0x6C) = b;
    M2C_FIELD(arg0, f32 *, 0x70) = b;
    M2C_FIELD(arg0, f32 *, 0x74) = b;
    M2C_FIELD(arg0, f32 *, 0x78) = b;
    M2C_FIELD(arg0, f32 *, 0x7C) = a;
    M2C_FIELD(arg0, f32 *, 0x80) = a;
    M2C_FIELD(arg0, f32 *, 0x84) = b;
    M2C_FIELD(arg0, f32 *, 0x88) = b;
    M2C_FIELD(arg0, f32 *, 0x8C) = b;
    M2C_FIELD(arg0, f32 *, 0x90) = b;
    M2C_FIELD(arg0, f32 *, 0x94) = a;
    M2C_FIELD(arg0, f32 *, 0x98) = a;
    M2C_FIELD(arg0, f32 *, 0x9C) = b;
    M2C_FIELD(arg0, f32 *, 0xA0) = b;
    M2C_FIELD(arg0, f32 *, 0xA4) = b;
    M2C_FIELD(arg0, f32 *, 0xA8) = b;
}

#pragma optimize_for_size on
#pragma opt_common_subs off
void *fn_80298840(void *arg0) {
M2C_UNK fn_80298770(s32);
extern u8 lbl_804158D0[];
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
void fn_80298900(s32 arg0) {
    M2C_UNK fn_80298770(s32);
    fn_80298770(arg0 + 4);
}

void fn_80298910(s32 arg0, s32 arg1, f32 farg0) {
    M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x34) = farg0;
}

f32 fn_80298920(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x34);
}

void fn_80298930(void *arg0, s32 arg1, f32 farg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = arg1;
    M2C_FIELD(arg0, f32 *, 0x18) = farg0;
}

void fn_80298940(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0x1D) = arg1;
}

void fn_80298950(s32 arg0, s32 arg1, f32 farg0) {
    M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x40) = farg0;
}

f32 fn_80298960(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), f32 *, 0x40);
}

void *fn_80298970(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void fn_802989B0(void *arg0, s8 arg1, s32 arg2) {
    extern s32 lbl_804158F8[];
    extern const f32 lbl_80575020;
    extern const f32 lbl_80575024;
    f32 b;
    f32 a;

    b = lbl_80575024;
    a = lbl_80575020;
    M2C_FIELD(arg0, void **, 0x0) = lbl_804158F8;
    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = a;
    M2C_FIELD(arg0, f32 *, 0x34) = a;
    M2C_FIELD(arg0, f32 *, 0x38) = b;
    M2C_FIELD(arg0, f32 *, 0x3C) = b;
    M2C_FIELD(arg0, f32 *, 0x40) = b;
    M2C_FIELD(arg0, f32 *, 0x44) = b;
    M2C_FIELD(arg0, f32 *, 0x48) = b;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, f32 *, 0x58) = a;
    M2C_FIELD(arg0, f32 *, 0x5C) = a;
    M2C_FIELD(arg0, f32 *, 0x60) = b;
    M2C_FIELD(arg0, f32 *, 0x64) = b;
    M2C_FIELD(arg0, f32 *, 0x68) = b;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, f32 *, 0x74) = b;
    M2C_FIELD(arg0, f32 *, 0x78) = b;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = -1;
    M2C_FIELD(arg0, f32 *, 0xA0) = b;
    M2C_FIELD(arg0, f32 *, 0xA4) = b;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0) = 0;
    M2C_FIELD(arg0, s32 *, 0xF4) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    M2C_FIELD(arg0, s32 *, 0xFC) = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x99) = 1;
    M2C_FIELD(arg0, s8 *, 0x98) = arg1;
    M2C_FIELD(arg0, s32 *, 0x50) = arg2;
}

void fn_80298A90(void *arg0) {
 extern const f32 lbl_80575020, lbl_80575024;
 s32 value;
 void *obj;
 M2C_FIELD(arg0,s32 *,0x88)=0;
 M2C_FIELD(arg0,u8 *,0x8c)=0;
 M2C_FIELD(arg0,u8 *,0x84)=0;
 M2C_FIELD(arg0,u8 *,0x85)=0;
 M2C_FIELD(arg0,u8 *,0x86)=0;
 M2C_FIELD(arg0,u8 *,0x87)=0;
 M2C_FIELD(arg0,s32 *,0x90)=0;
 M2C_FIELD(arg0,s32 *,0x94)=0;
 M2C_FIELD(arg0,f32 *,0x64)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0x68)=lbl_80575024;
 M2C_FIELD(arg0,s32 *,0x6c)=0;
 M2C_FIELD(arg0,s32 *,0x70)=0;
 M2C_FIELD(arg0,f32 *,0x74)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0x78)=lbl_80575020;
 M2C_FIELD(arg0,s32 *,0x7c)=0;
 M2C_FIELD(arg0,s32 *,0x80)=0;
 M2C_FIELD(arg0,f32 *,0x64)=SoundRampValue((SoundRamp *)((u8 *)arg0+0x64));
 M2C_FIELD(arg0,f32 *,0x68)=lbl_80575020;
 value=1;
 M2C_FIELD(arg0,s32 *,0x6c)=value;
 M2C_FIELD(arg0,s32 *,0x70)=0;
 M2C_FIELD(arg0,f32 *,0xb0)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0xbc)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0xb4)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0xb8)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0xa0)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0xa4)=lbl_80575020;
 M2C_FIELD(arg0,s32 *,0xa8)=0;
 M2C_FIELD(arg0,s32 *,0xac)=0;
 M2C_FIELD(arg0,f32 *,0xc0)=lbl_80575024;
 M2C_FIELD(arg0,u8 *,0x9a)=0;
 M2C_FIELD(arg0,f32 *,0xc4)=lbl_80575024;
 obj=M2C_FIELD(arg0,void **,0x10); if(obj) value=M2C_FIELD(obj,s32 *,0x34);
 M2C_FIELD(arg0,s32 *,0xc8)=value;
 M2C_FIELD(arg0,f32 *,0xcc)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0xd0)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0xd4)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0xd8)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0xdc)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0xe0)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0xe4)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0xe8)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0xec)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0x30)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0x34)=lbl_80575020;
 M2C_FIELD(arg0,f32 *,0x38)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0x3c)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0x40)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0x44)=lbl_80575024;
 M2C_FIELD(arg0,f32 *,0x48)=lbl_80575024;
 M2C_FIELD(arg0,s32 *,0x4c)=0;
 M2C_FIELD(arg0,s32 *,0x50)=0;
}

void fn_80298BF0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, u8 *, 0x85) == 0) {
        M2C_FIELD(arg0, s8 *, 0x84) = 1;
    }
}

#pragma cplusplus on
extern "C" M2C_UNK fn_802A6F80(s32,void *);
extern "C" void fn_80298C10(SoundState *arg0,s32 arg1) {
extern const f32 lbl_80575024;
SoundState *state=arg0->state();
if(arg1==0 || !state->active() || !state->finish() || state->s8()) {arg0->stop();return;}
SoundRamp *r=(SoundRamp *)((u8 *)arg0+0x64);
s32 duration=(s32)((f32)arg1*SoundRampValue(r));
SoundRampSet(r,lbl_80575024,duration);
M2C_FIELD(arg0,u8 *,0x98)=0;
if(M2C_FIELD(arg0,s32 *,0x10))fn_802A6F80(M2C_FIELD(arg0,s32 *,0x10),arg0);
arg0->s11();
M2C_FIELD(arg0,u8 *,0x86)=0;
M2C_FIELD(arg0,s32 *,0x88)=0;
M2C_FIELD(arg0,u8 *,0x8C)=0;
M2C_FIELD(arg0,u8 *,0x87)=1;
#pragma cplusplus reset
}

void fn_80298E00(void *arg0,s32 arg1,s32 arg2) {
 extern const f32 lbl_80575020,lbl_80575024;
 SoundRamp *r=(SoundRamp *)((u8 *)arg0+0x74);
 s32 n;
 if(arg1) {
 switch(M2C_FIELD(arg0,s32 *,0x88)) {
 case 0:case 1:case 3:
 n=(s32)((f32)arg2*SoundRampValue(r));
 if(n<=0) n=1;
 SoundRampSet(r,lbl_80575024,n);
 M2C_FIELD(arg0,s32 *,0x88)=1;
 M2C_FIELD(arg0,u8 *,0x8C)=0;
 break;
 case 2: return;
 default:return;
 }
 } else {
 switch(M2C_FIELD(arg0,s32 *,0x88)) {
 case 0: return;
 case 1:case 2:case 3:
 n=(s32)((f32)arg2*(lbl_80575020-SoundRampValue(r)));
 if(n<=0)n=1;
 SoundRampSet(r,lbl_80575020,n);
 M2C_FIELD(arg0,s32 *,0x88)=3;
 M2C_FIELD(arg0,u8 *,0x8C)=1;
 break;
 default:break;
 }
 }
}

s32 fn_80299060(void *arg0) {
    s32 temp;
    s32 ret;

    temp = M2C_FIELD(arg0, s32 *, 0x88);
    ret = 1;
    if (temp != 1 && temp != 2) {
        ret = 0;
    }
    return ret;
}

#pragma cplusplus on
extern "C" void fn_80299080(SoundState *arg0) {
    SndVoice *st;
    s32 flag;
    s32 i;
    st = (SndVoice *)arg0->state();
    if (M2C_FIELD(arg0, u8 *, 0x86) && st->v6()) {
        if (M2C_FIELD(arg0, s32 *, 0x90) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x88) == 0 || M2C_FIELD(arg0, s32 *, 0x88) == 3) {
                arg0->state();
                arg0->stop();
                return;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x90)--;
        }
    }
    flag = 0;
    if (!M2C_FIELD(arg0, u8 *, 0x85)) {
        if (!M2C_FIELD(arg0, u8 *, 0x84)) return;
        if (!arg0->s5()) return;
        flag = 1;
    }
    if (st->v7() && M2C_FIELD(arg0, u32 *, 0x94) < 0xFFFFFFFF) {
        M2C_FIELD(arg0, u32 *, 0x94)++;
    }
    if (!st->v6()) {
        arg0->stop();
        return;
    }
    switch (M2C_FIELD(arg0, s32 *, 0x88)) {
    case 1:
        if (M2C_FIELD(arg0, s32 *, 0x80) < M2C_FIELD(arg0, s32 *, 0x7C)) {
            M2C_FIELD(arg0, s32 *, 0x80)++;
        }
        break;
    case 3:
        if (M2C_FIELD(arg0, s32 *, 0x80) < M2C_FIELD(arg0, s32 *, 0x7C)) {
            M2C_FIELD(arg0, s32 *, 0x80)++;
        }
        arg0->s12();
        break;
    case 0:
        arg0->s12();
        break;
    }
    if (M2C_FIELD(arg0, SndNotify **, 0x20)) {
        M2C_FIELD(arg0, SndNotify **, 0x20)->notify(M2C_FIELD(arg0, s32 *, 0x28), arg0);
    }
    if (M2C_FIELD(arg0, SndListener **, 0x1C)) {
        SndBuf buf;
        SndElem *src;
        if (M2C_FIELD(arg0, u32 *, 0x94)) {
            buf.hdr = M2C_FIELD(arg0, SndParam *, 0x30);
        } else {
            buf.hdr.j = 0;
        }
        src = ((SndVoiceData *)st)->e;
        for (i = 0; i < M2C_FIELD(arg0, u8 *, 0x99); i++) {
            buf.e[i] = src[i];
        }
        M2C_FIELD(arg0, SndListener **, 0x1C)->update(M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x9C), M2C_FIELD(arg0, u8 *, 0x99), &buf);
        M2C_FIELD(arg0, SndParam *, 0x30) = buf.hdr;
        for (i = 0; i < M2C_FIELD(arg0, u8 *, 0x99); i++) {
            ((SndVoiceData *)st)->e[i] = buf.e[i];
        }
    }
    if (M2C_FIELD(arg0, void **, 0x14)) {
        M2C_FIELD(arg0, f32 *, 0x58) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x48);
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x4C);
        M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), f32 *, 0x50);
    }
    arg0->s13();
    if (M2C_FIELD(arg0, u8 *, 0x87) && M2C_FIELD(arg0, s32 *, 0x70) >= M2C_FIELD(arg0, s32 *, 0x6C)) {
        M2C_FIELD(arg0, u8 *, 0x87) = 0;
        arg0->stop();
        return;
    }
    if (flag) {
        if (st->v3()) {
            M2C_FIELD(arg0, u8 *, 0x85) = 1;
            M2C_FIELD(arg0, u8 *, 0x84) = 0;
        } else {
            arg0->stop();
            return;
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x88) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x80) >= M2C_FIELD(arg0, s32 *, 0x7C)) {
            st->v5(1);
            M2C_FIELD(arg0, s32 *, 0x88) = 2;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x88) == 3) {
        if (M2C_FIELD(arg0, s32 *, 0x80) >= M2C_FIELD(arg0, s32 *, 0x7C)) {
            M2C_FIELD(arg0, s32 *, 0x88) = 0;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x8C)) {
        st->v5(0);
        M2C_FIELD(arg0, u8 *, 0x8C) = 0;
    }
}
#pragma cplusplus reset

void fn_80299610(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x70);
    if (temp_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x6C)) {
        M2C_FIELD(arg0, s32 *, 0x70) = (s32) (temp_r4 + 1);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xAC);
    if (temp_r4_2 < (s32) M2C_FIELD(arg0, s32 *, 0xA8)) {
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) (temp_r4_2 + 1);
    }
}

#pragma cplusplus on
extern "C" f32 fn_802A6F70(void *,s32);
#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_80299650(SoundState *arg0) {
extern const f32 lbl_80575020, lbl_80575024;
f32 a[4], b[3];
f32 volume, pan, surround, pitch, send, amount, gain, extra;
f32 *p; u8 *walk;
s32 mode, kind, i;
void *parent; SoundState *out; s32 j,k;
parent=M2C_FIELD(arg0,void**,0x10);
volume=lbl_80575020; volume*=M2C_FIELD(arg0,f32*,0xB0); volume*=M2C_FIELD(parent,f32*,0x2C);
{ SoundRamp *r=(SoundRamp*)((u8*)arg0+0xA0); f32 v; if(r->elapsed>=r->duration) v=r->end; else v=r->start+(f32)r->elapsed*(r->end-r->start)/(f32)r->duration; volume*=v; }
{ SoundRamp *r=(SoundRamp*)((u8*)arg0+0x64); f32 v; if(r->elapsed>=r->duration) v=r->end; else v=r->start+(f32)r->elapsed*(r->end-r->start)/(f32)r->duration; volume*=v; }
{ SoundRamp *r=(SoundRamp*)((u8*)arg0+0x74); f32 v; if(r->elapsed>=r->duration) v=r->end; else v=r->start+(f32)r->elapsed*(r->end-r->start)/(f32)r->duration; volume*=v; }
volume*=M2C_FIELD(arg0,f32*,0x30);
volume*=M2C_FIELD(arg0,f32*,0x58);
pan=lbl_80575024; pan+=M2C_FIELD(arg0,f32*,0xB4); pan+=M2C_FIELD(arg0,f32*,0x38); pan+=M2C_FIELD(arg0,f32*,0x60);
surround=lbl_80575024; surround+=M2C_FIELD(arg0,f32*,0xB8); surround+=M2C_FIELD(arg0,f32*,0x3C);
pitch=lbl_80575020; pitch*=M2C_FIELD(arg0,f32*,0xBC); pitch*=M2C_FIELD(arg0,f32*,0x34); pitch*=M2C_FIELD(arg0,f32*,0x5C);
send=M2C_FIELD(arg0,f32*,0xC0); send+=M2C_FIELD(arg0,f32*,0x44); send+=M2C_FIELD(parent,f32*,0x30);
mode=M2C_FIELD(arg0,u8*,0x9A); amount=M2C_FIELD(arg0,f32*,0xC4);
if(mode==0) {mode=M2C_FIELD(parent,s32*,0x3C); amount=M2C_FIELD(parent,f32*,0x40); if(mode==0){mode=M2C_FIELD(arg0,s32*,0x4C); amount=M2C_FIELD(arg0,f32*,0x48);}}
gain=lbl_80575020; gain*=M2C_FIELD(arg0,f32*,0xCC); gain*=M2C_FIELD(parent,f32*,0x38);
kind=M2C_FIELD(arg0,s32*,0xC8);
walk=(u8*)arg0; p=a; for(i=0;i<4;i++){*p=lbl_80575020; *p*=fn_802A6F70(M2C_FIELD(arg0,void**,0x10),i); *p*=M2C_FIELD(walk,f32*,0xE0); walk+=4; p++;}
parent=M2C_FIELD(arg0,void**,0x10);
extra=lbl_80575024; extra+=M2C_FIELD(arg0,f32*,0xD0); extra+=M2C_FIELD(parent,f32*,0x54);
for(i=0;i<3;i++) b[i]=lbl_80575024+M2C_FIELD(arg0,f32*,0xD4+i*4)+M2C_FIELD(parent,f32*,0x58+i*4);
b[0]+=M2C_FIELD(arg0,f32*,0x40);
out=arg0->state();
M2C_FIELD(out,f32*,4)=volume;
M2C_FIELD(out,f32*,12)=pan;
M2C_FIELD(out,f32*,16)=surround;
M2C_FIELD(out,f32*,8)=pitch;
M2C_FIELD(out,f32*,20)=send;
fn_80298930(out,mode,amount);
M2C_FIELD(out,s32*,32)=kind;
M2C_FIELD(out,f32*,36)=gain;
for(j=0;j<4;j++)fn_80298950((s32)out,j,a[j]);
M2C_FIELD(out,f32*,40)=extra;
for(k=0;k<3;k++)fn_80298910((s32)out,k,b[k]);
#pragma dont_inline off
#pragma cplusplus off
}
#pragma cplusplus on
extern "C" M2C_UNK fn_802A6B00(s32);
extern "C" void fn_802A7740(s32,void*);
extern "C" void fn_802A7410(s32,void*);
extern "C" void fn_8029C390(s32,void*);
extern "C" void fn_80299A20(SoundState *arg0) {
 extern const f32 lbl_80575024;
 SoundState *p=arg0->state();
 if(p->active()) {
 if(M2C_FIELD(arg0,u8*,0x87)) M2C_FIELD(p,f32*,4)=lbl_80575024;
 p->stop();
 }
 M2C_FIELD(arg0,s32*,0x9C)=-1;
 M2C_FIELD(arg0->state(),s32*,0xB0)=-1;
 if(M2C_FIELD(arg0,s32*,8)) fn_802A6B00(M2C_FIELD(arg0,s32*,8));
 if(M2C_FIELD(arg0,s32*,12)) fn_802A6B00(M2C_FIELD(arg0,s32*,12));
 if(arg0->active()) arg0->finish();
 if(M2C_FIELD(arg0,s32*,4)) fn_802A7740(M2C_FIELD(arg0,s32*,16),arg0);
 if(M2C_FIELD(arg0,s32*,16)) fn_802A7410(M2C_FIELD(arg0,s32*,16),arg0);
 if(M2C_FIELD(arg0,s32*,24)) fn_8029C390(M2C_FIELD(arg0,s32*,24),arg0);
 SoundCallback *cb=M2C_FIELD(arg0,SoundCallback**,36);
 if(cb) { cb->notify(M2C_FIELD(arg0,s32*,40),arg0); M2C_FIELD(arg0,s32*,40)=0; }
 M2C_FIELD(arg0,u8*,0x85)=0;
 M2C_FIELD(arg0,u8*,0x87)=0;
}
#pragma cplusplus reset

void fn_80299B90(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_80299BA0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80299BB0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_80299BC0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_80299BD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

void fn_80299BE0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

void fn_80299BF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

u8 fn_80299C00(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x99);
}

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
extern "C" void fn_80299C10(V2C *arg0, s8 arg1) {
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s8 *, 0x98) = arg1;
    if (temp != 0) {
        fn_802A6F80(temp, arg0);
    }
    arg0->update();
}
#pragma cplusplus reset

void fn_80299C70(void) {

}

void fn_80299C80(void *arg0, f32 farg0) {
    extern const f32 lbl_80575024;
    f32 var_f1;

    var_f1 = farg0;
    if (var_f1 < lbl_80575024) {
        var_f1 = lbl_80575024;
    }
    M2C_FIELD(arg0, f32 *, 0xB0) = var_f1;
}

void fn_80299CA0(void *arg0, s32 arg1, f32 arg2) {
    extern const f32 lbl_80575024;

    if (arg2 < lbl_80575024) {
        arg2 = lbl_80575024;
    }
    M2C_FIELD(arg0, f32 *, 0xA0) = fn_lerpCurrent((const u8 *)arg0);
    M2C_FIELD(arg0, f32 *, 0xA4) = arg2;
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

#pragma cplusplus on
#pragma dont_inline on
extern "C" void fn_80299D30(VObj *arg0, s32 arg1) {
    fn_80298940(arg0->slot7(), arg1);
}
#pragma dont_inline reset
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_80299D70(VObj *arg0, s32 arg1) {
    M2C_FIELD(arg0->slot7(), s32 *, 0x2C) = arg1;
}

#pragma cplusplus on
extern "C" void fn_80299DB0(VObj *arg0, s32 arg1) {
    M2C_FIELD(arg0->slot7(), s32 *, 0x30) = arg1;
}

#pragma cplusplus on
extern "C" void *memcpy(void *, const void *, u32);
#pragma push
#pragma opt_common_subs off
extern "C" void fn_80299DF0(void *arg0, void *arg1) {
    register VAlloc *a;
    s32 c;
    register u32 z;
    unsigned long d;
    unsigned int b;
    void *buf;
    s32 result;

    buf = M2C_FIELD(arg1, VAlloc **, 8)->alloc(M2C_FIELD(arg1, s32 *, 0x10));
    if (buf != NULL) {
        memcpy(buf, M2C_FIELD(arg1, void **, 0xC), M2C_FIELD(arg1, u32 *, 0x10));
        z = M2C_FIELD(arg1, s32 *, 0);
        a = M2C_FIELD(arg1, VAlloc **, 0);
        b = M2C_FIELD(arg1, s32 *, 4);
        c = M2C_FIELD(arg1, s32 *, 8);
        d = M2C_FIELD(arg1, s32 *, 0x10);
        M2C_FIELD(arg0, VAlloc **, 0x1C) = a;
        M2C_FIELD(arg0, s32 *, 0x20) = b;
        M2C_FIELD(arg0, s32 *, 0x24) = (short)c;
        M2C_FIELD(arg0, void **, 0x28) = buf;
        M2C_FIELD(arg0, s32 *, 0x2C) = d;
        if (z) {
            result = a->align(buf, M2C_FIELD(arg0, s32 *, 0x9C));
            if (result > 4) {
                result = 4;
            }
            M2C_FIELD(arg0, s8 *, 0x99) = result;
        }
    }
}
#pragma pop
#pragma cplusplus reset

#pragma cplusplus on
extern "C" s32 fn_80299EC0(VObj **arg0, s32 arg1) {
    VObj *obj = *arg0;

    if (obj == NULL) {
        return 0;
    }
    return obj->slot2(M2C_FIELD(arg0, s32 *, 0xC), arg1);
}
#pragma cplusplus reset

#pragma cplusplus reset

#pragma cplusplus reset

void fn_80299EF4(void) {

}

s32 fn_80299F00(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8) != 0;
}

void fn_80299F20(void *arg0) {
    M2C_UNK fn_802A6B00(s32);
    fn_802A6B00(M2C_FIELD(arg0, s32 *, 8));
}

#pragma cplusplus on
extern "C" void fn_80299F30(VObj *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x9C) = arg1;
    M2C_FIELD(arg0->slot7(), s32 *, 0xB0) = arg1;
}
#pragma cplusplus reset

void *fn_80299F70(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

M2C_UNK *fn_80299FB0(void) {
    extern M2C_UNK lbl_80570178;
    return &lbl_80570178;
}

