/* Functions from 0x802B8A64 to 0x80325100, found by decomp-toolkit. */
#include "common.h"

#pragma cplusplus on
struct VNode80325 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22(void *);
};
#pragma cplusplus reset

static inline void WriteMTXPS4x3(const __vec2x32float__ *src, volatile __vec2x32float__ *dst) {
    __vec2x32float__ f, e, d, c, b, a;

    a = src[0];
    b = src[1];
    c = src[2];
    d = src[3];
    e = src[4];
    f = src[5];
    *dst = a;
    *dst = b;
    *dst = c;
    *dst = d;
    *dst = e;
    *dst = f;
}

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

static inline s32 ChanGet8BC(void *p) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    s32 v = M2C_FIELD(p, s32 *, 0x8BC);

    OSRestoreInterrupts(level);
    return v;
}

static inline void *ListBegin(void *list) {
    return M2C_FIELD(list, void **, 0x10);
}

static inline void *ListEnd(void *list) {
    return (u8 *) list + 0x10;
}

typedef struct ErrorEntry {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} ErrorEntry;

typedef struct ErrorInfo {
    u8 pad0[0x1C];
    ErrorEntry entries[5];
} ErrorInfo;

typedef struct NandState {
    u8 file[0x8C];
    u8 block[0xD4];
    struct {
        u8 pad_00[0x18];
        u32 index;
        u8 pad_1C[0x64];
    } bufs[2];
} NandState;

typedef struct ConnEntry {
    u8 state;
    u8 pad_01[0x17];
    struct ConnEntry *self;
    u8 pad_1C[6];
    u16 handle;
    u8 pad_24[0x3F0];
    void (*callback)(u16);
    u8 pad_418[0x5A];
    u16 status;
    u8 pad_474[4];
} ConnEntry;

typedef struct DSPTask {
    volatile u32 state;
    volatile u32 priority;
    volatile u32 flags;
    u8 pad_0C[0x2C];
    struct DSPTask *next;
    struct DSPTask *prev;
} DSPTask;

typedef struct FSTEntry {
    u32 flagsAndName;
    u32 position;
    u32 length;
} FSTEntry;

typedef struct {
    u32 reserved : 28;
    u32 second : 2;
    u32 first : 2;
} GXPairBits;

typedef struct DVDQueue {
    struct DVDQueue *next;
    struct DVDQueue *prev;
} DVDQueue;

typedef struct GXFifoSave {
    u8 fifo[0x80];
    u8 state[0x600];
    u8 cpuFifo[0x80];
} GXFifoSave;

static u8 lbl_804E6AA8[0x80];
static u8 lbl_804E6B28[0x600];
static u8 lbl_804E7128[0x80];

#pragma cplusplus on
extern "C" void *fn_80331300(void *, u16);
struct VGroup {
    u8 pad0[8];
    u8 list[8];
    u16 count;
};
struct VLookup {
    u8 pad0[0x10];
    u16 count;
    u8 pad12[6];
    u8 list[8];
};
struct VNode {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(s32); virtual void v19();
    virtual void v20(); virtual void v21(u8 *); virtual void v22(u8 *);
};
struct VValue {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual s32 getValue();
};
struct VHolder {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual VValue *getValue();
};
#pragma cplusplus reset

s32 fn_802B8B90(void *arg0, u32 arg1) {
    return M2C_FIELD(arg0, s32 *, 8) + ((arg1 % M2C_FIELD(arg0, u32 *, 4)) * 8);
}

s32 fn_802B8EF0(void) {
    return 0;
}

void fn_802B99E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, M2C_UNK arg_sp0) {
    M2C_UNK DCInvalidateRange(s32, s32);
    M2C_UNK fn_802B9680(s32, s32, s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    DCInvalidateRange(arg3, arg2);
    fn_802B9680(arg0, arg1, arg2, arg3, 2, arg4, arg5, 1);
}

#pragma push
#pragma use_lmw_stmw off
void fn_802B9A60(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK DCInvalidateRange(s32, s32);
    M2C_UNK fn_802B9680(s32, s32, s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    M2C_UNK fn_802B9320(s32, s32, u32, s32, s32, s32, M2C_UNK);

    DCInvalidateRange(arg3, arg2);
    if (arg2 <= 0xFFFFU) {
        fn_802B9680(arg0, arg1, arg2, arg3, 1, arg4, arg5, 1);
        return;
    }
    fn_802B9320(arg0, arg1, arg2, arg3, arg4, arg5, 1);
}
#pragma use_lmw_stmw off
void fn_802B9B00(s32 arg0, s32 arg1, u32 arg2, s32 arg3, s32 arg4, s32 arg5) {
 M2C_UNK DCFlushRange(s32,s32);
 M2C_UNK fn_802B9680(s32,s32,s32,s32,M2C_UNK,s32,s32,M2C_UNK);
 M2C_UNK fn_802B9320(s32,s32,u32,s32,s32,s32,M2C_UNK);
 DCFlushRange(arg3,arg2);
 if(arg2<=0xFFFFU){fn_802B9680(arg0,arg1,arg2,arg3,1,arg4,arg5,1);return;}
 fn_802B9320(arg0,arg1,arg2,arg3,arg4,arg5,1);
}

void fn_802BA150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_UNK DCFlushRange(s32, s32);
    M2C_UNK fn_802B9BA0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

    DCFlushRange(arg6, arg5);
    fn_802B9BA0(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, 1);
}

s32 fn_802BAB90(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805702C0;
    M2C_UNK level;
    s32 old;

    old = lbl_805702C0;
    level = OSDisableInterrupts();
    lbl_805702C0 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_802BABE0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805702BC;
    M2C_UNK level;
    s32 old;

    old = lbl_805702BC;
    level = OSDisableInterrupts();
    lbl_805702BC = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_802BB4A0(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSSleepThread(void *);
    extern volatile u32 lbl_805702EC;
    extern u8 lbl_805702C8[8];
    M2C_UNK level;
    u32 count;

    level = OSDisableInterrupts();
    count = lbl_805702EC;
    do {
        OSSleepThread(lbl_805702C8);
    } while (count == lbl_805702EC);
    OSRestoreInterrupts(level);
}

void fn_802BC580(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void fn_802BB500(void *, void *, void *, void *, void *);
    extern u8 lbl_804A66D8[];
    extern s32 lbl_80570290;
    M2C_UNK level = OSDisableInterrupts();

    M2C_FIELD(lbl_804A66D8, s32 *, 0x30) = arg0;
    lbl_80570290 = 1;
    fn_802BB500(lbl_804A66D8, lbl_804A66D8 + 0x34, lbl_804A66D8 + 0x38, lbl_804A66D8 + 0x4C, lbl_804A66D8 + 0x50);
    OSRestoreInterrupts(level);
}

void fn_802BC5F0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void fn_802BB890(u16, u16, u8, u16, u16, u16, u16, u16, s32);
    extern u8 lbl_804A66D8[];
    M2C_UNK level = OSDisableInterrupts();
    void *p = M2C_FIELD(lbl_804A66D8, void **, 0x54);

    M2C_FIELD(lbl_804A66D8, s32 *, 0x40) = arg0;
    fn_802BB890(M2C_FIELD(lbl_804A66D8, u16 *, 0xA), M2C_FIELD(lbl_804A66D8, u16 *, 6), M2C_FIELD(p, u8 *, 0),
                M2C_FIELD(p, u16 *, 2), M2C_FIELD(p, u16 *, 4), M2C_FIELD(p, u16 *, 6), M2C_FIELD(p, u16 *, 8),
                M2C_FIELD(p, u16 *, 0xA), arg0);
    OSRestoreInterrupts(level);
}

s32 fn_802BC670(void) {
    extern volatile u32 lbl_805702EC;
    return lbl_805702EC;
}

u32 fn_802BC680(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_805702B4;
    u32 line;
    void *tm = lbl_805702B4;
    M2C_UNK level = OSDisableInterrupts();
    u32 hcount;
    u32 vcount0;
    u32 vcount;

    vcount = *(volatile u16 *) 0xCC00202C & 0x7FF;
    do {
        vcount0 = vcount;
        hcount = *(volatile u16 *) 0xCC00202E & 0x7FF;
        vcount = *(volatile u16 *) 0xCC00202C & 0x7FF;
    } while (vcount0 != vcount);
    line = ((vcount - 1) << 1) + (hcount - 1) / M2C_FIELD(lbl_805702B4, u16 *, 0x1A);
    OSRestoreInterrupts(level);
    if (line >= M2C_FIELD(tm, u16 *, 0x18)) {
        line -= M2C_FIELD(tm, u16 *, 0x18);
    }
    return line >> 1;
}

u32 VIGetTvFormat(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u32 CurrTvMode_805702B0;
    M2C_UNK level = OSDisableInterrupts();
    u32 mode = CurrTvMode_805702B0;
    u32 format;

    switch (mode) {
    case 0:
    case 3:
    case 6:
    case 7:
    case 8:
        format = 0;
        break;
    case 1:
    case 4:
        format = 1;
        break;
    case 2:
    case 5:
        format = mode;
        break;
    }
    OSRestoreInterrupts(level);
    return format;
}

s32 fn_802BC770(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    s32 mode;

    if ((u32) (*(volatile u16 *) 0xCC00206C & 1) == 1) {
        mode = 2;
    } else {
        mode = ((volatile struct { u16 a : 13; u16 b : 1; u16 c : 2; } *) 0xCC002002)->b != 0;
    }
    OSRestoreInterrupts(level);
    return mode;
}

u32 fn_802BC7D0(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();
    u32 status = *(volatile u16 *) 0xCC00206E & 3;

    OSRestoreInterrupts(level);
    return status & 1;
}

s32 fn_802BCB50(void) {
    extern s32 lbl_804A6730[];
    lbl_804A6730[0] = 0;
    return 1;
}

s32 fn_802BCB70(void) {
    extern s32 lbl_805702D4;
    lbl_805702D4 = 0;
    return 1;
}

#pragma push
#pragma auto_inline off
void fn_802BCB80(s32 arg0) {
    u64 __OSGetSystemTime(void);
    u64 fn_80215B2C(u64, u64);
    s64 start;

    start = __OSGetSystemTime();
    while ((s64) fn_80215B2C((__OSGetSystemTime() - start) * 8, 0x1E6) < arg0) {
    }
}
#pragma pop

void fn_802BD4A0(u8 arg0) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    extern s32 lbl_8057030C;
    u8 buf[2];

    switch (*(u32 *) 0x800000CC) {
    case 1:
    case 5:
        lbl_8057030C = 2;
        break;
    case 2:
        lbl_8057030C = 1;
        break;
    case 0:
        lbl_8057030C = 0;
        break;
    default:
        lbl_8057030C = 0;
        break;
    }
    buf[0] = 1;
    buf[1] = (arg0 << 5) | lbl_8057030C;
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

void fn_802BD540(u8 arg0) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    u8 buf[2];

    buf[0] = 0x6E;
    buf[1] = arg0;
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

void fn_802BD580(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    extern u8 lbl_8056F624;
    extern u8 lbl_8056F625;
    extern u8 lbl_8056F626;
    u8 buf[3];

    buf[0] = 5;
    buf[1] = ((lbl_8056F625 & 0xF) << 2) | (lbl_8056F624 & 3);
    buf[2] = lbl_8056F626;
    fn_802BCF60(0xE0, buf, 3);
    fn_802BCB80(2);
}

void fn_802BD5E0(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    extern u8 lbl_8056F627;
    extern u8 lbl_8056F628;
    extern u8 lbl_8056F629;
    extern u8 lbl_8056F62A;
    u8 buf[3];

    buf[0] = 8;
    buf[1] = ((lbl_8056F628 & 0xF) << 4) | (lbl_8056F627 & 0xF);
    buf[2] = ((lbl_8056F62A & 7) << 3) | (lbl_8056F629 & 7);
    fn_802BCF60(0xE0, buf, 3);
    fn_802BCB80(2);
}

void fn_802BD650(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    extern u8 lbl_8056F62B;
    extern u8 lbl_8056F62C;
    extern u8 lbl_8056F62D;
    extern u8 lbl_8056F62E;
    u8 buf[5];

    buf[0] = 0x7A;
    buf[1] = lbl_8056F62B & 0x7F;
    buf[2] = lbl_8056F62C & 0x7F;
    buf[3] = lbl_8056F62D & 0x7F;
    buf[4] = lbl_8056F62E & 0x7F;
    fn_802BCF60(0xE0, buf, 5);
    fn_802BCB80(2);
}

void fn_802BE5A0(void) {
    M2C_UNK fn_802BE440(void *);
    extern u8 lbl_80416E40[];

    fn_802BE440(lbl_80416E40 + 0x154);
}

void fn_802BE5B0(void) {
    M2C_UNK fn_802BE440(void *);
    extern u8 lbl_80416E40[];
    extern s32 lbl_80570304;

    fn_802BE440(lbl_80416E40 + lbl_80570304 * 0x22);
}

void fn_802BE5D0(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    extern u8 lbl_8056F62F;
    u8 buf[2];

    buf[0] = 3;
    if (lbl_8056F62F == 1) {
        buf[1] = 0;
    } else {
        buf[1] = 1;
    }
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

void fn_802BE630(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    extern s32 lbl_80570300;
    extern s32 lbl_8057030C;
    u8 buf[2];

    if (lbl_8057030C == 3) {
        buf[0] = 0xA;
        buf[1] = (lbl_80570300 << 1) | 1;
        fn_802BCF60(0xE0, buf, 2);
        fn_802BCB80(2);
    } else {
        buf[0] = 0xA;
        buf[1] = 0;
        fn_802BCF60(0xE0, buf, 2);
        fn_802BCB80(2);
    }
}

void fn_802BE6C0(void) {
    extern s32 lbl_805702F8;
    lbl_805702F8 |= 0x80;
}

void __VISetRGBModeImm(void) {
    void fn_802BCB80(s32);
    M2C_UNK fn_802BCF60(M2C_UNK, u8 *, M2C_UNK);
    extern s32 lbl_8057030C;
    u8 buf[2];

    lbl_8057030C = 3;
    buf[0] = 1;
    buf[1] = 3;
    fn_802BCF60(0xE0, buf, 2);
    fn_802BCB80(2);
}

void fn_802BF030(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6AC0(s32, void *, s32, void (*)(s32, s32));
    void fn_802BEE30(s32, s32);
    extern u8 lbl_804A6B90[];
    extern u8 lbl_8057032C;
    extern u8 lbl_8057032D;

    if (arg1 == 0) {
        lbl_804A6B90[1] = lbl_8057032D;
        lbl_8057032C = 0;
        fn_802C6AC0(3, &lbl_8057032C, 0x20, fn_802BEE30);
    }
}

void fn_802BF070(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6AC0(s32, void *, s32, void (*)(s32, s32));
    extern u8 lbl_804A6B90[];
    extern u8 lbl_804A6C88[];
    extern u8 lbl_8057032D;

    if (arg1 == 0) {
        lbl_804A6B90[2] = lbl_804A6C88[0];
        lbl_804A6B90[3] = lbl_804A6C88[1];
        lbl_8057032D = 0;
        fn_802C6AC0(3, &lbl_8057032D, 0x21, fn_802BF030);
    }
}

void fn_802BF0C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6B60(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B90[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        M2C_FIELD(lbl_804A6B90, u32 *, 4) = (lbl_804A6C88[0] << 24) | (lbl_804A6C88[1] << 16) | (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        memset(lbl_804A6C88, 0, 0x10);
        fn_802C6B60(3, lbl_804A6C88, 0x60, 0x10, fn_802BF070);
    }
}

void fn_802BF150(s32 arg0, s32 arg1) {
    M2C_UNK fn_802C6B60(s32, void *, s32, s32, void (*)(s32, s32));
    M2C_UNK memset(void *, s32, s32);
    extern u8 lbl_804A6B78[];
    extern u8 lbl_804A6C88[];

    if (arg1 == 0) {
        M2C_FIELD(lbl_804A6B78, u16 *, 4) = (lbl_804A6C88[0] << 8) | lbl_804A6C88[1];
        M2C_FIELD(lbl_804A6B78, u16 *, 0xA) = (lbl_804A6C88[2] << 8) | lbl_804A6C88[3];
        M2C_FIELD(lbl_804A6B78, u16 *, 0x10) = (lbl_804A6C88[4] << 8) | lbl_804A6C88[5];
        M2C_FIELD(lbl_804A6B78, u16 *, 0x16) = (lbl_804A6C88[6] << 8) | lbl_804A6C88[7];
        memset(lbl_804A6C88, 0, 4);
        fn_802C6B60(3, lbl_804A6C88, 0x3C, 4, fn_802BF0C0);
    }
}

s32 fn_802BF3F0(void) {
    M2C_UNK memset(void *, s32, s32);
    void fn_802BF300();
    void fn_802BF200(s32, s32);
    s32 fn_802C6B60(s32, void *, s32, s32, void (*)(s32, s32));
    extern s32 lbl_80570310;
    extern u8 lbl_804A6C88[];

    lbl_80570310 = 0;
    fn_802BF300();
    memset(lbl_804A6C88, 0, 0x10);
    return fn_802C6B60(3, lbl_804A6C88, 0x24, 0x10, fn_802BF200) == 0;
}

s32 fn_802BF460(void) {
    extern s32 lbl_80570310;
    return lbl_80570310;
}

s32 fn_802BF470(f64 *arg0, u32 arg1) {
    extern s32 lbl_80570310;
    extern u8 lbl_804A6BA8[];

    if (lbl_80570310 == 0) {
        return -2;
    }
    if (arg1 < 4 || arg0 == NULL) {
        return -4;
    }
    M2C_FIELD(lbl_804A6BA8, f64 *, 0x30) = arg0[0];
    M2C_FIELD(lbl_804A6BA8, f64 *, 0x68) = arg0[1];
    M2C_FIELD(lbl_804A6BA8, f64 *, 0xA0) = arg0[2];
    M2C_FIELD(lbl_804A6BA8, f64 *, 0xD8) = arg0[3];
    return 0;
}

s32 fn_802BF600(u8 arg0) {
    s32 x = arg0 * 2;

    if (x >= 0x104) {
        return 4;
    }
    if ((u32) (x - 0xFA) <= 9) {
        return 3;
    }
    if ((u32) (x - 0xF0) <= 9) {
        return 2;
    }
    if ((u32) (x - 0xD4) <= 0x1B) {
        return 1;
    }
    return x >= 0xD4 ? -1 : 0;
}

s32 fn_802BFA30(void) {
    return 0;
}

s32 fn_802BFA40(void) {
    return 0;
}

s32 fn_802BFA50(void) {
    extern s32 lbl_80570358;
    return lbl_80570358;
}

s32 fn_802BFA60(void) {
    extern s32 lbl_8057035C;
    return lbl_8057035C;
}

s32 fn_802BFA70(void) {
    extern s32 lbl_80570360;
    return lbl_80570360;
}

s32 fn_802BFA80(void) {
    extern s32 lbl_80570364;
    return lbl_80570364;
}

void fn_802C0850(u32 arg0, void *arg1) {
    extern void *lbl_804A6CD0[];
    s32 type;
    void **slot;
    void *p;
    s32 inc;

    slot = &lbl_804A6CD0[arg0];
    inc = 0;
    p = *slot;
    type = M2C_FIELD(p, s32 *, 0x8B8);
    if ((u32) (type - 3) <= 2 && M2C_FIELD(arg1, u16 *, 0) == 0x1C10) {
        inc = 1;
    }
    if ((u32) (type - 6) <= 2 && (M2C_FIELD(arg1, u16 *, 0) == 0x1C10 || (M2C_FIELD(arg1, u16 *, 0x2A) == 0x1450 && M2C_FIELD(arg1, s8 *, 0x29) == 0))) {
        inc = 1;
    }
    if ((M2C_FIELD(p, u16 *, 0x912) += inc) > 0x258) {
        void *q = *slot;
        M2C_UNK OSDisableInterrupts(void);
        M2C_UNK OSRestoreInterrupts(M2C_UNK);
        M2C_UNK level = OSDisableInterrupts();

        M2C_FIELD(q, u8 *, 0x911) = 0;
        M2C_FIELD(q, u16 *, 0x912) = 0;
        OSRestoreInterrupts(level);
    }
}

void fn_802C1490(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802C0AB0();
    extern u8 lbl_804A6CE0[4096];

    fn_8034C680(arg0, arg1, 0, 0, fn_802C0AB0, lbl_804A6CE0 + 0x1000);
}

void fn_802C1990(void) {
    void OSRegisterShutdownFunction(void *);
    M2C_UNK fn_802C1730(void);
    s32 fn_802CFC80();
    extern M2C_UNK lbl_80417548[4];
    extern s32 lbl_8056F644;
    extern u8 lbl_80570330;
    extern s32 lbl_80570340;
    extern s32 lbl_80570344;
    extern s32 lbl_8057036C;
    s32 one = 1;

    lbl_80570340 = one;
    if (lbl_80570330 == 0) {
        OSRegisterShutdownFunction(lbl_80417548);
        lbl_80570330 = one;
    }
    if (fn_802CFC80() != 0) {
        lbl_8057036C = 0;
        lbl_8056F644 = -1;
        lbl_80570344 = 0x32;
        fn_802C1730();
    }
}

void fn_802C1A00(void) {
    M2C_UNK fn_802D02D0();
    fn_802D02D0();
}

void fn_802C1A10(void) {
    M2C_UNK fn_802D0380();
    fn_802D0380();
}

void fn_802C1A20(void) {
    M2C_UNK fn_802D0120();
    fn_802D0120();
}

void fn_802C1A30(void) {
    M2C_UNK fn_802CFDA0();
    fn_802CFDA0();
}

void fn_802C1A40(void) {
    M2C_UNK fn_802CFDF0();
    fn_802CFDF0();
}

void fn_802C1A50(void) {
    M2C_UNK fn_802D0020();
    fn_802D0020();
}

u8 fn_802C1A60(s32 chan) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern void *lbl_804A6CD0[];
    void *p = lbl_804A6CD0[chan];
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = M2C_FIELD(p, u8 *, 0x983);
    OSRestoreInterrupts();
    return temp_r31;
}

u8 fn_802C1AB0(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037C;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037C;
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_802C2B90(s32 arg0, s32 arg1) {
    char *fn_802C8BA0(u32, s32);
    void fn_802CC980(s32, ...);
    extern u8 lbl_804A7CE0[];
    extern char lbl_804176F0[];
    char *name;
    u32 id = lbl_804A7CE0[arg0];

    if (id < 4 && (name = fn_802C8BA0(id, arg1)) != NULL) {
        fn_802CC980((s32) lbl_804176F0, name);
    }
}

void fn_802C2CC0(s32 arg0, s32 arg1) {
    extern void *lbl_804A6CD0[];
    void fn_802DE0D0(u8);
    void *p = lbl_804A6CD0[arg0];

    if (arg1 != -1) {
        fn_802DE0D0(M2C_FIELD(p, u8 *, 0x8C3));
    }
}

void fn_802C2CF0(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_804A6CD0[];
    M2C_UNK fn_802D2C40(s32, s32);
    M2C_UNK fn_802C34A0(s32, s32, void (*)(s32, s32));
    void *p;
    s32 v;
    M2C_UNK level;

    v = ChanGet8BC(lbl_804A6CD0[arg0]);
    if (v == -1) {
        return;
    }
    fn_802D2C40(arg0, 0);
    p = lbl_804A6CD0[arg0];
    v = ChanGet8BC(p);
    if (v == -1) {
        return;
    }
    level = OSDisableInterrupts();
    if (M2C_FIELD(p, u8 *, 0x986) != 0) {
        OSRestoreInterrupts(level);
        return;
    }
    M2C_FIELD(p, u8 *, 0x986) = 1;
    OSRestoreInterrupts(level);
    fn_802C34A0(arg0, 0, fn_802C2CC0);
}

void fn_802C3420(s32 arg0) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern s32 lbl_80570378;
    OSDisableInterrupts();
    lbl_80570378 = arg0;
    OSRestoreInterrupts();
}

u8 fn_802C5290(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80570377;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_80570377;
    OSRestoreInterrupts();
    return temp_r31;
}

u8 fn_802C5700(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_8057037D;
    u8 temp_r31;

    OSDisableInterrupts();
    temp_r31 = lbl_8057037D;
    OSRestoreInterrupts();
    return temp_r31;
}

void fn_802C6C00(void) {
    M2C_UNK fn_802CF090();
    fn_802CF090();
}

#pragma push
#pragma auto_inline off
void fn_802C7410(s32 arg0) {
    extern s32 lbl_80570368;
    lbl_80570368 = arg0;
}
#pragma pop

void fn_802CB6E0(void) {

}

void fn_802CC980(s32 arg0, ...) {

}

s32 fn_802CC9D0(void) {
    extern s32 lbl_8056F638;
    return lbl_8056F638;
}

void fn_802CE0E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CD5F0();
    extern u8 lbl_804AB3E0[4096];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CD5F0, lbl_804AB3E0 + 0x1000);
}

