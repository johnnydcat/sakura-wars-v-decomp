#ifndef NW4R_SND_SEQ_PLAYER_C_H
#define NW4R_SND_SEQ_PLAYER_C_H
/* nw4r::snd::detail::SeqPlayer (NW4R SND, Jun 9 2009) as a C struct, for the C pieces of the library. Names after
 * zeldaret/ss include/nw4r/snd/snd_SeqPlayer.h (CC0); this build's BasicPlayer is 0xB4 bytes (SS: 0xA4 + more),
 * so the members start 0x20 earlier than in SS. NoteOnCallback and SeqTrackAllocator are C++ classes (virtual calls):
 * a C unit that calls them includes this header in a C++ region and declares their virtuals there. */
#include "common.h"
#include "nw4r/snd_SeqTrack.h"

#ifdef __cplusplus
extern "C" {
#endif

struct NoteOnCallback;
struct SeqTrackAllocator;

#define SEQ_PLAYER_TRACK_NUM 16
#define SEQ_PLAYER_VARIABLE_NUM 16

/* SeqPlayer::ParserPlayerParam */
typedef struct ParserPlayerParam {
    u8 volume;          /* 0x0 */
    u8 priority;        /* 0x1 */
    u8 timebase;        /* 0x2 */
    u8 pad3;
    u16 tempo;          /* 0x4 */
    u8 pad6[2];
    struct NoteOnCallback *callback; /* 0x8 */
} ParserPlayerParam;

/* nw4r::snd::detail::BasicPlayer */
typedef struct BasicPlayer {
    void *vtable;               /* 0x00 */
    u8 mPlayerParamSet[0xAC];   /* 0x04 */
    u32 mId;                    /* 0xB0 */
} BasicPlayer; /* size 0xB4 */

/* the callback bases (DisposeCallback, SoundThread::PlayerCallback): a list link, then the vtable pointer */
typedef struct SndCallbackBase {
    void *mLinkNext;            /* 0x0 ut::LinkListNode */
    void *mLinkPrev;            /* 0x4 */
    void *vtable;               /* 0x8 */
} SndCallbackBase;

typedef struct SeqPlayer {
    BasicPlayer base;                                  /* 0x000 */
    SndCallbackBase mDisposeCallback;                  /* 0x0B4 DisposeCallback base */
    SndCallbackBase mPlayerCallback;                   /* 0x0C0 SoundThread::PlayerCallback base */
    u8 mActiveFlag;                                    /* 0x0CC */
    u8 mStartedFlag;                                   /* 0x0CD */
    u8 mPauseFlag;                                     /* 0x0CE */
    u8 mReleasePriorityFixFlag;                        /* 0x0CF */
    f32 mPanRange;                                     /* 0x0D0 */
    f32 mTempoRatio;                                   /* 0x0D4 */
    f32 mTickFraction;                                 /* 0x0D8 */
    u32 mSkipTickCounter;                              /* 0x0DC */
    f32 mSkipTimeCounter;                              /* 0x0E0 */
    s32 mVoiceOutCount;                                /* 0x0E4 */
    ParserPlayerParam mParserParam;                    /* 0x0E8 */
    struct SeqTrackAllocator *mSeqTrackAllocator;      /* 0x0F4 */
    void (*mSeqUserprocCallback)(u16 procId, void *param, void *arg); /* 0x0F8 SeqUserprocCallback */
    void *mSeqUserprocCallbackArg;                     /* 0x0FC */
    SeqTrack *mTracks[SEQ_PLAYER_TRACK_NUM];           /* 0x100 */
    volatile s16 mLocalVariable[SEQ_PLAYER_VARIABLE_NUM]; /* 0x140 */
    u32 mTickCounter;                                  /* 0x160 */
} SeqPlayer;

#ifdef __cplusplus
}
#endif

#endif
