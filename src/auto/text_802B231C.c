/* nw4r::ut::FileStream (ut_FileStream.cpp): FilePosition::Skip/Append and FileStream::typeInfo (derived from
   IOStream::typeInfo, lbl_805701E8), set by the file's static initialiser (the former auto/text_802B2420.c, merged:
   a static initialiser is the last function of its file). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* S802B2320: first parameter of fn_802B2320 */
#define S802B2320_MEMBERS \
    u32 f0; \
    u32 f4;
typedef struct S802B2320 { S802B2320_MEMBERS } S802B2320;
/* S802B2390: first parameter of fn_802B2390 */
#define S802B2390_MEMBERS \
    s32 f0; \
    s32 f4;
typedef struct S802B2390 { S802B2390_MEMBERS } S802B2390;

static inline s64 clamp64(s64 value, s64 min, s64 max) {
    if (value > max) {
        return max;
    }
    return (value < min) ? min : value;
}

s32 fn_802B2320(S802B2320 *arg0, s32 arg1) {
    if (arg1 != 0) {
        u32 pos = arg0->f4 + arg1;
        s64 value = pos;
        arg0->f4 = clamp64(value, 0, arg0->f0);
    }
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_802B2390(S802B2390 *arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
    case 0:
        arg0->f4 = 0;
        break;
    case 2:
        arg0->f4 = arg0->f0;
        break;
    }
    if (arg1 != 0) {
        u32 pos = M2C_FIELD(arg0, u32 *, 4) + arg1;
        s64 value = pos;
        M2C_FIELD(arg0, u32 *, 4) = clamp64(value, 0, M2C_FIELD(arg0, u32 *, 0));
    }
}

extern s32 lbl_805701E8; /* IOStream::typeInfo */
void *typeInfo__Q34nw4r2ut10FileStream; /* FileStream::typeInfo (.sbss) */

void fn_802B2420(void) {
    typeInfo__Q34nw4r2ut10FileStream = &lbl_805701E8;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31C0)(void) = (void (*)(void))fn_802B2420;
