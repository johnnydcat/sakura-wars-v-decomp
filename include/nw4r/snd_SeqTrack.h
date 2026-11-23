#ifndef NW4R_SND_SEQ_TRACK_C_H
#define NW4R_SND_SEQ_TRACK_C_H
/* nw4r::snd::detail::SeqTrack / MmlSeqTrack (NW4R SND, Jun 9 2009) as C structs, for the C pieces of the library.
 * Member names after zeldaret/ss include/nw4r/snd/snd_SeqTrack.h (CC0, a slightly newer build); offsets as this
 * game's code uses them (the four MoveValues are 6 bytes each, so everything from volume2 on sits 4 bytes later than
 * SS's comments say). Flags are u8 (C has no bool). */
#include "common.h"

#ifdef __cplusplus
extern "C" {
typedef bool SndBool;
#else
typedef u8 SndBool; /* a C++ bool: a C unit that sets these from a comparison includes this header in a C++ region */
#endif

/* nw4r::snd::detail::MoveValue<T, s16> */
typedef struct SndMoveValueU8 {
    u8 origin;  /* 0x0 */
    u8 target;  /* 0x1 */
    s16 frame;  /* 0x2 */
    s16 counter; /* 0x4 */
} SndMoveValueU8;
typedef struct SndMoveValueS8 {
    s8 origin;
    s8 target;
    s16 frame;
    s16 counter;
} SndMoveValueS8;

/* nw4r::snd::detail::LfoParam */
typedef struct SndLfoParam {
    f32 depth; /* 0x0 */
    f32 speed; /* 0x4 */
    u32 delay; /* 0x8 */
    u8 range;  /* 0xC */
    u8 padD[3];
} SndLfoParam;

/* SeqTrack::CallStack */
typedef struct SeqTrackCallStack {
    u8 loopFlag;         /* 0x0 */
    u8 loopCount;        /* 0x1 */
    u8 pad2[2];
    const u8 *address;   /* 0x4 */
} SeqTrackCallStack;

#define SEQ_TRACK_CALL_STACK_DEPTH 3
#define SEQ_TRACK_VARIABLE_NUM 16

/* SeqTrack::ParserTrackParam */
typedef struct ParserTrackParam {
    const u8 *baseAddr;                                /* 0x00 */
    const u8 *currentAddr;                             /* 0x04 */
    SndBool cmpFlag;                                        /* 0x08 */
    SndBool noteWaitFlag;                                   /* 0x09 */
    SndBool tieFlag;                                        /* 0x0A */
    SndBool monophonicFlag;                                 /* 0x0B */
    SeqTrackCallStack callStack[SEQ_TRACK_CALL_STACK_DEPTH]; /* 0x0C */
    u8 callStackDepth;                                 /* 0x24 */
    u8 pad25[3];
    s32 wait;                                          /* 0x28 */
    SndBool muteFlag;                                       /* 0x2C */
    SndBool silenceFlag;                                    /* 0x2D */
    SndBool noteFinishWait;                                 /* 0x2E */
    SndBool portaFlag;                                      /* 0x2F */
    SndBool damperFlag;                                     /* 0x30 */
    u8 pad31[3];
    int bankNo;                                        /* 0x34 */
    int prgNo;                                         /* 0x38 */
    SndLfoParam lfoParam;                              /* 0x3C */
    u8 lfoTarget;                                      /* 0x4C */
    u8 pad4D[3];
    f32 sweepPitch;                                    /* 0x50 */
    SndMoveValueU8 volume;                             /* 0x54 */
    SndMoveValueS8 pan;                                /* 0x5A */
    SndMoveValueS8 surroundPan;                        /* 0x60 */
    SndMoveValueS8 pitchBend;                          /* 0x66 */
    u8 volume2;                                        /* 0x6C */
    u8 velocityRange;                                  /* 0x6D */
    u8 bendRange;                                      /* 0x6E */
    s8 initPan;                                        /* 0x6F */
    s8 transpose;                                      /* 0x70 */
    u8 priority;                                       /* 0x71 */
    u8 portaKey;                                       /* 0x72 */
    u8 portaTime;                                      /* 0x73 */
    u8 attack;                                         /* 0x74 */
    u8 decay;                                          /* 0x75 */
    u8 sustain;                                        /* 0x76 */
    u8 release;                                        /* 0x77 */
    s16 envHold;                                       /* 0x78 */
    u8 mainSend;                                       /* 0x7A */
    u8 fxSend[3];                                      /* 0x7B */
    u8 biquadType;                                     /* 0x7E */
    u8 pad7F;
    f32 lpfFreq;                                       /* 0x80 */
    f32 biquadValue;                                   /* 0x84 */
} ParserTrackParam; /* size 0x88 */

struct SeqPlayer;

/* nw4r::snd::detail::SeqTrack */
typedef struct SeqTrack {
    void *vtable;                                      /* 0x00 */
    u8 mPlayerTrackNo;                                 /* 0x04 */
    u8 mOpenFlag;                                      /* 0x05 */
    u8 pad06[2];
    f32 mExtVolume;                                    /* 0x08 */
    f32 mExtPitch;                                     /* 0x0C */
    f32 mExtPan;                                       /* 0x10 */
    f32 mExtSurroundPan;                               /* 0x14 */
    f32 mPanRange;                                     /* 0x18 */
    ParserTrackParam mParserTrackParam;                /* 0x1C */
    volatile s16 mTrackVariable[SEQ_TRACK_VARIABLE_NUM]; /* 0xA4 */
    struct SeqPlayer *mSeqPlayer;                      /* 0xC4 */
    void *mChannelList;                                /* 0xC8 */
} SeqTrack; /* size 0xCC */

/* nw4r::snd::detail::MmlSeqTrack : SeqTrack */
typedef struct MmlSeqTrack {
    SeqTrack base;                                     /* 0x00 */
    const void *mParser;                               /* 0xCC const MmlParser * (a C++ class) */
} MmlSeqTrack; /* size 0xD0 */

#ifdef __cplusplus
}
#endif

#endif
