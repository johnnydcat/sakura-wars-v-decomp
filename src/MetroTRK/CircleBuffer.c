/* MetroTRK gamedev utils/common/CircleBuffer.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224B54 to 0x80224D90, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S80224B54: first parameter of CBGetBytesAvailableForRead */
#define S80224B54_MEMBERS \
    u8 p0[0x10]; \
    s32 f10;
typedef struct S80224B54 { S80224B54_MEMBERS } S80224B54;
/* S80224B5C: first parameter of CircleBufferInitialize */
#define S80224B5C_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC; \
    s32 f10; \
    s32 f14;
typedef struct S80224B5C { S80224B5C_MEMBERS } S80224B5C;
/* S80224C88: first parameter of CircleBufferReadBytes */
#define S80224C88_MEMBERS \
    u8 *f0; \
    u8 p4[0x4]; \
    u8 *f8; \
    u32 fC; \
    u32 f10; \
    u32 f14;
typedef struct S80224C88 { S80224C88_MEMBERS } S80224C88;


typedef struct TRKRingBuffer { u8 *read, *write, *base; u32 size, used, free; s32 lock; } TRKRingBuffer;

void MWInitializeCriticalSection(void *arg0);

void MWEnterCriticalSection(s32 *arg0);

void MWExitCriticalSection(s32 *arg0);

s32 CBGetBytesAvailableForRead(S80224B54 *arg0) {
    return arg0->f10;
}

void CircleBufferInitialize(S80224B5C *arg0, s32 arg1, s32 arg2) {
    arg0->f8 = arg1;
    arg0->fC = arg2;
    arg0->f0 = arg1;
    arg0->f4 = arg1;
    arg0->f10 = 0;
    arg0->f14 = arg2;
    MWInitializeCriticalSection((u8 *)arg0 + 0x18);
}

s32 CircleBufferWriteBytes(void *arg0, void *arg1, s32 arg2) {
    TRKRingBuffer *ring = arg0;
    u32 avail;

    if ((u32) arg2 > ring->free) {
        return -1;
    }
    MWEnterCriticalSection(&ring->lock);
    avail = ring->size - (ring->write - ring->base);
    if (avail >= (u32) arg2) {
        memcpy(ring->write, arg1, arg2);
        ring->write += arg2;
    } else {
        memcpy(ring->write, arg1, avail);
        memcpy(ring->base, (u8 *) arg1 + avail, arg2 - avail);
        ring->write = ring->base + arg2 - avail;
    }
    if (ring->size == (u32)(ring->write - ring->base)) {
        ring->write = ring->base;
    }
    ring->free -= arg2;
    ring->used += arg2;
    MWExitCriticalSection(&ring->lock);
    return 0;
}

s32 CircleBufferReadBytes(void *arg0, void *arg1, s32 arg2) {
u32 remaining;
TRKRingBuffer *ring = arg0;
if (arg2 > ((S80224C88 *)arg0)->f10) return -1;
MWEnterCriticalSection(&ring->lock);
remaining=((S80224C88 *)arg0)->fC-(((S80224C88 *)arg0)->f0-((S80224C88 *)arg0)->f8);
if(arg2<remaining){
memcpy(arg1,((S80224C88 *)arg0)->f0,arg2);
((S80224C88 *)arg0)->f0+=arg2;
}else{
memcpy(arg1,((S80224C88 *)arg0)->f0,remaining);
memcpy((u8*)arg1+remaining,((S80224C88 *)arg0)->f8,arg2-remaining);
((S80224C88 *)arg0)->f0=((S80224C88 *)arg0)->f8+arg2-remaining;
}
if(((S80224C88 *)arg0)->fC==(u32)(((S80224C88 *)arg0)->f0-((S80224C88 *)arg0)->f8)) ((S80224C88 *)arg0)->f0=((S80224C88 *)arg0)->f8;
((S80224C88 *)arg0)->f14+=arg2;
((S80224C88 *)arg0)->f10-=arg2;
MWExitCriticalSection(&ring->lock);
return 0;
}

