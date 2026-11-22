/* Functions from 0x803A2D3C to 0x803A2EE8, a part of text_803A2D3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

extern const u32 lbl_803DB958[4];

#include "stdarg.h"

/* .rodata 0x803DB588-0x803DB7D0 in ROM order (the lightDefault tables of fn_8039... follow) */

s32 fn_803A2C60(void);

void fn_803A2C8C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void (*arg6)(s32, s32, s32, s32, s32, s32, s32), s32 arg7);

#pragma use_lmw_stmw on
#pragma global_optimizer off

void fn_803A2D3C(s32 arg0, const s32 *obj1, const s32 *obj2, s32 arg3, void (*callback4)(), void (*callback5)()) {
    extern const u32 lbl_803DB958[4];
    long i;
    long j;
    s32 dest;
    s32 stream;
    s32 remaining;
    s32 width;
    s32 count;
    s32 table;
    s32 mode;
    s32 idx;
    s32 st;
    if (!arg0 || !obj1 || !obj2 || !arg3 || !callback4 || !callback5) return;
    mode = obj2[0];
    st = arg3 + 4;
    stream = st;
    idx = obj2[7];
    dest = arg0 + idx * 4;
    remaining = obj2[8];
    width = obj1[0];
    count = obj1[1];
    if (mode) table = (s32)(obj1 + 6);
    else table = (s32)((u8 *)lbl_803DB958);
    if (width >= count) {
        do {
            for (j=0; j<count && remaining>0; j++,remaining--,dest+=16)
                fn_803A2C8C(dest,(s32)obj1,(s32)obj2,(s32)&stream,table,j,callback4,(s32)callback5);
            if (j<width) dest += (width-j)*16;
        } while (remaining>0);
        return;
    }
    do {
        for (i=0; i<width && remaining>0; i++,remaining--,dest+=16)
            fn_803A2C8C(dest,(s32)obj1,(s32)obj2,(s32)&stream,table,i,callback4,(s32)callback5);
        for (; i<count && remaining>0; i++,remaining--,dest+=16)
            fn_803A2C8C(dest,(s32)obj1,(s32)obj2,(s32)&stream,table,i,callback4,(s32)fn_803A2C60);
    } while (remaining>0);
}

 /* 0x4330000080000000: signed int->double bias, the game's bytes */

u8 lbl_80439F68[];
u8 lbl_803DF4E0[];

#pragma force_active on
const u32 lbl_803DB958[4] = {
    0, 0, 0, 0
};  /* 0x803DB958 size 0x10 */