void fn_802CE760(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CE410();
    extern u8 lbl_804AB3E0[4096];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CE410, lbl_804AB3E0 + 0x1000);
}

void fn_802CE9E0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CE890();
    extern u8 lbl_804AB3E0[4096];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CE890, lbl_804AB3E0 + 0x1000);
}

M2C_UNK fn_802CF090(s32 arg0) {
    extern s32 lbl_805703B8;
    lbl_805703B8 = arg0;
    return arg0;
}

void fn_802CF120(void) {
    extern s32 lbl_805703C0;
    extern s8 lbl_805703C4;
    lbl_805703C4 = 0;
    lbl_805703C0 += 1;
}

void fn_802CF790(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CF670();
    extern u8 lbl_804AB3E0[4096];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CF670, lbl_804AB3E0 + 0x1000);
}

void fn_802CF8C0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8034C680(s32, s32, M2C_UNK, M2C_UNK, void (*)(), void *);
    void fn_802CF800();
    extern u8 lbl_804AB3E0[4096];

    fn_8034C680(arg0, arg1, 0, 0, fn_802CF800, lbl_804AB3E0 + 0x1000);
}

M2C_UNK fn_802CFDA0(s32 arg0, s32 arg1) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_804AA480[1872];
    M2C_UNK level;

    level = OSDisableInterrupts();
    M2C_FIELD(lbl_804AA480, s32 *, 0x6F4) = arg0;
    M2C_FIELD(lbl_804AA480, s32 *, 0x6F8) = arg1;
    return OSRestoreInterrupts(level);
}

M2C_UNK fn_802CFDF0(void) {
    M2C_UNK fn_802D7930();
    return fn_802D7930();
}

M2C_UNK fn_802D0020(void) {
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_804AA480[1872];
    M2C_UNK level;
    u8 temp_r31;

    level = OSDisableInterrupts();
    temp_r31 = lbl_804AA480[0x708];
    OSRestoreInterrupts(level);
    return (s8) temp_r31;
}

M2C_UNK fn_802D0120(s32 arg0) {
    void fn_802D33E0(s32, ...);
    M2C_UNK OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts();
    extern u8 lbl_80419904[108];
    extern u8 lbl_804AA480[1872];
    M2C_UNK level;
    s32 temp_r31;

    fn_802D33E0((s32) lbl_80419904);
    level = OSDisableInterrupts();
    temp_r31 = M2C_FIELD(lbl_804AA480, s32 *, 4);
    M2C_FIELD(lbl_804AA480, s32 *, 4) = arg0;
    OSRestoreInterrupts(level);
    return temp_r31;
}

M2C_UNK fn_802D02D0(void) {
    M2C_UNK fn_802D0180();

    return fn_802D0180(1, -1, 0, 1);
}

u16 fn_802D2B30(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u16 lbl_804AC5E8[16];
    u16 var_r31;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if ((u8) arg0 <= 0xF) {
        var_r31 = lbl_804AC5E8[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

u16 fn_802D2B90(u32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern u16 lbl_804AC608[16];
    u16 var_r31;
    M2C_UNK level;

    level = OSDisableInterrupts();
    if ((u8) arg0 <= 0xF) {
        var_r31 = lbl_804AC608[(u8) arg0];
    } else {
        var_r31 = 0;
    }
    OSRestoreInterrupts(level);
    return var_r31;
}

void *fn_802D2C30(void) {
    extern u8 lbl_804AACD8[720];

    return &lbl_804AACD8;
}

void fn_802D2D70(u8 arg0, s32 arg1) {
    extern s32 lbl_804AB240[104];

    lbl_804AB240[arg0] = arg1;
}

void fn_802D2DB0(u8 arg0, u16 arg1) {
    extern u16 lbl_804AC5E8[16];

    lbl_804AC5E8[arg0] = arg1;
}

void fn_802D2DD0(u8 arg0, u16 arg1) {
    extern u16 lbl_804AC608[16];

    lbl_804AC608[arg0] = arg1;
}

void fn_802D33B0(void) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_8041A570[18];

    fn_802D33E0((s32) lbl_8041A570);
}

void fn_802D33C0(void) {
    void fn_802D33E0(s32, ...);
    extern u8 lbl_8041A584[18];

    fn_802D33E0((s32) lbl_8041A584);
}

s32 fn_802D33D0(void) {
    return 0;
}

void fn_802D33E0(s32 arg0, ...) {

}

s32 fn_802D3430(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_80570410;
    M2C_UNK level;
    s32 old;

    old = lbl_80570410;
    level = OSDisableInterrupts();
    lbl_80570410 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_802D3500(void) {
    *(u16 *)0xCC005036 |= 0x8000;
}

void fn_802D3520(void) {
    *(u16 *)0xCC005036 &= 0x7FFF;
}

s32 fn_802D3540(void) {
    return (*(u16 *)0xCC00503A << 5) & 0xFFFE0;
}

s32 fn_802D3570(void) {
    return (*(u16 *)0xCC005036 << 5) & 0xFFFE0;
}

s32 fn_802D3580(void) {
    extern s32 lbl_805703D8;
    return lbl_805703D8;
}

#pragma push
#pragma auto_inline off
s32 fn_802D41F0(void *arg0) {
    return *M2C_FIELD(arg0, s32 **, 0) + M2C_FIELD(arg0, s32 *, 4);
}

s32 fn_802D4210(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 fn_802D4220(void *arg0) {
    return 1;
}
#pragma pop

s32 fn_802D43D0(void) {
    return 1;
}

s32 fn_802D4450(void) {
    M2C_UNK fn_802D4630();
    fn_802D4630();
    return 1;
}

void fn_802D4480(void) {
    M2C_UNK fn_802D4690();
    fn_802D4690();
}

void fn_802D52C0(s32 arg0) {
    M2C_UNK fn_8034B680(s32, s32);
    extern s32 lbl_8056F918;
    fn_8034B680(lbl_8056F918, arg0);
}

void fn_802D52D0(s32 arg0) {
    M2C_UNK fn_8034B780(s32, s32);
    extern s32 lbl_8056F918;
    fn_8034B780(lbl_8056F918, arg0);
}

void fn_802D52E0(s32 arg0, s32 arg1) {
    extern s32 lbl_8056F698;
    extern s32 lbl_8056F69C;
    lbl_8056F698 = arg0;
    lbl_8056F69C = arg1;
}

void fn_802D52F0(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8056F698;
    extern s32 lbl_8056F69C;
    *arg0 = lbl_8056F698;
    *arg1 = lbl_8056F69C;
}

void PPCDisableSpeculation(void) {
    s32 PPCMfhid0();
    M2C_UNK fn_802D5340(s32);
    fn_802D5340(PPCMfhid0() | 0x200);
}

void fn_802D5A00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 8) = 0;
}

s32 fn_802D64D0(s32 *arg0) {
    return *arg0;
}

u8 fn_802D6500(void *arg0) {
    return (u8) (M2C_FIELD(arg0, u16 *, 8) == 0);
}

void fn_802D6C90(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void fn_802D70A0(void) {

}

void fn_802D70B0(void) {

}

void fn_802D70C0(void) {

}

void fn_802D70D0(void) {

}

s32 fn_802D7190(void) {
    return 2;
}

void fn_802D7220(void) {

}

s32 fn_802D7230(void) {
    s32 fn_802CC9E0();
    s32 var_r3;

    var_r3 = fn_802CC9E0();
    if (var_r3 == 0) {
        var_r3 = 0;
    }
    return var_r3;
}

void fn_802D7260(void) {
    M2C_UNK fn_802CCA30();
    fn_802CCA30();
}

s32 fn_802D7930(void) {
    return 0x14A78;
}

s32 fn_802D82A0(void) {
    return 0;
}

void fn_802D85E0(void) {
    extern void *lbl_80570430;
    extern s32 lbl_80570434;
    M2C_UNK (*temp_r12)(M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK (*temp_r12_2)(s32);

    if ((void *) lbl_80570430 != NULL) {
        temp_r12 = M2C_FIELD(lbl_80570430, M2C_UNK (**)(M2C_UNK, M2C_UNK, M2C_UNK), 0);
        if (temp_r12 != NULL) {
            temp_r12(2, 1, 0x800);
        }
        temp_r12_2 = M2C_FIELD(lbl_80570430, M2C_UNK (**)(s32), 4);
        if (temp_r12_2 != NULL) {
            temp_r12_2(lbl_80570434);
        }
    }
}

void fn_802D8680(s32 arg0) {
    M2C_UNK fn_802D5E70(M2C_UNK, M2C_UNK, s32);
    fn_802D5E70(2, 0, arg0);
}

void fn_802D8690(void) {
    M2C_UNK fn_802EA4E4();
    M2C_UNK fn_802EDDB8();
    M2C_UNK fn_802EE83C();
    M2C_UNK fn_802F720C();
    fn_802F720C();
    fn_802EA4E4();
    fn_802EDDB8();
    fn_802EE83C();
}

void fn_802D8780(void *arg0) {
    M2C_UNK fn_802D86C0(void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0);
    }
}

#pragma push
#pragma auto_inline off
void fn_802D87A0(void *arg0, const void *arg1, u32 arg2) {
    M2C_UNK fn_802D86C0(void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, arg1, arg2);
    }
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_802D87C0(void *arg0, const void *arg1, u32 arg2, u32 arg3) {
    M2C_UNK fn_802D86C0(void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0, arg1, arg2, arg3);
    }
}
#pragma pop

void fn_802D87E0(void *arg0) {
    M2C_UNK fn_802D86C0(void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0);
    }
}

void fn_802D8800(void *arg0) {
    M2C_UNK fn_802D86C0(void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0);
    }
}

void fn_802D8820(void *arg0) {
    M2C_UNK fn_802D86C0(void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0);
    }
}

void fn_802D8840(void *arg0) {
    M2C_UNK fn_802D86C0(void *, ...);
    extern u8 lbl_80570438;

    if (lbl_80570438 == 0) {
        fn_802D86C0(arg0);
    }
}

void fn_802D92AC(u8 arg0, s32 arg1) {
    extern s32 lbl_804D8A38[104];

    lbl_804D8A38[arg0] = arg1;
}

void fn_802D9378(s8 arg0) {
    extern s8 lbl_80570448;
    lbl_80570448 = arg0;
}

void fn_802D9520(void *arg0) {
    M2C_UNK fn_802D6C00(u8);
    M2C_UNK fn_802D6E30();
    fn_802D6E30();
    if ((s32) M2C_FIELD(arg0, s32 *, 0) == 0) {
        fn_802D6C00(M2C_FIELD(arg0, u8 *, 0x10));
    }
}

void fn_802D9820(s32 arg0) {
    M2C_UNK fn_802E1F6C(s32);
    fn_802E1F6C(arg0 + 8);
}

void fn_802D9828(void *arg0) {
    M2C_UNK fn_802E2BAC(u8, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802E3028(u8, M2C_UNK, M2C_UNK);
    fn_802E2BAC(M2C_FIELD(arg0, u8 *, 8), 0, 0);
    fn_802E3028(M2C_FIELD(arg0, u8 *, 9), 0, 0);
}

void fn_802DA4B4(void) {
    M2C_UNK fn_802D5CB0(s32);
    extern u8 lbl_804D8AF8[124];
    s32 temp;

    temp = M2C_FIELD(lbl_804D8AF8, s32 *, 0x74);
    if (temp != 0) {
        fn_802D5CB0(temp);
        M2C_FIELD(lbl_804D8AF8, s32 *, 0x74) = 0;
    }
}

void fn_802DA4F8(void) {
    M2C_UNK fn_802D92C0(s32);
    extern u8 lbl_804D8AF8[124];
    s32 temp;

    temp = M2C_FIELD(lbl_804D8AF8, s32 *, 0x74);
    if (temp != 0) {
        fn_802D92C0(temp);
        M2C_FIELD(lbl_804D8AF8, s32 *, 0x74) = 0;
    }
}

void fn_802DAAA8(void) {
    M2C_UNK fn_802E3564();
    fn_802E3564();
}

s32 fn_802DAD64(void) {
    return 0xB;
}

void fn_802DB2D4(void) {
    extern u8 lbl_804D8B74[];

    M2C_FIELD(lbl_804D8B74, void (**)(s32, s32), 0x50)(1, 0);
}

void fn_802DB870(void) {
    extern u8 lbl_804D8B74[];

    M2C_FIELD(lbl_804D8B74, void (**)(s32, s32), 0x50)(1, 0);
}

void fn_802DB88C(void) {

}

void fn_802DB968(void) {
    s16 *fn_802D5A20(M2C_UNK);
    M2C_UNK fn_802D92C0();
    s16 *temp_r3;

    temp_r3 = fn_802D5A20(8);
    if (temp_r3 != NULL) {
        *temp_r3 = 0x101;
        fn_802D92C0();
    }
}

void fn_802DC8BC(s32 arg0) {
    M2C_UNK fn_802DC2AC(s32, M2C_UNK);
    fn_802DC2AC(arg0 + 8, 1);
}

void fn_802E2BA8(void) {

}

void fn_802E3AF8(void) {

}

void fn_802E4604(void) {
    M2C_UNK fn_802E44AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_802E7508(M2C_UNK, M2C_UNK, M2C_UNK);
    fn_802E44AC(0, 0, 0, 0x1F);
    fn_802E7508(0, 0, 0x1F);
}

void fn_802E5D64(void) {
    M2C_UNK fn_802D5CB0();
    fn_802D5CB0();
}

s32 fn_802E7D6C(void) {
    void *fn_802E0E18();
    void *temp_r3;

    temp_r3 = fn_802E0E18();
    if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, u8 *, 0x81) & 0x40)) {
        return 1;
    }
    return 0;
}

void fn_802EA38C(void) {
    M2C_UNK fn_802E2A78();
    M2C_UNK fn_802E4644();
    M2C_UNK fn_802F4318();
    M2C_UNK fn_80300448();
    fn_802E4644();
    fn_802F4318();
    fn_80300448();
    fn_802E2A78();
}

void fn_802EB258(s32 arg0) {
    M2C_UNK fn_802EB080(M2C_UNK, s32);
    fn_802EB080(0, arg0);
}

void fn_802EB264(s32 arg0) {
    M2C_UNK fn_802EB080(M2C_UNK, s32);
    fn_802EB080(1, arg0);
}

void fn_802F10B8(void) {
    M2C_UNK fn_802F1280(M2C_UNK);
    fn_802F1280(0x11);
    fn_802F1280(0x13);
}

void fn_802F1CAC(void) {

}

void fn_802F6AA0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
}

void fn_802F904C(void) {

}

void fn_802FB148(void) {

}

void fn_802FB14C(s32 arg0, s32 arg1) {
    M2C_UNK fn_802D5CB0(s32);
    fn_802D5CB0(arg1);
}

void fn_802FB2A4(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, u16 *, 0x12) & 1) {
        M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(arg1, u8 *, 0xA);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 2) {
        M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(arg1, u8 *, 0xB);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 4) {
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg1, u8 *, 0xC);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 8) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg1, u8 *, 0xD);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x10) {
        M2C_FIELD(arg0, u8 *, 4) = (u8) M2C_FIELD(arg1, u8 *, 0xE);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x3F00) {
        M2C_FIELD(arg0, u8 *, 5) = (u8) M2C_FIELD(arg1, u8 *, 0xF);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x20) {
        M2C_FIELD(arg0, u8 *, 7) = (u8) M2C_FIELD(arg1, u8 *, 0x10);
    }
    if (M2C_FIELD(arg1, u16 *, 0x12) & 0x40) {
        M2C_FIELD(arg0, u8 *, 8) = (u8) M2C_FIELD(arg1, u8 *, 0x11);
    }
}

void fn_802FB554(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802F7AE0(void *, s32, M2C_UNK, M2C_UNK);
    void *fn_802F88B0();
    M2C_UNK fn_802FC0A0(void *, s32, M2C_UNK, s32, M2C_UNK);
    M2C_UNK fn_802FD1EC(void *, M2C_UNK);
    void *temp_r31;
    void *temp_r3;

    temp_r3 = fn_802F88B0();
    temp_r31 = temp_r3;
    if ((u8) M2C_FIELD(arg0, u8 *, 0x6C) != 5) {
        fn_802F7AE0(arg0, arg1, 0, 1);
        return;
    }
    if (arg2 == 0) {
        M2C_FIELD(temp_r3, u8 *, 0x69) = (u8) (M2C_FIELD(temp_r3, u8 *, 0x69) | 2);
    } else {
        M2C_FIELD(temp_r3, u8 *, 0x69) = (u8) (M2C_FIELD(temp_r3, u8 *, 0x69) | 4);
    }
    fn_802FC0A0(arg0, arg1, 1, arg2, 0x3F7F);
    fn_802FD1EC(temp_r31, 0x3C);
}

void fn_802FD5FC(void *arg0) {
    u16 temp_r4;

    if ((u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x6C), u8 *, 0x72) == 2) {
        temp_r4 = M2C_FIELD(arg0, u16 *, 0x98);
        if ((s32) temp_r4 != 0) {
            M2C_FIELD(arg0, u16 *, 0x98) = (u16) (temp_r4 - 1);
        }
        if ((s32) M2C_FIELD(arg0, u16 *, 0x98) == 0) {
            M2C_FIELD(arg0, s8 *, 0x24) = 1;
        }
    }
}

void *fn_802FFE10(void *arg0, const void *addr) {
    void *memcpy(void *, const void *, u32);
    void *node;
    void *cur;
    void *next;

    if (M2C_FIELD(arg0, u32 *, 4) < 0x14) {
        return NULL;
    }
    node = M2C_FIELD(arg0, void **, 0x68);
    M2C_FIELD(arg0, u32 *, 4) -= 0x14;
    M2C_FIELD(arg0, void **, 0x68) = (u8 *) node + 0x14;
    M2C_FIELD(node, void **, 0) = NULL;
    M2C_FIELD(node, void **, 4) = NULL;
    memcpy((u8 *) node + 0xC, addr, 6);
    cur = M2C_FIELD(arg0, void **, 8);
    if (cur == NULL) {
        M2C_FIELD(arg0, void **, 8) = node;
    } else {
        for (; (next = M2C_FIELD(cur, void **, 4)) != NULL; cur = next) {
        }
        M2C_FIELD(cur, void **, 4) = node;
    }
    return node;
}

