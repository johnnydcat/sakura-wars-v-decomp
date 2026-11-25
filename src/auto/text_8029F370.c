/* Functions from 0x8029F370 to 0x802A0888, a part of text_8029D120.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "nw4r/snd_SoundThread.h"
#ifdef TARGET_PC
#pragma cplusplus on
#include "nw4r/snd_SeqPlayer.h"
#pragma cplusplus reset
#else
#pragma cplusplus on /* SeqTrackAllocator and NoteOnCallback are C++ classes */
#include "nw4r/snd_SeqPlayer.h"
#pragma cplusplus reset
#endif

extern s8 lbl_80570188;

extern s32 lbl_8048BF24[3];
extern u8 lbl_8048BF18[12];

#pragma cplusplus on

extern "C" {
void *__dt__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void *,s32);
s32 OSDisableInterrupts(void);
M2C_UNK OSRestoreInterrupts(s32);
M2C_UNK __register_global_object(void *,void *,void *);
SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

}

/* nw4r::snd::detail::NoteOnCallback */
struct NoteOnCallback {
#ifdef TARGET_PC
    void *swv_vt_NoteOnCallback; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_NoteOnCallback, 0x8, void (*)(void *))((void *)this); }
    void NoteOn(SeqPlayer *a0, s32 a1, s32 a2) { return SWV_VFN(swv_vt_NoteOnCallback, 0xC, void (*)(void *, SeqPlayer *, s32, s32))((void *)this, a0, a1, a2); }
#else
    virtual void v0();
    virtual void NoteOn(SeqPlayer *player, s32 bankNo, s32 noteOnInfo);
#endif
};

/* nw4r::snd::detail::SeqTrackAllocator */
struct SeqTrackAllocator {
#ifdef TARGET_PC
    void *swv_vt_SeqTrackAllocator; /* mwcc vptr: vtable {0, 0, slot0, ...} */
    void v0() { return SWV_VFN(swv_vt_SeqTrackAllocator, 0x8, void (*)(void *))((void *)this); }
    SeqTrack *AllocTrack(SeqPlayer *a0) { return SWV_VFN(swv_vt_SeqTrackAllocator, 0xC, SeqTrack * (*)(void *, SeqPlayer *))((void *)this, a0); }
    void FreeTrack(SeqTrack *a0) { return SWV_VFN(swv_vt_SeqTrackAllocator, 0x10, void (*)(void *, SeqTrack *))((void *)this, a0); }
    s32 GetAllocatableTrackCount() { return SWV_VFN(swv_vt_SeqTrackAllocator, 0x14, s32 (*)(void *))((void *)this); }
#else
    virtual void v0();
    virtual SeqTrack *AllocTrack(SeqPlayer *player);
    virtual void FreeTrack(SeqTrack *track);
    virtual s32 GetAllocatableTrackCount();
#endif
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

s16 lbl_8048C208[16] = { 0 }; /* SeqPlayer's global variables */

void InitSeqPlayer__Q44nw4r3snd6detail9SeqPlayerFv(void);

void InitSeqPlayer__Q44nw4r3snd6detail9SeqPlayerFv(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        lbl_8048C208[i] = -1;
    }
}

s32 Setup__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail17SeqTrackAllocatorUliPQ44nw4r3snd6detail14NoteOnCallback(SeqPlayer *arg0, struct SeqTrackAllocator *arg1, s32 arg2, s32 arg3, struct NoteOnCallback *arg4);

s16 *GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(SeqPlayer *arg0, s32 arg1);

void UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(SeqPlayer *arg0, s32 arg1);

void SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(SeqPlayer *arg0);

void NoteOn__Q44nw4r3snd6detail9SeqPlayerFiRCQ44nw4r3snd6detail10NoteOnInfo(SeqPlayer *arg0, s32 arg1, s32 arg2);

void ChannelCallback__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail7Channel(void);

void fn_802A0870(s32 arg0, s32 arg1);

void fn_802A0880(s32 arg0, s32 arg1);

