/* nw4r::ut::IOStream (ut_IOStream.cpp): the default ReadAsync/WriteAsync implementations and IOStream::typeInfo, a
   RuntimeTypeInfo with no base class, set by the file's static initialiser (the last function of the file).
   Cut from text_802B1800.c at 0x802B22F0 and merged with the former auto/text_802B2310.c (the initialiser). */
#include "common.h"

s32 fn_802B22F0(void) {
    return 0;
}

s32 fn_802B2300(void) {
    return 0;
}

s32 lbl_805701E8; /* IOStream::typeInfo (.sbss) */

void fn_802B2310(void) {
    lbl_805701E8 = 0;
}

#pragma force_active on
__declspec(section ".ctors") static void (*const lbl_803B31BC)(void) = (void (*)(void))fn_802B2310;
#pragma force_active reset