void fn_80300DD4(ConnEntry *conn, u16 status) {
    M2C_UNK fn_802F185C(u16);
    void fn_80301DC8(ConnEntry *);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FD14[];

    if (lbl_804DCBA0[0x4630] >= 4) {
        fn_802D87A0((void *) 0xA0003, lbl_8041FD14, conn->handle);
    }
    if (conn->state != 1) {
        fn_802F185C(conn->handle);
        conn->status = status;
        return;
    }
    if (conn->callback != NULL) {
        conn->callback(status);
    }
    fn_80301DC8(conn);
}

void fn_80300E70(u32 handle) {
    ConnEntry *fn_80301CC4(u32);
    void fn_80301DC8(ConnEntry *);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FE30[];
    extern u8 lbl_8041FE60[];
    ConnEntry *conn = fn_80301CC4(handle);

    if (conn == NULL) {
        if (lbl_804DCBA0[0x4630] >= 2) {
            fn_802D87A0((void *) 0xA0001, lbl_8041FE30, handle);
        }
    } else {
        if (lbl_804DCBA0[0x4630] >= 4) {
            fn_802D87A0((void *) 0xA0003, lbl_8041FE60, handle);
        }
        if (conn->callback != NULL) {
            conn->callback(conn->status);
        }
        fn_80301DC8(conn);
    }
}

void fn_80300F2C(ConnEntry *conn) {
    M2C_UNK fn_802F185C(u16);
    void fn_80301DC8(ConnEntry *);
    extern u8 lbl_804DCBA0[];
    extern u8 lbl_8041FE88[];

    if (lbl_804DCBA0[0x4630] >= 4) {
        fn_802D87C0((void *) 0xA0003, lbl_8041FE88, conn->state, conn->handle);
    }
    fn_802F185C(conn->handle);
    if (conn->callback != NULL) {
        conn->callback(0xFFF1);
    }
    fn_80301DC8(conn);
}

ConnEntry *fn_80301CC4(u32 arg0) {
    extern u8 lbl_804DCBA0[];
    ConnEntry *conn = (ConnEntry *) (lbl_804DCBA0 + 0x3C);
    s32 i;

    for (i = 0; i < 4; i++, conn++) {
        if (conn->state != 0 && conn->handle == arg0) {
            return conn;
        }
    }
    return NULL;
}

ConnEntry *fn_80301D54(void) {
    extern u8 lbl_804DCBA0[];
    M2C_UNK memset(void *, s32, s32);
    ConnEntry *conn = (ConnEntry *) (lbl_804DCBA0 + 0x3C);
    u8 i = 0;

    while (i < 4) {
        if (conn->state == 0) {
            memset(conn, 0, sizeof(ConnEntry));
            conn->self = conn;
            return conn;
        }
        i++;
        conn++;
    }
    return NULL;
}

void fn_80301DC8(ConnEntry *conn) {
    M2C_UNK fn_802D8E00(void *);

    fn_802D8E00((u8 *) conn + 8);
    conn->state = 0;
}

u8 fn_80302C24(void *arg0, void *arg1) {
    s32 fn_8021864C(void *, void *, s32);
    u16 type;

    type = M2C_FIELD(arg0, u16 *, 0);
    if (type != (u32) (M2C_FIELD(arg1, u16 *, 6) & 0xFFF)) {
        return 0;
    }
    if (type == 2) {
        return M2C_FIELD(arg0, u16 *, 4) == M2C_FIELD(arg1, u16 *, 8);
    }
    if (type == 4) {
        return M2C_FIELD(arg0, s32 *, 4) == M2C_FIELD(arg1, s32 *, 8);
    }
    return fn_8021864C((u8 *) arg0 + 4, (u8 *) arg1 + 8, 0x10) == 0;
}

void fn_80302CB4(u32 arg0, void *arg1) {
    s32 n;
    u16 a;
    u16 b;
    u16 *p;
    u16 i;

    if (arg0 > 1) {
        n = arg0 - 1;
        for (i = 0; (s32) i < n; i++) {
            p = (u16 *) ((u8 *) arg1 + (i * 2));
            b = M2C_FIELD(p, u16 *, 0x50);
            a = M2C_FIELD(p, u16 *, 0x4E);

            if (a > b) {
                M2C_FIELD(p, u16 *, 0x4E) = b;
                i = 0xFFFF;
                M2C_FIELD(p, u16 *, 0x50) = a;
            }
        }
    }
}

void DBInit(void) {
    extern void *__DBInterface;
    extern s32 DBVerbose;
    extern u8 __DBExceptionDestination[];

    __DBInterface = (void *) 0x80000040;
    *(u32 *) 0x80000048 = (u32) __DBExceptionDestination + 0x80000000;
    DBVerbose = 1;
}

M2C_UNK fn_80302D40(M2C_UNK arg0) {
    M2C_UNK OSDumpContext(void *);
    M2C_UNK OSReport(const void *, ...);
    M2C_UNK PPCHalt();
    extern u8 lbl_8041FFF0[];
    u32 phys;
    void *ctx;

    phys = *(u32 *) 0xC0;
    ctx = (void *) (phys + 0x80000000);
    OSReport(lbl_8041FFF0, ctx);
    OSDumpContext(ctx);
    PPCHalt();
}

void __DBExceptionDestination(void) {
    M2C_UNK fn_80302D40(M2C_UNK);
    M2C_ERROR(/* unknown instruction: mfmsr $r3 */);
    fn_80302D40(M2C_ERROR(/* unknown instruction: mtmsr $r3 */));
}

s32 __DBIsExceptionMarked(s32 arg0) {
    extern void *__DBInterface;
    return M2C_FIELD(__DBInterface, s32 *, 4) & (1 << arg0);
}

void DBPrintf(s32 arg0, ...) {

}

s32 fn_80302E10(void) {
    return ((u16) *(u16 *)0xCC005000 >> 0xFU) & 1;
}

s32 fn_80302E20(void) {
    return ((u16) *(u16 *)0xCC005004 >> 0xFU) & 1;
}

s32 fn_80302E30(void) {
    return (*(u16 *)0xCC005006 & ~0xFFFF0000) | (*(u16 *)0xCC005004 << 0x10);
}

void fn_80302E50(u32 arg0) {
    *(volatile u16 *)0xCC005000 = (u16)(arg0 >> 16);
    *(volatile u16 *)0xCC005002 = (u16)arg0;
}

void fn_80302E70(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    void fn_803030B0(s32 arg0, ...);
    extern void fn_80303100();
    extern u8 lbl_80420008[];
    extern s32 lbl_8056F740;
    extern s32 lbl_80570458;
    extern s32 lbl_80570468;
    extern void *lbl_80570474;
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    M2C_UNK level;

    fn_803030B0((s32) (lbl_80420008 + 0x48), lbl_80420008 + 0x68, lbl_80420008 + 0x74);
    if (lbl_80570458 != 1) {
        OSRegisterVersion(lbl_8056F740);
        level = OSDisableInterrupts();
        __OSSetInterruptHandler(7, fn_80303100);
        __OSUnmaskInterrupts(0x01000000);
        *(volatile u16 *) 0xCC00500A = (*(volatile u16 *) 0xCC00500A & ~0xA8) | 0x800;
        *(volatile u16 *) 0xCC00500A = *(volatile u16 *) 0xCC00500A & ~0xAC;
        lbl_80570468 = 0;
        lbl_80570474 = NULL;
        lbl_8057046C = NULL;
        lbl_80570470 = NULL;
        lbl_80570458 = 1;
        OSRestoreInterrupts(level);
    }
}

s32 fn_80302F30(void) {
    extern s32 lbl_80570458;
    return lbl_80570458;
}

DSPTask *fn_80302F40(DSPTask *task) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void fn_80303870(void *);
    extern void fn_803036E0(void *);
    extern void *lbl_80570470;
    M2C_UNK level = OSDisableInterrupts();

    fn_80303870(task);
    task->state = 0;
    task->flags = 1;
    OSRestoreInterrupts(level);
    if (task == lbl_80570470) {
        fn_803036E0(task);
    }
    return task;
}

void *fn_80302FB0(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level = OSDisableInterrupts();

    M2C_FIELD(arg0, s32 *, 8) |= 2;
    OSRestoreInterrupts(level);
    return arg0;
}

void *fn_80302FF0(void *arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern void *lbl_80570474;
    extern void *lbl_80570464;
    extern s32 lbl_80570460;
    M2C_UNK level = OSDisableInterrupts();
    M2C_UNK level2;

    if (lbl_80570474 == arg0) {
        lbl_80570464 = arg0;
        lbl_80570460 = 1;
        OSRestoreInterrupts(level);
        return arg0;
    }
    if (M2C_FIELD(arg0, u32 *, 4) < M2C_FIELD(lbl_80570474, u32 *, 4)) {
        lbl_80570464 = arg0;
        lbl_80570460 = 1;
        if (M2C_FIELD(lbl_80570474, u32 *, 0) == 1) {
            level2 = OSDisableInterrupts();
            *(volatile u16 *) 0xCC00500A = (*(volatile u16 *) 0xCC00500A & ~0xA8) | 2;
            OSRestoreInterrupts(level2);
        }
        OSRestoreInterrupts(level);
        return arg0;
    }
    OSRestoreInterrupts(level);
    return NULL;
}

void fn_803030B0(s32 arg0, ...) {

}

void fn_80303870(void *arg0) {
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    extern void *lbl_80570474;
    void *var_r5 = lbl_80570470;

    if (var_r5 == NULL) {
        lbl_80570474 = arg0;
        lbl_8057046C = arg0;
        lbl_80570470 = arg0;
        M2C_FIELD(arg0, void **, 0x3C) = NULL;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
        return;
    }
    while (var_r5 != NULL) {
        if (M2C_FIELD(arg0, u32 *, 4) < M2C_FIELD(var_r5, u32 *, 4)) {
            M2C_FIELD(arg0, void **, 0x3C) = M2C_FIELD(var_r5, void **, 0x3C);
            M2C_FIELD(var_r5, void **, 0x3C) = arg0;
            M2C_FIELD(arg0, void **, 0x38) = var_r5;
            if (M2C_FIELD(arg0, void **, 0x3C) == NULL) {
                lbl_80570470 = arg0;
            } else {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x38) = arg0;
            }
            break;
        }
        var_r5 = M2C_FIELD(var_r5, void **, 0x38);
    }
    if (var_r5 == NULL) {
        M2C_FIELD(lbl_8057046C, void **, 0x38) = arg0;
        M2C_FIELD(arg0, void **, 0x38) = NULL;
        M2C_FIELD(arg0, void **, 0x3C) = lbl_8057046C;
        lbl_8057046C = arg0;
    }
}

void fn_80303910(DSPTask *task) {
    extern void *lbl_8057046C;
    extern void *lbl_80570470;
    extern void *lbl_80570474;

    task->flags = 0;
    task->state = 3;
    if (lbl_80570470 == task) {
        if (task->next != NULL) {
            lbl_80570470 = task->next;
            task->next->prev = NULL;
        } else {
            lbl_80570474 = NULL;
            lbl_8057046C = NULL;
            lbl_80570470 = NULL;
        }
    } else if (lbl_8057046C == task) {
        lbl_8057046C = task->prev;
        ((DSPTask *) lbl_8057046C)->next = NULL;
        lbl_80570474 = lbl_80570470;
    } else {
        lbl_80570474 = task->next;
        task->prev->next = task->next;
        task->next->prev = task->prev;
    }
}

void __DVDFSInit(void) {
    extern void *BootInfo_80570494;
    extern FSTEntry *FstStart_80570490;
    extern u32 MaxEntryNum_80570488;
    extern char *FstStringStart_8057048C;

    BootInfo_80570494 = (void *) 0x80000000;
    FstStart_80570490 = M2C_FIELD(BootInfo_80570494, FSTEntry **, 0x38);
    if (FstStart_80570490 != NULL) {
        MaxEntryNum_80570488 = FstStart_80570490[0].length;
        FstStringStart_8057048C = (char *) &FstStart_80570490[MaxEntryNum_80570488];
    }
}

s32 fn_80303CE0(s32 arg0, void *arg1) {
    extern FSTEntry *FstStart_80570490;
    extern u32 MaxEntryNum_80570488;
    extern s32 __DVDLayoutFormat;

    if (arg0 < 0 || (u32) arg0 >= MaxEntryNum_80570488 || (FstStart_80570490[arg0].flagsAndName & 0xFF000000) != 0) {
        return 0;
    }
    M2C_FIELD(arg1, u32 *, 0x30) = FstStart_80570490[arg0].position >> __DVDLayoutFormat;
    M2C_FIELD(arg1, u32 *, 0x34) = FstStart_80570490[arg0].length;
    M2C_FIELD(arg1, s32 *, 0x38) = 0;
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    return 1;
}

s32 fn_80304010(void) {
    M2C_UNK fn_80308C10();
    fn_80308C10();
    return 1;
}

void fn_803042E0(s32 arg0, void *arg1) {
    s32 fn;

    fn = M2C_FIELD(arg1, s32 *, 0x38);
    if (fn != 0) {
        ((void (*)(s32, void *)) fn)(arg0, arg1);
    }
}

void fn_80304430(void) {
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    fn_803545C0(&__DVDThreadQueue);
}

s32 fn_80304440(void *arg0) {
    s32 size;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case -1:
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 10:
    case 11:
    case 12:
        size = M2C_FIELD(arg0, s32 *, 0x20);
        break;
    case 2:
        size = 0;
        break;
    case 1:
        size = M2C_FIELD(arg0, s32 *, 0x20);
        break;
    }
    return size;
}

void fn_803044A0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    s32 OSGetTick(void);
    extern volatile u32 lbl_805704A0;
    extern u8 __ErrorInfo[];
    s32 offset;
    s32 tick;
    u8 *info;
    s32 level;

    level = OSDisableInterrupts();
    if (lbl_805704A0 >= 5) {
        lbl_805704A0 = 0;
    }
    info = __ErrorInfo;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x1C) = arg0;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x20) = arg1;
    M2C_FIELD(info + lbl_805704A0 * 0x14, s32 *, 0x24) = arg2;
    tick = OSGetTick();
    offset = lbl_805704A0 * 0x14;
    lbl_805704A0 = lbl_805704A0 + 1;
    M2C_FIELD(info + offset, s32 *, 0x2C) = tick;
    OSRestoreInterrupts(level);
}

void fn_80304560(void) {

}

void fn_803049E0(void) {
    M2C_UNK fn_8030A0A0();
    fn_8030A0A0();
}

void fn_80304B00(void) {
    M2C_UNK fn_8030B5C0(M2C_UNK, M2C_UNK, void *);
    void fn_803049F0();
    fn_8030B5C0(0, 0, fn_803049F0);
}

void fn_80304B20(void) {
    s32 fn_8030BA40(s32);
    extern void fn_8030BA50(void *);
    extern s32 lbl_80570514;
    extern s32 lbl_805704B4;
    void fn_803049F0();

    fn_8030BA40(0);
    fn_8030BA50(fn_803049F0);
    lbl_80570514 = 0;
    lbl_805704B4 = 0;
}

void fn_80307220(void) {
    M2C_UNK fn_8030C400(void (*)(void));
    void fn_80307090(void);
    extern s32 lbl_805704D8;

    if (lbl_805704D8 == 0) {
        lbl_805704D8 = 1;
        fn_8030C400(fn_80307090);
    }
}

s32 fn_803087A0(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 fn_803086D0(s32);
    extern s32 lbl_805704AC;
    extern volatile s32 lbl_805704A8;
    extern s32 lbl_80570530;
    extern u8 lbl_804E5D20[];
    s32 level;
    s32 result;

    level = OSDisableInterrupts();
    if (lbl_805704AC != 0) {
        result = -1;
    } else if (lbl_805704A8 != 0) {
        result = 8;
    } else if (lbl_80570530 == 0) {
        result = 0;
    } else if ((u8 *) lbl_80570530 == lbl_804E5D20) {
        result = 0;
    } else {
        result = fn_803086D0(lbl_80570530);
    }
    OSRestoreInterrupts(level);
    return result;
}

s32 fn_80308840(s32 arg0) {
    extern s32 lbl_8056F75C;
    s32 temp_r3;

    temp_r3 = lbl_8056F75C;
    lbl_8056F75C = arg0;
    return temp_r3;
}

void fn_80308850(void) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK fn_80307250(void);
    extern volatile s32 lbl_805704A4;
    extern volatile s32 lbl_805704A8;
    s32 level;

    level = OSDisableInterrupts();
    lbl_805704A4 = 0;
    if (lbl_805704A8 != 0) {
        lbl_805704A8 = 0;
        fn_80307250();
    }
    OSRestoreInterrupts(level);
}

M2C_UNK fn_80308C10(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    M2C_UNK OSSleepThread(void *);
    s32 fn_803088A0(void *, void (*)(void));
    void fn_80308CD0(void);
    extern M2C_UNK __DVDThreadQueue;
    s32 level;
    s32 state;

    if (fn_803088A0(arg0, fn_80308CD0) == 0) {
        return -1;
    }
    level = OSDisableInterrupts();
    for (;;) {
        state = M2C_FIELD(arg0, s32 *, 0xC);
        if (state == 0 || state == -1 || state == 10) {
            break;
        }
        if (state == 3) {
            switch (M2C_FIELD(arg0, u32 *, 8)) {
            case 4:
            case 5:
            case 13:
            case 15:
            case 33:
            case 34:
            case 37:
            case 41:
            case 42:
                goto done;
            }
        }
        OSSleepThread(&__DVDThreadQueue);
    }
done:
    OSRestoreInterrupts(level);
    return 0;
}

void fn_80308CD0(void) {
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    fn_803545C0(&__DVDThreadQueue);
}

void fn_80308E20(void) {
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern M2C_UNK __DVDThreadQueue;
    extern s32 lbl_805704BC;
    lbl_805704BC = 1;
    fn_803545C0(&__DVDThreadQueue);
}

void fn_80308E30(s32 arg0) {
    extern s32 lbl_805704E4;
    lbl_805704E4 = arg0;
}

void fn_80309030(void) {
    extern s32 lbl_805704E8;
    lbl_805704E8 = 1;
}

s32 fn_80309180(void *arg0) {
    s32 fn_8030C9F0(void);
    extern u8 lbl_804E5E20[];

    if (arg0 == lbl_804E5E20) {
        return 1;
    }
    return fn_8030C9F0();
}

s32 fn_803091A0(void) {
    return 1;
}

void fn_803091B0(void) {

}

void __DVDClearWaitingQueue(void) {
    extern DVDQueue WaitingQueue_804E5EB0[4];
    u32 i;

    for (i = 0; i < 4; i++) {
        WaitingQueue_804E5EB0[i].next = &WaitingQueue_804E5EB0[i];
        WaitingQueue_804E5EB0[i].prev = &WaitingQueue_804E5EB0[i];
    }
}

s32 fn_80309200(s32 arg0, DVDQueue *arg1) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    DVDQueue *q;

    level = OSDisableInterrupts();
    q = &WaitingQueue_804E5EB0[arg0];
    q->prev->next = arg1;
    arg1->prev = q->prev;
    arg1->next = q;
    q->prev = arg1;
    OSRestoreInterrupts(level);
    return 1;
}

DVDQueue *fn_80309270(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    u32 i;
    DVDQueue *q;
    DVDQueue *block;

    level = OSDisableInterrupts();
    q = WaitingQueue_804E5EB0;
    for (i = 0; i < 4; q++, i++) {
        if (q->next != q) {
            OSRestoreInterrupts(level);
            level = OSDisableInterrupts();
            q = &WaitingQueue_804E5EB0[i];
            block = q->next;
            q->next = block->next;
            block->next->prev = q;
            OSRestoreInterrupts(level);
            block->next = NULL;
            block->prev = NULL;
            return block;
        }
    }
    OSRestoreInterrupts(level);
    return NULL;
}

s32 fn_80309310(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    u32 i;
    DVDQueue *q;

    level = OSDisableInterrupts();
    q = WaitingQueue_804E5EB0;
    for (i = 0; i < 4; q++, i++) {
        if (q->next != q) {
            OSRestoreInterrupts(level);
            return 1;
        }
    }
    OSRestoreInterrupts(level);
    return 0;
}

s32 fn_80309370(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern DVDQueue WaitingQueue_804E5EB0[4];
    M2C_UNK level;
    u32 i;
    DVDQueue *q;
    DVDQueue *block;

    level = OSDisableInterrupts();
    q = WaitingQueue_804E5EB0;
    for (i = 0; i < 4; q++, i++) {
        block = q->next;
        if (block != q) {
            OSRestoreInterrupts(level);
            return (s32) block;
        }
    }
    OSRestoreInterrupts(level);
    return 0;
}

