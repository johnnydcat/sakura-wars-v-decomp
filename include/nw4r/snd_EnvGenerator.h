#ifndef NW4R_SND_ENV_GENERATOR_C_H
#define NW4R_SND_ENV_GENERATOR_C_H
/* nw4r::snd::detail::EnvGenerator (the ADSR envelope of a channel) as a C struct. Names after
 * zeldaret/ss include/nw4r/snd/snd_EnvGenerator.h (CC0). */
#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

/* EnvGenerator::Status */
#define ENV_STATUS_ATTACK 0
#define ENV_STATUS_HOLD 1
#define ENV_STATUS_DECAY 2
#define ENV_STATUS_SUSTAIN 3
#define ENV_STATUS_RELEASE 4

typedef struct EnvGenerator {
    s32 mStatus;            /* 0x00 Status */
    f32 mValue;             /* 0x04 */
    f32 mDecay;             /* 0x08 */
    f32 mRelease;           /* 0x0C */
    f32 mAttack;            /* 0x10 */
    u8 mSustain;            /* 0x14 */
    u16 mHold;              /* 0x16 */
    u16 mHoldCounter;       /* 0x18 */
} EnvGenerator; /* size 0x1C */

#ifdef __cplusplus
}
#endif

#endif
