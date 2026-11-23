/* MetroTRK gamedev utils/common/CircleBuffer.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224B54 to 0x80224D90, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "MetroTRK/trk.h"

void MWInitializeCriticalSection(u32 *cs);

void MWEnterCriticalSection(u32 *cs);

void MWExitCriticalSection(u32 *cs);

s32 CBGetBytesAvailableForRead(CircleBuffer *arg0) {
    return arg0->mBytesToRead;
}

void CircleBufferInitialize(CircleBuffer *arg0, u8 *arg1, s32 arg2) {
    arg0->start_ptr = arg1;
    arg0->size = arg2;
    arg0->read_ptr = arg1;
    arg0->write_ptr = arg1;
    arg0->mBytesToRead = 0;
    arg0->mBytesToWrite = arg2;
    MWInitializeCriticalSection(&arg0->mCriticalSection);
}

s32 CircleBufferWriteBytes(CircleBuffer *arg0, void *arg1, s32 arg2) {
        u32 avail;

    if ((u32) arg2 > arg0->mBytesToWrite) {
        return -1;
    }
    MWEnterCriticalSection(&arg0->mCriticalSection);
    avail = arg0->size - (arg0->write_ptr - arg0->start_ptr);
    if (avail >= (u32) arg2) {
        memcpy(arg0->write_ptr, arg1, arg2);
        arg0->write_ptr += arg2;
    } else {
        memcpy(arg0->write_ptr, arg1, avail);
        memcpy(arg0->start_ptr, (u8 *) arg1 + avail, arg2 - avail);
        arg0->write_ptr = arg0->start_ptr + arg2 - avail;
    }
    if (arg0->size == (u32)(arg0->write_ptr - arg0->start_ptr)) {
        arg0->write_ptr = arg0->start_ptr;
    }
    arg0->mBytesToWrite -= arg2;
    arg0->mBytesToRead += arg2;
    MWExitCriticalSection(&arg0->mCriticalSection);
    return 0;
}

s32 CircleBufferReadBytes(CircleBuffer *arg0, void *arg1, s32 arg2) {
u32 remaining;
if (arg2 > arg0->mBytesToRead) return -1;
MWEnterCriticalSection(&arg0->mCriticalSection);
remaining=arg0->size-(arg0->read_ptr-arg0->start_ptr);
if(arg2<remaining){
memcpy(arg1,arg0->read_ptr,arg2);
arg0->read_ptr+=arg2;
}else{
memcpy(arg1,arg0->read_ptr,remaining);
memcpy((u8*)arg1+remaining,arg0->start_ptr,arg2-remaining);
arg0->read_ptr=arg0->start_ptr+arg2-remaining;
}
if(arg0->size==(u32)(arg0->read_ptr-arg0->start_ptr)) arg0->read_ptr=arg0->start_ptr;
arg0->mBytesToWrite+=arg2;
arg0->mBytesToRead-=arg2;
MWExitCriticalSection(&arg0->mCriticalSection);
return 0;
}