s32 fn_803093E0(DVDQueue *block) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK level;
    DVDQueue *prev;
    DVDQueue *next;

    level = OSDisableInterrupts();
    prev = block->prev;
    next = block->next;
    if (prev == NULL || next == NULL) {
        OSRestoreInterrupts(level);
        return 0;
    }
    prev->next = next;
    next->prev = prev;
    OSRestoreInterrupts(level);
    return 1;
}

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
    s32 fn_80348000(void *, void *, void *);
    void (*cb)(s32, s32);

    if (fn_80348000(lbl_804E5EE0, fn_80309440, lbl_804E5F6C) != 0) {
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
    extern u8 lbl_804E5EE0[];
    void (*cb)(s32, s32);
    NandState *work = (NandState *) lbl_804E5EE0;
    s32 i = 0;
    s32 next = 1;

    if (arg0 == 0x80) {
        work->bufs[next].index = (work->bufs[next].index + 1) % 7;
        if (fn_80347320(&work[i], &work[i].bufs[next], 0x80, fn_803095D0, work[i].block) != 0) {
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

void fn_803098E0(s32 arg0) {
    s32 fn_80347320(void *, void *, s32, void *, void *);
    void fn_803095D0();
    extern void (*lbl_80570540[2])(s32, s32);
    extern u8 lbl_804E5EE0[];
    extern s32 lbl_8057053C;
    void (*cb)(s32, s32);
    NandState *work = (NandState *) lbl_804E5EE0;
    s32 i = 0;

    if (arg0 == 0) {
        lbl_8057053C = i;
        work->bufs[i].index = 1;
        if (fn_80347320(&work[i], &work[i].bufs[1], 0x80, fn_803095D0, work[i].block) != 0) {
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
    M2C_UNK *fn_8030C3F0(void);
    s32 fn_80347450(void *, s32, s32, void *, void *);
    void fn_80309C40(s32);
    extern u8 __ErrorInfo[];
    extern u8 lbl_8042075C[];
    extern u8 lbl_804E5F6C[];
    extern void (*lbl_80570540[2])(s32, s32);
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(__ErrorInfo, s32 *, 0x14) = (s32) fn_8030C3F0();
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
    u64 fn_80215B2C(u64, u64);
    M2C_UNK fn_8030C570(void *);
    void fn_80309D70(u32);
    extern u8 __ErrorInfo[];
    extern void (*lbl_80570540[2])(s32, s32);

    M2C_FIELD(__ErrorInfo, s32 *, 8) = arg0;
    M2C_FIELD(__ErrorInfo, u32 *, 0xC) = fn_80215B2C(OSGetTime(), *(u32 *) 0x800000F8 >> 2);
    lbl_80570540[0] = arg1;
    fn_8030C570(fn_80309D70);
}

s32 DVDSetAutoFatalMessaging(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void __DVDShowFatalMessage();
    extern s32 FatalFunc_80570548;
    M2C_UNK level;
    s32 func;
    s32 prev;
    s32 old;

    level = OSDisableInterrupts();
    func = 0;
    prev = FatalFunc_80570548;
    old = prev != 0;
    if (arg0 != 0) {
        func = (s32) __DVDShowFatalMessage;
    }
    FatalFunc_80570548 = func;
    OSRestoreInterrupts(level);
    return old;
}

s32 fn_8030A080(void) {
    extern s32 FatalFunc_80570548;
    return FatalFunc_80570548 != 0;
}

s32 fn_8030A0A0() {
    extern s32 FatalFunc_80570548;

    if (FatalFunc_80570548 != 0) {
        ((void (*)(void)) FatalFunc_80570548)();
    }
}

void lowCallback(s32 arg0) {
    extern volatile s32 lowDone_8056F778;
    extern volatile s32 lowIntType_80570550;
    lowIntType_80570550 = arg0;
    lowDone_8056F778 = 1;
}

s32 fn_8030A350(s32 arg0, void *arg1) {
    M2C_UNK OSReport(const void *, ...);
    extern char lbl_804210D0[];
    extern u8 lbl_80570558;
    extern u8 lbl_80570559;
    extern s32 lbl_8057056C;
    extern u8 lbl_80570578;

    if (M2C_FIELD(arg1, u32 *, 0xC) != 0xFEEBDAED) {
        OSReport(lbl_804210D0);
        M2C_FIELD(arg1, u32 *, 0xC) = 0xFEEBDAED;
    } else {
        lbl_80570558 = 0;
        if (M2C_FIELD(arg1, void (**)(s32), 0) != NULL) {
            lbl_80570559 = 1;
            if (lbl_80570578 == 1) {
                lbl_80570578 = 0;
                arg0 |= 8;
            }
            if (arg0 & 1) {
                lbl_8057056C = 0;
            }
            M2C_FIELD(arg1, void (**)(s32), 0)(arg0);
            lbl_80570559 = 0;
        }
    }
    M2C_FIELD(arg1, u8 *, 8) = 0;
    return 0;
}

s32 fn_8030A410(s32 arg0, void *arg1) {
    M2C_UNK OSReport(const void *, ...);
    extern char lbl_804210D0[];
    extern M2C_UNK lbl_804E61E0[24];
    extern M2C_UNK lbl_804E6200[];
    extern u8 lbl_80570558;
    extern u8 lbl_80570559;
    extern u8 lbl_80570578;

    lbl_80570558 = 0;
    lbl_804E61E0[1] = lbl_804E6200[0];
    if (M2C_FIELD(arg1, u32 *, 0xC) != 0xFEEBDAED) {
        OSReport(lbl_804210D0);
        M2C_FIELD(arg1, u32 *, 0xC) = 0xFEEBDAED;
    } else if (M2C_FIELD(arg1, void (**)(s32), 0) != NULL) {
        lbl_80570559 = 1;
        if (lbl_80570578 == 1) {
            lbl_80570578 = 0;
            arg0 |= 8;
        }
        M2C_FIELD(arg1, void (**)(s32), 0)(arg0);
        lbl_80570559 = 0;
    }
    M2C_FIELD(arg1, u8 *, 8) = 0;
    return 0;
}

s32 fn_8030A4D0(void) {
    M2C_UNK OSReport(const void *, ...);
    s32 fn_8033C110(s32);
    extern char lbl_80421130[];
    extern s32 lbl_8056F780;
    extern u8 lbl_80570565;

    if (fn_8033C110(lbl_8056F780) != 0) {
        OSReport(lbl_80421130);
        return 0;
    }
    lbl_80570565 = 0;
    return 1;
}

s32 fn_8030BA40(s32 arg0) {
    extern s32 lbl_80570568;
    lbl_80570568 = arg0;
    return 1;
}

s32 fn_8030C3D0(void) {
    extern M2C_UNK lbl_804E61E0[24];
    return M2C_FIELD(lbl_804E61E0, s32 *, 4);
}

M2C_UNK *fn_8030C3E0(void) {
    extern M2C_UNK lbl_804E62E0[24];

    return *(M2C_UNK **) lbl_804E62E0;
}

M2C_UNK *fn_8030C3F0(void) {
    extern M2C_UNK lbl_804E6300[24];

    return *(M2C_UNK **) lbl_804E6300;
}

M2C_UNK *DVDLowGetImmBufferReg(void) {
    extern M2C_UNK lbl_804E61E0[24];

    return *(M2C_UNK **) lbl_804E61E0;
}

s32 DVDLowUnmaskStatusInterrupts(void) {
    return 1;
}

s32 DVDLowMaskCoverInterrupt(void) {
    return 1;
}

s32 fn_8030C9F0(void) {
    return 0;
}

s32 ESP_InitLib(void) {
    s32 IOS_Open(M2C_UNK *, M2C_UNK);
    extern s32 __esFd_8056F790;
    extern M2C_UNK lbl_8056F798;
    s32 temp_r3;
    s32 var_r31;

    var_r31 = 0;
    if ((s32) __esFd_8056F790 < 0) {
        temp_r3 = IOS_Open(&lbl_8056F798, 0);
        __esFd_8056F790 = temp_r3;
        if (temp_r3 < 0) {
            var_r31 = temp_r3;
        }
    }
    return var_r31;
}

s32 ESP_CloseLib(void) {
    extern s32 __esFd_8056F790;
    M2C_UNK fn_8033C110();
    s32 rc = 0;

    if (__esFd_8056F790 >= 0) {
        rc = fn_8033C110(__esFd_8056F790);
        if (rc == 0) {
            __esFd_8056F790 = -1;
        }
    }
    return rc;
}

s32 fn_8030CAB0(u64 titleId, u32 arg2) {
    extern s32 __esFd_8056F790;
    M2C_UNK fn_8033CC40(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    u64 *args = (u64 *)stack;
    s32 rc;

    if (__esFd_8056F790 < 0) {
        return -0x3F9;
    }
    if (arg2 & 0x1F) {
        return -0x3F9;
    }
    args[0] = titleId;
    vec[2] = arg2;
    vec[0] = (u32)args;
    vec[1] = 8;
    vec[3] = 0xD8;
    rc = fn_8033CC40(__esFd_8056F790, 8, 2, 0, vec);
    __esFd_8056F790 = -1;
    return rc;
}

s32 ESP_DiGetTicketView(void *ticket, void *view) {
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);

    if (__esFd_8056F790 < 0 || view == NULL) {
        return -0x3F9;
    }
    if (((u32)ticket & 0x1F) || ((u32)view & 0x1F)) {
        return -0x3F9;
    }
    vec[0] = (u32)ticket;
    if (ticket == NULL) {
        vec[1] = 0;
    } else {
        vec[1] = 0x2A4;
    }
    vec[2] = (u32)view;
    vec[3] = 0xD8;
    return IOS_Ioctlv(__esFd_8056F790, 0x1B, 1, 1, vec);
}

s32 ESP_GetDataDir(u64 titleId, void *path) {
    extern s32 __esFd_8056F790;
    s32 IOS_Ioctlv(s32, s32, s32, s32, void *);
    u8 stack[0x100] __attribute__((aligned(32)));
    u32 *vec = (u32 *)(stack + 0xD0);
    u64 *args = (u64 *)stack;

    if (__esFd_8056F790 < 0 || path == NULL) {
        return -0x3F9;
    }
    if ((u32)path & 0x1F) {
        return -0x3F9;
    }
    args[0] = titleId;
    vec[2] = (u32)path;
    vec[0] = (u32)args;
    vec[1] = 8;
    vec[3] = 0x1E;
    return IOS_Ioctlv(__esFd_8056F790, 0x1D, 1, 1, vec);
}

s32 fn_8030D120(void) {
    s32 OSGetConsoleType();
    extern s32 lbl_8057058C;
    if (!(OSGetConsoleType() & 0x10000000)) {
        lbl_8057058C = 0;
        return 2;
    }
    lbl_8057058C = 0xA5FF005A;
    return 0;
}

#pragma push
#pragma scheduling off
s32 fn_8030DB40(s32 arg0, s32 arg1) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void SetExiInterruptMask(s32, void *);
    u8 *exi;
    s32 prev;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    prev = M2C_FIELD(exi, s32 *, 0);
    M2C_FIELD(exi, s32 *, 0) = arg1;
    if (arg0 != 2) {
        SetExiInterruptMask(arg0, exi);
    } else {
        SetExiInterruptMask(0, Ecb_804E6320);
    }
    OSRestoreInterrupts(level);
    return prev;
}
#pragma pop

#pragma push
#pragma scheduling off
#pragma auto_inline off
s32 fn_8030DE70(s32 arg0) {
    extern u8 Ecb_804E6320[];
    s32 OSDisableInterrupts();
    M2C_UNK OSRestoreInterrupts(s32);
    void __OSMaskInterrupts(u32);
    u8 *exi;
    s32 level;

    exi = Ecb_804E6320 + (arg0 << 6);
    level = OSDisableInterrupts();
    if (!(M2C_FIELD(exi, volatile u32 *, 0xC) & 8)) {
        OSRestoreInterrupts(level);
        return 1;
    }
    if ((M2C_FIELD(exi, volatile u32 *, 0xC) & 0x10) && M2C_FIELD(exi, s32 *, 0x18) == 0) {
        OSRestoreInterrupts(level);
        return 0;
    }
    M2C_FIELD(exi, volatile u32 *, 0xC) &= ~8;
    __OSMaskInterrupts(0x500000U >> (arg0 * 3));
    OSRestoreInterrupts(level);
    return 1;
}

void EXIIntrruptHandler(s32 arg0, void *arg1) {
    extern u8 Ecb_804E6320[];
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    u8 context[0x2C8];
    s32 chan;
    void (*callback)(s32, void *);
    struct { u32 cpr; u32 mar; u32 len; u32 cr; u32 data; } *regs;

    chan = (arg0 - 9) / 3;
    regs = (void *) 0xCD006800;
    *(volatile u32 *) &regs[chan].cpr = (*(volatile u32 *) &regs[chan].cpr & 0x7F5) | 2;
    callback = *(void (**)(s32, void *)) (Ecb_804E6320 + (chan << 6));
    if (callback != NULL) {
        OSClearContext(context);
        OSSetCurrentContext(context);
        callback(chan, arg1);
        OSClearContext(context);
        OSSetCurrentContext(arg1);
    }
}

void UnlockedHandler(s32 arg0, void *arg1) {
    s32 EXIGetID(s32, s32, u32 *);
    u32 id;

    EXIGetID(arg0, 0, &id);
}
#pragma pop
u32 fn_8030ECA0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 EXIDeselect(s32);
    s32 EXIImm(s32, s32 *, M2C_UNK, M2C_UNK, M2C_UNK);
    s32 EXILock(s32, s32, M2C_UNK);
    s32 EXISelect(s32, s32, M2C_UNK);
    s32 EXISync(s32);
    M2C_UNK EXIUnlock(s32);
    s32 fn_8030DD50(s32, M2C_UNK);
    M2C_UNK fn_8030DE70(s32);
    s32 sp8;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r28_3;
    s32 temp_r28_4;
    s32 var_r28;

    if ((arg0 != 2) && (arg1 == 0) && (fn_8030DD50(arg0, 0) == 0)) {
        return 0;
    }
    var_r28 = EXILock(arg0, arg1, 0) == 0;
    if (var_r28 == 0) {
        var_r28 = EXISelect(arg0, arg1, 0) == 0;
        if (var_r28 == 0) {
            sp8 = 0x20011300;
            temp_r28 = EXIImm(arg0, &sp8, 4, 1, 0) == 0;
            temp_r28_2 = temp_r28 | (EXISync(arg0) == 0);
            temp_r28_3 = temp_r28_2 | (EXIImm(arg0, arg2, 4, 0, 0) == 0);
            temp_r28_4 = temp_r28_3 | (EXISync(arg0) == 0);
            var_r28 = temp_r28_4 | (EXIDeselect(arg0) == 0);
        }
        EXIUnlock(arg0);
    }
    if ((arg0 != 2) && (arg1 == 0)) {
        fn_8030DE70(arg0);
    }
    if (var_r28 != 0) {
        return 0;
    }
    return *arg2 != -1;
}

s32 fn_80310300(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8033C5E0(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb[];
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return fn_8033C5E0(arg0, arg1, arg2, _isfsFuncCb, temp_r3);
}

s32 fn_80310390(s32 arg0, u32 arg1) {
    s32 fn_8033C2C0(s32);

    if (arg1 != 0) {
        if (arg1 & 0x1F) {
            return -0x65;
        }
    } else {
        return fn_8033C2C0(arg0);
    }
}

#pragma push
#pragma use_lmw_stmw off
s32 fn_803103B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8033C1C0(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb[];
    extern s32 hId_805705BC;
    void *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return fn_8033C1C0(arg0, arg1, arg2, _isfsFuncCb, temp_r3);
}
#pragma push
#pragma use_lmw_stmw off
s32 fn_80310480(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8033C3D0(s32, s32, s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb[];
    extern s32 hId_805705BC;
    void *temp_r3;

    if ((arg1 == 0) || (arg1 & 0x1F)) {
        return -0x65;
    }
    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg3;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg4;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return fn_8033C3D0(arg0, arg1, arg2, _isfsFuncCb, temp_r3);
}
#pragma pop
void fn_80310530(void) {
    M2C_UNK fn_8033C110();
    fn_8033C110();
}

s32 fn_80310540(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8033C050(s32, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern M2C_UNK _isfsFuncCb[];
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (temp_r3 == NULL) {
        return -0x76;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg2;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return fn_8033C050(arg0, _isfsFuncCb, temp_r3);
}

s32 fn_803105D0(s32 arg0, s32 arg1) {
    s32 IOS_IoctlAsync(s32, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, void *);
    void *iosAllocAligned(s32, M2C_UNK, M2C_UNK);
    extern s32 __fsFd_8056F7A8;
    extern M2C_UNK _isfsFuncCb[];
    extern s32 hId_805705BC;
    void *temp_r3;

    temp_r3 = iosAllocAligned(hId_805705BC, 0x140, 0x20);
    if (__fsFd_8056F7A8 < 0) {
        return -0x65;
    }
    M2C_FIELD(temp_r3, s32 *, 0x100) = arg0;
    M2C_FIELD(temp_r3, s32 *, 0x104) = arg1;
    M2C_FIELD(temp_r3, s32 *, 0x108) = 0;
    return IOS_IoctlAsync(__fsFd_8056F7A8, 0xD, 0, 0, 0, 0, _isfsFuncCb, temp_r3);
}

void *fn_80310750(u32 arg0) {
    extern void *__GXData;

    if (arg0 >= 0x14U) {
        return 0;
    }
    return (u8 *) __GXData + (arg0 * 0x10) + 0x3D8;
}

u8 fn_80312050(void) {
    extern u8 lbl_805705E9;
    return lbl_805705E9;
}

s32 fn_80312060(void *arg0) {
    typedef struct Info {
        u32 words[9];
    } Info;
    M2C_UNK fn_80311F50();
    extern u8 lbl_804E6A84[];
    extern u8 lbl_805705E8;

    if (lbl_805705E8 == 0) {
        return 0;
    }
    fn_80311F50();
    *(Info *) arg0 = *(Info *) lbl_804E6A84;
    return 1;
}

s32 fn_803120F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

u8 fn_80312100(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x20);
}

s32 fn_80312110(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_805705F4;
    M2C_UNK level;
    s32 old;

    old = lbl_805705F4;
    level = OSDisableInterrupts();
    lbl_805705F4 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void __GXFifoInit(void) {
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    M2C_UNK memset(void *, s32, s32);
    u32 fn_80353450();
    void fn_803117F0();
    extern u32 lbl_805705FC;
    extern u32 lbl_805705F8;
    extern u8 lbl_804E6A84[];
    extern u8 lbl_804E6A60[];
    extern u8 lbl_805705E8;
    extern u8 lbl_805705E9;

    __OSSetInterruptHandler(0x11, fn_803117F0);
    __OSUnmaskInterrupts(0x4000);
    lbl_805705FC = fn_80353450();
    lbl_805705F8 = 0;
    memset(lbl_804E6A84, 0, 0x24);
    memset(lbl_804E6A60, 0, 0x24);
    lbl_805705E8 = 0;
    lbl_805705E9 = 0;
}

void fn_803125F0(void) {
    extern void *__GXData;
    u32 nrm;
    u32 cols;
    u32 tex;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 8;
    gx = __GXData;
    *(volatile u8 *) 0xCC008000 = 0x50;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x14);
    *(volatile u8 *) 0xCC008000 = 8;
    *(volatile u8 *) 0xCC008000 = 0x60;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x18);
    if (M2C_FIELD(gx, u8 *, 0x525) != 0) {
        nrm = 2;
    } else {
        nrm = M2C_FIELD(gx, u8 *, 0x524) != 0;
    }
    cols = (u32) (33 - __cntlzw((M2C_FIELD(gx, u32 *, 0x14) >> 13) & 0xF)) >> 1;
    tex = (u32) (33 - __cntlzw(M2C_FIELD(gx, u32 *, 0x18) & 0xFFFF)) >> 1;
    *(volatile u8 *) 0xCC008000 = 0x10;
    *(volatile u32 *) 0xCC008000 = 0x1008;
    *(volatile u32 *) 0xCC008000 = (tex << 4) | cols | (nrm << 2);
    M2C_FIELD(gx, u16 *, 2) = 1;
}

void fn_803127D0(void) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = 0;

    reg = __rlwimi(reg, 1, 9, 21, 22);
    M2C_FIELD(gx, u32 *, 0x14) = reg;
    M2C_FIELD(gx, u32 *, 0x18) = 0;
    M2C_FIELD(gx, u8 *, 0x524) = 0;
    M2C_FIELD(gx, u8 *, 0x525) = 0;
    M2C_FIELD(gx, u32 *, 0x5FC) |= 8;
}

void fn_80312B80(void) {
    extern void *__GXData;
    void *gx;
    u32 i;
    u32 dirty;

    i = 0;
    gx = __GXData;
    dirty = M2C_FIELD(gx, u8 *, 0x5FB);
    do {
        if (dirty & 1) {
            *(volatile u8 *) 0xCC008000 = 8;
            *(volatile u8 *) 0xCC008000 = i | 0x70;
            *(volatile u32 *) 0xCC008000 = M2C_FIELD((u8 *) gx + i * 4, u32 *, 0x1C);
            *(volatile u8 *) 0xCC008000 = 8;
            *(volatile u8 *) 0xCC008000 = i | 0x80;
            *(volatile u32 *) 0xCC008000 = M2C_FIELD((u8 *) gx + i * 4, u32 *, 0x3C);
            *(volatile u8 *) 0xCC008000 = 8;
            *(volatile u8 *) 0xCC008000 = i | 0x90;
            *(volatile u32 *) 0xCC008000 = M2C_FIELD((u8 *) gx + i * 4, u32 *, 0x5C);
        }
        dirty >>= 1;
        i++;
    } while (dirty != 0);
    *(volatile u8 *) 0xCC008000 = 0;
    M2C_FIELD(gx, u8 *, 0x5FB) = 0;
}

void fn_80312C00(s32 arg0, u32 arg1, u32 arg2) {
    s32 reg;

    if (arg0 == 0x19) {
        arg0 = 0xA;
    }
    reg = arg0 - 9;
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = reg | 0xA0;
    *(volatile u32 *)0xCC008000 = arg1 & 0x3FFFFFFF;
    *(volatile u8 *)0xCC008000 = 8;
    *(volatile u8 *)0xCC008000 = reg | 0xB0;
    *(volatile u32 *)0xCC008000 = arg2;
}

void fn_80312C40(void) {
    *(s8 *)0xCC008000 = 0x48;
}

M2C_UNK fn_80312EA0(M2C_UNK arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 0, 28, 31);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x02000004;
}

void GXSetMisc(s32 arg0, u32 arg1) {
    extern void *__GXData;
    void *gx;

    switch (arg0) {
    case 1:
        gx = __GXData;
        M2C_FIELD(gx, u16 *, 4) = arg1;
        M2C_FIELD(gx, u16 *, 0) = (u16) arg1 == 0;
        M2C_FIELD(gx, u16 *, 2) = 1;
        if ((u16) arg1 != 0) {
            M2C_FIELD(gx, u32 *, 0x5FC) |= 8;
        }
        break;
    case 2:
        M2C_FIELD(__GXData, u8 *, 0x5F9) = arg1 != 0;
        break;
    case 3:
        M2C_FIELD(__GXData, u8 *, 0x5FA) = arg1 != 0;
        break;
    }
}

void fn_80312F50(void) {
    extern void *__GXData;
    void fn_80313770(void);
    void fn_802D5380(void);
    const void *gx = __GXData;

    if (M2C_FIELD(gx, const s32 *, 0x5FC) != 0) {
        fn_80313770();
    }
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    *(volatile s32 *)0xCC008000 = 0;
    fn_802D5380();
}

void fn_80312FB0(void) {
    M2C_UNK PPCMtwpar(M2C_UNK);
    s32 fn_802D5480();
    do {

    } while (fn_802D5480() & 1);
    PPCMtwpar(0x0C008000);
}

void fn_803133F0(void) {
    extern void *__GXData;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x22C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313420(u32 arg0, u8 arg1) {
    extern volatile u16 *__peReg;
    __peReg[3] = (u16)(((arg0 << 8) & 0xFFFFFF00) | arg1);
}

void fn_80313430(u32 arg0) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg0, 0, 30, 31);
    reg |= 4;
    __peReg[4] = reg;
}

void fn_80313450(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 11; u16 b : 1; u16 c : 4; } *)__peReg)->b = arg0;
}

