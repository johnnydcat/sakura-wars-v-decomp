/* Functions from 0x803AF7D8 to 0x803B3068, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VChild {
    u8 pad[0x10];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void destroy();
};
struct VDel {
    u8 pad[0x10];
    virtual void release(s32);
};
extern "C" void *fn_8000D760(s32);
extern "C" void *fn_803B0F7C(void *, s32, f32);
#pragma cplusplus off

s32 fn_803AF7D8(void) {
    return 0x5000;
}

void *fn_803AFE7C(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x08000000) {
        return (char *) arg0 + 0x40;
    }
    return NULL;
}

void fn_803B00B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
}

u32 fn_803B00B8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x8000) {
        M2C_FIELD(arg0, u32 *, 0x14) = (u32) (M2C_FIELD(arg0, u32 *, 0x14) - 1);
    }
    return (u32) M2C_FIELD(arg0, u32 *, 0x14) >> 0x1FU;
}

void fn_803B00DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

void fn_803B0318(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x10) = farg0;
}

void fn_803B0320(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 0x14) = farg0;
}

void fn_803B0328(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_803B033C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
}

void fn_803B0344(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

s32 fn_803B034C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

#pragma cplusplus on
extern "C" void fn_803B0B20(void *arg0) {
    VChild *child;

    child = M2C_FIELD(arg0, VChild **, 4);
    if (child != NULL) {
        child->destroy();
        M2C_FIELD(arg0, void **, 4) = NULL;
    }
}
#pragma cplusplus off

void fn_803B0B70(void *arg0) {
char *__repair_addr;

    void fn_803B0B20(void *);
__repair_addr = (char *)(0x160 + (u8 *) arg0);


    fn_803B0B20((u8 *) arg0 + *(s32 *) (__repair_addr) - 0x50);
}

void fn_803B0D68(void *arg0) {
    void fn_803B0B20(void *);

    fn_803B0B20((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x160) - 0x68);
}

void fn_803B0D7C(void *arg0) {
    void fn_803B1B38(void *);

    fn_803B1B38((u8 *) arg0 + M2C_FIELD(arg0, s32 *, 0x160) - 0x18);
}

void fn_803B0DF4(s32 arg0) {
    M2C_UNK fn_803B0CB4(s32);
    fn_803B0CB4(arg0 - 0x50);
}

void fn_803B0DFC(s32 arg0) {
    extern s32 lbl_80570C34;
    lbl_80570C34 = arg0;
}

s32 fn_803B0E04(void) {
    extern s32 lbl_80570C34;
    return lbl_80570C34;
}

void fn_803B0F10(void) {
    void fn_803B1190(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B1190((void *) lbl_80570C30);
    }
}

s32 fn_803B0F24(s32 arg0) {
    extern s32 lbl_80570C30;
    s32 fn_803B126C(s32, s32);

    if (lbl_80570C30 == 0) {
        return 0;
    }
    return fn_803B126C(lbl_80570C30, arg0);
}

void fn_803B0F48(s32 arg0) {
    M2C_UNK fn_803B137C(s32, s32);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        fn_803B137C(lbl_80570C30, arg0);
    }
}

s32 fn_803B0F64(void) {
    s32 fn_803B13E0(void *);
    extern s32 lbl_80570C30;

    if (lbl_80570C30 != 0) {
        return fn_803B13E0((void *) lbl_80570C30);
    }
    return 0;
}

void fn_803B25D8(void *arg0) {
    void fn_80252C80(s32);
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0x7C);
    if (temp == 0) {
        return;
    }
    fn_80252C80(temp);
}

s32 fn_803B27B0(s32 arg0) {
    return arg0 + 0x30;
}

void fn_803B27B8(s32 arg0) {
    M2C_UNK fn_803B2B24(s32);
    M2C_UNK fn_803B2C28(s32);
    M2C_UNK fn_803B2CF8();
    fn_803B2CF8();
    fn_803B2C28(arg0);
    fn_803B2B24(arg0);
}

s32 fn_803B2C7C(void *arg0) {
    M2C_UNK fn_80255130(s32, s32, s32, s32);
    s32 fn_802551E0();
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) == 1) {
        if (((s32) M2C_FIELD(arg0, s32 *, 0x28) == 0) || (M2C_FIELD(arg0, s32 *, 4) & 0x2000)) {
            return 0;
        }
        fn_80255130(M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(arg0, s32 *, 0x28), fn_802551E0(), M2C_FIELD(arg0, s32 *, 0x128));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x2000);
        goto block_5;
    }
block_5:
    return 1;
}

s32 fn_803B302C(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x2C);
    if (temp_r4 == NULL) {
        return 1;
    }
    if (((s32) M2C_FIELD(temp_r4, s32 *, 0x88) != 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x1C) != 0)) {
        return 1;
    }
    return 0;
}

