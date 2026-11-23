#ifndef NW4R_SND_BASIC_SOUND_C_H
#define NW4R_SND_BASIC_SOUND_C_H
/* nw4r::snd::detail::BasicSound and ExternalSoundPlayer as C structs for the C pieces of the library. Names and
 * offsets after zeldaret/ss include/nw4r/snd/snd_BasicSound.h and snd_ExternalSoundPlayer.h (CC0), which match
 * this build where the code reaches them (mAmbientParam.priority 0x50, mPriority 0x98, the player links 0xF0..). */
#include "common.h"
#include "nw4r/snd_AxManager.h" /* SndLinkList, SndLinkListNode, SndMoveValueF32 */

#ifdef __cplusplus
extern "C" {
#endif

#define BASIC_SOUND_PRIORITY_MIN 0
#define BASIC_SOUND_PRIORITY_MAX 127

/* SoundParam (the ambient parameters) */
typedef struct SndSoundParam {
    f32 volume;             /* 0x00 */
    f32 pitch;              /* 0x04 */
    f32 pan;                /* 0x08 */
    f32 surroundPan;        /* 0x0C */
    f32 fxSend;             /* 0x10 */
    f32 lpf;                /* 0x14 */
    f32 biquadFilterValue;  /* 0x18 */
    s32 biquadFilterType;   /* 0x1C */
    s32 priority;           /* 0x20 */
    s32 field_0x24;         /* 0x24 */
} SndSoundParam; /* size 0x28 */

/* BasicSound::AmbientInfo */
typedef struct SndAmbientInfo {
    void *paramUpdateCallback;  /* 0x00 AmbientParamUpdateCallback * */
    void *argUpdateCallback;    /* 0x04 AmbientArgUpdateCallback * */
    void *argAllocaterCallback; /* 0x08 AmbientArgAllocaterCallback * */
    void *arg;                  /* 0x0C */
    u32 argSize;                /* 0x10 */
} SndAmbientInfo; /* size 0x14 */

/* SoundActorParam */
typedef struct SndSoundActorParam {
    f32 volume;             /* 0x0 */
    f32 pitch;              /* 0x4 */
    f32 pan;                /* 0x8 */
} SndSoundActorParam;

typedef struct BasicSound {
    void *vtable;                       /* 0x000 */
    void *mPlayerHeap;                  /* 0x004 */
    void *mGeneralHandle;               /* 0x008 */
    void *mTempGeneralHandle;           /* 0x00C */
    void *mSoundPlayer;                 /* 0x010 */
    void *mSoundActor;                  /* 0x014 */
    struct ExternalSoundPlayer *mExtSoundPlayer; /* 0x018 */
    SndAmbientInfo mAmbientInfo;        /* 0x01C */
    SndSoundParam mAmbientParam;        /* 0x030 */
    SndSoundActorParam mActorParam;     /* 0x058 */
    SndMoveValueF32 mFadeVolume;        /* 0x064 */
    SndMoveValueF32 mPauseFadeVolume;   /* 0x074 */
    u8 mStartFlag;                      /* 0x084 */
    u8 mStartedFlag;                    /* 0x085 */
    u8 mAutoStopFlag;                   /* 0x086 */
    u8 mFadeOutFlag;                    /* 0x087 */
    s32 mPauseState;                    /* 0x088 */
    u8 mUnPauseFlag;                    /* 0x08C */
    s32 mAutoStopCounter;               /* 0x090 */
    u32 mUpdateCounter;                 /* 0x094 */
    u8 mPriority;                       /* 0x098 */
    u8 mVoiceOutCount;                  /* 0x099 */
    u8 mBiquadFilterType;               /* 0x09A */
    u32 mId;                            /* 0x09C */
    SndMoveValueF32 mExtMoveVolume;     /* 0x0A0 */
    f32 mInitVolume;                    /* 0x0B0 */
    f32 mExtPan;                        /* 0x0B4 */
    f32 mExtSurroundPan;                /* 0x0B8 */
    f32 mExtPitch;                      /* 0x0BC */
    f32 mLpfFreq;                       /* 0x0C0 */
    f32 mBiquadFilterValue;             /* 0x0C4 */
    s32 mOutputLineFlag;                /* 0x0C8 */
    f32 mMainOutVolume;                 /* 0x0CC */
    f32 mMainSend;                      /* 0x0D0 */
    f32 mFxSend[3];                     /* 0x0D4 */
    f32 mRemoteOutVolume[4];            /* 0x0E0 */
    SndLinkListNode mPriorityLink;      /* 0x0F0 */
    SndLinkListNode mSoundPlayerPlayLink; /* 0x0F8 */
    SndLinkListNode mSoundPlayerPriorityLink; /* 0x100 */
    SndLinkListNode mExtSoundPlayerPlayLink; /* 0x108 */
} BasicSound; /* size 0x110 */

typedef struct ExternalSoundPlayer {
    SndLinkList mSoundList;             /* 0x00 BasicSound::mExtSoundPlayerPlayLink */
    s32 mPlayableCount;                 /* 0x0C */
    f32 mVolume;                        /* 0x10 */
} ExternalSoundPlayer; /* size 0x14 */

/* nw4r::snd::SoundPlayer (this build: the remote volumes sit before mMainSend) */
typedef struct SoundPlayer {
    SndLinkList mSoundList;             /* 0x00 BasicSound::mSoundPlayerPlayLink */
    SndLinkList mPriorityList;          /* 0x0C BasicSound::mSoundPlayerPriorityLink */
    SndLinkList mHeapList;              /* 0x18 PlayerHeap link */
    s32 mPlayableCount;                 /* 0x24 */
    s32 mPlayableLimit;                 /* 0x28 */
    f32 mVolume;                        /* 0x2C */
    f32 mLpfFreq;                       /* 0x30 */
    s32 mOutputLineFlag;                /* 0x34 */
    f32 mMainOutVolume;                 /* 0x38 */
    s32 mBiquadType;                    /* 0x3C */
    f32 mBiquadValue;                   /* 0x40 */
    f32 mRemoteOutVolume[4];            /* 0x44 */
    f32 mMainSend;                      /* 0x54 */
    f32 mFxSend[3];                     /* 0x58 */
} SoundPlayer; /* size 0x64 */

#ifdef __cplusplus
}
#endif

#endif
