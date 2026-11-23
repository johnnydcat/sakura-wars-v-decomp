/* Functions from 0x80309440 to 0x80309E58, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_lbl_804E60C0 T_lbl_804E60C0;
typedef struct T_fn_803094D0_buf T_fn_803094D0_buf;
typedef struct T_fn_803095D0_buf T_fn_803095D0_buf;
typedef struct T_fn_803097F0_b0 T_fn_803097F0_b0;
typedef struct T_fn_803098E0_err T_fn_803098E0_err;
typedef struct T_fn_80309980_buf T_fn_80309980_buf;
typedef struct T_fn_80309A80_buf T_fn_80309A80_buf;
#define T_lbl_804E60C0_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_lbl_804E60C0 { T_lbl_804E60C0_MEMBERS };
#define T_fn_803094D0_buf_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_803094D0_buf { T_fn_803094D0_buf_MEMBERS };
#define T_fn_803095D0_buf_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_803095D0_buf { T_fn_803095D0_buf_MEMBERS };
#define T_fn_803097F0_b0_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_803097F0_b0 { T_fn_803097F0_b0_MEMBERS };
#define T_fn_803098E0_err_MEMBERS \
    u8 p0[0x18]; \
    s32 f18;
struct T_fn_803098E0_err { T_fn_803098E0_err_MEMBERS };
#define T_fn_80309980_buf_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80309980_buf { T_fn_80309980_buf_MEMBERS };
#define T_fn_80309A80_buf_MEMBERS \
    u8 p0[0x18]; \
    u32 f18;
struct T_fn_80309A80_buf { T_fn_80309A80_buf_MEMBERS };

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

u64 OSGetTime(void);

extern u8 __ErrorInfo[];

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

u8 NandInfo[0x8C];
u8 NandCb[0xD4];
static u8 lbl_804E60C0[0x80];
u8 __ErrorInfo[0x80];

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
    T_fn_803094D0_buf *buf;

    count = NextOffset + 1;
    if (arg0 == count * 0x80) {
        if (NextOffset == 0) {
            buf = (T_fn_803094D0_buf *)(__ErrorInfo);
            buf->f18 = count % 7;
        }
        DCFlushRange(__ErrorInfo, 0x80);
        if (NANDWriteAsync(NandInfo, __ErrorInfo, 0x80, cbForNandWrite, NandCb) != 0) {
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
    T_fn_803095D0_buf *buf;
    u32 count;

    if (arg0 == 0x80) {
        if (NANDSeekAsync(NandInfo, (NextOffset + 1) * 0x80, 0, cbForNandSeek, NandCb) != 0) {
            count = NextOffset + 1;
            if ((u32) -1 == count * 0x80) {
                if (NextOffset == 0) {
                    buf = (T_fn_803095D0_buf *)(__ErrorInfo);
                    buf->f18 = count % 7;
                }
                DCFlushRange(__ErrorInfo, 0x80);
                if (NANDWriteAsync(NandInfo, __ErrorInfo, 0x80, cbForNandWrite, NandCb) != 0) {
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
    T_lbl_804E60C0 *buf;

    if (arg0 == 0x80) {
        buf = (T_lbl_804E60C0 *)(lbl_804E60C0);
        buf->f18 = (buf->f18 + 1) % 7;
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
    T_fn_803097F0_b0 *b0;
    T_lbl_804E60C0 *b1;

    if (arg0 == 0x80) {
        b1 = (T_lbl_804E60C0 *)(lbl_804E60C0);
        NextOffset = b1->f18;
        if (NANDSeekAsync(NandInfo, 0x80, 0, cbForNandSeek2, NandCb) != 0) {
            cb = Callback[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        b0 = (T_fn_803097F0_b0 *)(__ErrorInfo);
        b0->f18 = 1;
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
    T_fn_803098E0_err *err;

    if (arg0 == 0) {
        NextOffset = 0;
        err = (T_fn_803098E0_err *)(__ErrorInfo);
        err->f18 = 1;
        if (NANDWriteAsync(NandInfo, lbl_804E60C0, 0x80, cbForNandWrite0, NandCb) != 0) {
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
    T_fn_80309980_buf *buf;

    if (arg0 == 0x80) {
        if (NANDReadAsync(NandInfo, lbl_804E60C0, 0x80, cbForNandRead, NandCb) != 0) {
            buf = (T_fn_80309980_buf *)(__ErrorInfo);
            buf->f18 = 1;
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
    T_fn_80309A80_buf *buf;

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
            buf = (T_fn_80309A80_buf *)(__ErrorInfo);
            buf->f18 = 1;
            if (NANDWriteAsync(NandInfo, lbl_804E60C0, 0x80, cbForNandWrite0, NandCb) != 0) {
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

typedef struct T80309CE0___ErrorInfo {
    u8 p0[0x14];
    s32 f14;
} T80309CE0___ErrorInfo;
void cbForPrepareControlRegister(u32 arg0) {
    M2C_UNK *DVDLowGetControlRegister(void);
    s32 NANDPrivateCreateDirAsync(void *, s32, s32, void *, void *);
    void cbForNandCreateDir(s32);
    extern u8 __ErrorInfo[];
    extern u8 lbl_8042075C[];
    extern u8 NandCb[];
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        ((T80309CE0___ErrorInfo *)__ErrorInfo)->f14 = (s32) DVDLowGetControlRegister();
    } else {
        ((T80309CE0___ErrorInfo *)__ErrorInfo)->f14 = -1;
    }
    if (NANDPrivateCreateDirAsync(lbl_8042075C, 0x3F, 0, cbForNandCreateDir, NandCb) != 0) {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

typedef struct T80309D70___ErrorInfo {
    u8 p0[0x10];
    s32 f10;
} T80309D70___ErrorInfo;
void cbForPrepareStatusRegister(u32 arg0) {
    M2C_UNK *DVDLowGetStatusRegister(void);
    s32 DVDLowPrepareControlRegister(void *);
    void cbForPrepareControlRegister(u32);
    extern u8 __ErrorInfo[];
    extern void (*Callback[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        ((T80309D70___ErrorInfo *)__ErrorInfo)->f10 = (s32) DVDLowGetStatusRegister();
    } else {
        ((T80309D70___ErrorInfo *)__ErrorInfo)->f10 = -1;
    }
    if (DVDLowPrepareControlRegister(cbForPrepareControlRegister) == 0) {
        cb = Callback[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

typedef struct T80309DF0___ErrorInfo {
    u8 p0[0x8];
    s32 f8;
    u32 fC;
} T80309DF0___ErrorInfo;
void __DVDStoreErrorCode(s32 arg0, void (*arg1)(s32, s32)) {
    u64 OSGetTime();
    u64 __div2i(u64, u64);
    M2C_UNK DVDLowPrepareStatusRegister(void *);
    void cbForPrepareStatusRegister(u32);
    extern u8 __ErrorInfo[];
    extern void (*Callback[2])(s32, s32);

    ((T80309DF0___ErrorInfo *)__ErrorInfo)->f8 = arg0;
    ((T80309DF0___ErrorInfo *)__ErrorInfo)->fC = __div2i(OSGetTime(), *(u32 *) 0x800000F8 >> 2);
    Callback[0] = arg1;
    DVDLowPrepareStatusRegister(cbForPrepareStatusRegister);
}

M2C_UNK * DVDLowGetStatusRegister(void);

s32 DVDLowPrepareStatusRegister(void *arg0);

s32 DVDLowPrepareControlRegister(void *arg0);

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