M2C_UNK OSLockMutex(OSMutex *);
M2C_UNK OSUnlockMutex(OSMutex *);

/* ---- functions from auto/text_8029F3C0.c (same original file: merged) ---- */

M2C_UNK __ct__Q44nw4r3snd6detail9SeqPlayerFv(SeqPlayer *arg0) {
    M2C_UNK __ct__Q44nw4r3snd6detail11BasicPlayerFv(void *);
    extern void *lbl_80415C70[];
    volatile s16 *p; /* hack: volatile keeps the target's load/store order; the plain access compiles differently */
    s32 *q;
    s32 i;
    s32 j;
    __ct__Q44nw4r3snd6detail11BasicPlayerFv(arg0);
    arg0->mDisposeCallback.mLinkNext = 0;
    arg0->mDisposeCallback.mLinkPrev = 0;
    arg0->mPlayerCallback.mLinkNext = 0;
    arg0->mPlayerCallback.mLinkPrev = 0;
    arg0->base.vtable = ((u8 *)lbl_80415C70);
    arg0->mDisposeCallback.vtable = &lbl_80415C70[9];
    arg0->mPlayerCallback.vtable = &lbl_80415C70[14];
    arg0->mActiveFlag = 0;
    arg0->mStartedFlag = 0;
    arg0->mPauseFlag = 0;
    arg0->mReleasePriorityFixFlag = 0;
    arg0->mTempoRatio = 1.0f;
    arg0->mTickFraction = 0.0f;
    arg0->mSkipTickCounter = 0;
    arg0->mSkipTimeCounter = 0.0f;
    arg0->mPanRange = 1.0f;
    arg0->mTickCounter = 0;
    arg0->mVoiceOutCount = 0;
    arg0->mSeqUserprocCallback = 0;
    arg0->mSeqUserprocCallbackArg = 0;
    arg0->mParserParam.tempo = 0x78;
    arg0->mParserParam.timebase = 0x30;
    arg0->mParserParam.volume = 0x7F;
    arg0->mParserParam.priority = 0x40;
    arg0->mParserParam.callback = 0;
    p = arg0->mLocalVariable;
    for (i = 0; i < 16; i++) {
        p[i] = -1;
    }
    for (i = 0; i < 16; i++) {
        arg0->mTracks[i] = 0;
    }
    return (M2C_UNK) arg0;
}

#pragma cplusplus on
#pragma global_optimizer off /* hack: the target is optimizer-off code here; no natural form found */
#pragma scheduling 604
extern "C" M2C_UNK __dt__Q44nw4r3snd6detail9SeqPlayerFv(s32 arg0,s32 arg1) {
    SeqPlayer *self = (SeqPlayer *)arg0;
SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
M2C_UNK OSLockMutex(OSMutex *);
M2C_UNK OSUnlockMutex(OSMutex *);
M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(SndSoundThread *,void*);

M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void*);
M2C_UNK GnkDelete(void*);
extern void *lbl_80415C70[];
s32 i; void *part; void *part2; s32 offset; void *p; 
if(arg0) {
self->base.vtable=((u8 *)lbl_80415C70);
self->mDisposeCallback.vtable=&lbl_80415C70[9];
self->mPlayerCallback.vtable=&lbl_80415C70[14];
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
if(self->mStartedFlag) {
part=(void*)arg0; if(arg0) part=&self->mPlayerCallback;
UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
self->mStartedFlag=0;
}
if(self->mActiveFlag) {
part2=(void*)arg0; if(arg0) part2=&self->mDisposeCallback;
((void (*)(void*,void*))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
self->mActiveFlag=0;
}
i=0; offset=0;
do {
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
if(i>15) p=NULL; else p=((SeqPlayer *)(arg0+offset))->mTracks[0];
if(!p) OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
else {
Close__Q44nw4r3snd6detail8SeqTrackFv(p);
self->mSeqTrackAllocator->FreeTrack(((SeqPlayer *)(arg0+offset))->mTracks[0]);
((SeqPlayer *)(arg0+offset))->mTracks[0]=0;
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}
++i;offset+=4;
}while(i<16);
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
if(arg1>0) GnkDelete((void*)arg0);
}
return (s32)arg0;
#pragma cplusplus reset
}
#pragma scheduling reset
#pragma global_optimizer reset
void InitParam__Q44nw4r3snd6detail9SeqPlayerFiPQ44nw4r3snd6detail14NoteOnCallback(SeqPlayer *arg0, s32 arg1, struct NoteOnCallback *arg2) {
    M2C_UNK InitParam__Q44nw4r3snd6detail11BasicPlayerFv();
    s32 i;

    InitParam__Q44nw4r3snd6detail11BasicPlayerFv();
    arg0->mStartedFlag = 0;
    arg0->mPauseFlag = 0;
    arg0->mTempoRatio = 1.0f;
    arg0->mSkipTickCounter = 0;
    arg0->mSkipTimeCounter = 0.0f;
    arg0->mPanRange = 1.0f;
    arg0->mTickCounter = 0;
    arg0->mVoiceOutCount = arg1;
    arg0->mParserParam.tempo = 0x78;
    arg0->mParserParam.timebase = 0x30;
    arg0->mParserParam.volume = 0x7F;
    arg0->mParserParam.priority = 0x40;
    arg0->mParserParam.callback = arg2;
    arg0->mTickFraction = 0.0f;
    for (i = 0; i < 16; i++) {
        arg0->mLocalVariable[i] = -1; /* (a volatile array: keeps the target's load/store order) */
    }
    for (i = 0; i < 16; i++) {
        arg0->mTracks[i] = 0;
    }
}

