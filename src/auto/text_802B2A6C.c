/* Functions from 0x802B2A6C to 0x802B2E50, found by decomp-toolkit. */
#include "common.h"

void *fn_802B2A70(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSInitThreadQueue(void *);
    M2C_UNK fn_802B2490();
    M2C_UNK fn_80351990();
    extern M2C_UNK lbl_80416020[26];
    extern M2C_UNK lbl_804A65A8[6];
    extern M2C_UNK lbl_80570208;
    extern u8 lbl_80570210;
    s32 temp_r31;

    fn_802B2490();
    M2C_FIELD(arg0, void **, 0) = lbl_80416020;
    M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    temp_r31 = OSDisableInterrupts();
    if (lbl_80570210 == 0) {
        fn_80351990(lbl_804A65A8);
        OSInitThreadQueue(&lbl_80570208);
        lbl_80570210 = 1;
    }
    OSRestoreInterrupts(temp_r31);
    return arg0;
}

void *fn_802B2B00(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void OSInitThreadQueue(void *);
    M2C_UNK fn_802B2550();
    M2C_UNK fn_80351990();
    extern M2C_UNK lbl_80416020[26];
    extern M2C_UNK lbl_804A65A8[6];
    extern M2C_UNK lbl_80570208;
    extern u8 lbl_80570210;
    s32 temp_r31;

    fn_802B2550();
    M2C_FIELD(arg0, void **, 0) = lbl_80416020;
    M2C_FIELD(arg0, s8 *, 0x6F) = 0;
    temp_r31 = OSDisableInterrupts();
    if (lbl_80570210 == 0) {
        fn_80351990(lbl_804A65A8);
        OSInitThreadQueue(&lbl_80570208);
        lbl_80570210 = 1;
    }
    OSRestoreInterrupts(temp_r31);
    return arg0;
}

void *fn_802B2B90(void *arg0, s32 arg1) {
    M2C_UNK fn_802B2680(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_802B2680(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_802B2BF0(void *arg0) {
    M2C_UNK fn_802B2700(void *);
    fn_802B2700(arg0);
    M2C_FIELD(arg0, s8 *, 0x6F) = 0;
}

void fn_802B2DF0(void *arg0) {
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_802B29B0(void *);
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK lbl_80570208;
    s32 temp_r3;

    temp_r3 = OSDisableInterrupts();
    M2C_FIELD(arg0, s8 *, 0x6F) = 1;
    fn_803545C0(&lbl_80570208);
    OSRestoreInterrupts(temp_r3);
    fn_802B29B0(arg0);
}

