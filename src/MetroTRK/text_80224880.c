/* Functions from 0x80224880 to 0x80229948, split off text_802160E4.src.c; the declarations above the first of them are the ones that file had before it. */
#include "common.h"
typedef struct {
    s32 size;
    u8 flag;
    u8 pad1[3];
    u8 code;
    u8 pad2[3];
    s32 id;
    u8 rest[0x30];
} TrkMsg80227B80;
static inline void TrkSend80227B80(s32 *buf, s32 code, s32 id) {
    extern s32 lbl_805700D0;
    M2C_UNK fn_80225864(s32 *, M2C_UNK, M2C_UNK, s32);
    *(u8 *)&buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *)&buf[2] = code;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    fn_80225864(buf, 0x40, code, id);
}
extern char lbl_8040C1A8[];
#include "stdarg.h"
static inline void TRKStoreByte(s32 addr, u8 b) {
    u32 base = (u32) addr & ~3;
    u32 offset = (u32) addr - base;
    u32 mask = 0xFF << ((3 - offset) * 8);
    u32 val = (u32) b << ((3 - offset) * 8);

    *(u32 *) base = (*(u32 *) base & ~mask) | (mask & val);
}
typedef struct TRKExcStatus { u32 a,b,c,d; } TRKExcStatus;
s32 fn_80229660(u64 *, u32, s32);
extern char lbl_8040C2D0[];
typedef struct TRKRingBuffer { u8 *read, *write, *base; u32 size, used, free; s32 lock; } TRKRingBuffer;
#pragma function_align 4
#pragma push
#pragma sdata_threshold 0
#pragma sbss_threshold 0
static u32 s_savedInfo[9];
static u8 s_saved28[8];
static u8 s_saved30[0x40];
#pragma pop
void fn_80292FDC(void);
typedef struct U64Pair {
    u64 a;
    u64 b;
} U64Pair;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Unk10;
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Unk10 unkC[6];
    s32 unk6C;
    s32 unk70;
} Unk74Sub;
typedef struct {
    u8 pad0[0x13BC];
    Unk74Sub unk13BC[3];
} Unk74Owner;
typedef struct {
    u8 data[0x74];
} Unk74;
typedef union {
    s32 word;
    struct {
        u32 unk0 : 8;
        u32 unk1 : 24;
    } bits;
} Unk4;
typedef struct {
    s32 start;
    s32 size;
} BufRange;
typedef struct {
    void (*func)(s32, u8 *);
    s32 arg;
} MsgHook;
extern u8 _current_locale[72];
static inline s32 ctypeLower2(s32 c, u8 *table) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return M2C_FIELD(table, u8 **, 0x10)[c];
}
static inline s32 ctypeLower(u8 *table, s32 c) {
    s32 out;

    out = 1;
    if ((u32) c <= 0xFF) {
        out = 0;
    }
    if (out != 0) {
        return c;
    }
    return M2C_FIELD(table, u8 **, 0x10)[c];
}
typedef struct TRKMessageBuffer {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ u8 data[0x888];
} TRKMessageBuffer;
typedef struct TRKBufferBody {
    /* 0x000 */ s32 isInUse;
    /* 0x004 */ s32 length;
    /* 0x008 */ u32 position;
    /* 0x00C */ u8 data[0x880];
} TRKBufferBody;
static inline s32 TRKAppendByte(TRKBufferBody *buffer, u8 value) {
    if (buffer->position >= 0x880) {
        return 0x301;
    }
    {
        u32 position = buffer->position;
        s32 length;
        buffer->data[position] = value;
        length = buffer->length;
        buffer->position = position + 1;
        buffer->length = length + 1;
    }
    return 0;
}
TRKMessageBuffer *TRKGetBuffer(u32 index);
s32 TRKDispatchMessage(TRKMessageBuffer *buf);
s32 TRKTargetSupportRequest(void);
s32 TRKGetNextEvent(void *arg0);
void TRKDestructEvent(void *arg0);
void TRKGetInput(void);
s32 TRKTargetContinue(void);
s32 TRKTargetInterrupt(s32 *arg0);
s32 TRKTargetStopped(void);
typedef struct HookCallback {
    /* 0x00 */ void (*fn)(s32);
    /* 0x04 */ s32 arg;
} HookCallback;
static inline void HookCallback_Invoke(HookCallback *cb) {
    cb->fn(cb->arg);
}
typedef struct HookState {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ volatile s32 depth;
    /* 0x08 */ volatile s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ HookCallback callbacks[2];
    /* 0x020 */ u8 message[0x100];
    /* 0x120 */ struct {
        void (*fn)(s32, void *);
        s32 arg;
    } report;
    /* 0x128 */ struct HookSlot {
        s32 (*fn)(s32);
        s32 arg;
        s32 unk8;
    } slots[8][6];
    /* 0x368 */ u8 pad368[0x40];
    /* 0x3A8 */ s32 running[8];
    /* 0x3C8 */ s32 counts[8];
    /* 0x3E8 */ HookCallback extra[2];
    /* 0x3F8 */ s32 unk3F8;
} HookState;
extern HookState lbl_80460E38;
static s32 lbl_80460E48[0x46];
static struct HookSlot s_slots[8][6];
static HookCallback lbl_804611A0[8];
static s32 s_running[8];
static s32 s_counts[8];
static inline void HookReport(HookState *state, const u8 *message) {
    void fn_80249920(s32, M2C_UNK, s32, s32);

    if (message == NULL) {
        state->report.fn(state->report.arg, NULL);
    } else {
        fn_80249920((s32) state->message, 0x100, (s32) message, 0xFF);
        if (state->report.fn != NULL) {
            state->report.fn(state->report.arg, state->message);
        }
    }
}
static inline s32 RunCallbacks(s32 type) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 (*fn)(s32);
    s32 arg;

    state = &lbl_80460E38;
    result = 0;
    slot = state->slots[type];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            state->running[type] = 1;
            result |= fn(arg);
            state->running[type] = 0;
        }
    }
    state->counts[type]++;
    return result;
}
static inline void HookCounts_Clear(s32 *counts) {
    counts[0] = 0;
    counts[1] = 0;
    counts[2] = 0;
    counts[3] = 0;
    counts[4] = 0;
    counts[5] = 0;
}
typedef struct SavedInfo {
    u32 words[9];
} SavedInfo;
typedef struct SavedState {
    /* 0x00 */ SavedInfo info;
    /* 0x24 */ u32 pad24;
    /* 0x28 */ u8 unk28[8];
    /* 0x30 */ u8 unk30[0x40];
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ u32 pad7C;
} SavedState;
typedef struct MslFile {
    /* 0x00 */ u32 handle;
    /* 0x04 */ u32 open_mode : 2;
    u32 io_mode : 3;
    u32 buffer_mode : 2;
    u32 file_kind : 3;
    u32 file_orientation : 2;
    u32 binary_io : 1;
    u32 pad4 : 19;
    /* 0x08 */ u32 io_state : 3;
    u32 free_buffer : 1;
    u32 pad8 : 4;
    /* 0x09 */ u8 eof;
    u8 error;
    /* 0x0C */ u8 unkC[0xC];
    /* 0x18 */ s32 position;
    /* 0x1C */ u8 *buffer;
    /* 0x20 */ u32 buffer_size;
    /* 0x24 */ u8 *buffer_ptr;
    /* 0x28 */ u32 buffer_len;
    /* 0x2C */ u32 buffer_alignment;
    /* 0x30 */ u32 saved_buffer_len;
    /* 0x34 */ s32 buffer_pos;
    /* 0x38 */ u8 unk38[8];
    /* 0x40 */ s32 (*write_fn)(u32, u8 *, u32 *, void *);
    /* 0x44 */ s32 (*close_fn)(u32);
    /* 0x48 */ void *ref_con;
    /* 0x4C */ struct MslFile *next_file;
} MslFile;
typedef struct CallbackPair {
    /* 0x0 */ void (*func0)(s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ void (*func1)(s32);
    /* 0xC */ s32 arg1;
} CallbackPair;
typedef struct FragmentInfo {
    /* 0x0 */ s32 exception_info;
    /* 0x4 */ s32 toc;
    /* 0x8 */ s32 active;
} FragmentInfo;
typedef struct DBCommTable {
    /* 0x00 */ void *unk0;
    /* 0x04 */ void (*unk4)(void);
    /* 0x08 */ void *unk8;
    /* 0x0C */ s32 (*unkC)(void);
    /* 0x10 */ s32 (*unk10)(void *, s32);
    /* 0x14 */ s32 (*unk14)(void *, s32);
    /* 0x18 */ void *unk18[4];
} DBCommTable;
extern DBCommTable gDBCommTable;
extern u8 TRK_Use_BBA;
static inline s32 TRKEnableTrace(void) {
    extern u8 gTRKCPUState[1072];
    extern u8 lbl_8044DF58[24];

    M2C_FIELD(lbl_8044DF58, s32 *, 0) = 1;
    M2C_FIELD(gTRKCPUState, u32 *, 0x1F8) = (M2C_FIELD(gTRKCPUState, u32 *, 0x1F8) | 0x400) & ~0x8000;
    return 0;
}
static inline void TRKStepDecrement(void) {
    extern u8 lbl_8044DF58[24];
    s32 *s = (s32 *)(u32)lbl_8044DF58;

    if (s[1] == 0) {
        s[2]--;
    }
}
static inline void TRKDoStep(void) {
    M2C_UNK TRKTargetSetStopped(M2C_UNK);
    s32 err = TRKEnableTrace();

    if (err == 0) {
        TRKStepDecrement();
    }
    TRKTargetSetStopped(0);
}
static inline s32 inline_8026DDDC(void *arg0) {
    extern void *lbl_80476178[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0) == 1) {
        return -1;
    }
    lbl_80476178[0] = arg0;
    return 0;
}
static inline void *inline_8026DE10(void) {
    extern void *lbl_80476174[];
    u8 *base = lbl_80476174[0];
    s32 count = M2C_FIELD(base, s32 *, 0xC);
    s32 *entry = (s32 *) (base + 0x10);
    s32 i;

    for (i = 0; i < count; i++) {
        if (*entry == 1) {
            return entry;
        }
        entry = (s32 *) ((u8 *) entry + 0x130);
    }
    return NULL;
}
static inline s32 inline_80272D28(void *arg0) {
    extern void *lbl_80477594[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        return -1;
    }
    lbl_80477594[0] = arg0;
    return 0;
}
static inline void *inline_8023D288(void *table, s8 *name) {
    extern s32 lbl_80454E2C[];
    s32 strncmp(void *, s8 *, s32);
    s32 count;
    s32 i;

    if (*name == 0) {
        return NULL;
    }
    count = lbl_80454E2C[0];
    for (i = 0; i < count; i++, table = (u8 *)table + 0x10) {
        if (strncmp(table, name, 0xC) == 0) {
            return table;
        }
    }
    return NULL;
}
typedef struct UnkInner8048A048 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
} UnkInner8048A048;
typedef struct Unk8048A038 {
    s32 unk0;
    s32 unk4;
    void *unk8;
    s32 unkC;
    UnkInner8048A048 unk10;
} Unk8048A038;
static inline s32 inline_check_ctx(void *arg0) {
    s32 fn_8025A390();
    return fn_8025A390(arg0);
}
static inline s32 inline_8025A390(void *arg0) {
    extern void *lbl_80472384[];

    if (arg0 == NULL) {
        return -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0xB08) != 2) {
        return -1;
    }
    lbl_80472384[0] = arg0;
    return 0;
}
static inline s32 inline_decrement(volatile s32 *count) {
    --*count;
    return *count;
}
static inline void inline_set_period(volatile s32 *timer, s32 period) {
    timer[1] = period;
}
s32 __register_fragment(s32 exception_info, s32 toc);
void __unregister_fragment(s32 id);
void __close_all(void);
s32 fn_802161FC(void);
void __prep_buffer(MslFile *file);
s32 __flush_buffer(MslFile *file, u32 *bytes_flushed);
s32 fn_80217ED0(MslFile *file);
s32 fn_802180C0(MslFile *file);
void fn_80218168(void);
s32 fn_80218330(u16 *arg0, u8 *arg1, s32 arg2);
s32 fn_80218348(s16 *arg0, u8 *arg1, s32 arg2);
s32 fn_80218394(s8 *arg0, s8 arg1);
#pragma use_lmw_stmw on
u32 fn_802183B0(u16 *dst, s8 *src, u32 n);
#pragma use_lmw_stmw on
u32 wcstombs(u8 *dst, u16 *src, u32 n);
void *memchr(const void *ptr, s32 ch, u32 count);
void *__memrchr(const void *ptr, s32 ch, u32 count);
#pragma use_lmw_stmw reset
#pragma use_lmw_stmw reset
#pragma push
#pragma auto_inline off
M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);
#pragma pop
void fn_80218698(void *dst, const void *src, u32 n);
void fn_80218754(void *dst, const void *src, u32 n);
void fn_802187FC(void *dst, const void *src, u32 n);
void fn_802188BC(void *dst, const void *src, u32 n);
void __stdio_atexit(void);
s32 fn_80218968(f64 x);
s32 fn_80218980(f64 x);
void fn_80219880(u8 *dec, s32 new_length);
void *__FileWrite(void *file, const void *buf, u32 size);
s32 __StringWrite(void *ctrl, const void *buf, u32 size);
s32 vprintf(const char *format, va_list args);
s32 vsnprintf(char *s, u32 n, const char *format, va_list arg);
#pragma push
#pragma auto_inline off
s32 fn_8021AC84(char *s, const char *format, va_list arg);
#pragma pop
s32 fn_8021C1FC(void *arg0, s32 arg1, s32 arg2);
#pragma push
#pragma auto_inline off
M2C_UNK strcpy(void *dst, void *src);
s32 strncpy(s32 dst, s32 src, s32 n);
s32 fn_8021C4B8(void *dst, void *src);
s32 fn_8021C4E4(s32 dst, s32 src, s32 n);
s32 strncmp(void *str1, s8 *str2, s32 n);
char *strchr(const char *str, int chr);
#pragma pop
u8 *fn_8021C6BC(u8 *str, u8 *pat);
void fn_8021DA4C(s32 str);
s32 fn_8021E364(s32 str, s32 *end, s32 base);
M2C_UNK fn_8021E4D0(M2C_UNK arg0, M2C_UNK arg1, u32 arg2);
u16 *fn_8021E4D8(u16 *str, u32 c, s32 n);
void fn_8021F3E4(u8 *dec, s32 new_length);
void fn_80220628(void *arg0, s32 arg1, u32 arg2);
s32 fn_80220694(u16 *str, u32 max, void *fmt, void *args);
s32 fn_80220720(const u16 *str);
u16 *fn_8022073C(u16 *dst, const u16 *src);
u16 *fn_80220758(u16 *dst, const u16 *src, u32 n);
s32 fn_8022079C(const u16 *s1, const u16 *s2);
u16 *fn_802207D0(u16 *str, u32 c);
s32 fwide(void *file, s32 mode);
s32 fn_80220874(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 fn_80220944(void);
void __msl_runtime_constraint_violation_s(void);
f64 scalbn(f64 x, s32 arg0);
#pragma push
#pragma fp_contract off
f64 fn_80223970(f64 x, f64 y, s32 iy);
#pragma pop
f64 fn_80223FFC(f64 x, f64 y);
f64 fn_80224240(f64 x, s32 *eptr);
f64 fn_80224500(f64 x);
void fn_80224578(void);
void fn_8022457C(void);
void fn_80224580(void);
void fn_80224584(void);
void fn_80224588(void);
void pow(void);
void fn_802247D8(void);
void fn_802247DC(void);
s32 fn_802247E0(s8 *arg0, s8 *arg1);
asm void fn_80224880(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

asm void fn_80224888(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

asm void fn_80224890(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

asm void fn_80224898(void) {
    nofralloc
    twi 31, r0, 0x0
    blr
}

s32 gdev_cc_initialize(void) {
    void fn_802148B4(void);
    void fn_80224B5C(void *, s32, s32);
    extern u8 lbl_8044C030[];
    extern u8 lbl_8044C530[];

    fn_802148B4();
    fn_80224B5C(lbl_8044C530, (s32) lbl_8044C030, 0x500);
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

#pragma use_lmw_stmw on
s32 gdev_cc_read(void *arg0, s32 arg1) {
    s32 fn_80214964(void);
    s32 fn_80214A08(void *, s32);
    s32 fn_80224B54(void *);
    s32 fn_80224B80(void *, void *, s32);
    s32 fn_80224C88(void *, void *, s32);
    extern s32 lbl_80570098;
    extern u8 lbl_8044C530[];
    u8 buf[0x500];
    s32 result;
    s32 size;

    result = 0;
    if (lbl_80570098 == 0) {
        return -0x2711;
    }
    while ((u32) fn_80224B54(lbl_8044C530) < (u32) arg1) {
        result = 0;
        size = fn_80214964();
        if (size != 0) {
            result = fn_80214A08(buf, arg1);
            if (result == 0) {
                fn_80224B80(lbl_8044C530, buf, size);
            }
        }
    }
    if (result == 0) {
        fn_80224C88(lbl_8044C530, arg0, arg1);
    }
    return result;
}
#pragma use_lmw_stmw reset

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
    s32 fn_80224B80(void *, void *, s32);
    extern u8 lbl_8044C530[];
    u8 buf[0x500];
    s32 size;

    size = fn_80214964();
    if (size <= 0) {
        return 0;
    }
    if (fn_80214A08(buf, size) == 0) {
        fn_80224B80(lbl_8044C530, buf, size);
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

void fn_80224B18(void *arg0) {

}

void fn_80224B1C(s32 *arg0) {
    s32 OSDisableInterrupts();
    *arg0 = OSDisableInterrupts();
}

void fn_80224B4C(s32 *arg0) {
    M2C_UNK OSRestoreInterrupts(s32);
    OSRestoreInterrupts(*arg0);
}

s32 fn_80224B54(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

#pragma push
#pragma dont_inline on
void fn_80224B5C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg2;
    fn_80224B18((u8 *)arg0 + 0x18);
}

s32 fn_80224B80(void *arg0, void *arg1, s32 arg2) {
    TRKRingBuffer *ring = arg0;
    u32 avail;

    if ((u32) arg2 > ring->free) {
        return -1;
    }
    fn_80224B1C(&ring->lock);
    avail = ring->size - (ring->write - ring->base);
    if (avail >= (u32) arg2) {
        memcpy(ring->write, arg1, arg2);
        ring->write += arg2;
    } else {
        memcpy(ring->write, arg1, avail);
        memcpy(ring->base, (u8 *) arg1 + avail, arg2 - avail);
        ring->write = ring->base + arg2 - avail;
    }
    if (ring->size == (u32)(ring->write - ring->base)) {
        ring->write = ring->base;
    }
    ring->free -= arg2;
    ring->used += arg2;
    fn_80224B4C(&ring->lock);
    return 0;
}

s32 fn_80224C88(void *arg0, void *arg1, s32 arg2) {
u32 remaining;
TRKRingBuffer *ring = arg0;
if (arg2 > M2C_FIELD(arg0,u32*,0x10)) return -1;
fn_80224B1C(&ring->lock);
remaining=M2C_FIELD(arg0,u32*,0xC)-(M2C_FIELD(arg0,u8**,0)-M2C_FIELD(arg0,u8**,8));
if(arg2<remaining){
memcpy(arg1,M2C_FIELD(arg0,u8**,0),arg2);
M2C_FIELD(arg0,u8**,0)+=arg2;
}else{
memcpy(arg1,M2C_FIELD(arg0,u8**,0),remaining);
memcpy((u8*)arg1+remaining,M2C_FIELD(arg0,u8**,8),arg2-remaining);
M2C_FIELD(arg0,u8**,0)=M2C_FIELD(arg0,u8**,8)+arg2-remaining;
}
if(M2C_FIELD(arg0,u32*,0xC)==(u32)(M2C_FIELD(arg0,u8**,0)-M2C_FIELD(arg0,u8**,8))) M2C_FIELD(arg0,u8**,0)=M2C_FIELD(arg0,u8**,8);
M2C_FIELD(arg0,u32*,0x14)+=arg2;
M2C_FIELD(arg0,u32*,0x10)-=arg2;
fn_80224B4C(&ring->lock);
return 0;
}

asm M2C_UNK fn_80224D90(void *, M2C_UNK) {
    nofralloc
    lis r5, 0xffff
    ori r5, r5, 0xfff1
    and r5, r5, r3
    subf r3, r5, r3
    add r4, r4, r3
L_80224DA4:
    dcbst r0, r5
    dcbf r0, r5
    sync
    icbi r0, r5
    addic r5, r5, 0x8
    subic. r4, r4, 0x8
    bge L_80224DA4
    isync
    blr
}

void TRK_main(void) {
    s32 TRKInitializeNub(void);
    void TRKNubWelcome(void);
    void TRKNubMainLoop(void);
    s32 TRKTerminateNub(void);
    extern s32 TRK_mainError_805700A0;

    TRK_mainError_805700A0 = TRKInitializeNub();
    if (TRK_mainError_805700A0 == 0) {
        TRKNubWelcome();
        TRKNubMainLoop();
    }
    TRK_mainError_805700A0 = TRKTerminateNub();
}

void TRKNubMainLoop(void)
{
    extern s32 gTRKInputPendingPtr;
    s32 event[3];
    s32 isShutdownRequested = 0;
    s32 isNewInput = 0;

    while (isShutdownRequested == 0) {
        if (TRKGetNextEvent(event) != 0) {
            isNewInput = 0;
            switch (event[0]) {
            case 2:
                TRKDispatchMessage(TRKGetBuffer(event[2]));
                break;
            case 1:
                isShutdownRequested = 1;
                break;
            case 3:
            case 4:
                TRKTargetInterrupt(event);
                break;
            case 5:
                TRKTargetSupportRequest();
                break;
            }
            TRKDestructEvent(event);
        } else if (isNewInput == 0 || *(u8 *)gTRKInputPendingPtr != 0) {
            isNewInput = 1;
            TRKGetInput();
        } else {
            if (TRKTargetStopped() == 0) {
                TRKTargetContinue();
            }
            isNewInput = 0;
        }
    }
}

static inline u8 TRKReadByteAligned(u32);
static inline void TRKWriteByteAligned(u32, u8);
#pragma push
#pragma opt_lifetimes off
M2C_UNK fn_80224EF0(void *dest, const void *source, M2C_UNK n) {
    u32 mask;
    u32 src = (u32)source;
    u32 sb;
    u32 db;
    u32 shift;
    u32 dst = (u32)dest;
    for (; n != 0; n--) {
        u8 b;
        db = dst & ~3;
        sb = src & ~3;
        shift = (3 - (dst - db)) * 8;
        b = *(u32 *)sb >> ((3 - (src - sb)) * 8);
        mask = 255U << shift;
        *(u32 *)db = (*(u32 *)db & ~mask) | (mask & ((u32)b << shift));
        src++;
        dst++;
    }
    return (M2C_UNK)dest;
}
#pragma pop
s32 fn_8022502C(s32 *arg0, s32 arg1, s32 arg2) {
    u32 addr;
    u8 value;
    u32 count;

    value = arg1;
    addr = (u32) arg0;
    count = arg2;
    while (count != 0) {
        u32 mask;
        u32 base;
        u32 offset;
        u32 val;
        base = addr & ~3;
        offset = addr - base;
        mask = 0xFF << ((3 - offset) * 8);
        val = (u32) value << ((3 - offset) * 8);
        *(u32 *) base = (*(u32 *) base & ~mask) | (mask & val);
        addr++;
        count--;
    }
    return (s32) arg0;
}

s32 TRKDispatchMessage(TRKMessageBuffer *msg) {
    s32 fn_80226928(void *, u32);
    s32 fn_8022700C();
    s32 fn_8022707C();
    s32 fn_80227104();
    s32 fn_80227170();
    s32 fn_802271DC();
    s32 fn_80227410();
    s32 fn_80227620();
    s32 fn_8022781C();
    s32 fn_80227ABC();
    s32 fn_80227B80();
    s32 fn_80227E04();
    s32 fn_80227EBC();
    s32 result = 0x500;

    fn_80226928(msg, 0);
    switch (*((u8 *)msg + 0x10)) {
    case 1:
        result = fn_8022700C(msg);
        break;
    case 2:
        result = fn_8022707C(msg);
        break;
    case 3:
        result = fn_80227104(msg);
        break;
    case 7:
        result = fn_80227170(msg);
        break;
    case 0x10:
        result = fn_802271DC(msg);
        break;
    case 0x11:
        result = fn_80227410(msg);
        break;
    case 0x12:
        result = fn_80227620(msg);
        break;
    case 0x13:
        result = fn_8022781C(msg);
        break;
    case 0x18:
        result = fn_80227ABC(msg);
        break;
    case 0x19:
        result = fn_80227B80(msg);
        break;
    case 0x1A:
        result = fn_80227E04(msg);
        break;
    case 0x17:
        result = fn_80227EBC(msg);
        break;
    }
    return result;
}

#pragma use_lmw_stmw on
s32 InitMetroTRKCommTable(s32);
void TRKSaveExtended1Block(void);
extern u8 _db_stack_addr[];
extern u8 gTRKCPUState[1072];
asm void InitMetroTRK(s32 arg0, s32 arg1, s32 channel) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    xori r3, r3, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr 1010, r0
    mtspr 1013, r0
    lis r1, _db_stack_addr@h
    ori r1, r1, _db_stack_addr@l
    mr r3, r5
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_80225304
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_80225304:
    b TRK_main
}

#pragma use_lmw_stmw on
s32 InitMetroTRKCommTable(s32);
void TRKSaveExtended1Block(void);
extern u8 _db_stack_addr[];
extern u8 gTRKCPUState[1072];
asm void InitMetroTRK_BBA(void) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    opword 0xB8030000
    li r0, 0x0
    mtspr 1010, r0
    mtspr 1013, r0
    lis r1, _db_stack_addr@h
    ori r1, r1, _db_stack_addr@l
    li r3, 0x2
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_80225398
    lwz r4, 0x84(r3)
    mtlr r4
    opword 0xB8030000
    blr
L_80225398:
    b TRK_main
    blr
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

void EnableMetroTRKInterrupts(void) {
    void fn_802257E8(void);
    fn_802257E8();
}

u8 *fn_802253A4(u8 *arg0) {
    extern u8 gTRKCPUState[1072];
    extern s32 lbl_805700A8;

    if (arg0 >= (u8 *) lbl_805700A8) {
        if (arg0 < (u8 *) lbl_805700A8 + 0x4000 && (M2C_FIELD(gTRKCPUState, u32 *, 0x238) & 3)) {
            return arg0;
        }
    }
    if (arg0 < (u8 *) 0x03000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x80000000);
    }
    if (arg0 >= (u8 *) 0x10000000 && arg0 < (u8 *) 0x1C000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x90000000);
    }
    return arg0;
}

static inline void TRKCopyVector(u32 offset) {
    M2C_UNK fn_80224D90(void *, M2C_UNK);
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    extern u8 gTRKInterruptVectorTable[];
    u8 *dest = fn_802253A4((u8 *) offset);
    fn_80224EF0((void *) dest, gTRKInterruptVectorTable + offset, 0x100);
    fn_80224D90((void *) dest, 0x100);
}

static inline u8 *TRKTranslate_8022540C(u8 *cpu, u8 *arg0) {
    extern s32 lbl_805700A8;

    if (arg0 >= (u8 *) lbl_805700A8) {
        if (arg0 < (u8 *) lbl_805700A8 + 0x4000 && (M2C_FIELD(cpu, u32 *, 0x238) & 3)) {
            return arg0;
        }
    }
    if (arg0 < (u8 *) 0x03000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x80000000);
    }
    if (arg0 >= (u8 *) 0x10000000 && arg0 < (u8 *) 0x1C000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x90000000);
    }
    return arg0;
}

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_propagation on
#pragma opt_lifetimes on
void fn_8022540C(void) {
    M2C_UNK fn_80224D90(void *, M2C_UNK);
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    extern u8 gTRKCPUState[1072];
    extern s32 lbl_805700A8;
    extern u32 lbl_8040C168[];
    extern u8 gTRKInterruptVectorTable[];
    u32 *table;
    s32 i;
    u32 mask;
    u32 value;
    u8 *mapped;

    mask = *(u32 *) fn_802253A4((u8 *) 0x44);
    table = lbl_8040C168;
    i = 0;
    do {
        if ((mask & (1 << i)) && (i != 4)) {
            value = *table;
            mapped = fn_802253A4((u8 *) value);
            fn_80224EF0((void *) mapped, gTRKInterruptVectorTable + value, 0x100);
            fn_80224D90((void *) mapped, 0x100);
        }
        i++;
        table++;
    } while (i <= 0xE);
}
#pragma push

#pragma push
#pragma auto_inline off
s32 TRKInitializeTarget(void) {
    s32 fn_80228114();
    extern u8 gTRKState[164];
    extern s32 lbl_805700A8;
    u8 *state = gTRKState;
    M2C_FIELD(state, s32 *, 0x98) = 1;
    M2C_FIELD(state, s32 *, 0x8C) = fn_80228114();
    lbl_805700A8 = 0xE0000000;
    return 0;
}
#pragma pop

#pragma dont_inline on
void fn_80225588(void) {
    M2C_UNK OSResetSystem(M2C_UNK, M2C_UNK, M2C_UNK);
    OSResetSystem(0, 0, 0);
}

void TRKInterruptHandler(void);
asm void TRKLoadContext(void *context, s32 arg1) {
    nofralloc
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r5, 0x1a2(r3)
    rlwinm. r6, r5, 0, 30, 30
    beq L_802255C0
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_802255C4
L_802255C0:
    lmw r13, 0x34(r3)
L_802255C4:
    mr r31, r3
    mr r3, r4
    lwz r4, 0x80(r31)
    mtcrf 255, r4
    lwz r4, 0x84(r31)
    mtlr r4
    lwz r4, 0x88(r31)
    mtctr r4
    lwz r4, 0x8c(r31)
    mtxer r4
    mfmsr r4
    rlwinm r4, r4, 0, 17, 15
    rlwinm r4, r4, 0, 31, 29
    mtmsr r4
    mtsprg 1, r2
    lwz r4, 0xc(r31)
    mtsprg 2, r4
    lwz r4, 0x10(r31)
    mtsprg 3, r4
    lwz r2, 0x198(r31)
    lwz r4, 0x19c(r31)
    lwz r31, 0x7c(r31)
    b TRKInterruptHandler
}

void TRKEXICallBack(s16 arg0, void *ctx) {
    M2C_UNK OSEnableScheduler();
    void TRKLoadContext(void *, s32);
    OSEnableScheduler();
    TRKLoadContext(ctx, 0x500);
}

s32 InitMetroTRKCommTable(s32 arg0) {
    M2C_UNK OSReport(const char *, ...);
    OSReport(lbl_8040C1A8,arg0);
    OSReport(lbl_8040C1A8+0x15,0x40);
    TRK_Use_BBA=0;
    if(arg0==2) return 0;
    if(arg0==1) {
        OSReport(lbl_8040C1A8+0x3A);
        gDBCommTable.unk0=(void *)gdev_cc_initialize;
        gDBCommTable.unk18[0]=(void *)gdev_cc_open;
        gDBCommTable.unk18[1]=(void *)gdev_cc_close;
        gDBCommTable.unk10=gdev_cc_read;
        gDBCommTable.unk14=(s32 (*)(void *,s32))gdev_cc_write;
        gDBCommTable.unk8=(void *)gdev_cc_shutdown;
        gDBCommTable.unkC=gdev_cc_peek;
        gDBCommTable.unk18[2]=(void *)gdev_cc_pre_continue;
        gDBCommTable.unk18[3]=(void *)gdev_cc_post_stop;
        gDBCommTable.unk4=(void (*)(void))gdev_cc_initinterrupts;
        return 0;
    }
    OSReport(lbl_8040C1A8+0x5B,arg0);
    OSReport(lbl_8040C1A8+0x86);
    OSReport(lbl_8040C1A8+0xB5);
    return 1;
}

#pragma dont_inline off

void TRKUARTInterruptHandler(void) {

}

#pragma push
#pragma auto_inline off
s32 TRKInitializeIntDrivenUART(s32 arg0, s32 arg1, s32 *arg2) {
    ((s32 (*)(s32 *, void *)) gDBCommTable.unk0)(arg2, TRKEXICallBack);
    ((s32 (*)(void)) gDBCommTable.unk18[0])();
    return 0;
}
#pragma pop

void fn_802257E8(void) {
    if (TRK_Use_BBA == 0) {
        if (gDBCommTable.unk4 != NULL) {
            gDBCommTable.unk4();
        }
    }
}

s32 fn_80225814(void) {
    return gDBCommTable.unkC();
}

s32 fn_80225828(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3 = gDBCommTable.unk10(arg0, arg1);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

#pragma push
#pragma auto_inline off
s32 fn_80225864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r3;

    temp_r3 = gDBCommTable.unk14(arg0, arg1);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK ReserveEXI2Port(void) {
    return ((M2C_UNK (*)(void)) gDBCommTable.unk18[3])();
}

#pragma push
#pragma auto_inline off
M2C_UNK UnreserveEXI2Port(void) {
    return ((M2C_UNK (*)(void)) gDBCommTable.unk18[2])();
}

#pragma push
#pragma sdata_threshold 0
M2C_UNK TRK_board_display(s32 arg0) {
    M2C_UNK OSReport(const char *, ...);
    extern char lbl_8040C1A8[];

    return OSReport(lbl_8040C1A8 + 0xDD, arg0);
}
#pragma pop

#pragma pop

void InitializeProgramEndTrap(void) {
    void PPCHalt(void);
    M2C_UNK DCFlushRange(void *, M2C_UNK);
    M2C_UNK ICInvalidateRange(void *, M2C_UNK);
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    extern const u8 lbl_80574F70[8];
    u8 *p = (u8 *) PPCHalt;

    fn_80224EF0(p + 4, lbl_80574F70, 4);
    ICInvalidateRange(p + 4, 4);
    DCFlushRange(p + 4, 4);
}

s32 fn_80225934(s32 arg0) {
    s32 fn_80226008(s32, s32 *);
    s32 fn_80226818(s32 *, s32 *);
    void fn_802268D8(s32);
    s32 fn_80228D9C(s32);
    void fn_80228F9C(s32);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;

    result = fn_80226818(&spC, &sp8);
    if (result == 0) {
        if (arg0 == 0x90) {
            fn_80228D9C(sp8);
        } else {
            fn_80228F9C(sp8);
        }
        result = fn_80226008(sp8, &sp10);
        if (result == 0) {
            fn_802268D8(sp10);
        }
        fn_802268D8(spC);
    }
    return result;
}

s32 TRKInitializeEventQueue(void) {
    extern s32 lbl_8044C578[];

    lbl_8044C578[0] = 0;
    lbl_8044C578[1] = 0;
    lbl_8044C578[8] = 0x100;
    return 0;
}

s32 TRKGetNextEvent(void *arg0) {
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    extern s32 lbl_8044C578[];
    s32 result = 0;

    if (lbl_8044C578[0] > 0) {
        fn_80224EF0(arg0, (u8 *) lbl_8044C578 + lbl_8044C578[1] * 0xC + 8, 0xC);
        lbl_8044C578[0]--;
        lbl_8044C578[1]++;
        if (lbl_8044C578[1] == 2) {
            lbl_8044C578[1] = 0;
        }
        result = 1;
    }
    return result;
}

#pragma push
#pragma opt_common_subs off
s32 fn_80225A74(void *arg0) {
    M2C_UNK OSReport(const char *, ...);
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    extern s32 lbl_8044C578[];
    extern char lbl_8040C290[];
    s32 result = 0;
    int off;

    if (lbl_8044C578[0] == 2) {
        result = 0x100;
        ((s32 (*)(const char *)) OSReport)(lbl_8040C290);
    } else {
        off = ((lbl_8044C578[1] + lbl_8044C578[0]) % 2) * 0xC;
        fn_80224EF0((u8 *) lbl_8044C578 + off + 8, arg0, 0xC);
        *(u32 *) ((u8 *) lbl_8044C578 + off + 0xC) = lbl_8044C578[8];
        if ((u32) ++lbl_8044C578[8] < 0x100) {
            lbl_8044C578[8] = 0x100;
        }
        lbl_8044C578[0]++;
    }
    return result;
}
#pragma pop
void fn_80225B40(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = -1;
}

void TRKDestructEvent(void *arg0) {
    void fn_802268D8(s32);
    fn_802268D8(M2C_FIELD(arg0, s32 *, 8));
}

s32 TRKInitializeNub(void) {
    s32 TRKInitializeEndian(void);
    void InitializeProgramEndTrap(void);
    s32 TRKInitializeEventQueue(void);
    s32 TRKInitializeMessageBuffers(void);
    s32 TRKInitializeSerialHandler(void);
    s32 TRKInitializeTarget(void);
    s32 TRKInitializeIntDrivenUART(s32, s32, s32 *);
    void TRKTargetSetInputPendingPtr(s32);
    extern s32 gTRKInputPendingPtr;
    s32 err;
    s32 uartErr;

    err = TRKInitializeEndian();
    if (err == 0) {
        err = TRKInitializeEventQueue();
    }
    if (err == 0) {
        err = TRKInitializeMessageBuffers();
    }
    InitializeProgramEndTrap();
    if (err == 0) {
        err = TRKInitializeSerialHandler();
    }
    if (err == 0) {
        err = TRKInitializeTarget();
    }
    if (err == 0) {
        uartErr = TRKInitializeIntDrivenUART(1, 0, &gTRKInputPendingPtr);
        TRKTargetSetInputPendingPtr(gTRKInputPendingPtr);
        if (uartErr != 0) {
            err = uartErr;
        }
    }
    return err;
}

s32 TRKTerminateNub(void) {
    M2C_UNK fn_80225DF0();
    fn_80225DF0();
    return 0;
}

void TRKNubWelcome(void) {
    extern u8 lbl_803DFB10[16];
    M2C_UNK TRK_board_display(s32);

    TRK_board_display((s32) &lbl_803DFB10);
}

s32 TRKInitializeEndian(void) {
    extern s32 lbl_805700B8;
    u8 bytes[4];
    u32 value;
    s32 err;

    err = 0;
    lbl_805700B8 = 1;
    bytes[0] = 0x12;
    bytes[1] = 0x34;
    bytes[2] = 0x56;
    bytes[3] = 0x78;
    value = *(u32 *) bytes;
    if (value == 0x12345678) {
        lbl_805700B8 = 1;
    } else {
        if (value == 0x78563412) {
            lbl_805700B8 = 0;
        }
        if (value != 0x78563412) {
            err = 1;
        }
    }
    return err;
}

#pragma push
#pragma dont_inline on
s32 fn_80225CB0(void) {
    s32 fn_80226818(s32 *, s32 *);
    void fn_802268D8(s32);
    s32 fn_80226928(void *, u32);
    s32 fn_80226C50(s32, s32 *, s32);
    s32 data[0x220];
    s32 buf[0x10];
    s32 spC;
    s32 sp8;
    s32 id;

    if (fn_80225814() <= 0) {
        return -1;
    }
    id = fn_80226818(&spC, &sp8);
    fn_80226928((void *) sp8, 0);
    if (fn_80225828(buf, 0x40) == 0) {
        fn_80226C50(sp8, buf, 0x40);
        id = spC;
        if (buf[0] - 0x40 > 0) {
            if (fn_80225828(data, buf[0] - 0x40) == 0) {
                fn_80226C50(sp8, data, buf[0]);
            } else {
                fn_802268D8(id);
                id = -1;
            }
        }
    } else {
        fn_802268D8(id);
        id = -1;
    }
    return id;
}
#pragma pop
void TRKGetInput(void) {
    s32 fn_80225CB0();
    M2C_UNK fn_80225DA8();
    if (fn_80225CB0() != -1) {
        fn_80225DA8();
    }
}

M2C_UNK fn_80225DA8(s32 arg0) {
    M2C_UNK fn_80225A74(void *);
    void fn_80225B40(void *, s32);
    s32 buf[4];

    fn_80225B40(buf, 2);
    buf[2] = arg0;
    fn_80225A74(buf);
}

s32 TRKInitializeSerialHandler(void) {
    return 0;
}

s32 fn_80225DF0(void) {
    return 0;
}

s32 fn_80225DF8(u8 *arg0) {
    u8 *p;
    s32 len;

    p = arg0 - 1;
    len = -1;
    do {
        len++;
    } while (*++p != 0);
    return len;
}

#pragma use_lmw_stmw on
s32 fn_80225E14(s32 arg0,u8 *arg1,u32 *arg2,s32 *arg3,s32 arg4,s32 arg5) {
s32 fn_8022502C(s32*,s32,s32);
s32 fn_80226818(s32*,s32*);
s32 fn_80226C50(s32,s32*,s32);
s32 fn_80226008(s32,s32*);
s32 fn_80226928(void*,u32);
s32 fn_80226E84(void*,u8*,s32);
s32 fn_80226794(void*);
void fn_802268D8(s32);
s32 header[16];
s32 reply,id,buffer;
s32 error;
TRKMessageBuffer *msg;
u32 chunk;
u8 status;
u32 actual;
u8 command;
u32 offset;
s32 done;
if(arg1==NULL || *arg2==0) return 2;
done=0;
*arg3=0;
offset=0;
error=0;
while(!done && offset<*arg2 && error==0 && *arg3==0) {
fn_8022502C(header,0,0x40);
chunk=0x800;
if(*arg2-offset<=0x800) chunk=*arg2-offset;
command=0xD0;
if(arg5) command=0xD1;
M2C_FIELD(header,u8*,4)=command;
header[0]=arg5?0x40:chunk+0x40;
header[2]=arg0;
M2C_FIELD(header,u16*,0xC)=chunk;
fn_80226818(&id,&buffer);
error=fn_80226C50(buffer,header,0x40);
if(!arg5 && !error) error=fn_80226C50(buffer,(s32*)(arg1+offset),chunk);
if(!error) {
if(arg4) {
error=fn_80226008(buffer,&reply);
if(!error) msg=TRKGetBuffer(reply);
actual=M2C_FIELD(msg,u16*,0x20);
status=(u8)M2C_FIELD(msg,u32*,0x1C);
if(arg5 && !error && actual<=chunk) {
fn_80226928(msg,0x40);
error=fn_80226E84(msg,arg1+offset,actual);
if(error==0x302) error=0;
}
if(actual!=chunk) { chunk=actual; done=1; }
*arg3=status;
fn_802268D8(reply);
} else error=fn_80226794((void*)buffer);
}
fn_802268D8(id);
offset+=chunk;
}
*arg2=offset;
return error;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226008(s32 arg0,s32 *arg1) {
s32 fn_80226794(void*);
s32 fn_80226928(void*,u32);
void fn_802268D8(s32);
M2C_UNK OSReport(const char*,...);
s32 status;
s32 result;
TRKMessageBuffer *buf;
s32 command;
s32 bad;
result=fn_80226794((void*)arg0);
if(result==0) {
bad=0;
for(;;) {
s32 id=fn_80225CB0();
*arg1=id;
if(id==-1) continue;
buf=TRKGetBuffer(id);
fn_80226928(buf,0);
command=M2C_FIELD(buf,u8*,0x10);
if((u32)command<0x80) { fn_80225DA8(*arg1); *arg1=-1; continue; }
break;
}
if(*arg1!=-1) {
if(M2C_FIELD(buf,u32*,4)<0x40) { OSReport(lbl_8040C2D0,M2C_FIELD(buf,u32*,4)); bad=1; }
if(result==0 && bad==0) status=M2C_FIELD(buf,u8*,0x14);
if(result==0 && bad==0 && (command!=0x80 || status!=0)) bad=1;
if(result!=0 || bad!=0) { fn_802268D8(*arg1); *arg1=-1; }
}
}
if(*arg1==-1) { OSReport(lbl_8040C2D0+0x1f); result=0x800; }
return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226130(u8 *arg0, u8 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    
    s32 fn_80226818(s32 *, s32 *);
    s32 fn_80226C50(s32, s32 *, s32);
    s32 fn_80226008(s32, s32 *);
    void fn_802268D8(s32);
    s32 buf[16];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;
    TRKMessageBuffer *msg;
    fn_8022502C(buf, 0, 0x40);
    *arg2 = 0;
    M2C_FIELD(buf,u8 *,4) = 0xD2;
    buf[0] = fn_80225DF8(arg0) + 0x41;
    M2C_FIELD(buf,s8 *,8) = arg1;
    M2C_FIELD(buf,s16 *,12) = fn_80225DF8(arg0) + 1;
    fn_80226818(&spC, &sp8);
    result = fn_80226C50(sp8,buf,0x40);
    if (result == 0) result = fn_80226C50(sp8,(s32 *)arg0,fn_80225DF8(arg0)+1);
    if (result == 0) {
        *arg3 = 0;
        result = fn_80226008(sp8,&sp10);
        if (result == 0) msg = TRKGetBuffer(sp10);
        *arg3 = M2C_FIELD(msg,s32 *,0x1C);
        *arg2 = M2C_FIELD(msg,s32 *,0x14);
        fn_802268D8(sp10);
    }
    fn_802268D8(spC);
    return result;
}
#pragma use_lmw_stmw reset

s32 fn_80226248(void *arg0, s32 *arg1) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    s32 fn_80226818(s32 *, s32 *);
    s32 fn_80226C50(s32, s32 *, s32);
    s32 fn_80226008(s32, s32 *);
    void fn_802268D8(s32);
    s32 buf[0x10];
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 result;
    TRKMessageBuffer *msg;

    fn_8022502C(buf, 0, 0x40);
    M2C_FIELD(buf, u8 *, 4) = 0xD3;
    buf[0] = 0x40;
    M2C_FIELD(buf, void **, 8) = arg0;
    result = fn_80226818(&spC, &sp8);
    if (result == 0) {
        result = fn_80226C50(sp8, buf, 0x40);
    }
    if (result == 0) {
        *arg1 = 0;
        result = fn_80226008(sp8, &sp10);
        if (result == 0) {
            msg = TRKGetBuffer(sp10);
        }
        if (result == 0) {
            *arg1 = M2C_FIELD(msg, s32 *, 0x1C);
        }
        fn_802268D8(sp10);
    }
    fn_802268D8(spC);
    return result;
}

s32 fn_8022632C(s32 arg0,s32 *arg1,u8 arg2,s32 *arg3) {
M2C_UNK fn_8022502C(s32 *,M2C_UNK,M2C_UNK);
s32 fn_80226818(s32 *,s32 *);
s32 fn_80226C50(s32,s32 *,s32);
s32 fn_80226008(s32,s32 *);
void fn_802268D8(s32);
s32 buf[0x10];
s32 sp10;
s32 spC;
s32 sp8;
s32 result;
TRKMessageBuffer *msg;
fn_8022502C(buf,0,0x40);
M2C_FIELD(buf,u8*,4)=0xd4;
buf[0]=0x40;
buf[2]=arg0;
buf[3]=*arg1;
M2C_FIELD(buf,u8*,0x10)=arg2;
result=fn_80226818(&spC,&sp8);
if(result==0) result=fn_80226C50(sp8,buf,0x40);
if(result==0) {
*arg3=0;
*arg1=-1;
result=fn_80226008(sp8,&sp10);
if(result==0) {
msg=TRKGetBuffer(sp10);
if(msg!=NULL) {
*arg3=M2C_FIELD(msg,s32*,0x1c);
*arg1=M2C_FIELD(msg,s32*,0x24);
}
}
fn_802268D8(sp10);
}
fn_802268D8(spC);
return result;
}

s32 TRKTargetContinue(void) {
    M2C_UNK ReserveEXI2Port();
    M2C_UNK TRKSwapAndGo();
    M2C_UNK TRKTargetSetStopped(M2C_UNK);
    M2C_UNK UnreserveEXI2Port();
    TRKTargetSetStopped(0);
    UnreserveEXI2Port();
    TRKSwapAndGo();
    ReserveEXI2Port();
    return 0;
}

asm void TRKSaveExtended1Block(void) {
    nofralloc
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    mfsr r16, 0
    mfsr r17, 1
    mfsr r18, 2
    mfsr r19, 3
    mfsr r20, 4
    mfsr r21, 5
    mfsr r22, 6
    mfsr r23, 7
    mfsr r24, 8
    mfsr r25, 9
    mfsr r26, 10
    mfsr r27, 11
    mfsr r28, 12
    mfsr r29, 13
    mfsr r30, 14
    mfsr r31, 15
    stmw r16, 0x1a8(r2)
    mftb r27, 268
    mftb r28, 269
    mfspr r29, 1008
    mfspr r30, 1009
    mfsrr1 r31
    stmw r27, 0x1e8(r2)
    mfspr r15, 287
    mfibatu r16, 0
    mfibatl r17, 0
    mfibatu r18, 1
    mfibatl r19, 1
    mfibatu r20, 2
    mfibatl r21, 2
    mfibatu r22, 3
    mfibatl r23, 3
    mfdbatu r24, 0
    mfdbatl r25, 0
    mfdbatu r26, 1
    mfdbatl r27, 1
    mfdbatu r28, 2
    mfdbatl r29, 2
    mfdbatu r30, 3
    mfdbatl r31, 3
    stmw r15, 0x1fc(r2)
    mfspr r24, 560
    mfspr r25, 561
    mfspr r26, 562
    mfspr r27, 563
    mfspr r28, 564
    mfspr r29, 565
    mfspr r30, 566
    mfspr r31, 567
    stmw r24, 0x240(r2)
    mfsdr1 r22
    mfdar r23
    mfdsisr r24
    mfsprg r25, 0
    mfsprg r26, 1
    mfsprg r27, 2
    mfsprg r28, 3
    mfdec r29
    mfspr r30, 1010
    mfear r31
    stmw r22, 0x25c(r2)
    mfspr r24, 1013
    mfspr r25, 953
    mfspr r26, 954
    mfspr r27, 957
    mfspr r28, 958
    mfspr r29, 955
    mfspr r30, 952
    mfspr r31, 956
    stmw r24, 0x284(r2)
    mfspr r29, 567
    mfspr r30, 568
    mfspr r31, 569
    stmw r29, 0x2a4(r2)
    mfspr r30, 1019
    mfspr r31, 1017
    stmw r30, 0x2b0(r2)
    mfsrr0 r16
    stw r16, 0x2b8(r2)
    mfspr r17, 570
    stw r17, 0x2bc(r2)
    mfspr r25, UMMCR0
    mfspr r26, UPMC1
    mfspr r27, UPMC2
    mfspr r28, USIA
    mfspr r29, UMMCR1
    mfspr r30, UPMC3
    mfspr r31, UPMC4
    stmw r25, 0x2c0(r2)
    mfspr r25, 571
    mfspr r26, 572
    mfspr r27, 573
    mfspr r28, 574
    mfspr r29, 575
    mfspr r30, 920
    mfspr r31, 1011
    stmw r25, 0x2dc(r2)
    mfspr r20, 912
    mfspr r21, 913
    mfspr r22, 914
    mfspr r23, 915
    mfspr r24, 916
    mfspr r25, 917
    mfspr r26, 918
    mfspr r27, 919
    mfspr r28, 920
    mfspr r29, 921
    mfspr r30, DMA_U
    mfspr r31, DMA_L
    stmw r20, 0x2fc(r2)
    blr
}

extern u8 gTRKRestoreFlags[];
asm void TRKRestoreExtended1Block(void) {
    nofralloc
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lis r5, gTRKRestoreFlags@h
    ori r5, r5, gTRKRestoreFlags@l
    lbz r3, 0x0(r5)
    lbz r6, 0x1(r5)
    li r0, 0x0
    stb r0, 0x0(r5)
    stb r0, 0x1(r5)
    cmpwi r3, 0x0
    beq L_8022666C
    lwz r24, 0x1e8(r2)
    lwz r25, 0x1ec(r2)
    mttbl r24
    mttbu r25
L_8022666C:
    lmw r20, 0x2fc(r2)
    mtspr 912, r20
    mtspr 913, r21
    mtspr 914, r22
    mtspr 915, r23
    mtspr 916, r24
    mtspr 917, r25
    mtspr 918, r26
    mtspr 919, r27
    mtspr 920, r28
    mtspr DMA_U, r30
    mtspr DMA_L, r31
    b L_802266A0
L_802266A0:
    lmw r19, 0x284(r2)
    mtspr 1013, r19
    mtspr 953, r20
    mtspr 954, r21
    mtspr 957, r22
    mtspr 958, r23
    mtspr 955, r24
    mtspr 952, r25
    mtspr 956, r26
    mtspr 1019, r30
    mtspr 1017, r31
    b L_802266D0
L_802266D0:
    lmw r16, 0x1a8(r2)
    mtsr 0, r16
    mtsr 1, r17
    mtsr 2, r18
    mtsr 3, r19
    mtsr 4, r20
    mtsr 5, r21
    mtsr 6, r22
    mtsr 7, r23
    mtsr 8, r24
    mtsr 9, r25
    mtsr 10, r26
    mtsr 11, r27
    mtsr 12, r28
    mtsr 13, r29
    mtsr 14, r30
    mtsr 15, r31
    lmw r12, 0x1f0(r2)
    mtspr 1008, r12
    mtspr 1009, r13
    mtsrr1 r14
    mtspr 287, r15
    mtibatu 0, r16
    mtibatl 0, r17
    mtibatu 1, r18
    mtibatl 1, r19
    mtibatu 2, r20
    mtibatl 2, r21
    mtibatu 3, r22
    mtibatl 3, r23
    mtdbatu 0, r24
    mtdbatl 0, r25
    mtdbatu 1, r26
    mtdbatl 1, r27
    mtdbatu 2, r28
    mtdbatl 2, r29
    mtdbatu 3, r30
    mtdbatl 3, r31
    lmw r22, 0x25c(r2)
    mtsdr1 r22
    mtdar r23
    mtdsisr r24
    mtsprg 0, r25
    mtsprg 1, r26
    mtsprg 2, r27
    mtsprg 3, r28
    mtspr 1010, r30
    mtear r31
    blr
}

s32 fn_80226794(void *arg0) {
    M2C_UNK OSReport(const char *, ...);
    extern u16 lbl_805700C8;
    extern u8 lbl_8040C318[40];
    s32 err;

    if (lbl_805700C8 == 0) {
        lbl_805700C8 = 1;
    }
    M2C_FIELD(arg0, u16 *, 0x12) = lbl_805700C8++;
    err = ((s32 (*)(void *, s32)) fn_80225864)((u8 *) arg0 + 0xC, M2C_FIELD(arg0, s32 *, 4));
    if (err != 0) {
        ((s32 (*)(const char *, s32)) OSReport)((const char *) lbl_8040C318, err);
    }
    return 0;
}

s32 TRKInitializeMessageBuffers(void) {
    extern TRKMessageBuffer lbl_8044C5A0[3];

    lbl_8044C5A0[0].isInUse = 0;
    lbl_8044C5A0[1].isInUse = 0;
    lbl_8044C5A0[2].isInUse = 0;
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80226818(s32 *arg0, s32 *arg1) {
    M2C_UNK OSReport(const char *, ...);
    M2C_UNK fn_80226900(TRKMessageBuffer *, s32);
    extern u8 lbl_8040C340[40];
    s32 err;
    s32 i;
    TRKMessageBuffer *buf;

    err = 0x300;
    *arg1 = 0;
    for (i = 0; i < 3; i++) {
        buf = TRKGetBuffer(i);
        if (buf->isInUse == 0) {
            fn_80226900(buf, 1);
            buf->isInUse = 1;
            err = 0;
            *arg1 = (s32) buf;
            *arg0 = i;
            i = 3;
        }
    }
    if (err == 0x300) {
        ((s32 (*)(const char *)) OSReport)((const char *) lbl_8040C340);
    }
    return err;
}
#pragma use_lmw_stmw reset

TRKMessageBuffer *TRKGetBuffer(u32 index) {
    extern TRKMessageBuffer lbl_8044C5A0[3];
    TRKMessageBuffer *buffer;

    buffer = NULL;
    if (index <= 2) {
        buffer = &lbl_8044C5A0[index];
    }
    return buffer;
}

void fn_802268D8(s32 arg0) {
    extern TRKMessageBuffer lbl_8044C5A0[3];

    if (arg0 != -1 && (u32) arg0 <= 2) {
        lbl_8044C5A0[arg0].isInUse = 0;
    }
}

M2C_UNK fn_80226900(TRKMessageBuffer *arg0, s32 arg1) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s32 *, 0x4) = 0;
    M2C_FIELD(arg0, s32 *, 0x8) = 0;
    if (arg1 == 0) {
        fn_8022502C((s32 *) ((u8 *) arg0 + 0xC), 0, 0x880);
    }
}

s32 fn_80226928(void *arg0, u32 arg1) {
    s32 var_r5;

    var_r5 = 0;
    if (arg1 > 0x880U) {
        var_r5 = 0x301;
    } else {
        M2C_FIELD(arg0, u32 *, 8) = arg1;
        if (arg1 > (u32) M2C_FIELD(arg0, u32 *, 4)) {
            M2C_FIELD(arg0, u32 *, 4) = arg1;
        }
    }
    return var_r5;
}

s32 fn_80226958(TRKBufferBody *buffer, const u8 *arg1, u32 arg2) {
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    s32 err;
    u32 left;

    err = 0;
    if (arg2 == 0) {
        return 0;
    }
    left = 0x880 - buffer->position;
    if (left < arg2) {
        err = 0x301;
        arg2 = left;
    }
    if (arg2 == 1) {
        buffer->data[buffer->position] = *arg1;
    } else {
        fn_80224EF0(buffer->data + buffer->position, arg1, arg2);
    }
    buffer->position += arg2;
    buffer->length = buffer->position;
    return err;
}

static inline s32 TRKAppendBufferInline(TRKBufferBody *buffer, const void *data, u32 length) {
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    s32 err = 0;
    u32 left;

    if (length == 0) {
        return 0;
    }
    left = 0x880 - buffer->position;
    if (left < length) {
        err = 0x301;
        length = left;
    }
    if (length == 1) {
        buffer->data[buffer->position] = *(const u8 *)data;
    } else {
        fn_80224EF0(buffer->data + buffer->position, data, length);
    }
    buffer->position += length;
    buffer->length = buffer->position;
    return err;
}

static inline s32 TRKReadBufferInline(TRKBufferBody *buffer, void *data, u32 length) {
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    s32 err = 0;
    u32 left;

    if (length == 0) {
        return 0;
    }
    left = buffer->length - buffer->position;
    if (length > left) {
        err = 0x302;
        length = left;
    }
    fn_80224EF0(data, buffer->data + buffer->position, length);
    buffer->position += length;
    return err;
}

static inline s32 TRKReadBuffer1_ui32Inline(TRKBufferBody *buffer, u32 *data) {
    extern s32 lbl_805700B8;
    u32 swapped;
    u8 *p;
    s32 err;

    if (lbl_805700B8 != 0) {
        p = (u8 *) data;
    } else {
        p = (u8 *) &swapped;
    }
    err = TRKReadBufferInline(buffer, p, 4);
    if (lbl_805700B8 == 0 && err == 0) {
        ((u8 *) data)[0] = p[3];
        ((u8 *) data)[1] = p[2];
        ((u8 *) data)[2] = p[1];
        ((u8 *) data)[3] = p[0];
    }
    return err;
}

s32 fn_802269FC(TRKBufferBody *buffer, void *arg1, u32 arg2) {
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    s32 err;
    u32 left;

    err = 0;
    if (arg2 == 0) {
        return 0;
    }
    left = buffer->length - buffer->position;
    if (arg2 > left) {
        err = 0x302;
        arg2 = left;
    }
    fn_80224EF0(arg1, buffer->data + buffer->position, arg2);
    buffer->position += arg2;
    return err;
}

s32 fn_80226A8C(TRKBufferBody *buffer, u32 data) {
    extern s32 lbl_805700B8;
    u32 swapped;
    u8 *src;
    u8 *dst;
    const u8 *p;

    if (lbl_805700B8 != 0) {
        p = (const u8 *)&data;
    } else {
        src = (u8 *)&data;
        dst = (u8 *)&swapped;
        dst[0] = src[3];
        dst[1] = src[2];
        dst[2] = src[1];
        dst[3] = src[0];
        p = (const u8 *)&swapped;
    }
    return TRKAppendBufferInline(buffer, p, 4);
}

s32 fn_80226B5C(TRKBufferBody *buffer, u64 data) {
    extern s32 lbl_805700B8;
    u64 swapped;
    u8 *src;
    u8 *dst;
    const u8 *p;

    if (lbl_805700B8 != 0) {
        p = (const u8 *)&data;
    } else {
        src = (u8 *)&data;
        dst = (u8 *)&swapped;
        dst[0] = src[7];
        dst[1] = src[6];
        dst[2] = src[5];
        dst[3] = src[4];
        dst[4] = src[3];
        dst[5] = src[2];
        dst[6] = src[1];
        dst[7] = src[0];
        p = (const u8 *)&swapped;
    }
    return TRKAppendBufferInline(buffer, p, 8);
}

s32 fn_80226C50(s32 arg0, s32 *arg1, M2C_UNK arg2) { u8 *p=(u8*)arg1; u8 value; s32 i; s32 err; i=0; err=0; while(err==0 && i<arg2) { value=*p; err=TRKAppendByte((TRKBufferBody*)arg0,value); i++; p++; } return err; }

#pragma use_lmw_stmw on
s32 fn_80226CB4(TRKBufferBody *buffer, u32 *data, s32 count) {
    extern s32 lbl_805700B8;
    u32 value;
    u32 swapped;
    const u8 *p;
    s32 err;
    s32 i;

    for (i = 0, err = 0; err == 0 && i < count; i++) {
        value = data[i];
        if (lbl_805700B8 != 0) {
            p = (const u8 *) &value;
        } else {
            ((u8 *) &swapped)[0] = ((u8 *) &value)[3];
            ((u8 *) &swapped)[1] = ((u8 *) &value)[2];
            ((u8 *) &swapped)[2] = ((u8 *) &value)[1];
            ((u8 *) &swapped)[3] = ((u8 *) &value)[0];
            p = (const u8 *) &swapped;
        }
        err = TRKAppendBufferInline(buffer, p, 4);
    }
    return err;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226DA4(TRKBufferBody *buffer, u8 *data) {
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    extern s32 lbl_805700B8;
    u8 swapped[8];
    u32 size;
    s32 err;
    u32 left;
    u8 *p;

    if (lbl_805700B8 != 0) {
        p = data;
    } else {
        p = swapped;
    }
    size = 8;
    err = 0;
    left = buffer->length - buffer->position;
    if (left < 8) {
        err = 0x302;
        size = left;
    }
    fn_80224EF0(p, buffer->data + buffer->position, size);
    buffer->position += size;
    if (lbl_805700B8 == 0 && err == 0) {
        data[0] = p[7];
        data[1] = p[6];
        data[2] = p[5];
        data[3] = p[4];
        data[4] = p[3];
        data[5] = p[2];
        data[6] = p[1];
        data[7] = p[0];
    }
    return err;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226E84(void *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    u32 size;
    s32 err;
    s32 pos;
    u32 avail;
    s32 i;

    i = 0;
    err = 0;
    while (err == 0 && i < arg2) {
        pos = M2C_FIELD(arg0, s32 *, 8);
        size = 1;
        err = 0;
        avail = M2C_FIELD(arg0, s32 *, 4) - pos;
        if (avail < 1) {
            err = 0x302;
            size = avail;
        }
        fn_80224EF0(arg1 + i, (u8 *) arg0 + pos + 0xC, size);
        i++;
        M2C_FIELD(arg0, s32 *, 8) += size;
    }
    return err;
}

#pragma use_lmw_stmw on
s32 fn_80226F1C(TRKBufferBody *buffer, u32 *data, s32 count) {
    u32 *p = data;
    s32 err;
    s32 i;

    for (i = 0, err = 0; err == 0 && i < count; i++) {
        err = TRKReadBuffer1_ui32Inline(buffer, p);
        p++;
    }
    return err;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80227004(void) {
    extern s32 lbl_805700D4;
    return lbl_805700D4;
}

s32 fn_8022700C(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    extern s32 lbl_805700D4;
    s32 buf[0x10];
    s32 id;

    lbl_805700D4 = 1;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    return 0;
}

s32 fn_8022707C(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80225A74(void *);
    void fn_80225B40(void *, s32);
    extern s32 lbl_805700D0;
    extern s32 lbl_805700D4;
    u8 sp8[0x10];
    s32 buf[0x10];
    s32 id;

    lbl_805700D4 = 0;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    fn_80225B40(sp8, 1);
    fn_80225A74(sp8);
    return 0;
}

s32 fn_80227104(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    s32 buf[0x10];
    s32 id;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    fn_80225588();
    return 0;
}

#pragma dont_inline on
s32 fn_80227170(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    s32 buf[0x10];
    s32 id;
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    *(u8 *) &buf[1] = 0x80;
    buf[0] = 0x40;
    *(u8 *) &buf[2] = 0;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    fn_8022540C();
    return 0;
}
#pragma dont_inline reset

s32 fn_802271DC(void *arg0) {
 extern s32 lbl_805700D0;
 s32 fn_802282E8(s32*,s32,s32*,s32,s32);
 u8 buffer[0x820] __attribute__((aligned(32)));
 u8 header[64],bad[64],err[64];
 s32 size;
 s32 result=0;
 u8 flags;
 u32 addr;
 u32 length;
 s32 mode;
 s32 id;
 s32 errorId;
 flags=M2C_FIELD(arg0,u8*,0x14);
 addr=M2C_FIELD(arg0,u32*,0x1C);
 length=M2C_FIELD(arg0,u16*,0x18);
 if(flags&2) {
 fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
 bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=18;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
 }
 if(!result) {
 size=length;
 if(flags&8) mode=0; else mode=1;
 result=fn_802282E8((s32*)buffer,addr,&size,mode,1);
 fn_80226900((TRKMessageBuffer*)arg0,0);
 if(!result) {
 fn_8022502C((s32*)header,0,64);
 header[8]=result; M2C_FIELD(header,s32*,0)=size+64;header[4]=128;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
 fn_80226958((TRKBufferBody*)arg0,header,64);
 if(flags&64) result=fn_80226958((TRKBufferBody*)arg0,buffer+(addr&31),size);
 else result=fn_80226958((TRKBufferBody*)arg0,buffer,size);
 }
 }
 if(result) {
 switch(result) {
 case 0x702:result=21;break;
 case 0x700:result=19;break;
 case 0x704:result=33;break;
 case 0x705:result=34;break;
 case 0x706:result=32;break;
 default:result=3;break;
 }
 fn_8022502C((s32*)err,0,64);errorId=lbl_805700D0+1;
 err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=result;M2C_FIELD(err,s32*,12)=errorId;lbl_805700D0=errorId+1;
 ((s32(*)(void*,s32))fn_80225864)(err,64);return 0;
 }
 return fn_80226794(arg0);
}

#pragma switch_minimum_density 0
s32 fn_80227410(void *arg0) {
 extern s32 lbl_805700D0;
 s32 fn_802282E8(s32*,s32,s32*,s32,s32);
 u8 buffer[0x820] __attribute__((aligned(32)));
 u8 header[64],bad[64],err[64];
 s32 size,id; s32 result=0;
 u8 flags=M2C_FIELD(arg0,u8*,0x14);
 s32 addr=M2C_FIELD(arg0,s32*,0x1c);
 u16 length=M2C_FIELD(arg0,u16*,0x18);
 if(flags&2){
 fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
 bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=18;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
 }
 if(!result){
 size=length;fn_80226928(arg0,64);
 fn_802269FC(arg0,buffer,size);
 result=fn_802282E8((s32*)buffer,addr,&size,(flags&8)?0:1,0);
 fn_80226900((TRKMessageBuffer*)arg0,0);
 if(!result){
 fn_8022502C((s32*)header,0,64);
 M2C_FIELD(header,s32*,0)=64;header[4]=128;header[8]=result;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
 result=fn_80226958(arg0,header,64);
 }}
 if(result){
 switch(result){
 case 0x700:case 0x702:result=21;break;
 case 0x701:case 0x703:result=19;break;
 case 0x704:result=33;break;
 case 0x705:result=34;break;
 case 0x706:result=32;break;
 default:result=3;break;
 }
 fn_8022502C((s32*)err,0,64);{s32 errorId=lbl_805700D0+1;
 err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=result;M2C_FIELD(err,s32*,12)=errorId;lbl_805700D0=errorId+1;}
 ((s32(*)(void*,s32))fn_80225864)(err,64);return 0;
 }
 return fn_80226794(arg0);
}
s32 fn_80227620(void *arg0) {
 extern s32 lbl_805700D0;
 s32 fn_80228438(u32,u32,TRKBufferBody*,u32*,s32);
 s32 fn_80228530(u32,u32,TRKBufferBody*,u32*,s32);
 s32 fn_8022866C(u32,u32,TRKBufferBody*,u32*,s32);
 s32 fn_802287D0(u32,u32,TRKBufferBody*,u32*,s32);
 u8 header[64],bad[64],err[64];
 u32 size;
 s32 id,result; u8 code;
 if(M2C_FIELD(arg0,u16*,0x18)>M2C_FIELD(arg0,u16*,0x1C)){
 fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
 bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=20;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
 }
 header[4]=128;M2C_FIELD(header,s32*,0)=0x468;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
 fn_80226900((TRKMessageBuffer*)arg0,0);
 fn_80226C50((s32)arg0,(s32*)header,64);
 result=fn_80228438(0,36,(TRKBufferBody*)arg0,&size,1);
 if(!result)result=fn_80228530(0,33,(TRKBufferBody*)arg0,&size,1);
 if(!result)result=fn_8022866C(0,96,(TRKBufferBody*)arg0,&size,1);
 if(!result)result=fn_802287D0(0,31,(TRKBufferBody*)arg0,&size,1);
 if(result){
 switch(result){
 case 0x703:code=18;break;
 case 0x701:code=20;break;
 case 0x702:code=21;break;
 case 0x704:code=33;break;
 case 0x705:code=34;break;
 case 0x706:code=32;break;
 default:code=3;break;
 }
 fn_8022502C((s32*)err,0,64);id=lbl_805700D0+1;
 err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=code;M2C_FIELD(err,s32*,12)=id;lbl_805700D0=id+1;
 ((s32(*)(void*,s32))fn_80225864)(err,64);return 0;
 }
 return fn_80226794(arg0);
}

s32 fn_8022781C(void *arg0) {
extern s32 lbl_805700D0;
s32 fn_80228438(u32,u32,TRKBufferBody*,u32*,s32);
s32 fn_80228530(u32,u32,TRKBufferBody*,u32*,s32);
s32 fn_8022866C(u32,u32,TRKBufferBody*,u32*,s32);
s32 fn_802287D0(u32,u32,TRKBufferBody*,u32*,s32);
u8 header[64],bad[64],err[64];
u32 size;
s32 result,id;
u8 bank=M2C_FIELD(arg0,u8*,0x14);
u16 first=M2C_FIELD(arg0,u16*,0x18);
u16 last=M2C_FIELD(arg0,u16*,0x1C);
fn_80226928(arg0,0);
if(first>last) {
fn_8022502C((s32*)bad,0,64);id=lbl_805700D0+1;
bad[4]=128;M2C_FIELD(bad,s32*,0)=64;bad[8]=20;M2C_FIELD(bad,s32*,12)=id;lbl_805700D0=id+1;
((s32(*)(void*,s32))fn_80225864)(bad,64);return 0;
}
fn_80226928(arg0,64);
switch(bank) {
case 0:result=fn_80228438(first,last,(TRKBufferBody*)arg0,&size,0);break;
case 1:result=fn_80228530(first,last,(TRKBufferBody*)arg0,&size,0);break;
case 2:result=fn_8022866C(first,last,(TRKBufferBody*)arg0,&size,0);break;
case 3:result=fn_802287D0(first,last,(TRKBufferBody*)arg0,&size,0);break;
default:result=0x703;break;
}
fn_80226900((TRKMessageBuffer*)arg0,0);
if(!result) {
fn_8022502C((s32*)header,0,64);
M2C_FIELD(header,s32*,0)=64;header[4]=128;header[8]=result;M2C_FIELD(header,s32*,12)=lbl_805700D0++;
result=fn_80226958(arg0,header,64);
}
switch(result) {
case 0:goto success;
case 0x703:result=0x12;break;
case 0x701:result=0x14;break;
case 0x302:result=2;break;
case 0x702:result=0x15;break;
case 0x704:result=0x21;break;
case 0x705:result=0x22;break;
case 0x706:result=0x20;break;
default:result=3;break;
}
fn_8022502C((s32*)err,0,64);id=lbl_805700D0+1;
err[4]=128;M2C_FIELD(err,s32*,0)=64;err[8]=result;M2C_FIELD(err,s32*,12)=id;lbl_805700D0=id+1;
((s32(*)(void*,s32))fn_80225864)(err,64);
return 0;
success:
return fn_80226794(arg0);
}

s32 fn_80227ABC(void) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    s32 TRKTargetStopped(void);
    s32 TRKTargetContinue(void);
    extern s32 lbl_805700D0;
    s32 id;

    if (TRKTargetStopped() == 0) {
        s32 buf[0x10];

        fn_8022502C(buf, 0, 0x40);
        id = lbl_805700D0 + 1;
        *(u8 *) &buf[1] = 0x80;
        buf[0] = 0x40;
        *(u8 *) &buf[2] = 0x16;
        buf[3] = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
        return 0;
    } else {
        s32 buf[0x10];

        fn_8022502C(buf, 0, 0x40);
        id = lbl_805700D0 + 1;
        *(u8 *) &buf[1] = 0x80;
        buf[0] = 0x40;
        *(u8 *) &buf[2] = 0;
        buf[3] = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
        return TRKTargetContinue();
    }
}

s32 fn_80227B80(void *arg0) {
    extern s32 lbl_805700D0;
    s32 fn_80226928(void *, u32);
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80225864(s32 *, M2C_UNK, M2C_UNK, s32);
    s32 TRKTargetStopped(void);
    s32 fn_80229258(void);
    s32 fn_8022915C(s32, s32);
    s32 fn_802291E4(s32, s32, s32);
    s32 buf1[0x10], buf2[0x10], buf3[0x10], buf4[0x10], buf5[0x10];
    u8 flags;
    u8 len;
    u32 temp;
    s32 id;
    s32 result;

    fn_80226928(arg0, 0);
    flags = M2C_FIELD(arg0, u8 *, 0x14);
    {
        u32 addr, length;
        addr = M2C_FIELD(arg0, u32 *, 0x1C);
        length = M2C_FIELD(arg0, u32 *, 0x20);
        switch (flags) {
        case 0:
        case 0x10:
            len = M2C_FIELD(arg0, u8 *, 0x18);
            if (len < 1) {
                fn_8022502C(buf1, 0, 0x40);
                id = lbl_805700D0 + 1;
                *(u8 *) &buf1[1] = 0x80;
                buf1[0] = 0x40;
                *(u8 *) &buf1[2] = 0x11;
                buf1[3] = id;
                lbl_805700D0 = id; lbl_805700D0 += 1;
                ((void (*)(s32 *, s32))fn_80225864)(buf1, 0x40);
                return 0;
            }
            break;
        case 1:
        case 0x11:
            temp = fn_80229258();
            if (temp < addr || temp > length) {
                fn_8022502C(buf2, 0, 0x40);
                id = lbl_805700D0 + 1;
                *(u8 *) &buf2[1] = 0x80;
                buf2[0] = 0x40;
                *(u8 *) &buf2[2] = 0x11;
                buf2[3] = id;
                lbl_805700D0 = id; lbl_805700D0 += 1;
                ((void (*)(s32 *, s32))fn_80225864)(buf2, 0x40);
                return 0;
            }
            break;
        default:
            fn_8022502C(buf3, 0, 0x40);
            id = lbl_805700D0 + 1;
            *(u8 *) &buf3[1] = 0x80;
            buf3[0] = 0x40;
            *(u8 *) &buf3[2] = 0x12;
            buf3[3] = id;
            lbl_805700D0 = id; lbl_805700D0 += 1;
            ((void (*)(s32 *, s32))fn_80225864)(buf3, 0x40);
            return 0;
        }
        if (TRKTargetStopped() == 0) {
            fn_8022502C(buf4, 0, 0x40);
            id = lbl_805700D0 + 1;
            *(u8 *) &buf4[1] = 0x80;
            buf4[0] = 0x40;
            *(u8 *) &buf4[2] = 0x16;
            buf4[3] = id;
            lbl_805700D0 = id; lbl_805700D0 += 1;
            ((void (*)(s32 *, s32))fn_80225864)(buf4, 0x40);
            return 0;
        }
        fn_8022502C(buf5, 0, 0x40);
        id = lbl_805700D0 + 1;
        *(u8 *) &buf5[1] = 0x80;
        buf5[0] = 0x40;
        *(u8 *) &buf5[2] = 0;
        buf5[3] = id;
        lbl_805700D0 = id; lbl_805700D0 += 1;
        ((void (*)(s32 *, s32))fn_80225864)(buf5, 0x40);
        result = 0;
        switch (flags) {
        case 0:
        case 0x10:
            result = fn_8022915C(len, flags == 0x10);
            break;
        case 1:
        case 0x11:
            result = fn_802291E4(addr, length, flags == 0x11);
            break;
        }
    }
    return result;
}

s32 fn_80227E04(void) {
    s32 fn_8022947C(void);
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    extern s32 lbl_805700D0;
    s32 buf[16];
    s32 err;
    s32 id;

    switch (fn_8022947C()) {
    case 0:
        err = 0;
        break;
    case 0x704:
        err = 0x21;
        break;
    case 0x705:
        err = 0x22;
        break;
    case 0x706:
        err = 0x20;
        break;
    default:
        err = 1;
        break;
    }
    fn_8022502C(buf, 0, 0x40);
    id = lbl_805700D0 + 1;
    M2C_FIELD(buf, u8 *, 4) = 0x80;
    buf[0] = 0x40;
    M2C_FIELD(buf, u8 *, 8) = err;
    buf[3] = id;
    lbl_805700D0 = id; lbl_805700D0 += 1;
    ((s32 (*)(void *, s32)) fn_80225864)(buf, 0x40);
    return 0;
}

s32 fn_80227EBC(void *arg0) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK OSReport(const char *, ...);
    void fn_80229938(s8);
    extern s32 lbl_805700D0;
    extern char lbl_8040C3A0[];
    u8 sp8[0x40];
    s32 temp_r6;
    u8 flag;

    flag = M2C_FIELD(arg0, u8 *, 0x18);
    if (M2C_FIELD(arg0, u8 *, 0x14) == 1) {
        OSReport(lbl_8040C3A0);
        if (flag != 0) {
            OSReport(lbl_8040C3A0 + 0x1F);
        } else {
            OSReport(lbl_8040C3A0 + 0x27);
        }
        ((void (*)(u8)) fn_80229938)(flag);
    }
    fn_8022502C((s32 *) sp8, 0, 0x40);
    temp_r6 = lbl_805700D0 + 1;
    M2C_FIELD(sp8, u8 *, 4) = 0x80;
    M2C_FIELD(sp8, s32 *, 0) = 0x40;
    M2C_FIELD(sp8, u8 *, 8) = 0;
    M2C_FIELD(sp8, s32 *, 0xC) = temp_r6;
    lbl_805700D0 = temp_r6; lbl_805700D0 += 1;
    ((s32 (*)(s32 *,s32))fn_80225864)((s32 *) sp8, 0x40);
    return 0;
}

s32 fn_80227F88(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    u8 fn_80229940(void);
    M2C_UNK fn_80228058(s32, s32, s32, s32);

    if (fn_80229940() == 0) {
        return 1;
    }
    return fn_80228058(0, arg1, (s32) arg2, arg3);
}

s32 fn_80227FF0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    u8 fn_80229940(void);
    M2C_UNK fn_80228060(s32, s32, s32, s32);

    if (fn_80229940() == 0) {
        return 1;
    }
    return fn_80228060(1, arg1, (s32) arg2, arg3);
}

M2C_UNK fn_80228058(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80228068();

    return fn_80228068(arg0, arg1, arg2, arg3, 0xD1);
}

M2C_UNK fn_80228060(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80228068();

    return fn_80228068(arg0, arg1, arg2, arg3, 0xD0);
}

s32 fn_80228068(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4) {
    s32 fn_80227004(void);
    s32 sp8;
    u8 result;

    if (fn_80227004() == 0) {
        return 1;
    }
    sp8 = *arg2;
    result = ((u8 (*)(s32, s32, s32 *, s32)) fn_80224880)(arg4, arg0, &sp8, arg1);
    *arg2 = sp8;
    switch (result) {
    case 0:
        return 0;
    case 2:
        return 2;
    default:
        return 1;
    }
}

static inline u8 TRKReadByteAligned(u32 addr) {
    u32 base = addr & ~3;
    return *(u32 *) base >> ((3 - (addr - base)) * 8);
}

static inline void TRKWriteByteAligned(u32 addr, u8 b) {
    u32 base = addr & ~3;
    u32 offset = addr - base;
    u32 word = *(u32 *) base;
    u32 mask = 0xFF << ((3 - offset) * 8);
    u32 val = (u32) b << ((3 - offset) * 8);
    *(u32 *) base = (word & ~mask) | (mask & val);
}

asm s32 fn_80228114(void) {
    nofralloc
    mfmsr r3
    blr
}

asm s32 fn_8022811C(void) {
    nofralloc
    mtmsr r3
    blr
}

s32 fn_80228124(const void *addr, u32 length, s32 readWrite)
{
    extern struct { u8 *start; u8 *end; s32 readable; s32 writeable; } lbl_803CA6E0[1];
    s32 err = 0x700;
    const u8 *start = addr;
    const u8 *end = (const u8 *)addr + (length - 1);
    s32 i;

    if (end < start) {
        return 0x700;
    }
    for (i = 0; i < 1; i++) {
        if (start <= lbl_803CA6E0[i].end && end >= lbl_803CA6E0[i].start) {
            if ((readWrite == 0 && !lbl_803CA6E0[i].readable) || (readWrite == 1 && !lbl_803CA6E0[i].writeable)) {
                err = 0x700;
            } else {
                err = 0;
                if (start < lbl_803CA6E0[i].start) {
                    err = fn_80228124(start, lbl_803CA6E0[i].start - start, readWrite);
                }
                if (err == 0 && end > lbl_803CA6E0[i].end) {
                    err = fn_80228124(lbl_803CA6E0[i].end, end - lbl_803CA6E0[i].end, readWrite);
                }
            }
            break;
        }
    }
    return err;
}

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8022821C(u32 dst, u32 src, s32 n, s32 dstMsr, s32 srcMsr) {
    s32 msr;
    u8 b;
    u32 s = src;
    u32 d = dst;
    s32 sm = srcMsr;
    s32 dm = dstMsr;
    s32 count = n;

    msr = fn_80228114();
    while (count != 0) {
        ((void (*)(s32)) fn_8022811C)(sm);
        b = TRKReadByteAligned(s);
        __sync();
        ((void (*)(s32)) fn_8022811C)(dm);
        TRKWriteByteAligned(d, b);
        __sync();
        s++;
        d++;
        count--;
    }
    ((void (*)(s32)) fn_8022811C)(msr);
}

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_802282E8(s32 *buffer, s32 addr, s32 *size, M2C_UNK unused, M2C_UNK read) {
extern u8 gTRKExceptionStatus_8040C3D0[16];
extern u8 gTRKCPUState[1072];
M2C_UNK fn_80224D90(void *, M2C_UNK);
TRKExcStatus saved;
s32 err;
u8 *translated;
s32 msr, targetMsr;
saved = *(TRKExcStatus *)gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0[13] = 0;
translated = fn_802253A4((u8 *)addr);
err = fn_80228124(translated, *size, read == 0);
if (err) *size = 0;
else {
msr = fn_80228114();
targetMsr = msr | (M2C_FIELD(gTRKCPUState,u32*,0x1F8) & 0x10);
if(read) fn_8022821C((u32)buffer,(u32)translated,*size,msr,targetMsr);
else {
fn_8022821C((u32)translated,(u32)buffer,*size,targetMsr,msr);
fn_80224D90(translated,*size);
if((u32)addr != (u32)translated) fn_80224D90((void*)addr,*size);
}
}
if(gTRKExceptionStatus_8040C3D0[13]) { *size=0; err=0x702; }
*(TRKExcStatus *)gTRKExceptionStatus_8040C3D0 = saved;
return err;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 fn_80228438(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read) {
    typedef struct { u32 a, b, c, d; } ExcStatus;
    extern u8 gTRKExceptionStatus_8040C3D0[16];
    extern u8 gTRKCPUState[1072];
    ExcStatus saved;
    u32 count;
    u32 *data;
    s32 err;

    if (last > 0x24) {
        return 0x701;
    }
    saved = *(ExcStatus *)gTRKExceptionStatus_8040C3D0;
    gTRKExceptionStatus_8040C3D0[0xD] = 0;
    data = (u32 *)gTRKCPUState + first;
    count = last - first + 1;
    *size = count * 4;
    if (read) {
        err = fn_80226CB4(buffer, data, count);
    } else {
        err = fn_80226F1C(buffer, data, count);
    }
    if (gTRKExceptionStatus_8040C3D0[0xD] != 0) {
        *size = 0;
        err = 0x702;
    }
    *(ExcStatus *)gTRKExceptionStatus_8040C3D0 = saved;
    return err;
}

#pragma use_lmw_stmw on
s32 fn_80228530(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read) {
extern u8 gTRKExceptionStatus_8040C3D0[16];
TRKExcStatus saved;
u64 value;
s32 err;
if(last>0x21) return 0x701;
saved=*(TRKExcStatus*)gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0[13]=0;
((void (*)(s32))fn_8022811C)(fn_80228114() | 0x2000);
*size=0;
err=0;
while(first<=last && err==0) {
if(read) {
fn_80229660(&value,first,read);
err=fn_80226B5C(buffer,value);
}else{
fn_80226DA4(buffer,(u8*)&value);
err=fn_80229660(&value,first,read);
}
first++;
*size+=8;
}
if(gTRKExceptionStatus_8040C3D0[13]) { *size=0; err=0x702; }
*(TRKExcStatus*)gTRKExceptionStatus_8040C3D0=saved;
return err;
}

s32 fn_8022866C(u32 first,u32 last,TRKBufferBody *buffer,u32 *size,s32 read) {
extern u8 gTRKExceptionStatus_8040C3D0[16];
extern u8 gTRKCPUState[1072];
extern u8 gTRKRestoreFlags[9];
TRKExcStatus saved;
u32 count;
u32 *data;
s32 err;
if(last>0x60) return 0x701;
saved=*(TRKExcStatus*)gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0[13]=0;
*size=0;
if(first<=last){
count=last-first+1;
*size=count*4;
data=(u32*)(gTRKCPUState+0x1A8)+first;
if(read) err=fn_80226CB4(buffer,data,count);
else {
if(data<=(u32*)(gTRKCPUState+0x1EC) && data+count-1>=(u32*)(gTRKCPUState+0x1E8)) gTRKRestoreFlags[0]=1;
if(data<=(u32*)(gTRKCPUState+0x278) && data+count-1>=(u32*)(gTRKCPUState+0x278)) gTRKRestoreFlags[1]=1;
err=fn_80226F1C(buffer,data,count);
}
}
if(gTRKExceptionStatus_8040C3D0[13]) { *size=0; err=0x702; }
*(TRKExcStatus*)gTRKExceptionStatus_8040C3D0=saved;
return err;
}

#pragma use_lmw_stmw on
s32 fn_802287D0(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read) {
extern u8 gTRKExceptionStatus_8040C3D0[16];
s32 fn_80229494(s32, u32, s32);
void fn_80229570(s32, s32, s32);
u32 msr;
u64 value;
TRKExcStatus saved;
s32 err;
if(last>0x1F) return 0x701;
saved=*(TRKExcStatus*)gTRKExceptionStatus_8040C3D0;
gTRKExceptionStatus_8040C3D0[13]=0;
fn_80229494((s32)&msr, 0x398, 1);
msr |= 0xA0000000;
fn_80229494((s32)&msr, 0x398, 0);
msr = 0;
fn_80229494((s32)&msr, 0x390, 0);
*size=0;
err=0;
while(first<=last && err==0) {
if(read) {
((s32 (*)(u64 *, u32, s32))fn_80229570)(&value,first,read);
err=fn_80226B5C(buffer,value);
}else{
fn_80226DA4(buffer,(u8*)&value);
err=((s32 (*)(u64 *, u32, s32))fn_80229570)(&value,first,read);
}
first++;
*size+=8;
}
if(gTRKExceptionStatus_8040C3D0[13]) { *size=0; err=0x702; }
*(TRKExcStatus*)gTRKExceptionStatus_8040C3D0=saved;
return err;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma global_optimizer reset
#pragma use_lmw_stmw reset

extern u8 gTRKExceptionStatus_8040C3D0[16];
void TRKExceptionHandler(void);
void TRKPostInterruptEvent(void);
extern u16 TRK_saved_exceptionID_805700D8;
extern u8 gTRKSaveState[148];
extern u8 gTRKState[164];
asm void TRKInterruptHandler(void) {
    nofralloc
    mtsrr0 r2
    mtsrr1 r4
    mfsprg r4, 3
    mfcr r2
    mtsprg 3, r2
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0x8c(r2)
    ori r2, r2, 0x8002
    xori r2, r2, 0x8002
    sync
    mtmsr r2
    sync
    lis r2, TRK_saved_exceptionID_805700D8@h
    ori r2, r2, TRK_saved_exceptionID_805700D8@l
    sth r3, 0x0(r2)
    cmpwi r3, 0x500
    bne L_80228A08
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    mflr r3
    stw r3, 0x42c(r2)
    bl TRKUARTInterruptHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lwz r3, 0x42c(r2)
    mtlr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_802289EC
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x1
    beq L_802289EC
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b L_80228A08
L_802289EC:
    lis r2, gTRKSaveState@h
    ori r2, r2, gTRKSaveState@l
    lwz r3, 0x88(r2)
    mtcrf 255, r3
    lwz r3, 0xc(r2)
    lwz r2, 0x8(r2)
    rfi
L_80228A08:
    lis r2, TRK_saved_exceptionID_805700D8@h
    ori r2, r2, TRK_saved_exceptionID_805700D8@l
    lhz r3, 0x0(r2)
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x0
    bne TRKExceptionHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    stw r0, 0x0(r2)
    stw r1, 0x4(r2)
    mfsprg r0, 1
    stw r0, 0x8(r2)
    sth r3, 0x2f8(r2)
    sth r3, 0x2fa(r2)
    mfsprg r0, 2
    stw r0, 0xc(r2)
    stmw r4, 0x10(r2)
    mfsrr0 r27
    mflr r28
    mfsprg r29, 3
    mfctr r30
    mfxer r31
    stmw r27, 0x80(r2)
    bl TRKSaveExtended1Block
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    li r3, 0x1
    stb r3, 0xc(r2)
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r0, 0x8c(r2)
    sync
    mtmsr r0
    sync
    lwz r0, 0x80(r2)
    mtlr r0
    lwz r0, 0x84(r2)
    mtctr r0
    lwz r0, 0x88(r2)
    mtxer r0
    lwz r0, 0x94(r2)
    mtdsisr r0
    lwz r0, 0x90(r2)
    mtdar r0
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    b TRKPostInterruptEvent
}

asm void TRKExceptionHandler(void) {
    nofralloc
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    sth r3, 0x8(r2)
    mfsrr0 r3
    stw r3, 0x0(r2)
    lhz r3, 0x8(r2)
    cmpwi r3, 0x200
    beq L_80228B40
    cmpwi r3, 0x300
    beq L_80228B40
    cmpwi r3, 0x400
    beq L_80228B40
    cmpwi r3, 0x600
    beq L_80228B40
    cmpwi r3, 0x700
    beq L_80228B40
    cmpwi r3, 0x800
    beq L_80228B40
    cmpwi r3, 0x1000
    beq L_80228B40
    cmpwi r3, 0x1100
    beq L_80228B40
    cmpwi r3, 0x1200
    beq L_80228B40
    cmpwi r3, 0x1300
    beq L_80228B40
    b L_80228B4C
L_80228B40:
    mfsrr0 r3
    addi r3, r3, 0x4
    mtsrr0 r3
L_80228B4C:
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    li r3, 0x1
    stb r3, 0xd(r2)
    mfsprg r3, 3
    mtcrf 255, r3
    mfsprg r2, 1
    mfsprg r3, 2
    rfi
}

void TRKPostInterruptEvent(void) {
    extern u8 gTRKState[164];
    extern u8 gTRKCPUState[1072];
    M2C_UNK fn_802282E8(s32 *, s32, s32 *, M2C_UNK, M2C_UNK);
    void fn_80225B40(void *, s32);
    M2C_UNK fn_80225A74(void *);
    u8 event[12];
    s32 value;
    s32 size;
    s32 type;

    if (M2C_FIELD(gTRKState, s32 *, 0x9C) != 0) {
        M2C_FIELD(gTRKState, s32 *, 0x9C) = 0;
        return;
    }
    switch ((u16) M2C_FIELD(gTRKCPUState, s32 *, 0x2F8)) {
    case 0x700:
    case 0xD00:
        size = 4;
        fn_802282E8(&value, M2C_FIELD(gTRKCPUState, s32 *, 0x80), &size, 0, 1);
        if (value == 0x0FE00000) {
            type = 5;
        } else {
            type = 3;
        }
        break;
    default:
        type = 4;
        break;
    }
    fn_80225B40(event, type);
    fn_80225A74(event);
}

void TRKInterruptHandlerEnableInterrupts(void);
extern u8 gTRKState[164];
asm M2C_UNK TRKSwapAndGo(void) {
    nofralloc
    lis r3, gTRKState@h
    ori r3, r3, gTRKState@l
    stmw r0, 0x0(r3)
    mfmsr r0
    stw r0, 0x8c(r3)
    mflr r0
    stw r0, 0x80(r3)
    mfctr r0
    stw r0, 0x84(r3)
    mfxer r0
    stw r0, 0x88(r3)
    mfdsisr r0
    stw r0, 0x94(r3)
    mfdar r0
    stw r0, 0x90(r3)
    li r1, -0x7ffe
    nor r1, r1, r1
    mfmsr r3
    and r3, r3, r1
    mtmsr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_80228CA4
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b TRKInterruptHandlerEnableInterrupts
L_80228CA4:
    lis r2, gTRKExceptionStatus_8040C3D0@h
    ori r2, r2, gTRKExceptionStatus_8040C3D0@l
    li r3, 0x0
    stb r3, 0xc(r2)
    bl TRKRestoreExtended1Block
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lmw r27, 0x80(r2)
    mtsrr0 r27
    mtlr r28
    mtcrf 255, r29
    mtctr r30
    mtxer r31
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    rfi
}

asm void TRKInterruptHandlerEnableInterrupts(void) {
    nofralloc
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r0, 0x8c(r2)
    sync
    mtmsr r0
    sync
    lwz r0, 0x80(r2)
    mtlr r0
    lwz r0, 0x84(r2)
    mtctr r0
    lwz r0, 0x88(r2)
    mtxer r0
    lwz r0, 0x94(r2)
    mtdsisr r0
    lwz r0, 0x90(r2)
    mtdar r0
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    b TRKPostInterruptEvent
}

s32 TRKTargetInterrupt(s32 *arg0) {
    s32 fn_80229038(void);
    M2C_UNK TRKTargetSetStopped(s32);
    s32 fn_80225934(s32);
    s32 var_r31;

    var_r31 = 0;
    switch (*arg0) {
    case 3:
    case 4:
        if (fn_80229038() == 0) {
            TRKTargetSetStopped(1);
            var_r31 = fn_80225934(0x90);
        }
        break;
    }
    return var_r31;
}

s32 fn_802298A0(s32);
static inline s32 *fn_802298A0p(s32 arg0) {
    return (s32 *) (u32) fn_802298A0(arg0);
}

#pragma global_optimizer off
s32 fn_80228D9C(s32 arg0) {
    s32 fn_802298A0(s32);
    void fn_802298A8(s32 *, s32 *);
    extern u8 gTRKCPUState[1072];
    u32 *state;
    s32 reply[0x100];
    s32 header[0x10];
    s32 value;
    s32 threadCount;
    s32 threadIndex;
    s32 size2;
    s32 size;
    s32 err;
    s32 reg;
    s32 i;

    fn_8022502C(header, 0, 0x40);
    state = (u32 *) gTRKCPUState;
    header[0] = 0x4e8;
    *(u8 *) &header[1] = 0x90;
    header[2] = state[0x20];
    fn_802298A8(&threadCount, &threadIndex);
    header[5] = threadCount;
    header[6] = *fn_802298A0p(0xe4);
    size = 4;
    fn_802282E8(&value, state[0x20], &size, 0, 1);
    header[3] = value;
    header[4] = (u16) state[0xbe];
    err = fn_80226C50(arg0, header, 0x40);
    if (err == 0) {
        for (i = 0; i < 0x20; i++) {
            fn_80226A8C((TRKBufferBody *) arg0, *state);
            state++;
        }
        state = (u32 *) gTRKCPUState;
        fn_80226A8C((TRKBufferBody *) arg0, state[0x20]);
        fn_80226A8C((TRKBufferBody *) arg0, state[0x21]);
        fn_80226A8C((TRKBufferBody *) arg0, state[0x22]);
        fn_80226A8C((TRKBufferBody *) arg0, state[0x23]);
        err = fn_80226A8C((TRKBufferBody *) arg0, state[0x24]);
    }
    if (err == 0) {
        reg = *fn_802298A0p(0xd4);
        fn_80226A8C((TRKBufferBody *) arg0, reg);
        reg = *fn_802298A0p(0xd8);
        fn_80226A8C((TRKBufferBody *) arg0, reg);
        reg = *fn_802298A0p(0xdc);
        fn_80226A8C((TRKBufferBody *) arg0, reg);
        reg = *fn_802298A0p(0xe0);
        fn_80226A8C((TRKBufferBody *) arg0, reg);
        reg = *fn_802298A0p(0xe4);
        err = fn_80226A8C((TRKBufferBody *) arg0, reg);
    }
    if (err == 0) {
        size2 = 0x400;
        err = fn_802282E8(reply, M2C_FIELD(gTRKCPUState, u32 *, 0x80) & ~0x3FF, &size2, 0, 1);
        fn_80226958((TRKBufferBody *) arg0, (const u8 *) reply, 0x400);
    }
    return err;
}
#pragma global_optimizer reset
void fn_80228F9C(s32 arg0) {
    M2C_UNK fn_8022502C(s32 *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_80226C50(s32, s32 *, M2C_UNK);
    M2C_UNK fn_802282E8(s32 *, s32, s32 *, M2C_UNK, M2C_UNK);
    extern u8 gTRKExceptionStatus_8040C3D0[16];
    s32 value;
    s32 size;
    s32 buf[0x10];

    fn_8022502C(buf, 0, 0x40);
    buf[0] = 0x40;
    *(u8 *) &buf[1] = 0x91;
    buf[2] = M2C_FIELD(gTRKExceptionStatus_8040C3D0, s32 *, 0);
    size = 4;
    fn_802282E8(&value, M2C_FIELD(gTRKExceptionStatus_8040C3D0, s32 *, 0), &size, 0, 1);
    buf[3] = value;
    buf[4] = M2C_FIELD(gTRKExceptionStatus_8040C3D0, u16 *, 8);
    fn_80226C50(arg0, buf, 0x40);
}

#pragma push
#pragma opt_common_subs off
s32 fn_80229038(void) {
extern u8 lbl_8044DF58[24];
extern u8 gTRKCPUState[1072];
M2C_UNK TRKTargetSetStopped(s32);
s32 stop;
u32 pc;
s32 mode;
if(M2C_FIELD(lbl_8044DF58,s32*,0)) {
stop=1;
M2C_FIELD(gTRKCPUState,u32*,0x1f8)=(M2C_FIELD(gTRKCPUState,u32*,0x1f8)&~0x400)|0x8000;
if(M2C_FIELD(lbl_8044DF58,s32*,0) && (u16)M2C_FIELD(gTRKCPUState,u32*,0x2f8)==0xd00){
switch(M2C_FIELD(lbl_8044DF58,s32*,4)){
case 0:
if(M2C_FIELD(lbl_8044DF58,s32*,8)!=0) stop=0;
break;
case 1:
pc=M2C_FIELD(gTRKCPUState,u32*,0x80);
if(pc>=M2C_FIELD(lbl_8044DF58,u32*,0xc) &&
pc<=M2C_FIELD(lbl_8044DF58,u32*,0x10)) stop=0;
break;
}
}
if(stop) M2C_FIELD(lbl_8044DF58,s32*,0)=0;
else {
M2C_FIELD(lbl_8044DF58,s32*,0)=1;
M2C_FIELD(gTRKCPUState,u32*,0x1f8)=(M2C_FIELD(gTRKCPUState,u32*,0x1f8)|0x400)&~0x8000;
mode=M2C_FIELD(lbl_8044DF58,s32*,4);
if(mode==0 || mode==0x10) M2C_FIELD(lbl_8044DF58,s32*,8)--;
TRKTargetSetStopped(0);
}
}
return M2C_FIELD(lbl_8044DF58,s32*,0);
}
#pragma opt_common_subs off
s32 fn_8022915C(s32 arg0, s32 arg1) {
extern u8 lbl_8044DF58[24]; M2C_UNK TRKTargetSetStopped(M2C_UNK); s32 err;
if(arg1!=0)return 0x703;
M2C_FIELD(lbl_8044DF58,s32 *,4)=0;
M2C_FIELD(lbl_8044DF58,s32 *,8)=arg0;
err=TRKEnableTrace();
if(err==0){

if(M2C_FIELD(lbl_8044DF58,s32 *,4)==0 || M2C_FIELD(lbl_8044DF58,s32 *,4)==1) M2C_FIELD(lbl_8044DF58,s32 *,8)--;
}
TRKTargetSetStopped(0);return 0;
}
#pragma opt_common_subs reset
#pragma opt_lifetimes off
s32 fn_802291E4(s32 arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_8044DF58[24];
    M2C_UNK TRKTargetSetStopped(M2C_UNK);

    if (arg2 != 0) {
        return 0x703;
    }
    M2C_FIELD(lbl_8044DF58, s32 *, 4) = 1;
    M2C_FIELD(lbl_8044DF58, s32 *, 0xC) = arg0;
    M2C_FIELD(lbl_8044DF58, s32 *, 0x10) = arg1;
    if (TRKEnableTrace() == 0) {
        if (M2C_FIELD(lbl_8044DF58, s32 *, 4) == 0 || M2C_FIELD(lbl_8044DF58, s32 *, 4) == 2) {
            M2C_FIELD(lbl_8044DF58, s32 *, 8)--;
        }
    }
    TRKTargetSetStopped(0);
    return 0;
}
#pragma opt_lifetimes reset

s32 fn_80229258(void) {
    extern u8 gTRKCPUState[1072];

    return M2C_FIELD(gTRKCPUState, s32 *, 0x80);
}

#pragma push
#pragma global_optimizer off
s32 TRKTargetSupportRequest(void) {
extern u8 gTRKCPUState[1072];
M2C_UNK fn_80224D90(void *,M2C_UNK);

u8 event[12];
s32 status,position;
u32 *count;
s32 command,result;
command=M2C_FIELD(gTRKCPUState,s32 *,12);
if((u32)(command-0xD0)<=1)goto io;
if(command==0xD2)goto open;
if(command==0xD3)goto close;
if(command==0xD4)goto seek;
fn_80225B40(event,4);fn_80225A74(event);return 0;
open:
result=fn_80226130(M2C_FIELD(gTRKCPUState,u8 **,16),(u8)M2C_FIELD(gTRKCPUState,u32 *,20),M2C_FIELD(gTRKCPUState,s32 **,24),&status);
if(status==0 && result!=0)status=1;
M2C_FIELD(gTRKCPUState,s32 *,12)=status;goto done;
close:
result=fn_80226248(M2C_FIELD(gTRKCPUState,void **,16),&status);
if(status==0 && result!=0)status=1;
M2C_FIELD(gTRKCPUState,s32 *,12)=status;goto done;
seek:
position=*M2C_FIELD(gTRKCPUState,s32 **,20);
result=fn_8022632C(M2C_FIELD(gTRKCPUState,s32 *,16),&position,(u8)M2C_FIELD(gTRKCPUState,u32 *,24),&status);
if(status==0 && result!=0)status=1;
M2C_FIELD(gTRKCPUState,s32 *,12)=status;
*M2C_FIELD(gTRKCPUState,s32 **,20)=position;goto done;
io:
count=M2C_FIELD(gTRKCPUState,u32 **,20);
result=fn_80225E14(M2C_FIELD(gTRKCPUState,s32 *,16),M2C_FIELD(gTRKCPUState,u8 **,24),count,&status,1,command==0xD1);
if(status==0 && result!=0)status=1;
M2C_FIELD(gTRKCPUState,s32 *,12)=status;
if(command==0xD1)fn_80224D90(M2C_FIELD(gTRKCPUState,void **,24),*count);
done:
M2C_FIELD(gTRKCPUState,s32 *,128)+=4;
return result;
}
#pragma pop

s32 TRKTargetStopped(void) {
    extern u8 gTRKState[164];

    return M2C_FIELD(gTRKState, s32 *, 0x98);
}

M2C_UNK TRKTargetSetStopped(s32 arg0) {
    extern u8 gTRKState[164];

    M2C_FIELD(gTRKState, s32 *, 0x98) = arg0;
}

s32 fn_8022947C(void) {
    extern u8 gTRKState[164];

    M2C_FIELD(gTRKState, s32 *, 0x98) = 1;
    return 0;
}

s32 fn_80229494(s32 arg0, u32 spr, s32 isRead) {
    s32 fn_80229828(s32, M2C_UNK (*)(s32, M2C_UNK *));
    extern const u32 lbl_803CA6F0[10];
    struct Instrs {
        u32 data[10];
    } instr;

    instr = *(const struct Instrs *) lbl_803CA6F0;
    if (isRead) {
        instr.data[0] = ((spr << 6) & 0x3F800) | 0x7C800000 | (((spr << 16) & 0x1F0000) | 0x2A6);
        instr.data[1] = 0x90830000;
    } else {
        instr.data[0] = 0x80830000;
        instr.data[1] = ((spr << 6) & 0x3F800) | 0x7C800000 | (((spr << 16) & 0x1F0000) | 0x3A6);
    }
    return ((s32 (*)(s32, u32 *, s32)) fn_80229828)(arg0, instr.data, isRead);
}

void fn_80229570(s32 arg0, s32 arg1, s32 arg2) {
 s32 fn_80229828(s32, M2C_UNK (*)(s32,M2C_UNK *));
 extern const u32 lbl_803CA718[10];
 struct Instrs { u32 data[10]; } instr;
 instr = *(const struct Instrs *)lbl_803CA718;
 instr.data[0] = arg2 ? ((u32)arg1 << 21) | 0xF0030000 : ((u32)arg1 << 21) | 0xE0030000;
 ((s32 (*)(s32,u32 *,s32))fn_80229828)(arg0,instr.data,arg2);
}

#pragma push
#pragma optimization_level 0
asm void fn_80229618(f64 *arg0) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    mffs f31
    stfd f31, 0x0(r3)
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}
#pragma pop
asm void fn_8022963C(f64 *arg0) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    lfd f31, 0x0(r3)
    mtfsf 255, f31
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}

#pragma push
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma scheduling 750
s32 fn_80229660(u64 *data, u32 fpr, s32 isRead) {
    s32 fn_80229828(s32, M2C_UNK (*)(s32, M2C_UNK *));
    extern u32 lbl_803CA740[10];
    extern const u32 lbl_803CA6F0[10];
    struct Instrs { u32 data[10]; };
    s32 result = 0;
    struct Instrs instr = *(struct Instrs *) lbl_803CA740;
    struct Instrs instr2;
    if (fpr < 32) {
        instr.data[0] = isRead ? (fpr << 21) | 0xD8030000 : (fpr << 21) | 0xC8030000;
        result = ((s32 (*)(u64 *, u32 *, s32)) fn_80229828)(data, instr.data, isRead);
    } else if (fpr == 32) {
        if (isRead) fn_80229618((f64 *) data);
        else fn_8022963C((f64 *) data);
        *data &= 0xFFFFFFFF;
    } else if (fpr == 33) {
        if (!isRead) ((u32 *) data)[0] = ((u32 *) data)[1];
        instr2 = *(const struct Instrs *) lbl_803CA6F0;
        if (isRead) {
            instr2.data[0] = 0x7C9EFAA6;
            instr2.data[1] = 0x90830000;
        } else {
            instr2.data[0] = 0x80830000;
            instr2.data[1] = 0x7C9EFBA6;
        }
        result = ((s32 (*)(u64 *, u32 *, s32)) fn_80229828)(data, instr2.data, isRead);
        if (isRead) *data = (*data >> 32) & 0xFFFFFFFF;
    }
    return result;
}
#pragma pop

s32 fn_80229828(s32 arg0, M2C_UNK (*arg1)(s32, M2C_UNK *)) {
    M2C_UNK fn_80224D90(void *, M2C_UNK);
    extern M2C_UNK lbl_8044E008[4];

    M2C_FIELD(arg1, s32 *, 0x24) = 0x4E800020;
    fn_80224D90(arg1, 0x28);
    arg1(arg0, lbl_8044E008);
    return 0;
}

void TRKTargetSetInputPendingPtr(s32 arg0) {
    extern u8 gTRKState[164];

    M2C_FIELD(gTRKState, s32 *, 0xA0) = arg0;
}

s32 fn_802298A0(s32 arg0) {
    return arg0 | 0x80000000;
}

void fn_802298A8(s32 *arg0, s32 *arg1) {
    s32 i;
    u32 thread;

    *arg0 = 1;
    *arg1 = 0;
    thread = *(u32 *) 0x800000DC;
    if (thread == 0xFFFFFFFF || thread == 0 || thread == 0x80000000) {
        return;
    }
    i = 0;
    while (thread) {
        if (thread == *(u32 *) 0x800000E4) {
            *arg1 = i;
        }
        i++;
        thread = M2C_FIELD(thread, u32 *, 0x2FC) | 0x80000000;
        if (thread == 0xFFFFFFFF || thread == 0 || thread == 0x80000000) {
            break;
        }
    }
    *arg0 = i;
}

void fn_80229938(s8 arg0) {
    extern u8 lbl_805700E0;
    lbl_805700E0 = arg0;
}

u8 fn_80229940(void) {
    extern u8 lbl_805700E0;
    return lbl_805700E0;
}