#pragma cplusplus on
#pragma opt_lifetimes off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" s32 Setup__Q44nw4r3snd6detail9SeqPlayerFPQ44nw4r3snd6detail17SeqTrackAllocatorUliPQ44nw4r3snd6detail14NoteOnCallback(SeqPlayer *arg0, struct SeqTrackAllocator *arg1, s32 arg2, s32 arg3, struct NoteOnCallback *arg4) {
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

    M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(SndSoundThread *, void *);
    
    M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
    
    M2C_UNK SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);

    s32 i;
    SeqPlayer *part;
    void *p;
    SeqPlayer *walk;
    s32 count, irq;
    u32 tmp;
    SeqTrack *channel;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    if (arg0->mStartedFlag != 0) {
        part = (SeqPlayer *)arg0;
        if (arg0) part = (SeqPlayer *)(&arg0->mPlayerCallback);
        UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), part);
        arg0->mStartedFlag = 0;
    }
    if (arg0->mActiveFlag != 0) {
        part = (SeqPlayer *)arg0;
        if (arg0) part = (SeqPlayer *)(&arg0->mDisposeCallback);
        ((void (*)(void *, void *)) UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), part);
        arg0->mActiveFlag = 0;
    }
    walk = arg0;
    i = 0;
    do {
        OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        if (i > 15) p = NULL; else p = walk->mTracks[0];
        if (!p) {
            OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        } else {
            Close__Q44nw4r3snd6detail8SeqTrackFv(p);
            arg0->mSeqTrackAllocator->FreeTrack(walk->mTracks[0]);
            walk->mTracks[0] = 0;
            OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        }
        ++i;
        walk = (SeqPlayer *)((SeqTrack **)walk + 1);
    } while (i < 16);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    InitParam__Q44nw4r3snd6detail9SeqPlayerFiPQ44nw4r3snd6detail14NoteOnCallback(arg0, arg3, arg4);
    irq = OSDisableInterrupts();
    tmp = (u32) arg2;
    count = 0;
    while (tmp != 0) {
        if (tmp & 1) count++;
        tmp >>= 1;
    }
    if (count > arg1->GetAllocatableTrackCount()) {
        OSRestoreInterrupts(irq);
        OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        return 1;
    }
    part = (SeqPlayer *)arg0; /* walks the track slots like walk above (one variable for both uses, as in the target) */
    count = 0;
    while (arg2 != 0) {
        if (arg2 & 1) {
            channel = arg1->AllocTrack(arg0);
            OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
            if (count > 15) {
                OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
            } else {
                part->mTracks[0] = channel;
                SetPlayerTrackNo__Q44nw4r3snd6detail8SeqTrackFi(channel, count);
                OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
            }
        }
        arg2 = (u32) arg2 >> 1;
        part = (SeqPlayer *)((SeqTrack **)part + 1);
        count++;
    }
    OSRestoreInterrupts(irq);
    part = (SeqPlayer *)arg0;
    if (arg0) part = (SeqPlayer *)(&arg0->mDisposeCallback);
    ((void (*)(void *, void *)) RegisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), part);
    arg0->mSeqTrackAllocator = arg1;
    arg0->mActiveFlag = 1;
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    return 0;
}
#pragma opt_lifetimes reset
#pragma cplusplus reset

