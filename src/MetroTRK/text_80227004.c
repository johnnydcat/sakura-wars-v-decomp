/* MetroTRK Portable/msghndlr.c (file boundaries from the Skyward Sword decomp's TRK_MINNOW_DOLPHIN splits) */
/* Functions from 0x80227004 to 0x80227F88, a part of text_80224880.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct TRKCPUState { u8 pad0[0x238]; u32 DBAT3U; u8 pad1[1072 - 0x23C]; } TRKCPUState;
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
#pragma pool_strings on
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
    extern TRKCPUState gTRKCPUState;
    extern u8 lbl_8044DF58[24];

    M2C_FIELD(lbl_8044DF58, s32 *, 0) = 1;
    M2C_FIELD(((u8 *) &gTRKCPUState), u32 *, 0x1F8) = (M2C_FIELD(((u8 *) &gTRKCPUState), u32 *, 0x1F8) | 0x400) & ~0x8000;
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
void fn_80224880(void);

void fn_80224888(void);

void fn_80224890(void);

void fn_80224898(void);

s32 gdev_cc_initialize(void);

s32 gdev_cc_shutdown(void);

s32 gdev_cc_open(void);

s32 gdev_cc_close(void);

#pragma use_lmw_stmw on
s32 gdev_cc_read(void *arg0, s32 arg1);
#pragma use_lmw_stmw reset

s32 gdev_cc_write(u8 *data, s32 size);

s32 gdev_cc_pre_continue(void);

s32 gdev_cc_post_stop(void);

s32 gdev_cc_peek(void);

s32 gdev_cc_initinterrupts(void);

void fn_80224B18(void *arg0);

void fn_80224B1C(s32 *arg0);

void fn_80224B4C(s32 *arg0);

s32 fn_80224B54(void *arg0);

#pragma push
#pragma dont_inline on
void fn_80224B5C(void *arg0, s32 arg1, s32 arg2);

s32 fn_80224B80(void *arg0, void *arg1, s32 arg2);

s32 fn_80224C88(void *arg0, void *arg1, s32 arg2);

M2C_UNK fn_80224D90(void *, M2C_UNK);

void TRK_main(void);

void TRKNubMainLoop(void);

static inline u8 TRKReadByteAligned(u32);
static inline void TRKWriteByteAligned(u32, u8);
#pragma push
#pragma opt_lifetimes off
M2C_UNK fn_80224EF0(void *dest, const void *source, M2C_UNK n);
#pragma pop
s32 fn_8022502C(s32 *arg0, s32 arg1, s32 arg2);

s32 TRKDispatchMessage(TRKMessageBuffer *msg);

#pragma use_lmw_stmw on
s32 InitMetroTRKCommTable(s32);
void TRKSaveExtended1Block(void);
extern u8 _db_stack_addr[];
extern TRKCPUState gTRKCPUState;
void InitMetroTRK(s32 arg0, s32 arg1, s32 channel);

#pragma use_lmw_stmw on
s32 InitMetroTRKCommTable(s32);
void TRKSaveExtended1Block(void);
extern u8 _db_stack_addr[];
extern TRKCPUState gTRKCPUState;
void InitMetroTRK_BBA(void);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma pop

void EnableMetroTRKInterrupts(void);

u8 * fn_802253A4(u8 *arg0);

static inline void TRKCopyVector(u32 offset) {
    M2C_UNK fn_80224D90(void *, M2C_UNK);
    M2C_UNK fn_80224EF0(void *, const void *, M2C_UNK);
    extern u8 gTRKInterruptVectorTable[];
    u8 *dest = fn_802253A4((u8 *) offset);
    fn_80224EF0((void *) dest, gTRKInterruptVectorTable + offset, 0x100);
    fn_80224D90((void *) dest, 0x100);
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
void fn_8022540C(void);
#pragma push

#pragma push
#pragma auto_inline off
s32 TRKInitializeTarget(void);
#pragma pop

#pragma dont_inline on
void fn_80225588(void);

void TRKInterruptHandler(void);
void TRKLoadContext(void *context, s32 arg1);

void TRKEXICallBack(s16 arg0, void *ctx);

s32 InitMetroTRKCommTable(s32 arg0);

#pragma dont_inline off

void TRKUARTInterruptHandler(void);

#pragma push
#pragma auto_inline off
s32 TRKInitializeIntDrivenUART(s32 arg0, s32 arg1, s32 *arg2);
#pragma pop

void fn_802257E8(void);

s32 fn_80225814(void);

s32 fn_80225828(void *arg0, s32 arg1);

#pragma push
#pragma auto_inline off
s32 fn_80225864(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3);
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK ReserveEXI2Port(void);

#pragma push
#pragma auto_inline off
M2C_UNK UnreserveEXI2Port(void);

#pragma push
#pragma sdata_threshold 0
M2C_UNK TRK_board_display(s32 arg0);
#pragma pop

#pragma pop

void InitializeProgramEndTrap(void);

s32 fn_80225934(s32 arg0);

s32 TRKInitializeEventQueue(void);

s32 TRKGetNextEvent(void *arg0);

#pragma push
#pragma opt_common_subs off
s32 fn_80225A74(void *arg0);
#pragma pop
void fn_80225B40(void *arg0, s32 arg1);

void TRKDestructEvent(void *arg0);

s32 TRKInitializeNub(void);

s32 TRKTerminateNub(void);

void TRKNubWelcome(void);

s32 TRKInitializeEndian(void);

#pragma push
#pragma dont_inline on
s32 fn_80225CB0(void);
#pragma pop
void TRKGetInput(void);

M2C_UNK fn_80225DA8(s32 arg0);

s32 TRKInitializeSerialHandler(void);

s32 fn_80225DF0(void);

s32 fn_80225DF8(u8 *arg0);

#pragma use_lmw_stmw on
s32 fn_80225E14(s32 arg0,u8 *arg1,u32 *arg2,s32 *arg3,s32 arg4,s32 arg5);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226008(s32 arg0,s32 *arg1);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226130(u8 *arg0, u8 arg1, s32 *arg2, s32 *arg3);
#pragma use_lmw_stmw reset

s32 fn_80226248(void *arg0, s32 *arg1);

s32 fn_8022632C(s32 arg0,s32 *arg1,u8 arg2,s32 *arg3);

s32 TRKTargetContinue(void);

void TRKSaveExtended1Block(void);

extern u8 gTRKRestoreFlags[];
void TRKRestoreExtended1Block(void);

s32 fn_80226794(void *arg0);

s32 TRKInitializeMessageBuffers(void);

#pragma use_lmw_stmw on
s32 fn_80226818(s32 *arg0, s32 *arg1);
#pragma use_lmw_stmw reset

TRKMessageBuffer * TRKGetBuffer(u32 index);

void fn_802268D8(s32 arg0);

M2C_UNK fn_80226900(TRKMessageBuffer *arg0, s32 arg1);

s32 fn_80226928(void *arg0, u32 arg1);

s32 fn_80226958(TRKBufferBody *buffer, const u8 *arg1, u32 arg2);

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

s32 fn_802269FC(TRKBufferBody *buffer, void *arg1, u32 arg2);

s32 fn_80226A8C(TRKBufferBody *buffer, u32 data);

s32 fn_80226B5C(TRKBufferBody *buffer, u64 data);

s32 fn_80226C50(s32 arg0, s32 *arg1, M2C_UNK arg2);

#pragma use_lmw_stmw on
s32 fn_80226CB4(TRKBufferBody *buffer, u32 *data, s32 count);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226DA4(TRKBufferBody *buffer, u8 *data);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_80226E84(void *arg0, u8 *arg1, s32 arg2);

#pragma use_lmw_stmw on
s32 fn_80226F1C(TRKBufferBody *buffer, u32 *data, s32 count);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma cplusplus off
s32 fn_80227004(void);
#pragma cplusplus reset
s32 fn_80227004(void) {
    extern s32 lbl_805700D4;
    return lbl_805700D4;
}

#pragma cplusplus off
s32 fn_8022700C(void);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8022707C(void);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80227104(void);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80227170(void);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_802271DC(void *arg0);
#pragma cplusplus reset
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
#pragma cplusplus off
s32 fn_80227410(void *arg0);
#pragma cplusplus reset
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
 case 0x702:result=21;break;
 case 0x700:result=19;break;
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
#pragma cplusplus off
s32 fn_80227620(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_8022781C(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80227ABC(void);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80227B80(void *arg0);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80227E04(void);
#pragma cplusplus reset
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

#pragma cplusplus off
s32 fn_80227EBC(void *arg0);
#pragma cplusplus reset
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
        OSReport("\nMetroTRK Option : SerialIO - ");
        if (flag != 0) {
            OSReport("Enable\n");
        } else {
            OSReport("Disable\n");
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

s32 fn_80227F88(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);

s32 fn_80227FF0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);

M2C_UNK fn_80228058(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

M2C_UNK fn_80228060(s32 arg0, s32 arg1, s32 arg2, s32 arg3);

s32 fn_80228068(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4);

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

s32 fn_80228114(void);

s32 fn_8022811C(void);

s32 fn_80228124(const void *addr, u32 length, s32 readWrite);

#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_8022821C(u32 dst, u32 src, s32 n, s32 dstMsr, s32 srcMsr);

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_802282E8(s32 *buffer, s32 addr, s32 *size, M2C_UNK unused, M2C_UNK read);
#pragma dont_inline reset
#pragma use_lmw_stmw reset

s32 fn_80228438(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read);

#pragma use_lmw_stmw on
s32 fn_80228530(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read);

s32 fn_8022866C(u32 first,u32 last,TRKBufferBody *buffer,u32 *size,s32 read);

#pragma use_lmw_stmw on
s32 fn_802287D0(u32 first, u32 last, TRKBufferBody *buffer, u32 *size, s32 read);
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
void TRKInterruptHandler(void);

void TRKExceptionHandler(void);

void TRKPostInterruptEvent(void);

void TRKInterruptHandlerEnableInterrupts(void);
extern u8 gTRKState[164];
M2C_UNK TRKSwapAndGo(void);

void TRKInterruptHandlerEnableInterrupts(void);

s32 TRKTargetInterrupt(s32 *arg0);

s32 fn_802298A0(s32);
static inline s32 *fn_802298A0p(s32 arg0) {
    return (s32 *) (u32) fn_802298A0(arg0);
}

#pragma global_optimizer off
s32 fn_80228D9C(s32 arg0);
#pragma global_optimizer reset
void fn_80228F9C(s32 arg0);

#pragma push
#pragma opt_common_subs off
s32 fn_80229038(void);
#pragma opt_common_subs off
s32 fn_8022915C(s32 arg0, s32 arg1);
#pragma opt_common_subs reset
#pragma opt_lifetimes off
s32 fn_802291E4(s32 arg0, s32 arg1, s32 arg2);
#pragma opt_lifetimes reset

s32 fn_80229258(void);

#pragma push
#pragma global_optimizer off
s32 TRKTargetSupportRequest(void);
#pragma pop

s32 TRKTargetStopped(void);

M2C_UNK TRKTargetSetStopped(s32 arg0);

s32 fn_8022947C(void);

s32 fn_80229494(s32 arg0, u32 spr, s32 isRead);

void fn_80229570(s32 arg0, s32 arg1, s32 arg2);

#pragma push
#pragma optimization_level 0
void fn_80229618(f64 *arg0);
#pragma pop
void fn_8022963C(f64 *arg0);

#pragma push
#pragma global_optimizer reset
#pragma use_lmw_stmw on
#pragma scheduling 750
s32 fn_80229660(u64 *data, u32 fpr, s32 isRead);
#pragma pop

s32 fn_80229828(s32 arg0, M2C_UNK (*arg1)(s32, M2C_UNK *));

void TRKTargetSetInputPendingPtr(s32 arg0);

s32 fn_802298A0(s32 arg0);

void fn_802298A8(s32 *arg0, s32 *arg1);

void fn_80229938(s8 arg0);

u8 fn_80229940(void);

#pragma push
#pragma cplusplus off
s32 lbl_805700D0 = 0;
s32 lbl_805700D4 = 0;
#pragma pop
