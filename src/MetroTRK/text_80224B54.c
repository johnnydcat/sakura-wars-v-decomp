/* MetroTRK gamedev utils/common/CircleBuffer.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224B54 to 0x80224D90, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

typedef struct TRKRingBuffer { u8 *read, *write, *base; u32 size, used, free; s32 lock; } TRKRingBuffer;

void fn_80224B18(void *arg0);

void fn_80224B1C(s32 *arg0);

void fn_80224B4C(s32 *arg0);

s32 fn_80224B54(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void fn_80224B5C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    fn_80224B18((u8 *)arg0 + 0x18);
}

s32 fn_80224B80(void *arg0, void *arg1, s32 arg2) {
    TRKRingBuffer *ring = arg0;
    u32 avail;

    if ((u32) arg2 > ring->free) {
        return -1;
    }
    fn_80224B1C(&ring->lock);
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
    fn_80224B4C(&ring->lock);
    return 0;
}

s32 fn_80224C88(void *arg0, void *arg1, s32 arg2) {
u32 remaining;
TRKRingBuffer *ring = arg0;
if (arg2 > M2C_FIELD(arg0,u32*,0x10)) return -1;
fn_80224B1C(&ring->lock);
remaining=M2C_FIELD(arg0,u32*,0xC)-(M2C_FIELD(arg0,u8**,0)-M2C_FIELD(arg0,u8**,8));
if(arg2<remaining){
memcpy(arg1,M2C_FIELD(arg0,u8**,0),arg2);
M2C_FIELD(arg0,u8**,0)+=arg2;
}else{
memcpy(arg1,M2C_FIELD(arg0,u8**,0),remaining);
memcpy((u8*)arg1+remaining,M2C_FIELD(arg0,u8**,8),arg2-remaining);
M2C_FIELD(arg0,u8**,0)=M2C_FIELD(arg0,u8**,8)+arg2-remaining;
}
if(M2C_FIELD(arg0,u32*,0xC)==(u32)(M2C_FIELD(arg0,u8**,0)-M2C_FIELD(arg0,u8**,8))) M2C_FIELD(arg0,u8**,0)=M2C_FIELD(arg0,u8**,8);
M2C_FIELD(arg0,u32*,0x14)+=arg2;
M2C_FIELD(arg0,u32*,0x10)-=arg2;
fn_80224B4C(&ring->lock);
return 0;
}

