/* Functions from 0x8032F500 to 0x8032F620, a part of text_8032F1C4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* (CharWriter's static objects are text_8032F620.c's) */

/* nw4r::ut::CharStrmReader: the stream pointer is re-read by every GetChar/StepStrm inline */
typedef struct CharStrmReader {
    const void *mCharStrm;
} CharStrmReader;

static inline u8 GetCharU8(const CharStrmReader *r, int off) { return ((const u8 *)r->mCharStrm)[off]; }
static inline u16 GetCharU16(const CharStrmReader *r, int off) { return ((const u16 *)r->mCharStrm)[off]; }
static inline void StepStrmU8(CharStrmReader *r, int n) { r->mCharStrm = (const u8 *)r->mCharStrm + n; }
static inline void StepStrmU16(CharStrmReader *r, int n) { r->mCharStrm = (const u16 *)r->mCharStrm + n; }

static inline BOOL IsSJISLeadByte(u8 c) {
    return ((0x81 <= c) && (c < 0xA0)) || (0xE0 <= c);
}

/* ReadNextCharUTF8 */
u16 fn_8032F500(CharStrmReader *arg0) {
    u16 code;
    if ((GetCharU8(arg0, 0) & 0x80) == 0) {
        code = GetCharU8(arg0, 0);
        StepStrmU8(arg0, 1);
    } else if ((GetCharU8(arg0, 0) & 0xE0) == 0xC0) {
        code = ((GetCharU8(arg0, 0) & 0x1F) << 6) | (GetCharU8(arg0, 1) & 0x3F);
        StepStrmU8(arg0, 2);
    } else {
        code = ((GetCharU8(arg0, 0) & 0x1F) << 12) | ((GetCharU8(arg0, 1) & 0x3F) << 6) | (GetCharU8(arg0, 2) & 0x3F);
        StepStrmU8(arg0, 3);
    }
    return code;
}

/* ReadNextCharUTF16 */
u16 fn_8032F580(CharStrmReader *arg0) {
    u16 code = GetCharU16(arg0, 0);
    StepStrmU16(arg0, 1);
    return code;
}

/* ReadNextCharCP1252 */
u16 fn_8032F5A0(CharStrmReader *arg0) {
    u16 code = GetCharU8(arg0, 0);
    StepStrmU8(arg0, 1);
    return code;
}

/* ReadNextCharSJIS */
u16 fn_8032F5C0(CharStrmReader *arg0) {
    u16 code;
    if (IsSJISLeadByte(GetCharU8(arg0, 0))) {
        code = (GetCharU8(arg0, 0) << 8) | GetCharU8(arg0, 1);
        StepStrmU8(arg0, 2);
    } else {
        code = GetCharU8(arg0, 0);
        StepStrmU8(arg0, 1);
    }
    return code;
}

