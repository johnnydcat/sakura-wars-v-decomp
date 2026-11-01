/* Functions from 0x802B02DC to 0x802B2310, found by decomp-toolkit. */
#include "common.h"

void fn_802B0C10(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xDC) = arg1;
}

void fn_802B0C20(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xD0) = arg1;
}

void fn_802B1680(void) {
    M2C_UNK fn_802B0D90();
    fn_802B0D90();
}

void fn_802B16A0(void) {

}

s32 fn_802B16B0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCE) != 0;
}

s32 fn_802B16D0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCD) != 0;
}

s32 fn_802B16F0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCC) != 0;
}

void fn_802B1720(s32 arg0) {
    M2C_UNK fn_802B0C30(s32);
    fn_802B0C30(arg0 - 0xB4);
}

void fn_802B1730(s32 arg0) {
    M2C_UNK fn_802AFF90(s32);
    fn_802AFF90(arg0 - 0xB4);
}

void fn_802B1740(s32 arg0) {
    M2C_UNK fn_802B1690(s32);
    fn_802B1690(arg0 - 0xC0);
}

void fn_802B1760(s32 arg0) {
    M2C_UNK fn_802AFF90(s32);
    fn_802AFF90(arg0 - 0xC0);
}

void *fn_802B19A0(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

void *fn_802B1E50(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

s32 fn_802B22F0(void) {
    return 0;
}

s32 fn_802B2300(void) {
    return 0;
}

