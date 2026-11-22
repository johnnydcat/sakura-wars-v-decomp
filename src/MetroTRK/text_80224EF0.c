/* MetroTRK Portable/mem_TRK.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80224EF0 to 0x80225154, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#include "stdarg.h"

M2C_UNK fn_80224EF0(void *dest, const void *source, M2C_UNK n) {
    u32 mask;
    u32 src = (u32)source;
    u32 sb;
    u32 db;
    u32 shift;
    u32 dst = (u32)dest;
    for (; n != 0; n--) {
        u8 b;
        db = dst & ~3;
        sb = src & ~3;
        shift = (3 - (dst - db)) * 8;
        b = *(u32 *)sb >> ((3 - (src - sb)) * 8);
        mask = 255U << shift;
        *(u32 *)db = (*(u32 *)db & ~mask) | (mask & ((u32)b << shift));
        src++;
        dst++;
    }
    return (M2C_UNK)dest;
}

s32 fn_8022502C(s32 *arg0, s32 arg1, s32 arg2) {
    u32 addr;
    u8 value;
    u32 count;

    value = arg1;
    addr = (u32) arg0;
    count = arg2;
    while (count != 0) {
        u32 mask;
        u32 base;
        u32 offset;
        u32 val;
        base = addr & ~3;
        offset = addr - base;
        mask = 0xFF << ((3 - offset) * 8);
        val = (u32) value << ((3 - offset) * 8);
        *(u32 *) base = (*(u32 *) base & ~mask) | (mask & val);
        addr++;
        count--;
    }
    return (s32) arg0;
}

