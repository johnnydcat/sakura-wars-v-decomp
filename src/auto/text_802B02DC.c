/* Functions from 0x802B02E0 to 0x802B06E4, split off text_802B02DC.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
typedef void Ret802B1200;
#pragma cplusplus on
struct WsdSource {
    virtual void v0();
    virtual s32 Read(void *,void *,void *,s32,s32,s32,u32);
    virtual s32 v2();
};
#pragma cplusplus reset
typedef struct {
    s32 unk0;
    u8 unk4, unk5, unk6, unk7, unk8, unk9, unkA, unkB, unkC;
    f32 unk10;
} WsdNoteInfo;

typedef struct {
    u32 signature;
    u16 byteOrder;
    u16 version;
    u32 fileSize;
    u32 unkC;
    u32 unk10;
    u32 unk14;
    u32 unk18;
} WsdHeader;

typedef struct {
    WsdHeader *unk0;
    void *unk4;
    void *unk8;
} WsdReader;

#include "adpcm_state.h"

static inline s32 IsValidWsdHeader(WsdHeader *header) {
    if (header->signature != 0x52575344) {
        return 0;
    }
    if (header->version < 0x100) {
        return 0;
    }
    return header->version <= 0x103;
}

static inline s32 HasActiveChild(void *arg0) {
    s32 flag = 0;
    void *node = M2C_FIELD(arg0, void **, 0x114);

    if (node != NULL && M2C_FIELD(node, u8 *, 0x36) != 0) {
        flag = 1;
    }
    return flag;
}

static inline void SetChildFlag(void *arg0, u32 arg1) {
    M2C_UNK Pause__Q44nw4r3snd6detail5VoiceFb(s32, u32);
    void *node = M2C_FIELD(arg0, void **, 0x114);

    if (arg1 != (u32) (M2C_FIELD(node, u8 *, 0x35) != 0)) {
        M2C_FIELD(node, u8 *, 0x35) = arg1;
        Pause__Q44nw4r3snd6detail5VoiceFb(M2C_FIELD(node, s32 *, 0xD0), arg1);
    }
}

void fn_802B02E0(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if ((temp_r4 != NULL) && (M2C_FIELD(temp_r4, void **, 0x228) == arg0)) {
        M2C_FIELD(temp_r4, void **, 0x228) = NULL;
    }
    if (*arg0 != NULL) {
        *arg0 = NULL;
    }
}

void fn_802B0320(void *arg0, void *arg1) {
    WsdReader *self = arg0;
    WsdHeader *header = arg1;

    self->unk0 = NULL;
    self->unk4 = NULL;
    self->unk8 = NULL;
    if (IsValidWsdHeader(header)) {
        self->unk0 = header;
        if (header->unk10 != 0) {
            self->unk4 = (void *) (header->unk10 + (u32) header);
        }
        if (self->unk0->unk18 != 0) {
            self->unk8 = (void *) (self->unk0->unk18 + (u32) self->unk0);
        }
    }
}

s32 fn_802B03B0(const WsdReader *arg0, u8 *arg1, s32 arg2) {
    void *fn_802AFB70(u8, s32, void *);
    extern const f32 lbl_805751E8;
    u8 *ref;
    u8 *info;

    ref = (u8 *)arg0->unk4 + arg2 * 8;
    ref = fn_802AFB70(ref[0xC], M2C_FIELD(ref, s32 *, 0x10), (u8 *)arg0->unk4 + 8);
    info = fn_802AFB70(ref[0], M2C_FIELD(ref, s32 *, 4), (u8 *)arg0->unk4 + 8);
    if (arg0->unk0->version >= 0x102) {
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(info, f32 *, 0);
        arg1[4] = info[4];
        arg1[5] = info[5];
        arg1[6] = info[6];
        arg1[7] = info[7];
        arg1[8] = info[8];
        arg1[9] = info[9];
    } else if (arg0->unk0->version >= 0x101) {
        M2C_FIELD(arg1, f32 *, 0) = M2C_FIELD(info, f32 *, 0);
        arg1[4] = info[4];
        arg1[5] = info[5];
        arg1[6] = 0;
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0x7F;
    } else {
        M2C_FIELD(arg1, f32 *, 0) = lbl_805751E8;
        arg1[4] = 0x40;
        arg1[5] = 0;
        arg1[6] = 0;
        arg1[7] = 0;
        arg1[8] = 0;
        arg1[9] = 0x7F;
    }
    return 1;
}

#pragma cplusplus on
extern "C" s32 fn_802B04D0(const WsdReader *arg0,WsdNoteInfo *arg1,s32 arg2,s32 arg3) {
void *fn_802AFB70(u8,s32,void *);
extern const f32 lbl_805751E8;
s32 index=arg3;
const WsdReader *self=arg0;
WsdHeader *header;
void *a; void *b; void *c; void *d; void *base;
a=self->unk4;
base=(u8 *)a+8;
b=(u8 *)a+arg2*8;
c=fn_802AFB70(M2C_FIELD(b,u8 *,0xC),M2C_FIELD(b,s32 *,0x10),base);
d=(u8 *)fn_802AFB70(M2C_FIELD(c,u8 *,0x10),M2C_FIELD(c,s32 *,0x14),(u8 *)self->unk4+8)+index*8;
c=fn_802AFB70(M2C_FIELD(d,u8 *,4),M2C_FIELD(d,s32 *,8),(u8 *)self->unk4+8);
arg1->unk0=M2C_FIELD(c,s32 *,0);
header=self->unk0;
arg1->unk4=M2C_FIELD(c,u8 *,4);
arg1->unk5=M2C_FIELD(c,u8 *,8);
arg1->unk6=M2C_FIELD(c,u8 *,5);
arg1->unk7=M2C_FIELD(c,u8 *,6);
arg1->unk8=M2C_FIELD(c,u8 *,7);
arg1->unk9=M2C_FIELD(c,u8 *,12);
arg1->unkC=M2C_FIELD(c,u8 *,13);
if(header->version>=0x101) {
arg1->unkA=M2C_FIELD(c,u8 *,14);
arg1->unkB=M2C_FIELD(c,u8 *,15);
arg1->unk10=M2C_FIELD(c,f32 *,16);
} else {
arg1->unkA=0x40;
arg1->unkB=0;
arg1->unk10=lbl_805751E8;
}
return 1;
}
#pragma cplusplus reset
#pragma opt_lifetimes off
s32 fn_802B05F0(const void *arg0, u32 arg1, s32 arg2, s32 arg3) {
void fn_802AFBA0(void*,s32); s32 fn_802AFC20(void*,u32);
void fn_802AFCB0(void*,s32); void fn_802AFCD0(void*,u32);
s32 fn_802AFCE0(void*,s32,s32);
struct { void *unk0; void *unk4; } reader;
s32 entry,file;
u32 *table;
s32 offset;
u32 ptr;
if((table=M2C_FIELD(arg0,u32**,8))==NULL){
fn_802AFBA0(&reader,arg3);
offset=fn_802AFC20(&reader,arg1);
if(offset==0)return 0;
fn_802AFCB0(&entry,offset);
return fn_802AFCE0(&entry,arg2,0);
}
if(M2C_FIELD(*(void**)arg0,u16*,6)>=0x101){
if(arg1>=table[2])return 0;
offset=table[arg1+3]; ptr=offset+(u32)table;
}else{offset=table[arg1+2]; ptr=offset+(u32)table;}
fn_802AFCD0(&file,ptr);
return fn_802AFCE0(&file,arg2,arg3);
}
#pragma opt_lifetimes reset

void * __ct__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);
M2C_UNK fn_80298840();

void InitParam__Q44nw4r3snd6detail9WsdPlayerFiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *arg0, s32 arg1, s32 arg2, s32 arg3);
M2C_UNK fn_8029CF10();

s32 Prepare__Q44nw4r3snd6detail9WsdPlayerFPCviQ54nw4r3snd6detail9WsdPlayer15StartOffsetTypeiiPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);

s32 Start__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void Stop__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);

void Pause__Q44nw4r3snd6detail9WsdPlayerFb(void *arg0, u32 arg1);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void SetChannelPriority__Q44nw4r3snd6detail9WsdPlayerFi(void *arg0, s8 arg1);

void SetReleasePriorityFix__Q44nw4r3snd6detail9WsdPlayerFb(void *arg0, s8 arg1);

void InvalidateData__Q44nw4r3snd6detail9WsdPlayerFPCvPCv(void *arg0, u32 arg1, u32 arg2);

void Update__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);

#pragma cplusplus on
extern "C" s32 StartChannel__Q44nw4r3snd6detail9WsdPlayerFPCQ54nw4r3snd6detail9WsdPlayer11WsdCallbackUl(void *arg0, WsdSource *arg1, u32 arg2);

#pragma push
#pragma fp_contract off
extern "C" Ret802B1200 UpdateChannel__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);
#pragma pop
#pragma cplusplus reset
void ChannelCallbackFunc__Q44nw4r3snd6detail9WsdPlayerFPQ44nw4r3snd6detail7ChannelQ54nw4r3snd6detail7Channel21ChannelCallbackStatusUl(s32 arg0, s32 arg1, void *arg2);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9WsdPlayerFv(void *arg0);

#pragma cplusplus on
extern "C" M2C_UNK OnShutdownSoundThread__Q44nw4r3snd6detail9WsdPlayerFv(s32 arg0);
#pragma cplusplus reset
void InvalidateWaveData__Q44nw4r3snd6detail9WsdPlayerFPCvPCv(s32 arg0);

s32 IsPause__Q44nw4r3snd6detail9WsdPlayerCFv(void *arg0);

s32 IsStarted__Q44nw4r3snd6detail9WsdPlayerCFv(void *arg0);

s32 IsActive__Q44nw4r3snd6detail9WsdPlayerCFv(void *arg0);

#pragma dont_inline on
void fn_802B1710(s32 arg0);
#pragma dont_inline off

void fn_802B1720(s32 arg0);
void InvalidateData__Q44nw4r3snd6detail9WsdPlayerFPCvPCv();

void fn_802B1730(s32 arg0);

#pragma dont_inline on
void fn_802B1740(s32 arg0);
#pragma dont_inline off

#pragma dont_inline on
void fn_802B1750(s32 arg0);
void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9WsdPlayerFv();
#pragma dont_inline off

void fn_802B1760(s32 arg0);

static inline s32 AdpcmMul(s32 a, s32 b) { return a * b; }

#pragma push
#pragma peephole on
#pragma opt_lifetimes off
s32 DecodeDspAdpcm__Q34nw4r3snd6detailFP10_AXPBADPCMUc(AdpcmState *arg0, u8 arg1);
#pragma opt_lifetimes reset
#pragma pop

void * fn_802B1800(void *arg0, s32 arg1);
void fn_8000D810();

void * fn_802B1890(s32 *arg0, void **arg1);

void fn_802B18E0(void *arg0);

void * fn_802B1930(s32 *arg0, void *arg1, void *arg2);

void * fn_802B1960(s32 *arg0, void *arg1);

void fn_802B1990(void **arg0);

void * fn_802B19A0(void *arg0, s32 arg1);

s32 fn_802B19E0(M2C_UNK arg0, s32 arg1, void *arg2);

#pragma cplusplus on
#pragma push
#pragma peephole on
#pragma opt_store_scheduling off
extern "C" s32 fn_802B1B10(M2C_UNK arg0, void *arg1, s32 arg2, void *arg3);
#pragma pop
#pragma cplusplus reset
void fn_802B1D00(M2C_UNK arg0, void *arg1);

void fn_802B1D70(void *arg0, void *arg1);

void fn_802B1E40(void **arg0);

void * fn_802B1E50(void *arg0, s32 arg1);

s32 fn_802B1E90(M2C_UNK arg0, s32 arg1, void *arg2);

#pragma push
#pragma fp_contract off
s32 fn_802B1FC0(M2C_UNK arg0, void *arg1, s32 arg2, void *arg3);
#pragma pop

void fn_802B21B0(M2C_UNK arg0, void *arg1);

void fn_802B2220(void *arg0, void *arg1);

s32 fn_802B22F0(void);

s32 fn_802B2300(void);

