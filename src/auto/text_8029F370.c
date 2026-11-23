/* Functions from 0x8029F370 to 0x802A0888, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj804158D0.h"
/* structs of this unit (struct conversion, hgen) */
/* S8029FA60: first parameter of SetSeqData__Q44nw4r3snd6detail9SeqPlayerFPCvl */
#define S8029FA60_MEMBERS \
    u8 p0[0x100]; \
    s32 f100;
typedef struct S8029FA60 { S8029FA60_MEMBERS } S8029FA60;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8029FE20_arg2 T_fn_8029FE20_arg2;
typedef struct T_fn_8029FEC0_address T_fn_8029FEC0_address;
typedef struct T_fn_8029FEC0_address_f100 T_fn_8029FEC0_address_f100;
typedef struct T_fn_8029FEC0_walk T_fn_8029FEC0_walk;
typedef struct T_fn_802A00A0_track T_fn_802A00A0_track;
typedef struct T_fn_802A0830_arg0 T_fn_802A0830_arg0;
#define T_fn_8029FE20_arg2_MEMBERS \
    u8 p0[0x24]; \
    u8 f24;
struct T_fn_8029FE20_arg2 { T_fn_8029FE20_arg2_MEMBERS };
#define T_fn_8029FEC0_address_MEMBERS \
    u8 p0[0x100]; \
    struct T_fn_8029FEC0_address_f100 *f100;
struct T_fn_8029FEC0_address { T_fn_8029FEC0_address_MEMBERS };
#define T_fn_8029FEC0_address_f100_MEMBERS \
    u8 p0[0x1C]; \
    u32 f1C;
struct T_fn_8029FEC0_address_f100 { T_fn_8029FEC0_address_f100_MEMBERS };
#define T_fn_8029FEC0_walk_MEMBERS \
    u8 p0[0x100]; \
    void *f100;
struct T_fn_8029FEC0_walk { T_fn_8029FEC0_walk_MEMBERS };
#define T_fn_802A00A0_track_MEMBERS \
    u8 unused;
struct T_fn_802A00A0_track { T_fn_802A00A0_track_MEMBERS };
#define T_fn_802A0830_arg0_MEMBERS \
    u8 p0[0xF0]; \
    void *fF0;
struct T_fn_802A0830_arg0 { T_fn_802A0830_arg0_MEMBERS };
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_802A00A0_track_2 T_fn_802A00A0_track_2;
typedef struct T_fn_802A0830_arg0_2 T_fn_802A0830_arg0_2;
#define T_fn_802A00A0_track_2_MEMBERS \
    u8 unused;
struct T_fn_802A00A0_track_2 { T_fn_802A00A0_track_2_MEMBERS };
#define T_fn_802A0830_arg0_2_MEMBERS \
    u8 p0[0xF0]; \
    void *fF0;
struct T_fn_802A0830_arg0_2 { T_fn_802A0830_arg0_2_MEMBERS };

extern s8 lbl_80570188;

typedef struct NotifyList { s32 count; void *next; void *prev; } NotifyList;
extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];

#pragma cplusplus on

extern "C" {
void *__dt__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void *,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK __register_global_object(void *,void *,void *);
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

}

struct FxHandler {
    virtual void slot0();
    virtual void handle(void *owner, s32 arg1, s32 arg2);
};

struct ChannelOwner {
 virtual void slot0();
 virtual void slot1();
 virtual void release(void *);
};

struct FxChannelHost {
    virtual void slot0();
    virtual void *acquire(void *owner);
    virtual void slot2();
    virtual s32 getCount();
};

typedef struct AlarmOwner {
    u8 flags[6];
    u8 unk6;
    volatile u8 unk7;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    u8 pad14[0x24];
    s32 unk38;
    u8 pad3C[4];
    u8 alarm0[0x30];
    u8 alarm1[0x30];
    u8 padA0[8];
} AlarmOwner;

extern "C" void * GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
#pragma cplusplus off
void * __dt__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void *arg0, s32 arg1);

void RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(s32 arg0, void *arg1);

void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(void);

void OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(void);
#pragma cplusplus reset

extern "C" M2C_UNK OnShutdownSoundThread__Q44nw4r3snd6detail9SeqPlayerFv(s32 arg0);
#pragma cplusplus off
void InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32 arg0);

void OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv(void);

u8 IsPause__Q44nw4r3snd6detail9SeqPlayerCFv(void *arg0);

u8 IsStarted__Q44nw4r3snd6detail9SeqPlayerCFv(void *arg0);

u8 IsActive__Q44nw4r3snd6detail9SeqPlayerCFv(void *arg0);

void fn_8029D190(s32 arg0);

void fn_8029D1A0(s32 arg0);

void fn_8029D1B0(s32 arg0);

void fn_8029D1C0(s32 arg0);

void OSCancelAlarm(void *);

static inline void AlarmOwner_StopAlarm0(AlarmOwner *owner) {
    OSCancelAlarm(owner->alarm0);
    owner->unk6 = 0;

    owner->unk7 = 0;
}

struct Timers {
    u8 unk0;
    u8 pad1[0x37];
    AlarmOwner entries[4];
};

u16 lbl_8048C208[16] = { 0 };

void InitSeqPlayer__Q44nw4r3snd6detail9SeqPlayerFv(void);

void InitSeqPlayer__Q44nw4r3snd6detail9SeqPlayerFv(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        ((s16 *) lbl_8048C208)[i] = -1;
    }
}

s32 Setup__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail17SeqTrackAllocatorUliPQ44nw4r3snd6detail14NoteOnCallback(Obj80415C70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);

u16 * GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void *arg0, s32 arg1);

void UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(Obj80415C70 *arg0, s32 arg1);

void SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(Obj80415C70 *arg0);

void NoteOn__Q44nw4r3snd6detail9SeqPlayerFiRCQ44nw4r3snd6detail10NoteOnInfo(void *arg0, s32 arg1, s32 arg2);

void ChannelCallback__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail7Channel(void);

void fn_802A0870(s32 arg0, s32 arg1);

void fn_802A0880(s32 arg0, s32 arg1);

M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);

/* ---- functions from auto/text_8029F3C0.c (same original file: merged) ---- */

