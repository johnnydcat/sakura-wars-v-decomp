/* Functions from 0x802932D0 to 0x802932F4, a part of text_802932CC.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

typedef struct { f32 start, end; s32 max, cur; } Fade80294480;

/* nw4r::math::FrSqrt (math_arithmetic.cpp), in the source form of the CC0 nw4r decomps (as in doldecomp_ogws). */
extern const f32 lbl_80574F78; /* 0.5f */
extern const f32 lbl_80574F7C; /* 3.0f */

f32 fn_802932D0(register f32 x) {
    register f32 rsqrt;
    register f32 c_half = lbl_80574F78, c_three = lbl_80574F7C;
    register f32 work0, work1;

    asm {
        frsqrte rsqrt, x
        fmuls work0, rsqrt, rsqrt
        fmuls work1, rsqrt, c_half
        fnmsubs work0, work0, x, c_three
        fmuls work1, work0, work1
    }

    return work1;
}

const f32 lbl_80574F78 = 0.5f;  /* 0x80574F78 */
const f32 lbl_80574F7C = 3.0f;  /* 0x80574F7C */
