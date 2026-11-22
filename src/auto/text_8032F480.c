/* Functions from 0x8032F480 to 0x8032F500, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S8032F480: first parameter of fn_8032F480 */
#define S8032F480_MEMBERS \
    u32 f0; \
    u16 f4; \
    u16 f6; \
    u32 f8; \
    u8 pC[0x2]; \
    u16 fE;
typedef struct S8032F480 { S8032F480_MEMBERS } S8032F480;

/* (CharWriter's static objects are text_8032F620.c's) */

s32 fn_8032F480(S8032F480 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg0->f0 != arg1) {
        return 0;
    }
    if (arg0->f4 != 0xFEFF) {
        return 0;
    }
    if (arg0->f6 != arg2) {
        return 0;
    }
    if (arg0->f8 < (u16) arg3 * 8 + 0x10) {
        return 0;
    }
    return arg3 <= arg0->fE;
}

