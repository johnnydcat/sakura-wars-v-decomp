/* Functions from 0x80270B50 to 0x80270B80, a part of text_8026E040.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S_criProcess8026E334_80270B50: first parameter of criProcess8026E334 */
/* pointee structs (pointer analysis, s58) */

/* sfadxt's .rodata: its handler table (the pool base of the file's literals) and an 18-byte zero header */

void fn_80270B50(void) {
    extern volatile s32 lbl_804761B0[];

    ++lbl_804761B0[0];
    lbl_804761B0[0];
}

void fn_80270B68(void) {
    extern volatile s32 lbl_804761B0[];

    --lbl_804761B0[0];
    lbl_804761B0[0];
}

__declspec(section ".data") volatile s32 lbl_804761B0[2] = {0};