void fn_80313470(s32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    extern volatile u16 *__peReg;
    u32 reg;

    reg = __peReg[1];
    reg = __rlwimi(reg, (arg0 == 1 || arg0 == 3) ? 1 : 0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    reg = __rlwimi(reg, 0x41, 24, 0, 7);
    __peReg[1] = reg;
}

void fn_803134D0(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 12; u16 b : 1; u16 c : 3; } *)__peReg)->b = arg0;
}

void fn_803134F0(u32 arg0, u32 arg1) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    __peReg[2] = reg;
}

void fn_80313510(s32 arg0) {
    extern volatile u16 *__peReg;
    ((struct { u16 r0; u16 a : 13; u16 b : 1; u16 c : 2; } *)__peReg)->b = arg0;
}

void fn_80313530(u32 arg0, u32 arg1, u32 arg2) {
    extern volatile u16 *__peReg;
    u32 reg = 0;

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    __peReg[0] = reg;
}

s32 fn_80313550(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_80570618;
    M2C_UNK level;
    s32 old;

    old = lbl_80570618;
    level = OSDisableInterrupts();
    lbl_80570618 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_803135A0(s32 arg0, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    extern volatile u16 *__peReg;
    extern s32 lbl_80570618;
    u8 ctx[0x2C8];
    u16 token;

    token = __peReg[7];
    if (lbl_80570618 != 0) {
        OSClearContext(ctx);
        OSSetCurrentContext(ctx);
        ((void (*)(u16)) lbl_80570618)(token);
        OSClearContext(ctx);
        OSSetCurrentContext(arg1);
    }
    __peReg[5] |= 4;
}

s32 fn_80313630(s32 arg0) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    extern s32 lbl_80570614;
    M2C_UNK level;
    s32 old;

    old = lbl_80570614;
    level = OSDisableInterrupts();
    lbl_80570614 = arg0;
    OSRestoreInterrupts(level);
    return old;
}

void fn_80313680(s32 arg0, void *arg1) {
    M2C_UNK OSClearContext(void *);
    M2C_UNK OSSetCurrentContext(void *);
    M2C_UNK fn_803545C0(M2C_UNK *);
    extern volatile u16 *__peReg;
    extern s32 lbl_80570614;
    extern u8 lbl_80570610;
    extern M2C_UNK lbl_80570608;
    u8 ctx[0x2C8];

    __peReg[5] |= 8;
    lbl_80570610 = 1;
    if (lbl_80570614 != 0) {
        OSClearContext(ctx);
        OSSetCurrentContext(ctx);
        ((void (*)(void)) lbl_80570614)();
        OSClearContext(ctx);
        OSSetCurrentContext(arg1);
    }
    fn_803545C0(&lbl_80570608);
}

void __GXPEInit(void) {
    M2C_UNK OSInitThreadQueue(M2C_UNK *);
    M2C_UNK __OSSetInterruptHandler(M2C_UNK, void *);
    M2C_UNK __OSUnmaskInterrupts(M2C_UNK);
    extern volatile u16 *__peReg;
    extern M2C_UNK lbl_80570608;

    __OSSetInterruptHandler(0x12, fn_803135A0);
    __OSSetInterruptHandler(0x13, fn_80313680);
    OSInitThreadQueue(&lbl_80570608);
    __OSUnmaskInterrupts(0x2000);
    __OSUnmaskInterrupts(0x1000);
    __peReg[5] |= 0xF;
}

void fn_80313C20(u32 arg0, u32 arg1) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x7C);

    reg = __rlwimi(reg, arg0, 0, 24, 31);
    reg = __rlwimi(reg, arg1, 16, 13, 15);
    M2C_FIELD(gx, u32 *, 0x7C) = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x7C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313C60(u32 arg0, u32 arg1) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x7C);

    reg = __rlwimi(reg, arg0, 8, 16, 23);
    reg = __rlwimi(reg, arg1, 19, 10, 12);
    M2C_FIELD(gx, u32 *, 0x7C) = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x7C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313CA0(u32 arg0, u32 arg1, u32 arg2) {
    extern void *__GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x104];
        u32 suTs0[8];
    } *gx;
    u32 reg;

    gx = __GXData;
    reg = gx->suTs0[arg0];
    reg = __rlwimi(reg, arg1, 18, 13, 13);
    reg = __rlwimi(reg, arg2, 19, 12, 12);
    gx->suTs0[arg0] = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->suTs0[arg0];
    gx->bpSentNot = 0;
}

void fn_80313CE0(u32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 v;

    v = (arg0 >> 1) & 1;
    v = __rlwimi(v, arg0, 1, 30, 30);
    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), v, 14, 16, 17);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 4;
}

void fn_80313D10(u32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 19, 12, 12);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = 0xFE080000;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x254);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313D50(void) {
    extern void *__GXData;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x254);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80313EE0(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = 0;
    u32 reg2;

    reg = __rlwimi(reg, arg0, 0, 22, 31);
    reg = __rlwimi(reg, arg1, 10, 12, 21);
    reg = __rlwimi(reg, 0x49, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x230) = reg;
    reg2 = 0;
    reg2 = __rlwimi(reg2, arg2 - 1, 0, 22, 31);
    reg2 = __rlwimi(reg2, arg3 - 1, 10, 12, 21);
    reg2 = __rlwimi(reg2, 0x4A, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x234) = reg2;
}

void fn_80313F20(u32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = 0;
    u32 reg2;

    reg = __rlwimi(reg, arg0, 0, 22, 31);
    reg = __rlwimi(reg, arg1, 10, 12, 21);
    reg = __rlwimi(reg, 0x49, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x240) = reg;
    reg2 = 0;
    reg2 = __rlwimi(reg2, arg2 - 1, 0, 22, 31);
    reg2 = __rlwimi(reg2, arg3 - 1, 10, 12, 21);
    reg2 = __rlwimi(reg2, 0x4A, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x244) = reg2;
}

void fn_80313F60(u32 arg0) {
    extern void *__GXData;
    u32 reg;
    void *gx = __GXData;

    reg = 0;
    reg = __rlwimi(reg, (s32) ((arg0 & 0x7FFF) << 1) >> 5, 0, 22, 31);
    reg = __rlwimi(reg, 0x4D, 24, 0, 7);
    M2C_FIELD(gx, u32 *, 0x238) = reg;
}

void fn_803140A0(u32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x23C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x23C), arg0, 12, 18, 19);
    M2C_FIELD(gx, u32 *, 0x24C) &= ~0x3000;
}

void fn_803140C0(u32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg;

    reg = M2C_FIELD(gx, u32 *, 0x23C);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 0, 30, 30);
    M2C_FIELD(gx, u32 *, 0x23C) = reg;
    reg = M2C_FIELD(gx, u32 *, 0x24C);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0, 0, 30, 30);
    M2C_FIELD(gx, u32 *, 0x24C) = reg;
}

void fn_803141C0(u8 *arg0, u32 arg1) {
    extern void *__GXData;
    void *gx;
    u32 reg0;
    u32 reg1;
    u32 reg2;

    reg0 = 0;
    reg0 = __rlwimi(reg0, arg0[0], 0, 24, 31);
    reg0 = __rlwimi(reg0, arg0[3], 8, 16, 23);
    reg0 = __rlwimi(reg0, 0x4F, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg0;
    reg1 = 0;
    reg1 = __rlwimi(reg1, arg0[2], 0, 24, 31);
    reg1 = __rlwimi(reg1, arg0[1], 8, 16, 23);
    reg1 = __rlwimi(reg1, 0x50, 24, 0, 7);
    reg2 = 0;
    reg2 = __rlwimi(reg2, arg1, 0, 8, 31);
    reg2 = __rlwimi(reg2, 0x51, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = reg1;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80314430(s32 arg0) {
    extern void *__GXData;
    ((struct { u8 pad[0x23C]; u32 a : 23; u32 b : 2; u32 c : 7; } *)__GXData)->b = arg0;
}

void fn_803146F0(void) {
    extern void *__GXData;
    void *gx;
    u32 reg0 = 0x550003FF;
    u32 reg1 = 0x560003FF;

    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg0;
    gx = __GXData;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80314730(void *arg0, f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    M2C_FIELD(arg0, f32 *, 0x10) = farg0;
    M2C_FIELD(arg0, f32 *, 0x14) = farg1;
    M2C_FIELD(arg0, f32 *, 0x18) = farg2;
    M2C_FIELD(arg0, f32 *, 0x1C) = farg3;
    M2C_FIELD(arg0, f32 *, 0x20) = farg4;
    M2C_FIELD(arg0, f32 *, 0x24) = farg5;
}

void fn_80314820(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x28) = farg0;
    M2C_FIELD(arg0, f32 *, 0x2C) = farg1;
    M2C_FIELD(arg0, f32 *, 0x30) = farg2;
}

void fn_80314830(void *arg0, f32 farg0, f32 farg1, f32 farg2) {
    M2C_FIELD(arg0, f32 *, 0x34) = (f32) -farg0;
    M2C_FIELD(arg0, f32 *, 0x38) = (f32) -farg1;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) -farg2;
}

void fn_80314850(void *arg0, s32 *arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) *arg1;
}

void fn_80314860(void *arg0, u32 arg1) {
    extern void *__GXData;
    register u8 *obj = arg0;
    register volatile u32 *fifo = (volatile u32 *) 0xCC008000;
    register volatile __vec2x32float__ *dst;
    register __vec2x32float__ a, b, c, d, e, f;
    u32 color;
    u32 hdr;

    hdr = ((31 - __cntlzw(arg1)) & 7) << 4;
    *(volatile u8 *) fifo = 0x10;
    *fifo = hdr + 0x600 | 0xF0000;
    dst = (volatile __vec2x32float__ *) fifo;
    color = M2C_FIELD(obj, u32 *, 0xC);
    f = *(__vec2x32float__ *) (obj + 0x10);
    e = *(__vec2x32float__ *) (obj + 0x18);
    d = *(__vec2x32float__ *) (obj + 0x20);
    c = *(__vec2x32float__ *) (obj + 0x28);
    b = *(__vec2x32float__ *) (obj + 0x30);
    a = *(__vec2x32float__ *) (obj + 0x38);
    *fifo = 0;
    *fifo = 0;
    *fifo = 0;
    *fifo = color;
    *dst = f;
    *dst = e;
    *dst = d;
    *dst = c;
    *dst = b;
    *dst = a;
    M2C_FIELD(__GXData, u16 *, 2) = 1;
}

M2C_UNK fn_80314AA0(M2C_UNK arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 4, 25, 27);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x01000004;
}

M2C_UNK fn_80314AD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    extern void *__GXData;
    u32 reg;
    u32 idx;
    void *gx;

    reg = 0;
    idx = arg0 & 3;
    reg = __rlwimi(reg, arg1, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 0, 31, 31);
    reg = __rlwimi(reg, arg2, 6, 25, 25);
    if (arg6 == 0) {
        arg5 = 0;
    }
    reg = __rlwimi(reg, arg5, 7, 23, 24);
    reg = __rlwimi(reg, arg6 != 2, 9, 22, 22);
    reg = __rlwimi(reg, arg6 != 0, 10, 21, 21);
    reg = __rlwimi(reg, arg4, 2, 26, 29);
    reg = __rlwimi(reg, arg4, 7, 17, 20);
    gx = __GXData;
    M2C_FIELD((u8 *) gx + idx * 4, u32 *, 0xB8) = reg;
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x1000 << idx;
    if (arg0 == 4) {
        M2C_FIELD(gx, u32 *, 0xC0) = reg;
        M2C_FIELD(gx, u32 *, 0x5FC) |= 0x5000;
    } else if (arg0 == 5) {
        M2C_FIELD(gx, u32 *, 0xC4) = reg;
        M2C_FIELD(gx, u32 *, 0x5FC) |= 0xA000;
    }
}

void fn_80314CB0(s32 fmt, s32 wd, s32 ht, s32 *rowTiles, s32 *colTiles, s32 *cmpTiles) {
    s32 x;
    s32 y;

    switch (fmt) {
    case 0x0:
    case 0x8:
    case 0xE:
    case 0x20:
    case 0x30:
        x = 3;
        y = 3;
        break;
    case 0x1:
    case 0x2:
    case 0x9:
    case 0x11:
    case 0x22:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2A:
    case 0x39:
    case 0x3A:
        x = 3;
        y = 2;
        break;
    case 0x3:
    case 0x4:
    case 0x5:
    case 0x6:
    case 0xA:
    case 0x13:
    case 0x16:
    case 0x23:
    case 0x2B:
    case 0x2C:
    case 0x3C:
        x = 2;
        y = 2;
        break;
    default:
        y = 0;
        x = 0;
        break;
    }
    if (wd == 0) {
        wd = 1;
    }
    if (ht == 0) {
        ht = 1;
    }
    *rowTiles = (wd + (1 << x) - 1) >> x;
    *colTiles = (ht + (1 << y) - 1) >> y;
    *cmpTiles = (fmt == 6 || fmt == 0x16) ? 2 : 1;
}

M2C_UNK fn_80314F80(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    M2C_UNK fn_80314D70(void *, s32, s32, s32, s32, s32, s32, s32);

    fn_80314D70(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
    M2C_FIELD(arg0, s32 *, 0x18) = arg8;
    M2C_FIELD(arg0, u8 *, 0x1F) &= ~2;
}

void fn_803150E0(s32 *arg0,s32 arg1,s32 arg2) {
 ((GXPairBits *)arg0)->first=arg1;
 ((GXPairBits *)arg0)->second=arg2;
}

void fn_80315100(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
}

M2C_UNK fn_80315110(u32 *arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_8056F808[8];
    u32 reg = *arg0;

    reg = __rlwimi(reg, (arg2 - 1) == 0, 4, 27, 27);
    *arg0 = reg;
    reg = __rlwimi(reg, lbl_8056F808[arg1], 5, 24, 26);
    *arg0 = reg;
}

void fn_80315140(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

s32 fn_80315150(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

u16 fn_80315160(void *arg0) {
    return (u16) ((M2C_FIELD(arg0, s32 *, 8) & 0x3FF) + 1);
}

u16 fn_80315180(void *arg0) {
    return (u16) ((((u32) M2C_FIELD(arg0, u32 *, 8) >> 0xAU) & 0x3FF) + 1);
}

s32 fn_803151A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_803151B0(s32 *arg0) {
    return *arg0 & 3;
}

s32 fn_803151C0(u32 *arg0) {
    return ((u32) *arg0 >> 2U) & 3;
}

s32 fn_803151D0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x1F) & 1;
}

M2C_UNK fn_80315350(u8 *arg0, s32 arg1) {
    M2C_UNK fn_803151E0(u8 *, s32, s32);
    extern void *__GXData;
    s32 tlut = M2C_FIELD(__GXData, s32 (**)(u8 *), 0x518)(arg0);

    fn_803151E0(arg0, tlut, arg1);
}

M2C_UNK fn_803153B0(u32 *arg0, u32 arg1, s32 arg2, u16 arg3) {
    u32 reg4 = arg0[1];
    u32 reg0;

    reg4 = __rlwimi(reg4, arg1 >> 5, 0, 8, 31);
    reg0 = 0;
    reg0 = __rlwimi(reg0, arg2, 10, 20, 21);
    M2C_FIELD(arg0, u16 *, 8) = arg3;
    reg4 = __rlwimi(reg4, 0x64, 24, 0, 7);
    arg0[0] = reg0;
    arg0[1] = reg4;
}

void fn_803153E0(void *arg0, s32 arg1) {
    extern void *__GXData;
    void __GXFlushTextureState(void);
    void *gx = __GXData;
    u32 *p;
    u32 reg;

    p = ((u32 *(*)(s32)) M2C_FIELD(gx, void **, 0x51C))(arg1);
    __GXFlushTextureState();
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(arg0, u32 *, 4);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = p[0];
    __GXFlushTextureState();
    reg = __rlwimi(M2C_FIELD(arg0, u32 *, 0), p[0], 0, 22, 31);
    p[1] = reg;
    p[2] = M2C_FIELD(arg0, u32 *, 4);
    p[3] = M2C_FIELD(arg0, u32 *, 8);
    M2C_FIELD(arg0, u32 *, 0) = reg;
}

void GXInitTexCacheRegion(void *arg0, u8 arg1, u32 arg2, s32 arg3, u32 arg4, s32 arg5) {
    u32 reg;

    switch (arg3) {
    case 0:
        arg3 = 3;
        break;
    case 1:
        arg3 = 4;
        break;
    case 2:
        arg3 = 5;
        break;
    }
    reg = 0;
    reg = __rlwimi(reg, arg2, 27, 17, 31);
    reg = __rlwimi(reg, arg3, 15, 14, 16);
    reg = __rlwimi(reg, arg3, 18, 11, 13);
    M2C_FIELD(arg0, u32 *, 0) = reg;
    switch (arg5) {
    case 0:
        arg3 = 3;
        break;
    case 1:
        arg3 = 4;
        break;
    case 2:
        arg3 = 5;
        break;
    case 3:
        arg3 = 0;
        break;
    }
    reg = 0;
    reg = __rlwimi(reg, arg4, 27, 17, 31);
    reg = __rlwimi(reg, arg3, 15, 14, 16);
    reg = __rlwimi(reg, arg3, 18, 11, 13);
    M2C_FIELD(arg0, u8 *, 0xC) = arg1;
    M2C_FIELD(arg0, u8 *, 0xD) = 1;
    M2C_FIELD(arg0, u32 *, 4) = reg;
}

void GXInitTlutRegion(u32 *arg0, u32 arg1, u32 arg2) {
    u32 reg = 0;

    reg = __rlwimi(reg, arg1 - 0x80000, 23, 22, 31);
    reg = __rlwimi(reg, arg2, 10, 11, 21);
    reg = __rlwimi(reg, 0x65, 24, 0, 7);
    *arg0 = reg;
}

void fn_80315550(void) {
    void __GXFlushTextureState(void);

    __GXFlushTextureState();
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = 0x66001000;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = 0x66001100;
    __GXFlushTextureState();
}

s32 fn_803155A0(s32 arg0) {
    extern void *__GXData;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(__GXData, s32 *, 0x518);
    M2C_FIELD(__GXData, s32 *, 0x518) = arg0;
    return temp_r3;
}

s32 fn_803155C0(s32 arg0){
 extern void *__GXData;
 s32 temp=M2C_FIELD(__GXData,s32 *,0x51C);
 M2C_FIELD(__GXData,s32 *,0x51C)=arg0;
 return temp;
}

void fn_803155E0(u32 arg0, u32 arg1) {
    extern void *__GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x104];
        u32 suTs0[8];
        u32 suTs1[8];
        u8 pad148[0x41C];
        u32 tImage0[8];
        u32 tMode0[8];
    } *gx;
    u32 w;
    u32 h;
    u32 s_bias;
    u32 t_bias;

    gx = __GXData;
    w = gx->tImage0[arg0] & 0x3FF;
    h = (gx->tImage0[arg0] >> 10) & 0x3FF;
    gx->suTs0[arg1] = __rlwimi(gx->suTs0[arg1], w, 0, 16, 31);
    gx->suTs1[arg1] = __rlwimi(gx->suTs1[arg1], h, 0, 16, 31);
    s_bias = (gx->tMode0[arg0] & 3) == 1;
    t_bias = ((gx->tMode0[arg0] >> 2) & 3) == 1;
    gx->suTs0[arg1] = __rlwimi(gx->suTs0[arg1], s_bias, 16, 15, 15);
    gx->suTs1[arg1] = __rlwimi(gx->suTs1[arg1], t_bias, 16, 15, 15);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->suTs0[arg1];
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->suTs1[arg1];
    gx->bpSentNot = 0;
}

