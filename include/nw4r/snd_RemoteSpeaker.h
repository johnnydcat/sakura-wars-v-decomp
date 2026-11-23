#ifndef NW4R_SND_REMOTE_SPEAKER_C_H
#define NW4R_SND_REMOTE_SPEAKER_C_H
/* nw4r::snd::RemoteSpeaker (NW4R SND, Jun 9 2009) as a C struct; names after zeldaret/ss
 * include/nw4r/snd/snd_RemoteSpeaker.h (CC0). This build has no mForceResumeFlag: the flags are one byte earlier
 * from mContinueFlag on and the members from mState on 4 bytes earlier than SS's. */
#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct RemoteSpeaker {
    u8 mInitFlag;              /* 0x00 */
    u8 mPlayFlag;              /* 0x01 */
    u8 mEnableFlag;            /* 0x02 */
    u8 mFirstEncodeFlag;       /* 0x03 */
    u8 mValidCallbackFlag;     /* 0x04 */
    u8 mCommandBusyFlag;       /* 0x05 */
    u8 mContinueFlag;          /* 0x06 */
    volatile u8 mIntervalFlag; /* 0x07 */
    s32 mState;                /* 0x08 SpeakerState */
    s32 mUserCommand;          /* 0x0C SpeakerCommand */
    s32 mInternalCommand;      /* 0x10 SpeakerCommand */
    u8 mEncodeInfo[0x20];      /* 0x14 WENCInfo */
    s32 mChannelIndex;         /* 0x34 */
    void (*mWpadCallback)(s32, s32); /* 0x38 */
    u8 pad3C[4];
    u8 mContinueAlarm[0x30];   /* 0x40 OSAlarm */
    u8 mIntervalAlarm[0x30];   /* 0x70 OSAlarm */
    s64 mContinueBeginTime;    /* 0xA0 */
} RemoteSpeaker; /* size 0xA8 */

#ifdef __cplusplus
}
#endif

#endif
