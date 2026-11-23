#ifndef NW4R_SND_PLAYER_HEAP_C_H
#define NW4R_SND_PLAYER_HEAP_C_H
/* nw4r::snd::detail::PlayerHeap (NW4R SND, Jun 9 2009) as a C struct; names after zeldaret/ss
 * include/nw4r/snd/snd_PlayerHeap.h (CC0). */
#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct PlayerHeap {
    void *vtable;           /* 0x00 SoundMemoryAllocatable base */
    void *mSound;           /* 0x04 BasicSound * */
    void *mPlayer;          /* 0x08 SoundPlayer * */
    u32 mStartAddress;      /* 0x0C */
    u32 mEndAddress;        /* 0x10 */
    u32 mAllocAddress;      /* 0x14 */
    void *mLinkNext;        /* 0x18 ut::LinkListNode */
    void *mLinkPrev;        /* 0x1C */
} PlayerHeap;

#ifdef __cplusplus
}
#endif

#endif