void fn_80315B30(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, u8 arg8, s32 arg9) {
    extern void *__GXData;
    void *gx;
    u32 reg;
    s32 id = arg0 + 0x10;

    reg = 0;
    reg = __rlwimi(reg, arg1, 0, 30, 31);
    reg = __rlwimi(reg, arg2, 2, 28, 29);
    reg = __rlwimi(reg, arg3, 4, 25, 27);
    reg = __rlwimi(reg, arg9, 7, 23, 24);
    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    reg = __rlwimi(reg, arg4, 9, 19, 22);
    reg = __rlwimi(reg, arg5, 13, 16, 18);
    reg = __rlwimi(reg, arg6, 16, 13, 15);
    reg = __rlwimi(reg, arg8, 19, 12, 12);
    reg = __rlwimi(reg, arg7, 20, 11, 11);
    reg = __rlwimi(reg, id, 24, 0, 7);
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

M2C_UNK fn_80315EB0(M2C_UNK arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0, 16, 13, 15);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 6;
}

void fn_80315ED0(s32 arg0) {
    void fn_80315B30(s32, s32, s32, s32, s32, s32, s32, s32, u8, s32);

    fn_80315B30(arg0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}

void fn_80315F20(void) {

}

void __GXSetIndirectMask(u32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x174) = __rlwimi(M2C_FIELD(gx, u32 *, 0x174), arg0, 0, 24, 31);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x174);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void __GXFlushTextureState(void) {
    extern void *__GXData;
    void *gx;

    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x174);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80315F90(s32 arg0, s32 arg1) {
    typedef struct {
        u32 a[5];
        u32 b[5];
        u32 c[5];
        u32 d[5];
    } Tbl;
    extern Tbl lbl_80422730;
    extern void *__GXData;
    Tbl *tbl = &lbl_80422730;
    void *gx;
    u8 *regs;
    u32 *a;
    u32 *b;
    u32 reg;

    if (arg0 == 0) {
        a = &tbl->a[arg1];
        b = &tbl->c[arg1];
    } else {
        a = &tbl->b[arg1];
        b = &tbl->d[arg1];
    }
    gx = __GXData;
    regs = (u8 *) gx + arg0 * 4;
    reg = M2C_FIELD(regs, u32 *, 0x180) & 0xFF000000;
    reg = __rlwimi(reg, *a, 0, 8, 31);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(regs, u32 *, 0x180) = reg;
    reg = M2C_FIELD(regs, u32 *, 0x1C0) & 0xFF00000F;
    reg = __rlwimi(reg, *b, 0, 8, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(regs, u32 *, 0x1C0) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316030(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = ((struct { u8 pad[0x180]; u32 tev[16]; } *) gx)->tev[arg0];

    reg = __rlwimi(reg, arg1, 12, 16, 19);
    reg = __rlwimi(reg, arg2, 8, 20, 23);
    reg = __rlwimi(reg, arg3, 4, 24, 27);
    reg = __rlwimi(reg, arg4, 0, 28, 31);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    ((struct { u8 pad[0x180]; u32 tev[16]; } *) gx)->tev[arg0] = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316070(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *__GXData;
    void *gx = __GXData;
    void *p = (u8 *) gx + arg0 * 4;
    u32 reg = M2C_FIELD(p, u32 *, 0x1C0);

    reg = __rlwimi(reg, arg1, 13, 16, 18);
    reg = __rlwimi(reg, arg2, 10, 19, 21);
    reg = __rlwimi(reg, arg3, 7, 22, 24);
    reg = __rlwimi(reg, arg4, 4, 25, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(p, u32 *, 0x1C0) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_803160B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 *p = (u32 *) ((u8 *) gx + arg0 * 4 + 0x180);
    u32 reg = *p;

    reg = __rlwimi(reg, arg1, 18, 13, 13);
    if (arg1 <= 1) {
        reg = __rlwimi(reg, arg3, 20, 10, 11);
        reg = __rlwimi(reg, arg2, 16, 14, 15);
    } else {
        reg = __rlwimi(reg, arg1, 19, 10, 11);
        reg |= 0x30000;
    }
    reg = __rlwimi(reg, arg4, 19, 12, 12);
    reg = __rlwimi(reg, arg5, 22, 8, 9);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    *p = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316110(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 *p = (u32 *) ((u8 *) gx + arg0 * 4 + 0x1C0);
    u32 reg = *p;

    reg = __rlwimi(reg, arg1, 18, 13, 13);
    if (arg1 <= 1) {
        reg = __rlwimi(reg, arg3, 20, 10, 11);
        reg = __rlwimi(reg, arg2, 16, 14, 15);
    } else {
        reg = __rlwimi(reg, arg1, 19, 10, 11);
        reg |= 0x30000;
    }
    reg = __rlwimi(reg, arg4, 19, 12, 12);
    reg = __rlwimi(reg, arg5, 22, 8, 9);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    *p = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316170(s32 arg0, u32 *arg1) {
    extern void *__GXData;
    u32 color = *arg1;
    u32 reg;
    u32 reg2;
    void *gx;

    reg = (arg0 * 2 + 0xE0) << 24;
    reg = __rlwimi(reg, color, 8, 24, 31);
    reg = __rlwimi(reg, color, 12, 12, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    reg2 = (arg0 * 2 + 0xE1) << 24;
    gx = __GXData;
    reg2 = __rlwimi(reg2, color, 24, 24, 31);
    reg2 = __rlwimi(reg2, color, 28, 12, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg2;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_803161D0(s32 arg0, u32 *arg1) {
    extern void *__GXData;
    u32 reg0;
    u32 reg1;
    u32 w0 = arg1[0];
    u32 w1 = arg1[1];

    reg0 = (arg0 * 2 + 0xE0) << 24;
    reg0 = __rlwimi(reg0, w0, 16, 21, 31);
    reg0 = __rlwimi(reg0, w1, 12, 9, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg0;
    reg1 = (arg0 * 2 + 0xE1) << 24;
    reg1 = __rlwimi(reg1, w1, 16, 21, 31);
    reg1 = __rlwimi(reg1, w0, 12, 9, 19);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_80316240(s32 arg0, u32 *arg1) {
    extern void *__GXData;
    u32 reg0;
    u32 reg1;
    u32 color = *arg1;

    reg0 = (arg0 * 2 + 0xE0) << 24;
    reg0 = __rlwimi(reg0, color, 8, 24, 31);
    reg0 = __rlwimi(reg0, color, 12, 12, 19);
    reg0 = __rlwimi(reg0, 8, 20, 8, 11);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg0;
    reg1 = (arg0 * 2 + 0xE1) << 24;
    reg1 = __rlwimi(reg1, color, 24, 24, 31);
    reg1 = __rlwimi(reg1, color, 28, 12, 19);
    reg1 = __rlwimi(reg1, 8, 20, 8, 11);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_803162A0(u32 arg0, u32 arg1) {
    extern void *__GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x1FC];
        u32 tevKsel[8];
    } *gx;
    u32 *reg;

    gx = __GXData;
    reg = &gx->tevKsel[arg0 >> 1];
    if (arg0 & 1) {
        *reg = __rlwimi(*reg, arg1, 14, 13, 17);
    } else {
        *reg = __rlwimi(*reg, arg1, 4, 23, 27);
    }
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = *reg;
    gx->bpSentNot = 0;
}

void fn_803162F0(u32 arg0, u32 arg1) {
    extern void *__GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x1FC];
        u32 tevKsel[8];
    } *gx;
    u32 *reg;

    gx = __GXData;
    reg = &gx->tevKsel[arg0 >> 1];
    if (arg0 & 1) {
        *reg = __rlwimi(*reg, arg1, 19, 8, 12);
    } else {
        *reg = __rlwimi(*reg, arg1, 9, 18, 22);
    }
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = *reg;
    gx->bpSentNot = 0;
}

void fn_80316340(u32 arg0, u32 arg1, u32 arg2) {
    extern void *__GXData;
    struct {
        u8 pad0[2];
        u16 bpSentNot;
        u8 pad4[0x1BC];
        u32 tevKsel[8];
    } *gx;
    u32 reg;

    gx = __GXData;
    reg = gx->tevKsel[arg0];
    reg = __rlwimi(reg, arg1, 0, 30, 31);
    reg = __rlwimi(reg, arg2, 2, 28, 29);
    gx->tevKsel[arg0] = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = gx->tevKsel[arg0];
    gx->bpSentNot = 0;
}

void fn_80316380(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    extern void *__GXData;
    u32 *kcol;
    s32 idx1 = arg0 * 2 + 1;
    s32 idx0 = arg0 * 2;
    void *gx = __GXData;

    kcol = (u32 *) ((u8 *) gx + 0x200);
    kcol[idx0] = __rlwimi(kcol[idx0], arg1, 0, 30, 31);
    kcol[idx0] = __rlwimi(kcol[idx0], arg2, 2, 28, 29);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = kcol[idx0];
    kcol[idx1] = __rlwimi(kcol[idx1], arg3, 0, 30, 31);
    kcol[idx1] = __rlwimi(kcol[idx1], arg4, 2, 28, 29);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = kcol[idx1];
    M2C_FIELD(gx, u16 *, 2) = 0;
}

M2C_UNK fn_80316400(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, M2C_UNK arg4) {
    extern void *__GXData;
    void *gx;
    u32 reg;

    reg = 0xF3000000;
    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg4, 8, 16, 23);
    reg = __rlwimi(reg, arg0, 16, 13, 15);
    *(volatile u8 *) 0xCC008000 = 0x61;
    gx = __GXData;
    reg = __rlwimi(reg, arg3, 19, 10, 12);
    reg = __rlwimi(reg, arg2, 22, 8, 9);
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316440(s32 arg0, s32 arg1, s32 arg2) {
    extern void *__GXData;
    void *gx;
    u32 reg;
    u32 reg1;
    s32 fmt;

    reg = 0;
    reg = __rlwimi(reg, arg2, 0, 8, 31);
    reg = __rlwimi(reg, 0xF4, 24, 0, 7);
    switch (arg1) {
    case 17:
        fmt = 0;
        break;
    case 19:
        fmt = 1;
        break;
    case 22:
        fmt = 2;
        break;
    default:
        fmt = 2;
        break;
    }
    reg1 = 0;
    reg1 = __rlwimi(reg1, fmt, 0, 30, 31);
    reg1 = __rlwimi(reg1, arg0, 2, 28, 29);
    reg1 = __rlwimi(reg1, 0xF5, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    gx = __GXData;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg1;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316630(s32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0 - 1, 10, 18, 21);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 4;
}

void fn_803169A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0 == 3, 11, 20, 20);
    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg0 == 2, 1, 30, 30);
    reg = __rlwimi(reg, arg3, 12, 16, 19);
    reg = __rlwimi(reg, arg1, 8, 21, 23);
    reg = __rlwimi(reg, arg2, 5, 24, 26);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_803169F0(u32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0, 3, 28, 28);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A20(s32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x220);

    reg = __rlwimi(reg, arg0, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A50(s32 arg0, s32 arg1, s32 arg2) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x228);

    reg = __rlwimi(reg, arg0, 0, 31, 31);
    reg = __rlwimi(reg, arg1, 1, 28, 30);
    reg = __rlwimi(reg, arg2, 4, 27, 27);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x228) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316A90(u32 arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x22C) = __rlwimi(M2C_FIELD(gx, u32 *, 0x22C), arg0, 6, 25, 25);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x22C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316AC0(s32 arg0, s32 arg1) {
    extern void *__GXData;
    extern u32 lbl_804227A8[8];
    void *gx = __GXData;
    u32 reg;
    u32 old;

    reg = M2C_FIELD(gx, u32 *, 0x22C);
    old = reg;
    reg = __rlwimi(reg, lbl_804227A8[arg0], 0, 29, 31);
    reg = __rlwimi(reg, arg1, 3, 26, 28);
    M2C_FIELD(gx, u32 *, 0x22C) = reg;
    if (old != reg) {
        *(volatile u8 *) 0xCC008000 = 0x61;
        *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x22C);
        M2C_FIELD(gx, u32 *, 0x254) = __rlwimi(M2C_FIELD(gx, u32 *, 0x254), arg0 == 2, 9, 22, 22);
        M2C_FIELD(gx, u32 *, 0x5FC) |= 4;
    }
    if (lbl_804227A8[arg0] == 4) {
        M2C_FIELD(gx, u32 *, 0x224) = __rlwimi(__rlwimi(M2C_FIELD(gx, u32 *, 0x224), arg0 - 4, 9, 21, 22), 0x42, 24, 0, 7);
        *(volatile u8 *) 0xCC008000 = 0x61;
        *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x224);
    }
    M2C_FIELD(gx, u16 *, 2) = 0;
}

M2C_UNK fn_80316B70(M2C_UNK arg0) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = __rlwimi(M2C_FIELD(gx, u32 *, 0x220), arg0, 2, 29, 29);

    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x220) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316BA0(s8 *arg0){
 extern void *__GXData;
 *arg0=(M2C_FIELD(__GXData,u32 *,0x220)>>2)&1;
}

M2C_UNK fn_80316BC0(M2C_UNK arg0, M2C_UNK arg1) {
    extern void *__GXData;
    void *gx = __GXData;
    u32 reg = M2C_FIELD(gx, u32 *, 0x224);

    reg = __rlwimi(reg, arg1, 0, 24, 31);
    reg = __rlwimi(reg, arg0, 8, 23, 23);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(gx, u32 *, 0x224) = reg;
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80316BF0(s32 arg0, s32 arg1) {
    extern void *__GXData;
    u32 reg;

    reg = __rlwimi(__rlwimi(__rlwimi(0, arg1, 0, 31, 31), arg0, 1, 30, 30), 0x44, 24, 0, 7);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

#pragma push
#pragma dont_inline on
void fn_80316C30(u32 arg0, u32 arg1) {
    extern void *__GXData;
    void __GXFlushTextureState(void);
    void *gx = __GXData;

    ((struct { u8 pad[0x7C]; u32 a : 9; u32 b : 1; u32 c : 22; } *) gx)->b = arg1;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x7C);
    __GXFlushTextureState();
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = arg0 | 0x68000000;
    __GXFlushTextureState();
}

void fn_80316CA0(s32 arg0, s32 arg1) {
    void fn_80312F50(void);
    M2C_UNK fn_80312060(void *);
    void fn_80312FB0(void);
    void fn_80313770(void);
    M2C_UNK GXSetCPUFifo(void *);
    void *memcpy(void *, const void *, u32);
    extern void *__GXData;
    void *gx;
    void *fifo;

    gx = __GXData;
    fifo = lbl_804E6AA8;
    if (M2C_FIELD(gx, s32 *, 0x5FC) != 0) {
        fn_80313770();
    }
    if (M2C_FIELD(gx, u8 *, 0x5F9) != 0) {
        memcpy(lbl_804E6B28, gx, 0x600);
    }
    M2C_FIELD(fifo, s32 *, 0) = arg0;
    M2C_FIELD(fifo, s32 *, 4) = arg0 + arg1 - 4;
    M2C_FIELD(fifo, s32 *, 8) = arg1;
    M2C_FIELD(fifo, s32 *, 0x1C) = 0;
    M2C_FIELD(fifo, s32 *, 0x14) = arg0;
    M2C_FIELD(fifo, s32 *, 0x18) = arg0;
    M2C_FIELD(gx, u8 *, 0x5F8) = 1;
    fn_80312F50();
    fn_80312060(lbl_804E7128);
    GXSetCPUFifo(lbl_804E6AA8);
    fn_80312FB0();
}
s32 fn_80316D60(void) {
    void fn_80312F50(void);
    M2C_UNK fn_80312060(void *);
    u8 fn_80312100(void *);
    s32 fn_803120F0(void *);
    M2C_UNK GXSetCPUFifo(void *);
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    void *memcpy(void *, const void *, u32);
    extern void *__GXData;
    void *gx;
    void *gx2;
    u8 empty;
    M2C_UNK level;
    s32 fifo;

    fn_80312F50();
    fn_80312060(lbl_804E6AA8);
    empty = fn_80312100(lbl_804E6AA8);
    GXSetCPUFifo(lbl_804E7128);
    gx = __GXData;
    if (M2C_FIELD(gx, u8 *, 0x5F9) != 0) {
        level = OSDisableInterrupts();
        gx2 = __GXData;
        fifo = M2C_FIELD(gx2, s32 *, 8);
        memcpy(gx2, lbl_804E6B28, 0x600);
        M2C_FIELD(gx2, s32 *, 8) = fifo;
        OSRestoreInterrupts(level);
    }
    M2C_FIELD(gx, u8 *, 0x5F8) = 0;
    if (empty == 0) {
        return fn_803120F0(lbl_804E6AA8);
    }
    return 0;
}
#pragma pop
void fn_80316E10(s32 arg0, s32 arg1) {
    extern void *__GXData;
    void fn_80313770(void);
    void fn_80313B40(void);
    void *gx = *(void *const *)&__GXData;

    if (M2C_FIELD(gx, s32 *, 0x5FC) != 0) {
        fn_80313770();
    }
    if (M2C_FIELD(gx, s32 *, 0) == 0) {
        fn_80313B40();
    }
    *(volatile u8 *)0xCC008000 = 0x40;
    *(volatile s32 *)0xCC008000 = arg0;
    *(volatile s32 *)0xCC008000 = arg1;
}

void fn_80316E90(void) {
    extern void *__GXData;
    const void *gx = __GXData;
    const __vec2x32float__ *src = (const __vec2x32float__ *)((u8 *)gx + 0x52C);
    volatile __vec2x32float__ *dst = (volatile __vec2x32float__ *)0xCC008000;
    __vec2x32float__ a, b, c;

    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x61020;
    a = src[0];
    b = src[1];
    c = src[2];
    *dst = a;
    *dst = b;
    *dst = c;
    *(volatile u32 *)0xCC008000 = M2C_FIELD(gx, u32 *, 0x528);
}

void fn_80316EE0(const f32 *mtx, s32 arg1) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, s32 *, 0x528) = arg1;
    M2C_FIELD(gx, f32 *, 0x52C) = mtx[0];
    M2C_FIELD(gx, f32 *, 0x534) = mtx[5];
    M2C_FIELD(gx, f32 *, 0x53C) = mtx[10];
    M2C_FIELD(gx, f32 *, 0x540) = mtx[11];
    if (arg1 == 1) {
        M2C_FIELD(gx, f32 *, 0x530) = mtx[3];
        M2C_FIELD(gx, f32 *, 0x538) = mtx[7];
    } else {
        M2C_FIELD(gx, f32 *, 0x530) = mtx[2];
        M2C_FIELD(gx, f32 *, 0x538) = mtx[6];
    }
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x08000000;
}

void fn_80316F50(f32 *arg0) {
    extern void *__GXData;
    extern const f32 lbl_80575498;
    void *gx;
    s32 type;
    __vec2x32float__ a, b, c;

    type = (*arg0 == lbl_80575498) ? 0 : 1;
    gx = __GXData;
    M2C_FIELD(gx, s32 *, 0x528) = type;
    a = *(__vec2x32float__ *)(arg0 + 1);
    b = *(__vec2x32float__ *)(arg0 + 3);
    c = *(__vec2x32float__ *)(arg0 + 5);
    M2C_FIELD(gx, __vec2x32float__ *, 0x52C) = a;
    M2C_FIELD(gx, __vec2x32float__ *, 0x534) = b;
    M2C_FIELD(gx, __vec2x32float__ *, 0x53C) = c;
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x08000000;
}

M2C_UNK fn_80316FA0(M2C_UNK *arg0, M2C_UNK arg1) {
    register __vec2x32float__ *src = (__vec2x32float__ *)arg0;
    register volatile __vec2x32float__ *dst;
    register __vec2x32float__ a, b, c, d, e, f;

    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = (arg1 * 4) | 0xB0000;
    dst = (volatile __vec2x32float__ *)0xCC008000;
    a = *src;
    b = src[1];
    c = src[2];
    d = src[3];
    e = src[4];
    f = src[5];
    *dst = a;
    *dst = b;
    *dst = c;
    *dst = d;
    *dst = e;
    *dst = f;
}

void fn_80316FF0(const f32 *arg0, u32 arg1) {
    const __vec2x32float__ *src = (const __vec2x32float__ *)arg0;
    volatile __vec2x32float__ *dst = (volatile __vec2x32float__ *)0xCC008000;
    __vec2x32float__ a = src[0];
    f32 b = arg0[2];
    __vec2x32float__ c = src[2];
    f32 d = arg0[6];
    __vec2x32float__ e = src[4];
    f32 f = arg0[10];

    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = (arg1 * 3 + 0x400) | 0x80000;
    *dst = a;
    *(volatile f32 *)0xCC008000 = b;
    *dst = c;
    *(volatile f32 *)0xCC008000 = d;
    *dst = e;
    *(volatile f32 *)0xCC008000 = f;
}

M2C_UNK fn_80317050(M2C_UNK arg0) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, u32 *, 0x80) = __rlwimi(M2C_FIELD(gx, u32 *, 0x80), arg0, 0, 26, 31);
    M2C_FIELD(gx, u32 *, 0x5FC) |= 0x04000000;
}

