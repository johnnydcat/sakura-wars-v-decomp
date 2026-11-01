/* Functions from 0x80209388 to 0x80211860, found by decomp-toolkit. */
#include "common.h"

void fn_8020A5D8(s32 arg0) {
    void fn_8020A5E8(s32, s32);

    fn_8020A5E8(arg0, 0);
}

void fn_8020A5E0(s32 arg0) {
    void fn_8020A5E8();

    fn_8020A5E8(arg0, 1);
}

void *fn_80211630(void) {
    extern u8 lbl_8040A800[720];

    return &lbl_8040A800;
}

void fn_802116D8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
}

void *fn_80211820(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