M2C_UNK __ct__Q44nw4r3snd6detail9SeqPlayerFv(Obj80415C70 *arg0) {
    M2C_UNK __ct__Q44nw4r3snd6detail11BasicPlayerFv(void *);
    extern void *lbl_80415C70[];
    volatile s16 *p; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    s32 *q;
    s32 i;
    s32 j;
    __ct__Q44nw4r3snd6detail11BasicPlayerFv(arg0);
    arg0->fB4 = 0;
    arg0->fB8 = 0;
    arg0->fC0 = 0;
    arg0->fC4 = 0;
    arg0->f0 = ((u8 *)lbl_80415C70);
    arg0->fBC = ((u8 *)lbl_80415C70) + 0x24;
    arg0->fC8 = ((u8 *)lbl_80415C70) + 0x38;
    arg0->fCC = 0;
    arg0->fCD = 0;
    arg0->fCE = 0;
    arg0->fCF = 0;
    arg0->fD4 = 1.0f;
    arg0->fD8 = 0.0f;
    arg0->fDC = 0;
    arg0->fE0 = 0.0f;
    arg0->fD0 = 1.0f;
    arg0->f160 = 0;
    arg0->fE4 = 0;
    arg0->fF8 = 0;
    arg0->fFC = 0;
    arg0->fEC = 0x78;
    arg0->fEA = 0x30;
    arg0->fE8 = 0x7F;
    arg0->fE9 = 0x40;
    arg0->fF0 = 0;
    p = (s16 *)((u8 *)arg0 + 0x140);
    for (i = 0; i < 16; i++) {
        p[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        ((void **)((u8 *)arg0 + 0x100))[i] = NULL;
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma scheduling 604
extern "C" M2C_UNK __dt__Q44nw4r3snd6detail9SeqPlayerFv(s32 arg0,s32 arg1) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
M2C_UNK OSLockMutex(s32);
M2C_UNK OSUnlockMutex(s32);
M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void*);

M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void*);
M2C_UNK fn_8000D810(void*);
extern void *lbl_80415C70[];
s32 i; void *part; void *part2; s32 offset; void *p; 
if(arg0) {
((Obj80415C70 *)arg0)->f0=((u8 *)lbl_80415C70);
((Obj80415C70 *)arg0)->fBC=((u8 *)lbl_80415C70)+0x24;
((Obj80415C70 *)arg0)->fC8=((u8 *)lbl_80415C70)+0x38;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(((Obj80415C70 *)arg0)->fCD) {
part=(void*)arg0; if(arg0) part=(u8*)arg0+0xC0;
UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
((Obj80415C70 *)arg0)->fCD=0;
}
if(((Obj80415C70 *)arg0)->fCC) {
part2=(void*)arg0; if(arg0) part2=(u8*)arg0+0xB4;
((void (*)(void*,void*))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
((Obj80415C70 *)arg0)->fCC=0;
}
i=0; offset=0;
do {
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(i>15) p=NULL; else p=M2C_FIELD((u8*)arg0+offset,void**,0x100);
if(!p) OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
else {
Close__Q44nw4r3snd6detail8SeqTrackFv(p);
((ChannelOwner *)((Obj80415C70 *)arg0)->fF4)->release(M2C_FIELD((u8*)arg0+offset,void**,0x100));
M2C_FIELD((u8*)arg0+offset,void**,0x100)=NULL;
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
++i;offset+=4;
}while(i<16);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(arg1>0) fn_8000D810((void*)arg0);
}
return (s32)arg0;
#pragma cplusplus reset
}
#pragma scheduling reset
#pragma global_optimizer reset
void InitParam__Q44nw4r3snd6detail9SeqPlayerFiPQ44nw4r3snd6detail14NoteOnCallback(Obj80415C70 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK InitParam__Q44nw4r3snd6detail11BasicPlayerFv();
    s32 i;

    InitParam__Q44nw4r3snd6detail11BasicPlayerFv();
    arg0->fCD = 0;
    arg0->fCE = 0;
    arg0->fD4 = 1.0f;
    arg0->fDC = 0;
    arg0->fE0 = 0.0f;
    arg0->fD0 = 1.0f;
    arg0->f160 = 0;
    arg0->fE4 = arg1;
    arg0->fEC = 0x78;
    arg0->fEA = 0x30;
    arg0->fE8 = 0x7F;
    arg0->fE9 = 0x40;
    arg0->fF0 = arg2;
    arg0->fD8 = 0.0f;
    for (i = 0; i < 16; i++) {
        ((volatile s16 *)((u8 *)arg0 + 0x140))[i] = -1; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    }
    for (i = 0; i < 16; i++) {
        ((void **)((u8 *)arg0 + 0x100))[i] = NULL;
    }
}

#pragma cplusplus on
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 Setup__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail17SeqTrackAllocatorUliPQ44nw4r3snd6detail14NoteOnCallback(Obj80415C70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

    M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32, void *);
    
    M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
    
    M2C_UNK SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);

    s32 i;
    void *part;
    void *p;
    void *walk;
    s32 count, irq;
    u32 tmp;
    void *channel;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (arg0->fCD != 0) {
        part = arg0;
        if (arg0) part = (u8 *) arg0 + 0xC0;
        UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), part);
        arg0->fCD = 0;
    }
    if (arg0->fCC != 0) {
        part = arg0;
        if (arg0) part = (u8 *) arg0 + 0xB4;
        ((void (*)(void *, void *)) UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), part);
        arg0->fCC = 0;
    }
    walk = arg0;
    i = 0;
    do {
        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        if (i > 15) p = NULL; else p = ((Obj80415C70 *)walk)->f100;
        if (!p) {
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        } else {
            Close__Q44nw4r3snd6detail8SeqTrackFv(p);
            ((ChannelOwner *)arg0->fF4)->release(((Obj80415C70 *)walk)->f100);
            ((Obj80415C70 *)walk)->f100 = NULL;
            OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        }
        ++i;
        walk = (u8 *) walk + 4;
    } while (i < 16);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    InitParam__Q44nw4r3snd6detail9SeqPlayerFiPQ44nw4r3snd6detail14NoteOnCallback(arg0, arg3, arg4);
    irq = OSDisableInterrupts();
    tmp = (u32) arg2;
    count = 0;
    while (tmp != 0) {
        if (tmp & 1) count++;
        tmp >>= 1;
    }
    if (count > ((FxChannelHost *) arg1)->getCount()) {
        OSRestoreInterrupts(irq);
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return 1;
    }
    part = arg0;
    count = 0;
    while (arg2 != 0) {
        if (arg2 & 1) {
            channel = ((FxChannelHost *) arg1)->acquire(arg0);
            OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            if (count > 15) {
                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            } else {
                ((Obj80415C70 *)part)->f100 = channel;
                SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(channel, count);
                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
            }
        }
        arg2 = (u32) arg2 >> 1;
        part = (u8 *) part + 4;
        count++;
    }
    OSRestoreInterrupts(irq);
    part = arg0;
    if (arg0) part = (u8 *) arg0 + 0xB4;
    ((void (*)(void *, void *)) RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), part);
    arg0->fF4 = (void *) arg1;
    arg0->fCC = 1;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    return 0;
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

