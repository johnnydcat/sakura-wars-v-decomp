/* Functions from 0x80309440 to 0x80309E58, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
#include "revolution/dvd.h"

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

u64 OSGetTime(void);

extern DVDErrorInfo __ErrorInfo;

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

u8 NandInfo[0x8C];
u8 NandCb[0xD4];
static DVDErrorInfo lbl_804E60C0;
DVDErrorInfo __ErrorInfo;

u8 lbl_80420740[] = "/shared2/test2/dvderror.dat";
u8 lbl_8042075C[] = "/shared2/test2";
static void (*Callback[2])(s32, s32);
s32 NextOffset;
s32 ExistFlag;

void cbForNandClose(s32 arg0) {
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32) = Callback[0];

    if (cb != NULL) {
        cb((arg0 == 0) ? 1 : 2, 0);
    }
}

void cbForNandWrite(void) {
    extern void (*Callback[2])(s32, s32);
    extern u8 NandInfo[];
    extern u8 NandCb[];
    s32 NANDCloseAsync(void *, void *, void *);
    void (*cb)(s32, s32);

    if (NANDCloseAsync(NandInfo, cbForNandClose, NandCb) != 0) {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void cbForNandSeek(u32 arg0) {
    M2C_UNK DCFlushRange(void *, s32);
    s32 NANDWriteAsync(void *, void *, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*Callback[2])(s32, s32);
    extern s32 NextOffset;
    void (*cb)(s32, s32);
    u32 count;
    DVDErrorInfo *buf;

    count = NextOffset + 1;
    if (arg0 == count * 0x80) {
        if (NextOffset == 0) {
            buf = &__ErrorInfo;
            buf->nextOffset = count % 7;
        }
        DCFlushRange(&__ErrorInfo, sizeof(DVDErrorInfo));
        if (NANDWriteAsync(NandInfo, &__ErrorInfo, sizeof(DVDErrorInfo), cbForNandWrite, NandCb) != 0) {
            if (NANDCloseAsync(NandInfo, cbForNandClose, NandCb) != 0) {
                cb = Callback[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void cbForNandWrite0(u32 arg0) {
    M2C_UNK DCFlushRange(void *, s32);
    s32 NANDWriteAsync(void *, void *, s32, void *, void *);
    s32 NANDSeekAsync(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*Callback[2])(s32, s32);
    extern s32 NextOffset;
    void (*cb)(s32, s32);
    DVDErrorInfo *buf;
    u32 count;

    if (arg0 == 0x80) {
        if (NANDSeekAsync(NandInfo, (NextOffset + 1) * 0x80, 0, cbForNandSeek, NandCb) != 0) {
            count = NextOffset + 1;
            if ((u32) -1 == count * 0x80) {
                if (NextOffset == 0) {
                    buf = &__ErrorInfo;
                    buf->nextOffset = count % 7;
                }
                DCFlushRange(&__ErrorInfo, sizeof(DVDErrorInfo));
                if (NANDWriteAsync(NandInfo, &__ErrorInfo, sizeof(DVDErrorInfo), cbForNandWrite, NandCb) != 0) {
                    if (NANDCloseAsync(NandInfo, cbForNandClose, NandCb) != 0) {
                        cb = Callback[0];
                        if (cb != NULL) {
                            cb(2, 0);
                        }
                    }
                }
            } else {
                cb = Callback[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}
void cbForNandSeek2(u32 arg0) {
    s32 NANDWriteAsync(void *, void *, s32, void *, void *);
    void cbForNandWrite0();
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32);
    DVDErrorInfo *buf;

    if (arg0 == 0x80) {
        buf = &lbl_804E60C0;
        buf->nextOffset = (buf->nextOffset + 1) % 7;
        if (NANDWriteAsync(NandInfo, buf, 0x80, cbForNandWrite0, NandCb) != 0) {
            cb = Callback[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void cbForNandRead(u32 arg0) {
    s32 NANDWriteAsync(void *, void *, s32, void *, void *);
    s32 NANDSeekAsync(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*Callback[2])(s32, s32);
    extern s32 NextOffset;
    void (*cb)(s32, s32);
    DVDErrorInfo *b0;
    DVDErrorInfo *b1;

    if (arg0 == 0x80) {
        b1 = &lbl_804E60C0;
        NextOffset = b1->nextOffset;
        if (NANDSeekAsync(NandInfo, 0x80, 0, cbForNandSeek2, NandCb) != 0) {
            cb = Callback[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        b0 = &__ErrorInfo;
        b0->nextOffset = 1;
        if (NANDWriteAsync(NandInfo, b0, 0x80, cbForNandWrite, NandCb) != 0) {
            if (NANDCloseAsync(NandInfo, cbForNandClose, NandCb) != 0) {
                cb = Callback[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    }
}

void cbForNandSeek0(s32 arg0) {
    s32 NANDWriteAsync(void *, void *, s32, void *, void *);
    void cbForNandWrite0();
    extern void (*Callback[2])(s32, s32);
    extern s32 NextOffset;
    void (*cb)(s32, s32);
    DVDErrorInfo *err;

    if (arg0 == 0) {
        NextOffset = 0;
        err = &__ErrorInfo;
        err->nextOffset = 1;
        if (NANDWriteAsync(NandInfo, &lbl_804E60C0, 0x80, cbForNandWrite0, NandCb) != 0) {
            cb = Callback[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void cbForNandSeek1(u32 arg0) {
    s32 NANDReadAsync(void *, void *, s32, void *, void *);
    s32 NANDWriteAsync(void *, void *, s32, void *, void *);
    s32 NANDSeekAsync(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32);
    DVDErrorInfo *buf;

    if (arg0 == 0x80) {
        if (NANDReadAsync(NandInfo, &lbl_804E60C0, 0x80, cbForNandRead, NandCb) != 0) {
            buf = &__ErrorInfo;
            buf->nextOffset = 1;
            if (NANDWriteAsync(NandInfo, buf, 0x80, cbForNandWrite, NandCb) != 0) {
                if (NANDCloseAsync(NandInfo, cbForNandClose, NandCb) != 0) {
                    cb = Callback[0];
                    if (cb != NULL) {
                        cb(2, 0);
                    }
                }
            }
        }
    } else {
        if (NANDSeekAsync(NandInfo, 0, 0, cbForNandSeek0, NandCb) != 0) {
            cb = Callback[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    }
}
void cbForNandOpen(s32 arg0) {
    s32 NANDWriteAsync(void *, void *, s32, void *, void *);
    s32 NANDSeekAsync(void *, s32, s32, void *, void *);
    void cbForNandWrite0();
    extern void (*Callback[2])(s32, s32);
    extern s32 ExistFlag;
    extern s32 NextOffset;
    void (*cb)(s32, s32);
    DVDErrorInfo *buf;

    if (arg0 == 0) {
        if (ExistFlag != 0) {
            if (NANDSeekAsync(NandInfo, 0x80, 0, cbForNandSeek1, NandCb) != 0) {
                if (NANDSeekAsync(NandInfo, 0, 0, cbForNandSeek0, NandCb) != 0) {
                    cb = Callback[0];
                    if (cb != NULL) {
                        cb(2, 0);
                    }
                }
            }
        } else {
            NextOffset = 0;
            buf = &__ErrorInfo;
            buf->nextOffset = 1;
            if (NANDWriteAsync(NandInfo, &lbl_804E60C0, 0x80, cbForNandWrite0, NandCb) != 0) {
                cb = Callback[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void cbForNandCreate(s32 arg0) {
    s32 NANDPrivateOpenAsync(void *, void *, s32, void *, void *);
    void cbForNandOpen();
    extern void (*Callback[2])(s32, s32);
    extern u8 lbl_80420740[];
    extern u8 NandInfo[];
    extern u8 NandCb[];
    extern s32 ExistFlag;
    void (*cb)(s32, s32);

    if (arg0 == 0) {
        goto open;
    }
    if (arg0 == -6) {
        ExistFlag = 1;
    open:
        if (NANDPrivateOpenAsync(lbl_80420740, NandInfo, 3, cbForNandOpen, NandCb) != 0) {
            cb = Callback[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void cbForNandCreateDir(s32 arg0) {
    s32 NANDPrivateCreateAsync(void *, s32, s32, void *, void *);
    extern u8 lbl_80420740[];
    extern u8 NandCb[];
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32);

    switch (arg0) {
    case 0:
    case -6:
        if (NANDPrivateCreateAsync(lbl_80420740, 0x3F, 0, cbForNandCreate, NandCb) != 0) {
            cb = Callback[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
        break;
    default:
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
        break;
    }
}

void cbForPrepareControlRegister(u32 arg0) {
    M2C_UNK *DVDLowGetControlRegister(void);
    s32 NANDPrivateCreateDirAsync(void *, s32, s32, void *, void *);
    void cbForNandCreateDir(s32);
    extern u8 lbl_8042075C[];
    extern u8 NandCb[];
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        __ErrorInfo.controlRegister = (s32) DVDLowGetControlRegister();
    } else {
        __ErrorInfo.controlRegister = -1;
    }
    if (NANDPrivateCreateDirAsync(lbl_8042075C, 0x3F, 0, cbForNandCreateDir, NandCb) != 0) {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void cbForPrepareStatusRegister(u32 arg0) {
    M2C_UNK *DVDLowGetStatusRegister(void);
    s32 DVDLowPrepareControlRegister(void *);
    void cbForPrepareControlRegister(u32);
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        __ErrorInfo.status = (s32) DVDLowGetStatusRegister();
    } else {
        __ErrorInfo.status = -1;
    }
    if (DVDLowPrepareControlRegister(cbForPrepareControlRegister) == 0) {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void __DVDStoreErrorCode(s32 arg0, void (*arg1)(s32, s32)) {
    u64 OSGetTime();
    u64 __div2i(u64, u64);
    M2C_UNK DVDLowPrepareStatusRegister(void *);
    void cbForPrepareStatusRegister(u32);
    extern void (*Callback[2])(s32, s32);

    __ErrorInfo.error = arg0;
    __ErrorInfo.dateTime = __div2i(OSGetTime(), *(u32 *) 0x800000F8 >> 2);
    Callback[0] = arg1;
    DVDLowPrepareStatusRegister(cbForPrepareStatusRegister);
}

M2C_UNK * DVDLowGetStatusRegister(void);

s32 DVDLowPrepareStatusRegister(void *arg0);

s32 DVDLowPrepareControlRegister(void *arg0);

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

