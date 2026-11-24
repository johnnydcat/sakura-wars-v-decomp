#ifndef NW4R_SND_SOUND_THREAD_C_H
#define NW4R_SND_SOUND_THREAD_C_H
/* nw4r::snd::detail::SoundThread (NW4R SND) as a C struct, as far as this game's code reaches it: the sound
 * thread and its mutex (GetInstance()->mMutex guards the sound lists). Layout and names after
 * doldecomp_ogws include/nw4r/snd/snd_SoundThread.h (CC0); the callback lists after the mutex are left opaque. */
#include "common.h"
#include "revolution/os.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct SndSoundThread {
    /* 0x000 */ OSThread mThread;
    /* 0x318 */ OSThreadQueue mThreadQueue;
    /* 0x320 */ OSMessageQueue mMsgQueue;
    /* 0x340 */ OSMessage mMsgBuffer[4];
    /* 0x350 */ u32 *mStackEnd;
    /* 0x354 */ OSMutex mMutex;
    /* 0x36C */ u8 p36C[0x398 - 0x36C]; /* mAxCallbackNode, mSoundFrameCallbackList, mPlayerCallbackList, mProcessTick, mCreateFlag */
} SndSoundThread; /* size 0x398 */

#ifdef __cplusplus
}
#endif

#endif