void SetSeqData__Q44nw4r3snd6detail9SeqPlayerFPCvl(S8029FA60 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(s32, s32, s32);
    M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(s32);
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

    s32 temp_r31;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    temp_r31 = arg0->f100;
    if (arg1 != 0) {
        SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(temp_r31, arg1, arg2);
        Open__Q44nw4r3snd6detail8SeqTrackFv(temp_r31);
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

s32 Start__Q44nw4r3snd6detail9SeqPlayerFv(Obj80415C70 *arg0) {
M2C_UNK RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(void *,void *);

void *p;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
p=arg0;
if(arg0!=NULL) p=(char*)arg0+0xC0;
RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback((void*)GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),p);
arg0->fCD=1;
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
return 1;
}

#pragma cplusplus on
extern "C" void Stop__Q44nw4r3snd6detail9SeqPlayerFv(Obj80415C70 *arg0) {
 s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);

 M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
 s32 i;
 void *part;
 void *part2;
 void *p;
 void *walk;
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(arg0->fCD!=0) {
 part=arg0; if(arg0) part=(u8*)arg0+0xC0;
 UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
 arg0->fCD=0;
 }
 if(arg0->fCC!=0) {
 part2=arg0; if(arg0) part2=(u8*)arg0+0xB4;
 ((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
 arg0->fCC=0;
 }
 walk=arg0; i=0;
 do {
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(i>15) p=NULL; else p=((Obj80415C70 *)walk)->f100;
 if(!p) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);}
 else {
 Close__Q44nw4r3snd6detail8SeqTrackFv(p);
 ((ChannelOwner *)arg0->fF4)->release(((Obj80415C70 *)walk)->f100);
 ((Obj80415C70 *)walk)->f100=NULL;
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 }
 ++i; walk=(u8*)walk+4;
 }while(i<16);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
#pragma cplusplus reset

void Pause__Q44nw4r3snd6detail9SeqPlayerFb(Obj80415C70 *arg0, u8 arg1) {
    M2C_UNK PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(s32, u8);

    s32 i;

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    arg0->fCE = arg1;
    for (i = 0; i < 0x10; i++) {
        if (M2C_FIELD((u32)arg0 + i * 4, s32 *, 0x100) != 0) {
            PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(M2C_FIELD((u32)arg0 + i * 4, s32 *, 0x100), arg1);
        }
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

M2C_UNK Skip__Q44nw4r3snd6detail9SeqPlayerFQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(Obj80415C70 *arg0, s32 arg1, s32 arg2) {
    s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
    if (arg0->fCC == 0) {
        OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
        return;
    }
    switch (arg1) {
    case 0:
        arg0->fDC += arg2;
        break;
    case 1:
        arg0->fE0 += (f32) arg2;
        break;
    }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
}

void SetChannelPriority__Q44nw4r3snd6detail9SeqPlayerFi(Obj80415C70 *arg0, s32 arg1) {
    arg0->fE9 = arg1;
}

void SetReleasePriorityFix__Q44nw4r3snd6detail9SeqPlayerFb(Obj80415C70 *arg0, s32 arg1) {
    arg0->fCF = arg1;
}

M2C_UNK SetSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFPFUsPQ34nw4r3snd24SeqUserprocCallbackParamPv_vPv(Obj80415C70 *arg0, s32 arg1, s32 arg2) {
    arg0->fF8 = arg1;
    arg0->fFC = arg2;
}

void CallSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFUsPQ44nw4r3snd6detail8SeqTrack(Obj80415C70 *arg0, s32 arg1, T_fn_8029FE20_arg2 *arg2) {
    s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);
    struct {
        void *a;
        void *b;
        s32 c;
        u8 d;
    } s;

    if (((void *)arg0->fF8) != NULL) {
        s.a = (u8 *) arg0 + 0x140;
        s.b = lbl_8048C208;
        s.c = GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(arg2, 0);
        s.d = arg2->f24;
        M2C_FIELD(arg0, void (**)(s32, void *, s32), 0xF8)(arg1, &s, arg0->fFC);
        arg2->f24 = s.d;
    }
}

#pragma cplusplus on
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32 arg0, u32 arg1, u32 arg2) {
 s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);

 M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
 s32 i;
 void *part;
 void *part2;
 void *p;
 void *walk;
 s32 offset;
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(((Obj80415C70 *)arg0)->fCC) {
 for(offset=0;offset<64;offset+=4) {
 s32 address=arg0+offset;
 void *entry=((T_fn_8029FEC0_address *)address)->f100;
 if(entry && arg1<=((T_fn_8029FEC0_address_f100 *)entry)->f1C && ((T_fn_8029FEC0_address_f100 *)entry)->f1C<=arg2) {
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(((Obj80415C70 *)arg0)->fCD!=0) {
 part=(void*)arg0; if(arg0) part=(u8*)arg0+0xC0;
 UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
 ((Obj80415C70 *)arg0)->fCD=0;
 }
 if(((Obj80415C70 *)arg0)->fCC!=0) {
 part2=(void*)arg0; if(arg0) part2=(u8*)arg0+0xB4;
 ((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
 ((Obj80415C70 *)arg0)->fCC=0;
 }
 walk=(void*)arg0; i=0;
 do {
 OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 if(i>15) p=NULL; else p=((T_fn_8029FEC0_walk *)walk)->f100;
 if(!p) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);}
 else {
 Close__Q44nw4r3snd6detail8SeqTrackFv(p);
 ((ChannelOwner *)((Obj80415C70 *)arg0)->fF4)->release(((T_fn_8029FEC0_walk *)walk)->f100);
 ((T_fn_8029FEC0_walk *)walk)->f100=NULL;
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 }
 ++i; walk=(u8*)walk+4;
 }while(i<16);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
break;
 }
 }
 }
 OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
#pragma pop

#pragma cplusplus off

s32 GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi(s32 arg0, s32 arg1) {
    if (arg1 > 0xF) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x100);
}