void SetSeqData__Q44nw4r3snd6detail9SeqPlayerFPCvl(SeqPlayer *arg0, s32 arg1, s32 arg2) {
    M2C_UNK SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(SeqTrack *, s32, s32);
    M2C_UNK Open__Q44nw4r3snd6detail8SeqTrackFv(SeqTrack *);
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

    SeqTrack *temp_r31;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    temp_r31 = arg0->mTracks[0];
    if (arg1 != 0) {
        SetSeqData__Q44nw4r3snd6detail8SeqTrackFPCvl(temp_r31, arg1, arg2);
        Open__Q44nw4r3snd6detail8SeqTrackFv(temp_r31);
    }
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

s32 Start__Q44nw4r3snd6detail9SeqPlayerFv(SeqPlayer *arg0) {
M2C_UNK RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(SndSoundThread *,void *);

void *p;
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
p=arg0;
if(arg0!=NULL) p=&arg0->mPlayerCallback;
RegisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),p);
arg0->mStartedFlag=1;
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
return 1;
}

#pragma cplusplus on
extern "C" void Stop__Q44nw4r3snd6detail9SeqPlayerFv(SeqPlayer *arg0) {
 SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(SndSoundThread *,void *);

 M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
 s32 i;
 void *part;
 void *part2;
 void *p;
 SeqPlayer *walk;
 OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 if(arg0->mStartedFlag!=0) {
 part=arg0; if(arg0) part=&arg0->mPlayerCallback;
 UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
 arg0->mStartedFlag=0;
 }
 if(arg0->mActiveFlag!=0) {
 part2=arg0; if(arg0) part2=&arg0->mDisposeCallback;
 ((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
 arg0->mActiveFlag=0;
 }
 walk=arg0; i=0;
 do {
 OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 if(i>15) p=NULL; else p=walk->mTracks[0];
 if(!p) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);}
 else {
 Close__Q44nw4r3snd6detail8SeqTrackFv(p);
 arg0->mSeqTrackAllocator->FreeTrack(walk->mTracks[0]);
 walk->mTracks[0]=0;
 OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 }
 ++i; walk=(SeqPlayer *)((SeqTrack **)walk+1);
 }while(i<16);
 OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}
#pragma cplusplus reset

