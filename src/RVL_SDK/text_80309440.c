/* Functions from 0x80309440 to 0x80309E58, split off text_80302D10.c around the SDK's original files; the declarations are that file's. */
#include "common.h"

volatile u32 __EXIRegsTC[0x1A10] : 0xCD000000;

u64 OSGetTime(void);

extern u8 __ErrorInfo[];

volatile s32 __EXITimeBase[0x1000] : 0x80000000;

#pragma cplusplus on
struct VSlotsArg {
    virtual void s00();
    virtual void s01(void *);
};
extern "C" { static inline void CallSlot01Arg(void *p, void *a) { ((VSlotsArg *) p)->s01(a); } }
struct VSlots {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(void *, s32, s32);
};
extern "C" { static inline void CallSlot00(void *p) { ((VSlots *) p)->s00(); } }
extern "C" { static inline void CallSlot01(void *p) { ((VSlots *) p)->s01(); } }
extern "C" { static inline void CallSlot20(void *p, void *a, s32 b, s32 c) { ((VSlots *) p)->s20(a, b, c); } }
#pragma cplusplus reset

u8 lbl_804E5EE0[0x8C];
u8 lbl_804E5F6C[0xD4];
static u8 lbl_804E60C0[0x80];
u8 __ErrorInfo[0x80];

u8 lbl_80420740[] = "/shared2/test2/dvderror.dat";
u8 lbl_8042075C[] = "/shared2/test2";
void (*lbl_80570540[2])(s32, s32);
s32 lbl_8057053C;
s32 lbl_80570538;

void fn_80309440(s32 arg0) {
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32) = lbl_80570540[0];

    if (cb != NULL) {
        cb((arg0 == 0) ? 1 : 2, 0);
    }
}