void fn_80317070(const f32 *arg0, u32 arg1, s32 arg2) {
    const __vec2x32float__ *src = (const __vec2x32float__ *)arg0;
    volatile __vec2x32float__ *dst = (volatile __vec2x32float__ *)0xCC008000;
    u32 addr;
    s32 count;

    if (arg1 >= 0x40) {
        addr = (arg1 - 0x40) * 4 + 0x500;
    } else {
        addr = arg1 * 4;
    }
    if (arg2 == 1) {
        count = 8;
    } else {
        count = 12;
    }
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = addr | ((count - 1) << 16);
    if (arg2 == 0) {
        WriteMTXPS4x3(src, dst);
    } else {
        __vec2x32float__ a = src[0];
        __vec2x32float__ b = src[1];
        __vec2x32float__ c = src[2];
        __vec2x32float__ d = src[3];
        *dst = a;
        *dst = b;
        *dst = c;
        *dst = d;
    }
}

void fn_80317130(void) {
    extern void *__GXData;
    extern const f32 lbl_8057549C;
    extern const f32 lbl_805754A0;
    void *gx = __GXData;
    f32 oz, sz, ox, oy, sy, hh, left, half, sx, zmin, zmax;

    half = lbl_8057549C;
    sx = M2C_FIELD(gx, f32 *, 0x54C) * half;
    left = M2C_FIELD(gx, f32 *, 0x544);
    hh = M2C_FIELD(gx, f32 *, 0x550) * half;
    sy = -M2C_FIELD(gx, f32 *, 0x550) * half;
    ox = lbl_805754A0 + (left + sx);
    oy = lbl_805754A0 + (M2C_FIELD(gx, f32 *, 0x548) + hh);
    zmin = M2C_FIELD(gx, f32 *, 0x554) * M2C_FIELD(gx, f32 *, 0x560);
    zmax = M2C_FIELD(gx, f32 *, 0x558) * M2C_FIELD(gx, f32 *, 0x560);
    sz = zmax - zmin;
    oz = zmax + M2C_FIELD(gx, f32 *, 0x55C);
    *(volatile u8 *)0xCC008000 = 0x10;
    *(volatile u32 *)0xCC008000 = 0x5101A;
    *(volatile f32 *)0xCC008000 = sx;
    *(volatile f32 *)0xCC008000 = sy;
    *(volatile f32 *)0xCC008000 = sz;
    *(volatile f32 *)0xCC008000 = ox;
    *(volatile f32 *)0xCC008000 = oy;
    *(volatile f32 *)0xCC008000 = oz;
}

void fn_803171C0(f32 farg0, f32 farg1, f32 farg2, f32 farg3, f32 farg4, f32 farg5) {
    extern void *__GXData;
    void *gx = __GXData;

    M2C_FIELD(gx, f32 *, 0x544) = farg0;
    M2C_FIELD(gx, f32 *, 0x548) = farg1;
    M2C_FIELD(gx, f32 *, 0x54C) = farg2;
    M2C_FIELD(gx, f32 *, 0x550) = farg3;
    M2C_FIELD(gx, f32 *, 0x554) = farg4;
    M2C_FIELD(gx, f32 *, 0x558) = farg5;
    M2C_FIELD(gx, s32 *, 0x5FC) |= 0x10000000;
}

void fn_803171F0(void *arg0) {
    extern void *__GXData;
    struct V { __vec2x32float__ a, b, c; } *dst = arg0;
    __vec2x32float__ c;
    __vec2x32float__ b;
    __vec2x32float__ a;

    a = M2C_FIELD(__GXData, __vec2x32float__ *, 0x544);
    b = M2C_FIELD(__GXData, __vec2x32float__ *, 0x54C);
    c = M2C_FIELD(__GXData, __vec2x32float__ *, 0x554);
    dst->a = a;
    dst->b = b;
    dst->c = c;
}

void fn_80317210(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    extern void *__GXData;
    void *gx;
    u32 top;
    u32 left;
    u32 reg;

    gx = __GXData;
    top = arg1 + 0x156;
    left = arg0 + 0x156;
    reg = M2C_FIELD(gx, u32 *, 0x148);
    reg = __rlwimi(reg, top, 0, 21, 31);
    reg = __rlwimi(reg, left, 12, 9, 19);
    M2C_FIELD(gx, u32 *, 0x148) = reg;
    reg = M2C_FIELD(gx, u32 *, 0x14C);
    reg = __rlwimi(reg, top + arg3 - 1, 0, 21, 31);
    reg = __rlwimi(reg, left + arg2 - 1, 12, 9, 19);
    M2C_FIELD(gx, u32 *, 0x14C) = reg;
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x148);
    *(volatile u8 *) 0xCC008000 = 0x61;
    *(volatile u32 *) 0xCC008000 = M2C_FIELD(gx, u32 *, 0x14C);
    M2C_FIELD(gx, u16 *, 2) = 0;
}

void fn_80317280(s32 arg0, s32 arg1) {
    extern void *__GXData;
    u32 reg;

    *(volatile u8 *) 0xCC008000 = 0x61;
    arg1 += 0x156;
    arg0 += 0x156;
    reg = 0;
    reg = (reg & ~0x3FF) | (((u32) arg0 >> 1) & 0x3FF);
    reg = (reg & ~0xFFC00) | ((arg1 << 9) & 0xFFC00);
    reg = (reg & ~0xFF000000) | 0x59000000;
    *(volatile u32 *) 0xCC008000 = reg;
    M2C_FIELD(__GXData, u16 *, 2) = 0;
}

void fn_803172C0(u32 arg0) {
    extern void *__GXData;
    void *gx;
    u32 val;

    *(volatile u8 *) 0xCC008000 = 0x10;
    gx = __GXData;
    val = arg0;
    *(volatile u32 *) 0xCC008000 = 0x1005;
    *(volatile u32 *) 0xCC008000 = val;
    M2C_FIELD(gx, u16 *, 2) = 1;
}

void fn_803172F0(s32 arg0) {
    extern void *__GXData;
    volatile u32 *pipe = (volatile u32 *) 0xCC008000;
    void *gx;

    gx = __GXData;
    if (arg0 < 5) {
        *(volatile u8 *) pipe = 8;
        *(volatile u8 *) pipe = 0x30;
        *pipe = M2C_FIELD(gx, u32 *, 0x80);
        *(volatile u8 *) pipe = 0x10;
        *pipe = 0x1018;
        *pipe = M2C_FIELD(gx, u32 *, 0x80);
    } else {
        *(volatile u8 *) pipe = 8;
        *(volatile u8 *) pipe = 0x40;
        *pipe = M2C_FIELD(gx, u32 *, 0x84);
        *(volatile u8 *) pipe = 0x10;
        *pipe = 0x1019;
        *pipe = M2C_FIELD(gx, u32 *, 0x84);
    }
    M2C_FIELD(gx, u16 *, 2) = 1;
}

void fn_80317BA0(void) {
    extern void *__cpReg;
    M2C_FIELD(__cpReg, s16 *, 4) = 4;
}

void fn_80317BB0(void *arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2) {
    f32 v;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, f32 *, 4) = farg0;
    M2C_FIELD(arg0, f32 *, 8) = farg1;
    M2C_FIELD(arg0, f32 *, 0x10) = farg2;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    v = arg1 == 1 ? (f32) (f64) farg0 : (f32) (f64) farg1;
    M2C_FIELD(arg0, f32 *, 0xC) = v;
}

void fn_80317BF0(void *arg0) {
    f32 var_f0;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) == 1) {
        var_f0 = M2C_FIELD(arg0, f32 *, 4);
    } else {
        var_f0 = M2C_FIELD(arg0, f32 *, 8);
    }
    M2C_FIELD(arg0, f32 *, 0xC) = var_f0;
}

void fn_80317D60(void *arg0) {
    extern u8 lbl_804228D8[];
    M2C_FIELD(arg0, u8 **, 0) = lbl_804228D8;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
}

void *fn_80317D80(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80317DC0(void *arg0) {
    struct It { void *p; } it, end;
    s32 flag;
    void *list;

    if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
        ((VSlots *) arg0)->s01();
        flag = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), f32 *, 0x10) = M2C_FIELD(arg0, f32 *, 0xC);
    } else {
        flag = 0;
    }
    list = M2C_FIELD(arg0, void **, 0x20);
    it.p = M2C_FIELD(list, void **, 0x10);
    end.p = (u8 *) list + 0x10;
    while (it.p != end.p) {
        M2C_FIELD(it.p, VSlots **, 8)->s20(M2C_FIELD(arg0, void **, 0x24), flag, 0);
        it.p = M2C_FIELD(it.p, void **, 0);
    }
}
#pragma cplusplus reset
s32 fn_80318250(void) {
    return 1;
}

u8 fn_80318260(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + arg1), u8 *, 4);
}

void fn_80318270(void) {

}

void fn_80318280(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 4);

    if (child != NULL) {
        CallSlot00(child);
    }
}

void fn_803182A0(void) {

}

s32 fn_803182B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x20);
}

void fn_803182C0(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD((arg0 + arg1), s8 *, 4) = arg2;
}

void fn_803182D0(void) {

}

void fn_803182E0(void) {

}

#pragma cplusplus on
extern "C" void *fn_803182F0(VGroup *arg0, s32 arg1) {
    void *fn_803312E0(void *, void *);
    void fn_80331270(void *, void *);
    M2C_UNK fn_803427E0(s32, s32);
    M2C_UNK fn_8000D810(void *);
    extern u8 lbl_80422A68[];
    void *p;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0) = lbl_80422A68;
        for (p = fn_803312E0(&arg0->list, NULL); p != NULL; p = fn_803312E0(&arg0->list, NULL)) {
            fn_80331270(&arg0->list, p);
            if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
                fn_803427E0(M2C_FIELD(arg0, s32 *, 0x14), (s32)p);
            } else {
                fn_8000D810(p);
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_803183B0(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v01();
    }
}
#pragma cplusplus reset

void fn_80318420(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 5) = 0;
    M2C_FIELD(arg0, s8 *, 6) = 0;
    M2C_FIELD(arg0, s8 *, 7) = 0;
    M2C_FIELD(arg0, s8 *, 8) = 0;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    M2C_FIELD(arg0, s8 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 0xB) = 0;
}

void fn_80318520(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
}

void fn_80318530(struct VGroup *arg0, u32 arg1) {
    void *fn_803312E0(void *, void *);
    void fn_80331270(void *, void *);
    M2C_UNK fn_803427E0(s32, s32);
    M2C_UNK fn_8000D810(void *);
    void *p;

    for (p = fn_803312E0(&arg0->list, NULL); p != NULL; p = fn_803312E0(&arg0->list, p)) {
        if (M2C_FIELD(p, u32 *, 4) == arg1) {
            break;
        }
    }
    fn_80331270(&arg0->list, p);
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        fn_803427E0(M2C_FIELD(arg0, s32 *, 0x14), (s32) p);
    } else {
        fn_8000D810(p);
    }
}

s32 fn_803185D0(void *arg0, u32 arg1) {
    return M2C_FIELD(fn_80331300((u8 *) arg0 + 8, arg1), s32 *, 4);
}

u8 fn_803187B0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0x24);
}

void fn_803187C0(void *arg0, s32 arg1, void *arg2) {
    if (arg1 & M2C_FIELD(arg0, s32 *, 0x1C)) {
        M2C_FIELD(arg0, f32 *, 0xC) = (f32) M2C_FIELD(arg2, f32 *, 0);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) M2C_FIELD(arg2, f32 *, 4);
        M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg2, f32 *, 8);
        M2C_FIELD(arg0, s8 *, 0x18) = 1;
    }
}

#pragma cplusplus on
extern "C" void fn_803187F0(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v02();
    }
}
#pragma cplusplus reset

void fn_80318860(void) {

}

#pragma cplusplus on
extern "C" void fn_80318870(VGroup *arg0) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v04();
    }
}
#pragma cplusplus reset

void fn_803188E0(void) {

}

#pragma cplusplus on
extern "C" void fn_803188F0(VGroup *arg0, s32 arg1) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        M2C_FIELD(fn_80331300(&arg0->list, i), VNode **, 4)->v18(arg1);
    }
}
#pragma cplusplus reset
void fn_80318970(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x24) = arg1;
}

void *fn_80318AE0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_80318B20(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80318B60(VNode *arg0, void *arg1) {
    extern s32 lbl_804E71A8[];
    void *t;

    lbl_804E71A8[0] = 0;
    t = M2C_FIELD(arg1, void **, 0x10);
    arg0->v21((u8 *) t + 0x10);
}

extern "C" void fn_80318B90(VNode *arg0, void *arg1) {
    arg0->v21(M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}
#pragma cplusplus reset
void fn_80318E50(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
}

void *fn_80318E60(void) {
    extern u8 lbl_804E73C0[720];

    return &lbl_804E73C0;
}

#pragma cplusplus on
extern "C" void fn_80318E70(VNode *arg0, void *arg1) {
    arg0->v22(M2C_FIELD(arg1, u8 **, 0x10) + 0x10);
}

extern "C" s32 fn_80318FB0(VLookup *arg0, u32 arg1) {
    u32 i;

    for (i = 0; i < arg0->count; i++) {
        void *e = fn_80331300(&arg0->list, i);
        if (M2C_FIELD(e, u32 *, 0) == arg1) {
            return M2C_FIELD(e, s32 *, 4);
        }
    }
    return 0;
}

#pragma cplusplus reset
s32 fn_80319230(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_803194D0(void *arg0) {
    return M2C_FIELD(arg0, u8 *, 0xCF) & 1;
}

s32 fn_803194E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

void fn_803195D0(void) {

}

void fn_803195E0(void) {

}

s32 fn_803195F0(void) {
    return 0;
}

void fn_80319600(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
}

void fn_80319610(void) {

}

s32 fn_80319620(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void fn_80319630(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 4) = arg1;
    if (arg1 != NULL) {
        CallSlot01Arg(arg1, arg0);
    }
}

void fn_80319660(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

s32 fn_80319670(void) {
    return 0;
}

void fn_80319680(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
}

void fn_803198B0(void) {
    extern void *lbl_804E7338[];
    s32 fn_8034B500(void);
    s32 fn_802C3C40(s32);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    void *obj;
    s32 handle;

    obj = lbl_804E7338[fn_8034B500()];
    handle = M2C_FIELD(obj, s32 *, 0);
    if (fn_802C3C40(handle) != 0) {
        fn_802C3C90(handle, 3, 0);
    }
    M2C_FIELD(obj, u8 *, 0x41) = 0;
}

void *fn_80319920(void *arg0, s32 arg1, s32 arg2) {
    extern const f32 lbl_803D8060[];
    extern u8 lbl_804E71B0[];
    M2C_UNK OSCreateAlarm(void *);
    struct Alarm {
        u8 x[0x30];
    };
    struct AlarmTable {
        u8 a[8];
        struct Alarm b[4];
        struct Alarm c[4];
        void *d[4];
    };
    struct AlarmTable *t = (struct AlarmTable *)lbl_804E71B0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, u8 *, 0x1C) = 0;
    M2C_FIELD(arg0, f32 *, 4) = lbl_803D8060[0];
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, u8 *, 0x40) = 0;
    M2C_FIELD(arg0, u8 *, 0x41) = 0;
    M2C_FIELD(arg0, u8 *, 0x44) = 1;
    if (arg1 < 4) {
        t->a[arg1] = 0;
        OSCreateAlarm(&t->b[arg1]);
        OSCreateAlarm(&t->c[arg1]);
        t->d[arg1] = arg0;
    }
    return arg0;
}

void *fn_803199E0(void *arg0, s32 arg1) {
    extern u8 lbl_804E71B8[];
    extern u8 lbl_804E7278[];
    M2C_UNK fn_8034B0C0(void *);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8034B0C0(lbl_804E71B8 + M2C_FIELD(arg0, s32 *, 0) * 0x30);
        fn_8034B0C0(lbl_804E7278 + M2C_FIELD(arg0, s32 *, 0) * 0x30);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80319A60(void *arg0) {
    M2C_UNK fn_802C2ED0(s32, s32);
    M2C_UNK fn_802C2F60(s32, s32);
    M2C_UNK fn_802C2DB0(s32, void *);
    void fn_80319690(void);
    void fn_803197A0(void);
    s32 sp8[4];

    fn_802C7410(0);
    M2C_FIELD(arg0, s32 *, 0x24) = fn_802C2ED0(M2C_FIELD(arg0, s32 *, 0), (s32)fn_80319690);
    fn_802C7410(1);
    M2C_FIELD(arg0, s32 *, 0x28) = fn_802C2F60(M2C_FIELD(arg0, s32 *, 0), (s32)fn_803197A0);
    M2C_FIELD(arg0, u8 *, 0x44) = 1;
    switch (fn_802C2DB0(M2C_FIELD(arg0, s32 *, 0), sp8)) {
    case 0:
        M2C_FIELD(arg0, u8 *, 0x40) = 1;
        break;
    case -1:
        M2C_FIELD(arg0, u8 *, 0x40) = 0;
        break;
    }
}

void fn_80319B00(void *arg0) {
    M2C_UNK fn_802C2ED0(s32, s32);
    M2C_UNK fn_802C2F60(s32, s32);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);

    fn_802C3C90(M2C_FIELD(arg0, s32 *, 0), 1, 0);
    fn_802C7410(0);
    fn_802C2ED0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x24));
    fn_802C7410(1);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    fn_802C2F60(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x28));
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}

void fn_80319D10(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void fn_80319D30(void *arg0) {
    extern const f32 lbl_803D8064[];
    extern const f32 lbl_803D8068[];

    M2C_FIELD(arg0, f32 *, 8) = lbl_803D8064[0];
    M2C_FIELD(arg0, f32 *, 0xC) = lbl_803D8068[0];
}

void fn_80319D50(void *arg0) {
    void fn_8031AA20(void *, s32);
    fn_8031AA20(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0));
}

void fn_80319D60(void) {

}

void fn_80319D70(void *arg0, f32 farg0) {
    M2C_FIELD(arg0, f32 *, 4) = farg0;
}

void fn_80319D80(void *arg0, s32 arg1) {
    u64 OSGetTime();
    s32 fn_802C3C40(s32);
    void fn_8031AAB0(void *, s32, s32, s8);
    extern const f32 lbl_803D806C[];
    f32 val;

    if (M2C_FIELD(arg0, u8 *, 0x41) == 0) {
        val = M2C_FIELD(arg0, f32 *, 4);
        fn_8031AAB0(M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0), arg1, (s8) (lbl_803D806C[0] * val));
        if (fn_802C3C40(M2C_FIELD(arg0, s32 *, 0)) != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x42) == 0) {
                M2C_FIELD(arg0, u64 *, 0x30) = OSGetTime();
            }
            M2C_FIELD(arg0, u8 *, 0x42) = 1;
            M2C_FIELD(arg0, s8 *, 0x43) = 0;
        }
    }
}

s32 fn_80319E20(void *arg0, s32 arg1) {
    s32 fn_8031AB50(s32, s32);

    if (fn_8031AB50(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0)) == 0) {
        return 0;
    }
    return fn_8031AB70(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0), arg1);
}

void fn_80319E80(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x42) = 0;
    M2C_FIELD(arg0, s8 *, 0x43) = 0;
}

void fn_8031A0D0(void *arg0) {
    M2C_UNK fn_8031ABA0(s32, s32);
    fn_8031ABA0(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0));
}

void fn_8031A0E0(void) {

}

void fn_8031A0F0(void *arg0) {
    M2C_UNK fn_802C3350(s32, s32);
    s32 fn_8031AB50(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0) < 4 && M2C_FIELD(arg0, u8 *, 0x44) != 0 &&
        fn_8031AB50(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0)) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 1;
        fn_802C3350(M2C_FIELD(arg0, s32 *, 0), 1);
    }
}

#pragma push
#pragma auto_inline off
void fn_8031A160(void *arg0) {
    M2C_UNK fn_802C3350(s32, s32);

    if (M2C_FIELD(arg0, s32 *, 0) < 4 && M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 0;
        fn_802C3350(M2C_FIELD(arg0, s32 *, 0), 0);
    }
}
#pragma pop

s32 fn_8031A190(void *arg0, s32 arg1) {
    s32 fn_802C3130(s32, s32, void *);
    s32 fn_8031AB50(s32, s32);
    void fn_8031A220(s32, s32);
    s32 chan;

    chan = M2C_FIELD(arg0, s32 *, 0);
    if (chan >= 4) {
        return -2;
    }
    if (fn_8031AB50(M2C_FIELD(arg0, s32 *, 0x20), chan) != 0 || M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
        return -2;
    }
    return fn_802C3130(M2C_FIELD(arg0, s32 *, 0), arg1, fn_8031A220);
}

void fn_8031A220(s32 arg0, s32 arg1) {
    extern u8 lbl_804E71B0[];

    if (arg1 == 0 && arg0 < 4) {
        lbl_804E71B0[arg0] = 1;
    }
}

u8 fn_8031A250(s32 *arg0) {
    extern u8 lbl_804E71B0[];
    s32 chan;

    chan = *arg0;
    if (chan >= 4) {
        return 0;
    }
    return lbl_804E71B0[chan];
}