void Pause__Q44nw4r3snd6detail9SeqPlayerFb(SeqPlayer *arg0, u8 arg1) {
    M2C_UNK PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(SeqTrack *, u8);

    s32 i;

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    arg0->mPauseFlag = arg1;
    for (i = 0; i < 0x10; i++) {
        SeqTrack *t = i > 15 ? PC_CAST(SeqTrack *) NULL : arg0->mTracks[i];
        if (t != 0) {
            PauseAllChannel__Q44nw4r3snd6detail8SeqTrackFb(t, arg1);
        }
    }
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

M2C_UNK Skip__Q44nw4r3snd6detail9SeqPlayerFQ54nw4r3snd6detail9SeqPlayer10OffsetTypei(SeqPlayer *arg0, s32 arg1, s32 arg2) {
    SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    if (arg0->mActiveFlag == 0) {
        OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
        return;
    }
    switch (arg1) {
    case 0:
        arg0->mSkipTickCounter += arg2;
        break;
    case 1:
        arg0->mSkipTimeCounter += (f32) arg2;
        break;
    }
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

void SetChannelPriority__Q44nw4r3snd6detail9SeqPlayerFi(SeqPlayer *arg0, s32 arg1) {
    arg0->mParserParam.priority = arg1;
}

void SetReleasePriorityFix__Q44nw4r3snd6detail9SeqPlayerFb(SeqPlayer *arg0, s32 arg1) {
    arg0->mReleasePriorityFixFlag = arg1;
}

void SetSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFPFUsPQ34nw4r3snd24SeqUserprocCallbackParamPv_vPv(SeqPlayer *arg0, void (*arg1)(u16, void *, void *), void *arg2) {
    arg0->mSeqUserprocCallback = arg1;
    arg0->mSeqUserprocCallbackArg = arg2;
}

void CallSeqUserprocCallback__Q44nw4r3snd6detail9SeqPlayerFUsPQ44nw4r3snd6detail8SeqTrack(SeqPlayer *arg0, u16 arg1, SeqTrack *arg2) {
    s32 GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(void *, s32);
    /* nw4r::snd::SeqUserprocCallbackParam */
    struct {
        volatile s16 *localVariable;
        volatile s16 *globalVariable;
        s32 trackVariable;
        SndBool cmpFlag;
    } s;

    if (arg0->mSeqUserprocCallback != NULL) {
        s.localVariable = arg0->mLocalVariable;
        s.globalVariable = (volatile s16 *)lbl_8048C208;
        s.trackVariable = GetVariablePtr__Q44nw4r3snd6detail8SeqTrackFi(arg2, 0);
        s.cmpFlag = arg2->mParserTrackParam.cmpFlag;
        arg0->mSeqUserprocCallback(arg1, &s, arg0->mSeqUserprocCallbackArg);
        arg2->mParserTrackParam.cmpFlag = s.cmpFlag;
    }
}

#pragma cplusplus on
#pragma push
#pragma opt_propagation off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void InvalidateData__Q44nw4r3snd6detail9SeqPlayerFPCvPCv(s32 arg0, u32 arg1, u32 arg2) {
    SeqPlayer *self = (SeqPlayer *)arg0;
 SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(SndSoundThread *,void *);

 M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
 s32 i;
 void *part;
 void *part2;
 void *p;
 SeqPlayer *walk;
 s32 trackNo;
 OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 if(self->mActiveFlag) {
 for(trackNo=0;trackNo<16;trackNo++) {
 SeqTrack *entry=self->mTracks[(u32)trackNo];

 if(entry && arg1<=(u32)entry->mParserTrackParam.baseAddr && (u32)entry->mParserTrackParam.baseAddr<=arg2) {
 OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 if(self->mStartedFlag!=0) {
 part=(void*)arg0; if(arg0) part=&self->mPlayerCallback;
 UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
 self->mStartedFlag=0;
 }
 if(self->mActiveFlag!=0) {
 part2=(void*)arg0; if(arg0) part2=&self->mDisposeCallback;
 ((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
 self->mActiveFlag=0;
 }
 walk=self; i=0;
 do {
 OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 if(i>15) p=NULL; else p=walk->mTracks[0];
 if(!p) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);}
 else {
 Close__Q44nw4r3snd6detail8SeqTrackFv(p);
 self->mSeqTrackAllocator->FreeTrack(walk->mTracks[0]);
 walk->mTracks[0]=0;
 OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 }
 ++i; walk=(SeqPlayer *)((SeqTrack **)walk+1);
 }while(i<16);
 OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
 OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
break;
 }
 }
 }
 OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}
#pragma pop

#pragma cplusplus off

SeqTrack *GetPlayerTrack__Q44nw4r3snd6detail9SeqPlayerFi(SeqPlayer *arg0, s32 arg1) {
    if (arg1 > 0xF) {
        return 0;
    }
    return arg0->mTracks[arg1];
}

#pragma push
#pragma cplusplus on

extern "C" M2C_UNK UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(void *);
extern "C" s32 ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(void *, s32);
extern "C" M2C_UNK Close__Q44nw4r3snd6detail8SeqTrackFv(void *);
static inline SeqTrack *SeqPlayer_GetPlayerTrack(SeqPlayer *self, int i) {
    if (i > 15) return 0;
    return self->mTracks[i];
}
static inline void SeqPlayer_CloseTrack(SeqPlayer *self, int i) {
    SeqTrack *track;
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    track = SeqPlayer_GetPlayerTrack(self, i);
    if (!track) { OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex); return; }
    Close__Q44nw4r3snd6detail8SeqTrackFv(track);
    self->mSeqTrackAllocator->FreeTrack(self->mTracks[i]);
    self->mTracks[i] = 0;
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}
extern "C" s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(SeqPlayer *self, bool doNoteOn) {
    bool activeFlag;
    OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    activeFlag = false;
    for (int i = 0; i < 16; i++) {
        SeqTrack *track = SeqPlayer_GetPlayerTrack(self, i);
        if (!track) continue;
        UpdateChannelLength__Q44nw4r3snd6detail8SeqTrackFv(track);
        if (ParseNextTick__Q44nw4r3snd6detail8SeqTrackFb(track, doNoteOn) < 0)
            SeqPlayer_CloseTrack(self, i);
        if (track->mOpenFlag) activeFlag = true;
    }
    if (!activeFlag) { OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex); return 1; }
    OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
    return 0;
}
#pragma pop

