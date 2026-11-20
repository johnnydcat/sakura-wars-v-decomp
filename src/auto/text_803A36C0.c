/* Functions from 0x803A36C0 to 0x803A3764, a part of text_803A2D3C.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

#pragma peephole on
/* the high byte of a byte-swapped halfword, bit-reversed: in one expression mwcc's peephole folds the mask+shift of
   the first four terms into one rlwinm but keeps rlwinm+srawi for the last four, as in the ROM */
s32 fn_803A36C0(f32 *arg0, void *arg1) {
    u16 sp8;
    s32 x;

    if ((arg0 == NULL) || (arg1 == NULL)) {
        return 0;
    }
    sp8 = *(u16 *)arg1;
    x = __lhbrx(&sp8, 0);
    *arg0 = (f32)(((x & 0x8000) >> 15) + ((x & 0x4000) >> 13) + ((x & 0x2000) >> 11) + ((x & 0x1000) >> 9) +
                  ((x & 0x800) >> 7) + ((x & 0x400) >> 5) + ((x & 0x200) >> 3) + ((x & 0x100) >> 1));
    return 1;
}