#pragma push
#pragma cplusplus on

extern "C" M2C_UNK UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(void *);
extern "C" s32 ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(void *, s32);
extern "C" M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
struct SeqPlayer802A {
    u8 pad[0xF4]; ChannelOwner *alloc; u8 pad2[8]; void *tracks[16];
    void *GetPlayerTrack(int i);
    void CloseTrack(int i);
};
inline void *SeqPlayer802A::GetPlayerTrack(int i) {
    if (i > 15) return NULL;
    return tracks[i];
}
inline void SeqPlayer802A::CloseTrack(int i) {
    void *track;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    track = GetPlayerTrack(i);
    if (!track) { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354); return; }
    Close__Q44nw4r3snd6detail8SeqTrackFv(track);
    alloc->release(tracks[i]);
    tracks[i] = NULL;
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
extern "C" s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(SeqPlayer802A *self, bool doNoteOn) {
    bool activeFlag;
    OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    activeFlag = false;
    for (int i = 0; i < 16; i++) {
        void *track = self->GetPlayerTrack(i);
        if (!track) continue;
        UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(track);
        if (ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(track, doNoteOn) < 0)
            self->CloseTrack(i);
        if (M2C_FIELD(track,bool*,5)) activeFlag = true;
    }
    if (!activeFlag) { OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354); return 1; }
    OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
    return 0;
}
#pragma pop