s16 *GetVariablePtr__Q44nw4r3snd6detail9SeqPlayerFi(SeqPlayer *arg0, s32 arg1) {
    if (arg1 < 0x10) {
        return (s16 *) &arg0->mLocalVariable[arg1];
    }
    if (arg1 < 0x20) {
        return &lbl_8048C208[arg1 - 0x10];
    }
    return PC_CAST(s16 *) NULL;
}

void Update__Q44nw4r3snd6detail9SeqPlayerFv(SeqPlayer *arg0) {
SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv();

void SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(SeqPlayer *);
void UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(SeqPlayer *,s32);
M2C_UNK UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(void *);
s32 i;
void *p;
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
if(arg0->mActiveFlag==0) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);return;}
if(arg0->mStartedFlag==0) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);return;}
if(arg0->mSkipTickCounter!=0 || arg0->mSkipTimeCounter>0.0f) SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(arg0);
else if(arg0->mPauseFlag==0) UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(arg0,3);
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
i=0;
do {
if(i>15) p=NULL;
else p=arg0->mTracks[0];
if(p) UpdateChannelParam__Q44nw4r3snd6detail8SeqTrackFv(p);
i++;
arg0=(SeqPlayer *)((SeqTrack **)arg0+1); /* steps the player pointer by one track slot (the target's addressing) */
} while(i<16);
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}

