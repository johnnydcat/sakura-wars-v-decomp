/* MetroTRK gamedev cc/exi2/GCN/EXI2_GDEV_GCN/main.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x802248A0 to 0x80224B18, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"

/* .bss 0x8044C030-0x8044C550: the receive buffer and its circle buffer */
u8 lbl_8044C030[0x500] = {0};
u8 lbl_8044C530[0x20] = {0};

s32 gdev_cc_initialize(void) {
    void fn_802148B4(void);
    void CircleBufferInitialize(void *, s32, s32);
    extern u8 lbl_8044C030[];
    extern u8 lbl_8044C530[];

    fn_802148B4();
    CircleBufferInitialize(lbl_8044C530, (s32) lbl_8044C030, 0x500);
    return 0;
}

s32 gdev_cc_shutdown(void) {
    return 0;
}

s32 gdev_cc_open(void) {
    extern s32 lbl_80570098;
    if ((s32) lbl_80570098 != 0) {
        return -0x2715;
    }
    lbl_80570098 = 1;
    return 0;
}

s32 gdev_cc_close(void) {
    return 0;
}

s32 gdev_cc_read(void *arg0, s32 arg1) {
    s32 fn_80214964(void);
    s32 fn_80214A08(void *, s32);
    s32 CBGetBytesAvailableForRead(void *);
    s32 CircleBufferWriteBytes(void *, void *, s32);
    s32 CircleBufferReadBytes(void *, void *, s32);
    extern s32 lbl_80570098;
    extern u8 lbl_8044C530[];
    u8 buf[0x500];
    s32 result;
    s32 size;

    result = 0;
    if (lbl_80570098 == 0) {
        return -0x2711;
    }
    while ((u32) CBGetBytesAvailableForRead(lbl_8044C530) < (u32) arg1) {
        result = 0;
        size = fn_80214964();
        if (size != 0) {
            result = fn_80214A08(buf, arg1);
            if (result == 0) {
                CircleBufferWriteBytes(lbl_8044C530, buf, size);
            }
        }
    }
    if (result == 0) {
        CircleBufferReadBytes(lbl_8044C530, arg0, arg1);
    }
    return result;
}

s32 gdev_cc_write(u8 *data, s32 size) {
    s32 fn_80214A88(void *, s32);
    extern s32 lbl_80570098;
    s32 written;

    if (lbl_80570098 == 0) {
        return -0x2711;
    } else {
        while (size > 0) {
            written = fn_80214A88(data, size);
            if (written == 0) {
                break;
            }
            data += written;
            size -= written;
        }
    }
    return 0;
}

s32 gdev_cc_pre_continue(void) {
    M2C_UNK fn_80214B9C();
    fn_80214B9C();
    return 0;
}

s32 gdev_cc_post_stop(void) {
    M2C_UNK fn_80214B98();
    fn_80214B98();
    return 0;
}

s32 gdev_cc_peek(void) {
    s32 fn_80214964(void);
    s32 fn_80214A08(void *, s32);
    s32 CircleBufferWriteBytes(void *, void *, s32);
    extern u8 lbl_8044C530[];
    u8 buf[0x500];
    s32 size;

    size = fn_80214964();
    if (size <= 0) {
        return 0;
    }
    if (fn_80214A08(buf, size) == 0) {
        CircleBufferWriteBytes(lbl_8044C530, buf, size);
    } else {
        return -0x2719;
    }
    return size;
}

s32 gdev_cc_initinterrupts(void) {
    M2C_UNK fn_80214910();
    fn_80214910();
    return 0;
}

s32 CBGetBytesAvailableForRead(void *arg0);

void CircleBufferInitialize(void *arg0, s32 arg1, s32 arg2);

s32 CircleBufferWriteBytes(void *arg0, void *arg1, s32 arg2);

s32 CircleBufferReadBytes(void *arg0, void *arg1, s32 arg2);

s32 lbl_80570098 = 0;