void fn_8031A280(s32 *arg0) {
    extern u8 lbl_804E71B0[];
    s32 chan;

    chan = *arg0;
    if (chan < 4) {
        lbl_804E71B0[chan] = 0;
    }
}

void fn_8031A510(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = -1;
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x128) = -1;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
    M2C_FIELD(arg0, s32 *, 0x190) = -1;
}

void *fn_8031A540(void *arg0, s32 arg1) {
    M2C_UNK OSCreateAlarm(void *);
    s32 fn_802D3A00(s32, void *);
    extern u8 lbl_80422B90[];
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    M2C_FIELD(arg0, void **, 0x1F0) = lbl_80422B90;
    lbl_804E7348[0] = arg0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x1EC) = fn_802D3A00(arg1, (u8 *) arg0 + 0x1D0) != 0;
    } else {
        M2C_FIELD(arg0, u8 *, 0x1EC) = 0;
    }
    OSCreateAlarm((u8 *) arg0 + 0x1A0);
    p = arg0;
    for (i = 0; i < 4; i++) {
        OSCreateAlarm(p);
        M2C_FIELD(p, s32 *, 0x50) = 0;
        M2C_FIELD(p, s32 *, 0x58) = -1;
        M2C_FIELD(p, u8 *, 0x5C) = 1;
        M2C_FIELD(p, u8 *, 0x62) = 1;
        p += 0x68;
    }
    return arg0;
}

void *fn_8031A600(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8034B0C0(void *);
    extern u8 lbl_80422B90[];
    extern void *lbl_804E7348[];
    u8 *p;
    s32 i;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x1F0) = lbl_80422B90;
        lbl_804E7348[0] = NULL;
        M2C_FIELD(arg0, u8 *, 0x1EC) = 0;
        fn_8034B0C0((u8 *) arg0 + 0x1A0);
        p = arg0;
        for (i = 0; i < 4; i++) {
            fn_8034B0C0(p);
            p += 0x68;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8031A790(void *arg0) {
    M2C_UNK fn_8034B0C0(void *);
    s32 i;

    fn_8034B0C0((u8 *)arg0 + 0x1A0);
    for (i = 0; i < 4; i++) {
        fn_8034B0C0(arg0);
        arg0 = (u8 *)arg0 + 0x68;
    }
}

void fn_8031A7F0(void) {
    s32 fn_8034B500(void);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    extern u8 fn_8031A820[];

    fn_802C3C90(fn_8034B500(), 1, (M2C_UNK) fn_8031A820);
}

void fn_8031A900(void) {
    s32 fn_8034B500(void);
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    extern u8 fn_8031A930[];

    fn_802C3C90(fn_8034B500(), 4, (M2C_UNK) fn_8031A930);
}

void fn_8031AA20(void *arg0, s32 arg1) {
    M2C_UNK fn_802C3C90(s32, M2C_UNK, M2C_UNK);
    extern u8 fn_8031A820[];
    void *ch;

    if (M2C_FIELD(arg0, u8 *, 0x1EC) != 0) {
        fn_802C3C90(arg1, 1, (M2C_UNK) fn_8031A820);
        ch = (u8 *) arg0 + arg1 * 0x68;
        M2C_FIELD(ch, s32 *, 0x30) = 0;
        M2C_FIELD(ch, s32 *, 0x34) = 0;
        M2C_FIELD(ch, s32 *, 0x38) = 0;
        M2C_FIELD(ch, s32 *, 0x3C) = 0;
        M2C_FIELD(ch, s32 *, 0x40) = 0;
        M2C_FIELD(ch, s32 *, 0x44) = 0;
        M2C_FIELD(ch, s32 *, 0x48) = 0;
        M2C_FIELD(ch, s32 *, 0x4C) = 0;
        M2C_FIELD(ch, u8 *, 0x5C) = 1;
        M2C_FIELD(ch, u8 *, 0x62) = 0;
    }
}

void fn_8031AAB0(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK fn_802D3D50(void *, s32, void *);
    u8 sp8[0x10];
    s32 addr;
    s32 len;
    void *ch;

    if (M2C_FIELD(arg0, u8 *, 0x1EC) != 0) {
        fn_802D3D50((u8 *) arg0 + 0x1D0, arg2, sp8);
        addr = fn_802D41F0(sp8);
        len = fn_802D4210(sp8);
        fn_802D4220(sp8);
        ch = (u8 *) arg0 + arg1 * 0x68;
        M2C_FIELD(ch, u8 *, 0x5E) = 0;
        M2C_FIELD(ch, s32 *, 0x58) = arg2;
        M2C_FIELD(ch, s32 *, 0x54) = len;
        M2C_FIELD(ch, s8 *, 0x5D) = arg3;
        M2C_FIELD(ch, s32 *, 0x50) = addr;
    }
}

s32 fn_8031AB50(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), s32 *, 0x50) != 0;
}

int fn_8031AB70(s32 arg0, s32 arg1, s32 arg2) {
    s32 p = arg0 + arg1 * 0x68;

    if (M2C_FIELD(p, s32 *, 0x50) != 0 && arg2 == M2C_FIELD(p, s32 *, 0x58)) {
        return 1;
    }
    return 0;
}

s32 fn_8031ABA0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x68)), u8 *, 0x62) != 0;
}

void fn_8031AD60(void) {
    extern void *lbl_804E7350[];
    M2C_UNK fn_80350F70(void *, M2C_UNK, M2C_UNK);
    void (*cb)(void);

    if (lbl_804E7350[0] != NULL) {
        fn_80350F70((u8 *) lbl_804E7350[0] + 0x14680, 1, 0);
        cb = M2C_FIELD(lbl_804E7350[0], void (**)(void), 0x14348);
        if (cb != NULL) {
            cb();
        }
    }
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8031B350() {
    extern void *lbl_804E7350[];
    M2C_UNK fn_8031B3F0(void);
    M2C_UNK fn_80337E70(void);
    M2C_UNK fn_803396B0(void);
    M2C_UNK fn_8033B100(void);
    M2C_UNK fn_80351120(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80353F50(void *, M2C_UNK);
    M2C_UNK fn_8035C5D0(s32);

    if (lbl_804E7350[0] != NULL) {
        fn_8031B3F0();
        fn_8035C5D0(M2C_FIELD(lbl_804E7350[0], s32 *, 0x14348));
        fn_80351120((u8 *) lbl_804E7350[0] + 0x14680, 8, 1);
        fn_80353F50((u8 *) lbl_804E7350[0] + 0x14368, 0);
        fn_8033B100();
        fn_803396B0();
        fn_80337E70();
        lbl_804E7350[0] = NULL;
    }
}
#pragma pop

#pragma push
#pragma auto_inline off
void fn_8031B3E0(void) {

}
#pragma pop

void fn_8031B6E0(void) {
    M2C_UNK fn_80337E90();
    fn_80337E90();
}

void *fn_8031B6F0(s32 arg0) {
    void *fn_803427D0(s32, s32);
    extern u8 lbl_80422F5C[];

    return fn_803427D0(*(s32 *) lbl_80422F5C, arg0);
}

void fn_8031B700(s32 arg0) {
    M2C_UNK fn_803427E0(s32, s32);
    extern u8 lbl_80422F5C[];

    fn_803427E0(*(s32 *) lbl_80422F5C, arg0);
}

void fn_8031B830(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031C0F0(void);
    M2C_UNK fn_80342100(s32);
    extern u8 lbl_80422F5C[];
    void *obj;
    s32 state;

    obj = M2C_FIELD(fn_8031C140(), void **, 4);
    fn_8031C0F0();
    if (M2C_FIELD(obj, s32 *, 0x3C) != 0) {
        state = 0;
    } else {
        state = 2;
        if (M2C_FIELD(obj, s32 *, 0x10) != 0) {
            state = 1;
        }
    }
    if (state == 1) {
        fn_80342100(M2C_FIELD(*(void **) lbl_80422F5C, s32 *, 4));
    }
}

void fn_8031B8A0(void) {
    M2C_UNK OSRegisterVersion(s32);
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031CBB0(M2C_UNK);
    extern u8 lbl_80422F58[];

    OSRegisterVersion(*(s32 *) lbl_80422F58);
    fn_8031CBB0(fn_8031C140());
}

void fn_8031B8D0(s32 arg0) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031D5F0(M2C_UNK, s32);
    M2C_UNK fn_80323C00();

    fn_8031D5F0(fn_8031C140(), arg0);
    fn_80323C00(fn_8031C140());
}

void fn_8031B910(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031F500(void);

    fn_8031C140();
    fn_8031F500();
}

void fn_8031B940(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_80323C00();

    fn_8031C140();
    fn_80323C00();
}

void fn_8031B970(s32 arg0) {
    s32 fn_8031C140();
    M2C_UNK fn_80323C20(s32, s32);

    fn_80323C20(fn_8031C140(), arg0);
}

void fn_8031B9B0(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_80323E10(void);

    fn_8031C140();
    fn_80323E10();
}

u8 fn_8031B9E0(void) {
    M2C_UNK fn_8031C140(void);

    return M2C_FIELD(fn_8031C140(), u8 *, 0x90);
}

void fn_8031BA10(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_8031B150(s32, s32, s32);

    fn_8031C140();
    fn_8031B150(arg0, arg1, arg2);
}

void fn_8031BA70(void) {
    M2C_UNK fn_8031B350();
    fn_8031B350();
}

void fn_8031BA80(void) {
    M2C_UNK fn_8031C140(void);
    M2C_UNK fn_80324000();

    fn_8031C140();
    fn_80324000();
}

#pragma dont_inline on
void fn_8031BAB0(void) {
    M2C_UNK fn_80312380(M2C_UNK, M2C_UNK);
    void fn_803127D0(void);
    M2C_UNK fn_80312810(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80312EA0(M2C_UNK);
    M2C_UNK fn_80314AA0(M2C_UNK);
    M2C_UNK fn_80314AD0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80315EB0(M2C_UNK);
    void fn_80316070(s32, s32, s32, s32, s32);
    M2C_UNK fn_80316400(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    M2C_UNK fn_803164D0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
    void fn_803169A0(s32, s32, s32, s32);
    void fn_80316A20(s32);
    void fn_80316A50(s32, s32, s32);
    M2C_UNK fn_80316FA0(M2C_UNK *, M2C_UNK);
    M2C_UNK fn_80317050(M2C_UNK);
    M2C_UNK fn_80345F00(M2C_UNK *);
    M2C_UNK sp8[12];

    fn_80313CE0(0);
    fn_80345F00(sp8);
    fn_80316FA0(sp8, 0);
    fn_80317050(0);
    fn_803127D0();
    fn_80312380(9, 1);
    fn_80312810(0, 9, 0, 4, 0);
    fn_80314AA0(1);
    fn_80314AD0(4, 0, 0, 0, 0, 0, 2);
    fn_80314AD0(5, 0, 0, 0, 0, 0, 2);
    fn_80312EA0(0);
    fn_80316630(1);
    fn_803164D0(0, 0xFF, 0xFF, 0xFF);
    fn_80316030(0, 0xF, 0xF, 0xF, 2);
    fn_803160B0(0, 0, 0, 0, 1, 0);
    fn_80316070(0, 7, 7, 7, 1);
    fn_80316110(0, 0, 0, 0, 1, 0);
    fn_80316400(7, 0, 1, 7, 0);
    fn_803169A0(1, 4, 5, 5);
    fn_80316A20(0);
    fn_80316A50(0, 7, 0);
    fn_80314430(0);
    fn_80315EB0(0);
    fn_80316380(0, 0, 1, 2, 3);
    fn_80316340(0, 0, 0);
}

void *fn_8031C030(void *arg0, s32 arg1) {
    M2C_UNK fn_803310D0(void *, s32);
    M2C_UNK fn_8032B820(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if ((char *) arg0 + 0x24 != NULL) {
            fn_803310D0((char *) arg0 + 0x24, 0);
        }
        fn_8032B820(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_8031C0A0(s32 arg0) {
    extern M2C_UNK lbl_804E7368[24];
    void *fn_8031BC70(void *, s32);
    void *p = fn_8031B6F0(0x7A0);

    if (p != NULL) {
        if (p != NULL) {
            p = fn_8031BC70(p, arg0);
        }
        *(void **) lbl_804E7368 = p;
    }
}

M2C_UNK fn_8031C0F0(void) {
    extern M2C_UNK lbl_804E7368[24];
    M2C_UNK fn_8031BD80(void *, s32);

    fn_8031BD80(*(void **) lbl_804E7368, -1);
    fn_8031B700(*(s32 *) lbl_804E7368);
    *(s32 *) lbl_804E7368 = 0;
}

#pragma dont_inline reset

M2C_UNK fn_8031C140(void) {
    extern M2C_UNK lbl_804E7368[24];
    return (M2C_UNK) *(M2C_UNK **) lbl_804E7368;
}

void fn_8031CB20(void *arg0) {
    s32 i = 0;
    s32 col = 0;
    s32 quoted = 0;
    u16 *str = M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 **, 8);
    s32 row = 0;

    for (; str[i] != 0; i++) {
        if (str[i] == 0x22) {
            if (quoted == 0) {
                M2C_FIELD((u8 *) arg0 + col * 0x18 + row * 4, u16 **, 0xBC) = &str[i + 1];
                quoted = 1;
                col++;
                if (col == 10) {
                    col = 0;
                    row++;
                }
            } else {
                quoted = 0;
            }
        }
    }
}

void fn_8031F750(void) {
    M2C_UNK fn_8034B500(void);
    void fn_8031A160(void *);

    fn_8031A160((void *) fn_8034B500());
}

void fn_8031F850(s32 arg0, s32 arg1) {
    extern M2C_UNK lbl_804E7368[24];
    void (*cb)(s32, s32);

    if (arg0 == 1) {
        M2C_FIELD(*(void **) lbl_804E7368, u8 *, 0x92) = 1;
    }
    cb = M2C_FIELD(*(void **) lbl_804E7368, void (**)(s32, s32), 0x20C);
    if (cb != NULL) {
        cb(arg0, arg1);
    }
}

s32 fn_80323B50(void *arg0, void *arg1) {
    s32 fn_8021C530(void *, s32);
    extern s32 lbl_80422FF8[];
    extern s32 lbl_804238F8[];
    s32 *q;
    s32 *p;
    s32 n;
    s32 result;
    void *key;
    s32 j;
    s32 i;

    n = M2C_FIELD(arg0, s32 *, 0xC);
    key = (char *) arg1 + 0xB4;
    result = -1;
    p = lbl_80422FF8;
    for (i = 0; i < n; p++, i++) {
        if (fn_8021C530(key, *p) == 0) {
            result = i;
            break;
        }
    }
    q = lbl_804238F8;
    for (j = 0; j < 10; j++) {
        if (fn_8021C530(key, *q) == 0) {
            result = j + n;
            break;
        }
        q++;
    }
    return result;
}

M2C_UNK fn_80323C00(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0x12) {
        return -1;
    }
    return M2C_FIELD(arg0, s32 *, 0xB8);
}

#pragma cplusplus on
extern "C" M2C_UNK fn_80320D60(s32, s32, void *);
extern "C" M2C_UNK fn_80321BB0(s32, s32);
extern "C" M2C_UNK fn_80322680(s32, s32);
extern "C" void fn_80323D50(void *arg0, s32 arg1, u32 arg2, void *arg3) {
    s32 c;
    s32 d;

    c = M2C_FIELD(arg0, VHolder **, 4)->getValue()->getValue();
    d = M2C_FIELD(arg0, s32 *, 8);
    switch (arg2) {
    case 1:
        fn_80320D60(d, c, arg3);
        break;
    case 2:
        fn_80321BB0(d, c);
        break;
    case 0:
        if (M2C_FIELD(arg3, s32 *, 0x10) & 0x800) {
            fn_80322680(d, c);
        }
        break;
    }
}
#pragma cplusplus reset

M2C_UNK fn_80324000(void *arg0) {
    M2C_UNK fn_80319E90(s32);
    s32 i;

    fn_8031B3E0();
    for (i = 0; i < 4; i++) {
        fn_80319E90(M2C_FIELD(arg0, s32 *, 0x2AC));
        arg0 = (char *) arg0 + 4;
    }
}
#pragma dont_inline off

u16 fn_80324310(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u16 *, 8);
}

void fn_80324320(void *arg0) {
    extern const f32 lbl_803D8420[];
    extern u8 lbl_80423C50[];

    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, f32 *, 0x10) = lbl_803D8420[0];
    M2C_FIELD(arg0, u8 **, 0) = lbl_80423C50;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
}

void *fn_80324360(void *arg0, s32 arg1) {
    extern u8 lbl_80423C50[];
    extern s32 lbl_804E73B8[];
    M2C_UNK fn_803427E0(s32, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        M2C_FIELD(arg0, u8 **, 0) = lbl_80423C50;
        if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
            fn_803427E0(lbl_804E73B8[0], M2C_FIELD(arg0, s32 *, 0x18));
        }
        if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
            fn_803427E0(lbl_804E73B8[0], M2C_FIELD(arg0, s32 *, 0x14));
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80324640(void *arg0, struct { u8 pad0[4]; u8 list[4]; } *arg1) {
    s32 fn_80325150(void *);
    M2C_UNK fn_8032A120(void *, void *);
    u8 *hdr;
    u8 *p;
    s32 *table;
    u16 i;

    i = 0;
    hdr = M2C_FIELD(arg0, u8 **, 0xC);
    table = (s32 *)(hdr + M2C_FIELD(hdr, s32 *, 0x10));
    for (; i < M2C_FIELD(p = M2C_FIELD(arg0, u8 **, 0xC), u16 *, 0xE); i++) {
        p += table[i];
        if (p[0x15] == 1 && fn_80325150(&arg1->list) != 0) {
            s32 off = i * 16;
            p = M2C_FIELD(arg0, u8 **, 0x18) + off;
            M2C_FIELD(p, void **, 8) = arg0;
            M2C_FIELD(p, u16 *, 0xC) = i;
            fn_8032A120(arg1, M2C_FIELD(arg0, u8 **, 0x18) + off);
        }
    }
}

void *fn_80324BC0(struct { u8 pad0[4]; void *next; } *arg0, u32 arg1) {
    void *p;

    for (p = arg0->next; p != &arg0->next; p = M2C_FIELD(p, void **, 0)) {
        if (arg1 == M2C_FIELD(p, u32 *, 8)) {
            return p;
        }
    }
    return NULL;
}

void *fn_80324E30(struct { u8 pad[0x20]; s32 unk20; s32 unk24; void *next; void *prev; } *arg0) {
    M2C_UNK fn_8032B860(void *);
    extern M2C_UNK lbl_80423CD8[5];
    void *list;

    fn_8032B860(arg0);
    list = &arg0->next;
    arg0->unk20 = 0;
    M2C_FIELD(arg0, void **, 0) = lbl_80423CD8;
    arg0->unk24 = 0;
    arg0->next = list;
    arg0->prev = list;
    return arg0;
}

s32 fn_80324E90(void *arg0, s32 arg1, void *arg2) {
    s32 fn_802D3A00(s32, void *);
    M2C_UNK fn_8021C474(void *, void *, s32);

    if (fn_802D3A00(arg1, (u8 *) arg0 + 4) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    fn_8021C474((u8 *) arg0 + 0x30, arg2, 0x7F);
    M2C_FIELD(arg0, u8 *, 0xAF) = 0;
    return 1;
}

void fn_80324F10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80324CE0(s32, s32, s32, s32, s32, s32);
    fn_80324CE0(arg0 + 4, arg0 + 0x30, arg1, arg2, arg3, arg1);
}

s32 fn_80324F30(void *arg0, void *arg1) {
    s32 fn_8021C530(void *, s32);
    struct It { void *p; } it, end;

    it.p = M2C_FIELD(arg0, void **, 0x28);
    end.p = (u8 *) arg0 + 0x28;
    while (it.p != end.p) {
        if (fn_8021C530(arg1, (s32) it.p + 8) == 0) {
            return M2C_FIELD(it.p, s32 *, 0x88);
        }
        it.p = M2C_FIELD(it.p, void **, 0);
    }
    return 0;
}

void *fn_80324FA0(void *arg0) {
    M2C_UNK fn_8032A2D0();
    extern u8 lbl_80423D50[];

    fn_8032A2D0();
    M2C_FIELD(arg0, u8 **, 0) = lbl_80423D50;
    return arg0;
}

void *fn_80324FE0(void *arg0, s32 arg1) {
    M2C_UNK fn_8032A3F0(void *, s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        fn_8032A3F0(arg0, 0);
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

#pragma cplusplus on
extern "C" void fn_80325CD0(u64 *, void *, s32 *);
extern "C" u64 fn_8032B1C0(VNode80325 *);
extern "C" void fn_80325040(VNode80325 *arg0, void *arg1) {
    s32 color;
    u64 ret;

    if ((M2C_FIELD(arg1, u8 *, 0x50) >> 3) & 1) {
        arg0->s22(arg1);
        color = 0xFF00FF;
        ret = fn_8032B1C0(arg0);
        fn_80325CD0(&ret, (u8 *) arg0 + 0x4C, &color);
    }
}
#pragma cplusplus reset
void *fn_803250B0(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);

    if ((arg0 != NULL) && (arg1 > 0)) {
        fn_8000D810(arg0);
    }
    return arg0;
}

void *fn_803250F0(void) {
    extern u8 lbl_804E7388[720];

    return &lbl_804E7388;
}