#pragma cplusplus on
extern "C" void UpdateTick__Q44nw4r3snd6detail9SeqPlayerFi(SeqPlayer *arg0, s32 arg1) {
 SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

 M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(SndSoundThread *,void *);
 
#ifdef TARGET_PC
 s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(SeqPlayer *, bool);
#else
 s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(void *, s32);
#endif
 
 s32 i;
 void *part;
 void *part2;
 void *p;
 SeqPlayer *walk;
 f32 one;
 f32 zero;
 f32 scale;
 f64 magic;
 f32 rate;
 f32 t;
 f32 remain;
 zero = 0.0f;
 scale = 60000.0f;
 rate = arg0->mTempoRatio * (f32)(arg0->mParserParam.timebase * arg0->mParserParam.tempo) / 60000.0f;
 if (0.0f == rate) return;
 t = arg0->mTickFraction / rate;
 one = 1.0f;
 remain = (f32)arg1;
 while (t < remain) {
  remain -= t;
  if (ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(arg0, 1)) {
   OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
   if(arg0->mStartedFlag!=0) {
   part=arg0; if(arg0) part=&arg0->mPlayerCallback;
   UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
   arg0->mStartedFlag=0;
   }
   if(arg0->mActiveFlag!=0) {
   part2=arg0; if(arg0) part2=&arg0->mDisposeCallback;
   ((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
   arg0->mActiveFlag=0;
   }
   walk=arg0; i=0;
   do {
   OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
   if(i>15) p=NULL; else p=walk->mTracks[0];
   if(!p) {OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);}
   else {
   Close__Q44nw4r3snd6detail8SeqTrackFv(p);
   arg0->mSeqTrackAllocator->FreeTrack(walk->mTracks[0]);
   walk->mTracks[0]=0;
   OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
   }
   ++i; walk=(SeqPlayer *)((SeqTrack **)walk+1);
   }while(i<16);
   OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
   return;
  }
  arg0->mTickCounter++;
  rate = arg0->mTempoRatio * (f32)(arg0->mParserParam.timebase * arg0->mParserParam.tempo) / 60000.0f;
  if (0.0f == rate) return;
  t = 1.0f / rate;
 }
 t -= remain;
 arg0->mTickFraction = t * rate;
}

#pragma opt_strength_reduction off /* hack: needed for the target's code (pmin-verified); no natural form found */
extern "C" void SkipTick__Q44nw4r3snd6detail9SeqPlayerFv(SeqPlayer *arg0) {
SndSoundThread *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);

M2C_UNK UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(SndSoundThread *,void *);

#ifdef TARGET_PC
s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(SeqPlayer *, bool);
#else
s32 ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(void *,s32);
#endif

M2C_UNK ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(void *,s32);
M2C_UNK FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(void *);
s32 i;
void *p,*part,*part2;SeqPlayer *walk;
s32 first;
s32 offset,count;

first=0;
do{
p=arg0->mTracks[first];
if(p){ReleaseAllChannel__Q44nw4r3snd6detail8SeqTrackFi(p,127);FreeAllChannel__Q44nw4r3snd6detail8SeqTrackFv(p);}
first++;
}while(first<16);
count=0;
while(arg0->mSkipTickCounter!=0 || arg0->mSkipTimeCounter*(arg0->mTempoRatio*(f32)(arg0->mParserParam.timebase*arg0->mParserParam.tempo)/60000.0f)>=1.0f){
if(count>=0x300)return;
if(arg0->mSkipTickCounter!=0)arg0->mSkipTickCounter--;
else arg0->mSkipTimeCounter-=1.0f/(arg0->mTempoRatio*(f32)(arg0->mParserParam.timebase*arg0->mParserParam.tempo)/60000.0f);
if(ParseNextTick__Q44nw4r3snd6detail9SeqPlayerFb(arg0,0)){
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
if(arg0->mStartedFlag){
part=arg0;if(arg0)part=&arg0->mPlayerCallback;
UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(),part);
arg0->mStartedFlag=0;
}
if(arg0->mActiveFlag){
part2=arg0;if(arg0)part2=&arg0->mDisposeCallback;
((void (*)(void *,void *))UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback)(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(),part2);
arg0->mActiveFlag=0;
}
walk=arg0;i=0;
do{
OSLockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
if(i>15)p=NULL;else p=walk->mTracks[0];
if(!p)OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
else{
Close__Q44nw4r3snd6detail8SeqTrackFv(p);
arg0->mSeqTrackAllocator->FreeTrack(walk->mTracks[0]);
walk->mTracks[0]=0;
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
}
i++;walk=(SeqPlayer *)((SeqTrack **)walk+1);
}while(i<16);
OSUnlockMutex(&GetInstance__Q44nw4r3snd6detail11SoundThreadFv()->mMutex);
return;
}
count++;arg0->mTickCounter++;
}
arg0->mSkipTimeCounter=0.0f;
}

void NoteOn__Q44nw4r3snd6detail9SeqPlayerFiRCQ44nw4r3snd6detail10NoteOnInfo(SeqPlayer *arg0, s32 arg1, s32 arg2) {
    arg0->mParserParam.callback->NoteOn(arg0, arg1, arg2);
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
