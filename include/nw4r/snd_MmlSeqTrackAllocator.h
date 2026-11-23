#ifndef NW4R_SND_MML_SEQ_TRACK_ALLOCATOR_C_H
#define NW4R_SND_MML_SEQ_TRACK_ALLOCATOR_C_H
/* nw4r::snd::detail::MmlSeqTrackAllocator (NW4R SND, Jun 9 2009) as a C struct; names after zeldaret/ss
 * include/nw4r/snd/snd_MmlSeqTrackAllocator.h (CC0). */
#include "common.h"

#ifdef __cplusplus
extern "C" {
#endif

/* nw4r::snd::detail::PoolImpl (InstancePool<T>): a singly linked free list */
typedef struct PoolImpl {
    struct PoolImpl *mNext; /* 0x0 */
} PoolImpl;

typedef struct MmlSeqTrackAllocator {
    void *vtable;           /* 0x0 SeqTrackAllocator base */
    const void *mParser;    /* 0x4 MmlParser * (a C++ class) */
    PoolImpl mTrackPool;    /* 0x8 InstancePool<MmlSeqTrack> */
} MmlSeqTrackAllocator;

#ifdef __cplusplus
}
#endif

#endif