u16 *GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(void *arg0, s32 arg1) {
    if (arg1 < 0x10) {
        return (u16 *) ((u8 *) arg0 + arg1 * 2 + 0x140);
    }
    if (arg1 < 0x20) {
        return &lbl_8048C208[arg1 - 0x10];
    }
    return NULL;
}

void Update__Q44nw4r3snd6detail9SeqPlayerFv(void *arg0) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(Obj80415C70 *);
void UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(Obj80415C70 *,s32);
M2C_UNK UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(void *);
s32 i;
void *p;
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(((Obj80415C70 *)arg0)->fCC==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return;}
if(((Obj80415C70 *)arg0)->fCD==0) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);return;}
if(((Obj80415C70 *)arg0)->fDC!=0 || ((Obj80415C70 *)arg0)->fE0>0.0f) SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(arg0);
else if(((Obj80415C70 *)arg0)->fCE==0) UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(arg0,3);
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
i=0;
do {
if(i>15) p=NULL;
else p=((Obj80415C70 *)arg0)->f100;
if(p) UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(p);
i++;
arg0=(u8*)arg0+4;
} while(i<16);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}

#pragma cplusplus on
extern "C" void UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(Obj80415C70 *arg0, s32 arg1) {
 s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);
 
 s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(void *, s32);
 
 s32 i;
 void *part;
 void *part2;
 void *p;
 void *walk;
 f32 one;
 f32 zero;
 f32 scale;
 f64 magic;
 f32 rate;
 f32 t;
 f32 remain;
 zero = 0.0f;
 scale = 60000.0f;
 rate = arg0->fD4 * (f32)(arg0->fEA * arg0->fEC) / 60000.0f;
 if (0.0f == rate) return;
 t = arg0->fD8 / rate;
 one = 1.0f;
 remain = (f32)arg1;
 while (t < remain) {
  remain -= t;
  if (ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(arg0, 1)) {
   OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   if(arg0->fCD!=0) {
   part=arg0; if(arg0) part=(u8*)arg0+0xC0;
   UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
   arg0->fCD=0;
   }
   if(arg0->fCC!=0) {
   part2=arg0; if(arg0) part2=(u8*)arg0+0xB4;
   ((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
   arg0->fCC=0;
   }
   walk=arg0; i=0;
   do {
   OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   if(i>15) p=NULL; else p=((Obj80415C70 *)walk)->f100;
   if(!p) {OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);}
   else {
   Close__Q44nw4r3snd6detail8SeqTrackFv(p);
   ((ChannelOwner *)arg0->fF4)->release(((Obj80415C70 *)walk)->f100);
   ((Obj80415C70 *)walk)->f100=NULL;
   OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   }
   ++i; walk=(u8*)walk+4;
   }while(i<16);
   OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
   return;
  }
  arg0->f160++;
  rate = arg0->fD4 * (f32)(arg0->fEA * arg0->fEC) / 60000.0f;
  if (0.0f == rate) return;
  t = 1.0f / rate;
 }
 t -= remain;
 arg0->fD8 = t * rate;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(Obj80415C70 *arg0) {
s32 GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(s32,void *);

s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(void *,s32);

M2C_UNK ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void *,s32);
M2C_UNK FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void *);
s32 i;
void *p,*part,*part2,*walk;
s32 first;
s32 offset,count;

