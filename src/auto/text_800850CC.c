/* Functions from 0x800850CC to 0x8008CB24, found by decomp-toolkit. */
#include "common.h"
typedef struct {
    union {
        f32 f;
        s32 i;
    } value;
    void *obj;
    s32 unk8;
    s32 unkC;
    s32 type;
} Variant;

void *fn_8008C8AC(void) {
    extern u8 lbl_803E9948[720];

    return &lbl_803E9948;
}

void fn_8008CA08(void) {

}

void fn_8008CA0C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
}

void *fn_8008CAE4(void *arg0, s32 arg1) {
    void fn_8000D810(void);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810();
    }
    return arg0;
}

