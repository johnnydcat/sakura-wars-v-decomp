/* MSL_C wmem.c from the Skyward Sword decomp (zeldaret/ss, CC0): its code is the game's (0x8021E4D0-0x8021E500,
   built with the MSL flags cflags_ss_msl). The game's names for its functions: */
#define wmemcpy fn_8021E4D0
#define wmemchr fn_8021E4D8

#include <wmem.h>

#include <cstddef>
#include <cstring>

void wmemcpy(wchar_t* dst, const wchar_t* src, size_t n) {
    memcpy(dst, src, n * 2);
}

const wchar_t* wmemchr(const wchar_t* str, wchar_t needle, int max_len) {
    int i;
    for (i = 0; i != max_len; i++) {
        if (*str == needle) {
            return str;
        }
        str++;
    }
    return NULL;
}