void fn_80309470(void) {
    extern void (*lbl_80570540[2])(s32, s32);
    extern u8 lbl_804E5EE0[];
    extern u8 lbl_804E5F6C[];
    s32 NANDCloseAsync(void *, void *, void *);
    void (*cb)(s32, s32);

    if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_803094D0(u32 arg0) {
    M2C_UNK DCFlushRange(void *, s32);
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u32 count;
    u8 *buf;

    count = lbl_8057053C + 1;
    if (arg0 == count * 0x80) {
        if (lbl_8057053C == 0) {
            buf = __ErrorInfo;
            M2C_FIELD(buf, u32 *, 0x18) = count % 7;
        }
        DCFlushRange(__ErrorInfo, 0x80);
        if (fn_80347320(lbl_804E5EE0, __ErrorInfo, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
            if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_803095D0(u32 arg0) {
    M2C_UNK DCFlushRange(void *, s32);
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *buf;
    u32 count;

    if (arg0 == 0x80) {
        if (fn_803473A0(lbl_804E5EE0, (lbl_8057053C + 1) * 0x80, 0, fn_803094D0, lbl_804E5F6C) != 0) {
            count = lbl_8057053C + 1;
            if ((u32) -1 == count * 0x80) {
                if (lbl_8057053C == 0) {
                    buf = __ErrorInfo;
                    M2C_FIELD(buf, u32 *, 0x18) = count % 7;
                }
                DCFlushRange(__ErrorInfo, 0x80);
                if (fn_80347320(lbl_804E5EE0, __ErrorInfo, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
                    if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                        cb = lbl_80570540[0];
                        if (cb != NULL) {
                            cb(2, 0);
                        }
                    }
                }
            } else {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}
void fn_80309730(u32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    void fn_803095D0();
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);
    u8 *buf;

    if (arg0 == 0x80) {
        buf = lbl_804E60C0;
        M2C_FIELD(buf, u32 *, 0x18) = (M2C_FIELD(buf, u32 *, 0x18) + 1) % 7;
        if (fn_80347320(lbl_804E5EE0, buf, 0x80, fn_803095D0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_803097F0(u32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *b0;
    u8 *b1;

    if (arg0 == 0x80) {
        b1 = lbl_804E60C0;
        lbl_8057053C = M2C_FIELD(b1, u32 *, 0x18);
        if (fn_803473A0(lbl_804E5EE0, 0x80, 0, fn_80309730, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        b0 = __ErrorInfo;
        M2C_FIELD(b0, u32 *, 0x18) = 1;
        if (fn_80347320(lbl_804E5EE0, b0, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
            if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    }
}

void fn_803098E0(s32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    void fn_803095D0();
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *err;

    if (arg0 == 0) {
        lbl_8057053C = 0;
        err = __ErrorInfo;
        M2C_FIELD(err, s32 *, 0x18) = 1;
        if (fn_80347320(lbl_804E5EE0, lbl_804E60C0, 0x80, fn_803095D0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309980(u32 arg0) {
    s32 fn_80347230(void *, void *, s32, void *, void *);
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    s32 NANDCloseAsync(void *, void *, void *);
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);
    u8 *buf;

    if (arg0 == 0x80) {
        if (fn_80347230(lbl_804E5EE0, lbl_804E60C0, 0x80, fn_803097F0, lbl_804E5F6C) != 0) {
            buf = __ErrorInfo;
            M2C_FIELD(buf, u32 *, 0x18) = 1;
            if (fn_80347320(lbl_804E5EE0, buf, 0x80, fn_80309470, lbl_804E5F6C) != 0) {
                if (NANDCloseAsync(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
                    cb = lbl_80570540[0];
                    if (cb != NULL) {
                        cb(2, 0);
                    }
                }
            }
        }
    } else {
        if (fn_803473A0(lbl_804E5EE0, 0, 0, fn_803098E0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    }
}
void fn_80309A80(s32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    s32 fn_803473A0(void *, s32, s32, void *, void *);
    void fn_803095D0();
    extern void (*lbl_80570540[2])(s32, s32);
    extern s32 lbl_80570538;
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    u8 *buf;

    if (arg0 == 0) {
        if (lbl_80570538 != 0) {
            if (fn_803473A0(lbl_804E5EE0, 0x80, 0, fn_80309980, lbl_804E5F6C) != 0) {
                if (fn_803473A0(lbl_804E5EE0, 0, 0, fn_803098E0, lbl_804E5F6C) != 0) {
                    cb = lbl_80570540[0];
                    if (cb != NULL) {
                        cb(2, 0);
                    }
                }
            }
        } else {
            lbl_8057053C = 0;
            buf = __ErrorInfo;
            M2C_FIELD(buf, u32 *, 0x18) = 1;
            if (fn_80347320(lbl_804E5EE0, lbl_804E60C0, 0x80, fn_803095D0, lbl_804E5F6C) != 0) {
                cb = lbl_80570540[0];
                if (cb != NULL) {
                    cb(2, 0);
                }
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309BA0(s32 arg0) {
    s32 NANDPrivateOpenAsync(void *, void *, s32, void *, void *);
    void fn_80309A80();
    extern void (*lbl_80570540[2])(s32, s32);
    extern u8 lbl_80420740[];
    extern u8 lbl_804E5EE0[];
    extern u8 lbl_804E5F6C[];
    extern s32 lbl_80570538;
    void (*cb)(s32, s32);

    if (arg0 == 0) {
        goto open;
    }
    if (arg0 == -6) {
        lbl_80570538 = 1;
    open:
        if (NANDPrivateOpenAsync(lbl_80420740, lbl_804E5EE0, 3, fn_80309A80, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
    } else {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309C40(s32 arg0) {
    s32 fn_80346DD0(void *, s32, s32, void *, void *);
    extern u8 lbl_80420740[];
    extern u8 lbl_804E5F6C[];
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);

    switch (arg0) {
    case 0:
    case -6:
        if (fn_80346DD0(lbl_80420740, 0x3F, 0, fn_80309BA0, lbl_804E5F6C) != 0) {
            cb = lbl_80570540[0];
            if (cb != NULL) {
                cb(2, 0);
            }
        }
        break;
    default:
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
        break;
    }
}

void fn_80309CE0(u32 arg0) {
    M2C_UNK *DVDLowGetStatusRegister(void);
    s32 fn_80347450(void *, s32, s32, void *, void *);
    void fn_80309C40(s32);
    extern u8 __ErrorInfo[];
    extern u8 lbl_8042075C[];
    extern u8 lbl_804E5F6C[];
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(__ErrorInfo, s32 *, 0x14) = (s32) DVDLowGetStatusRegister();
    } else {
        M2C_FIELD(__ErrorInfo, s32 *, 0x14) = -1;
    }
    if (fn_80347450(lbl_8042075C, 0x3F, 0, fn_80309C40, lbl_804E5F6C) != 0) {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309D70(u32 arg0) {
    M2C_UNK *fn_8030C3E0(void);
    s32 fn_8030C6E0(void *);
    void fn_80309CE0(u32);
    extern u8 __ErrorInfo[];
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(__ErrorInfo, s32 *, 0x10) = (s32) fn_8030C3E0();
    } else {
        M2C_FIELD(__ErrorInfo, s32 *, 0x10) = -1;
    }
    if (fn_8030C6E0(fn_80309CE0) == 0) {
        cb = lbl_80570540[0];
        if (cb != NULL) {
            cb(2, 0);
        }
    }
}

void fn_80309DF0(s32 arg0, void (*arg1)(s32, s32)) {
    u64 OSGetTime();
    u64 __div2i(u64, u64);
    M2C_UNK DVDLowPrepareStatusRegister(void *);
    void fn_80309D70(u32);
    extern u8 __ErrorInfo[];
    extern void (*lbl_80570540[2])(s32, s32);

    M2C_FIELD(__ErrorInfo, s32 *, 8) = arg0;
    M2C_FIELD(__ErrorInfo, u32 *, 0xC) = __div2i(OSGetTime(), *(u32 *) 0x800000F8 >> 2);
    lbl_80570540[0] = arg1;
    DVDLowPrepareStatusRegister(fn_80309D70);
}

M2C_UNK * fn_8030C3E0(void);

s32 DVDLowPrepareStatusRegister(void *arg0);

s32 fn_8030C6E0(void *arg0);

volatile u32 __EXIRegs[0x1A10] : 0xCD000000;
volatile u32 __EXIStore[16] : 0xCD006800;