offset=0;first=0;
do{
p=M2C_FIELD((s32)arg0+offset,void**,0x100);
if(p){ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(p,127);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(p);}
first++;offset+=4;
}while(first<16);
count=0;
while(arg0->fDC!=0 || arg0->fE0*(arg0->fD4*(f32)(arg0->fEA*arg0->fEC)/60000.0f)>=1.0f){
if(count>=0x300)return;
if(arg0->fDC!=0)arg0->fDC--;
else arg0->fE0-=1.0f/(arg0->fD4*(f32)(arg0->fEA*arg0->fEC)/60000.0f);
if(ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(arg0,0)){
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(arg0->fCD){
part=arg0;if(arg0)part=(u8*)arg0+0xC0;
UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
arg0->fCD=0;
}
if(arg0->fCC){
part2=arg0;if(arg0)part2=(u8*)arg0+0xB4;
((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
arg0->fCC=0;
}
walk=arg0;i=0;
do{
OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
if(i>15)p=NULL;else p=((Obj80415C70 *)walk)->f100;
if(!p)OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
else{
Close__Q44nw4r3snd6detail8SeqTrackFv(p);
((ChannelOwner *)arg0->fF4)->release(((Obj80415C70 *)walk)->f100);
((Obj80415C70 *)walk)->f100=NULL;
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
}
i++;walk=(u8*)walk+4;
}while(i<16);
OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv()+0x354);
return;
}
count++;arg0->f160++;
}
arg0->fE0=0.0f;
}

void NoteOn__Q44nw4r3snd6detail9SeqPlayerFiRCQ44nw4r3snd6detail10NoteOnInfo(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, FxHandler **, 0xF0)->handle(arg0, arg1, arg2);
}

void ChannelCallback__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail7Channel(void) {

}

void fn_802A0870(s32 arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r3snd6detail9SeqPlayerFv(s32, s32);
    __dt__Q44nw4r3snd6detail9SeqPlayerFv(arg0 - 0xB4, arg1);
}

void fn_802A0880(s32 arg0, s32 arg1) {
    M2C_UNK __dt__Q44nw4r3snd6detail9SeqPlayerFv(s32, s32);
    __dt__Q44nw4r3snd6detail9SeqPlayerFv(arg0 - 0xC0, arg1);
}

/* __vt__Q44nw4r3snd6detail9SeqPlayer (.data, moved from the data-only auto_data/data_80415C24.c) */
void *lbl_80415C70[26] = {
    0, 0, (void *)&__dt__Q44nw4r3snd6detail9SeqPlayerFv, (void *)&Start__Q44nw4r3snd6detail9SeqPlayerFv,
    (void *)&Stop__Q44nw4r3snd6detail9SeqPlayerFv, (void *)&Pause__Q44nw4r3snd6detail9SeqPlayerFb, (void *)&IsActive__Q44nw4r3snd6detail9SeqPlayerCFv, (void *)&IsStarted__Q44nw4r3snd6detail9SeqPlayerCFv,
    (void *)&IsPause__Q44nw4r3snd6detail9SeqPlayerCFv, 0, 0, (void *)&fn_802A0870,
    (void *)&fn_8029D1A0, (void *)&fn_8029D190, 0, 0,
    (void *)&fn_802A0880, (void *)&fn_8029D1C0, (void *)&OnUpdateVoiceSoundThread__Q54nw4r3snd6detail11SoundThread14PlayerCallbackFv, (void *)&fn_8029D1B0,
    (void *)&InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv, (void *)&InvalidateWaveData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv, (void *)&ChannelCallback__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail7Channel, (void *)&OnUpdateFrameSoundThread__Q44nw4r3snd6detail9SeqPlayerFv,
    (void *)&OnShutdownSoundThread__Q44nw4r3snd6detail9SeqPlayerFv, 0
};
