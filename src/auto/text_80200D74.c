/* Functions from 0x80200D74 to 0x802055AC, found by decomp-toolkit. */
#include "common.h"

void fn_80201174(void *arg0) {
    void *fn_8001787C(s32);
    void *fn_80214310(void *, void *);
    void *ptr;

    ptr = (void *) fn_8001787C(0x98);
    if (ptr != NULL) {
        fn_80214310(ptr, arg0);
    }
}

void fn_80202258(void) {
    void fn_802020D4(void *);
    extern s32 lbl_80570040;

    if (lbl_80570040 != 0) {
        fn_802020D4((void *) lbl_80570040);
    }
}

void fn_8020226C(void) {
    void fn_80202154(void *);
    extern s32 lbl_80570040;

    if (lbl_80570040 != 0) {
        fn_80202154((void *) lbl_80570040);
    }
}

