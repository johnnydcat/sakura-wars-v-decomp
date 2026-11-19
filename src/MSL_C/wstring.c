/* MSL_C wstring.c from the Skyward Sword decomp (zeldaret/ss, CC0): its code is the game's (0x80220720-0x802207FC,
   built with the MSL flags cflags_ss_msl). The game's names for its functions: */
#define wcslen fn_80220720
#define wcscpy fn_8022073C
#define wcsncpy fn_80220758
#define wcscmp fn_8022079C
#define wcschr fn_802207D0

#include "wstring.h"

size_t wcslen(const wchar_t* str) {
    size_t len = -1;
    wchar_t* p = (wchar_t*)str - 1;

    do {
        len++;
    } while (*++p);

    return len;
}

/* wcscpy and wcschr: not in ss's wstring.c; written for this game's MSL */
wchar_t* wcscpy(wchar_t* dest, const wchar_t* src) {
    const wchar_t* p = (wchar_t*)src - 1;
    wchar_t* q = (wchar_t*)dest - 1;

    while (*++q = *++p) {
    }

    return dest;
}

wchar_t* wcsncpy(wchar_t* dest, const wchar_t* src, size_t num) {
    const wchar_t* p = (const wchar_t*)src - 1;
    wchar_t* q = (wchar_t*)dest - 1;
    wchar_t zero = 0;

    num++;

    while (--num) {
        if (!(*++q = *++p)) {
            while (--num) {
                *++q = 0;
            }

            break;
        }
    }

    return dest;
}

int wcscmp(const wchar_t* str1, const wchar_t* str2) {
    const wchar_t* p1 = (wchar_t*)str1 - 1;
    const wchar_t* p2 = (wchar_t*)str2 - 1;
    wchar_t c1, c2;

    while ((c1 = *++p1) == (c2 = *++p2))
        if (!c1)
            return 0;

    return c1 - c2;
}

wchar_t* wcschr(const wchar_t* str, const wchar_t chr) {
    const wchar_t* p = (wchar_t*)str - 1;
    wchar_t c;

    while (c = *++p) {
        if (c == chr) {
            return (wchar_t*)p;
        }
    }

    return chr ? NULL : (wchar_t*)p;
}
