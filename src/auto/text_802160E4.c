/* Functions from 0x802160E4 to 0x80293270, found by decomp-toolkit. */
#include "common.h"
#include "stdarg.h"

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


extern u8 lbl_8040B970[72];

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
    buffer->data[buffer->position++] = value;
    buffer->length++;
    return 0;
}

TRKMessageBuffer *TRKGetBuffer(u32 index);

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
    u8 *s = lbl_8044DF58;

    if (M2C_FIELD(s, s32 *, 4) == 0 || M2C_FIELD(s, s32 *, 4) == 1) {
        M2C_FIELD(s, s32 *, 8)--;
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
    s32 fn_8021C64C(void *, s8 *, s32);
    s32 count;
    s32 i;

    if (*name == 0) {
        return NULL;
    }
    count = lbl_80454E2C[0];
    for (i = 0; i < count; i++, table = (u8 *)table + 0x10) {
        if (fn_8021C64C(table, name, 0xC) == 0) {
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

s32 __register_fragment(s32 exception_info, s32 toc) {
    extern FragmentInfo fragmentinfo_8044BBB0[32];
    FragmentInfo *info;
    s32 i;

    for (i = 0, info = fragmentinfo_8044BBB0; i < 32; i++, info++) {
        if (info->active == 0) {
            info->exception_info = exception_info;
            info->toc = toc;
            info->active = 1;
            return i;
        }
    }
    return -1;
}

void __unregister_fragment(s32 id) {
    extern FragmentInfo fragmentinfo_8044BBB0[32];
    FragmentInfo *info;

    if (id >= 0 && id < 32) {
        info = &fragmentinfo_8044BBB0[id];
        info->exception_info = 0;
        info->toc = 0;
        info->active = 0;
    }
}

void __close_all(void) {
    void fn_8000D744(void *);
    s32 fn_80217ED0(MslFile *);
    extern MslFile __files[4];
    MslFile *file;
    MslFile *last;

    file = __files;
    while (file != NULL) {
        if (file->file_kind != 0) {
            fn_80217ED0(file);
        }
        last = file;
        file = file->next_file;
        if (last->unkC[1] != 0) {
            fn_8000D744(last);
        } else {
            last->file_kind = 3;
            if (file != NULL && file->unkC[1] != 0) {
                last->next_file = NULL;
            }
        }
    }
}

s32 fn_802161FC(void) {
    s32 fn_80217F8C(MslFile *);
    extern MslFile __files[4];
    s32 result;
    MslFile *file;

    result = 0;
    file = __files;
    while (file != NULL) {
        if (file->file_kind != 0 && fn_80217F8C(file) != 0) {
            result = -1;
        }
        file = file->next_file;
    }
    return result;
}

void __prep_buffer(MslFile *file) {
    file->buffer_ptr = file->buffer;
    file->buffer_len = file->buffer_size;
    file->buffer_len -= file->position & file->buffer_alignment;
    file->buffer_pos = file->position;
}

s32 __flush_buffer(MslFile *file, u32 *bytes_flushed) {
    u32 buffer_len;
    s32 ioresult;

    buffer_len = file->buffer_ptr - file->buffer;
    if (buffer_len != 0) {
        file->buffer_len = buffer_len;
        ioresult = file->write_fn(file->handle, file->buffer, &file->buffer_len, file->ref_con);
        if (bytes_flushed != NULL) {
            *bytes_flushed = file->buffer_len;
        }
        if (ioresult != 0) {
            return ioresult;
        }
        file->position += file->buffer_len;
    }
    __prep_buffer(file);
    return 0;
}

s32 fn_80217ED0(MslFile *file) {
    void fn_8000D744(void *);
    s32 fn_80217F8C(MslFile *);
    s32 flush_result;
    s32 close_result;

    if (file == NULL) {
        return -1;
    }
    if (file->file_kind == 0) {
        return 0;
    }
    flush_result = fn_80217F8C(file);
    close_result = file->close_fn(file->handle);
    file->handle = 0;
    file->file_kind = 0;
    if (file->free_buffer) {
        fn_8000D744(file->buffer);
    }
    return (flush_result || close_result) ? -1 : 0;
}

s32 fn_802180C0(MslFile *file) {
    extern s32 lbl_80570068;
    u8 kind;
    u32 state;
    s32 undo;
    s32 pending;
    s32 pos;
    u8 *p;
    s32 i;

    undo = 0;
    kind = file->file_kind;
    if ((u8) (kind + 0xFF) > 1 || file->error != 0) {
        lbl_80570068 = 0x28;
        return -1;
    }
    state = file->io_state;
    if (state == 0) {
        return file->position;
    }
    p = file->buffer;
    pending = file->buffer_ptr - p;
    pos = file->buffer_pos + pending;
    if (state >= 3) {
        undo = state - 2;
        pos -= undo;
    }
    if (!file->binary_io) {
        for (i = pending - undo; i != 0; i--) {
            if (*p++ == 0xA) {
                pos++;
            }
        }
    }
    return pos;
}

void fn_80218168(void) {
    M2C_UNK fn_802180C0();
    fn_802180C0();
}

s32 fn_80218330(u16 *arg0, u8 *arg1, s32 arg2) {
    extern u8 lbl_8040B970[72];

    return M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), s32 (**)(u16 *, u8 *, s32), 0x20)(arg0, arg1, arg2);
}

s32 fn_80218348(s16 *arg0, u8 *arg1, s32 arg2) {
    if (arg1 == NULL) {
        return 0;
    }
    if (arg2 == 0) {
        return -1;
    }
    if (arg0 != NULL) {
        *arg0 = (s16) *arg1;
    }
    if ((s8) *arg1 == 0) {
        return 0;
    }
    return 1;
}

s32 fn_80218394(s8 *arg0, s8 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    *arg0 = arg1;
    return 1;
}

#pragma use_lmw_stmw on
u32 fn_802183B0(u16 *dst, s8 *src, u32 n) {
    extern u8 lbl_8040B970[72];
    u32 strlen(s8 *);
    u32 i;
    s32 result;
    s32 len;

    len = strlen(src);
    if (dst != NULL) {
        for (i = 0; i < n; i++) {
            if (*src != 0) {
                result = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), s32 (**)(u16 *, s8 *, s32), 0x20)(dst++, src, len);
                if (result > 0) {
                    src += result;
                    len -= result;
                } else {
                    return -1;
                }
            } else {
                *dst = 0;
                break;
            }
        }
    } else {
        i = 0;
    }
    return i;
}

#pragma use_lmw_stmw on
u32 wcstombs(u8 *dst, u16 *src, u32 n) {
    extern u8 lbl_8040B970[72];
    M2C_UNK fn_8021C474(s32, s32, s32);
    u8 buf[8];
    s32 num;
    u32 count;
    u16 *p;

    count = 0;
    if (dst == NULL || src == NULL) {
        return 0;
    }
    p = src;
    while (count <= n) {
        if (*p == 0) {
            dst[count] = 0;
            break;
        }
        num = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), s32 (**)(u8 *, u16), 0x24)(buf, *p++);
        if (count + num > n) {
            break;
        }
        fn_8021C474((s32) (dst + count), (s32) buf, num);
        count += num;
    }
    return count;
}

void *memchr(const void *ptr, s32 ch, u32 count) {
    const u8 *p;
    u32 val = (u8)ch;
    u32 n;

    for (p = (const u8 *)ptr - 1, n = count + 1; --n;) {
        if (*++p == val) {
            return (void *)p;
        }
    }
    return NULL;
}

void *__memrchr(const void *ptr, s32 ch, u32 count) {
    const u8 *p;
    u32 val = (u8)ch;
    u32 n;

    for (p = (const u8 *)ptr + count, n = count + 1; --n;) {
        if (*--p == val) {
            return (void *)p;
        }
    }
    return NULL;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
M2C_UNK fn_8021864C(void *arg0, void *arg1, s32 arg2) {
    const u8 *p1 = (const u8 *) arg0 - 1;
    const u8 *p2 = (const u8 *) arg1 - 1;
    u32 n = arg2 + 1;

    while (--n != 0) {
        if (*++p1 != *++p2) {
            return *p1 < *p2 ? -1 : 1;
        }
    }
    return 0;
}
#pragma pop

void fn_80218698(void *dst, const void *src, u32 n) {
    u8 *d2;
    u8 *cpd;
    u32 *lpd;
    u32 i;
    u32 count;
    const u8 *s2;
    const u8 *cps;
    const u32 *lps;

    cps = (const u8 *) src - 1;
    cpd = (u8 *) dst - 1;
    i = -(u32) dst & 3;
    if (i != 0) {
        n -= i;
        do {
            *++cpd = *++cps;
        } while (--i != 0);
    }
    lps = (const u32 *) (cps - 3);
    lpd = (u32 *) (cpd - 3);
    i = n >> 5;
    if (i != 0) {
        do {
            lpd[1] = lps[1];
            lpd[2] = lps[2];
            lpd[3] = lps[3];
            lpd[4] = lps[4];
            lpd[5] = lps[5];
            lpd[6] = lps[6];
            lpd[7] = lps[7];
            *(lpd += 8) = *(lps += 8);
        } while (--i != 0);
    }
    count = (n & 31) >> 2;
    if (count != 0) {
        do {
            *++lpd = *++lps;
        } while (--count != 0);
    }
    n &= 3;
    s2 = (const u8 *) lps + 3;
    d2 = (u8 *) lpd + 3;
    if (n != 0) {
        do {
            *++d2 = *++s2;
        } while (--n != 0);
    }
}

void fn_80218754(void *dst, const void *src, u32 n) {
    u8 *d = (u8 *) dst + n;
    const u8 *s = (const u8 *) src + n;
    unsigned int i;

    i = (u32) d & 3;
    if (i) {
        n -= i;
        do {
            *--d = *--s;
        } while (--i != 0);
    }
    i = n >> 5;
    if (i != 0) {
        do {
            ((u32 *) d)[-1] = ((const u32 *) s)[-1];
            ((u32 *) d)[-2] = ((const u32 *) s)[-2];
            ((u32 *) d)[-3] = ((const u32 *) s)[-3];
            ((u32 *) d)[-4] = ((const u32 *) s)[-4];
            ((u32 *) d)[-5] = ((const u32 *) s)[-5];
            ((u32 *) d)[-6] = ((const u32 *) s)[-6];
            ((u32 *) d)[-7] = ((const u32 *) s)[-7];
            *(u32 *) (d -= 32) = *(const u32 *) (s -= 32);
        } while (--i != 0);
    }
    i = (n & 31) >> 2;
    if (i != 0) {
        do {
            *(u32 *) (d -= 4) = *(const u32 *) (s -= 4);
        } while (--i != 0);
    }
    n &= 3;
    if (n != 0) {
        do {
            *--d = *--s;
        } while (--n != 0);
    }
}

void fn_802187FC(void *dst, const void *src, u32 n) {
    u8 *d2;
    u8 *cpd;
    u32 *lpd;
    u32 i;
    u32 count;
    const u8 *s2;
    const u8 *cps;
    const u32 *lps;
    u32 v1;
    u32 v2;
    u32 src_offset;
    u32 left_shift;
    u32 right_shift;

    cps = (const u8 *) src - 1;
    cpd = (u8 *) dst - 1;
    i = -(u32) dst & 3;
    if (i != 0) {
        n -= i;
        do {
            *++cpd = *++cps;
        } while (--i != 0);
    }
    src_offset = (u32) (cps + 1) & 3;
    lpd = (u32 *) (cpd - 3);
    left_shift = src_offset << 3;
    right_shift = 32 - left_shift;
    count = n >> 3;
    cps -= src_offset;
    lps = (const u32 *) (cps + 1);
    v1 = *lps;
    do {
        v2 = lps[1];
        lpd[1] = (v1 << left_shift) | (v2 >> right_shift);
        v1 = *(lps += 2);
        *(lpd += 2) = (v2 << left_shift) | (v1 >> right_shift);
    } while (--count != 0);
    if (n & 4) {
        v2 = *++lps;
        *++lpd = (v1 << left_shift) | (v2 >> right_shift);
    }
    n &= 3;
    s2 = (const u8 *) lps + 3;
    d2 = (u8 *) lpd + 3;
    if (n != 0) {
        s2 -= 4 - src_offset;
        do {
            *++d2 = *++s2;
        } while (--n != 0);
    }
}

void fn_802188BC(void *dst, const void *src, u32 n) {
    u32 i;
    u32 count;
    u32 v1;
    u32 v2;
    const u8 *s;
    s32 src_offset;
    s32 left_shift;
    s32 right_shift;
    u8 *d;

    d = (u8 *) dst + n;
    s = (const u8 *) src + n;
    i = (u32) d & 3;
    if (i != 0) {
        n -= i;
        do {
            *--d = *--s;
        } while (--i != 0);
    }
    left_shift = ((u32) s & 3) << 3;
    src_offset = (u32) s & 3;
    right_shift = 32 - left_shift;
    count = n >> 3;
    s += 4 - src_offset;
    v1 = *(const u32 *) (s -= 4);
    do {
        v2 = ((const u32 *) s)[-1];
        ((u32 *) d)[-1] = (v2 << left_shift) | (v1 >> right_shift);
        v1 = *(const u32 *) (s -= 8);
        *(u32 *) (d -= 8) = (v1 << left_shift) | (v2 >> right_shift);
    } while (--count != 0);
    if (n & 4) {
        v2 = *(const u32 *) (s -= 4);
        *(u32 *) (d -= 4) = (v2 << left_shift) | (v1 >> right_shift);
    }
    n &= 3;
    if (n != 0) {
        const u8 *p = s + src_offset;
        do {
            *--d = *--p;
        } while (--n != 0);
    }
}

void __stdio_atexit(void) {
    void __close_all(void);
    extern void (*__stdio_exit)(void);

    __stdio_exit = __close_all;
}

s32 fn_80218968(f64 x) {
    return *(s32 *) &x & 0x80000000;
}

s32 fn_80218980(f64 x) {
    switch (*(s32 *) &x & 0x7FF00000) {
    case 0x7FF00000:
        if ((*(s32 *) &x & 0xFFFFF) || ((s32 *) &x)[1]) {
            return 1;
        }
        return 2;
    case 0:
        if ((*(s32 *) &x & 0xFFFFF) || ((s32 *) &x)[1]) {
            return 5;
        }
        return 3;
    }
    return 4;
}

void fn_80219880(u8 *dec, s32 new_length) {
    char c;
    u8 *p;
    s32 carry;

    if (new_length < 0) {
return_zero:
        *(s16 *)(dec + 2) = 0;
        dec[4] = 1;
        dec[5] = '0';
        return;
    }
    if (new_length >= dec[4]) {
        return;
    }
    p = dec + 5 + new_length + 1;
    c = *--p - '0';
    if (c == 5) {
        char *q = (char *)dec + 5 + dec[4];
        while (--q > (char *)p && *q == '0');
        carry = (q == (char *)p) ? p[-1] & 1 : 1;
    } else {
        carry = (c > 5);
    }
    while (new_length != 0) {
        c = *--p - '0' + carry;
        if ((carry = (c > 9)) != 0 || c == 0) {
            --new_length;
        } else {
            *p = c + '0';
            break;
        }
    }
    if (carry != 0) {
        *(s16 *)(dec + 2) += 1;
        dec[4] = 1;
        dec[5] = '1';
        return;
    }
    if (new_length == 0) {
        goto return_zero;
    }
    dec[4] = new_length;
}

void *__FileWrite(void *file, const void *buf, u32 size) {
    u32 __fwrite(const void *, u32, u32, void *);

    return size == __fwrite(buf, 1, size, file) ? file : NULL;
}

s32 __StringWrite(void *ctrl, const void *buf, u32 size) {
    M2C_UNK memcpy();
    u32 count;

    count = M2C_FIELD(ctrl, u32 *, 8) + size <= M2C_FIELD(ctrl, u32 *, 4) ? size : M2C_FIELD(ctrl, u32 *, 4) - M2C_FIELD(ctrl, u32 *, 8);
    memcpy(M2C_FIELD(ctrl, u8 **, 0) + M2C_FIELD(ctrl, u32 *, 8), buf, count);
    M2C_FIELD(ctrl, u32 *, 8) += count;
    return 1;
}

s32 vprintf(const char *format, va_list args) {
    s32 fwide(void *, s32);
    s32 __pformatter_8021A144(void *, void *, const char *, va_list, s32);
    extern MslFile __files[4];

    if (fwide(&__files[1], -1) >= 0) {
        return -1;
    }
    return __pformatter_8021A144(__FileWrite, &__files[1], format, args, 0);
}

s32 vsnprintf(char *s, u32 n, const char *format, va_list arg) {
    s32 __pformatter_8021A144(void *, void *, const char *, va_list, s32);
    u32 ctx[3];
    s32 end;

    ctx[0] = (u32) s;
    ctx[1] = n;
    ctx[2] = 0;
    end = __pformatter_8021A144(__StringWrite, ctx, format, arg, 0);
    if (s != NULL) {
        if ((u32) end < n) {
            s[end] = 0;
        } else if (n != 0) {
            s[n - 1] = 0;
        }
    }
    return end;
}

#pragma push
#pragma auto_inline off
s32 fn_8021AC84(char *s, const char *format, va_list arg) {
    return vsnprintf(s, 0xFFFFFFFF, format, arg);
}
#pragma pop

s32 fn_8021C1FC(void *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r4;
    u8 temp_r5;

    switch (arg2) {                                 /* irregular */
    case 0:
        temp_r4 = M2C_FIELD(arg0, u8 **, 0);
        temp_r5 = *temp_r4;
        if ((s8) temp_r5 == 0) {
            M2C_FIELD(arg0, s32 *, 4) = 1;
            return -1;
        }
        M2C_FIELD(arg0, u8 **, 0) = (u8 *) (temp_r4 + 1);
        return (s32) temp_r5;
    case 1:
        if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
            M2C_FIELD(arg0, u8 **, 0) = (u8 *) (M2C_FIELD(arg0, u8 **, 0) - 1);
        } else {
            M2C_FIELD(arg0, s32 *, 4) = 0;
        }
        return arg1;
    case 2:
        return M2C_FIELD(arg0, s32 *, 4);
    default:
        return 0;
    }
}

#pragma push
#pragma auto_inline off
M2C_UNK strcpy(void *dst, void *src) {
    u8 *destb = (u8 *)dst;
    const u8 *fromb = (const u8 *)src;
    u32 w;
    u32 t;
    u32 align;

    if (((u32)destb & 3) != (align = (u32)fromb & 3)) {
        goto bytecopy;
    }
    if (align != 0) {
        if ((*destb = *fromb) == 0) {
            return (M2C_UNK)dst;
        }
        for (align = 3 - align; align != 0; align--) {
            if ((*++destb = *++fromb) == 0) {
                return (M2C_UNK)dst;
            }
        }
        ++destb;
        ++fromb;
    }
    w = *(const u32 *)fromb;
    t = w + 0xFEFEFEFF;
    t &= ~w;
    t &= 0x80808080;
    if (t != 0) {
        goto bytecopy;
    }
    destb -= 4;
    do {
        *(u32 *)(destb += 4) = w;
        w = *(const u32 *)(fromb += 4);
        t = w + 0xFEFEFEFF;
        t &= ~w;
        t &= 0x80808080;
    } while (t == 0);
    destb += 4;
bytecopy:
    if ((*destb = *fromb) == 0) {
        return (M2C_UNK)dst;
    }
    do {
    } while ((*++destb = *++fromb) != 0);
    return (M2C_UNK)dst;
}

s32 fn_8021C474(s32 dst, s32 src, s32 n) {
    const u8 *p;
    u8 *q;

    p = (const u8 *)src - 1;
    q = (u8 *)dst - 1;
    n++;
    while (--n) {
        if (!(*++q = *++p)) {
            while (--n) {
                *++q = 0;
            }
            break;
        }
    }
    return dst;
}

s32 fn_8021C4B8(void *dst, void *src) {
    const u8 *p;
    u8 *q;

    p = (const u8 *)src - 1;
    q = (u8 *)dst - 1;
    while (*++q) {
    }
    q--;
    while ((*++q = *++p)) {
    }
    return (s32)dst;
}

s32 fn_8021C4E4(s32 dst, s32 src, s32 n) {
    const u8 *p;
    u8 *q;

    p = (const u8 *)src - 1;
    q = (u8 *)dst - 1;
    while (*++q) {
    }
    q--;
    n++;
    while (--n) {
        if (!(*++q = *++p)) {
            q--;
            break;
        }
    }
    *++q = 0;
    return dst;
}

s32 fn_8021C64C(void *str1, s8 *str2, s32 n) {
    const u8 *p1 = (const u8 *) str1 - 1;
    const u8 *p2 = (const u8 *) str2 - 1;
    u32 c1;
    u32 c2;

    n++;
    while (--n != 0) {
        if ((c1 = *++p1) != (c2 = *++p2)) {
            return c1 - c2;
        }
        if (c1 == 0) {
            break;
        }
    }
    return 0;
}

char *strchr(const char *str, int chr) {
    const u8 *p = (const u8 *) str - 1;
    u32 c = chr & 0xFF;
    u32 ch;

    while ((ch = *++p) != 0) {
        if (ch == c) {
            return (char *) p;
        }
    }
    if (c != 0) {
        return NULL;
    }
    return (char *) p;
}

#pragma pop

u8 *fn_8021C6BC(u8 *str, u8 *pat) {
    u8 *s1 = str - 1;
    u32 c1;
    u32 c2;
    u32 first;
    u8 *s2;
    u8 *p2;

    if (pat == NULL || (first = *pat) == 0) {
        return str;
    }
    while ((c1 = *++s1) != 0) {
        if (c1 == first) {
            s2 = s1 - 1;
            p2 = pat - 1;
            while ((c1 = *++s2) == (c2 = *++p2) && c1 != 0) {
            }
            if (c2 == 0) {
                return s1;
            }
        }
    }
    return NULL;
}

void fn_8021DA4C(s32 str) {
    M2C_UNK fn_8021C728(s32, void *, s32 *, s32 *, s32 *);
    extern s32 lbl_80570068;
    s32 info[2];
    s32 overflow;
    s32 count;

    info[0] = str;
    info[1] = 0;
    fn_8021C728(0x7FFFFFFF, fn_8021C1FC, info, &count, &overflow);
    if (overflow != 0) {
        lbl_80570068 = 0x22;
    }
}

s32 fn_8021E364(s32 str, s32 *end, s32 base) {
    M2C_UNK fn_8021DAA8(s32, s32, void *, s32 *, s32 *, s32 *, s32 *);
    extern s32 lbl_80570068;
    s32 info[2];
    s32 count;
    s32 negative;
    s32 overflow;
    s32 value;

    info[0] = str;
    info[1] = 0;
    value = fn_8021DAA8(base, 0x7FFFFFFF, fn_8021C1FC, info, &count, &negative, &overflow);
    if (end != NULL) {
        *end = str + count;
    }
    if (overflow != 0) {
        lbl_80570068 = 0x22;
        return -1;
    }
    if (negative != 0) {
        value = -value;
    }
    return value;
}

M2C_UNK fn_8021E4D0(M2C_UNK arg0, M2C_UNK arg1, u32 arg2) {
    M2C_UNK memcpy();

    return memcpy(arg0, arg1, arg2 * 2);
}

u16 *fn_8021E4D8(u16 *str, u32 c, s32 n) {
    while (n != 0) {
        if (*str == c) {
            return str;
        }
        str++;
        n--;
    }
    return NULL;
}

void fn_8021F3E4(u8 *dec, s32 new_length) {
    char c;
    u8 *p;
    s32 carry;

    if (new_length < 0) {
return_zero:
        *(s16 *)(dec + 2) = 0;
        dec[4] = 1;
        dec[5] = '0';
        return;
    }
    if (new_length >= dec[4]) {
        return;
    }
    p = dec + 5 + new_length + 1;
    c = *--p - '0';
    if (c == 5) {
        char *q = (char *)dec + 5 + dec[4];
        while (--q > (char *)p && *q == '0');
        carry = (q == (char *)p) ? p[-1] & 1 : 1;
    } else {
        carry = (c > 5);
    }
    while (new_length != 0) {
        c = *--p - '0' + carry;
        if ((carry = (c > 9)) != 0 || c == 0) {
            --new_length;
        } else {
            *p = c + '0';
            break;
        }
    }
    if (carry != 0) {
        *(s16 *)(dec + 2) += 1;
        dec[4] = 1;
        dec[5] = '1';
        return;
    }
    if (new_length == 0) {
        goto return_zero;
    }
    dec[4] = new_length;
}

void fn_80220628(void *arg0, s32 arg1, u32 arg2) {
    M2C_UNK fn_8021E4D0(s32, s32, u32);
    u32 count;
    u32 max;
    u32 n;

    count = M2C_FIELD(arg0, u32 *, 8);
    max = M2C_FIELD(arg0, u32 *, 4);
    n = max - count;
    if (count + arg2 <= max) {
        n = arg2;
    }
    ((M2C_UNK (*)(s32, s32, u32)) fn_8021E4D0)((s32) (M2C_FIELD(arg0, u8 **, 0) + count * 2), arg1, n);
    M2C_FIELD(arg0, u32 *, 8) += n;
}

s32 fn_80220694(u16 *str, u32 max, void *fmt, void *args) {
    s32 fn_8021FC9C(void *, void *, void *, void *, s32);
    u32 ctx[3];
    s32 count;

    ctx[0] = (u32) str;
    ctx[1] = max;
    ctx[2] = 0;
    count = fn_8021FC9C(fn_80220628, ctx, fmt, args, 0);
    if (count >= 0) {
        if ((u32) count < max) {
            str[count] = 0;
        } else {
            str[max - 1] = 0;
            count = -1;
        }
    }
    return count;
}

s32 fn_80220720(const u16 *str) {
    const u16 *p;
    s32 len;

    p = str - 1;
    len = -1;
    do {
        len++;
    } while (*++p != 0);
    return len;
}

u16 *fn_8022073C(u16 *dst, const u16 *src) {
    const u16 *p;
    u16 *q;

    p = src - 1;
    q = dst - 1;
    while ((*++q = *++p) != 0) {
    }
    return dst;
}

u16 *fn_80220758(u16 *dst, const u16 *src, u32 n) {
    const u16 *p;
    u16 *q;

    p = src - 1;
    q = dst - 1;
    n++;
    while (--n) {
        if (!(*++q = *++p)) {
            while (--n) {
                *++q = 0;
            }
            break;
        }
    }
    return dst;
}

s32 fn_8022079C(const u16 *s1, const u16 *s2) {
    u32 c2;
    u32 c1;
    const u16 *p1;
    const u16 *p2;

    p1 = s1 - 1;
    p2 = s2 - 1;
    while ((c1 = *++p1) == (c2 = *++p2)) {
        if (c1 == 0) {
            return 0;
        }
    }
    return c1 - c2;
}

u16 *fn_802207D0(u16 *str, u32 c) {
    u16 *p = str - 1;
    u32 ch;

    while ((ch = *++p) != 0) {
        if (ch == c) {
            return p;
        }
    }
    if (c != 0) {
        return NULL;
    }
    return p;
}

s32 fwide(void *file, s32 mode) {
    typedef struct FileMode {
        u32 pad0 : 7;
        u32 file_kind : 3;
        u32 file_orientation : 2;
        u32 pad1 : 20;
    } FileMode;
    FileMode m;
    s32 orientation;

    if (file == NULL || (m = M2C_FIELD(file, FileMode *, 4), m.file_kind == 0)) {
        return 0;
    }
    orientation = m.file_orientation;
    switch (orientation) {
    case 0:
        if (mode > 0) {
            m.file_orientation = 2;
            M2C_FIELD(file, FileMode *, 4) = m;
        } else if (mode < 0) {
            m.file_orientation = 1;
            M2C_FIELD(file, FileMode *, 4) = m;
        }
        break;
    case 2:
        mode = 1;
        break;
    case 1:
        mode = -1;
        break;
    }
    return mode;
}

s32 fn_80220874(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 OSGetConsoleType();
    M2C_UNK fn_80227FF0(s32, s32, s32 *, s32);
    s32 fn_8030D120(M2C_UNK);
    s32 fn_8030D170(s32, s32);
    extern s32 lbl_80570070;
    s32 var_r3;

    if (!(OSGetConsoleType() & 0x20000000)) {
        var_r3 = 0;
        if ((s32) lbl_80570070 == 0) {
            var_r3 = fn_8030D120(0xE100);
            if (var_r3 == 0) {
                lbl_80570070 = 1;
            }
        }
        if (var_r3 != 0) {
            return 1;
        }
        if (fn_8030D170(arg1, *arg2) != 0) {
            *arg2 = 0;
            return 1;
        }
        goto block_8;
    }
block_8:
    fn_80227FF0(arg0, arg1, arg2, arg3);
    return 0;
}

s32 fn_80220944(void) {
    return 0;
}

void __msl_runtime_constraint_violation_s(void) {
    extern void (*__msl_constraint_handler_80570080)(void);

    if (__msl_constraint_handler_80570080 != NULL) {
        __msl_constraint_handler_80570080();
    }
}

f64 fn_80220964(f64 x, s32 arg0) {
    f64 fn_80224240(f64, s32 *);
    f64 fn_802242C8(f64, s32);
    s32 sp8;

    x = fn_80224240(x, &sp8);
    sp8 += arg0;
    return fn_802242C8(x, sp8);
}

#pragma push
#pragma fp_contract off
f64 fn_80223970(f64 x, f64 y, s32 iy) {
    extern f64 lbl_80574E68;
    extern f64 lbl_80574E70;
    extern f64 lbl_80574E78;
    extern f64 lbl_80574E80;
    extern f64 lbl_80574E88;
    extern f64 lbl_80574E90;
    extern f64 lbl_80574E98;
    f64 z, r, v;
    s32 ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix < 0x3E400000) {
        if ((s32)x == 0) {
            return x;
        }
    }
    z = x * x;
    v = z * x;
    r = lbl_80574E68 + z * (lbl_80574E70 + z * (lbl_80574E78 + z * (lbl_80574E80 + lbl_80574E88 * z)));
    if (iy == 0) {
        return x + v * (lbl_80574E90 + z * r);
    } else {
        return x - ((z * (lbl_80574E98 * y - v * r) - y) - lbl_80574E90 * v);
    }
}
#pragma pop

f64 fn_80223FFC(f64 x, f64 y) {
    *(s32 *)&x = (*(s32 *)&x & 0x7FFFFFFF) | (*(s32 *)&y & 0x80000000);
    return x;
}

f64 fn_80224240(f64 x, s32 *eptr) {
    extern const f64 lbl_80574F28;
    s32 hx, ix, lx;

    hx = *(s32 *)&x;
    ix = hx & 0x7FFFFFFF;
    lx = *((s32 *)&x + 1);
    *eptr = 0;
    if (ix >= 0x7FF00000 || (ix | lx) == 0) {
        return x;
    }
    if (ix < 0x100000) {
        x *= lbl_80574F28;
        hx = *(s32 *)&x;
        ix = hx & 0x7FFFFFFF;
        *eptr = -54;
    }
    *eptr += (ix >> 20) - 1022;
    hx = (hx & 0x800FFFFF) | 0x3FE00000;
    *(s32 *)&x = hx;
    return x;
}

f64 fn_80224500(f64 x) {
    extern const f64 lbl_80574F60;
    f64 fn_80223A30(f64, f64, s32);
    s32 fn_80221E24(f64, f64 *);
    f64 y[2];
    f64 z = lbl_80574F60;
    s32 n, ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return fn_80223A30(x, z, 1);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = fn_80221E24(x, y);
        return fn_80223A30(y[0], y[1], 1 - ((n & 1) << 1));
    }
}

void fn_80224578(void) {
    M2C_UNK fn_802209A4();
    fn_802209A4();
}

void fn_8022457C(void) {
    M2C_UNK fn_80220C70();
    fn_80220C70();
}

void fn_80224580(void) {
    M2C_UNK fn_80220EC8();
    fn_80220EC8();
}

void fn_80224584(void) {
    M2C_UNK fn_80221248();
    fn_80221248();
}

void fn_80224588(void) {
    M2C_UNK fn_802214FC();
    fn_802214FC();
}

void fn_8022458C(void) {
    M2C_UNK fn_80221610();
    fn_80221610();
}

void fn_802247D8(void) {

}

void fn_802247DC(void) {
    M2C_UNK fn_80224590();
    fn_80224590();
}

s32 fn_802247E0(s8 *arg0, s8 *arg1) {
    u8 *table = M2C_FIELD(lbl_8040B970, u8 **, 0x38);

    for (;;) {
        s32 b;
        s32 a;

        a = (s8) ctypeLower2(*arg0++, table);
        b = (s8) ctypeLower2(*arg1++, table);
        if (a < b) {
            return -1;
        }
        if (a > b) {
            return 1;
        }
        if (a == 0) {
            return 0;
        }
    }
}

void fn_80224880(void) {
    __isync();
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
    void fn_80224B80(void *, void *, s32);
    void fn_80224C88(void *, void *, s32);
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
    void fn_80224B80(void *, void *, s32);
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

#pragma pop

void EnableMetroTRKInterrupts(void) {
    void fn_802257E8(void);
    fn_802257E8();
}

u8 *fn_802253A4(u8 *arg0) {
    extern u8 gTRKCPUState[1072];
    extern s32 lbl_805700A8;

    if (arg0 >= (u8 *) lbl_805700A8 && arg0 < (u8 *) lbl_805700A8 + 0x4000 && (M2C_FIELD(gTRKCPUState, u32 *, 0x238) & 3)) {
        return arg0;
    }
    if (arg0 < (u8 *) 0x03000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x80000000);
    }
    if (arg0 >= (u8 *) 0x10000000 && arg0 < (u8 *) 0x1C000000) {
        return (u8 *) (((u32) arg0 & 0x3FFFFFFF) | 0x90000000);
    }
    return arg0;
}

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

void TRKEXICallBack(s16 arg0, void *ctx) {
    M2C_UNK OSEnableScheduler();
    void TRKLoadContext(void *, s32);
    OSEnableScheduler();
    TRKLoadContext(ctx, 0x500);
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

    return OSReport("%s\n", arg0);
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
    void fn_80228D9C(s32);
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

s32 fn_80226794(void *arg0) {
    M2C_UNK OSReport(const char *, ...);
    extern u16 lbl_805700C8;
    extern u8 lbl_8040C318[40];
    s32 err;
    s32 seq;

    seq = lbl_805700C8;
    if (seq == 0) {
        seq = 1;
    }
    lbl_805700C8 = (M2C_FIELD(arg0, u16 *, 0x12) = seq) + 1;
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

s32 fn_80226C50(s32 arg0, s32 *arg1, M2C_UNK arg2) {
    u8 *p = (u8 *) arg1;
    s32 i;
    s32 err;

    i = 0;
    err = 0;
    while (err == 0 && i < arg2) {
        err = TRKAppendByte((TRKBufferBody *) arg0, *p);
        i++;
        p++;
    }
    return err;
}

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
    M2C_UNK fn_80225864(s32 *, M2C_UNK, M2C_UNK, s32);
    extern s32 lbl_805700D0;
    u8 sp8[0x40];
    s32 temp_r6;
    s32 zero;

    fn_8022502C((s32 *) sp8, 0, 0x40);
    zero = 0;
    temp_r6 = lbl_805700D0 + 1;
    M2C_FIELD(sp8, u8 *, 4) = 0x80;
    M2C_FIELD(sp8, s32 *, 0) = 0x40;
    M2C_FIELD(sp8, u8 *, 8) = zero;
    M2C_FIELD(sp8, s32 *, 0xC) = temp_r6;
    lbl_805700D0 = temp_r6; lbl_805700D0 += 1;
    fn_80225864((s32 *) sp8, 0x40, zero, temp_r6);
    fn_80225588();
    return 0;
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

s32 fn_80228114(void) {
    return M2C_ERROR(/* unknown instruction: mfmsr $r3 */);
}

s32 fn_8022811C(void) {
    return M2C_ERROR(/* unknown instruction: mtmsr $r3 */);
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

s32 fn_8022915C(s32 arg0, s32 arg1) {
    extern u8 lbl_8044DF58[24];
    M2C_UNK TRKTargetSetStopped(M2C_UNK);
    s32 err;

    if (arg1 != 0) {
        return 0x703;
    }
    M2C_FIELD(lbl_8044DF58, s32 *, 4) = 0;
    M2C_FIELD(lbl_8044DF58, s32 *, 8) = arg0;
    err = TRKEnableTrace();
    if (err == 0) {
        u8 *s = lbl_8044DF58;

        if (M2C_FIELD(s, s32 *, 4) == 0 || M2C_FIELD(s, s32 *, 4) == 1) {
            M2C_FIELD(s, s32 *, 8)--;
        }
    }
    TRKTargetSetStopped(0);
    return 0;
}

s32 fn_802291E4(s32 arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_8044DF58[24];

    if (arg2 != 0) {
        return 0x703;
    }
    M2C_FIELD(lbl_8044DF58, s32 *, 4) = 1;
    M2C_FIELD(lbl_8044DF58, s32 *, 0xC) = arg0;
    M2C_FIELD(lbl_8044DF58, s32 *, 0x10) = arg1;
    TRKDoStep();
    return 0;
}

s32 fn_80229258(void) {
    extern u8 gTRKCPUState[1072];

    return M2C_FIELD(gTRKCPUState, s32 *, 0x80);
}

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

void fn_80229570(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80229828(s32, M2C_UNK (*)(s32, M2C_UNK *));
    u32 code[10] = {
        0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000,
        0x60000000, 0x60000000, 0x60000000, 0x60000000, 0x60000000,
    };

    code[0] = arg2 != 0 ? ((u32) arg1 << 21) | 0xF0030000 : ((u32) arg1 << 21) | 0xE0030000;
    fn_80229828(arg0, (M2C_UNK (*)(s32, M2C_UNK *)) code);
}

void fn_80229618(f64 *arg0) {
    register f64 f = __mffs();

    *arg0 = f;
}

void fn_8022963C(f64 *arg0) {
    register f64 f = *arg0;

    __mtfsf(255, f);
}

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

typedef struct {
    s32 count;
    void *name;
    u8 a[0x340];
    u8 b[0x400];
    u8 c[0x100];
    u8 d[0x20];
    s32 e;
    s32 f;
    s32 g;
    s32 h;
    s32 i;
    s32 j;
} S8044E4F0;

void fn_80229948(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_803CA768[];
    extern S8044E4F0 lbl_8044E4F0;
    S8044E4F0 *p = &lbl_8044E4F0;

    p->name = lbl_803CA768;
    if (p->count == 0) {
        memset(p->a, 0, 0x340);
        memset(p->b, 0, 0x400);
        memset(p->c, 0xFF, 0x100);
        memset(p->d, 0, 0x20);
        p->e = 0;
        p->f = 0;
        p->g = 0;
        p->h = 0;
        p->i = -1;
        p->j = 1;
    }
    p->count++;
}

void fn_802299FC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    M2C_UNK fn_8022B988();
    extern S8044E4F0 lbl_8044E4F0;
    S8044E4F0 *p = (S8044E4F0 *) (s32 *) &lbl_8044E4F0;

    if (--p->count == 0) {
        fn_8022B988();
        p->j = 1;
        p->i = -1;
        p->h = 0;
        p->g = 0;
        p->f = 0;
        p->e = 0;
        memset(p->d, 0, 0x20);
        memset(p->c, 0xFF, 0x100);
        memset(p->b, 0, 0x400);
        memset(p->a, 0, 0x340);
    }
}
void fn_80229AA0(void) {
    M2C_UNK fn_8023D360(void *, void *, M2C_UNK);
    extern M2C_UNK fn_80289220[];
    extern u8 lbl_803CA7C0[];

    fn_8023D360(lbl_803CA7C0, fn_80289220, 0);
}

void fn_80229AB8(void) {
    extern u8 lbl_803CA7C0[16];
    void fn_8023D5C8(s32);

    fn_8023D5C8((s32) &lbl_803CA7C0);
}

void fn_80229B9C(s32 arg0) {
    M2C_UNK fn_8023DE84(s32);
    M2C_UNK fn_8023EA24(u8 *, s32);
    s32 fn_8023EB8C(u8 *, s32, s32 *);
    extern u8 lbl_803CA7C0[16];
    s32 info[2];

    if (arg0 != 0 && fn_8023EB8C(lbl_803CA7C0, arg0, info) >= 0) {
        fn_8023EA24(lbl_803CA7C0, arg0);
        fn_8023DE84(info[1]);
    }
}

s32 fn_80229C04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80229CAC(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    extern u8 lbl_8044ED78[8320];
    s32 var_r31;

    fn_802371E4();
    var_r31 = fn_80229CAC(arg0, 0, 0, arg1, arg2, 0, 0xFFFFF, arg3, ((s32) lbl_8044ED78 + 0x1F) & ~0x1F, 0x800, 0);
    fn_802371E8();
    return var_r31;
}

s32 fn_8022A338(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022A378(s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022A378(arg0);
    fn_802371E8();
    return temp_r31;
}

s32 fn_8022B43C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022F00C(void *);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x9D));
        var_r31 = 0;
    } else {
        var_r31 = fn_8022F00C(M2C_FIELD(arg0, void **, 4));
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8022BEFC(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    s32 fn_8022BC30(s32, s32, s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg2 & 0x1F) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x1C9));
        var_r31 = -3;
    } else {
        var_r31 = fn_8022BC30(arg0, arg1, arg2);
    }
    fn_802371E8();
    return var_r31;
}

void fn_8022C3B4(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_8022C168(u8 *);
    extern u8 lbl_8044E4F8[832];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    fn_802371DC();
    var_r31 = 0;
    var_r30 = lbl_8044E4F8;
    do {
        if ((s32) *var_r30 == 1) {
            fn_8022C168(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x34;
    } while (var_r31 < 0x10);
    fn_802371E0();
    fn_802371E8();
}

s32 fn_8022C420(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C480(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C480(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

s32 fn_8022C808(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x16F));
        var_r31 = -3;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8022C864(u32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CA7C8[];
    extern u8 *lbl_8044E838[];
    u8 *temp_r3;
    s32 temp_r0;

    if (arg0 > 0xFF) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r3 = lbl_8044E838[arg0];
    if (temp_r3 == NULL) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x706));
        return -3;
    }
    temp_r0 = M2C_FIELD(temp_r3, s32 *, 8);
    if (temp_r0 <= 0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x72D));
        return -3;
    }
    if (arg1 < 0 || arg1 >= temp_r0) {
        fn_80237FF8((s32) (lbl_803CA7C8 + 0x760));
        return -3;
    }
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_8022C920(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8022C98C(s32, s32, s32, s32, s32, s32, s32 *);
    s32 sp8[4];
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8022C98C(arg0, arg1, arg2, arg3, arg4, arg5, sp8);
    fn_802371E8();
    return temp_r31;
}

void *fn_8022CBF0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern u8 *lbl_8044E838[];
    void *var_r31;

    fn_802371E4();
    var_r31 = lbl_8044E838[arg0] + 0x10;
    fn_802371E8();
    return var_r31;
}

#pragma use_lmw_stmw reset

void fn_8022CC38(void) {
    M2C_UNK DCInvalidateRange();
    DCInvalidateRange();
}

#pragma dont_inline on
M2C_UNK fn_8022CC3C(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022CC64();

    fn_802371E4();
    fn_8022CC64();
    fn_802371E8();
}
#pragma dont_inline off

void fn_8022CD34(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

void fn_8022CD3C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

s32 fn_8022CD44(void) {
    void fn_8022D148(void);
    fn_8022D148();
    return 0;
}

s32 fn_8022CD68(void) {
    M2C_UNK fn_802318F8();
    fn_802318F8();
    return 0;
}

s32 fn_8022CD8C(void) {
    M2C_UNK fn_8022CC3C();
    fn_8022CC3C();
    return 0;
}

void fn_8022D148(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802409C0(void);
    extern u8 lbl_80451A70[16];
    u8 *pair;
    void (*func)(s32);

    pair = lbl_80451A70;
    fn_802371E4();
    func = *(void (**)(s32))pair;
    if (func != NULL) {
        func(*(s32 *)(pair + 4));
    }
    fn_802409C0();
    func = *(void (**)(s32))(pair + 8);
    if (func != NULL) {
        func(*(s32 *)(pair + 0xC));
    }
    fn_802371E8();
}

void fn_8022D1B0(s32 arg0) {
    extern s32 lbl_8040C3E0[];
    lbl_8040C3E0[0] = arg0;
}

s32 fn_8022D1BC(void) {
    s32 fn_802495F0(void);
    s32 fn_8024587C(void);
    s32 fn_80245900(void);
    M2C_UNK fn_80245990();
    M2C_UNK fn_80245A20();
    M2C_UNK fn_80245AB0();
    M2C_UNK fn_80245B40();
    M2C_UNK fn_80245BD0();
    M2C_UNK fn_80245C60();
    extern s32 lbl_8040C3E0[];
    s32 mode;
    s32 type;

    mode = lbl_8040C3E0[0];
    if (mode == -1) {
        type = fn_802495F0();
        mode = 1;
        if (type == 1) {
            mode = 2;
        }
    }
    switch (mode) {
    case 1:
        fn_8024587C();
        fn_80245900();
        fn_80245990();
        fn_80245A20();
        fn_80245B40();
        fn_80245BD0();
        fn_80245C60();
        fn_80245AB0();
        break;
    case 2:
        fn_80245B40();
        break;
    case 3:
        fn_80245BD0();
        fn_80245C60();
        break;
    }
    return 0;
}

void fn_8022D250(void) {
    extern s32 lbl_80451A80[];

    lbl_80451A80[0] = lbl_80451A80[0] + 1;
}

void fn_8022D264(void) {
    extern s32 lbl_80451A80[];
    lbl_80451A80[0] = lbl_80451A80[0] - 1;
}

void fn_8022D278(void) {
    void fn_80234E00(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern volatile s32 lbl_80451A88[];
    extern u8 lbl_80451AA0[];

    if (lbl_80451A88[0] == 0) {
        fn_80234E00();
        memset(lbl_80451AA0, 0, 0xB40);
    }
    lbl_80451A88[0]++;
}

void fn_8022D2CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern volatile s32 lbl_80451A88[];
    extern u8 lbl_80451AA0[];

    lbl_80451A88[0]--;
    if (lbl_80451A88[0] == 0) {
        memset(lbl_80451AA0, 0, 0xB40);
    }
}

void fn_8022D598(void *arg0) {
    void fn_80235044(void *);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, void **, 4);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 4) = NULL;
            fn_80235044(temp_r4);
        }
        fn_802371DC();
        memset(arg0, 0, 0xB4);
        fn_802371E0();
    }
}

M2C_UNK fn_8022D5FC(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 1);
}

void fn_8022D608(void *arg0, s32 arg1) {
    void fn_80233A04();
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    fn_80233A04(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D614(void *arg0, s32 arg1) {
    void fn_80233A24();
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    fn_80233A24(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D620(void *arg0) {
    void fn_80233AB4();
    fn_80233AB4(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022D628(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s8 *, 1) = 1;
}

void fn_8022D670(void *arg0) {
    void fn_80235A74(void *);
    fn_80235A74(M2C_FIELD(arg0, void **, 4));
    M2C_FIELD(arg0, s8 *, 1) = 0;
}

s32 fn_8022E5D8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

s32 fn_8022E5E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

void fn_8022E5E8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_8022E5F0(void *arg0, s32 arg1) {
    void fn_802359C0(void *, s32);
    M2C_FIELD(arg0, s32 *, 0xA4) = arg1;
    fn_802359C0(M2C_FIELD(arg0, void **, 4), arg1);
}

void fn_8022E5FC(void *arg0, s32 arg1) {
    void fn_802353B4(void *);
    fn_802353B4((void *) M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E604(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = arg2;
}

void fn_8022E610(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x48) = arg1;
    M2C_FIELD(arg0, s32 *, 0x4C) = arg2;
}

void fn_8022E61C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
}

void fn_8022E624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
}

void fn_8022E62C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
}

void fn_8022E634(void *arg0) {
    M2C_UNK fn_802355B0(s32);
    fn_802355B0(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E63C(void *arg0) {
    M2C_UNK fn_802355B8(void *);
    return fn_802355B8(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E644(void *arg0) {
    M2C_UNK fn_802355C0(s32);
    return fn_802355C0(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E64C(void *arg0) {
    M2C_UNK fn_8023562C(s32);
    fn_8023562C(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E654(void *arg0) {
    s32 fn_80235698(void *);

    fn_80235698(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E65C(void *arg0) {
    M2C_UNK fn_802356A0(void *);
    return fn_802356A0(M2C_FIELD(arg0, void **, 4));
}

void fn_8022E664(void *arg0) {
    M2C_UNK fn_802356A8(s32);
    fn_802356A8(M2C_FIELD(arg0, s32 *, 4));
}

s32 fn_8022E66C(void *arg0) {
    M2C_UNK fn_802356B0(void *);
    return fn_802356B0(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E674(void *arg0) {
    s32 fn_802356B8(void *);

    if (arg0 == NULL) {
        return 0;
    }
    return fn_802356B8(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E690(void *arg0) {
    M2C_UNK fn_802356D0(s32);
    return fn_802356D0(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E698(void *arg0) {
    M2C_UNK fn_802356D8(s32);
    fn_802356D8(M2C_FIELD(arg0, s32 *, 4));
}

s16 fn_8022E6A0(void *arg0) {
    s32 fn_802356E0(void *);
    s16 fn_802356E8(void *);

    if (fn_802356E0(M2C_FIELD(arg0, void **, 4)) > 0 && (u8)(M2C_FIELD(arg0, u8 *, 1) - 2) <= 1U) {
        return fn_802356E8(M2C_FIELD(arg0, void **, 4));
    }
    return 0;
}

s16 fn_8022E6FC(void *arg0, s32 arg1) {
    s32 fn_802356E0(void *);
    s16 fn_802356F0(s32, s32);

    if (fn_802356E0(M2C_FIELD(arg0, void **, 4)) > 0 && (u8)(M2C_FIELD(arg0, u8 *, 1) - 2) <= 1U) {
        return fn_802356F0(M2C_FIELD(arg0, s32 *, 4), arg1);
    }
    return -0x80;
}

s32 fn_8022E768(s32 arg0) {
    return arg0 + 0x60;
}

void fn_8022E770(void *arg0) {
    M2C_UNK fn_80235700(s32);
    fn_80235700(M2C_FIELD(arg0, s32 *, 4));
}

void fn_8022E778(void *arg0) {
    void fn_8023574C(void *);
    fn_8023574C(M2C_FIELD(arg0, void **, 4));
}

s32 fn_8022E780(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_804525E0[];
    extern u8 lbl_804525F0[];
    s32 temp_r0;

    temp_r0 = lbl_804525E0[0] + 1;
    lbl_804525E0[0] = temp_r0;
    if (temp_r0 == 1) {
        memset(lbl_804525F0, 0, 0x1040);
    }
    return 1;
}

void fn_8022E7CC(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_804525E0[];
    extern u8 lbl_804525F0[];

    if (--lbl_804525E0[0] == 0) {
        memset(lbl_804525F0, 0, 0x1040);
    }
}

#pragma use_lmw_stmw on
void fn_8022ECA4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
void fn_8022ED38(void *arg0, s32 arg1, s32 arg2, s32 arg3, s64 arg4) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_8022CC3C();

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s64 *, 0x10) = arg4;
    M2C_FIELD(arg0, s32 *, 0x18) = (arg4 + 0x7FF) / 0x800;
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
    M2C_FIELD(arg0, s8 *, 0x49) = 1;
    fn_802371E0();
    fn_802371E8();
    do {
        fn_8022CC3C();
    } while (M2C_FIELD(arg0, s8 *, 0x49) != 0);
    fn_802371E8();
}

M2C_UNK fn_8022EDE4(s32 arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 0x4D) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4A) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x49) = 0;
    fn_802371E0();
    fn_802371E8();
}

#pragma use_lmw_stmw reset

s32 fn_8022F00C(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
        return 1;
    }
    if ((s8) M2C_FIELD(arg0, u8 *, 0x49) != 0) {
        return 0;
    }
    return (s8) M2C_FIELD(arg0, u8 *, 0x4D) != 0;
}

s32 fn_8022F04C(void *arg0) {
    if (((s8) M2C_FIELD(arg0, u8 *, 0x49) == 0) && ((s8) M2C_FIELD(arg0, u8 *, 0x4D) == 0)) {
        return 0;
    }
    return 1;
}

s32 fn_8022F074(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    result = M2C_FIELD(arg0, s8 *, 1);
    fn_802371E8();
    return result;
}

s32 fn_8022F0B0(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    if (arg1 > M2C_FIELD(arg0, s32 *, 0x18)) {
        M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    result = M2C_FIELD(arg0, s32 *, 0x5C);
    fn_802371E8();
    return result;
}

s32 fn_8022F108(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 result;

    fn_802371E4();
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        result = M2C_FIELD(arg0, s32 *, 0x5C);
    } else {
        result = 0;
    }
    fn_802371E8();
    return result;
}

s32 fn_8022F154(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0xFFFFF;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

s32 fn_8022F1E0(void *arg0, s32 arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 3;
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 2;
    }
    M2C_FIELD(arg0, u8 *, 2) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, u8 *, 0x4B) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    fn_802371E0();
    fn_802371E8();
    return 1;
}

M2C_UNK fn_8022F270(void *arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371DC();
    if ((s32) M2C_FIELD(arg0, u8 *, 1) == 2 && (s32) M2C_FIELD(arg0, u8 *, 2) == 1) {
        M2C_FIELD(arg0, u8 *, 0x4C) = 1;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x4B) == 1) {
            M2C_FIELD(arg0, u8 *, 0x4B) = 0;
        }
    } else {
        M2C_FIELD(arg0, u8 *, 1) = 1;
    }
    fn_802371E0();
    fn_802371E8();
}

void fn_8022F3C8(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    fn_802371E8();
}

M2C_UNK fn_8022F418(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    if (arg1 >= 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg1;
    } else {
        M2C_FIELD(arg0, s32 *, 0x34) = M2C_FIELD(arg0, s32 *, 0x18);
    }
    fn_802371E8();
}

void fn_8022FC10(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80245E70(s32 *);
    M2C_UNK fn_8022F8CC(u8 *);
    extern s32 lbl_804525E8[];
    extern u8 lbl_804525F0[];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    if (fn_80245E70(lbl_804525E8) != 0) {
        var_r31 = 0;
        var_r30 = lbl_804525F0;
        do {
            if ((s32) *var_r30 == 1) {
                fn_8022F8CC(var_r30);
            }
            var_r31 += 1;
            var_r30 += 0x68;
        } while (var_r31 < 0x28);
        lbl_804525E8[0] = 0;
    }
    fn_802371E8();
}

void fn_8022FC94(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8023E210(void);

    fn_802371E4();
    fn_8023E210();
    fn_802371E8();
}

void fn_8022FCBC(void) {

}

s32 fn_8022FCC0(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    fn_802371E8();
    return 1;
}

s32 fn_8022FD14(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    fn_802371E8();
    return 1;
}

s64 fn_8022FD58(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s64 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s64 *, 0x10);
    fn_802371E8();
    return value;
}

s32 fn_8022FDA0(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 value;

    fn_802371E4();
    value = M2C_FIELD(arg0, s32 *, 0x18);
    fn_802371E8();
    return value;
}

void fn_8022FDD8(void *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, u8 *, 0x48) = arg1;
    fn_802371E8();
}

void fn_8022FE18(void *arg0, void *arg1) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 first;
    s32 second;
    s32 total;

    fn_802371E4();
    M2C_FIELD(arg0, void **, 4) = arg1;
    fn_802371DC();
    first = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 1);
    second = M2C_FIELD(*(void **)arg1, s32 (**)(void *, s32), 0x24)(arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x44) = second + first;
    fn_802371E0();
    total = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x1C) = total;
    M2C_FIELD(arg0, s32 *, 0x20) = total;
    fn_802371E8();
}

void fn_8022FEB0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern s32 lbl_804525EC[];

    fn_802371E4();
    lbl_804525EC[0] = arg0;
    fn_802371E8();
}

#pragma dont_inline on
M2C_UNK fn_8022FEE8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s8 *, 0x4D);
}
#pragma dont_inline off

void fn_8022FEF4(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_8022FF4C(void *, s32, s32);

    fn_802371E4();
    fn_8022FF4C(arg0, arg1, arg2);
    fn_802371E8();
}

void fn_80230050(void *arg0, void *arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_80230C80();
    void fn_80249918(void *, s32, void *);
    void fn_802320CC(void *, s32);
    extern const char lbl_803CB330[304];

    fn_802371E4();
    if (arg0 == NULL || arg1 == NULL) {
        fn_80237FF8((s32) (lbl_803CB330 + 0x4D));
    } else {
        fn_80230C80(arg0);
        fn_80249918(M2C_FIELD(arg0, void **, 0xAC), 0x100, arg1);
        M2C_FIELD(arg0, void **, 0xB0) = M2C_FIELD(arg0, void **, 0xAC);
        M2C_FIELD(arg0, s32 *, 0xB4) = 0;
        M2C_FIELD(arg0, s32 *, 0xB8) = 0;
        M2C_FIELD(arg0, s32 *, 0xBC) = 0xFFFFF;
        M2C_FIELD(arg0, u8 *, 1) = 1;
        M2C_FIELD(arg0, u8 *, 0xA8) = 1;
        M2C_FIELD(arg0, u8 *, 2) = 0;
        fn_802320CC(arg0, 0);
    }
    fn_802371E8();
}

s32 fn_80230104(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_80230164(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_80230164(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

#pragma dont_inline on
M2C_UNK fn_802305E0(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230618(s32);

    fn_802371E4();
    fn_80230618(arg0);
    fn_802371E8();
}

void fn_80230878(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230618(s32);
    extern u8 lbl_80450E30[];
    s32 var_r31;
    u8 *var_r30;

    fn_802371E4();
    var_r31 = 0;
    var_r30 = lbl_80450E30;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80230618((s32) var_r30);
        }
        var_r31 += 1;
        var_r30 += 0xC4;
    } while (var_r31 < 0x10);
    fn_802371E8();
}

M2C_UNK fn_80230BA8(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230BE0(s32);

    fn_802371E4();
    fn_80230BE0(arg0);
    fn_802371E8();
}

void fn_80230BE0(s32 arg0) {
    void fn_802371DC(void);
    void fn_802371E0(void);
    void fn_802498B0();
    void fn_802498B4();
    void fn_8022D670(void *);
    void fn_802339F0(void *);
    void *obj;
    void *temp;

    fn_802371DC();
    fn_802498B0(M2C_FIELD(arg0, s32 *, 0xC), 0);
    fn_802498B4(M2C_FIELD(arg0, s32 *, 0xC), 0);
    fn_8022D670(M2C_FIELD(arg0, void **, 4));
    if ((s32) M2C_FIELD(arg0, u8 *, 2) == 2) {
        obj = M2C_FIELD(arg0, void **, 0x14);
        if (obj != NULL) {
            M2C_FIELD(arg0, void **, 0x14) = NULL;
            M2C_FIELD(*(void **)obj, void (**)(void *), 0xC)(obj);
        }
    }
    temp = M2C_FIELD(arg0, void **, 0x74);
    if (temp != NULL) {
        fn_802339F0(temp);
    }
    M2C_FIELD(arg0, void **, 0x14) = NULL;
    M2C_FIELD(arg0, u8 *, 1) = 0;
    M2C_FIELD(arg0, u8 *, 0xA8) = 0;
    fn_802371E0();
}

M2C_UNK fn_80230C80(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802371DC(void);
    void fn_802371E0(void);
    M2C_UNK fn_80237FF8(s32);
    M2C_UNK fn_8022EDE4(s32);
    M2C_UNK fn_80240878(s32);
    void fn_80230BE0(s32);
    extern const u8 lbl_803CB488[];
    void **temp_r3;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xA7));
    } else {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            fn_8022EDE4(M2C_FIELD(arg0, s32 *, 8));
        }
        fn_802371DC();
        if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
            fn_80240878(M2C_FIELD(arg0, s32 *, 0x94));
            temp_r3 = M2C_FIELD(arg0, void ***, 0x14);
            if (temp_r3 != NULL) {
                M2C_FIELD(*temp_r3, void (**)(void *), 0x14)(temp_r3);
            }
        }
        fn_80230BE0((s32) arg0);
        fn_802371E0();
    }
    fn_802371E8();
}

#pragma dont_inline off

s32 fn_80230D1C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0xF4));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80230EDC(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_80230F34(void *, s32, s32);

    fn_802371E4();
    fn_80230F34(arg0, arg1, arg2);
    fn_802371E8();
}

s32 fn_80231214(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x173));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E65C(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_8023128C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x19E));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E63C(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

s32 fn_80231304(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x1C7));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x1) >= 2 ? fn_8022E644(M2C_FIELD(arg0, void **, 0x4)) : 0;
    }
    fn_802371E8();
    return var_r31;
}

#pragma dont_inline on
M2C_UNK fn_8023137C(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802313D4(void *, s32, s32);

    fn_802371E4();
    fn_802313D4(arg0, arg1, arg2);
    fn_802371E8();
}

#pragma push
#pragma auto_inline off
s32 fn_80231540(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x2CA));
        var_r31 = 0;
    } else {
        var_r31 = ((s16 *) ((u8 *) arg0 + 0x42))[arg1];
    }
    fn_802371E8();
    return var_r31;
}

void fn_802315AC(u8 *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    void fn_802498CC(s32, s32);
    extern const u8 lbl_803CB488[];
    s32 var_r4;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x350));
    } else {
        *(s16 *) (arg0 + 0x40) = arg1;
        var_r4 = (s32) arg0[0xA9] == 1 ? fn_8022E6A0(*(void **) (arg0 + 0x4)) : 0;
        fn_802498CC(*(s32 *) (arg0 + 0xC), *(s16 *) (arg0 + 0x40) + var_r4);
    }
    fn_802371E8();
}

#pragma pop

s32 fn_80231638(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x37A));
        var_r31 = 0;
    } else {
        var_r31 = M2C_FIELD(arg0, s16 *, 0x40);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80231690(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    extern s32 lbl_80453660[];
    extern s32 lbl_80453664[];

    fn_802371E4();
    lbl_80453660[0] = arg0;
    lbl_80453664[0] = arg0;
    fn_802371E8();
}

s32 fn_802317CC(void *arg0) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    void *obj;

    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x45A));
        return -1;
    }
    obj = M2C_FIELD(arg0, void **, 0x14);
    if (obj != NULL) {
        return ((s32 (*)(void *, s32)) M2C_FIELD(M2C_FIELD(obj, void **, 0), void **, 0x24))(obj, 1) / 2048;
    }
    return 0;
}

s32 fn_80231838(void *arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    void *obj;

    if (arg0 == NULL || arg1 < 0) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x11C));
        return -1;
    }
    obj = ((void **) ((u8 *) arg0 + 0x18))[arg1];
    if (obj != NULL) {
        return M2C_FIELD(*(void **) obj, s32 (**)(void *, s32), 0x24)(obj, 1) / 2;
    }
    return 0;
}

void fn_802318B8(void *arg0, u8 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, u8 *, 0x6D) = arg1;
    fn_802371E8();
}

#pragma dont_inline off

M2C_UNK fn_802318F8(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80231920();

    fn_802371E4();
    fn_80231920();
    fn_802371E8();
}

s32 fn_80231A30(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x513));
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s16 *, 0x60);
    }
    fn_802371E8();
    return var_r31;
}

M2C_UNK fn_80231B9C(s32 arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80231BE4(s32, s32);

    fn_802371E4();
    fn_80231BE4(arg0, arg1);
    fn_802371E8();
}

s32 fn_80231E98(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CB488[];
    s32 var_r31;

    fn_802371E4();
    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CB488 + 0x670));
        var_r31 = 0;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 0x72);
    }
    fn_802371E8();
    return var_r31;
}

void fn_80231EF4(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E8();
}

void fn_80231F18(void) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_802371E8();
}

M2C_UNK fn_80231F3C(void *arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022D620(M2C_FIELD(arg0, void **, 0x4));
    fn_802371E8();
}

void fn_8023208C(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    fn_802371E8();
}

#pragma push
#pragma dont_inline on
void fn_802320CC(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    M2C_FIELD(arg0, s8 *, 0x98) = arg1;
    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        fn_8022E5F0(M2C_FIELD(arg0, void **, 4), arg1);
    }
    fn_802371E8();
}
#pragma pop

#pragma push
#pragma dont_inline on
void fn_80232120(void *arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022E604(M2C_FIELD(arg0, void **, 4), arg1, arg2);
    fn_802371E8();
}
#pragma pop

s32 fn_80232178(u16 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80237A40(u16 *, s32, s16 *, u8 *, u8 *, u8 *, u8 *, s32 *, s32 *, s32 *);
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s16 sp14;
    u8 sp13;
    u8 sp12;
    u8 sp11;
    u8 sp10;

    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8000) {
        return 0;
    }
    if (fn_80237A40(arg0, arg1, &sp14, &sp13, &sp12, &sp11, &sp10, &sp20, &sp1C, &sp18) < 0) {
        return 0;
    }
    *arg2 = sp14;
    return 1;
}

s32 fn_8023220C(u16 *arg0, s32 arg1, s32 *arg2) {
    if (arg1 < 2) {
        return 0;
    }
    if (*arg0 != 0x8001) {
        return 0;
    }
    *arg2 = arg1;
    return 1;
}

s32 fn_8023223C(s32 arg0, s32 arg1, s32 arg2) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    s32 fn_8023229C(s32, s32, s32);
    s32 temp_r31;

    fn_802371E4();
    temp_r31 = fn_8023229C(arg0, arg1, arg2);
    fn_802371E8();
    return temp_r31;
}

#pragma push
#pragma dont_inline on
void fn_80232418(void *arg0, s32 arg1) {
    void fn_802371E4(void);
    void fn_802371E8(void);

    fn_802371E4();
    fn_8022E5FC(M2C_FIELD(arg0, void **, 4), arg1);
    fn_802371E8();
}

#pragma push
#pragma dont_inline on
#pragma use_lmw_stmw on
void fn_80232460(void *arg0) {
    extern M2C_UNK fn_80232500();
    s32 temp_r31;
    s32 self;
    void *temp_r29;
    s32 temp_r28;
    s32 temp_r27;

    self = (s32) arg0;
    temp_r29 = M2C_FIELD(self, void **, 4);
    temp_r28 = fn_8022E66C(temp_r29);
    temp_r27 = fn_8022E674(temp_r29);
    temp_r31 = fn_8022E690(temp_r29);
    fn_8022E770(temp_r29);
    fn_8022E624(temp_r29, 0);
    temp_r31 -= temp_r28;
    M2C_FIELD(self, s32 *, 0x90) = temp_r31;
    fn_8022E61C(temp_r29, temp_r31);
    fn_8022E62C(temp_r29, temp_r27);
    fn_8022E5E8(temp_r29, temp_r28);
    fn_8022E610(temp_r29, (s32) fn_80232500, self);
}
#pragma pop

void fn_80232680(void *arg0) {
    M2C_UNK fn_8022F418(s32, s32);
    s32 temp_r31;
    void *temp_r3;
    s32 var;

    temp_r31 = M2C_FIELD(arg0, s32 *, 8);
    temp_r3 = M2C_FIELD(arg0, void **, 4);
    if (!(temp_r31 != 0 && temp_r3 != NULL)) {
        return;
    }
    var = fn_8022E674(temp_r3);
    if ((s32) M2C_FIELD(arg0, u8 *, 2) == 4) {
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 0x6C) == 0) {
        if (fn_8022E5D8(M2C_FIELD(arg0, void **, 4)) >= M2C_FIELD(arg0, s32 *, 0xC0)) {
            fn_8022E61C(M2C_FIELD(arg0, void **, 4), -1);
        }
        fn_8022F418(M2C_FIELD(arg0, s32 *, 8), 0x7FFFFFFF);
        return;
    }
    fn_8022F0B0((void *) temp_r31, var / 2048);
}

#pragma pop

M2C_UNK fn_80233268(s32 arg0) {
    void fn_802371E4(void);
    void fn_802371E8(void);
    void fn_802332A0(s32);

    fn_802371E4();
    fn_802332A0(arg0);
    fn_802371E8();
}

void fn_80233404(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_804536C8[0x3C0];

    memset(lbl_804536C8, 0, 0x3C0);
}

void fn_80233554(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802378A4(s32, s32, s32, s32);

    fn_802378A4(arg2, arg1, arg0 + 0x30, arg0 + 0x32);
}

void fn_80233568(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg0, s16 *, 0x28) = (s16) M2C_FIELD(arg1, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2A) = (s16) M2C_FIELD(arg2, s16 *, 0);
    M2C_FIELD(arg0, s16 *, 0x2C) = (s16) M2C_FIELD(arg1, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x2E) = (s16) M2C_FIELD(arg2, s16 *, 2);
}

void fn_8023358C(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg1, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x28);
    M2C_FIELD(arg2, s16 *, 0) = (s16) M2C_FIELD(arg0, s16 *, 0x2A);
    M2C_FIELD(arg1, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2C);
    M2C_FIELD(arg2, s16 *, 2) = (s16) M2C_FIELD(arg0, s16 *, 0x2E);
}

void fn_802335B0(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s16 *, 0x36) = arg2;
    M2C_FIELD(arg0, s16 *, 0x38) = arg3;
}

void fn_802335C0(void *arg0, s16 *arg1, s16 *arg2, s16 *arg3) {
    *arg1 = M2C_FIELD(arg0, s16 *, 0x34);
    *arg2 = M2C_FIELD(arg0, s16 *, 0x36);
    *arg3 = M2C_FIELD(arg0, s16 *, 0x38);
}

void fn_802335DC(s32 *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    *arg0 = 0;
    memset(arg0, 0, 0x3C);
}

s32 fn_802335FC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC);
}

s32 fn_80233604(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_80233638(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 2;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

s32 fn_8023366C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = arg3;
        M2C_FIELD(arg0, s32 *, 0x24) = arg4;
        return 1;
    }
    return 0;
}

void fn_802336A0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
}

void fn_802336C0(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    memset((u8 *)arg0 + 0x28, 0, 8);
}

void fn_802336D8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) == 3) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}

s32 fn_802336F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void fn_802337EC(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802371DC(void);
    void fn_802371E0(void);

    if (arg0 != NULL) {
        fn_802371DC();
        memset(arg0, 0, 0x30);
        fn_802371E0();
    }
}

void fn_802339F0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
}

void fn_802339FC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}

void fn_80233A04(void *arg0, s32 arg1) {
    extern void (*lbl_80453A90[])(s32, s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A90[0](temp, arg1);
    }
}

void fn_80233A24(void *arg0, s32 arg1) {
    extern void (*lbl_80453A94[])(s32, s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A94[0](temp, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0xBC) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1 / 96;
    if (M2C_FIELD(arg0, s32 *, 0xC0) <= 0) {
        M2C_FIELD(arg0, s32 *, 0xC0) = 1;
    }
}

void fn_80233AA4(s32 arg0) {
    extern void (*lbl_80453A9C[])(s32);

    lbl_80453A9C[0](arg0);
}

void fn_80233AB4(void *arg0) {
    extern void (*lbl_80453A98[])(s32);
    s32 temp = M2C_FIELD(arg0, s32 *, 0xB8);

    if (temp != 0) {
        lbl_80453A98[0](temp);
    }
}

s32 fn_80233D38(s32 arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CBCB0[16];

    if ((fn_8021864C((void *) arg0, lbl_803CBCB0, 4) == 0) &&
        (fn_8021864C((void *) (arg0 + 8), lbl_803CBCB0 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
void fn_80233FB0(void *arg0) {
 s32 fn_802335FC();
 u16 *src=M2C_FIELD(arg0,u16 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=src[i*2];right[i]=src[i*2+1];}
 }else{
 for(i=0;i<n;i++) left[i]=src[i];
 }
 { s32 bytes=n*2; s32 channels=M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; bytes = (u32)channels * (u32)bytes; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}
#pragma dont_inline on
void fn_802342D0(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=(src[i*2]<<8)&0xFF00;right[i]=(src[i*2+1]<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=(src[i]<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_80234650(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x9C) == 1) {
        fn_802342D0(arg0);
        return;
    }
    fn_80233FB0(arg0);
}

M2C_UNK *fn_80234DF4(void) {
    extern M2C_UNK lbl_80453AB8[24];

    return *(M2C_UNK **) lbl_80453AB8;
}

void fn_80234E00(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80453AA0[];
    s32 *p = lbl_80453AA0;

    fn_80233404();
    p[0]++;
    memset(p + 8, 0, 0x1000);
    p[6] = 0;
}

s32 fn_80234E54(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x8C);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x40) - M2C_FIELD(arg0, s32 *, 0x8C);
    *arg3 = M2C_FIELD(arg0, s32 *, 0x18) - M2C_FIELD(arg0, s32 *, 0x88);
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

void fn_80234E84(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x8C) += arg2;
    M2C_FIELD(arg0, s32 *, 0x88) += arg2;
}

void fn_80235044(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 *temp_r3;

    if (arg0 != NULL) {
        temp_r3 = M2C_FIELD(arg0, s32 **, 0x8);
        M2C_FIELD(arg0, s32 **, 0x8) = 0;
        fn_802335DC(temp_r3);
        memset(arg0, 0, 0x100);
        M2C_FIELD(arg0, s16 *, 0x0) = 0;
    }
}

void fn_802353B4(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x98) = 0;
}

void fn_802353C0(void *arg0) {
    M2C_UNK fn_802353CC();
    M2C_FIELD(arg0, s16 *, 0x98) = (s16) M2C_FIELD(arg0, s16 *, 0x9A);
    fn_802353CC();
}

M2C_UNK fn_802353CC(void *arg0) {
    M2C_FIELD(arg0, s16 *, 2) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 0xBB80;
    M2C_FIELD(arg0, u8 *, 0xE) = 2;
    M2C_FIELD(arg0, u8 *, 0xD) = 0x10;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x7FFFFFFF;
    M2C_FIELD(arg0, u8 *, 0xF) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x50) = 2;
    M2C_FIELD(arg0, s32 *, 0x54) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x58) = 0x400;
    M2C_FIELD(arg0, s32 *, 0x5C) = M2C_FIELD(arg0, s32 *, 0x3C);
    M2C_FIELD(arg0, s32 *, 0x60) = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x64) = M2C_FIELD(arg0, s32 *, 0x44);
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x26) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0;
    M2C_FIELD(arg0, u8 *, 0xED) = 0;
}

void fn_8023559C(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
}

s32 fn_802355A8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x3C);
}

M2C_UNK fn_802355B0(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x98);
}

s32 fn_802355B8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x14);
}

M2C_UNK fn_802355C0(s32 arg0) {
    M2C_UNK fn_80237FF8(s32);
    extern const u8 lbl_803CC4C0[];
    u8 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0xE);
    if ((s32) temp_r4 == 1 && M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        return 2;
    }
    if (arg0 == 0) {
        fn_80237FF8((s32) (lbl_803CC4C0 + 0x81));
        return -1;
    }
    return (s8) temp_r4;
}

s32 fn_80235620(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0xD);
}

M2C_UNK fn_8023562C(s32 arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x98) == 0) {
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 2) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 1) {
            return 8;
        }
        return 0x10;
    }
    if (M2C_FIELD(arg0, s16 *, 0x98) == 1) {
        if (M2C_FIELD(arg0, s16 *, 0x9C) == 2) {
            return 4;
        }
        return 0x10;
    }
    return 0x10;
}

s32 fn_80235698(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_802356A0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x18);
}

M2C_UNK fn_802356A8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s16 *, 0x24);
}

s32 fn_802356B0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x28);
}

s32 fn_802356B8(void *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x2C);
}

s32 fn_802356D0(s32 arg0) {
    return M2C_FIELD(arg0, s32 *, 0x30);
}

M2C_UNK fn_802356D8(s32 arg0) {
    return M2C_FIELD((void *)arg0, s32 *, 0x34);
}

s32 fn_802356E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC4);
}

s16 fn_802356E8(void *arg0) {
    return M2C_FIELD(arg0, s16 *, 0xD8);
}

s16 fn_802356F0(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 2)), s16 *, 0xDA);
}

M2C_UNK fn_80235700(s32 arg0) {
    fn_8023358C(M2C_FIELD(arg0, void **, 8), (u8 *) arg0 + 0xB0, (u8 *) arg0 + 0xB4);
    fn_802335C0(M2C_FIELD(arg0, void **, 8), (s16 *) ((u8 *) arg0 + 0xA6), (s16 *) ((u8 *) arg0 + 0xA8), (s16 *) ((u8 *) arg0 + 0xAA));
}

void fn_8023574C(void *arg0) {
    fn_80233568(M2C_FIELD(arg0, void **, 8), (u8 *)arg0 + 0xB0, (u8 *)arg0 + 0xB4);
    fn_802335B0(M2C_FIELD(arg0, void **, 8), M2C_FIELD(arg0, s16 *, 0xA6), M2C_FIELD(arg0, s16 *, 0xA8), M2C_FIELD(arg0, s16 *, 0xAA));
}

void fn_802359C0(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0xAC) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 1;
}

s32 fn_802359E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_802359E8(void *arg0, s32 arg1, s32 arg2) {
    if ((s16) (*(s16 *)((char *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x4C)) = (s32) (arg2 / (s8) (*(u8 *)((char *)(arg0) + 0xF)));
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    } else {
        (*(s32 *)((char *)((int)arg0) + 0x4C)) = (s32) (arg2 / (s32) (((s8) (*(u8 *)((char *)(arg0) + 0xD)) / 8) * (s8) (*(u8 *)((char *)(arg0) + 0xE))));
        (*(s32 *)((char *)(arg0) + 0x48)) = arg1;
        (*(s32 *)((char *)(arg0) + 0x74)) = 0;
    }
    (*(s32 *)((char *)(arg0) + 0x90)) = 0;
    (*(s32 *)((char *)(arg0) + 0x94)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF4)) = 0;
    (*(s32 *)((char *)(arg0) + 0xF0)) = 0;
}

void fn_80235A5C(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 4) == 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
}

void fn_80235A74(void *arg0) {
    extern void (*lbl_80453AAC[])(void *);

    if (M2C_FIELD(arg0, s32 *, 0xE0) != 0) {
        lbl_80453AAC[0](arg0);
    }
    fn_802336C0(M2C_FIELD(arg0, void **, 8));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80235AC8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 3) {
        fn_802336D8(M2C_FIELD(arg0, void **, 8));
        M2C_FIELD(arg0, s32 *, 0x8C) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}

s32 fn_80235B10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x94);
}

s32 fn_80235B18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x90);
}

#pragma dont_inline on
void fn_80236860(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=((src[i*2]-0x80)<<8)&0xFF00;right[i]=((src[i*2+1]-0x80)<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=((src[i]-0x80)<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}
#pragma dont_inline reset

s32 fn_80237044(s32 arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];

    if ((fn_8021864C((void *) arg0, lbl_803CC5A8, 4) == 0) &&
        (fn_8021864C((void *) (arg0 + 8), lbl_803CC5A8 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

void fn_802370B4(void *arg0) {
    void fn_80236C4C(void *);
    void fn_802364F4(void *);
    s32 mode = M2C_FIELD(arg0, s16 *, 0x9C);

    if (mode == 2) {
        fn_80236C4C(arg0);
        return;
    }
    if (mode == 1) {
        fn_80236860(arg0);
        return;
    }
    if (mode == 0) {
        fn_802364F4(arg0);
        return;
    }
}

#pragma use_lmw_stmw on
s32 fn_802370E0(u8 *arg0, s32 arg1, s16 *arg2) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CC5A8[16];
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 3; i++) {
        if (fn_8021864C(arg0 + i, lbl_803CC5A8, 4) == 0) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}
#pragma use_lmw_stmw reset

void fn_80237184(void) {
    extern volatile s32 lbl_80454AC0[];
    extern volatile s32 lbl_80454AC4[];

    lbl_80454AC4[0]++;
    if (lbl_80454AC4[0] == 1) {
        lbl_80454AC0[0] = 0;
    }
}

void fn_802371B0(void) {
    extern volatile s32 lbl_80454AC0[];
    extern volatile s32 lbl_80454AC4[];

    lbl_80454AC4[0]--;
    if (lbl_80454AC4[0] == 0) {
        lbl_80454AC0[0] = 0;
    }
}

void fn_802371DC(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void fn_802371E0(void) {
    M2C_UNK fn_80244D70();
    fn_80244D70();
}

void fn_802371E4(void) {

}

void fn_802371E8(void) {

}

void fn_80237848(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s16 arg9, s16 arg10) {
    void fn_80237328(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_80237604(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    extern s32 lbl_80461238[];

    if (lbl_80461238[0] == 0) {
        fn_80237604(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    } else {
        fn_80237328(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
    }
}

s32 fn_802379C8(u8 *arg0, s32 arg1, s16 *arg2) {
    s32 i;
    s32 best;

    best = 0x7FFFFFFF;
    for (i = 0; i < arg1 - 1; i += 2) {
        if (*(u16 *) (arg0 + i) == 0x8000) {
            best = 0x7FFFFFFF;
            if (i < best) {
                best = i;
            }
            break;
        }
    }
    if (best != 0x7FFFFFFF) {
        *arg2 = best;
        return 0;
    }
    *arg2 = 0;
    return -1;
}

s32 fn_80237B28(u16 *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x12) {
        return -1;
    }
    if (arg0[0] != 0x8000) {
        return -2;
    }
    if (((s16 *) arg0)[1] < 0xE) {
        return -1;
    }
    *arg2 = ((s16 *) arg0)[8];
    return 0;
}

s32 fn_80237B70(u16 *arg0, s32 arg1, u8 *arg2, u8 *arg3) {
    if (arg1 < 0x14) {
        return -1;
    }
    if (arg0[0] != 0x8000) {
        return -2;
    }
    if (((s16 *) arg0)[1] < 0x10) {
        return -1;
    }
    *arg2 = ((u8 *) arg0)[0x12];
    *arg3 = ((u8 *) arg0)[0x13];
    return 0;
}

s32 fn_80237F30(u16 *arg0, s32 arg1, s16 *arg2) {
    if (arg1 < 0x10) {
        return -1;
    }
    if (arg0[0] != 0x8001) {
        return -2;
    }
    *arg2 = ((s16 *) arg0)[1] + 4;
    return 0;
}

void fn_80237F68(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454AC8[];
    s32 *p = lbl_80454AC8;

    memset(lbl_80454AC8 + 2, 0, 0x100);
    *p = 0;
    *(p + 1) = 0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_80237FF8(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern s32 lbl_80454AC8[];
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8023807C(s32 arg0, s32 arg1) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    void fn_80244E00(const u8 *, ...);
    extern s32 lbl_80454AC8[];
    extern u8 lbl_803CC628[];
    u8 *base = (u8 *) lbl_80454AC8;

    if (arg0 == 0 || arg1 == 0) {
        fn_80244E00(lbl_803CC628);
    } else {
        fn_80249920((s32) (base + 8), 0x100, arg0, 0xFF);
        fn_80249934((s32) (base + 8), 0x100, arg1, 0xFF);
        if (M2C_FIELD(base, s32 *, 0) != 0) {
            M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
        }
        fn_80244E00(base + 8);
    }
}

void fn_802383AC(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    void fn_80238128(s32, s8 *, s32);
    void fn_80249934(s32, M2C_UNK, s32, s32);
    u32 strlen(s8 *);
    extern u8 lbl_803CC628[];
    s32 len;

    fn_80238128(arg0, arg2, arg3);
    fn_80249934((s32) arg2, arg3, (s32) (lbl_803CC628 + 6), arg3 - strlen(arg2) - 1);
    len = 4 - strlen(arg2);
    fn_80238128(arg1, arg2 + strlen(arg2), len);
}

#pragma pop

#pragma pop

void fn_80238448(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8040E490[];
    extern s32 lbl_8040E494[];

    if (arg0 != NULL) {
        arg0[0] = lbl_8040E490[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_8040E494[0];
    }
}

void fn_802385D8(void *arg0) {
    M2C_UNK fn_80230C80();
    M2C_UNK fn_80237FF8(s32);
    void fn_80248F80(void);
    void fn_80248F84(void);
    void fn_8023A5EC(void);
    void fn_8023A838(void *);
    void fn_8023A944(void *);
    extern const u8 lbl_803CC630[];
    void *obj;
    void *sub;

    if (arg0 == NULL) {
        fn_80237FF8((s32) (lbl_803CC630 + 0x7E));
        return;
    }
    fn_80230C80(arg0);
    obj = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4);
    sub = M2C_FIELD(obj, void **, 0xB8);
    if (sub != NULL) {
        fn_80248F80();
        fn_8023A944(sub);
        fn_8023A838(sub);
        M2C_FIELD(obj, void **, 0xB8) = NULL;
        fn_80248F84();
        fn_8023A5EC();
    }
}

void fn_80238660(void) {
    M2C_UNK fn_8023ACD0();
    fn_8023ACD0();
}

void fn_80238664(void) {
    void fn_8023ACD8();
    fn_8023ACD8();
}

s32 fn_8023A20C(arg0)
s32 arg0;
{
    extern s32 lbl_80454C00[];
    lbl_80454C00[0] = arg0;
    return arg0;
}

s32 fn_8023A218(arg0)
s32 arg0;
{
    extern s32 lbl_80454C04[];
    lbl_80454C04[0] = arg0;
    return arg0;
}

void fn_8023A224(void) {
    extern s32 lbl_80454BF8[];
    M2C_UNK fn_8023A264();

    if (lbl_80454BF8[0] == 0) {
        fn_8023A264();
    }
    lbl_80454BF8[0] = lbl_80454BF8[0] + 1;
}

void fn_8023A4BC(void) {
    extern s32 lbl_80454BF8[];
    lbl_80454BF8[0] = lbl_80454BF8[0] - 1;
}

void *fn_8023A4D0(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80454BF0[];
    extern s32 lbl_80454BF4[];

    memset(arg0, 0, arg1);
    M2C_FIELD(arg0, s32 *, 0x8) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x4) = 0x40;
    M2C_FIELD(arg0, s32 *, 0x10) = lbl_80454BF4[0];
    M2C_FIELD(arg0, s32 *, 0xC) = lbl_80454BF0[0];
    M2C_FIELD(arg0, u8 *, 0x0) = 1;
    return arg0;
}

M2C_UNK fn_8023A534(s32 arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    return memset((void *) arg0, 0, 0x1014);
}

void fn_8023A540(void) {
    void fn_8023AD04(s32 *, s32 *);
    void fn_8023B088(s32 *, s32 *);
    void fn_8023B0B4(s32 *, s32 *);
    void fn_8023BF6C();
    void fn_8023BF70();
    void fn_8023BF7C();
    void fn_8023BF80();
    void fn_8023BF84(void);
    extern s32 lbl_80454C08[];
    extern const s32 lbl_803CC728[];
    s32 spC = lbl_803CC728[0];
    s32 sp8 = lbl_803CC728[0];

    if (lbl_80454C08[0] == 0) {
        fn_8023B088(&spC, &sp8);
        fn_8023BF6C(spC, sp8);
        fn_8023B0B4(&spC, &sp8);
        fn_8023BF70(spC, sp8);
        fn_80238448(&spC, &sp8);
        fn_8023BF7C(spC, sp8);
        fn_8023AD04(&spC, &sp8);
        fn_8023BF80(spC, sp8);
        fn_8023BF84();
    }
    lbl_80454C08[0] += 1;
}

void fn_8023A5EC(void) {
    void fn_8023BFC4();
    extern s32 lbl_80454C08[];

    if (lbl_80454C08[0] == 1) {
        fn_8023BFC4();
    }
    lbl_80454C08[0] -= 1;
}

void fn_8023A838(void *arg0) {
    void fn_8023B1B8(void *);
    void fn_8023C0A8(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *temp_r4;

    if (arg0 != NULL) {
        temp_r4 = M2C_FIELD(arg0, void **, 4);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 4) = NULL;
            fn_8023B1B8(temp_r4);
        }
        temp_r4 = M2C_FIELD(arg0, void **, 0);
        if (temp_r4 != NULL) {
            M2C_FIELD(arg0, void **, 0) = NULL;
            fn_8023C0A8(temp_r4);
        }
        memset(arg0, 0, 0x5C);
    }
}

s32 fn_8023A8AC(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 9);
}

void fn_8023A8B8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

void fn_8023A8C0(void *arg0) {
    M2C_UNK fn_8023B1D0(s32, s32, s32);
    void fn_8023C1D0(s32, s32);

    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    fn_8023B1D0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10), 0x7FFFFFFF);
    fn_8023C1D0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 9) = 1;
}

void fn_8023A944(void *arg0) {
    M2C_UNK fn_8023C0FC(s32);
    fn_8023C0FC(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s8 *, 9) = 0;
}

void fn_8023AC24(void *arg0) {
    M2C_UNK fn_8023A97C(void *);
    M2C_UNK fn_8023C20C(s32);
    M2C_UNK fn_8023C3CC(s32);
    s8 state = M2C_FIELD(arg0, s8 *, 9);

    if (state == 2) {
        fn_8023A97C(arg0);
    } else if (state == 1) {
        void **obj = M2C_FIELD(arg0, void ***, 0x10);

        if (M2C_FIELD(*obj, s32 (**)(void **, s32), 0x24)(obj, 1) >= 0x24) {
            fn_8023C20C(M2C_FIELD(arg0, s32 *, 0));
            fn_8023C3CC(M2C_FIELD(arg0, s32 *, 0));
            M2C_FIELD(arg0, u8 *, 9) = 2;
        }
    }
}

s32 fn_8023ACA4(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x24);
}

s32 fn_8023ACAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 0x28);
}

void fn_8023ACBC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg2;
}

void fn_8023ACC8(s32 *arg0) {
    void fn_8023C5B0();
    fn_8023C5B0(*arg0);
}

M2C_UNK fn_8023ACD0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg1;
}

void fn_8023ACD8(arg0)
void *arg0;
{
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}

void fn_8023ACE4(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
}

void fn_8023AD04(s32 *arg0, s32 *arg1) {
    extern s32 lbl_8040ED58[];
    extern s32 lbl_8040ED5C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_8040ED58[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_8040ED5C[0];
    }
}

void fn_8023AD30(u8 *src, void *dst) {
    M2C_FIELD(dst, u8 *, 0) = src[0];
    M2C_FIELD(dst, u8 *, 1) = src[1];
    M2C_FIELD(dst, u8 *, 2) = src[2];
    M2C_FIELD(dst, u8 *, 3) = src[3];
    M2C_FIELD(dst, s32 *, 4) = (src[4] << 24) | (src[5] << 16) | (src[6] << 8) | src[7];
    M2C_FIELD(dst, s32 *, 8) = (src[8] << 24) | (src[9] << 16) | (src[10] << 8) | src[11];
    M2C_FIELD(dst, s16 *, 0xC) = (src[12] << 8) | src[13];
    M2C_FIELD(dst, u8 *, 0x3C) = src[14];
    M2C_FIELD(dst, u8 *, 0x3D) = src[15];
}

void fn_8023ADBC(void *arg0, void *arg1) {
    s16 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r0_5;

    temp_r0 = (M2C_FIELD(arg0, u8 *, 1) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 0) << 8) & 0xFF00);
    M2C_FIELD(arg1, s16 *, 0) = temp_r0;
    if (temp_r0 > 0) {
        M2C_FIELD(arg1, s16 *, 2) = (s16) ((M2C_FIELD(arg0, u8 *, 3) & ~0xFF00) | ((M2C_FIELD(arg0, u8 *, 2) << 8) & 0xFF00));
    }
    temp_r0_2 = M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg1, u8 *, 4) = temp_r0_2;
    if ((s8) temp_r0_2 > 0) {
        M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 5);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg1, u8 *, 6) = temp_r0_3;
    if ((s8) temp_r0_3 > 0) {
        M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 7);
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 *, 8);
    M2C_FIELD(arg1, u8 *, 8) = temp_r0_4;
    if ((s8) temp_r0_4 > 0) {
        M2C_FIELD(arg1, u8 *, 9) = (u8) M2C_FIELD(arg0, u8 *, 9);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0xA);
    M2C_FIELD(arg1, u8 *, 0xA) = temp_r0_5;
    if ((s8) temp_r0_5 > 0) {
        M2C_FIELD(arg1, u8 *, 0xB) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
    }
}

void fn_8023B088(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E60[];
    extern s32 lbl_80411E64[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E60[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E64[0];
    }
}

void fn_8023B0B4(s32 *arg0, s32 *arg1) {
    extern s32 lbl_80411E68[];
    extern s32 lbl_80411E6C[];

    if (arg0 != NULL) {
        arg0[0] = lbl_80411E68[0];
    }
    if (arg1 != NULL) {
        arg1[0] = lbl_80411E6C[0];
    }
}

void fn_8023B1B8(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return;
    }
    memset(arg0, 0, 0x2C);
}

s32 fn_8023B4D8(void *arg0, s32 arg1) {
    M2C_UNK fn_8023B294();
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < arg1) {
        fn_8023B294();
    }
    if (arg1 > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        return 0;
    }
    return 1;
}

s32 fn_8023B534(void *arg0, s32 count) {
    M2C_UNK fn_8023B294();
    extern const s32 lbl_803CC730[];
    s32 val;

    if (M2C_FIELD(arg0, s32 *, 0xC) < count) {
        fn_8023B294(arg0);
    }
    if (count > M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0x10) += M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) -= count;
    val = M2C_FIELD(arg0, s32 *, 8);
    val >>= M2C_FIELD(arg0, s32 *, 0xC);
    val &= lbl_803CC730[count];
    M2C_FIELD(arg0, s32 *, 0x10) += count;
    return val;
}

s32 fn_8023B5D0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_8023B7A4(arg0)
s32 arg0;
{
    extern s32 lbl_80454C10[];
    lbl_80454C10[0] = arg0;
    return arg0;
}

s32 fn_8023B7B0(M2C_UNK arg0, s32 *arg1) {
    extern s32 lbl_80454C10[];
    *arg1 = lbl_80454C10[0];
    return 0x1E;
}

#pragma dont_inline on
void fn_8023BF6C(void) {
    M2C_UNK fn_8023B7A4();
    fn_8023B7A4();
}

void fn_8023BF70(s32 arg0) {
    extern s32 lbl_80454C1C[];
    lbl_80454C1C[0] = arg0;
}

void fn_8023BF7C(void) {
    M2C_UNK fn_8023A20C();
    fn_8023A20C();
}

void fn_8023BF80(void) {
    M2C_UNK fn_8023A218();
    fn_8023A218();
}

void fn_8023BF84(void) {
    extern s32 lbl_80454C20[];

    if (lbl_80454C20[0] == 0) {
        fn_8023A224();
    }
    lbl_80454C20[0] = lbl_80454C20[0] + 1;
}

void fn_8023BFC4(void) {
    extern s32 lbl_80454C20[];
    s32 temp_r0;

    temp_r0 = lbl_80454C20[0] - 1;
    lbl_80454C20[0] = temp_r0;
    if (temp_r0 == 0) {
        fn_8023A4BC();
    }
}

void fn_8023C0A8(void *arg0) {
    M2C_UNK fn_8023A534(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x354);
    if (temp_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x354) = 0;
        fn_8023A534(temp_r4);
    }
    memset(arg0, 0, 0xBCC);
}

void fn_8023C1D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_8023C0FC(s32);

    fn_8023C0FC(arg0);
    M2C_FIELD(arg0, s32 *, 0x350) = arg1;
}

#pragma dont_inline off

s32 fn_8023C4B0(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x34C) - 0xC) == 0;
}

s32 fn_8023C4C4(void *arg0, u8 *arg1) {
    M2C_UNK fn_8023A148(s32, s32, s32, u8 *);
    M2C_UNK fn_8023CD28(s32, void *, void *, void *, s32, s32, s32);
    s32 offset;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 0x34C) == 0xC) {
        return 0;
    }
    fn_8023CD28(M2C_FIELD(arg0, s32 *, 0x350), (u8 *) arg0 + 0x388, (u8 *) arg0 + 0x3C4, (u8 *) arg0 + 0x5C4,
                M2C_FIELD(arg0, s32 *, 0x34C) >> 2, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x344));
    for (i = 0, offset = 0; i < 3; i++, offset += 0x80) {
        fn_8023A148(M2C_FIELD(arg0, s32 *, 0x354), M2C_FIELD(arg0, s32 *, 0) + offset, 0, arg1);
        arg1 += 0x40;
    }
    M2C_FIELD(arg0, s32 *, 0x34C) += 1;
    return 0x60;
}

s32 fn_8023C580(void *arg0) {
    return M2C_FIELD(arg0, s8 *, 0x34B);
}

s32 fn_8023C58C(void) {
    return 0x60;
}

s32 fn_8023C594(void *arg0) {
    if ((s8) M2C_FIELD(arg0, u8 *, 0x349) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x394);
}

void fn_8023C5B0(void *arg0, const void *arg1) {
    M2C_UNK memcpy();

    memcpy((u8 *) arg0 + 0xBC4, arg1, 8);
}

#pragma use_lmw_stmw on
s32 fn_8023D288(s8 *arg0, s32 *arg1) {
    extern void *lbl_80454E28[];
    void *entry;

    entry = lbl_80454E28[0];
    if (entry == NULL) {
        return -1;
    }
    entry = inline_8023D288(entry, arg0);
    if (entry == NULL) {
        return -3;
    }
    *arg1 = M2C_FIELD(entry, s32 *, 0xC);
    return 0;
}

void fn_8023D33C(void) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    void (*func)(s32) = (void (*)(s32))lbl_80454E30[0];

    if (func != NULL) {
        func(lbl_80454E34[0]);
    }
}

#pragma use_lmw_stmw on
void fn_8023D5C8(s32 arg0) {
    struct Slot {
        s32 unk0;
        s8 name[12];
    };
    struct Table {
        void (*func)(s32, const u8 *, s32);
        s32 ctx;
        u8 pad[0x148];
        struct Slot slots[32];
    };
    extern s32 lbl_80454E30[];
    extern const u8 lbl_803CC7D0[];
    u32 strlen(s8 *);
    s32 fn_8021C64C(void *, s8 *, s32);
    struct Table *table = (struct Table *) lbl_80454E30;
    struct Slot *entry;
    s32 len;
    u32 i;

    if (arg0 == 0) {
        if (table->func != NULL) {
            table->func(table->ctx, lbl_803CC7D0 + 0x67, 0);
        }
        return;
    }
    len = strlen((s8 *) arg0);
    entry = table->slots;
    for (i = 0; i < 0x20; i++, entry++) {
        if (fn_8021C64C((void *) arg0, entry->name, len) == 0) {
            *(((u32) table->slots + (i << 4)) + (s8 *) 4) = 0;
            return;
        }
    }
}

M2C_UNK fn_8023E0C4(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32, s32, s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x21F, 0);
        }
        return 0;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32, s32, s32), 0x20);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4), arg1, arg2);
    } else {
        ret = 0;
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x239, 0);
        }
    }
    return ret;
}

void fn_8023E184(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    void (*func)(s32);
    void (*cb)(s32, const u8 *, s32);

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x283, 0);
        }
        return;
    }
    func = M2C_FIELD(*(void **) arg0, void (**)(s32), 0x28);
    if (func != NULL) {
        func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x29E, 0);
        }
    }
}

void fn_8023E210(void) {
    extern u8 lbl_80454F80[];
    void (**obj)(void *);
    void (*cb)(void *);
    u8 *entry;
    s32 i;

    entry = lbl_80454F80;
    for (i = 0; i < 0x20; i++) {
        obj = *(void (***)(void *)) entry;
        if (obj != NULL) {
            cb = *obj;
            if (cb != NULL) {
                cb(obj);
            }
        }
        entry += 0x10;
    }
}

s32 fn_8023E278(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    s32 (*func)(s32);
    void (*cb)(s32, const u8 *, s32);
    s32 ret = 3;

    if (arg0 == NULL) {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2B7, 0);
        }
        return 3;
    }
    func = M2C_FIELD(*(void **) arg0, s32 (**)(s32), 0x2C);
    if (func != NULL) {
        ret = func(M2C_FIELD(arg0, s32 *, 4));
    } else {
        cb = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (cb != NULL) {
            cb(lbl_80454E34[0], lbl_803CC7D0 + 0x2D3, 0);
        }
    }
    return ret;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

void fn_8023E840(s32 arg0, s32 arg1) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];

    if (arg0 == 0) {
        lbl_80454E30[0] = 0;
        lbl_80454E34[0] = 0;
        return;
    }
    lbl_80454E30[0] = arg0;
    lbl_80454E34[0] = arg1;
}

s32 fn_8023ECFC(void *arg0) {
    extern s32 lbl_80454E30[];
    extern s32 lbl_80454E34[];
    extern const u8 lbl_803CC7D0[];
    void (*func)(s32, const u8 *, s32);
    s32 (*method)(s32, s32, s32, s32);

    if (arg0 == NULL) {
        func = (void (*)(s32, const u8 *, s32)) lbl_80454E30[0];
        if (func != NULL) {
            func(lbl_80454E34[0], lbl_803CC7D0 + 0xB7D, 0);
        }
        return 0;
    }
    method = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 (**)(s32, s32, s32, s32), 0x60);
    if (method != NULL) {
        return method(M2C_FIELD(arg0, s32 *, 4), 0x190, 0, 0);
    }
    return 1;
}

u8 *fn_8023ED88(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern u8 lbl_80411EE8[];
    extern u8 lbl_804552B8[];
    extern u8 lbl_80456278[];
    u8 *p;
    s32 sp8;
    s32 *q;

    p = lbl_804552B8;
    q = &sp8;
    *q = M2C_FIELD(p, s32 *, 0);
    M2C_FIELD(p, s32 *, 0) = *q;
    memset(lbl_80456278, 0, 0x100);
    M2C_FIELD(p, s32 *, 4) = 0;
    M2C_FIELD(p, s32 *, 8) = 0;
    memset(p + 0xC, 0, 0xC);
    return lbl_80411EE8;
}

void fn_8023EF4C(void) {
    M2C_UNK fn_8023EDFC(u8 *);
    extern u8 lbl_804552D0[];
    u8 *var_r31;
    s32 var_r30;

    var_r31 = lbl_804552D0;
    var_r30 = 0;
    do {
        if ((s32) *var_r31 == 1) {
            fn_8023EDFC(var_r31);
        }
        var_r30 += 1;
        var_r31 += 0x64;
    } while (var_r30 < 0x28);
}

void fn_8023EFA8(s32 arg0, s32 arg1) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];

    lbl_804552BC[0] = arg0;
    lbl_804552C0[0] = arg1;
}

void fn_8023F33C(u8 *arg0) {
    M2C_UNK fn_8023F7E4(void);
    M2C_UNK fn_80304010(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 != NULL) {
        fn_8023F7E4();
        fn_80304010(arg0 + 0x28);
        *arg0 = 0;
        memset(arg0, 0, 0x64);
    }
}

s32 fn_8023F454(void *arg0) {
    extern s32 lbl_804552BC[];
    extern s32 lbl_804552C0[];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x1C);
}

s32 fn_8023F994(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s8 *, 2);
}

s32 fn_8023F9F8(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x1A7;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}

s32 fn_8023FB1C(void *arg0) {
    extern s32 lbl_804552BC[8];
    extern s32 lbl_804552C0[8];
    extern u8 lbl_803CD380[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD380;
        msg = base + 0x118;
        cb = (void (*)(s32, u8 *, s32)) lbl_804552BC[0];
        if (cb != NULL) {
            cb(lbl_804552C0[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}

s32 fn_8023FB7C(void) {
    u32 fn_803039D0();
    return (fn_803039D0() >> 0x1FU) ^ 1;
}

void fn_8023FBA4(void) {

}

void fn_8023FBA8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    extern s32 lbl_80456270[];

    lbl_80456270[0] = arg3;
}

#pragma push
#pragma auto_inline off
void fn_8023FBB4(s32 arg0, s32 arg1) {
    extern s32 lbl_80456378[];
    extern s32 lbl_8045637C[];

    if (arg0 == 0) {
        lbl_80456378[0] = 0;
        lbl_8045637C[0] = 0;
        return;
    }
    lbl_80456378[0] = arg0;
    lbl_8045637C[0] = arg1;
}
#pragma pop

void fn_8023FCAC(void) {
    typedef struct { s32 a; } Lock;
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern Lock lbl_803CD5A8[2];
    extern s32 lbl_80456480[];
    extern u8 lbl_80456488[];
    Lock lock;
    Lock unused = lbl_803CD5A8[0];

    fn_80240C10(&lock);
    if (lbl_80456480[0] == 0) {
        memset(lbl_80456488, 0, 0x4700);
        fn_8023FBB4(0, 0);
    }
    lbl_80456480[0]++;
    fn_80240C14(&lock);
}

void fn_8023FD20(void) {
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    M2C_UNK fn_80240328(u8 *);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80456480[];
    extern u8 lbl_80456488[];
    s32 lock[4];
    u8 *p;
    s32 i;

    fn_80240C10(lock);
    if (--lbl_80456480[0] == 0) {
        p = lbl_80456488;
        for (i = 0; i < 0x20; i++) {
            if ((s32) *p == 1) {
                fn_80240328(p);
            }
            p += 0x238;
        }
        memset(lbl_80456488, 0, 0x4700);
        fn_8023FBB4(0, 0);
    }
    fn_80240C14(lock);
}

s32 fn_80240154(s32 arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    M2C_UNK fn_80240194(s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240194(arg0);
    fn_80240C0C();
    return temp_r31;
}

void fn_80240420(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);

    fn_80240C08();
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    fn_80240C0C();
}

s32 fn_80240460(s32 arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(s32, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520(arg0, arg1, 0, 0, 0xFFFFF);
    fn_80240C0C();
    return temp_r31;
}

#pragma use_lmw_stmw on
s32 fn_802404C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    s32 fn_80240520(s32, s32, s32, s32, s32);
    s32 temp_r31;

    fn_80240C08();
    temp_r31 = fn_80240520(arg0, arg1, arg2, arg3, arg4);
    fn_80240C0C();
    return temp_r31;
}
#pragma use_lmw_stmw reset
M2C_UNK fn_80240948(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x12C);
    } else if (arg1 == 1) {
        M2C_FIELD(arg0, u8 *, 4) = 1;
    } else {
        M2C_FIELD(arg0, u8 *, 4) = 0;
    }
    fn_80240C0C();
}

#pragma use_lmw_stmw reset

void fn_802409C0(void) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_80240C10(void *);
    void fn_80240C14(void *);
    void fn_80240038(u8 *);
    extern u8 lbl_80456488[18176];
    u8 sp8[16];
    s32 var_r31;
    u8 *var_r30;

    fn_80240C08();
    fn_80240C10(sp8);
    var_r31 = 0;
    var_r30 = lbl_80456488;
    do {
        if ((s32) *var_r30 == 1) {
            fn_80240038(var_r30);
        }
        var_r31 += 1;
        var_r30 += 0x238;
    } while (var_r31 < 0x20);
    fn_80240C14(sp8);
    fn_80240C0C();
}

s32 fn_80240A34(void *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x155);
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s8 *, 1);
    }
    fn_80240C0C();
    return var_r31;
}

s32 fn_80240A94(void *arg0) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];
    s32 var_r31;

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x17E);
        var_r31 = -1;
    } else {
        var_r31 = M2C_FIELD(arg0, s32 *, 0x24);
    }
    fn_80240C0C();
    return var_r31;
}

M2C_UNK fn_80240AF0(void *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x2EC);
    } else if (arg1 < 0 || arg1 > M2C_FIELD(arg0, s32 *, 0x18)) {
        fn_8023FBE8(lbl_803CD608 + 0x315, arg1);
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    }
    fn_80240C0C();
}

typedef struct UnkCallback {
    /* 0x0 */ void (*func)(s32, s32);
    /* 0x4 */ s32 arg0;
    /* 0x8 */ s32 arg1;
    /* 0xC */ s32 unkC;
} UnkCallback;

UnkCallback lbl_8045AB88;

void fn_80240B80(void) {
    UnkCallback *p = &lbl_8045AB88;

    if (p->func != NULL) {
        p->func(p->arg0, p->arg1);
    }
}

void fn_80240BA8(u8 *arg0, s32 arg1) {
    void fn_80240C08(void);
    void fn_80240C0C(void);
    void fn_8023FBE8(const char *, ...);
    extern const char lbl_803CD608[920];

    fn_80240C08();
    if (arg0 == NULL) {
        fn_8023FBE8(lbl_803CD608 + 0x369);
    } else {
        arg0[3] = arg1;
    }
    fn_80240C0C();
}

void fn_80240C08(void) {

}

void fn_80240C0C(void) {

}

void fn_80240C10(void *arg0) {
    M2C_UNK fn_80244D08();
    fn_80244D08(arg0);
}

void fn_80240C14(void *arg0) {
    M2C_UNK fn_80244D70();
    fn_80244D70(arg0);
}

#pragma sdata2_threshold 0
u8 *fn_80240C18(void) {
    extern const volatile s32 lbl_803CD9D0;
    extern u8 lbl_80411F50[0x68];

    lbl_803CD9D0;
    return lbl_80411F50;
}
s32 fn_80240C2C(u8 *arg0, u8 **arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r7;
    u8 temp_r6;

    var_r7 = 0;
    while (1) {
        temp_r6 = *arg0;
        if ((u8) (temp_r6 - 0x30) <= 9) {
            var_r0 = (s8) temp_r6 - 0x30;
        } else if ((u8) (temp_r6 - 0x61) <= 5) {
            var_r0 = (s8) temp_r6 - 0x57;
        } else if ((u8) (temp_r6 - 0x41) <= 5) {
            var_r0 = (s8) temp_r6 - 0x37;
        } else {
            break;
        }
        var_r7 *= arg2;
        arg0 += 1;
        var_r7 += var_r0;
    }
    *arg1 = arg0;
    return var_r7;
}

void fn_80240CA0(void) {

}

void fn_80240CA4(s32 arg0, s32 arg1) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];

    lbl_8045AB98[0] = arg0;
    lbl_8045AB9C[0] = arg1;
}

void fn_80240F8C(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 != NULL) {
        if (arg0 == NULL) {
            base = lbl_803CD9D4;
            msg = base + 0xB4;
            cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
            if (cb != NULL) {
                cb(lbl_8045AB9C[0], msg, 0);
            }
        } else {
            fn_80244D08();
            M2C_FIELD(arg0, u8 *, 1) = 0;
            fn_80244D70();
        }
        if ((s32) M2C_FIELD(arg0, u8 *, 0) == 1) {
            M2C_FIELD(arg0, u8 *, 0) = 0;
            memset(arg0, 0, 0x38);
        }
    }
}

s32 fn_80241118(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xE5;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x10);
}

void fn_80241410(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    M2C_UNK fn_80244D08();
    M2C_UNK fn_80244D70();
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
    } else {
        fn_80244D08();
        M2C_FIELD(arg0, u8 *, 1) = 0;
        fn_80244D70();
    }
}

s32 fn_80241484(void *arg0) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s8 *, 1);
}

s32 fn_802414E8(void *arg0) {
    extern s32 lbl_8045AB98[8];
    extern s32 lbl_8045AB9C[8];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0x158;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_80241548(s32 *arg0, s32 arg1) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;
    s32 old;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0x170;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return;
    }
    old = arg0[1];
    arg0[1] = arg1;
    arg0[3] = (arg0[2] + arg1 - 1) / arg1;
    arg0[4] = arg0[4] * old / arg1;
    arg0[5] = arg0[6] * arg1;
}

s32 fn_802415C0(void *arg0) {
    extern s32 lbl_8045AB98[];
    extern s32 lbl_8045AB9C[];
    extern u8 lbl_803CD9D4[];
    void (*cb)(s32, u8 *, s32);
    u8 *base;
    u8 *msg;

    if (arg0 == NULL) {
        base = lbl_803CD9D4;
        msg = base + 0xB4;
        cb = (void (*)(s32, u8 *, s32)) lbl_8045AB98[0];
        if (cb != NULL) {
            cb(lbl_8045AB9C[0], msg, 0);
        }
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}

void fn_80241898(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDBF8[336];

    fn_80244D04(lbl_803CDBF8);
}

void fn_802418A4(void) {
    void fn_80244C38(void);
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045B590[];
    extern u8 lbl_8045B598[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045B590[0] == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    lbl_8045B590[0]++;
    fn_80244CD8();
}

void fn_80241900(void) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045B590[];
    extern u8 lbl_8045B598[];
    s32 temp_r0;

    fn_80244C90();
    temp_r0 = lbl_8045B590[0] - 1;
    lbl_8045B590[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045B598, 0, 0x480);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80241950(s32 arg0, s32 arg1) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802419A0(s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802419A0(arg0, arg1);
    fn_80244CD8();
    return temp_r31;
}

void fn_80241F88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_80241FF0(s32, s32, s32, s32);

    fn_80244C90();
    fn_80241FF0(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

void fn_80242124(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_8024217C(void *, s32, s32);

    fn_80244C90();
    fn_8024217C(arg0, arg1, arg2);
    fn_80244CD8();
}

void fn_80242278(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802422D0(void *, s32, s32);

    fn_80244C90();
    fn_802422D0(arg0, arg1, arg2);
    fn_80244CD8();
}

s32 fn_8024245C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_802424CC(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802424CC(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

void fn_802426B8(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDD58[552];

    fn_80244D04(lbl_803CDD58);
}

void fn_802426C4(void) {
    void fn_80244C38(void);
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045BA18[];
    extern u8 lbl_8045BA20[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_8045BA18[0] == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    lbl_8045BA18[0]++;
    fn_80244CD8();
}

M2C_UNK fn_80242720(void) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8045BA18[];
    extern u8 lbl_8045BA20[];
    s32 temp_r0;

    fn_80244C90();
    temp_r0 = lbl_8045BA18[0] - 1;
    lbl_8045BA18[0] = temp_r0;
    if (temp_r0 == 0) {
        memset(lbl_8045BA20, 0, 0x4800);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80242770(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_802427D0(s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802427D0(arg0, arg1, arg2);
    fn_80244CD8();
    return temp_r31;
}

M2C_UNK fn_80242B68(s32 arg0) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80242BA0(s32);

    fn_80244C90();
    fn_80242BA0(arg0);
    fn_80244CD8();
}

void fn_80242D7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_80242DE4(s32, s32, s32, s32);

    fn_80244C90();
    fn_80242DE4(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

void fn_80243010(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_80243068(void *, s32, s32);

    fn_80244C90();
    fn_80243068(arg0, arg1, arg2);
    fn_80244CD8();
}

void fn_8024324C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802432A4(s32, s32, s32);

    fn_80244C90();
    fn_802432A4(arg0, arg1, arg2);
    fn_80244CD8();
}

s32 fn_802434EC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_8024355C(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_8024355C(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

void fn_80243A0C(void) {
    void fn_80244D04(void *);
    extern u8 lbl_803CDF90[336];

    fn_80244D04(lbl_803CDF90);
}

void fn_80243A18(void) {
    void fn_80244C38(void);
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80460220[];
    extern u8 lbl_80460228[];

    fn_80244C38();
    fn_80244C90();
    if (lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    lbl_80460220[0]++;
    fn_80244CD8();
}

void fn_80243A74(void) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80244C64(void);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80460220[];
    extern u8 lbl_80460228[];

    fn_80244C90();
    if (--lbl_80460220[0] == 0) {
        memset(lbl_80460228, 0, 0xC00);
    }
    fn_80244CD8();
    fn_80244C64();
}

s32 fn_80243AC4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_80243B24(s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_80243B24(arg0, arg1, arg2);
    fn_80244CD8();
    return temp_r31;
}

M2C_UNK fn_80243EB8(s32 arg0) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    void fn_80243EF0(s32);

    fn_80244C90();
    fn_80243EF0(arg0);
    fn_80244CD8();
}

s32 fn_80244008(s32 arg0, s32 arg1) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_80244058(s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_80244058(arg0, arg1);
    fn_80244CD8();
    return temp_r31;
}

void fn_80244160(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802441C8(s32, s32, s32, s32);

    fn_80244C90();
    fn_802441C8(arg0, arg1, arg2, arg3);
    fn_80244CD8();
}

void fn_8024435C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802443B4(s32, s32, s32);

    fn_80244C90();
    fn_802443B4(arg0, arg1, arg2);
    fn_80244CD8();
}

void fn_8024454C(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    M2C_UNK fn_802445A4(s32, s32, s32);

    fn_80244C90();
    fn_802445A4(arg0, arg1, arg2);
    fn_80244CD8();
}

s32 fn_80244730(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80244C90();
    M2C_UNK fn_80244CD8();
    s32 fn_802447A0(s32, s32, s32, s32);
    s32 temp_r31;

    fn_80244C90();
    temp_r31 = fn_802447A0(arg0, arg1, arg2, arg3);
    fn_80244CD8();
    return temp_r31;
}

void fn_802449D0(BufRange *src, s32 max, BufRange *out, BufRange *rest) {
    *out = *src;
    rest->size = out->size;
    if (out->size > max) {
        out->size = max;
    }
    rest->size -= out->size;
    if (rest->size == 0) {
        rest->start = 0;
    } else {
        rest->start = out->start + out->size;
    }
}

void fn_80244C38(void) {
    extern volatile s32 lbl_80460E28[];
    extern volatile s32 lbl_80460E30[];

    lbl_80460E30[0]++;
    if (lbl_80460E30[0] == 1) {
        lbl_80460E28[0] = 0;
    }
}

void fn_80244C64(void) {
    extern volatile s32 lbl_80460E28[];
    extern volatile s32 lbl_80460E30[];

    lbl_80460E30[0]--;
    if (lbl_80460E30[0] == 0) {
        lbl_80460E28[0] = 0;
    }
}

M2C_UNK fn_80244C90(void) {
    extern volatile s32 lbl_80460E28[];
    extern s32 lbl_80460E2C;
    s32 OSDisableInterrupts();

    if (lbl_80460E28[0] == 0) {
        lbl_80460E2C = OSDisableInterrupts();
    }
    lbl_80460E28[0] = lbl_80460E28[0] + 1;
}

M2C_UNK fn_80244CD8(void) {
    extern volatile s32 lbl_80460E28[];
    extern s32 lbl_80460E2C;
    M2C_UNK OSRestoreInterrupts(s32);

    lbl_80460E28[0] = lbl_80460E28[0] - 1;
    if (lbl_80460E28[0] == 0) {
        OSRestoreInterrupts(lbl_80460E2C);
    }
}

void fn_80244D04(void *arg0) {
    void fn_80244ED8();
    fn_80244ED8();
}

M2C_UNK fn_80244D08(void) {
    extern HookState lbl_80460E38;
    HookState *state = &lbl_80460E38;

    if (state->callbacks[0].fn != NULL) {
        HookCallback_Invoke(&state->callbacks[0]);
        if (state->depth == 0) {
            state->state = 1;
        }
        state->depth = state->depth + 1;
    }
}

M2C_UNK fn_80244D70(void) {
    extern HookState lbl_80460E38;
    extern const u8 lbl_803CE0E0[440];
    void fn_80244E00(const u8 *, ...);
    HookState *state = &lbl_80460E38;
    s32 *arg;

    if (state->callbacks[1].fn != NULL) {
        state->depth = state->depth - 1;
        if (state->depth == 0) {
            if (state->state != 1) {
                fn_80244E00(lbl_803CE0E0, state->state, 1);
            }
            state->state = 0;
        }
        arg = (s32 *) ((u8 *) state + 0x18);
        state->callbacks[1].fn(arg[1]);
    }
}

void fn_80244ED8(s32 arg0) {
    void fn_80249920(s32, M2C_UNK, s32, s32);
    extern MsgHook lbl_80460F58[];
    extern u8 lbl_80460E58[];

    if (arg0 == 0) {
        lbl_80460F58->func(lbl_80460F58->arg, NULL);
    } else {
        fn_80249920((s32) lbl_80460E58, 0x100, arg0, 0xFF);
        if (lbl_80460F58->func != NULL) {
            lbl_80460F58->func(lbl_80460F58->arg, lbl_80460E58);
        }
    }
}

M2C_UNK fn_802451B4(M2C_UNK arg0, s32 arg1) {
    extern const u8 lbl_803CE0E0[440];
    void fn_80244E00(const u8 *, ...);
    HookState *state = &lbl_80460E38;
    struct HookSlot *slot;

    if (state->callbacks[0].fn != NULL) {
        HookCallback_Invoke(&state->callbacks[0]);
        if (state->depth == 0) {
            state->state = 1;
        }
        state->depth = state->depth + 1;
    }
    if ((u32) arg1 > 5) {
        HookReport(state, lbl_803CE0E0 + 0xA3);
    } else if ((u32) arg0 > 7) {
        HookReport(state, lbl_803CE0E0 + 0xC3);
    } else {
        state->slots[arg0][arg1].fn = NULL;
        slot = &state->slots[arg0][arg1];
        slot->arg = 0;
        slot->unk8 = 0;
    }
    if (state->callbacks[1].fn != NULL) {
        state->depth = state->depth - 1;
        if (state->depth == 0) {
            if (state->state != 1) {
                fn_80244E00(lbl_803CE0E0, state->state, 1);
            }
            state->state = 0;
        }
        HookCallback_Invoke(&state->callbacks[1]);
    }
}

M2C_UNK fn_80245738(M2C_UNK arg0) {
    if (lbl_804611A0[arg0].fn != NULL) {
        lbl_804611A0[arg0].fn(lbl_804611A0[arg0].arg);
    }
}

void fn_80245854(s32 arg0, s32 arg1) {
    extern s32 lbl_80460E48[];

    lbl_80460E48[0] = arg0;
    lbl_80460E48[1] = arg1;
}

void fn_80245868(s32 arg0, s32 arg1) {
    extern s32 lbl_80460E50[];

    lbl_80460E50[0] = arg0;
    lbl_80460E50[1] = arg1;
}

#pragma use_lmw_stmw on
s32 fn_8024587C(void) {
    return RunCallbacks(0);
}

#pragma use_lmw_stmw on
s32 fn_80245900(void) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 *running;
    s32 (*fn)(s32);
    s32 arg;

    state = &lbl_80460E38;
    result = 0;
    running = &state->running[0];
    slot = &state->slots[0][0] + 6;
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            *(running + 1) = 1;
            result |= fn(arg);
            *(running + 1) = 0;
        }
    }
    state->counts[1]++;
    return result;
}

M2C_UNK fn_80245990(s32 arg0, s32 arg1) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 *running;
    s32 (*fn)(s32);
    s32 arg;

    state = &lbl_80460E38;
    result = 0;
    running = &state->running[0];
    slot = &state->slots[0][0] + 12;
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            *(running + 2) = 1;
            result |= fn(arg);
            *(running + 2) = 0;
        }
    }
    state->counts[2]++;
    return result;
}

#pragma use_lmw_stmw on
s32 fn_80245A20(void) {
    return RunCallbacks(3);
}

#pragma use_lmw_stmw on
M2C_UNK fn_80245AB0(s32 arg0) {
    return RunCallbacks(4);
}

#pragma use_lmw_stmw on
s32 fn_80245B40(void) {
    return RunSlots(lbl_80460E38.slots[0], lbl_80460E38.running, lbl_80460E38.counts, 5);
}

#pragma use_lmw_stmw on
s32 fn_80245BD0(void) {
    s32 result;
    s32 i;
    struct HookSlot *slot;
    s32 (*fn)(s32);
    s32 arg;

    result = 0;
    slot = s_slots[6];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            s_running[6] = 1;
            result |= fn(arg);
            s_running[6] = 0;
        }
    }
    s_counts[6]++;
    return result;
}
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

s32 fn_80245C60(void) {
    struct HookSlot *slot;
    s32 i;
    s32 result;
    HookState *state;
    s32 *running;
    s32 (*fn)(s32);
    s32 arg;
    struct HookSlot (*slots)[6];
    s32 *counts;

    state = &lbl_80460E38;
    result = 0;
    slots = state->slots;
    running = state->running;
    slot = slots[7];
    for (i = 0; i < 6; i++, slot++) {
        fn = slot->fn;
        arg = slot->arg;
        if (fn != NULL) {
            running[7] = 1;
            result |= fn(arg);
            running[7] = 0;
        }
    }
    counts = state->counts;
    counts[7]++;
    return result;
}

M2C_UNK fn_80245CF0(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    HookState *state = &lbl_80460E38;

    if (state->unk0 == 0) {
        memset(state->running, 0, 0x20);
        memset(&state->callbacks[0], 0, 8);
        memset(&state->callbacks[1], 0, 8);
        memset(&state->extra[0], 0, 8);
        memset(&state->extra[1], 0, 8);
        HookCounts_Clear(state->counts);
        state->unk3F8 = 0;
    }
    state->unk0++;
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma dont_inline on
void fn_80246190(void *arg0) {
 s32 fn_802335FC();
 u16 *src=M2C_FIELD(arg0,u16 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=src[i*2];right[i]=src[i*2+1];}
 }else{
 for(i=0;i<n;i++) left[i]=src[i];
 }
 { s32 bytes=n*2; s32 channels=M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; bytes = (u32)channels * (u32)bytes; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

s32 fn_802464B0(void *arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CE298[];

    return fn_8021864C(arg0, lbl_803CE298, 4) == 0;
}

s32 fn_802466FC(void *arg0) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern u8 lbl_803CE2A0[16];

    if ((fn_8021864C(arg0, lbl_803CE2A0, 4) == 0) || (fn_8021864C(arg0, lbl_803CE2A0 + 5, 4) == 0)) {
        return 1;
    }
    return 0;
}

#pragma dont_inline on
void fn_80246D60(void *arg0) {
 s32 fn_802335FC();
 u8 *src=M2C_FIELD(arg0,u8 **,0x48);
 u16 *left,*right;
 s32 offset;
 u16 *base;
 s32 i,n;
 if(M2C_FIELD(arg0,s32 *,4)==1 && fn_802335FC(M2C_FIELD(arg0,s32 *,8))==0){
 ((void (*)(s32,void *,void *,void *))M2C_FIELD(arg0,void **,0x78))(M2C_FIELD(arg0,s32 *,0x7C),&((s32 *)arg0)[26],&((s32 *)arg0)[27],&((s32 *)arg0)[28]);
 offset=M2C_FIELD(arg0,s32 *,0x68);
 n=M2C_FIELD(arg0,s32 *,0x60)-offset;
 if(n>M2C_FIELD(arg0,s32 *,0x6C)) n=M2C_FIELD(arg0,s32 *,0x6C);
 if(n>M2C_FIELD(arg0,s32 *,0x4C)) n=M2C_FIELD(arg0,s32 *,0x4C);
 base=M2C_FIELD(arg0,u16 **,0x5C);
 left=base+offset;
 if(M2C_FIELD(arg0,s8 *,0xE)==2){
 right=base+(M2C_FIELD(arg0,s32 *,0x64)+offset);
 for(i=0;i<n;i++){left[i]=(src[i*2]<<8)&0xFF00;right[i]=(src[i*2+1]<<8)&0xFF00;}
 }else{
 for(i=0;i<n;i++) left[i]=(src[i]<<8)&0xFF00;
 }
 { s32 bytes=n*M2C_FIELD(arg0,s8 *,0xE); M2C_FIELD(arg0,s32 *,0x90)=n; M2C_FIELD(arg0,s32 *,4)=2; M2C_FIELD(arg0,s32 *,0x94)=bytes; }
 }
 if(M2C_FIELD(arg0,s32 *,4)==2){
 ((void (*)(s32,s32,s32))M2C_FIELD(arg0,void **,0x80))(M2C_FIELD(arg0,s32 *,0x84),M2C_FIELD(arg0,s32 *,0x94),M2C_FIELD(arg0,s32 *,0x90));
 M2C_FIELD(arg0,s32 *,4)=3;
 }
}

void fn_802474EC(void *arg0) {
    void fn_802470E0(void *);
    void fn_80246968(void *);
    s32 mode = M2C_FIELD(arg0, s16 *, 0x9C);

    if (mode == 2) {
        fn_802470E0(arg0);
        return;
    }
    if (mode == 1) {
        fn_80246D60(arg0);
        return;
    }
    fn_80246968(arg0);
}

#pragma dont_inline reset

#pragma dont_inline reset
void fn_8024750C(void) {
    M2C_UNK fn_80244C90();
    fn_80244C90();
}

void fn_80247510(void) {
    M2C_UNK fn_80244CD8();
    fn_80244CD8();
}

s32 fn_80247514(arg0, arg1)
s32 arg0;
s32 arg1;
{
    extern s32 lbl_80461240[];
    extern s32 lbl_80461244[];

    lbl_80461240[0] = arg0;
    lbl_80461244[0] = arg1;
    return arg0;
}

void fn_80247528(s32 arg0) {
    M2C_UNK fn_8021C474(s32, s32, s32);
    extern s32 lbl_80461240[];
    u8 *base = (u8 *)lbl_80461240;

    fn_8021C474((s32)(base + 8), arg0, 0xFF);
    if (M2C_FIELD(base, s32 *, 0) != 0) {
        M2C_FIELD(base, void (**)(s32, u8 *), 0)(M2C_FIELD(base, s32 *, 4), base + 8);
    }
}

#pragma dont_inline on
void fn_80247580(void) {
    M2C_UNK fn_80247514();
    fn_80247514();
}

void fn_80247584(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80461348[];
    extern const char *const lbl_803CE2DC;
    extern u8 lbl_80461350[];

    (void)lbl_803CE2DC;
    if (lbl_80461348[0] == 0) {
        memset(lbl_80461350, 0, 0xE40);
    }
    lbl_80461348[0] += 1;
}

void fn_802475DC(void) {
    M2C_UNK fn_80247B38(s32);
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_80461348[];
    extern u8 lbl_80461350[];
    u8 *p;
    s32 i;

    if (--lbl_80461348[0] == 0) {
        p = lbl_80461350;
        for (i = 0; i < 0x10; i++) {
            if ((s32) *p == 1) {
                fn_80247B38((s32)p);
            }
            p += 0xE4;
        }
        memset(lbl_80461350, 0, 0xE40);
    }
}

void fn_80247660(u32 arg0) {
    typedef struct Entry {
        u8 pad0[8];
        u32 handle[2];
        u8 pad10[0xD4];
    } Entry;
    M2C_UNK fn_80344220(u32);
    extern u8 lbl_80461350[];
    s32 i;
    s32 j;

    for (i = 0; i < 0x10; i++) {
        for (j = 0; j < 2; j++) {
            if (arg0 == ((Entry *)lbl_80461350)[i].handle[j]) {
                fn_80344220(((Entry *)lbl_80461350)[i].handle[j]);
                ((Entry *)lbl_80461350)[i].handle[j] = 0;
                return;
            }
        }
    }
}

s32 fn_8024808C(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = M2C_FIELD(arg0 + (((s8)arg0[3] - 1) * 4), u8 **, 0x30);
    return (0x1000 - (M2C_FIELD(*(void **)obj, u32 (**)(void *, s32), 0x24)(obj, 0) >> 1)) - M2C_FIELD(arg0, s32 *, 0x74);
}

s32 fn_80248100(u8 *arg0) {
    u8 *obj;

    if (arg0 == NULL) {
        return -1;
    }
    obj = M2C_FIELD(arg0 + (((s8)arg0[3] - 1) * 4), u8 **, 0x30);
    return M2C_FIELD(*(void **)obj, u32 (**)(void *, s32), 0x24)(obj, 0) >> 1;
}

void fn_80248AF8(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s8 *, 3) = arg1;
    }
}

void fn_80248BF4(void *arg0, s32 arg1) {
    M2C_UNK fn_80344240(s32, s32);
    void *p;
    s32 vol;
    s32 i;
    s32 temp;

    if (arg0 != NULL) {
        vol = -0x3C0;
        temp = arg1 & (arg1 >> 31);
        if (temp > -0x3C0) {
            vol = temp;
        }
        if (vol != M2C_FIELD(arg0, s32 *, 0x7C)) {
            M2C_FIELD(arg0, s32 *, 0x7C) = vol;
            p = arg0;
            for (i = 0; i < M2C_FIELD(arg0, s8 *, 2); i++) {
                fn_8024750C();
                if (M2C_FIELD(p, s32 *, 8) != 0) {
                    fn_80344240(M2C_FIELD(p, s32 *, 8), vol);
                }
                fn_80247510();
                p = (u8 *) p + 4;
            }
        }
    }
}

void fn_80248CA4(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80344270(s32, s32);
    extern u8 lbl_8041240C[];
    s32 v;
    s32 temp;
    s32 offs;
    u8 *p;

    if (arg0 != NULL && arg1 < M2C_FIELD(arg0, s8 *, 2)) {
        temp = 0xF;
        if (arg2 < 0xF) {
            temp = arg2;
        }
        v = -0xF;
        if (temp > -0xF) {
            v = temp;
        }
        offs = arg1 * 4;
        p = (u8 *) arg0;
        p += offs;
        if (v != M2C_FIELD(p, s32 *, 0x80)) {
            M2C_FIELD(p, s32 *, 0x80) = v;
            fn_8024750C();
            p = (u8 *) arg0;
            p += offs;
            if (M2C_FIELD(p, s32 *, 8) != 0) {
                fn_80344270(M2C_FIELD(p, s32 *, 8), M2C_FIELD(lbl_8041240C + v * 4, s32 *, 0x3C));
            }
            fn_80247510();
        }
    }
}

void fn_80248D5C(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    }
}

#pragma dont_inline off

#pragma dont_inline on
s32 fn_80248D6C(void) {
    return 0;
}
#pragma dont_inline off

s32 fn_80248D74(void) {
    return 0;
}

void fn_80248F78(void) {
    M2C_UNK fn_802BB4A0();
    fn_802BB4A0();
}

void fn_80248F7C(void) {
    s32 fn_8022D1BC(void);
    fn_8022D1BC();
}

void fn_80248F80(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
}

void fn_80248F84(void) {
    M2C_UNK fn_80244D70();

    fn_80244D70();
}

void fn_80248F88(void) {
    M2C_UNK OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(M2C_UNK);
    M2C_UNK OSDisableScheduler();
    M2C_UNK OSEnableScheduler();
    s32 fn_80353450();
    s32 fn_803547B0();
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK fn_803540A0(volatile void *);
    extern volatile s32 lbl_80462198[];
    s32 priority;
    s32 *base = (s32 *) lbl_80462198;
    M2C_UNK level;
    s32 thread;

    if (base[0x10] == 0) {
        level = OSDisableInterrupts();
        OSDisableScheduler();
        base[0x1C] = 1;
        thread = fn_80353450();
        priority = fn_803547B0();
        fn_803546C0(thread, base[4]);
        base[0x1D] = priority;
        base[0x1C] = 0;
        OSEnableScheduler();
        OSRestoreInterrupts(level);
        fn_803540A0(base + 0x1E);
    }
    ((volatile s32 *) base)[0x10]++;
}

void fn_80249034(void) {
    s32 fn_80353450();
    M2C_UNK fn_80354340(void *);
    M2C_UNK fn_803546C0(s32, s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *base = lbl_80462198;
    s32 thread;

    base[0x10]--;
    if (base[0x10] == 0) {
        thread = fn_80353450();
        fn_80354340((void *) (base + 0x1E));
        fn_803546C0(thread, base[0x1D]);
    }
}

void fn_8024909C(void) {
    M2C_UNK fn_803546C0(s32, s32);
    M2C_UNK fn_803540A0(volatile void *);
    void fn_80244ED8();
    extern volatile s32 lbl_80462198[];
    extern const char lbl_803CE864[];
    s32 *base = (s32 *) lbl_80462198;
    s32 old;
    s32 *sub;
    s32 i;

    if (base[0xE4] != 1) {
        sub = &base[4];
        old = *(sub + 6);
        *(base + 0x11) = 1;
        fn_803546C0((s32) (base + 0xE6), *sub);
        i = 0;
        do {
            fn_803540A0(base + 0xE6);
            if (base[0x11] == 0) {
                break;
            }
            i++;
        } while (i < 200000000);
        if (i == 200000000) {
            fn_80244ED8((s32) lbl_803CE864);
        }
        fn_803546C0((s32) (base + 0xE6), old);
    }
}

void fn_80249158(void) {
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9D0 / 4] == 1) {
        p[0x48 / 4]++;
    }
    p[0x9D4 / 4] = 1;
}

void fn_80249188(void) {
    M2C_UNK fn_802BB4A0(void);
    M2C_UNK fn_80245990(s32, s32);
    M2C_UNK fn_803540A0(volatile void *);
    extern volatile s32 lbl_80462198[];
    extern s32 lbl_80450E24[];
    void (*func)(s32);
    volatile s32 *p = lbl_80462198;
    s32 tmp;

    while (p[0x9D8 / 4] == 1) {
        fn_802BB4A0();
        tmp = p[0x4C / 4]++;
        fn_80245990(lbl_80450E24[0]++, tmp);
        if (p[0x390 / 4] == 0) {
            fn_803540A0(&p[0x398 / 4]);
            func = (void (*)(s32)) p[0x68 / 4];
            if (func != NULL) {
                func(callback_get_arg(&p[0x68 / 4]));
            }
        }
    }
    p[0x9DC / 4] = 1;
}

void fn_80249230(void) {
    M2C_UNK fn_802BB4A0(void);
    M2C_UNK fn_80245AB0(s32);
    extern volatile s32 lbl_80462198[];
    volatile s32 *p = lbl_80462198;

    while (p[0x9E0 / 4] == 1) {
        fn_802BB4A0();
        fn_80245AB0(p[0x50 / 4]++);
    }
    p[0x9E4 / 4] = 1;
}

void fn_80249358(void) {
    M2C_UNK fn_80245764();
    fn_80245764();
}

s32 fn_802495F0(void) {
    extern s32 lbl_8046219C[];
    return lbl_8046219C[0] != 0;
}

s32 fn_80249700(s32 arg0, s32 arg1) {
    M2C_UNK fn_802494A4(s32);
    extern s32 lbl_8046C4E4[];
    s32 var_r3;
    s32 var_r31;

    var_r31 = 1;
    var_r3 = 2;
    if (arg0 == 1) {
        var_r3 = 1;
    }
    fn_8022D1B0(var_r3);
    lbl_8046C4E4[0] = arg0;
    switch (arg0) {
    case 0:
    case 2:
        fn_802494A4(arg1);
        break;
    case 1:
        break;
    default:
        var_r31 = 0;
        break;
    }
    return var_r31;
}

void fn_8024978C(s32 arg0, s32 arg1) {
    M2C_UNK fn_80237FF8(s32);
    fn_80237FF8(arg1);
}

void fn_8024985C(void) {
    void fn_80247584(void);
    fn_80247584();
}

void fn_80249860(void) {
    void fn_802475DC(void);
    fn_802475DC();
}

void fn_80249864(void) {
    fn_80247580();
}

void fn_80249868(void) {
    M2C_UNK fn_802476F4();
    fn_802476F4();
}

void fn_8024986C(s32 arg0) {
    M2C_UNK fn_80247EFC(s32, s32);
    M2C_UNK fn_80247BFC(s32, s32);
    M2C_UNK fn_80247B38(s32);

    fn_80247EFC(arg0, 0);
    fn_80247BFC(arg0, 0);
    fn_80247B38(arg0);
}

void fn_802498B0(void) {
    M2C_UNK fn_80247BFC();
    fn_80247BFC();
}

void fn_802498B4(void) {
    M2C_UNK fn_80247EFC();
    fn_80247EFC();
}

void fn_802498B8(void) {
    M2C_UNK fn_8024808C();
    fn_8024808C();
}

void fn_802498BC(void) {
    M2C_UNK fn_80248100();
    fn_80248100();
}

void fn_802498C0(void) {
    M2C_UNK fn_802489F4();
    fn_802489F4();
}

void fn_802498C4(void) {
    void fn_80248AF8();
    fn_80248AF8();
}

void fn_802498C8(void) {
    M2C_UNK fn_80248B08();
    fn_80248B08();
}

void fn_802498CC(s32 arg0, s32 arg1) {
    void fn_80248BF4();
    fn_80248BF4(arg0, arg1);
}

void fn_802498D0(void) {
    void fn_80248CA4();
    fn_80248CA4();
}

void fn_802498D4(void) {
    void fn_80248D5C();
    fn_80248D5C();
}

#pragma dont_inline on
void fn_802498D8(void) {
    M2C_UNK fn_80248D74();
    fn_80248D74();
}
#pragma dont_inline off

void fn_802498DC(void) {

}

s32 fn_802498E0(void) {
    M2C_UNK fn_80248D6C();
    fn_80248D6C();
    return 0;
}

void fn_80249904(void) {
    extern void *lbl_8046C4E8[4];
    extern M2C_UNK lbl_803CE8E0[24];

    lbl_8046C4E8[0] = lbl_803CE8E0;
}

void fn_80249918(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK strcpy(void *, void *);

    strcpy(arg0, arg2);
}

void fn_80249920(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8021C474(s32, s32, s32);

    fn_8021C474(arg0, arg2, arg3);
}

void fn_8024992C(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK fn_8021C4B8(void *, void *);

    fn_8021C4B8(arg0, arg2);
}

void fn_80249934(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8021C4E4(s32, s32, s32);

    fn_8021C4E4(arg0, arg2, arg3);
}

void fn_80249940(s32 buf, s32 size, s32 fmt, ...) {
    va_list ap;

    __builtin_va_info(&ap);
    fn_8021AC84((char *) buf, (const char *) fmt, ap);
}

void fn_802499D0(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    fn_8021AC84((char *) arg0, (const char *) arg2, (void *) arg3);
}

void fn_80249E5C(s32 arg0, s32 arg1, s32 *arg2) {
    void fn_80249E70(s32, s32, s32 *);
    void fn_8024A2D8(s32, s32, s32 *);

    if (*arg2 == 0) {
        fn_80249E70(arg0, arg1, arg2);
        return;
    }
    fn_8024A2D8(arg0, arg1, arg2);
}

void fn_8024B6EC(void *arg0, void *arg1, s32 *arg2) {
    M2C_UNK fn_8024B348(s32 *, s32 *);
    M2C_UNK fn_8024B4D8(s32 *, s32 *);
    s32 sp34;
    s32 sp30;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    sp20 = M2C_FIELD(arg0, s32 *, 4);
    sp24 = M2C_FIELD(arg0, s32 *, 0x14);
    sp28 = M2C_FIELD(arg0, s32 *, 0x24);
    sp2C = M2C_FIELD(arg0, s32 *, 0x10);
    sp30 = M2C_FIELD(arg0, s32 *, 0x20);
    sp34 = M2C_FIELD(arg0, s32 *, 0x30);
    sp8 = M2C_FIELD(arg1, s32 *, 4);
    spC = M2C_FIELD(arg1, s32 *, 8);
    sp10 = M2C_FIELD(arg1, s32 *, 0xC);
    sp14 = M2C_FIELD(arg1, s32 *, 0x10);
    if ((s32) *arg2 == 0) {
        fn_8024B348(&sp20, &sp8);
        return;
    }
    fn_8024B4D8(&sp20, &sp8);
}

void fn_8024B788(s32 arg0) {
    M2C_UNK fn_8024B7D4();
    M2C_UNK fn_8024B954(void *, void *, void *);
    extern u8 lbl_8046D908[3][0x400];

    *(s32 *) (lbl_8046D908[3] + 0x48) = arg0;
    *(s32 *) (lbl_8046D908[3] + 0x4C) = arg0 + 0x1000;
    *(s32 *) (lbl_8046D908[3] + 0x50) = arg0 + 0x2000;
    fn_8024B954(lbl_8046D908[0], lbl_8046D908[1], lbl_8046D908[2]);
    fn_8024B7D4();
}

void fn_8024BC5C(void) {
    M2C_UNK fn_80249CF4();
    extern u8 lbl_803CE9F8[];
    extern void *lbl_8046E560[];

    lbl_8046E560[0] = lbl_803CE9F8;
    fn_80249CF4();
}

void fn_8024BC70(void) {

}

#pragma use_lmw_stmw on
void fn_8024C39C(void *arg0, void *arg1, void *arg2) {
    s32 fn_80251D08();
    s32 *temp_r4;
    s32 var_r31;
    s32 var_r30;
    u32 list;
    u32 temp_r28;

    list = (u32) arg0 + 0x4A4;
    temp_r4 = M2C_FIELD(arg1, s32 **, 0x38);
    temp_r28 = M2C_FIELD(arg0, u32 *, 0x4BC);
    var_r31 = temp_r4[0];
    var_r30 = temp_r4[1];
    if (fn_80251D08() != 1) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (temp_r28 == list) {
        M2C_FIELD(arg2, s32 *, 0x4C) = 0;
        M2C_FIELD(arg2, s32 *, 0x50) = 0;
        return;
    }
    if (var_r31 != 0 && var_r30 > 4) {
        var_r31 += 4;
        var_r30 -= 4;
    }
    M2C_FIELD(arg2, s32 *, 0x4C) = var_r31;
    M2C_FIELD(arg2, s32 *, 0x50) = var_r30;
}
#pragma use_lmw_stmw reset

void fn_8024C42C(void *arg0, void *arg1, void *arg2) {
    void fn_80289160(s32, s32, s32 *, s32 *);
    s32 ptr;
    s32 size;
    void *entry;
    s32 data;
    s32 len;

    ptr = 0;
    size = 0;
    entry = M2C_FIELD(arg1, void **, 0x38);
    data = M2C_FIELD(entry, s32 *, 0);
    len = M2C_FIELD(entry, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0xA0) = 0;
    M2C_FIELD(arg2, s32 *, 0xA4) = 0;
    if (data != 0 && len > 4) {
        fn_80289160(data + 4, len - 4, &ptr, &size);
    }
    if (ptr != 0 && size > 0) {
        M2C_FIELD(arg2, s32 *, 0xA0) = ptr;
        M2C_FIELD(arg2, s32 *, 0xA4) = size;
    }
}

void fn_8024C4BC(s32 arg0, s32 arg1, s32 arg2, s32 *arg3) {
    void fn_80279F54(s32, s32, s32, void *);
    struct {
        s32 unk0;
        s32 unk4;
        s32 unk8;
        s16 unkC;
        s16 unkE;
    } info;

    fn_80279F54(arg0, arg1, arg2, &info);
    arg3[0] = info.unk8;
    arg3[1] = info.unk0;
    arg3[2] = info.unk4;
    arg3[3] = info.unkE;
    arg3[4] = info.unkC;
    arg3[5] = info.unkC;
}

s32 fn_8024C5E8(void *arg0) {
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg0, s32 *, 0xD8) % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0x100);
}

void fn_8024CAB8(void *arg0) {
    void fn_8027E758();
    void fn_8024CACC();

    fn_8027E758(M2C_FIELD(arg0, s32 *, 0x58), fn_8024CACC, arg0);
}

void fn_8024D4BC(void *arg0, s32 arg1) {
    void fn_8026F6D0();
    fn_8026F6D0(M2C_FIELD(arg0, s32 *, 0x58));
}

void fn_8024D4C4(void) {
    fn_80248F78();
}

void fn_8024D4C8(void) {

}

void fn_8024D4CC(void) {

}

void fn_8024D714(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];
    extern u8 lbl_80412DD4[];
    extern void *lbl_8046E738[];
    void *p;

    if (fn_80253358(arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xDE));
        return;
    }
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412DD4, void **, 0xC) = arg0;
        M2C_FIELD(lbl_80412DD4, s32 **, 0x18) = &arg1;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 4);
    }
    fn_80240BA8(M2C_FIELD(arg0, u8 **, 0x64), arg1);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412DD4 + 0x6C);
    }
}

s32 fn_8024DEC8(void) {
    s32 fn_80240A34();
    return (fn_80240A34() - 3) == 0;
}

#pragma dont_inline on
M2C_UNK fn_8024DEF4(void *arg0, s32 arg1) {
    M2C_UNK fn_80240AF0(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240AF0(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

M2C_UNK fn_8024DF08(void *arg0, s32 arg1) {
    M2C_UNK fn_80240948(void *, s32);
    void *ptr;

    ptr = M2C_FIELD(arg0, void **, 0x64);
    if (ptr != NULL) {
        return fn_80240948(ptr, arg1);
    }
    return (M2C_UNK) ptr;
}

void fn_8024DF1C(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern const char lbl_803CED70[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CED70 + 0xB4));
        return;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x90) == 1 && arg1 == 0) {
        M2C_FIELD(arg0, u8 *, 0x91) = 1;
    }
    M2C_FIELD(arg0, u8 *, 0x90) = arg1;
}

void fn_8024E50C(void) {
    M2C_UNK fn_80245CF0();
    extern s32 lbl_8046E568[];
    s32 *p;
    s32 i;

    p = lbl_8046E568;
    fn_80245CF0();
    for (i = 0; i < 4; i++) {
        p[i] = 0;
    }
}

#pragma dont_inline off

void fn_8024E550(void) {
    M2C_UNK fn_80245DA8();
    fn_80245DA8();
}

void fn_8024E554(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80245390(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E56C[];

    fn_80245390(2, arg0, arg1, arg2, arg3);
    lbl_8046E56C[0] = arg0;
}

void fn_8024E5A4(void) {
    M2C_UNK fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E56C[];

    fn_802451B4(2, lbl_8046E56C[0]);
}

void fn_8024E5B4(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E570[];

    lbl_8046E570[0] = fn_80244F60(6, arg0, arg1, arg2, arg0);
}

void fn_8024E5F4(void) {
    M2C_UNK fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E570[];

    fn_802451B4(6, lbl_8046E570[0]);
}

void fn_8024E604(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80244F60(M2C_UNK, s32, s32, s32, s32);
    extern s32 lbl_8046E574[];

    lbl_8046E574[0] = fn_80244F60(5, arg0, arg1, arg2, arg0);
}

void fn_8024E644(void) {
    M2C_UNK fn_802451B4(M2C_UNK, s32);
    extern s32 lbl_8046E574[];

    fn_802451B4(5, lbl_8046E574[0]);
}

void fn_8024E654(void) {
    M2C_UNK fn_80245E70();
    fn_80245E70();
}

void fn_8024E774(void) {
    M2C_UNK fn_80245738(M2C_UNK);
    extern u8 lbl_80413124[];
    extern void *lbl_8046E738[];
    void *p;

    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413124 + 4);
    }
    fn_80245738(6);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80413124 + 0x6C);
    }
}

s32 fn_8024E7F0(void) {
    return 0;
}

s32 fn_8024E7F8(void) {
    return 0;
}

s32 fn_8024E800(void) {
    s32 fn_8022F074();
    return (fn_8022F074() - 4) == 0;
}

#pragma push
#pragma auto_inline off
M2C_UNK fn_8024E82C(s32 arg0, s32 arg1) {
    s32 fn_8022FCC0();
    if (arg0 == 0) {
        return;
    }
    fn_8022FCC0(arg0, arg1);
}
#pragma pop

s32 fn_8024E83C(s32 arg0) {
    s32 fn_8022FEE8(s32);
    return fn_8022FEE8(arg0);
}

void fn_8024E840(s32 arg0) {
    void fn_8022E908(s32, s32);

    fn_8022E908(arg0, 0);
}

void fn_8024E848(void) {
    M2C_UNK fn_8022EA50();
    fn_8022EA50();
}

#pragma use_lmw_stmw on
void fn_8024E84C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_8022EDE4(s32);
    void fn_8022ECA4();
    M2C_UNK fn_8022F418(s32, s32);
    fn_8022EDE4(arg0);
    fn_8022ECA4(arg0, arg1, arg2, arg3, (s64) arg4 << 11);
    fn_8022F418(arg0, arg4);
}
#pragma use_lmw_stmw reset

void fn_8024E8B8(void) {
    M2C_UNK fn_8022F154();
    fn_8022F154();
}

void fn_8024E8BC(s32 arg0) {
    M2C_UNK fn_8022EDE4(s32);
    M2C_UNK fn_8022F270();
    fn_8022F270();
    fn_8022EDE4(arg0);
}

s32 fn_8024E8F0(s32 arg0) {
    M2C_UNK fn_8022F074();
    return fn_8022F074(arg0);
}

void fn_8024E8F4(void) {

}

void fn_8024E8F8(void) {

}

void fn_8024E8FC(void) {
    void fn_80287830(void);
    void fn_8028790C(void *, s32);
    extern u8 fn_8024E92C[];
    fn_80287830();
    fn_8028790C(fn_8024E92C, 0);
}

void fn_8024E92C(M2C_UNK arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);

    fn_8024E658(arg1);
}

void fn_8024E938(void) {
    void fn_802878BC();
    fn_802878BC();
}

s32 fn_8024E93C(void) {
    return 0x301F;
}

void fn_8024E944(void) {
    M2C_UNK fn_80287920();
    fn_80287920();
}

void fn_8024E948(void) {
    void fn_80287BC4();
    fn_80287BC4();
}

s32 fn_8024E94C(void *arg0, void *arg1) {
    s32 fn_8028910C(void *, s32);
    u8 *entry = (u8 *)arg0 + (M2C_FIELD(arg1, s32 *, 0x38) % 8) * 0x38;
    s32 count;
    s32 result;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        count = 0;
    } else {
        count = M2C_FIELD(entry, s32 *, 0xF8);
    }
    result = count == 1;
    if (M2C_FIELD(arg1, void **, 0xA0) != NULL) {
        result = fn_8028910C(M2C_FIELD(arg1, void **, 0xA0), M2C_FIELD(arg1, s32 *, 0xA4)) == 1;
    }
    return result;
}

s32 fn_8024E9D0(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0;
    }
    return M2C_FIELD(entry, s32 *, 0xFC);
}

s32 fn_8024EA08(void *arg0, s32 arg1) {
    u8 *entry = (u8 *)arg0 + (arg1 % 8) * 0x38;

    if (M2C_FIELD(entry, s32 *, 0xE0) != 1) {
        return 0x11;
    }
    return M2C_FIELD(entry, s32 *, 0x104);
}

void fn_8024EA40(void *arg0, s32 *arg1, s32 *arg2) {
    s32 tmp[6];
    s32 width;
    s32 height;

    width = arg1[3];
    height = arg1[4];
    arg2[0x12] = height;
    arg2[0x11] = width;
    if (arg1[2] != 3) {
        arg2[1] = arg1[0];
        arg2[2] = width;
        arg2[3] = height;
        return;
    }
    fn_8024C4BC(arg1[0], width, height, tmp);
    width = tmp[3];
    arg2[1] = tmp[0];
    arg2[2] = width;
    arg2[3] = height;
    width = tmp[1];
    arg2[6] = tmp[4];
    arg2[5] = width;
    arg2[7] = height / 2;
    width = tmp[5];
    arg2[9] = tmp[2];
    arg2[10] = width;
    arg2[11] = height / 2;
}

void fn_8024EAFC(void *arg0) {
    M2C_UNK fn_802868F8(s32);
    fn_802868F8(M2C_FIELD(arg0, s32 *, 0xC8));
}

s32 fn_8024EB04(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    extern s8 lbl_803CF0A8[];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x201));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x68);
}

void fn_8024EB58(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80253358(s32 *);
    void fn_80286900(void *, s32, s32);
    void fn_8028690C(void *, s32);
    extern s8 lbl_803CF0A8[];
    void *temp_r31;

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803CF0A8 + 0x232));
        return;
    }
    temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
    fn_80286900(temp_r31, arg1, arg2);
    fn_8028690C(temp_r31, 0);
}

s32 fn_8024EBDC(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r0 == 0) || (temp_r0 == 0x101)) {
        return 1;
    }
    return 0;
}

s32 fn_8024EC00(void *arg0) {
    extern s8 lbl_803CF0A8[];
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251514(void *);
    s32 temp_r0;
    s32 var_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r0 == 0 || temp_r0 == 0x101) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    var_r3 = fn_80242770(M2C_FIELD(arg0, s32 *, 0x4C4), M2C_FIELD(arg0, s32 *, 0x4C8), 0);
    if (var_r3 == 0) {
        fn_8024E658((s32)(lbl_803CF0A8 + 0x362));
        fn_80251514(arg0);
        var_r3 = 0;
    }
    return var_r3;
}

void fn_8024EC90(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0xC)(child);
    }
}

s32 fn_8024ECB0(void *arg0) {
    extern s32 fn_80280D10(s32, s32, s32, s32);
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r3;
    s32 var_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 == 2 || temp_r0 == 6 || temp_r0 == 8 || temp_r0 == 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4C0);
    if (temp_r5 == 0) {
        return 0;
    }
    temp_r3 = fn_80280D10(M2C_FIELD(arg0, s32 *, 0x58), 2, temp_r5, 0);
    return (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_8024ED3C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x4DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x4E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x4D4) = -1;
}

void fn_8024ED58(void *arg0) {
    void *child = M2C_FIELD(arg0, void **, 0x4C0);

    if (child != NULL) {
        M2C_FIELD(M2C_FIELD(child, void **, 0), void (**)(void *), 0x14)(child);
    }
}

void fn_8024ED78(void *arg0) {
    void fn_8024EE30(void *);
    M2C_UNK fn_80286914(void *, s32, s32);
    s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
    extern s8 lbl_803CF0A8[];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    void *temp_r31;

    if (M2C_FIELD(arg0, s32 *, 0x4C0) != 0) {
        fn_8024EE30(arg0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x4DC);
        temp_r31 = M2C_FIELD(arg0, void **, 0xC8);
        if (temp_r0 == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        sp8[0] = temp_r0;
        sp8[1] = M2C_FIELD(arg0, s32 *, 0x4E0);
        if (fn_80244A28(sp8, (const u8 *) (lbl_803CF0A8 + 0x38D), (const u8 *) (lbl_803CF0A8 + 0x395), sp10) == 0) {
            fn_80286914(temp_r31, 0, 0);
            return;
        }
        fn_80286914(temp_r31, sp10[0], sp10[1]);
    }
}

void fn_8025071C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_80251D08();
    void fn_80279FD4(s32, s32, s32, s32);
    extern const char lbl_803CF5AC[];
    s32 data;
    s32 count;
    s32 extra;
    void *p;

    p = M2C_FIELD(arg0, void **, 0x4BC);
    if (p == NULL) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x25F));
        return;
    }
    extra = M2C_FIELD(arg0, s32 *, 0x18);
    count = M2C_FIELD(p, s32 *, 8);
    data = M2C_FIELD(p, s32 *, 0);
    if (M2C_FIELD(p, s32 *, 4) < (extra + 3) * count) {
        fn_8024E658((s32) (lbl_803CF5AC + 0x294));
        return;
    }
    if (fn_80251D08() == 1) {
        fn_80279FD4(M2C_FIELD(arg0, s32 *, 0x58), data, extra + 3, count);
    }
}

M2C_UNK fn_80251514(void *arg0) {
    void *fn_802519D4();
    M2C_UNK fn_80253048();
    M2C_UNK fn_802515B4(void *);
    extern u8 lbl_80412734[];
    extern void *lbl_8046E738[];
    void *p;

    fn_80253048();
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80412734, void **, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412734 + 4);
    }
    fn_802515B4(arg0);
    p = lbl_8046E738[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80412734 + 0x6C);
    }
    p = fn_802519D4();
    M2C_FIELD(p, s32 *, 0x34F4) -= 1;
}

void fn_80251710(s32 arg0, s32 arg1, s32 arg2) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, s32 *, 0x28) = arg0;
    M2C_FIELD(p, s32 *, 0x2C) = arg1;
    M2C_FIELD(p, s32 *, 0x30) = arg2;
}

s32 fn_80251760(void *arg0, s32 arg1) {
    u32 temp_r5;
    s32 var_r6;

    temp_r5 = (*(u32 *)((char *)(arg0) + 0x54C)) + arg1;
    if (temp_r5 > (u32) (*(u32 *)((char *)(arg0) + 0x544))) {
        var_r6 = 0;
    } else {
        var_r6 = (*(s32 *)((char *)(arg0) + 0x548));
        (*(u32 *)((char *)(arg0) + 0x54C)) = temp_r5;
        (*(s32 *)((char *)(arg0) + 0x548)) = (s32) (var_r6 + arg1);
    }
    return var_r6;
}

void fn_80251794(s32 arg0) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, void (**)(s32, s32), 0x28)(M2C_FIELD(p, s32 *, 0x30), arg0);
}

void fn_802517D4(void) {

}

M2C_UNK fn_802517D8(s32 arg0) {
    void *fn_802519D4();
    void *p = fn_802519D4();

    M2C_FIELD(p, void (**)(s32, s32), 0x2C)(M2C_FIELD(p, s32 *, 0x30), arg0);
}

void *fn_802519D4(void) {
    extern u8 lbl_8046E740[720];

    return &lbl_8046E740;
}

void fn_802519E0(M2C_UNK arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);

    fn_8024E658(arg1);
}

void fn_80251C54(void *arg0) {
    extern u8 lbl_8046E740[];
    extern f32 lbl_803CFFAC[];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_8025446C(s32);
    u8 *p = lbl_8046E740;
    memset(p, 0, 0x34F8);
    fn_8025446C(0);
    M2C_FIELD(p, s32 *, 0x5C) = 0;
    if (arg0 != NULL) {
        M2C_FIELD(p, f32 *, 4) = M2C_FIELD(arg0, f32 *, 0);
        M2C_FIELD(p, s32 *, 8) = M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(p, s32 *, 0xC) = M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(p, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0xC);
    } else {
        M2C_FIELD(p, f32 *, 4) = lbl_803CFFAC[0];
        M2C_FIELD(p, s32 *, 8) = 1;
        M2C_FIELD(p, s32 *, 0xC) = 1;
        M2C_FIELD(p, s32 *, 0x10) = 0;
    }
    {
        s32 v = 0;
        M2C_FIELD(p, s32 *, 0x38) = 1;
        M2C_FIELD(p, s32 *, 0x3C) = v;
        M2C_FIELD(p, s32 *, 0x34F0) = v;
    }
}

extern u8 lbl_8046E740[];

s32 fn_80251D08(void) {
    return M2C_FIELD(lbl_8046E740, s32 *, 0x38);
}

s32 fn_80251D18(void) {
    return M2C_FIELD(lbl_8046E740, s32 *, 0x3C);
}

s32 fn_80251E60(s32 arg0) {
    M2C_FIELD(lbl_8046E740, s32 *, 0x68) = arg0;
    return arg0 == 0 ? 0 : arg0;
}

s32 fn_80252228(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80251E60();
    s32 fn_8027CB58();
    extern const char lbl_803D0380[1552];

    if (fn_8027CB58(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_80251E60(-0x133);
        fn_8024E658((s32) (lbl_803D0380 + 0x1B));
        return -0x133;
    }
    return 0;
}

void fn_8025227C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027D4B8();
    extern const char lbl_803D0380[1552];

    if (fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x62));
    }
}

void fn_80252708(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802527C0();
    extern void *lbl_8046E738[];
    extern u8 lbl_804128DC[];
    s32 sp8;
    void **obj;

    sp8 = arg2;
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_804128DC, s32 *, 0xC) = arg0;
        M2C_FIELD(lbl_804128DC, s32 *, 0x18) = arg1;
        M2C_FIELD(lbl_804128DC, s32 **, 0x24) = &sp8;
        M2C_FIELD(*obj, void (**)(void *, void *), 0x24)(obj, lbl_804128DC + 4);
    }
    fn_802527C0(arg0, arg1, sp8, 0);
    obj = lbl_8046E738[0];
    if (obj != NULL) {
        M2C_FIELD(*obj, void (**)(void *, void *), 0x24)(obj, lbl_804128DC + 0x6C);
    }
}

void fn_80252938(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_802529CC();
    M2C_UNK fn_802522BC();
    void fn_802546A4(s32);
    s32 fn_80253358(s32 *);
    extern const char lbl_803D0380[1552];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D0380 + 0x336));
        return;
    }
    fn_802546A4(1);
    fn_802529CC(arg0);
    M2C_FIELD(arg0, s32 *, 0x500) = arg1;
    M2C_FIELD(arg0, s32 *, 0x514) = 2;
    M2C_FIELD(arg0, s32 *, 0x518) = 0;
    M2C_FIELD(arg0, s32 *, 0x51C) = 0;
    M2C_FIELD(arg0, s32 *, 0x520) = 0;
    fn_802522BC(arg0);
    fn_802546A4(0);
}

void fn_80252F08(void *arg0) {
    void fn_80253310();
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x50C);
    fn_80253310(arg0, (s32) (0.8 * temp_r5), temp_r5);
}

void fn_80252F64(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027D4B8();
    extern const char lbl_803D0380[1552];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (temp_r0 != 0 && fn_8024E8F0(temp_r0) == 3 && fn_8027D4B8(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0380 + 0x62));
    }
}

void fn_80252FCC(void *arg0, s8 *arg1) {
    u32 strlen(s8 *);
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_8021C474(s32, s32, s32);
    M2C_UNK strcpy(void *, void *);
    extern const char lbl_803D0380[1552];

    if ((s32) strlen(arg1) > M2C_FIELD(arg0, s32 *, 0x4EC)) {
        fn_8024E658((s32) (lbl_803D0380 + 0x185));
        fn_8021C474(M2C_FIELD(arg0, s32 *, 0x4E8), (s32) arg1, M2C_FIELD(arg0, s32 *, 0x4EC));
    } else {
        strcpy(M2C_FIELD(arg0, void **, 0x4E8), arg1);
    }
}

s32 fn_80253128(s32 arg0) {
    s32 fn_802544AC(s32);
    s32 fn_80254670();
    if (fn_80254670() == 0) {
        return 0;
    }
    return fn_802544AC(arg0) != 0;
}

void fn_80253178(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 6, arg1);
}

void fn_80253188(void *arg0, s32 arg1) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(M2C_FIELD(arg0, s32 *, 0x58), 5, arg1);
}

s32 fn_80253198(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x5A));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x58);
}

void fn_802531F0(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027B024();
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x14F));
        return;
    }
    if (fn_8027B024(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0998 + 0x17C));
    }
}

void fn_80253264(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    s32 fn_8027B08C();
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x1D4));
        return;
    }
    if (fn_8027B08C(M2C_FIELD(arg0, s32 *, 0x58)) != 0) {
        fn_8024E658((s32) (lbl_803D0998 + 0x201));
    }
}

void fn_802532D8(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x58);
    } else {
        var_r3 = 0;
    }
    fn_8027E418(var_r3, arg1, arg2);
}

void fn_802532F0(void *arg0, M2C_UNK arg1, s32 *arg2) {
    M2C_UNK fn_8027E6B4(s32, M2C_UNK, s32 *);
    s32 var_r3;

    if (arg0 != NULL) {
        var_r3 = M2C_FIELD(arg0, s32 *, 0x58);
    } else {
        var_r3 = 0;
    }
    fn_8027E6B4(var_r3, arg1, arg2);
}

s32 fn_80253308(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

void fn_80253310(void *arg0, s32 arg1) {
    M2C_UNK fn_8024DEF4(void *, s32);
    fn_8024E82C(M2C_FIELD(arg0, s32 *, 0x5C), arg1);
    fn_8024DEF4(arg0, arg1);
}

s32 fn_80253358(s32 *arg0) {
    if (arg0 == NULL) {
        return 0;
    }
    return *arg0;
}

s32 fn_80253370(void *arg0) {
    s32 fn_802533D8();
    s32 var_r3;

    var_r3 = fn_802533D8();
    if (((s32) M2C_FIELD(arg0, s32 *, 0x63C) == 1) && ((s32) M2C_FIELD(arg0, s32 *, 0x640) == 1) && ((u32) (M2C_FIELD(arg0, s32 *, 0x64C) - 2) <= 1U) && ((var_r3 == 1) || (var_r3 == 3))) {
        var_r3 = 2;
    }
    return var_r3;
}

void fn_802534A4(void *arg0) {
    s32 fn_8027FE28(void *, s32 *);
    s32 fn_8028030C(void *, s32, s32);
    M2C_UNK fn_80280434(s32, s32 *, s32 *);
    s32 sp10;
    s32 spC;
    s32 sp8;
    void *temp_r31;

    temp_r31 = M2C_FIELD(arg0, void **, 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x66C) == 1) {
        fn_8027FE28(temp_r31, &sp10);
        if (sp10 != -1) {
            fn_80280434(sp10, &spC, &sp8);
            fn_8028030C(temp_r31, spC, sp8);
            M2C_FIELD(arg0, s32 *, 0x66C) = 0;
        }
    }
}

#pragma push
#pragma dont_inline on
void fn_802535F0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    void fn_80254B6C(void *, s32);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x45C));
        return;
    }
    fn_8024D4BC(arg0, arg1);
    fn_80254B6C((char *) arg0 + 0x5D8, arg1);
    fn_80254B6C((char *) arg0 + 0x600, arg1);
}
#pragma pop

s32 fn_8025367C(void *arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D0998[1720];

    if ((arg0 == NULL ? 0 : M2C_FIELD(arg0, s32 *, 0)) != 1) {
        fn_8024E658((s32) (lbl_803D0998 + 0x572));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x504);
}

#pragma sdata2_threshold 0
void fn_802536D4(void *arg0, s32 arg1, f32 arg2) {
    f32 temp_f0;
    s32 temp_r5;
    s32 var_r31;

    temp_f0 = M2C_FIELD(arg0, s32 *, 0xC) / 8 / 2048 * 2048;
    var_r31 = temp_f0 * arg2;
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x50C);
    if (var_r31 > temp_r5) {
        var_r31 = temp_r5;
    }
    fn_8024E82C(M2C_FIELD(arg0, s32 *, 0x5C), var_r31);
    fn_8024DEF4(arg0, var_r31);
}
void fn_80253774(s32 arg0) {
    M2C_UNK fn_8027E418(s32, M2C_UNK, s32);
    fn_8027E418(0, 0x3D, arg0);
}

s32 fn_80253784(void) {
    M2C_UNK fn_8027E6B4(s32, M2C_UNK, s32 *);
    s32 sp8;

    fn_8027E6B4(0, 0x3D, &sp8);
    return sp8;
}

s32 fn_802537B4(void *arg0) {
    s32 fn_80254A50(void *);
    if (M2C_FIELD(arg0, s32 *, 0x5D8) == 1 && fn_80254A50((u8 *) arg0 + 0x5D8) == 4) {
        return 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x600) == 1 && fn_80254A50((u8 *) arg0 + 0x600) == 4) {
        return 1;
    }
    return 0;
}

void fn_80253A08(void *arg0) {
    s32 fn_8027E3D0(void *);
    s32 fn_8025493C(s32, s32);
    s32 fn_80254A50(void *);
    void *temp_r3;
    s32 temp_r31;
    s32 var_r30;
    s32 var_r29;

    temp_r3 = M2C_FIELD(arg0, void **, 0x58);
    if (M2C_FIELD(arg0, s32 *, 0x678) == 0) {
        temp_r31 = fn_8027E3D0(temp_r3);
        var_r30 = 4;
        var_r29 = 4;
        if (fn_8025493C((s32) arg0, 0) != 0) {
            var_r30 = fn_80254A50((char *) arg0 + 0x5D8);
        }
        if (fn_8025493C((s32) arg0, 1) != 0) {
            var_r29 = fn_80254A50((char *) arg0 + 0x600);
        }
        if (temp_r31 == 6 && var_r30 != 2 && var_r29 != 2) {
            M2C_FIELD(arg0, s32 *, 4) = 3;
        }
    }
}

void fn_8025446C(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x58) = arg0;
}

void fn_8025449C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
}

void fn_802544A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x80) = arg1;
}

s32 fn_802544AC(s32 arg0) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D1050[192];

    if (fn_80253358((s32 *) arg0) != 1) {
        fn_8024E658((s32) (lbl_803D1050 + 0x51));
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x7C) != 1;
}

void fn_80254510(void *arg0, s32 arg1) {
    void *temp_r3;

    temp_r3 = fn_802519D4();
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    }
    M2C_FIELD(temp_r3, s32 *, 0x24) = arg1;
}

void fn_80254634(void *arg0) {
    fn_8024DF08(arg0, 1);
    fn_8024E8BC(fn_80253308(arg0));
}

#pragma push
#pragma dont_inline on
s32 fn_80254670(void *arg0) {
    return fn_8024E83C(fn_80253308(arg0)) != 1;
}
#pragma pop

void fn_802546A4(s32 arg0) {
    M2C_FIELD(fn_802519D4(), s32 *, 0x34F0) = arg0;
}

void fn_80254798(void *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    s32 temp_r31;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, s32 *, 0x5EC);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5F4);
    if (M2C_FIELD(arg0, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5F8) = -1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5F0) == 1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), arg1 + 0xC0, temp_r31, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x5F8) = arg1;
    }
    M2C_FIELD(arg0, s32 *, 0x5F4) = arg1;
}

void fn_80254834(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    void *temp_r31;
    s32 temp_r30;
    s32 temp_r4;

    temp_r31 = (char *)arg0 + (arg1 * 0x28);
    temp_r30 = M2C_FIELD(temp_r31, s32 *, 0x5EC);
    temp_r4 = M2C_FIELD(temp_r31, s32 *, 0x5F4);
    if (M2C_FIELD(temp_r31, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = -1;
    }
    if (M2C_FIELD(temp_r31, s32 *, 0x5F0) == 1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), arg2 + 0xC0, temp_r30, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = arg2;
    }
    M2C_FIELD(temp_r31, s32 *, 0x5F4) = arg2;
}

void fn_802548E0(void *arg0, s32 arg1) {
    s32 fn_80272E84(void *, u32, s32, s32, s32);
    u8 *temp_r31;
    u32 temp_r4;

    temp_r31 = (u8 *) arg0 + arg1 * 0x28;
    temp_r4 = M2C_FIELD(temp_r31, u32 *, 0x5F4);
    if (M2C_FIELD(temp_r31, s32 *, 0x5F8) != -1) {
        fn_80272E84(M2C_FIELD(arg0, void **, 0x58), temp_r4 + 0xC0, 0, 0, 0);
        M2C_FIELD(temp_r31, s32 *, 0x5F8) = -1;
    }
}

s32 fn_8025493C(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x28)), s32 *, 0x5FC);
}

void fn_8025494C(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r5;
    s32 temp_r0;
    s32 temp_r4;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r5 = arg0[2];
        temp_r0 = arg0[9];
        temp_r4 = arg0[5];
        if (temp_r5 != 0) {
            temp_r12 = M2C_FIELD(temp_r5, void (**)(s32, s32), 0x14);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, temp_r4);
            }
        }
    }
}

s32 fn_80254A50(void *arg0_) {
    extern void *lbl_80471D98[];
    s32 *arg0 = arg0_;
    s32 (*temp_r12)(s32);
    s32 var_r0;
    s32 var_r5;
    s32 temp_r4;
    s32 temp_r0;

    var_r5 = 0;
    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 != 1) {
        return 0;
    }
    temp_r4 = arg0[2];
    temp_r0 = arg0[9];
    if (temp_r4 != 0) {
        temp_r12 = M2C_FIELD(temp_r4, s32 (**)(s32), 0x1C);
        if (temp_r12 != NULL) {
            var_r5 = temp_r12(temp_r0);
        }
    }
    return var_r5;
}

void fn_80254AF4(s32 *arg0, s32 arg1) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x24);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254B6C(void *arg0_, s32 arg1) {
    extern void *lbl_80471D98[];
    s32 *arg0 = arg0_;
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x28);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254BE4(s32 *arg0, s32 arg1) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32, s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32, s32), 0x30);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0, arg1);
            }
        }
    }
}

void fn_80254C5C(s32 *arg0) {
    extern void *lbl_80471D98[];
    void (*temp_r12)(s32);
    s32 var_r0;
    s32 temp_r4;
    s32 temp_r0;

    if (lbl_80471D98[arg0[1] * 2] == NULL) {
        var_r0 = 0;
    } else if (arg0[0] != 1) {
        var_r0 = 0;
    } else {
        var_r0 = arg0[9] != 0;
    }
    if (var_r0 == 1) {
        temp_r4 = arg0[2];
        temp_r0 = arg0[9];
        if (temp_r4 != 0) {
            temp_r12 = M2C_FIELD(temp_r4, void (**)(s32), 0x34);
            if (temp_r12 != NULL) {
                temp_r12(temp_r0);
            }
        }
    }
}

M2C_UNK fn_8025511C(void *arg0, s32 arg1) {
    extern void *lbl_80471D98[];

    lbl_80471D98[arg1 * 2] = arg0;
}

void fn_80255130(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8025511C(void *, s32);
    M2C_UNK fn_80252AF8();
    M2C_UNK fn_80254CD4(s32, s32, s32, s32, s32);
    extern u8 lbl_804136F0[];

    fn_8025511C(lbl_804136F0, 1);
    fn_80252AF8(arg0);
    fn_80254CD4(arg0, 1, arg1, arg2, arg3);
}

void fn_802551AC(s32 arg0) {
    M2C_UNK fn_80252AF8();
    M2C_UNK fn_80254F70(s32);
    fn_80252AF8();
    fn_80254F70(arg0 + 0x600);
}

s32 fn_802551E0(void) {
    return 0x2CEA0;
}

void fn_802551EC(s32 arg0, s32 arg1) {
    void fn_80254834(s32, s32, s32);

    fn_80254834(arg0, 1, arg1);
}

void fn_802551F8(void) {
    M2C_UNK fn_8022CDB0();
    fn_8022CDB0();
}

void fn_802551FC(void) {
    M2C_UNK fn_8022CEE0();
    fn_8022CEE0();
}

u32 fn_80255200(u32 *arg0, u32 *arg1, u32 *arg2) {
    *arg0 = 0x291E4;
    *arg1 = 0x34BC;
    *arg2 = 0x800;
    return *arg0 + 0x800 + *arg1;
}

#pragma push
#pragma dont_inline on
s32 fn_80255230(s32 arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    M2C_UNK fn_80238474(s32, s32, s32);
    extern const u8 lbl_803D1190[];
    s32 temp_r3 = fn_80230104(2, arg0, arg1 - 0x2000);

    if (temp_r3 == 0) {
        fn_8024E658((s32) lbl_803D1190);
        return 0;
    }
    fn_80238474(temp_r3, arg1 + arg0 - 0x2000, 0x2000);
    return temp_r3;
}
#pragma pop

void fn_802552B4(void) {
    M2C_UNK fn_802305E0();
    fn_802305E0();
}

void fn_802552B8(void) {
    M2C_UNK fn_80230AA8();
    fn_80230AA8();
}

void fn_802552BC(void) {
    M2C_UNK fn_80230C80();
    fn_80230C80();
}

s32 fn_802552C0(void) {
    s32 fn_80230D1C();

    switch (fn_80230D1C()) {
    case 0:
        return 0;
    case 1:
    case 2:
        return 1;
    case 3:
    case 4:
        return 2;
    case 5:
        return 3;
    default:
        return 4;
    }
}

void fn_80255330(void) {
    M2C_UNK fn_80231B9C();
    fn_80231B9C();
}

void fn_802315AC();

void fn_80255334(void) {
    fn_802315AC();
}

void fn_80255338(void) {
    M2C_UNK fn_80231638();
    fn_80231638();
}

void fn_8025533C(void) {
    void fn_802320CC();
    fn_802320CC();
}

void fn_80255340(void) {
    M2C_UNK fn_80231F3C();
    fn_80231F3C();
}

void fn_80255344(void *arg0, s32 arg1, s32 arg2) {
    void fn_80286FD4(void *, s32);
    void fn_80286FDC(void *, s32);
    void fn_80286FE8(void *, s32);
    void fn_80286FF4(void *, s32);
    void fn_80287000(void *, s32);
    void fn_80287618(void *, s32);
    M2C_UNK fn_8024F338(void *, s32, s32, s32);
    void fn_8024B6EC();
    void fn_8024A800();
    void fn_8024AED8();
    void fn_8024AADC();
    void *temp_r31 = M2C_FIELD(arg0, void **, 0xC8);

    fn_80287618(temp_r31, 4);
    fn_80286FD4(temp_r31, (s32) fn_8024B6EC);
    fn_80286FDC(temp_r31, (s32) fn_8024A800);
    fn_80286FE8(temp_r31, (s32) fn_8024AED8);
    fn_80286FF4(temp_r31, (s32) fn_8024AADC);
    fn_80287000(temp_r31, (s32) fn_8024B788);
    fn_8024F338(arg0, arg1, arg2, (s32) fn_80249E5C);
}

void fn_80255404(void *arg0) {
    M2C_UNK fn_802517D8(s32);
    s32 *slot;
    s32 i;
    s32 value;

    for (i = 0; i < 0x20; i++) {
        slot = (s32 *) ((u8 *) arg0 + (0x1F - i) * 4);
        value = slot[0x558 / 4];
        if (value != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
                ((void (*)(void *, s32)) fn_802517D4)(arg0, value);
            } else {
                fn_802517D8(value);
            }
            M2C_FIELD(arg0, s32 *, 0x554) -= 1;
            slot[0x558 / 4] = 0;
        }
    }
}

s32 fn_802554A0(void *arg0, s32 arg1) {
    M2C_UNK fn_8024E658(s32, ...);
    extern const char lbl_803D11C0[];
    s32 result;

    if (arg1 < 0) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x554) >= 0x20) {
        fn_8024E658((s32) lbl_803D11C0);
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x540) != 0) {
        result = fn_80251760(arg0, arg1);
    } else {
        result = ((s32 (*)(s32)) fn_80251794)(arg1);
    }
    if (result == 0) {
        fn_8024E658((s32) lbl_803D11C0);
        return 0;
    }
    ((s32 *) ((u8 *) arg0 + 0x558))[M2C_FIELD(arg0, s32 *, 0x554)] = result;
    M2C_FIELD(arg0, s32 *, 0x554) += 1;
    return result;
}

#pragma pop

void fn_80255554(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x554) = 0;
}

s32 fn_80255560(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x554);
}

s32 fn_80255568(void) {
    return 0;
}

void fn_802558C4(void *arg0) {
    extern s32 lbl_80472790[];
    extern s32 lbl_80472818[];
    extern s32 lbl_804739DC[];
    extern s32 lbl_804739E0[];
    extern void *lbl_80473A40[4];
    s32 *table = lbl_80473A40[2];

    if (M2C_FIELD(arg0, s32 *, 0xD00) != 8) {
        if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[0];
        } else {
            M2C_FIELD(arg0, s32 *, 0xD3C) = table[1];
        }
        M2C_FIELD(arg0, s32 *, 0xD40) = table[2];
        M2C_FIELD(arg0, s32 *, 0xD44) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD38) == 0) {
        M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_80472790[0];
        M2C_FIELD(arg0, s32 *, 0xD50) = lbl_80472818[0];
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xD4C) = lbl_804739DC[0];
    M2C_FIELD(arg0, s32 *, 0xD50) = lbl_804739E0[0];
}

void fn_80255950(s32 arg0) {
    void fn_802559B0(void);
    void fn_8026C17C(s32, s32);
    void fn_8026B7B4(void);
    void fn_8026B920(void *);
    extern s32 lbl_80471E00[];
    extern s32 *lbl_80471E04[3];
    extern s32 lbl_803D1318[];

    lbl_80471E00[0] = arg0;
    fn_8026C17C((s32) fn_802559B0, 0);
    fn_8026B7B4();
    fn_8026B920((void *) (arg0 + 0x1160));
    lbl_80471E04[2] = lbl_803D1318;
}

void fn_802559B0(void) {
    M2C_UNK fn_80257BE8();
    fn_80257BE8(0);
}

void fn_802559B8(void *arg0) {
    void fn_8026B930(void *, s32);
    extern s32 lbl_80471E00[];
    extern s32 *lbl_80471E04[3];

    M2C_FIELD(arg0, void **, 0xC84) = fn_8026B930;
    M2C_FIELD(arg0, s32 *, 0x9B4) = lbl_80471E00[0] + 0x1160;
    M2C_FIELD(arg0, s32 *, 0xC68) = lbl_80471E04[2][0];
    M2C_FIELD(arg0, s32 *, 0xC6C) = lbl_80471E04[2][1];
}

void fn_80255FE8(s32 arg0) {
    M2C_UNK fn_80256028(s32);
    void fn_8025A3C4();
    M2C_UNK fn_8025F7F0();
    fn_8025A3C4(arg0 + 0xA4C);
    fn_8025F7F0(arg0 + 0xA4C);
    fn_80256028(arg0);
}

M2C_UNK fn_80256028(s32 arg0) {
    s32 *entries;
    s32 *buffer;
    s32 mode;
    s32 i;

    entries = (s32 *)(arg0 + 0xAD8);
    buffer = (s32 *)(arg0 + 0x380);
    mode = 4;
    if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        mode = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAD4) = mode;
    for (i = 0; i < 12; i += 2) {
        M2C_FIELD(entries + i, s32 **, 0) = buffer;
    }
    for (i = 1; i < 12; i += 2) {
        entries[i] = 8;
    }
}

void fn_80256080(void *arg0) {
    void *entries = (u8 *)arg0 + 0xAA4;
    s32 mode = 4;
    s32 height;
    s32 width;

    if (M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        mode = -1;
    }
    height = M2C_FIELD(arg0, s16 *, 0xC0E);
    width = M2C_FIELD(arg0, s16 *, 0xC0C);
    M2C_FIELD(arg0, s32 *, 0xAA0) = mode;
    M2C_FIELD(entries, s32 *, 4) = width;
    M2C_FIELD(entries, s32 *, 0xC) = width;
    M2C_FIELD(entries, s32 *, 0x14) = height;
    M2C_FIELD(entries, s32 *, 0x1C) = height;
    M2C_FIELD(entries, s32 *, 0x24) = height;
    M2C_FIELD(entries, s32 *, 0x2C) = height;
}

void fn_802560C0(void *arg0) {
    s32 var_r4;

    var_r4 = 4;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xB24) == 0) {
        var_r4 = -1;
    }
    M2C_FIELD(arg0, s32 *, 0xAD4) = var_r4;
    M2C_FIELD(arg0, s32 *, 0xAA0) = var_r4;
}

s32 fn_802560E0(s32 arg0, u32 arg1, s32 arg2) {
    s32 fn_8021C530(const s8 *, s32);
    extern const s8 lbl_803D1320[];

    if (fn_8021C530(lbl_803D1320, arg0) != 0) {
        return -1;
    }
    if (arg1 != 0xDAC) {
        return -1;
    }
    return ((arg2 - 0x80) | (0x80 - arg2)) >> 31;
}

void fn_80256B00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}

void fn_80256B18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xCF4) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF8) = 0x400;
    M2C_FIELD(arg0, s32 *, 0xCF0) = 0x400;
}

void fn_802572E4(u8 *table) {
    s32 i;
    u32 c;
    u8 value;

    for (i = 0; i < 0x100; i++, table++) {
        c = i | 0x100;
        if (c == 0x100) {
            value = 4;
        } else if (c == 0x101) {
            value = 3;
        } else if (c - 0x102 <= 0xAD) {
            value = 1;
        } else if (c == 0x1B2) {
            value = 0x20;
        } else if (c == 0x1B3) {
            value = 0x40;
        } else if (c == 0x1B5) {
            value = 0x10;
        } else if (c == 0x1B7) {
            value = 0x80;
        } else {
            value = 0;
            if (c == 0x1B8) {
                value = 8;
            }
        }
        *table = value;
    }
}

s32 fn_8025738C(void) {
    extern const u8 lbl_803D1328[256];
    u8 buf[256];
    s32 temp_r3;

    fn_802572E4(buf);
    temp_r3 = fn_8021864C(buf, (void *) lbl_803D1328, 0x100);
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

#pragma push
#pragma auto_inline off
s32 fn_802573D0(u8 *arg0) {
    extern const u8 lbl_803D1328[256];
    s32 v;

    v = arg0[0];
    v <<= 8;
    v |= arg0[1];
    v <<= 8;
    v |= arg0[2];
    if (v != 1) {
        return 0;
    }
    return lbl_803D1328[arg0[3]];
}
#pragma pop

u8 *fn_80257410(u8 *arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p;
    s32 i;
    u32 next;
    u32 state;

    state = 0xFFFFFF00;
    p = arg0 - 1;
    for (i = 0; i < arg1; i++) {
        state |= *(p - i);
        next = state << 8;
        if (next == 0x01000000 && (arg2 & lbl_803D1328[state >> 24])) {
            return p - i;
        }
        state = next;
    }
    return NULL;
}

#pragma push
#pragma auto_inline off
s32 fn_80257470(s32 arg0, s32 arg1, s32 arg2) {
    extern const u8 lbl_803D1328[256];
    u8 *p = (u8 *) arg0;
    s32 i;
    u8 c;
    u32 state;

    state = 0xFFFFFF00;
    for (i = 0; i < arg1; i++) {
        c = p[i];
        if (state == 0x100 && (arg2 & lbl_803D1328[c])) {
            return (s32) (p + i - 3);
        }
        state = (state | c) << 8;
    }
    return 0;
}
#pragma pop

void fn_80257B20(void) {

}

void fn_80257B24(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

static inline s32 fn_80257BE8_inline(void *arg0, s32 arg1) {
    extern void *lbl_80471E10[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        lbl_80471E10[2] = (void *) arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32)) lbl_80471E10[0];
            if (temp_r12 != NULL) {
                temp_r12((s32) lbl_80471E10[1]);
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xBE4) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 0xBDC);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 0xBE0));
            }
        }
    }
    return arg1;
}

s32 fn_80257B40(s32 arg0, void *arg1, s32 arg2) {
    s32 fn_8025A390();
    extern void *lbl_80471E10[];
    void **var_r4;

    if (arg0 == 0) {
        var_r4 = lbl_80471E10;
    } else {
        if (fn_8025A390() != 0) {
            return fn_80257BE8_inline(NULL, 0xFF030203);
        }
        var_r4 = (void **) (arg0 + 0xBDC);
    }
    var_r4[0] = arg1;
    var_r4[1] = (void *) arg2;
    return 0;
}

#pragma push
#pragma auto_inline off
s32 fn_80257BE8(void *arg0, s32 arg1) {
    extern void *lbl_80471E10[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        lbl_80471E10[2] = (void *) arg1;
        if (arg1 != 0) {
            temp_r12 = (void (*)(s32)) lbl_80471E10[0];
            if (temp_r12 != NULL) {
                temp_r12((s32) lbl_80471E10[1]);
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xBE4) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 0xBDC);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 0xBE0));
            }
        }
    }
    return arg1;
}
#pragma pop

void fn_80257C70(void) {

}

void fn_80257DA4(s32 arg0, s32 arg1) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    s32 fn_80259608(s32);
    s32 fn_80259860(s32, s32, s32);
    s32 status;
    s32 code;

    if (fn_8025A390() != 0) {
        fn_80257BE8(0, 0xFF03020A);
        return;
    }
    code = 0xFF030305;
    while (1) {
        status = fn_80259608(arg1);
        if (status == 0) {
            break;
        }
        if ((status & 0xCC) != 0) {
            code = 0;
            break;
        }
        if (fn_80259860(arg1, 1, 4) != 4) {
            break;
        }
    }
    fn_80257BE8(arg0, code);
}

#pragma push
#pragma auto_inline off
void fn_80257E4C(void *arg0) {
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();
    void fn_802609A8();

    if (fn_8025A390() != 0) {
        fn_80257BE8(NULL, 0xFF030211);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xDA8) = 1;
    if (M2C_FIELD(arg0, s32 *, 0xCFC) == 2) {
        fn_802609A8(arg0);
    }
}
#pragma pop

s32 fn_80257EB0(void *arg0, void *arg1) {
    typedef struct {
        u32 words[0x20];
    } Block80;
    M2C_UNK fn_80257BE8();
    s32 fn_8025A390();

    if (fn_8025A390() != 0) {
        return fn_80257BE8(NULL, 0xFF03020C);
    }
    *(Block80 *) arg1 = *(Block80 *) ((u8 *) arg0 + 0xB5C);
    return 0;
}

s32 fn_80257F2C(void *arg0, s32 *arg1) {
    M2C_UNK fn_80257BE8();

    if (inline_check_ctx(arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020D);
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0xC48);
    return 0;
}

s32 fn_80258054(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_80257BE8();

    if (inline_check_ctx(arg0) != 0) {
        return fn_80257BE8(0, 0xFF03020E);
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0xC54);
    *arg2 = M2C_FIELD(arg0, s32 *, 0xC58);
    return 0;
}

void fn_802581CC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *p = (u8 *)arg0 + (arg1 * 0xC);
    M2C_FIELD(p, s32 *, 0xD5C) = arg2;
    M2C_FIELD(p, s32 *, 0xD60) = arg3;
    M2C_FIELD(p, s32 *, 0xD64) = arg4;
}

void fn_802581E4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD8C) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD90) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD94) = 0;
}

void fn_802581F8(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0xD8C);
    }
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(arg0, s32 *, 0xD94);
    }
}

s32 fn_80258420(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 fn_8025821C(s32, void *);
    s32 ret;
    void *obj;

    obj = (void *)fn_80241950(arg1[0], arg1[1]);
    if (obj == NULL) {
        return -1;
    }
    ret = fn_8025821C(arg0, obj);
    *arg2 = arg1[1] - ((s32 (*)(void *, s32))M2C_FIELD(*(void **)obj, void **, 0x24))(obj, 1);
    ((void (*)(void *))M2C_FIELD(*(void **)obj, void **, 0xC))(obj);
    return ret;
}

s32 fn_802584D4(void *arg0, void *arg1) {
    s32 fn_802573D0();
    s32 fn_80257470(s32, s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xCFC);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r3 = fn_80257470(M2C_FIELD(arg1, s32 *, 0), M2C_FIELD(arg1, s32 *, 4), 0x40);
    if (temp_r3 == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_2 = temp_r3 + 4;
    if (fn_80257470(temp_r3_2, M2C_FIELD(arg1, s32 *, 4) - (temp_r3_2 - M2C_FIELD(arg1, s32 *, 0)), -1) == 0) {
        return M2C_FIELD(arg0, s32 *, 0xCFC);
    }
    temp_r3_3 = fn_802573D0();
    if (temp_r3_3 & 0x10) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 2;
    } else if (temp_r3_3 != 0) {
        M2C_FIELD(arg0, s32 *, 0xCFC) = 1;
    }
    return M2C_FIELD(arg0, s32 *, 0xCFC);
}

s32 fn_80259860(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[4];

    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32, s32 *), 0x18)(arg0, arg1, arg2, sp8);
    M2C_FIELD(*(void **) arg0, void (**)(s32, s32, s32 *), 0x20)(arg0, arg1 == 0, sp8);
    return sp8[1];
}

#pragma push
#pragma dont_inline on
s32 fn_80259A68(void) {
    s32 fn_802560E0(s32, u32, s32);
    s32 fn_8025738C();
    s32 fn_80257BE8(void *, s32);
    s32 fn_8025B0B8();
    extern const u8 lbl_803D1534[];
    s32 sp8;

    if (fn_8025B0B8() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF03);
    }
    if (fn_802560E0((s32) lbl_803D1534, 0xDAC, 0x80) != 0) {
        return fn_80257BE8(NULL, 0xFF03FF07);
    }
    if (fn_8025738C() != 0) {
        return fn_80257BE8(NULL, 0xFF03FF09);
    }
    sp8 = 0x01020304;
    if (*(u8 *) &sp8 != 1) {
        for (;;) {
            ((void (*)(void)) -1)();
        }
    }
    return 0;
}
#pragma pop

M2C_UNK fn_80259F3C(void) {
    M2C_UNK fn_80259FBC();
    extern s32 lbl_80471F20[];
    s32 count = lbl_80471F20[0x15];
    u8 *p = (u8 *) lbl_80471F20[0x16];
    s32 i;
    s32 off;

    for (i = 0; i < count; i++) {
        if (M2C_FIELD(p, s32 *, 0xB08) == 1) {
            goto found;
        }
        p += 0xDC0;
    }
    p = NULL;
found:
    if (p == NULL) {
        return 0;
    }
    if (lbl_80471F20[0x12] & 0x10000000) {
        off = 0;
        for (i = 0; i < 0x6E; i++) {
            __dcbi(p, off);
            __dcbz_l(p, off);
            off += 0x20;
        }
    }
    return fn_80259FBC(p);
}

void fn_8025A174(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0xA10);
    *arg2 = M2C_FIELD(arg0, s32 *, 0xA14);
}

s32 fn_8025A310(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80257BE8();
    extern s32 lbl_80471F20[];
    s32 *table;

    if (arg0 == NULL) {
        table = lbl_80471F20;
    } else {
        if (inline_8025A390(arg0) != 0) {
            return fn_80257BE8(0, 0xFF030210);
        }
        table = (s32 *)((u8 *)arg0 + 0xB10);
    }
    *arg2 = table[arg1];
    return 0;
}

void fn_8025A380(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void fn_80260994();

    M2C_FIELD(arg0, s32 *, 0xB50) = arg1;
    M2C_FIELD(arg0, s32 *, 0xB58) = arg3;
    M2C_FIELD(arg0, s32 *, 0xB54) = arg2;
    fn_80260994();
}

s32 fn_8025A390(void *arg0) {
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

void fn_8025A3C4(s32 *arg0) {
    extern const s32 lbl_803D1540[];
    s32 a = lbl_803D1540[0];
    s32 b = lbl_803D1540[1];
    s32 c = lbl_803D1540[2];
    s32 d = lbl_803D1540[3];

    arg0[0] = a;
    arg0[1] = b;
    arg0[2] = c;
    arg0[3] = d;
}

s32 fn_8025B0B8(void) {
    return 0;
}

void fn_8025BE20(void) {
    extern u16 lbl_804729F8[32];
    u16 *p = lbl_804729F8;
    int i;

    *p++ = 0x1106;
    *p++ = 0x1205;
    *p++ = 0x1A05;
    *p++ = 0x105;
    for (i = 0; i < 4; i++) {
        *p++ = 0x803;
    }
    for (i = 0; i < 8; i++) {
        *p++ = 0x202;
    }
    for (i = 0; i < 16; i++) {
        *p++ = 0xA01;
    }
}

void fn_8025DE08(void) {
    extern void fn_8025A3F0();
    extern void fn_8025A8D0();
    extern void fn_8025AD5C();
    extern void fn_8025AF9C();
    extern void fn_8025F81C();
    extern void fn_8025FE6C();
    extern void fn_80260324();
    extern void fn_8026077C();
    extern void *lbl_80473A00[8];
    extern void *lbl_80473A20[8];
    void **p = lbl_80473A00;
    void **q = lbl_80473A20;

    p[0] = fn_8025A3F0;
    p[1] = fn_8025AD5C;
    p[2] = fn_8025A8D0;
    p[3] = fn_8025AF9C;
    p[4] = fn_8025A3F0;
    p[5] = fn_8025AD5C;
    p[6] = fn_8025A8D0;
    p[7] = fn_8025A8D0;
    q[0] = fn_8025F81C;
    q[1] = fn_80260324;
    q[2] = fn_8025FE6C;
    q[3] = fn_8026077C;
    q[4] = fn_8025F81C;
    q[5] = fn_80260324;
    q[6] = fn_8025FE6C;
    q[7] = fn_8025FE6C;
}

void fn_8025DEB8(void) {

}

void fn_8025DFEC(void) {

}

M2C_UNK fn_8025F7F0(s32 *arg0) {
    extern const s32 lbl_803D1600[];
    s32 a = lbl_803D1600[0];
    s32 b = lbl_803D1600[1];
    s32 c = lbl_803D1600[2];
    s32 d = lbl_803D1600[3];

    arg0[13] = a;
    arg0[14] = b;
    arg0[15] = c;
    arg0[16] = d;
}

void fn_8026097C(void) {

}

void fn_80260980(void) {

}

s32 fn_80260984(void) {
    return 0;
}

void fn_8026098C(void) {

}

void fn_80260990(void) {

}

void fn_80260994(void) {

}

s32 fn_80260998(void) {
    return -1;
}

s32 fn_802609A0(void) {
    return -1;
}

void fn_802609A8(void) {

}

void fn_802609AC(void) {
    extern void *lbl_80473A40[4];
    extern const u8 lbl_803D1610[16];

    lbl_80473A40[2] = (void *) lbl_803D1610;
}

void fn_8026B0A4(void) {

}

void fn_8026B0A8(void) {

}

void fn_8026B0AC(void) {

}

void fn_8026B0B0(void) {

}

void fn_8026B920(void *arg0) {
    M2C_UNK memcpy();
    extern u8 lbl_80474060[];

    memcpy(arg0, lbl_80474060, 0x80);
}

void fn_8026B930(void *arg0, s32 arg1) {
    M2C_UNK fn_8026BE60();
    M2C_UNK fn_8026BCBC();

    if (arg1 < 0) {
        fn_8026BE60(arg0, -arg1);
        return;
    }
    fn_8026BCBC(arg0, arg1);
}

void fn_8026C17C(s32 arg0, s32 arg1) {
    extern s32 lbl_80476160[8];
    extern s32 lbl_80476164[8];

    lbl_80476160[0] = arg0;
    lbl_80476164[0] = arg1;
}

void fn_8026C190(void) {
    M2C_UNK memcpy();
    memcpy();
}

void fn_8026C194(void) {

}

void fn_8026C198(void) {

}

void fn_8026C19C(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();
    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xE4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xE8) = arg2;
    }
}

void fn_8026C1F0(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xEC) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF0) = arg2;
    }
}

void fn_8026C244(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_8026DDDC();

    if (fn_8026DDDC() == 0) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
        M2C_FIELD(arg0, s32 *, 0xF8) = arg2;
    }
}

#pragma push
#pragma use_lmw_stmw on
void fn_8026C298(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 fn_8026DCA4(void *, s32);
    s32 fn_8026DDDC();

    *arg3 = 0;
    *arg4 = 0;
    if (fn_8026DDDC() != 0) {
        fn_8026DCA4(NULL, 0xFF020301);
        return;
    }
    M2C_FIELD(arg0, void (**)(void *, s32, s32, s32 *, s32 *), 0xD4)(arg0, arg1, arg2, arg3, arg4);
}
#pragma pop
#pragma use_lmw_stmw reset

s32 fn_8026D440(u8 *arg0) {
    u8 value;

    if (arg0[0] == 0 && arg0[1] == 0 && arg0[2] == 1) {
        value = arg0[3];
        switch (value) {
        case 0xB9:
            return 0x80000;
        case 0xBA:
            return 0x10000;
        case 0xBB:
            return 0x20000;
        default:
            if (value >= 0xBC) {
                return 0x40000;
            }
        }
    }
    return 0;
}

void fn_8026D804(void) {

}

void fn_8026D808(void) {

}

#pragma push
#pragma dont_inline on
s32 fn_8026D80C(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[4];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020201);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x18);
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_8026D884(void *arg0, void *arg1, s32 arg2) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = ((Info *) ((u8 *) arg0 + 0x48))[arg2];
    return 0;
}
#pragma pop

#pragma pop

s32 fn_8026D930(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[8];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020202);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0x28);
    return 0;
}

s32 fn_8026D9C8(void *arg0, void *arg1) {
    typedef struct Info {
        u32 words[10];
    } Info;
    s32 fn_8026DDDC(void *);
    s32 fn_8026DCA4(void *, s32);

    if (fn_8026DDDC(arg0) != 0) {
        return fn_8026DCA4(NULL, 0xFF020203);
    }
    *(Info *) arg1 = *(Info *) ((u8 *) arg0 + 0xA8);
    return 0;
}

s32 fn_8026DCA4(void *arg0, s32 arg1) {
    extern void *lbl_80476174[];
    void (*temp_r12)(s32);

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], s32 *, 8) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(lbl_80476174[0], void (**)(s32), 0);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(lbl_80476174[0], s32 *, 4));
            }
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        if (arg1 != 0) {
            temp_r12 = M2C_FIELD(arg0, void (**)(s32), 4);
            if (temp_r12 != NULL) {
                temp_r12(M2C_FIELD(arg0, s32 *, 8));
            }
        }
    }
    return arg1;
}

s32 fn_8026DD2C(void *arg0, void (*arg1)(s32), s32 arg2) {
    extern void *lbl_80476174[];

    if (arg0 == NULL) {
        M2C_FIELD(lbl_80476174[0], void (**)(s32), 0) = arg1;
        M2C_FIELD(lbl_80476174[0], s32 *, 4) = arg2;
    } else {
        if (inline_8026DDDC(arg0) != 0) {
            return fn_8026DCA4(NULL, 0xFF020101);
        }
        M2C_FIELD(arg0, void (**)(s32), 4) = arg1;
        M2C_FIELD(arg0, s32 *, 8) = arg2;
    }
    return 0;
}

s32 fn_8026DDDC(void *arg0) {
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

s32 fn_8026DE10(void) {
    s32 fn_8026DE60(void *);
    void *entry;

    entry = inline_8026DE10();
    if (entry == NULL) {
        return 0;
    }
    return fn_8026DE60(entry);
}

s32 fn_8026DFA8(s32 *arg0) {
    extern void *lbl_80476174[];
    u8 *base;
    void (*cb)(s32);

    if (fn_8026DDDC(arg0) != 0) {
        base = lbl_80476174[0];
        M2C_FIELD(base, u32 *, 8) = 0xFF020103;
        cb = M2C_FIELD(base, void (**)(s32), 0);
        if (cb != NULL) {
            cb(M2C_FIELD(base, s32 *, 4));
        }
        return 0xFF020103;
    }
    *arg0 = 1;
    return 0;
}

s32 fn_8026E040(u8 *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8021C64C(void *, s8 *, s32);
    extern s8 lbl_803D17E0[];

    *arg2 = 0x120;
    if (arg1 < 0x120) {
        return 0;
    }
    if (arg0[0] != 0x80) {
        return 0;
    }
    if (arg0[1] != 0) {
        return 0;
    }
    return fn_8021C64C(arg0 + 0x11A, lbl_803D17E0, 6) == 0;
}

void fn_8026E0B8(void *arg0) {
    M2C_UNK fn_8023137C();
    fn_8023137C(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0C4(void *arg0) {
    s32 fn_80231540();
    fn_80231540(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0D0(void *arg0) {
    fn_802315AC(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E0DC(void *arg0) {
    M2C_UNK fn_80231638(s32);
    fn_80231638(*M2C_FIELD(arg0, s32 **, 0x20AC));
}

void fn_8026E270(s32 *arg0) {
    extern s32 lbl_80476180[];

    lbl_80476180[0] = arg0[0];
    lbl_80476180[1] = arg0[1];
    lbl_80476180[2] = (arg0[2] + 0x1F) & ~0x1F;
    lbl_80476180[3] = arg0[3];
    lbl_80476180[4] = arg0[4];
    lbl_80476180[5] = arg0[5];
    lbl_80476180[6] = (arg0[6] + 0x1F) & ~0x1F;
}

#pragma push
#pragma dont_inline on
s32 fn_8026E2C4(void) {
    M2C_UNK fn_8022CDB0();
    void fn_80286564(void *, s32, u32);
    extern s32 lbl_80476180[];

    fn_8022CDB0();
    fn_8022D250();
    fn_80286564(lbl_80476180, 0, 7);
    return 0;
}
#pragma push
#pragma dont_inline on
s32 fn_8026E300(void) {
    M2C_UNK fn_8022CEE0();

    fn_8022D264();
    fn_8022CEE0();
    return 0;
}
#pragma pop
void fn_8026E328(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK fn_80270D38(s32, s32, s32);

    fn_80270D38(arg0, arg4, arg3);
}

#pragma use_lmw_stmw on
void fn_8026E948(u8 *arg0, u8 *arg1, s32 arg2, s32 *arg3) {
    u8 *fn_8026EA04(void *, u8 *, s32);
    s32 fn_80272868(void *);
    void fn_8026E6C8();
    s32 sp8;
    void *temp_r31;
    s32 var_r30;

    var_r30 = 0;
    *arg3 = 0;
    temp_r31 = M2C_FIELD(arg0, void **, 0x20AC);
    if (arg2 >= 0x120) {
        if (fn_80232178((u16 *) arg1, arg2, &sp8) != 0) {
            var_r30 = sp8;
        } else if (fn_80272868(arg0) >= 0x6C) {
            var_r30 = 0;
        } else {
            var_r30 = fn_8026EA04(arg0, arg1, arg2) - arg1;
        }
        M2C_FIELD(temp_r31, void **, 0x3C) = fn_8026E6C8;
        *arg3 = var_r30;
        M2C_FIELD(arg0, s64 *, 0x9D8) += var_r30;
    }
}
#pragma use_lmw_stmw reset

s32 fn_8026F408(void) {
    return 0;
}

s32 fn_8026F410(void *arg0) {
    M2C_UNK fn_80231B9C();
    void fn_80281624(void *, s32);
    void *temp_r31;
    s32 temp_r4;
    void *temp_r5;

    temp_r31 = (u8 *)arg0 + 0x1098;
    temp_r5 = M2C_FIELD(arg0, void **, 0x20AC);
    temp_r4 = M2C_FIELD(temp_r5, s32 *, 0);
    M2C_FIELD(temp_r5, s32 *, 0x2C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 1) {
        fn_80231B9C(temp_r4, 0);
        fn_80281624(temp_r31, 0);
    }
    return 0;
}

s32 fn_8026F470(void *arg0) {
    M2C_UNK fn_80230C80();

    fn_80230C80(*M2C_FIELD(arg0, s32 **, 0x20AC));
    return 0;
}

void fn_8026F5C4(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5D0(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5DC(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F5E8(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000C03);
}

void fn_8026F6D0(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    s32 fn_8027E748(s32, s32);
    void *temp_r5;

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF0001A3);
        return;
    }
    if (fn_8027E748(arg0, 6) != 0) {
        temp_r5 = M2C_FIELD(arg0, void **, 0x21BC);
        M2C_FIELD(temp_r5, void (**)(s32, s32, void *), 0xC)(arg0, arg1, temp_r5);
    }
}

void fn_8026F750(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void (*func)(s32, s32, s32);

    if (fn_8027E748(arg0, 6) != 0) {
        func = M2C_FIELD(M2C_FIELD(arg0, void **, 0x21BC), void (**)(s32, s32, s32), 0x14);
        if (func != NULL) {
            func(arg0, arg1, arg2);
        }
    }
}

s32 fn_8026F7C4(void) {
    return 0;
}

s32 fn_8026F7CC(void) {
    return 0;
}

s32 fn_8026F7D4(s32 arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_802709A0(s32, s32);
    s32 fn_802709D8(s32, s32);
    s32 fn_80280CC4(s32, s32);
    s32 fn_80280CE4(s32, s32);
    void fn_80280CB4(s32, s32, s32);
    void fn_80280CD4(s32, s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    if (fn_80280CC4(arg0, 7) != 1 && fn_802709A0(arg0, M2C_FIELD(arg0, s32 *, 0x21C4)) == 1) {
        fn_80280CB4(arg0, 7, 1);
    }
    if (fn_80280CE4(arg0, 7) != 1 && fn_802709D8(arg0, M2C_FIELD(arg0, s32 *, 0x21C4)) == 1) {
        fn_80280CD4(arg0, 7, 1);
    }
    return 0;
}

s32 fn_8026F888(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 6) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x21BC) = arg0 + 0x261C;
    return 0;
}

s32 fn_8026F8D4(void) {
    return 0;
}

s32 fn_8026F8DC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    fn_8027E748(arg0, 6);
    return 0;
}

s32 fn_8026F904(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F970(void *arg0) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 7, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8026F9DC(void *arg0, s32 *arg1) {
    s32 fn_8027E748(s32, s32);
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    if (fn_8027E748((s32)arg0, 6) == 0) {
        return 0;
    }
    temp_r3 = fn_80280C78(arg0, 3, 8, arg1, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

void fn_8026FA54(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA60(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA6C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

void fn_8026FA78(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000A01);
}

s32 fn_8026FA84(void) {
    return 0;
}

void fn_8026FA8C(void) {
    s32 fn_80241950(s32, s32);
    s32 fn_80242770(s32, s32, s32);
    extern s32 lbl_804761A8[];
    extern s32 lbl_804761AC[];
    u8 sp8[8];
    void **p;

    p = (void **) fn_80242770((s32) sp8, 8, 0);
    lbl_804761A8[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
    p = (void **) fn_80241950((s32) sp8, 8);
    lbl_804761AC[0] = M2C_FIELD(*p, s32 (**)(void *), 0x10)(p);
    M2C_FIELD(*p, void (**)(void *), 0xC)(p);
}

void fn_8026FB2C(void *arg0) {

}

void fn_8027000C(void *arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    void *temp_r8;

    temp_r8 = (u8 *) arg0 + (arg3 * 0x74);
    M2C_FIELD(temp_r8, s32 *, 0x0) = 2;
    M2C_FIELD(temp_r8, s32 *, 0x4) = arg2[arg3] != 0;
    M2C_FIELD(temp_r8, s32 *, 0x8) = 0;
    M2C_FIELD(temp_r8, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x4C) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x50) = 9;
    M2C_FIELD(temp_r8, s32 *, 0x10) = arg1[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x14) = arg2[arg3];
    M2C_FIELD(temp_r8, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r8, s32 *, 0x3C) = 0;
}

s32 fn_8027023C(Unk74Owner *arg0) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;
    s32 temp_r3;
    void *p;

    if (fn_80280CF4((s32) arg0, 1) != 0) {
        var_r0 = 0;
    } else if (fn_80280CF4((s32) arg0, 2) != 0) {
        var_r0 = 1;
    } else {
        temp_r3 = fn_80280CF4((s32) arg0, 3);
        var_r0 = 0;
        if (temp_r3 != 0) {
            var_r0 = 2;
        }
    }
    p = &arg0->unk13BC[var_r0];
    if (M2C_FIELD(p, s32 *, 0) == 0 || M2C_FIELD(p, s32 *, 0x10) == 0) {
        return 0;
    }
    return 1;
}

void fn_802702E0(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    p->unkC[arg2] = *(Unk10 *) arg3;
}

void fn_80270314(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    Unk74Sub *p = &((Unk74Owner *) arg0)->unk13BC[arg1];

    *(Unk10 *) arg3 = p->unkC[arg2];
}

#pragma push
#pragma auto_inline off
void fn_80270348(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    fn_80270358(arg0, arg1, arg2, 0);
}
#pragma pop

void fn_80270350(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270358();
    fn_80270358(arg0, arg1, arg2, 1);
}

#pragma push
#pragma auto_inline off
void fn_802704A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_802704B0();
    fn_802704B0(arg0, arg1, arg2, 0);
}
#pragma pop

void fn_802704A8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_802704B0();
    fn_802704B0(arg0, arg1, arg2, 1);
}

void fn_80270728(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    *arg2 = M2C_FIELD(entry, s32 *, 0x13E0);
    *arg3 = M2C_FIELD(entry, s32 *, 0x13E4);
    fn_80272DD0(sp8);
}

void fn_8027078C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];

    fn_80272DCC(sp8);
    M2C_FIELD(entry, s32 *, 0x13E0) = arg2;
    M2C_FIELD(entry, s32 *, 0x13E4) = arg3;
    fn_80272DD0(sp8);
}

s32 fn_802707E8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13D4);
}

s32 fn_802707F8(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13EC);
}

s32 fn_80270808(void *arg0, s32 arg1) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    void *entry = (u8 *)arg0 + arg1 * 0x74;
    M2C_UNK sp8[2];
    void *obj;
    s32 result;
    s32 base;

    fn_80272DCC(sp8);
    result = M2C_FIELD(entry, s32 *, 0x13E8);
    base = M2C_FIELD(entry, s32 *, 0x13EC);
    if (result == 0 && base != 0) {
        obj = M2C_FIELD(entry, void **, 0x13CC);
        result = base + M2C_FIELD(*(void **)obj, s32 (**)(void *, s32), 0x24)(obj, 1);
    }
    if (result < 0) {
        result = 0x7FFFFFFF;
    }
    fn_80272DD0(sp8);
    return result;
}

s32 fn_8027089C(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK fn_80272BE8();
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    *arg2 = 0;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80272BE8(arg0, 0xFF000401);
    }
    *arg2 = M2C_FIELD(entry, s32 *, 0x13CC);
    return 0;
}

void fn_802708D4(void *arg0, s32 arg1, s32 arg2) {
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;
    s32 value = M2C_FIELD(entry, s32 *, 0x13EC);

    if (value >= 0) {
        M2C_FIELD(entry, s32 *, 0x13EC) = value + arg2;
    }
}

s32 fn_802708F4(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry = (u8 *) arg0 + arg1 * 0x74;

    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        return fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xB, arg2, arg3);
    }
    return 0;
}

s32 fn_80270924(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    u8 *entry;
    s32 result;

    result = 0;
    entry = (u8 *) arg0 + arg1 * 0x74;
    if (M2C_FIELD(entry, s32 *, 0x13BC) == 0) {
        result = fn_80280C78(arg0, M2C_FIELD(entry, s32 *, 0x1404), 0xC, (s32 *) arg2, arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    return result;
}

void fn_80270988(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0) = arg2;
    }
}

s32 fn_802709A0(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 0;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C0);
}

void fn_802709C0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 8) {
        M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4) = arg2;
    }
}

s32 fn_802709D8(s32 arg0, s32 arg1) {
    if (arg1 == 8) {
        return 1;
    }
    return M2C_FIELD((arg0 + (arg1 * 0x74)), s32 *, 0x13C4);
}

s32 fn_802709F8(s32 arg0, s32 arg1) {
    M2C_UNK fn_80270358();
    M2C_UNK sp8[10];

    fn_80270358(arg0, arg1, sp8, 1);
    return sp8[1] + sp8[3];
}

s64 fn_80270B2C(s32 arg0, u32 arg1, u32 arg2) {
    s32 carry = arg1 > arg2;

    arg1 = arg2;
    return (((s64) carry + arg0) << 32) | arg1;
}

void fn_80270B50(void) {
    extern volatile s32 lbl_804761B0[];

    ++lbl_804761B0[0];
    lbl_804761B0[0];
}

void fn_80270B68(void) {
    extern volatile s32 lbl_804761B0[];

    --lbl_804761B0[0];
    lbl_804761B0[0];
}

s32 fn_80270B80(s32 arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E608(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000161);
    }
    fn_8027E608(arg0, 0x31, 1);
    return 0;
}

s32 fn_80270BDC(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    return fn_8027E748(arg0, 0x31) != 0;
}

s32 fn_80270C0C(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x38) != 0) {
        return 1;
    }
    return 0;
}

s32 fn_80270C64(s32 arg0) {
    s32 fn_8027E748(s32, s32);

    if (fn_8027E748(arg0, 0x31) != 0 || fn_8027E748(arg0, 0x39) != 0) {
        return 1;
    }
    return 0;
}

void fn_80270CBC(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 count;
    s32 total;

    base = (u8 *)arg0 + 0xD98;
    fn_80272DCC(sp8);
    count = M2C_FIELD(base, s32 *, 0x168) + 1;
    total = M2C_FIELD(base, s32 *, 0x164) + arg1;
    M2C_FIELD(base, s32 *, 0x164) = total;
    ((s32 *)(base + 0x16C))[count % 32] = total;
    M2C_FIELD(base, s32 *, 0x168) = count;
    fn_80272DD0(sp8);
}

M2C_UNK fn_80270D38(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 count;

    base = (u8 *) arg0 + 0xD98;
    fn_80272DCC(sp8);
    count = M2C_FIELD(base, s32 *, 0x1F8);
    if (count - M2C_FIELD(base, s32 *, 0x1FC) >= 0x20) {
        arg2 = 0;
    } else {
        M2C_FIELD(base, s32 *, 0x1EC) = arg2;
        arg2 = 1;
        ((s32 *) (base + 0x200))[count % 32] = arg1;
        M2C_FIELD(base, s32 *, 0x1F8) = M2C_FIELD(base, s32 *, 0x1F8) + 1;
        M2C_FIELD(base, s32 *, 0x1F0) = M2C_FIELD(base, s32 *, 0x1F0) + arg1;
    }
    fn_80272DD0(sp8);
    return arg2;
}

s32 fn_80270DE8(s32 arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK fn_80272DCC();
    M2C_UNK fn_80272DD0();
    u8 sp8[8];
    u8 *base;
    s32 result;

    base = (u8 *) arg0 + 0xD98;
    fn_80272DCC(sp8);
    if (M2C_FIELD(base, s32 *, 0x1F8) - M2C_FIELD(base, s32 *, 0x1FC) <= 0) {
        *arg1 = -1;
        result = 0;
    } else {
        result = 1;
        *arg2 = M2C_FIELD(base, s32 *, 0x1EC);
        *arg1 = ((s32 *) (base + 0x200))[M2C_FIELD(base, s32 *, 0x1FC) % 32];
        M2C_FIELD(base, s32 *, 0x1FC) = M2C_FIELD(base, s32 *, 0x1FC) + 1;
    }
    fn_80272DD0(sp8);
    return result;
}

void fn_80271DE8(void) {
    M2C_UNK fn_80282750();
    fn_80282750();
}

void fn_80271DEC(void) {
    M2C_UNK fn_80282764();
    fn_80282764();
}

void fn_80271DF0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

void fn_80271E0C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

s32 fn_80272050(s32 arg0, s32 arg1) {
    void *fn_80282778(s32, s32, void *);
    void fn_8028280C(void *);
    s32 fn_80282818(void *, s32 *);
    u8 buffer[0x18];
    s32 sp8;
    void *temp_r3;

    temp_r3 = fn_80282778(arg0, arg1, buffer);
    if (temp_r3 == NULL) {
        return 0;
    }
    if (fn_80282818(temp_r3, &sp8) == 0) {
        sp8 = 0;
    }
    fn_8028280C(temp_r3);
    return sp8;
}

void fn_802721A0(void *arg0) {
    void *fn_80282778(s32, s32, void *);
    void fn_80272210(void *, void *);
    void fn_8028280C(void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    u8 buffer[0x20];
    void *temp_r3;

    temp_r3 = fn_80282778((s32) arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0x90), buffer);
    if (temp_r3 == NULL) {
        fn_80272BE8(0, 0xFF000232);
        return;
    }
    fn_80272210(temp_r3, arg0);
    fn_8028280C(temp_r3);
}

s32 fn_80272868(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        return M2C_FIELD(arg0, s32 *, 0x90) + (M2C_FIELD(arg0, s32 *, 0x8C) * 0x64);
    }
    return 0;
}

#pragma dont_inline off
s32 fn_80272890(void *arg0) {
    void *temp_r3;

    temp_r3 = (u8 *)arg0 + 0xE4;
    if (M2C_FIELD(arg0, s32 *, 0x88) == 0) {
        return -1;
    }
    return inline_80272890(temp_r3);
}
void *fn_802728C4(void) {
    extern u8 lbl_80477270[];
    return lbl_80477270 + 0x21C;
}

s32 fn_802728D4(M2C_UNK arg0, s32 arg1) {
    return arg1 == 0x39B0;
}

#pragma dont_inline on
s32 fn_80272AA0(void) {
    M2C_UNK fn_80242720(void);
    s32 fn_8027C940(s32);
    void fn_8027E928(void *);
    s32 fn_8028072C(void **);
    void fn_80286844(void);
    extern void *lbl_8047726C[];
    extern u8 lbl_8041456C[];
    extern u8 lbl_80477270[];
    typedef void (*Fn)(void *, void *);
    s32 result;
    s32 *p;
    s32 err;
    s32 ret;
    s32 i;
    s32 tmp;
    void *obj;

    obj = lbl_8047726C[0];
    if (obj != NULL) {
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041456C + 4);
    }
    ret = 0;
    i = 0;
    p = (s32 *) (lbl_80477270 + 0x1FC);
    for (; i < 8; i++) {
        if (*p != 0) {
            ret = fn_8027C940(*p);
        }
        p++;
    }
    fn_8027E928(lbl_80477270 + 0x19C);
    fn_8026FB2C(lbl_80477270 + 0x1B0);
    err = fn_8028072C((void **) (lbl_80477270 + 0x1B4));
    fn_80270B68();
    fn_80271DEC();
    fn_80242720();
    fn_80286844();
    if (err != 0) {
        result = err;
    } else {
        tmp = 0;
        if (ret != 0) {
            tmp = ret;
        }
        result = tmp;
    }
    obj = lbl_8047726C[0];
    if (obj != NULL) {
        M2C_FIELD(lbl_8041456C, void **, 0x74) = &result;
        M2C_FIELD(M2C_FIELD(obj, void **, 0), Fn *, 0x24)(obj, lbl_8041456C + 0x6C);
    }
    return result;
}
#pragma dont_inline reset
void fn_80272BC8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

M2C_UNK fn_80272BE4(void *arg0, u32 arg1) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8();
}

s32 fn_80272D28(void *arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80477258[];
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        lbl_80477258[0] = arg1;
        lbl_80477258[1] = arg2;
    } else {
        if (inline_80272D28(arg0) != 0) {
            return fn_80272BE8(0, 0xFF000101);
        }
        M2C_FIELD(arg0, s32 *, 0xA08) = arg1;
        M2C_FIELD(arg0, s32 *, 0xA0C) = arg2;
    }
    return 0;
}

#pragma push
#pragma auto_inline off
s32 fn_80272D98(void *arg0) {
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
#pragma pop

#pragma push
#pragma auto_inline off
M2C_UNK fn_80272DCC(M2C_UNK *arg0) {
    M2C_UNK fn_80244D08();

    return fn_80244D08(arg0);
}

M2C_UNK fn_80272DD0(M2C_UNK *arg0) {
    M2C_UNK fn_80244D70();

    return fn_80244D70(arg0);
}
#pragma pop

s32 fn_80272DD4(void) {
    return 0;
}

s32 fn_80272DDC(void) {
    return 0;
}

s32 fn_80272DE4(s32 arg0) {
    fn_80270988(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), 1);
    return 0;
}

s32 fn_80272E10(void) {
    return 0;
}

s32 fn_80272E18(void) {
    return 0;
}

s32 fn_80272E20(void) {
    return 0;
}

s32 fn_80272E28(void) {
    return 0;
}

s32 fn_80272E30(void) {
    return 0;
}

s32 fn_80272E38(void) {
    return 0;
}

void fn_80272E40(s32 arg0, s32 arg1) {
    fn_80270348(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), arg1);
}

void fn_80272E4C(s32 arg0, s32 *arg1, s32 *arg2) {
    fn_802704A0(arg0, M2C_FIELD(arg0, s32 *, 0x1FEC), *arg1, *arg2);
}

void fn_80272E64(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

void fn_80272E70(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000501);
}

s32 fn_80272E7C(void) {
    return 0;
}

#pragma use_lmw_stmw on
s32 fn_80272E84(void *arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    u8 *temp_r5;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000171);
    }
    if (arg1 - 0xBC > 0x43U) {
        return 0;
    }
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x2024);
    M2C_FIELD(temp_r5, s32 *, 0x150) = arg3;
    M2C_FIELD(temp_r5, s32 *, 0x154) = arg4;
    ((s32 *) (temp_r5 + 0x40))[arg1 - 0xBC] = arg2;
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_80272F0C(void) {
    s32 fn_8026DA70(s32, void *);
    extern u8 lbl_80477598[];
    extern s32 lbl_80477F28[];

    if (fn_8026DA70(8, lbl_80477598) != 0) {
        return fn_80272BE4(0, 0xFF000D01);
    }
    lbl_80477F28[0] = 0;
    return 0;
}
#pragma pop

s32 fn_80272F64(void) {
    M2C_UNK fn_8026DBE0();
    fn_8026DBE0();
    return 0;
}

void fn_802734F8(void *arg0, s32 arg1, s32 arg2) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x39A0) = arg1;
        M2C_FIELD(arg0, s32 *, 0x39A4) = arg2;
    }
}

void fn_80273844(void *arg0, u8 arg1, s64 arg2) {
    struct {
        u8 unk0;
        s64 unk8;
        s64 unk10;
    } event;
    void (*callback)(s32, void *);

    callback = M2C_FIELD(arg0, void (**)(s32, void *), 0xD5C);
    if (callback != NULL) {
        event.unk0 = arg1;
        event.unk8 = arg2;
        event.unk10 = M2C_FIELD(arg0, s64 *, 0x9A0);
        callback(M2C_FIELD(arg0, s32 *, 0xD60), &event);
    }
}

s32 fn_802740B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80271E20(s32, s32, s32, s32, s32 *);
    s32 fn_8027414C(s32, s32, s32, s32);
    s32 sp8;

    if (fn_80271E20(arg0, arg1, arg2, arg3, &sp8) != 0) {
        if (sp8 != 0) {
            fn_8027414C(arg0, 0, arg2 - 0x12, arg3 + 0x12);
        }
        return 1;
    }
    return fn_8027414C(arg0, arg1, arg2, arg3);
}

s32 fn_80274308(void) {
    return 1;
}

void fn_802747E8(u8 *arg0) {
    M2C_UNK fn_8026D80C();
    M2C_UNK fn_8026D884();
    s32 sp18[10];
    s32 sp8[4];
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = *(s32 **) (arg0 + 0x2024);
    temp_r30 = temp_r31[0];
    fn_8026D80C(temp_r30, sp8);
    if (sp8[3] >= 1) {
        *(s32 *) (arg0 + 0x934) = sp8[3];
    }
    fn_8026D884(temp_r30, sp18, 1);
    if (sp18[4] != -1) {
        *(s32 *) (arg0 + 0x938) = sp18[4];
    }
    if (*(s32 *) (arg0 + 0x940) == -1) {
        *(s32 *) (arg0 + 0x940) = temp_r31[2];
    }
    if (*(s32 *) (arg0 + 0x944) == -1) {
        *(s32 *) (arg0 + 0x944) = temp_r31[1];
    }
}

#pragma push
#pragma dont_inline on
s32 fn_80274A44(u8 *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80274B00();
    M2C_UNK fn_80274C18(s32 arg0, s32 arg1);
    s32 *temp_r31;
    void *temp_r30;

    temp_r31 = (s32 *) (arg0 + 0x2240);
    *(s32 **) (arg0 + 0x2024) = temp_r31;
    fn_80274B00(temp_r31);
    temp_r30 = (void *) fn_8026DE10();
    if (temp_r30 == NULL) {
        return fn_80272BE8(0, 0xFF000D08);
    }
    if (fn_8026DD2C(temp_r30, (void (*)(s32)) fn_80274C18, (s32) arg0) != 0) {
        fn_8026DFA8(temp_r30);
        return fn_80272BE8(0, 0xFF000D09);
    }
    *temp_r31 = (s32) temp_r30;
    *(s32 *) (arg0 + 0x39A0) = 0;
    *(s32 *) (arg0 + 0x39A4) = 0;
    *(s32 *) (arg0 + 0x39A8) = 0;
    *(s32 *) (arg0 + 0x39AC) = 0;
    return 0;
}
#pragma pop
M2C_UNK fn_80274C18(s32 arg0, s32 arg1) {
    M2C_UNK fn_80272BE8();

    return fn_80272BE8(arg0, arg1);
}

#pragma push
#pragma dont_inline on
s32 fn_80274C1C(void *arg0) {
    M2C_UNK fn_8026DFA8();
    M2C_UNK fn_80272BE8();

    if (fn_8026DFA8(*M2C_FIELD(arg0, s32 **, 0x2024)) != 0) {
        return fn_80272BE8(arg0, 0xFF000D0A);
    }
    return 0;
}
#pragma pop

s32 fn_80274C70(void) {
    return 0;
}

s32 fn_80274C78(void) {
    return 0;
}

s32 fn_80274C80(void) {
    return 0;
}

s32 fn_80274C88(void) {
    return 0;
}

void fn_80274C90(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274C9C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274CA8(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

void fn_80274CB4(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000D0B);
}

s32 fn_80274DEC(void *arg0) {
    return M2C_FIELD(M2C_FIELD(arg0, void **, 0x2024), s32 *, 0x20);
}

s32 fn_80274DF8(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 var_r3;

    if (arg0 == NULL) {
        var_r3 = 0;
    } else {
        if (fn_80272D98() != 0) {
            return fn_80272BE8(0, 0xFF000181);
        }
        var_r3 = *M2C_FIELD(arg0, s32 **, 0x2068);
    }
    if (arg1 == 5) {
        arg2 = 0;
    }
    if (fn_8025A244(var_r3, arg1, arg2) != 0) {
        return fn_80272BE8(arg0, 0xFF000F12);
    }
    return 0;
}

#pragma dont_inline on
s32 fn_80274EA8(void *arg0, s32 *arg1, u32 arg2) {
    s32 *var_r31;
    void *temp_r30;
    s32 var_r29;
    s32 var_r28;
    u32 temp_r0;

    temp_r30 = *M2C_FIELD(arg0, void ***, 0x2068);
    if (temp_r30 == NULL) {
        return 0;
    }
    temp_r0 = arg2 >> 2;
    var_r28 = 0x10;
    if (temp_r0 <= 0x10) {
        var_r28 = temp_r0;
    }
    var_r31 = arg1;
    for (var_r29 = 0; var_r29 < var_r28; var_r29++) {
        fn_8025A310(temp_r30, var_r29, var_r31);
        var_r31 += 1;
    }
    return var_r28;
}
#pragma dont_inline off

void fn_80274F40(void *arg0, s32 *arg1, s32 arg2) {
    M2C_UNK fn_8025A244(s32, s32, s32);
    s32 *var_r31;
    s32 temp_r30;
    s32 var_r29;

    temp_r30 = *M2C_FIELD(arg0, s32 **, 0x2068);
    if (temp_r30 != 0) {
        var_r31 = arg1;
        for (var_r29 = 0; var_r29 < arg2; var_r29++) {
            fn_8025A244(temp_r30, var_r29, *var_r31);
            var_r31 += 1;
        }
    }
}

#pragma dont_inline on
void fn_80274FBC(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r8;

    temp_r8 = arg0;
    arg0 = *M2C_FIELD(temp_r8, void ***, 0x2068);
    M2C_FIELD(temp_r8, s32 *, 0xD8C) = arg1;
    M2C_FIELD(temp_r8, s32 *, 0xD88) = arg3;
    M2C_FIELD(temp_r8, s32 *, 0xD84) = arg2;
    fn_8025A380(arg0, arg1, arg2, arg3);
}

#pragma dont_inline on
s32 fn_80274FD8(void) {
    s32 fn_80257B40(M2C_UNK, void *, M2C_UNK);
    s32 fn_802598CC(M2C_UNK, void *);
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    void fn_80279B8C(void);
    void fn_80279728(void *, u32);
    extern u8 lbl_80477F30[];
    extern s32 lbl_80489F50[];
    s32 temp_r3;

    if (fn_80257B40(0, fn_80279728, 0) != 0) {
        return fn_80272BE8(0, 0xFF000F0B);
    }
    temp_r3 = fn_802598CC(8, lbl_80477F30);
    if (temp_r3 != 0) {
        return fn_80272BE4(0, temp_r3 == 0xFF03FF05 ? 0xFF000F13 : 0xFF000F01);
    }
    fn_80279B8C();
    lbl_80489F50[0] = 0;
    return 0;
}
#pragma dont_inline off

#pragma dont_inline off
s32 fn_80275074(void) {
    M2C_UNK fn_80259EE4();
    fn_80259EE4();
    return 0;
}

#pragma use_lmw_stmw on
#pragma push
#pragma dont_inline on
void fn_802783C8(void *arg0, void *arg1, s32 arg2) {
    s32 fn_8027E748(s32, s32);
    void *state;
    s32 enabled;
    void *handle;
    s32 mode;
    s32 spC;
    s32 sp8;

    state = M2C_FIELD(arg0, void **, 0x2068);
    enabled = M2C_FIELD(state, s32 *, 0x98);
    handle = M2C_FIELD(state, void **, 0);
    mode = M2C_FIELD(state, s32 *, 4);
    if (enabled != 0) {
        fn_80258054(handle, &spC, &sp8);
        if (spC == 1) {
            mode = 5;
        } else {
            if (M2C_FIELD(arg0, s32 *, 0xEB0) == 0 && fn_8027E748((s32) arg0, 0x49) == 1) {
                sp8 = 1;
            }
            if (sp8 == 1) {
                mode = 2;
            }
        }
    }
    if (arg2 == 1 && (u32) (M2C_FIELD(arg1, s32 *, 0x18) - 1) <= 1) {
        mode = 2;
    }
    M2C_FIELD(state, s32 *, 4) = mode;
}
#pragma pop
#pragma use_lmw_stmw reset

void fn_80279034(void *arg0, void *arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r0;
    s32 var_r7;
    s32 var_r8;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r4;

    var_r7 = 0;
    var_r8 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) == 3) {
        temp_r0 = M2C_FIELD(arg1, s32 *, 0x2C);
        switch (temp_r0) {                          /* irregular */
        case 2:
            temp_r3 = M2C_FIELD(arg1, void **, 0xE8);
            if (temp_r3 != NULL) {
                var_r7 = M2C_FIELD(temp_r3, s32 *, 0x4C);
                var_r8 = M2C_FIELD(temp_r3, s32 *, 0x50);
            }
            break;
        case 3:
            temp_r3_2 = M2C_FIELD(arg1, void **, 0xE8);
            if (temp_r3_2 != NULL) {
                var_r7 = M2C_FIELD(temp_r3_2, s32 *, 0x4C);
                var_r8 = M2C_FIELD(temp_r3_2, s32 *, 0x50);
            }
            temp_r4 = M2C_FIELD(arg1, void **, 0xEC);
            if (temp_r4 != NULL) {
                var_r7 += M2C_FIELD(temp_r4, s32 *, 0x4C);
                var_r8 += M2C_FIELD(temp_r4, s32 *, 0x50);
            }
            break;
        }
    }
    *arg2 = var_r7;
    *arg3 = var_r8;
}

void fn_80279728(void *arg0, u32 arg1) {
    M2C_UNK fn_80272BE8();
    if (arg1 + 3 <= 1) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if ((arg1 & 0xFFFF0000) == 0xFF040000) {
        fn_80272BE4(arg0, arg1);
    } else {
        fn_80272BE8(arg0, arg1);
    }
}

s32 fn_8027975C(void *arg0) {
    M2C_UNK fn_80272BE8();
    void fn_80279E98(void *);
    M2C_UNK fn_8025A188();
    s32 *temp_r31;
    s32 temp_r30;

    temp_r31 = M2C_FIELD(arg0, s32 **, 0x2068);
    temp_r30 = *temp_r31;
    if (temp_r30 == 0) {
        return 0;
    }
    fn_80279E98(arg0);
    if (fn_8025A188(temp_r30) != 0) {
        return fn_80272BE8(arg0, 0xFF000F0C);
    }
    *temp_r31 = 0;
    return 0;
}

s32 fn_802797E0(void *arg0) {
    void fn_80257E4C();
    s32 temp;

    temp = *M2C_FIELD(arg0, s32 **, 0x2068);
    if (temp == 0) {
        return 0;
    }
    fn_80257E4C(temp);
    return 0;
}

s32 fn_8027981C(void) {
    return 0;
}

s32 fn_80279824(void) {
    return 0;
}

s32 fn_8027982C(void) {
    return 0;
}

void fn_80279834(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000F0D);
}

void fn_80279840(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000F0D);
}

void fn_8027984C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8027A23C();
    extern M2C_UNK fn_80279858();
    fn_8027A23C(arg0, arg1, arg2, fn_80279858);
}

void fn_802799C4(void) {
    M2C_UNK fn_8027A3B4();
    fn_8027A3B4();
}

s32 fn_802799C8(void *arg0) {
    s32 fn_80279A5C(void *, void *, s32 *);
    s32 fn_8027E748(s32, s32);
    s32 sp8;
    s32 ret;
    void *state;

    state = M2C_FIELD(arg0, void **, 0x2068);
    ret = fn_80279A5C(arg0, state, &sp8);
    if (ret != 0) {
        return ret;
    }
    M2C_FIELD(state, s32 *, 4) = 2;
    if (sp8 == 0 || fn_8027E748((s32) arg0, 0x30) == 0) {
        M2C_FIELD(state, s32 *, 8) = 0xC0;
    } else {
        M2C_FIELD(state, s32 *, 8) = 0xC8;
    }
    return 0;
}

s32 fn_80279A54(void) {
    return 0;
}

void fn_80279B8C(void) {
    M2C_UNK memset();

    memset(s_savedInfo, 0, 0x24);
    memset(s_saved28, 0, 8);
    memset(s_saved30, 0, 0x40);
}

void fn_802799C8_placeholder_unused(void);
s32 fn_80279D34(void) {
    s32 count = s_savedInfo[7];
    s32 *p;
    s32 i;

    if ((u32) (count - 1) > 0xF) {
        return -1;
    }
    if (s_savedInfo[4] == 0 || s_savedInfo[8] == 0) {
        p = (s32 *) s_saved28;
        if (p[0] == 0) {
            return -1;
        }
        if (p[1] == 0) {
            return -1;
        }
        p = (s32 *) s_saved30;
        for (i = 0; i < count; i++) {
            if (p[i] == 0) {
                return -1;
            }
        }
    }
    return 0;
}

void fn_80279E98(void *arg0) {
    extern SavedState lbl_80489F58;
    M2C_UNK memcpy();

    lbl_80489F58.info = *(SavedInfo *) ((u8 *) arg0 + 0x2780);
    memcpy(lbl_80489F58.unk28, (u8 *) arg0 + 0x27A4, 8);
    memcpy(lbl_80489F58.unk30, (u8 *) arg0 + 0x27AC, 0x40);
    lbl_80489F58.unk70 = M2C_FIELD(arg0, s32 *, 0x38F8);
    lbl_80489F58.unk74 = M2C_FIELD(arg0, s32 *, 0x38FC);
    lbl_80489F58.unk78 = M2C_FIELD(arg0, s32 *, 0x3900);
}

void fn_80279F54(s32 base, s32 width, s32 height, void *arg3) {
    s32 alignedW;
    s32 alignedH;
    s32 pitchY;
    s32 pitchUV;

    M2C_FIELD(arg3, s32 *, 8) = base;
    alignedW = (width + 15) / 16 * 16;
    pitchY = (alignedW + 31) / 32 * 32;
    M2C_FIELD(arg3, s16 *, 0xE) = pitchY;
    pitchUV = (alignedW / 2 + 31) / 32 * 32;
    M2C_FIELD(arg3, s16 *, 0xC) = pitchUV;
    alignedH = (height + 15) / 16 * 16;
    base += alignedH * pitchY;
    M2C_FIELD(arg3, s32 *, 0) = base;
    M2C_FIELD(arg3, s32 *, 4) = base + alignedH / 2 * pitchUV;
}

void fn_80279FD4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_8027A06C(s32, s32, s32, s32);

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF000185);
    } else {
        fn_8027A06C(arg0, arg1, arg2, arg3);
    }
}

void fn_8027A054(s32 arg0) {
    extern SavedState lbl_80489F58;
    M2C_UNK fn_8027A06C(s32, s32, s32, s32);

    fn_8027A06C(arg0, lbl_80489F58.unk70, lbl_80489F58.unk74, lbl_80489F58.unk78);
}

void fn_8027A1A0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x64) = 0;
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
}

void fn_8027A600(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x27F0) = 1;
}

s32 fn_8027A60C(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x27F0);
}

void fn_8027A614(void *arg0) {
    s32 *entry;
    s32 count;
    s32 i;

    count = M2C_FIELD(arg0, s32 *, 0x27EC);
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++) {
        if (entry[0] == 2 || entry[0] == 4) {
            entry[0x3F] = 1;
        }
        entry += 0x44;
    }
}

s32 fn_8027A650(void *arg0) {
    s32 lock[4];
    s32 count;
    s32 *entry;
    s32 i;
    s32 result;

    fn_80272DCC(lock);
    count = M2C_FIELD(arg0, s32 *, 0x27EC);
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    result = 0;
    for (i = 0; i < count; i++) {
        if ((entry[0] == 2 || entry[0] == 4) && entry[0x19] == -1) {
            result++;
        }
        entry += 0x44;
    }
    if (M2C_FIELD(arg0, s32 *, 0x27F0) == 1 && result == 0) {
        result = -1;
    }
    fn_80272DD0(lock);
    return result;
}

void *fn_8027A6F0(void *arg0) {
    s32 lock[4];
    s32 i;
    s32 count;
    s32 *entry;

    fn_80272DCC(lock);
    count = M2C_FIELD(arg0, s32 *, 0x27EC);
    entry = (s32 *) ((u8 *) arg0 + 0x27F8);
    for (i = 0; i < count; i++, entry += 0x44) {
        if (entry[0] == 0 && entry[1] == 0) {
            entry[0] = 1;
            break;
        }
    }
    if (i == count) {
        entry = NULL;
    }
    fn_80272DD0(lock);
    return entry;
}

#pragma pop

void fn_8027A780(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 0;
    }
}

void fn_8027A794(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 2;
    }
}

void fn_8027A7A8(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = 4;
    }
}

void fn_8027A7BC(s32 *arg0) {
    if (arg0 != NULL) {
        if ((s32) *arg0 == 4) {
            *arg0 = 2;
            return;
        }
        *arg0 = 0;
    }
}

s32 fn_8027AA7C(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (arg0 == NULL) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    temp_r5 = M2C_FIELD(arg1, s32 *, 0x54);
    if (temp_r5 < temp_r0) {
        return 1;
    }
    if (temp_r5 > temp_r0) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xF0);
    temp_r5_2 = M2C_FIELD(arg1, s32 *, 0xF0);
    if (temp_r5_2 < temp_r0_2) {
        return 1;
    }
    if (temp_r5_2 > temp_r0_2) {
        return 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xF4);
    temp_r5_3 = M2C_FIELD(arg1, s32 *, 0xF4);
    if (temp_r5_3 < temp_r0_3) {
        return 1;
    }
    if (temp_r5_3 > temp_r0_3) {
        return 0;
    }
    return M2C_FIELD(arg1, s32 *, 0xF8) < M2C_FIELD(arg0, s32 *, 0xF8);
}

s32 fn_8027AB18(void *arg0, s32 arg1, s32 arg2) {
    s32 (*callback)(s32);
    s32 temp_r0;
    s32 param;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x91C);
    if (temp_r0 > 0 && (temp_r0 != arg1 || M2C_FIELD(arg0, s32 *, 0x920) != arg2)) {
        return -1;
    }
    callback = M2C_FIELD(arg0, s32 (**)(s32), 0xD7C);
    param = M2C_FIELD(arg0, s32 *, 0xD80);
    if (callback != NULL && callback(param) != 0) {
        return -1;
    }
    return 0;
}

s32 fn_8027AD7C(void *arg0, s32 arg1) {
    M2C_UNK fn_8027FD00(void *, M2C_UNK);
    s32 fn_80280C78(void *, M2C_UNK, M2C_UNK, s32 *, M2C_UNK);
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r4;
    s32 var_r31;

    var_r31 = 0;
    switch (arg1) {                                 /* irregular */
    case 2:
        if ((s32) M2C_FIELD(arg0, s32 *, 0x54) == 4) {
            temp_r0 = M2C_FIELD(arg0, s32 *, 0x58);
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 2);
                sp10 = 2;
                temp_r3 = fn_80280C78(arg0, 7, 8, &sp10, 0);
                var_r31 = 0;
                if (temp_r3 != 0) {
                    var_r31 = temp_r3;
                }
            }
        }
        break;
    case 1:
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x60);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_r4 + 1);
        if (temp_r4 == 0) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x58);
            if ((temp_r0_2 != 3) && (temp_r0_2 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 1);
                spC = 1;
                temp_r3_2 = fn_80280C78(arg0, 7, 8, &spC, 0);
                var_r31 = 0;
                if (temp_r3_2 != 0) {
                    var_r31 = temp_r3_2;
                }
            }
        }
        break;
    case 0:
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x60) - 1;
        M2C_FIELD(arg0, s32 *, 0x60) = temp_r0_3;
        if (temp_r0_3 == 0) {
            temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x58);
            if ((temp_r0_4 != 3) && (temp_r0_4 != 4)) {
                var_r31 = 0;
            } else {
                fn_8027FD00(arg0, 0);
                var_r31 = 0;
                sp8 = 0;
                temp_r3_3 = fn_80280C78(arg0, 7, 8, &sp8, 0);
                if (temp_r3_3 != 0) {
                    var_r31 = temp_r3_3;
                }
            }
        }
        break;
    }
    return var_r31;
}

s32 fn_8027AF0C(void *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    M2C_UNK fn_8027CC40(void *);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000143);
    }
    fn_8027CC40(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    return 0;
}

s32 fn_8027AF68(void *arg0) {
    M2C_UNK fn_8027CC40();
    fn_8027CC40();
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
    return 0;
}

s32 fn_8027AFA0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272D98();
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    void fn_802802EC(void *, s32, s32);
    void fn_8026F750(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000144);
    }
    fn_802802EC((void *) arg0, arg1, arg2);
    fn_8026F750(arg0, arg1, arg2);
    return 0;
}

s32 fn_8027B024(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_8027E418(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000145);
    }
    fn_8027E418(arg0, 0x1E, arg1);
    return 0;
}

s32 fn_8027B08C(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_8027E418(s32, s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000146);
    }
    fn_8027E418(arg0, 0x1D, arg1);
    return 0;
}

void fn_8027B0F4(void) {
    extern s32 lbl_80489FD8[];
    lbl_80489FD8[0] = 0;
}

void fn_8027B104(void) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK fn_8027EDBC();
    M2C_UNK sp8;

    fn_80272DCC(&sp8);
    fn_8027EDBC();
    fn_80272DD0(&sp8);
}

s32 fn_8027B134(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x54) - 1) > 3U) {
        return 1;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x64) == 1) {
        return 1;
    }
    return M2C_FIELD(arg0, s32 *, 0x50) == 0;
}

s32 fn_8027B170(s32 arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    M2C_UNK fn_8027B220(s32);
    extern u8 lbl_80414CE0[];
    extern void *lbl_8047726C[];
    void *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000138);
    }
    p = lbl_8047726C[0];
    if (p != NULL) {
        M2C_FIELD(lbl_80414CE0, s32 *, 0xC) = arg0;
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80414CE0 + 4);
    }
    fn_8027B220(arg0);
    p = lbl_8047726C[0];
    if (p != NULL) {
        M2C_FIELD(*(void **)p, void (**)(void *, u8 *), 0x24)(p, lbl_80414CE0 + 0x6C);
    }
    return 0;
}

s32 fn_8027C098(void *arg0) {
    s32 fn_80280CE4(s32, s32);
    s32 fn_80280CF4(s32, s32);
    s32 var_r31;

    var_r31 = 0;
    if (fn_80280CF4((s32) arg0, 1) != 0) {
        switch (M2C_FIELD(arg0, s32 *, 0x54)) {
        case 2:
        case 3:
        case 4:
            if (fn_80280CE4((s32) arg0, 1) != 0) {
                var_r31 = 1;
            }
            break;
        case 6:
            var_r31 = 1;
            break;
        default:
            var_r31 = 0;
            break;
        }
    }
    return var_r31;
}

void fn_8027C8E0(void *arg0, s32 arg1, s32 arg2) {
    struct Obj {
        u8 pad0[0x960];
        s32 unk960;
        u8 pad964[0xD6C - 0x964];
        void (*cb)(s32, s32, void *);
        s32 unkD70;
    } *obj = arg0;
    void (*cb)(s32, s32, void *) = obj->cb;
    obj->unk960 += arg1;
    if (cb != NULL) {
        cb(obj->unkD70, arg2, &obj->unk960);
    }
}

void fn_8027C910(void *arg0, s32 arg1, s32 arg2) {
    void (*cb)(s32, s32, void *) = M2C_FIELD(arg0, void (**)(s32, s32, void *), 0xD74);
    M2C_FIELD(arg0, s32 *, 0x964) += arg1;
    if (cb != NULL) {
        cb(M2C_FIELD(arg0, s32 *, 0xD78), arg2, (u8 *)arg0 + 0x960);
    }
}

s32 fn_8027CC40(void *arg0) {
    s32 fn_80280C78(void *, s32, s32, s32 *, s32);
    s32 temp_r3;
    s32 var_r0;

    temp_r3 = fn_80280C78(arg0, 2, 6, NULL, 0);
    var_r0 = 0;
    if (temp_r3 != 0) {
        var_r0 = temp_r3;
    }
    return var_r0;
}

s32 fn_8027CDE8(void) {
    extern u8 lbl_80477270[804];
    return M2C_FIELD(lbl_80477270, s32 *, 0x1F0);
}

s32 fn_8027D8C8(s32 arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 fn_80270088(s32, s32);

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000139);
    }
    return fn_80270088(arg0, arg1);
}

void fn_8027D928(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

void fn_8027D944(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

s32 fn_8027DC7C(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 idx;
    s32 i;
    s32 cap;
    u32 end;
    s32 count;
    u8 *entry;
    u32 start;
    u32 stop;
    s32 next;

    count = M2C_FIELD(arg0, s32 *, 8);
    end = arg2 + arg3;
    cap = M2C_FIELD(arg0, s32 *, 4);
    i = 0;
    idx = M2C_FIELD(arg0, s32 *, 0x10);
    for (; i < count; i++) {
        entry = M2C_FIELD(arg0, u8 **, 0) + idx * 0x10;
        start = M2C_FIELD(entry, u32 *, 8);
        stop = start + M2C_FIELD(entry, u32 *, 0xC);
        if (stop <= end) {
            if (start <= arg1 && arg1 < stop) {
                return i;
            }
        } else if ((start <= arg1 && arg1 < end) || (arg2 <= arg1 && arg1 < stop - arg3)) {
            return i;
        }
        next = idx + 1;
        idx = next < cap ? next : next - cap;
    }
    return -1;
}

s32 fn_8027DD24(s32 arg0, s32 arg1) {
    s32 p = arg0 + arg1 * 0x74;

    if (M2C_FIELD(p, s32 *, 0x13F0) == 0) {
        return 0;
    }
    return M2C_FIELD(p, s32 *, 0x13F8) >= M2C_FIELD(p, s32 *, 0x13F4);
}

void fn_8027DD5C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = -3;
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}

s32 fn_8027DD7C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000151);
    }
    M2C_FIELD(arg0, s32 *, 0x2670) = arg1;
    return 0;
}

void fn_8027DDD8(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x2670);
    if (temp_r3 != NULL) {
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0xDB8) < 0) {
            M2C_FIELD(temp_r3, s32 *, 0xDB8) = arg1;
        }
        if ((s32) M2C_FIELD(temp_r3, s32 *, 0xDBC) < 0) {
            M2C_FIELD(temp_r3, s32 *, 0xDBC) = arg2;
        }
    }
}

void fn_8027DE08(void *arg0) {
    M2C_UNK fn_8027DE48();
    M2C_UNK fn_8027E224(void *);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2670) != 0) {
        fn_8027DE48();
        fn_8027E224(arg0);
    }
}

s32 fn_8027E03C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000159);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDC4) = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E0B4(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015A);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDC8) = arg1;
    M2C_FIELD(p, s32 *, 0xDCC) = arg2;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E13C(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    void fn_8027E31C(void *);
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015B);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDD0) = arg1;
    fn_8027E31C(arg0);
    return 0;
}

s32 fn_8027E1B4(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    u8 *p;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00015C);
    }
    p = M2C_FIELD(arg0, u8 **, 0x2670);
    if (p == NULL) {
        return 0;
    }
    M2C_FIELD(p, s32 *, 0xDD4) = arg1;
    return 0;
}

void fn_8027E31C(void *arg0) {
    s32 fn_802865DC(s32, s32, s32);
    void *temp_r31;
    s32 temp_r0;
    s32 var_r3;
    s32 var_r5;
    s32 temp_r4;

    temp_r31 = M2C_FIELD(arg0, void **, 0x2670);
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 0xDD0);
    if (temp_r0 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
        return;
    }
    var_r3 = M2C_FIELD(temp_r31, s32 *, 0xDC4);
    var_r5 = M2C_FIELD(temp_r31, s32 *, 0xDC8);
    temp_r4 = M2C_FIELD(temp_r31, s32 *, 0xDCC);
    if (var_r3 > 0 && var_r5 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    temp_r0 = M2C_FIELD(temp_r31, s32 *, 4);
    if (temp_r0 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
        return;
    }
    if (var_r3 <= 0) {
        var_r3 = M2C_FIELD(temp_r31, s32 *, 0xDAC);
    }
    if (var_r5 <= 0) {
        var_r5 = M2C_FIELD(temp_r31, s32 *, 0xDB0);
        temp_r4 = M2C_FIELD(temp_r31, s32 *, 0xDB4);
    }
    if (var_r3 > 0 && var_r5 > 0) {
        M2C_FIELD(temp_r31, s32 *, 0xDA8) = fn_802865DC(var_r3, temp_r4, var_r5);
        return;
    }
    M2C_FIELD(temp_r31, s32 *, 0xDA8) = temp_r0;
}

s32 fn_8027E3D0(void *arg0) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        fn_80272BE8(0, 0xFF000111);
    }
    return M2C_FIELD(arg0, s32 *, 0x54);
}

void fn_8027E608(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_80280CF4(s32, s32);
    s32 var_r0;

    if (arg1 == 6 && arg2 == 1 && fn_80280CF4(arg0, 3) == 0) {
        var_r0 = 0;
    } else if (arg1 == 5 && arg2 == 1 && fn_80280CF4(arg0, 2) == 0) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    if (var_r0 != 0) {
        M2C_FIELD(arg0 + arg1 * 4, s32 *, 0xA1C) = arg2;
    }
}

s32 fn_8027E6B4(s32 arg0, s32 arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    extern u8 lbl_80477270[804];

    if (arg0 == 0) {
        *arg2 = ((s32 *) lbl_80477270)[arg1];
    } else {
        if (fn_80272D98() != 0) {
            return fn_80272BE8(0, 0xFF000113);
        }
        *arg2 = M2C_FIELD((s32 *) arg0 + arg1, s32 *, 0xA1C);
    }
    return 0;
}

s32 fn_8027E748(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xA1C);
}

void fn_8027E758(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xD40) = arg2;
    M2C_FIELD(arg0, s32 *, 0xD3C) = arg1;
}

s32 fn_8027E83C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    s32 *temp_r3;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000117);
    }
    temp_r3 = M2C_FIELD((char *) arg0 + (arg1 * 0x44), s32 **, 0x1FE0);
    if (temp_r3 == NULL) {
        *arg2 = 0;
    } else {
        *arg2 = *temp_r3;
    }
    return 0;
}

void fn_8027E8C8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if ((arg1 % 10) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1 / 10;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x64;
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = 0x3E8;
    }
}

void fn_8027E928(void *arg0) {

}

void fn_8027ECB0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x20) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
}

void fn_8027ECEC(void *arg0, s32 arg1) {
    s32 prev = M2C_FIELD(arg0, s32 *, 0x298);
    s32 oldMax;
    s32 max;
    s32 min;
    s32 cur;
    s32 delta;
    s32 oldMin;
    s32 step;

    if (prev == -5) {
        M2C_FIELD(arg0, s32 *, 0x298) = arg1;
        return;
    }
    delta = arg1 - prev;
    if (delta != 0) {
        oldMax = M2C_FIELD(arg0, s32 *, 0x2A0);
        max = delta;
        M2C_FIELD(arg0, s32 *, 0x298) = arg1;
        if (oldMax > delta) {
            max = oldMax;
        }
        oldMin = M2C_FIELD(arg0, s32 *, 0x2A4);
        min = delta;
        M2C_FIELD(arg0, s32 *, 0x2A0) = max;
        if (oldMin < delta) {
            min = oldMin;
        }
        cur = M2C_FIELD(arg0, s32 *, 0x29C);
        M2C_FIELD(arg0, s32 *, 0x2A4) = min;
        if (cur == 0x7FFFFFFF) {
            M2C_FIELD(arg0, s32 *, 0x29C) = delta;
            return;
        }
        if (cur <= delta) {
            M2C_FIELD(arg0, s32 *, 0x29C) = delta;
            return;
        }
        step = (cur - delta) / 8;
        if (step != 0) {
            M2C_FIELD(arg0, s32 *, 0x29C) = cur - step;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x29C) = delta;
    }
}

s32 fn_8027ED88(void *arg0, s32 arg1) {
    s32 base = M2C_FIELD(arg0, s32 *, 0x298);
    s32 next = base + M2C_FIELD(arg0, s32 *, 0x29C);
    s32 last = base + M2C_FIELD(arg0, s32 *, 0x2A0);
    s32 ret;

    if (arg1 < next) {
        return next;
    }
    ret = 0x7FFFFFFF;
    if (arg1 < last) {
        ret = last;
    }
    return ret;
}

s32 fn_8027F0E0(void *arg0, s32 arg1) {
    extern s64 lbl_80489FE8[];
    extern s32 lbl_80489FF0[];
    s64 time = M2C_FIELD(arg0, s64 *, 0x158);
    s32 result;

    if (time < 0) {
        return -1;
    }
    result = time * arg1 / 90000;
    lbl_80489FE8[0] = time;
    lbl_80489FF0[0] = result;
    return result;
}

s32 fn_8027F184(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802865DC(s32, s32, s32);
    extern s32 lbl_80489FF4[];
    extern s32 lbl_80489FF8[];
    s32 value;
    s32 a;
    s32 b;
    s32 result;

    value = M2C_FIELD(arg0, s32 *, 0x118);
    *arg2 = value;
    if (value != 0) {
        a = M2C_FIELD(arg0, s32 *, 0x13C);
        b = M2C_FIELD(arg0, s32 *, 0x140);
    } else {
        a = M2C_FIELD(arg0, s32 *, 0x110);
        if (a >= 0) {
            b = M2C_FIELD(arg0, s32 *, 0x114);
        } else {
            return -1;
        }
    }
    result = fn_802865DC(a, arg1, b);
    lbl_80489FF4[0] = a;
    lbl_80489FF8[0] = result;
    return result;
}

void fn_8027F1F8(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x144) = arg1;
    M2C_FIELD(arg0, s32 *, 0x148) = arg2;
}

s32 fn_8027F2D0(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802865DC(s32, s32, s32);
    s32 *sub;
    s32 temp_r6;

    sub = &M2C_FIELD(arg0, s32 *, 0xEB0);
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1028);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x102C);
    *arg2 = temp_r6;
    if (temp_r6 == 1) {
        return 0;
    }
    if (temp_r6 == sub[12]) {
        *arg1 += sub[11];
    } else if (*sub != 0) {
        *arg1 += fn_802865DC(sub[9], temp_r6, sub[10]);
    }
    return 0;
}

s32 fn_8027F368(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1028);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x102C);
    return 0;
}

s32 fn_8027F380(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    *arg1 = -2;
    *arg2 = 1;
    return 0;
}

s32 fn_8027F3E8(void *arg0, s32 *arg1, s32 *arg2) {
    extern u8 lbl_80477270[804];
    s32 temp_r0;
    s32 var_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1044);
    *arg2 = M2C_FIELD(lbl_80477270, s32 *, 0x1A8);
    return 0;
}

s32 fn_8027F458(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        *arg2 = 1;
    }
    return 0;
}

s32 fn_8027F494(void *arg0, s32 *arg1, s32 *arg2) {
    s32 (*func)(s32, s32 *, s32 *);
    s32 temp_r0;
    s32 var_r3;
    s32 ret;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        var_r3 = 0;
        *arg2 = 1;
    } else {
        var_r3 = 1;
    }
    if (var_r3 == 0) {
        return 0;
    }
    func = M2C_FIELD(arg0, s32 (**)(s32, s32 *, s32 *), 0x1074);
    if (func == NULL) {
        *arg1 = -2;
        *arg2 = 1;
        return 0;
    }
    ret = func(M2C_FIELD(arg0, s32 *, 0x1078), arg1, arg2);
    return ret;
}

void fn_8027F514(void) {

}

s32 fn_8027F670(void *arg0, s32 *arg1, s32 *arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 4) && (temp_r0 != -4) && (temp_r0 != 6) && (temp_r0 != -6)) {
        *arg1 = -1;
        *arg2 = 1;
        return 0;
    }
    return 1;
}

s32 fn_8027F6B4(void *arg0, s32 arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000124);
    }
    M2C_FIELD(arg0, s32 *, 0xDB0) = arg1;
    return 0;
}

s32 fn_8027F710(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000123);
    }
    M2C_FIELD(arg0, s32 *, 0x1074) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1078) = arg2;
    return 0;
}

s32 fn_8027F77C(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000129);
    }
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x107C) = arg1;
        M2C_FIELD(arg0, s32 *, 0x108C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x1090) = arg3;
    } else {
        M2C_FIELD(arg0, s32 *, 0x1090) = arg3;
        M2C_FIELD(arg0, s32 *, 0x108C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x107C) = 0;
    }
    return 0;
}

void fn_8027F814(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg2 * 4)), s32 *, 0xD98) = arg1;
}

void fn_8027F824(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    extern void (*const lbl_803D1F08[][2])(s32, s32 *, s32 *, s32 *, s32);
    extern const s32 lbl_803D1EE0[];
    void (*cb)(s32, s32 *, s32 *, s32 *, s32);

    cb = lbl_803D1F08[arg0[0]][arg0[1]];
    if (cb == NULL) {
        fn_80272BE8(0, 0xFF000221);
        *arg1 = 0;
        *arg2 = 1;
        return;
    }
    cb(lbl_803D1EE0[arg0[0]], arg0, arg1, arg2, arg0[0] == 1 ? 4 : 10);
}

void fn_8027F8D8(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 ms;
    s32 ticks;
    s32 mins;
    s32 hours;
    s32 secs;
    s32 a;
    s32 b;
    s32 sub;

    ms = 1000;
    ms /= arg4;
    mins = M2C_FIELD(arg1, s32 *, 0xC);
    hours = M2C_FIELD(arg1, s32 *, 8);
    secs = M2C_FIELD(arg1, s32 *, 0x10);
    a = M2C_FIELD(arg1, s32 *, 0x14);
    b = M2C_FIELD(arg1, s32 *, 0x18);
    ticks = arg0 / arg4;
    sub = M2C_FIELD(arg1, s16 *, 0x1E);
    a = a + b;
    mins = mins * 60;
    hours = hours * 3600;
    *arg2 = sub * (ms / 2) + (ticks * (hours + (secs + mins)) + a * ms);
    *arg3 = ticks;
}

void fn_8027FC4C(s32 arg0, void *arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 scale;
    s32 half;
    s32 sub;
    s32 frames;
    s32 secs;
    s32 hours;
    s32 mins;
    s32 total;

    scale = 1000 / arg4;
    half = scale / 2;
    mins = M2C_FIELD(arg1, s32 *, 0xC);
    frames = M2C_FIELD(arg1, s32 *, 0x14) + M2C_FIELD(arg1, s32 *, 0x18);
    hours = M2C_FIELD(arg1, s32 *, 8);
    secs = M2C_FIELD(arg1, s32 *, 0x10);
    sub = M2C_FIELD(arg1, s16 *, 0x1E);
    arg0 = arg0 / arg4;
    total = frames + (((mins / 10) * 2 + hours * 215892) + (secs * 60 + mins * 3598));
    *arg2 = total * scale + sub * half;
    *arg3 = arg0;
}

void fn_8027FDE8(void *arg0, s32 *arg1, s32 *arg2) {
    extern const s32 lbl_803D1EE0[];
    s32 index = M2C_FIELD(arg0, s32 *, 0x930);

    if (index == 0) {
        *arg1 = 0;
        *arg2 = 0x7512;
        return;
    }
    *arg1 = 0x3E8;
    *arg2 = lbl_803D1EE0[index];
}

s32 fn_8027FE28(void *arg0, s32 *arg1) {
    s32 fn_80272BE8(M2C_UNK, M2C_UNK);
    s32 fn_80272D98();
    extern const s32 lbl_803D1EE0[];
    s32 value;

    *arg1 = -1;
    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00011B);
    }
    value = M2C_FIELD(arg0, s32 *, 0x930);
    if (value == 0) {
        return 0;
    }
    *arg1 = lbl_803D1EE0[value];
    if (M2C_FIELD(arg0, s32 *, 0x88) != 0) {
        value = M2C_FIELD(arg0, s32 *, 0xF4);
        if (value != -1) {
            *arg1 = value;
        }
    }
    return 0;
}

s32 fn_8027FECC(void *arg0, void *arg1) {
    M2C_UNK fn_8027FF64(void *, s32, s32, s32 *, s32);
    s32 sp8;
    s32 b;
    s32 a;

    if (arg1 == NULL) {
        return 0;
    }
    b = M2C_FIELD(arg1, s32 *, 0x18);
    a = M2C_FIELD(arg1, s32 *, 0x14);
    if (M2C_FIELD(arg0, s32 *, 0xA54) != 0) {
        return 1;
    }
    fn_8027FF64(arg0, a, b, &sp8, M2C_FIELD(arg0, s32 *, 0xACC));
    return sp8;
}

s32 fn_8027FF24(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8027FF64(void *, s32, s32, s32 *, s32);
    s32 sp8;

    if (M2C_FIELD(arg0, s32 *, 0xA54) != 0) {
        return 1;
    }
    fn_8027FF64(arg0, arg1, arg2, &sp8, M2C_FIELD(arg0, s32 *, 0xACC));
    return sp8;
}

s32 fn_80280268(void *arg0) {
    s32 fn_80286470(s32, s32, s32, s32);
    s32 temp_r8;
    s32 temp_r4;

    temp_r8 = M2C_FIELD(arg0, s32 *, 0x1018);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x101C);
    if (M2C_FIELD(arg0, s32 *, 0x960) == 0) {
        return 1;
    }
    if (temp_r8 == -5) {
        return 0;
    }
    return fn_80286470(temp_r8 + ((temp_r4 * 2000) / 59940), temp_r4, M2C_FIELD(arg0, s32 *, 0x1028), M2C_FIELD(arg0, s32 *, 0x102C)) != 0;
}

void fn_802802EC(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x1048) = arg1;
    M2C_FIELD(arg0, s32 *, 0x104C) = arg2;
}

void fn_802802F8(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = M2C_FIELD(arg0, s32 *, 0x1048);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x104C);
}

#pragma dont_inline on
s32 fn_8028030C(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK sp8[2];

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF00012B);
    }
    fn_80272DCC(sp8);
    M2C_FIELD(arg0, s32 *, 0x1380) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1384) = arg2;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x138C) = -1;
    }
    fn_80272DD0(sp8);
    return 0;
}
#pragma dont_inline reset
s32 fn_80280398(void *arg0) {
    M2C_UNK fn_80272DCC(M2C_UNK *);
    M2C_UNK fn_80272DD0(M2C_UNK *);
    M2C_UNK sp8[2];
    s32 var_r31;

    if (M2C_FIELD(arg0, s32 *, 0x1384) != 0) {
        fn_80272DCC(sp8);
        if (M2C_FIELD(arg0, s32 *, 0x138C) == -1) {
            M2C_FIELD(arg0, s32 *, 0x138C) = 0;
            M2C_FIELD(arg0, s32 *, 0x1388) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x1388) * M2C_FIELD(arg0, s32 *, 0x1384) <= M2C_FIELD(arg0, s32 *, 0x138C) * M2C_FIELD(arg0, s32 *, 0x1380)) {
            M2C_FIELD(arg0, s32 *, 0x1388) += 1;
            var_r31 = 1;
        } else {
            var_r31 = 0;
        }
        fn_80272DD0(sp8);
    } else {
        var_r31 = 1;
    }
    return var_r31;
}
#pragma dont_inline reset
void fn_802805BC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x1390) = arg1;
}

#pragma dont_inline on
void fn_802805C4(s32 arg0, s32 *arg1) {
    s32 result;
    s32 limit;

    result = fn_8027E748(arg0, 0x36);
    limit = M2C_FIELD(arg0, s32 *, 0x1390);
    if (limit == -1) {
        *arg1 = result;
        return;
    }
    if (result == -1) {
        *arg1 = limit;
        return;
    }
    if (result < limit) {
        limit = result;
    }
    *arg1 = limit;
}
#pragma dont_inline reset
s32 fn_8028072C(void **arg0) {
    register s32 var_r3;
    s32 var_r31;
    void *temp_r4;
    void **var_r30;

    var_r31 = 0;
    var_r30 = arg0;
    var_r3 = 0;
loop_1:
    temp_r4 = *var_r30;
    if (temp_r4 != NULL) {
        var_r3 = (*(s32 (**)(s32, s32, s32, s32))((char *)(temp_r4) + 4))(0, 0, 0, 0);
        if (var_r3 == 0) {
            var_r30 += 1;
            ++var_r31;
            if (var_r31 < 0xF) {
                goto loop_1;
            }
        }
    }
    return var_r3;
}

s32 fn_80280BE8(s32 arg0, s32 arg1) {
    s32 temp;
    s32 var_r30;
    void *var_r29;
    register s32 var_r3;

    var_r30 = 0;
    var_r29 = (void *)(arg0 + 0x1FD8);
    var_r3 = 0;
loop_1:
    temp = M2C_FIELD(var_r29, s32 *, 0xC);
    if (temp == 0 || (var_r3 = ((s32 (**)(s32, s32, s32, s32))temp)[arg1](arg0, 0, 0, 0)) == 0) {
        var_r30 += 1;
        var_r29 = (u8 *)var_r29 + 0x44;
        if (var_r30 < 9) {
            goto loop_1;
        }
    }
    return var_r3;
}

s32 fn_80280C78(void *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4) {
    s32 (**table)(void *, s32 *, s32, s32);

    table = M2C_FIELD((u8 *)arg0 + arg1 * 0x44, s32 (***)(void *, s32 *, s32, s32), 0x1FE4);
    if (table == NULL) {
        return 0;
    }
    return table[arg2](arg0, arg3, arg4, 0);
}

void fn_80280CB0(void) {

}

void fn_80280CB4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FD8) = arg2;
}

s32 fn_80280CC4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FD8);
}

void fn_80280CD4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FDC) = arg2;
}

s32 fn_80280CE4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FDC);
}

s32 fn_80280CF4(s32 arg0, s32 arg1) {
    return M2C_FIELD((arg0 + (arg1 * 0x44)), s32 *, 0x1FE4) != 0;
}

s32 fn_80280D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80272BE8();
    M2C_UNK fn_80272D98();
    s32 count;
    u8 *base;
    u8 *entry;

    if (fn_80272D98() != 0) {
        return fn_80272BE8(0, 0xFF000191);
    }
    count = M2C_FIELD(arg0, s32 *, 0x2208);
    base = M2C_FIELD(arg0, u8 **, 0x2200);
    if (count == 8) {
        return fn_80272BE8(arg0, 0xFF000602);
    }
    entry = base + arg1 * 0x10;
    M2C_FIELD(entry, s32 *, 4) = arg2;
    M2C_FIELD(entry, s32 *, 8) = arg3;
    M2C_FIELD(entry, s32 *, 0xC) = 0;
    M2C_FIELD(entry, s32 *, 0x10) = 0;
    fn_802702E0((void *)arg0, count, arg1, entry + 4);
    return 0;
}

s32 fn_80280DD0(void) {
    return 0;
}

s32 fn_80280DD8(void) {
    return 0;
}

#pragma push
#pragma dont_inline on
s32 fn_80280DE0(s32 arg0) {
    if (fn_80280CE4(arg0, 8) != 1 && fn_802709D8(arg0, M2C_FIELD(arg0, s32 *, 0x2208)) == 1) {
        fn_80280CD4(arg0, 8, 1);
    }
    if (fn_80280CC4(arg0, 8) != 1 && fn_802709A0(arg0, M2C_FIELD(arg0, s32 *, 0x2208)) == 1) {
        fn_80280CB4(arg0, 8, 1);
    }
    return 0;
}
#pragma pop

#pragma use_lmw_stmw on
s32 fn_80280E78(void *arg0) {
    void fn_802702E0(void *, s32, s32, void *);
    s32 zero;
    s32 i;
    u8 *p;
    u8 *q;
    s32 temp_r27;

    p = (u8 *) arg0 + 0x2638;
    zero = 0;
    M2C_FIELD(arg0, void **, 0x2200) = p;
    temp_r27 = M2C_FIELD(arg0, s32 *, 0x2208);
    M2C_FIELD(arg0, s32 *, 0x2638) = zero;
    q = p + 4;
    for (i = 0; i < 3; i++) {
        M2C_FIELD(p, s32 *, 4) = zero;
        M2C_FIELD(p, s32 *, 8) = zero;
        M2C_FIELD(p, s32 *, 0xC) = zero;
        M2C_FIELD(p, s32 *, 0x10) = zero;
        fn_802702E0(arg0, temp_r27, i, q);
        p += 0x10;
        q += 0x10;
    }
    return 0;
}
#pragma use_lmw_stmw reset

s32 fn_80280EF8(void) {
    return 0;
}

s32 fn_80280F00(void) {
    return 0;
}

s32 fn_80280F08(void) {
    return 0;
}

s32 fn_80280F10(void) {
    return 0;
}

s32 fn_80280F18(void) {
    return 0;
}

void fn_80280F20(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F2C(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F38(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

void fn_80280F44(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000601);
}

s32 fn_80280F50(void) {
    return 0;
}

s32 fn_80280F58(void) {
    return 0;
}

s32 fn_80280F60(void) {
    return 0;
}

s32 fn_80281054(void) {
    return 0;
}

s32 fn_8028105C(void) {
    return 0;
}

s32 fn_80281064(void) {
    return 0;
}

s32 fn_8028106C(void) {
    return 0;
}

s32 fn_80281074(void) {
    return 0;
}

s32 fn_8028107C(void) {
    return 0;
}

void fn_80281084(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000701);
}

void fn_80281090(s32 arg0) {
    M2C_UNK fn_80272BE8();
    fn_80272BE8(arg0, 0xFF000701);
}

s32 fn_8028109C(void *arg0, s32 *arg1, s32 arg2) {
    s32 fn_802708F4(void *, s32, s32 *, s32);
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        *arg1 = 0;
        return 0;
    }
    temp_r3 = fn_802708F4(arg0, M2C_FIELD(arg0, s32 *, 0x2180), arg1, arg2);
    if (temp_r3 != 0) {
        return temp_r3;
    }
    return 0;
}

void fn_80281100(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80270924(void *, s32, s32, s32);
    fn_80270924(arg0, M2C_FIELD(arg0, s32 *, 0x2180), arg1, arg2);
}

s32 fn_80281114(void) {
    return 0;
}

void fn_802812E0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
    M2C_FIELD(arg0, s32 *, 8) = 0x7FFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
}

void fn_80281310(void *arg0, s64 arg1) {
    struct Stat {
        s64 total;
        s64 min;
        s64 max;
        s32 count;
    } *p = arg0;

    p->total += arg1;
    p->min = arg1 < p->min ? arg1 : p->min;
    p->max = p->max < arg1 ? arg1 : p->max;
    p->count++;
}

void fn_8028157C(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void fn_80281584(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x138) = *arg1;
}

void fn_802815A8(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x148) = *arg1;
}

void fn_802815CC(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x158) = *arg1;
}

void fn_802815F0(void *arg0, U64Pair *arg1) {
    M2C_FIELD(arg0, U64Pair *, 0x168) = *arg1;
}

void fn_80281614(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    }
}

void fn_80281624(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}

void fn_8028162C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}

void fn_80281634(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s64 *, 0x128) +=
            M2C_FIELD(arg0, s64 *, 0x130) * M2C_FIELD(arg1, s64 *, 0) / M2C_FIELD(arg1, s64 *, 8);
    }
}

void fn_802816B4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x198) = arg1;
    M2C_FIELD(arg0, s32 *, 0x19C) = arg2;
}

void fn_802822F0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}

#pragma dont_inline on
s32 fn_80282748(s32 arg0, s32 arg1) {
    return arg1 - arg0;
}
#pragma dont_inline off

M2C_UNK fn_80282750(void) {
    extern s32 lbl_8048A020[];

    return lbl_8048A020[0]++;
}

M2C_UNK fn_80282764(void) {
    extern s32 lbl_8048A020[];

    return lbl_8048A020[0]--;
}

void *fn_80282778(s32 arg0, s32 arg1, void *arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void *ret = NULL;

    if (arg2 != NULL) {
        memset(arg2, 0, 0x18);
        if (arg1 >= 0x800) {
            memset(arg2, 0, 0x18);
            M2C_FIELD(arg2, s32 *, 0) = 1;
            ret = arg2;
            M2C_FIELD(arg2, s32 *, 4) = arg0;
            M2C_FIELD(arg2, s32 *, 8) = arg1;
        }
    }
    return ret;
}

void fn_8028280C(void *arg0) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    memset(arg0, 0, 0x18);
}

s32 fn_802829DC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80282FA8(void *, u32, s32 *);
    s32 fn_80284F58(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80282FA8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A00(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283044(void *, s32, s32 *);
    s32 fn_80284FB0(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283044(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80284FB0(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A24(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802831D4(void *, s32, s32 *);
    s32 fn_802852A8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802831D4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802852A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A48(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802833C0();
    s32 fn_8028553C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802833C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028553C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A6C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283420();
    s32 fn_8028559C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283420(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028559C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282A90(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283480();
    s32 fn_802855AC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283480(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855AC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AB4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802834E0();
    s32 fn_802855BC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802834E0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802855BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AD8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283540();
    s32 fn_8028561C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283540(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028561C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282AFC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802835A0();
    s32 fn_8028567C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802835A0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028567C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B20(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283600();
    s32 fn_802856DC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283600(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802856DC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B44(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283660();
    s32 fn_8028573C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283660(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028573C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B68(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802836C0();
    s32 fn_8028579C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802836C0(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028579C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282B8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283734();
    s32 fn_802857FC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283734(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802857FC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283794();
    s32 fn_8028585C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283794(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028585C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802837F4();
    s32 fn_802858BC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802837F4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802858BC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282BF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283854();
    s32 fn_8028591C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283854(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028591C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028597C();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_8028597C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C44(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802838C8(void *, s32, s32 *);
    s32 fn_802859F8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_802838C8(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802859F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C68(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283A24(void *, s32, s32 *);
    s32 fn_80285B00(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283A24(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285B00(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282C8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283B60(void *, s32, s32 *);
    s32 fn_80285BCC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283B60(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285BCC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283C64(void *, s32, s32 *);
    s32 fn_80285C40(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283C64(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285C40(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283D68(void *, s32, s32 *);
    s32 fn_80285CB4(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283D68(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285CB4(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282CF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283EE4(void *, s32, s32 *);
    s32 fn_80285DBC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283EE4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285DBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80283FF4(void *, s32, s32 *);
    s32 fn_80285EBC();
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80283FF4(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285EBC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D40(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028410C(void *, s32, s32 *);
    s32 fn_80285F58(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028410C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285F58(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D64(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80285E3C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return 0;
    }
    if (state < 300) {
        return fn_80285E3C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282D8C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284214(void *, s32, s32 *);
    s32 fn_80285FC8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284214(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80285FC8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DB0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284318(void *, s32, s32 *);
    s32 fn_80286038(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284318(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286038(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DD4(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028441C(void *, s32, s32 *);
    s32 fn_802860A8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028441C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802860A8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282DF8(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284524(void *, s32, s32 *);
    s32 fn_8028611C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284524(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028611C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E1C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_8028462C(void *, s32, s32 *);
    s32 fn_80286190(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_8028462C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286190(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E40(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284730(void *, s32, s32 *);
    s32 fn_80286200(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284730(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286200(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E64(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284844(void *, s32, s32 *);
    s32 fn_8028627C(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284844(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_8028627C(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282E88(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284958(void *, s32, s32 *);
    s32 fn_802862F8(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284958(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802862F8(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282EAC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284A74(void *, s32, s32 *);
    s32 fn_80286368(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284A74(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_80286368(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282ED0(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_80284B8C(void *, s32, s32 *);
    s32 fn_802863EC(void *, s32, s32 *);
    s32 state;

    state = M2C_FIELD(arg0, s32 *, 0x10);
    if (state < 200) {
        return fn_80284B8C(arg0, arg1, arg2);
    }
    if (state < 300) {
        return fn_802863EC(arg0, arg1, arg2);
    }
    return 0;
}

s32 fn_80282EF4(void *arg0, s32 *arg1) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    s32 fn_802831D4(void *, s32, s32 *);
    extern const u8 lbl_803D21C8[];
    s32 spC;
    s32 sp8;

    *arg1 = 0;
    if (fn_8021864C((u8 *) M2C_FIELD(arg0, void **, 4) + 0x20, (void *) lbl_803D21C8, 0x18) != 0) {
        M2C_FIELD(arg0, s32 *, 0) = -1;
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 0x100;
    if (fn_802831D4(arg0, (s32) &spC, &sp8) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (spC << 8) | sp8;
    }
    M2C_FIELD(arg0, s32 *, 0) = 2;
    *arg1 = 1;
    return 1;
}

#pragma use_lmw_stmw on
s32 fn_80282FA8(void *arg0, u32 arg1, s32 *arg2) {
    u32 fn_80282404(void *, s32);
    void *found;
    u8 *entry;
    s32 i;
    u32 id;

    *arg2 = 0;
    found = NULL;
    i = 0;
    entry = (u8 *) M2C_FIELD(arg0, void **, 4) + 0x180;
    do {
        id = fn_80282404(entry + 0x18, fn_80282748(0x18, 0x19));
        if (id == arg1) {
            found = entry;
            break;
        }
        i++;
        entry += 0x40;
    } while (i < 0x1A);
    if (found != NULL) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    return *arg2;
}

s32 fn_80283394(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 1;
    *arg2 = 0;
    return 1;
}

s32 fn_802833AC(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = 0;
    *arg2 = 0;
    return 0;
}

s32 fn_802833C0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x80, fn_80282748(0x80, 0x84));
    return 1;
}

s32 fn_80283420(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = -1;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x84, fn_80282748(0x84, 0x85));
    return 1;
}

s32 fn_80283480(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x88, fn_80282748(0x88, 0x8A));
    return 1;
}

s32 fn_802834E0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0x8C, fn_80282748(0x8C, 0x90));
    return 1;
}

s32 fn_80283540(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB0, fn_80282748(0xB0, 0xB1));
    return 1;
}

s32 fn_802835A0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB1, fn_80282748(0xB1, 0xB2));
    return 1;
}

s32 fn_80283600(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB2, fn_80282748(0xB2, 0xB3));
    return 1;
}

s32 fn_80283660(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB3, fn_80282748(0xB3, 0xB4));
    return 1;
}

s32 fn_802836C0(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) < 0x6E) {
        return 0;
    }
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB4, fn_80282748(0xB4, 0xB8));
    return 1;
}

s32 fn_80283734(void *arg0, s32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xB8, fn_80282748(0xB8, 0xBC));
    return 1;
}

s32 fn_80283794(void *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xBC, fn_80282748(0xBC, 0xC0));
    return 1;
}

s32 fn_802837F4(void *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xC0, fn_80282748(0xC0, 0xC4));
    return 1;
}

s32 fn_80283854(void *arg0, u32 *arg1) {
    u32 fn_80282404(void *, s32);

    *arg1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) < 0xE1) {
        return 0;
    }
    *arg1 = fn_80282404(M2C_FIELD(arg0, u8 **, 4) + 0xC4, fn_80282748(0xC4, 0xC8));
    return 1;
}

s32 fn_80284CA4(s32 arg0) {
    switch (arg0) {
    case 1:
        return 0x5DA8;
    case 2:
        return 0x5DC0;
    case 3:
        return 0x61A8;
    case 4:
        return 0x7512;
    case 5:
        return 0x7530;
    case 6:
        return 0xC350;
    case 7:
        return 0xEA24;
    case 8:
        return 0xEA60;
    default:
        return 0;
    }
}

s32 fn_80284F58(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);

    *arg2 = 0;
    if (fn_8028507C(arg0, arg1) != NULL) {
        *arg2 = 1;
    } else {
        *arg2 = 0;
    }
    return *arg2;
}

s32 fn_8028541C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x38, fn_80282748(0x38, 0x39), M2C_FIELD(arg0, s32 *, 4));
    *arg2 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x39, fn_80282748(0x39, 0x3A), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802854AC(void *arg0, s32 *arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg2 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x3A, fn_80282748(0x3A, 0x3B), M2C_FIELD(arg0, s32 *, 4));
    *arg2 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x3B, fn_80282748(0x3B, 0x3C), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

#pragma use_lmw_stmw reset

s32 fn_8028553C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x12,
                       fn_80282748(0x12, 0x14),
                       M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028559C(void *arg0, s32 *arg1) {
    *arg1 = 0;
    return 1;
}

s32 fn_802855AC(void *arg0, s32 *arg1) {
    *arg1 = 2;
    return 1;
}

s32 fn_802855BC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);
    s32 *out;
    s32 temp_r5;

    out = (s32 *) arg1;
    *out = 0;
    *out = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0x12,
                       fn_80282748(0x12, 0x14),
                       M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028561C(void *arg0, s32 *arg1) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC0, fn_80282748(0xC0, 0xC1), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028567C(void *arg0, s32 *arg1) {
    s32 fn_802824F0(s32, s32, s32);

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC1, fn_80282748(0xC1, 0xC2), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802856DC(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xC2, fn_80282748(0xC2, 0xC3));
    return 1;
}

s32 fn_8028573C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC3, fn_80282748(0xC3, 0xC4), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028579C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC4, fn_80282748(0xC4, 0xC8), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802857FC(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xC8, fn_80282748(0xC8, 0xCC), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_8028585C(void *arg0, s32 arg1, s32 *arg2) {
    s32 fn_802824F0(s32, s32, s32);

    *(s32 *) arg1 = 0;
    *(s32 *) arg1 = fn_802824F0(M2C_FIELD(arg0, s32 *, 4) + 0xCC, fn_80282748(0xCC, 0xD0), M2C_FIELD(arg0, s32 *, 4));
    return 1;
}

s32 fn_802858BC(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xD0, fn_80282748(0xD0, 0xD4));
    return 1;
}

s32 fn_8028591C(void *arg0, s32 *arg1) {
    s32 fn_802824F0();

    *arg1 = 0;
    *arg1 = fn_802824F0(M2C_FIELD(arg0, u8 **, 4) + 0xD4, fn_80282748(0xD4, 0xD8));
    return 1;
}

s32 fn_8028597C(void *arg0, u64 *arg1) {
    u64 fn_802825C0(void *, s32);

    *arg1 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x10) < 0xCB) {
        return 0;
    }
    *arg1 = fn_802825C0(M2C_FIELD(arg0, u8 **, 4) + 0xE0, fn_80282748(0xE0, 0xE8));
    return 1;
}

s32 fn_80285BCC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (fn_802824F0(entry + 2, fn_80282748(2, 3)) >> 4) & 0xF;
    return 1;
}

s32 fn_80285C40(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 2, fn_80282748(2, 5)) & 0xFFFFF;
    return 1;
}

s32 fn_80285DBC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0xC, fn_80282748(0xC, 0x10));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 fn_80285E3C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x10, fn_80282748(0x10, 0x14));
    if (value == 0xFFFFFFFF) {
        value = 0;
    }
    *arg2 = value;
    return 1;
}

s32 fn_80285EBC(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    *arg3 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 2, fn_80282748(2, 4));
    *arg3 = fn_802824F0(entry + 4, fn_80282748(4, 6));
    return 1;
}

s32 fn_80285F58(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0xA, fn_80282748(0xA, 0xC));
    return 1;
}

s32 fn_80285FC8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x21, fn_80282748(0x21, 0x22));
    return 1;
}

s32 fn_80286038(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x22, fn_80282748(0x22, 0x23));
    return 1;
}

s32 fn_802860A8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x23, fn_80282748(0x23, 0x24)) & 1;
    return 1;
}

s32 fn_8028611C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = (fn_802824F0(entry + 0x23, fn_80282748(0x23, 0x24)) >> 4) & 1;
    return 1;
}

s32 fn_80286190(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x24, fn_80282748(0x24, 0x25));
    return 1;
}

s32 fn_80286200(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x25, fn_80282748(0x25, 0x26));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 fn_8028627C(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    s32 value;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x26, fn_80282748(0x26, 0x27));
    if (value > 0x3F) {
        value = -1;
    }
    *arg2 = value;
    return 1;
}

s32 fn_802862F8(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    *arg2 = fn_802824F0(entry + 0x27, fn_80282748(0x27, 0x28));
    return 1;
}

s32 fn_80286368(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x28, fn_80282748(0x28, 0x2A));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 fn_802863EC(void *arg0, s32 arg1, s32 *arg2) {
    void *fn_8028507C(void *, s32);
    s32 fn_802824F0();
    u8 *entry;
    u32 value;
    s32 result;

    *arg2 = 0;
    entry = fn_8028507C(arg0, arg1);
    if (entry == NULL) {
        return 0;
    }
    value = fn_802824F0(entry + 0x2A, fn_80282748(0x2A, 0x2C));
    result = ((value >> 1) & 0x3F80) | (value & 0x7F);
    if (result == 0) {
        return 0;
    }
    *arg2 = result;
    return 1;
}

s32 fn_80286470(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (s64) arg0 * arg3 <= (s64) arg2 * arg1;
}

void fn_80286564(void *arg0, s32 arg1, u32 arg2) {
    s32 *p;
    s32 i;

    p = (s32 *) arg0 + arg2;
    i = (arg2 & 0xF) + 1;
    while (--i != 0) {
        *--p = arg1;
    }
    i = (arg2 >> 4) + 1;
    while (--i != 0) {
        p[-1] = arg1;
        p[-2] = arg1;
        p[-3] = arg1;
        p[-4] = arg1;
        p[-5] = arg1;
        p[-6] = arg1;
        p[-7] = arg1;
        p[-8] = arg1;
        p[-9] = arg1;
        p[-10] = arg1;
        p[-11] = arg1;
        p[-12] = arg1;
        p[-13] = arg1;
        p[-14] = arg1;
        p[-15] = arg1;
        *(p -= 16) = arg1;
    }
}

s32 fn_802865DC(s32 arg0, s32 arg1, s32 arg2) {
    s64 product;

    if (arg2 == 0) {
        return ((u32)(arg0 ^ arg1) >> 31) + 0x7FFFFFFF;
    }
    product = (s64)arg0 * arg1;
    product /= arg2;
    return product;
}

void fn_8028678C(s32 arg0) {
    struct Timer {
        volatile s32 value;
        volatile s32 period;
    };
    struct Counter {
        volatile s32 count;
        volatile s32 mode;
        struct Timer timer;
    };
    extern volatile s32 lbl_8048A028[];
    extern const s8 lbl_803D2208[];
    struct Counter *s = (struct Counter *)lbl_8048A028;
    s32 sp8;

    if (fn_8023D288((s8 *)lbl_803D2208, &sp8) == 0) {
        arg0 = sp8;
    }
    s->count++;
    if (s->count <= 1 || s->mode != arg0) {
        s->mode = arg0;
        if (arg0 == -1) {
            inline_set_period((volatile s32 *)&s->timer, 1);
            s->timer.value = 0;
        } else {
            inline_set_period((volatile s32 *)&s->timer, *(u32 *)0x800000F8 >> 2);
            s->timer.value = 0;
        }
    }
}

void fn_80286844(void) {
    extern volatile s32 lbl_8048A028[];

    inline_decrement(lbl_8048A028);
    if (lbl_8048A028[0] < 0) {
        lbl_8048A028[0] = 0;
    }
}

s32 fn_802868B4(void) {
    extern u64 lbl_8048A030[];

    return lbl_8048A030[0] <= 1;
}

u64 fn_802868E4(void) {
    extern u64 lbl_8048A030[];

    return lbl_8048A030[0];
}

s32 fn_802868F8(arg0, arg1)
s32 arg0;
s32 arg1;
{
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return arg0;
}

void fn_80286900(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}

void fn_8028690C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}

M2C_UNK fn_80286914(void *arg0, s32 arg1, s32 arg2) {
    s32 fn_80244A28(s32 *, const u8 *, const u8 *, s32 *);
    void fn_80287F10(void *, s32, s32);
    extern const u8 lbl_803D2210[16];
    s32 sp10[2];
    s32 sp8[2];
    void *temp_r31;

    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
    temp_r31 = M2C_FIELD(arg0, void **, 0x24);
    sp10[0] = arg1;
    sp10[1] = arg2;
    if (fn_80244A28(sp10, lbl_803D2210, lbl_803D2210 + 5, sp8) == 0) {
        fn_80287F10(temp_r31, 0, 0);
    } else {
        fn_80287F10(temp_r31, sp8[0], sp8[1]);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 1;
}

void fn_802869A4(void *arg0, s32 *arg1, s32 *arg2) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) != 1) {
        *arg1 = 0;
        *arg2 = 0;
        return;
    }
    *arg1 = M2C_FIELD(arg0, s32 *, 0x18);
    *arg2 = M2C_FIELD(arg0, s32 *, 0x1C);
}

void fn_802869D4(void *arg0, void *arg1) {
    M2C_UNK fn_80287FF4(s32, s32);
    fn_80287FF4(M2C_FIELD(arg0, s32 *, 0x24), M2C_FIELD(arg1, s32 *, 0x4C));
}

s32 fn_802869E0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x58);
}

s32 fn_802869E8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x5C);
}

s32 fn_802869F0(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x64);
}

void fn_802869F8(void *arg0, u32 arg1, u32 arg2) {
    s32 temp_r10;
    s32 temp_r11;
    s32 temp_r31;
    s32 temp_r9;
    u32 temp_r5;
    u32 temp_r8;

    temp_r5 = (arg2 >> 0x1FU) + arg2;
    temp_r8 = (arg1 >> 0x1FU) + arg1;
    temp_r10 = temp_r5 & 0xFFFFFFFE;
    temp_r31 = (s32) ((temp_r5 >> 0x1FU) + temp_r10) >> 1;
    temp_r11 = temp_r8 & 0xFFFFFFFE;
    temp_r9 = (s32) ((temp_r8 >> 0x1FU) + temp_r11) >> 1;
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((temp_r10 * M2C_FIELD(arg0, s32 *, 8)) + (temp_r11 + M2C_FIELD(arg0, s32 *, 4)));
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - temp_r10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) ((temp_r31 * M2C_FIELD(arg0, s32 *, 0x18)) + (temp_r9 + M2C_FIELD(arg0, s32 *, 0x14)));
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - temp_r31);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((temp_r31 * M2C_FIELD(arg0, s32 *, 0x28)) + (temp_r9 + M2C_FIELD(arg0, s32 *, 0x24)));
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - temp_r31);
}

void fn_80286FCC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x68) = arg1;
}

void fn_80286FD4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
}

void fn_80286FDC(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x18) = arg1;
}

void fn_80286FE8(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x20) = arg1;
}

void fn_80286FF4(void *arg0, s32 arg1) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x30), s32 *, 0x1C) = arg1;
}

void fn_80287000(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x70) = arg1;
}

void fn_80287618(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
}

#pragma push
#pragma dont_inline on
void fn_80287620(s32 arg0, void *arg1, s32 arg2, s32 *arg3, u32 arg4, u32 arg5, s32 arg6, s32 arg7) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_802876B4(s32, void *, s32, s32 *, s32);

    M2C_FIELD(arg1, s32 *, 0x44) = arg6;
    M2C_FIELD(arg1, s32 *, 0x48) = arg7;
    fn_802869F8(arg1, arg4, arg5);
    memset(arg3, 0, 0x64);
    fn_802876B4(arg0, arg1, arg2, arg3, 0);
    *arg3 = 1;
}
#pragma pop
s32 fn_80287828(void) {
    return 0x11;
}

void fn_80287830(void) {
    extern u8 lbl_8048A038[];
    extern u8 lbl_803D2460[];
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    void fn_80289068(void);
    void fn_80287E20(void);
    void fn_80287C70(void);
    Unk8048A038 *p = (Unk8048A038 *)lbl_8048A038;
    UnkInner8048A048 *q;

    if (p->unk0 < 1) {
        p->unk8 = lbl_803D2460;
        memset(&p->unk10, 0, 0x528);
        q = &p->unk10;
        q->unk4 = 8;
        q->unk14 = 1;
        fn_8024BC5C();
        fn_80289068();
        fn_80287E20();
        fn_80287C70();
        p->unk4 = 0;
        p->unk0 += 1;
    }
}

void fn_802878BC(void) {
    extern u8 lbl_8048A038[];
    void fn_80287E6C(void);
    void fn_80287CB4(void);
    void fn_8028906C(void);

    if (M2C_FIELD(lbl_8048A038, s32 *, 0) > 0) {
        fn_80287E6C();
        fn_80287CB4();
        fn_8028906C();
        fn_8024BC70();
        M2C_FIELD(lbl_8048A038, s32 *, 0) -= 1;
    }
}

void fn_8028790C(void *arg0, s32 arg1) {
    extern u8 lbl_8048A048[];
    M2C_FIELD(lbl_8048A048, void **, 8) = arg0;
    M2C_FIELD(lbl_8048A048, s32 *, 0xC) = arg1;
}

void fn_80287B1C(s32 *arg0, u8 *arg1, s32 arg2) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    u8 *base;

    memset(arg0, 0, 0xA0);
    base = (u8 *)(((u32)arg1 + 0x1F) & ~0x1F);
    arg0[0x4 / 4] = 0;
    arg0[0x8 / 4] = 0;
    arg0[0xC / 4] = 0;
    arg0[0x28 / 4] = 1;
    arg0[0x2C / 4] = 0;
    arg0[0x34 / 4] = 0;
    arg0[0x38 / 4] = (s32)base;
    arg0[0x3C / 4] = arg0[0x38 / 4] + 0x400;
    arg0[0x40 / 4] = arg0[0x3C / 4] + 0x400;
    arg0[0x44 / 4] = arg0[0x40 / 4] + 0x400;
    arg0[0x50 / 4] = (s32)arg1;
    arg0[0x54 / 4] = arg2;
    arg0[0x58 / 4] = -1;
    arg0[0x64 / 4] = 0;
    arg0[0] = 1;
}

void fn_80287BC4(u8 *arg0) {
    void fn_80287EEC(s32 *);
    void fn_80287D44(s32 *);
    extern u8 lbl_8048A048[1320];
    s32 *temp_r31;

    if (arg0 != NULL) {
        *(s32 *) arg0 = 0;
        temp_r31 = *(s32 **) (arg0 + 0x30);
        fn_80287EEC(*(s32 **) (arg0 + 0x24));
        fn_80287D44(temp_r31);
        M2C_FIELD(lbl_8048A048, s32 *, 0) -= 1;
    }
}

s32 fn_80287C20(s32 arg0, s32 arg1, s32 arg2) {
    extern u8 lbl_8048A048[1320];
    s32 (*func)(s32, s32);
    s32 ret;

    func = M2C_FIELD(lbl_8048A048, s32 (**)(s32, s32), 8);
    ret = M2C_FIELD(lbl_8048A048, s32 *, 0xC);
    M2C_FIELD(lbl_8048A048, s32 *, 0x10)++;
    if (func != NULL) {
        return func(ret, arg2);
    }
    return ret;
}

s32 fn_80287C54(void) {
    extern u8 lbl_8048A048[1320];
    return M2C_FIELD(lbl_8048A048, s32 *, 0x14);
}

M2C_UNK *fn_80287C64(void) {
    extern M2C_UNK lbl_8048A03C[24];

    return *(M2C_UNK **) lbl_8048A03C;
}

void fn_80287C70(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8048A570[];

    memset(lbl_8048A570, 0, 0x128);
    lbl_8048A570[1] = 8;
}

void fn_80287CB4(void) {

}

static inline u8 *fn_80287CB8_FindFree(void) {
    extern s32 lbl_8048A570[];
    s32 i;
    u8 *e = (u8 *) lbl_8048A570 + 8;

    for (i = 0; i < lbl_8048A570[1]; i++, e += 0x24) {
        if (M2C_FIELD(e, s32 *, 0) == 0) {
            return e;
        }
    }
    return NULL;
}

u8 *fn_80287CB8(void) {
    extern s32 lbl_8048A570[];
    u8 *e = fn_80287CB8_FindFree();

    if (e != NULL) {
        M2C_FIELD(e, s32 *, 8) = 0;
        M2C_FIELD(e, s32 *, 0xC) = 0x1F;
        M2C_FIELD(e, s32 *, 0x10) = 0x64;
        M2C_FIELD(e, s32 *, 4) = 1;
        M2C_FIELD(e, u8 *, 0x14) = 0;
        M2C_FIELD(e, u8 *, 0x15) = 0x7F;
        M2C_FIELD(e, u8 *, 0x16) = 0xFF;
        lbl_8048A570[0]++;
        M2C_FIELD(e, s32 *, 0) = 1;
    }
    return e;
}

static inline u8 *fn_80287E70_FindFree(void) {
    extern s32 lbl_8048A698[];
    s32 i;
    u8 *e = (u8 *) lbl_8048A698 + 0xC;

    for (i = 0; i < lbl_8048A698[2]; i++, e += 0x4C) {
        if (M2C_FIELD(e, s32 *, 0) == 0) {
            return e;
        }
    }
    return NULL;
}

void fn_80287D44(s32 *arg0) {
    extern s32 lbl_8048A570[];

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A570[0] -= 1;
    }
}

void fn_80287D68(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, s32, s32, s32);
    s32 a;
    s32 b;
    s32 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, s32, s32, s32), 0x18);
    a = M2C_FIELD(arg0, s32 *, 8);
    b = M2C_FIELD(arg0, s32 *, 0xC);
    c = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r12 != NULL) {
        temp_r12(a, b, c, arg2);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void fn_80287DC0(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, u8, u8, u8), 0x1C);
    a = M2C_FIELD(arg0, u8 *, 0x14);
    b = M2C_FIELD(arg0, u8 *, 0x15);
    c = M2C_FIELD(arg0, u8 *, 0x16);
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

void fn_80287DEC(void *arg0, s32 arg1, s32 arg2) {
    void (*temp_r12)(s32, u8, u8, u8);
    u8 a;
    u8 b;
    u8 c;

    temp_r12 = M2C_FIELD(arg0, void (**)(s32, u8, u8, u8), 0x20);
    a = M2C_FIELD(arg0, u8 *, 0x14);
    b = M2C_FIELD(arg0, u8 *, 0x15);
    c = M2C_FIELD(arg0, u8 *, 0x16);
    if (temp_r12 != NULL) {
        temp_r12(arg2, a, b, c);
    }
}

s32 fn_80287E18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4);
}

void fn_80287E20(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8048A698[];

    memset(lbl_8048A698, 0, 0x26C);
    lbl_8048A698[2] = 8;
    lbl_8048A698[1] = 0;
}

void fn_80287E6C(void) {

}

u8 *fn_80287E70(void) {
    extern s32 lbl_8048A698[];
    extern const f32 lbl_803D2500[];
    u8 *e = fn_80287E70_FindFree();

    if (e != NULL) {
        M2C_FIELD(e, f32 *, 0x3C) = lbl_803D2500[0];
        M2C_FIELD(e, f32 *, 0x40) = lbl_803D2500[0];
        M2C_FIELD(e, s32 *, 0x44) = 0;
        M2C_FIELD(e, s32 *, 0x48) = 0;
        M2C_FIELD(e, s32 *, 0x4) = 0;
        lbl_8048A698[0]++;
        M2C_FIELD(e, s32 *, 0) = 1;
    }
    return e;
}

void fn_80287EEC(s32 *arg0) {
    extern s32 lbl_8048A698[];

    if (arg0 != NULL) {
        *arg0 = 0;
        lbl_8048A698[0] -= 1;
    }
}

void fn_80287F10(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_80287F24();
    M2C_FIELD(arg0, s32 *, 8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = arg2;
    fn_80287F24();
}

void fn_80289068(void) {
    void fn_80289070();
    fn_80289070();
}

void fn_8028906C(void) {
    void fn_8028909C();
    fn_8028909C();
}

void fn_80289070(void) {
    extern s32 lbl_8048A908[];
    extern u8 lbl_803D2730[];
    extern u8 *lbl_8048A90C[];

    if (lbl_8048A908[0] < 1) {
        lbl_8048A90C[0] = lbl_803D2730;
        lbl_8048A908[0] += 1;
    }
}

void fn_8028909C(void) {
    extern s32 lbl_8048A908[];

    if (lbl_8048A908[0] > 0) {
        lbl_8048A908[0] -= 1;
    }
}

s32 fn_802890B8(void *arg0, s32 arg1) {
    s32 fn_8021C64C(void *, s8 *, s32);
    extern s8 lbl_803D2764[];
    if (arg0 == NULL || arg1 < 0) {
        return 0;
    }
    return fn_8021C64C((u8 *)arg0 + 0x12, lbl_803D2764 + 0x15, 1) == 0;
}

s32 fn_8028910C(void *arg0, s32 arg1) {
    s32 fn_8021C64C(void *, s8 *, s32);
    extern s8 lbl_803D2764[];
    if (arg0 == NULL || arg1 < 0) {
        return 0;
    }
    return fn_8021C64C((u8 *)arg0 + 0x13, lbl_803D2764 + 0x17, 1) == 0;
}

#pragma use_lmw_stmw on
void fn_80289160(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    M2C_UNK fn_8021864C(void *, void *, s32);
    extern s8 lbl_803D2764[];
    s32 i;
    s32 p;

    p = arg0;
    *arg2 = 0;
    *arg3 = 0;
    if (arg0 == 0 || arg1 <= 0) {
        return;
    }
    for (i = 0; i < arg1; i++) {
        if (fn_8021864C((void *)p, lbl_803D2764 + 0x1F, 1) == 0 && fn_8021864C((void *)p, lbl_803D2764, 8) == 0) {
            *arg2 = p;
            *arg3 = p == 0 ? 0 : 0x23;
        }
        p++;
    }
}
#pragma use_lmw_stmw reset

void *fn_80289220(void) {
    extern char lbl_803D2788[];
    extern char lbl_804155C8[];
    extern void *lbl_805700E8;
    lbl_805700E8 = lbl_803D2788;
    return lbl_804155C8;
}

void *fn_80289238(void) {
    extern u8 lbl_80415630[720];

    return &lbl_80415630;
}

void fn_80289244(void) {
    void fn_8028B868(void);
    fn_8028B868();
}

void fn_80289248(void) {

}

void fn_8028924C(void) {
    M2C_UNK fn_8028B8B8();
    fn_8028B8B8();
}

void fn_80289250(void) {
    M2C_UNK fn_8028B730();
    fn_8028B730();
}

void fn_80289254(void) {
    M2C_UNK fn_8028B7AC();
    fn_8028B7AC();
}

s32 fn_80289258(s32 arg0, s32 arg1, s32 arg2) {
    s32 fn_8028AEDC(s32, s32, s32);
    s32 var_r5;

    switch (arg2) {
    case 0:
        var_r5 = 0;
        goto call;
    case 1:
        var_r5 = 1;
        goto call;
    case 2:
        var_r5 = 2;
        goto call;
    default:
        return -0xCD;
    call:
        return fn_8028AEDC(arg0, arg1, var_r5);
    }
}

void fn_80289298(void) {

}

void fn_8028929C(void) {
    M2C_UNK fn_8028B004();
    fn_8028B004();
}

void fn_802892A0(void) {
    M2C_UNK fn_8028B7E0();
    fn_8028B7E0();
}

void fn_802892A4(void) {
    M2C_UNK fn_8028B834();
    fn_8028B834();
}

s32 fn_802892A8(void) {
    s32 fn_8028B884();
    s32 temp_r3;

    temp_r3 = fn_8028B884();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

void fn_80289300(void) {
    M2C_UNK fn_8028B99C();
    fn_8028B99C();
}

void fn_80289304(void) {
    M2C_UNK fn_8028B330();
    fn_8028B330();
}

s32 fn_80289308(void) {
    s32 fn_8028AE48();
    s32 temp_r3;

    temp_r3 = fn_8028AE48();
    return (s32) (-temp_r3 | temp_r3) >> 0x1F;
}

void fn_80289334(void) {
    M2C_UNK fn_8028BB6C();
    fn_8028BB6C();
}

s32 fn_80289338(void) {
    return 0;
}

void fn_80289340(void) {
    M2C_UNK fn_8028BAE4();
    fn_8028BAE4();
}

void fn_80289344(void) {
    M2C_UNK fn_8028B924();
    fn_8028B924();
}

s32 fn_802896A0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg1, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0x10);
    M2C_FIELD(arg1, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 0x11);
    M2C_FIELD(arg1, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0x12);
    M2C_FIELD(arg1, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 0x13);
    M2C_FIELD(arg1, u8 *, 8) = (u8) M2C_FIELD(arg0, u8 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
    return 0;
}

#pragma dont_inline on
s32 fn_802897BC(s32 *arg0, void *arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    s32 fn_80289B5C(s32 *, void *);
    s32 temp;

    memset(arg1, 0, 0x2C);
    temp = *arg0;
    if (temp == 0x43494D46) {
        return fn_80289B5C(arg0, arg1);
    }
    if (temp == 0x5A4F4E45) {
        return fn_802896A0(arg0, arg1);
    }
    return -2;
}

s32 fn_80289B00(void *arg0, void *arg1) {
    s32 fn_80289A10();
    extern s32 lbl_805700F0;
    extern s32 lbl_805700F4;
    extern s32 lbl_805700F8;
    extern s32 lbl_805700FC;
    s32 result;

    lbl_805700FC = 0;
    lbl_805700F8 = 0;
    lbl_805700F4 = 0;
    lbl_805700F0 = 0;
    result = fn_80289A10();
    if (result != 0) {
        return result;
    }
    M2C_FIELD(arg1, s32 *, 0x70) = 0;
    return 0;
}

void fn_80289CB0(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8023E004(s32, s32, s32);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2868[24];
    s32 mode;

    switch (arg2) {
    case 0:
        mode = 0;
        break;
    case 1:
        mode = 1;
        break;
    case 2:
        mode = 2;
        break;
    default:
        fn_8028FD98(lbl_803D2868, 0x8A, lbl_803D2868 + 0xB, 0, -100);
        return;
    }
    fn_8023E004(arg0, arg1, mode);
}

#pragma dont_inline reset
void fn_80289D04(void) {
    M2C_UNK fn_8023DF44();
    fn_8023DF44();
}

void fn_80289D08(void) {
    M2C_UNK fn_8023E0C4();
    fn_8023E0C4();
}

void fn_80289D0C(void *arg0) {
    fn_8023E184(arg0);
}

s32 fn_80289D10(void) {
    s32 fn_8023E278();
    s32 temp_r3;

    temp_r3 = fn_8023E278();
    switch (temp_r3) {                              /* irregular */
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 3;
    }
}

void fn_80289D68(void) {
    M2C_UNK fn_8023E6C0();
    fn_8023E6C0();
}

void fn_80289D6C(void) {
    M2C_UNK fn_8023E780();
    fn_8023E780();
}

s64 fn_80289D70(void) {
    s32 fn_8023E780();

    return fn_8023E780();
}

void fn_80289D98(void) {
    void fn_8023E210(void);

    fn_8023E210();
    fn_80292FDC();
}

void fn_80289DBC(void) {
    M2C_UNK fn_8023ECFC();
    fn_8023ECFC();
}

void *fn_80289DC0(void) {
    extern u8 lbl_803D27F8[720];

    return &lbl_803D27F8;
}

#pragma opt_prologue on
#pragma optimization_level 3
#pragma use_lmw_stmw on
s32 fn_8028A230(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_80289F34(s32, s32, s32, s32, s32);
    s32 fn_80291BC8();
    void fn_80291C14(void);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = fn_80291BC8();
    if (temp_r3 != 0) {
        fn_80291C14();
        return temp_r3;
    }
    temp_r31 = fn_80289F34(arg0, arg1, arg2, arg3, arg4);
    fn_80291C14();
    return temp_r31;
}

s32 fn_8028A7C8(s32 arg0, s32 arg1, void *arg2) {
    s32 fn_8028A560(s32, s32, void *);
    s32 fn_8028A3D0(s32, s32, void *);

    if (arg2 == NULL) {
        return 0;
    }
    if (M2C_FIELD(arg2, s32 *, 4) == 0) {
        return fn_8028A560(arg0, arg1, arg2);
    }
    return fn_8028A3D0(arg0, arg1, arg2);
}

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw on
s32 fn_8028AA5C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 fn_8028A7F0(s32, s32, s32, s32, s32);
    s32 fn_80291BC8();
    void fn_80291C14(void);
    s32 temp_r31;
    s32 temp_r3;

    temp_r3 = fn_80291BC8();
    if (temp_r3 != 0) {
        fn_80291C14();
        return temp_r3;
    }
    temp_r31 = fn_8028A7F0(arg0, arg1, arg2, arg3, arg4);
    fn_80291C14();
    return temp_r31;
}

void fn_8028ABDC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_80290094(s32, s32, s32 *, s32 *);
    s32 spC;
    s32 sp8;
    u32 size;

    fn_80290094(arg4, arg5, &spC, &sp8);
    if (arg0 != NULL) {
        M2C_FIELD(arg0, s16 *, 0x34) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 0x10) = arg2;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        size = sp8;
        M2C_FIELD(arg0, u32 *, 0) = size;
        M2C_FIELD(arg0, s32 *, 4) = spC;
        M2C_FIELD(arg0, u32 *, 0x18) = (size + 0x7FF) >> 11;
        M2C_FIELD(arg0, s32 **, 0x1C) = arg6;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        M2C_FIELD(arg0, s16 *, 0x3A) = 0;
    }
}

void *fn_8028AC9C(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 *arg6) {
    void fn_8028ABDC();

    if (arg0 == NULL || arg6 == NULL) {
        return NULL;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 0) {
        return NULL;
    }
    if (*arg6 == 0) {
        return NULL;
    }
    fn_8028ABDC(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
    return arg0;
}

#pragma use_lmw_stmw reset

void *fn_8028AD0C(void *arg0) {
    void fn_8028ABDC();
    if (arg0 == NULL) {
        return NULL;
    }
    if ((s16) M2C_FIELD(arg0, s16 *, 0x36) == 1) {
        return NULL;
    }
    fn_8028ABDC();
    return arg0;
}

void *fn_8028AD60(void *arg0, s32 arg1) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);

    if (arg0 == NULL) {
        return NULL;
    }
    if (arg1 < 0) {
        return NULL;
    }
    memset(arg0, 0, 0x48);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    return arg0;
}

s32 fn_8028ADD4(void *arg0, u32 arg1) {
    u32 *p;
    u8 *owner;
    u8 *entry;
    s32 count;
    s32 i;

    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 == 0) {
        arg1 = *M2C_FIELD(arg0, u32 **, 0x1C);
    }
    owner = M2C_FIELD(arg0, u8 **, 8);
    count = M2C_FIELD(owner, s32 *, 4);
    entry = owner + 0x108C;
    for (i = 0; i < count; i++) {
        if (M2C_FIELD(entry, s16 *, 0x36) == 1) {
            p = M2C_FIELD(entry, u32 **, 0x1C);
            if (p == NULL) {
                continue;
            }
            if (*p == arg1) {
                return 1;
            }
        }
        entry += 0x3C;
    }
    return 0;
}

M2C_UNK fn_8028AE48(s32 arg0) {
    M2C_UNK fn_8028BA38(s32, M2C_UNK, M2C_UNK);
    void fn_8028FE80(void);

    fn_8028FE80();
    fn_8028BA38(arg0, 0, 0);
}

#pragma dont_inline on
void fn_8028AE84(void *arg0) {
    M2C_UNK fn_8028B3C0();
    if ((arg0 != NULL) && ((s16) M2C_FIELD(arg0, s16 *, 0x34) != 0)) {
        if ((s16) M2C_FIELD(arg0, s16 *, 0x38) == 2) {
            fn_8028B3C0();
        }
        M2C_FIELD(arg0, s16 *, 0x34) = 0;
        M2C_FIELD(arg0, s16 *, 0x36) = 0;
    }
}

s32 fn_8028B004(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x15C, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        return fn_8028FD98(lbl_803D28B0, 0x15F, lbl_803D28B0 + 0x22, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x14);
}

s32 fn_8028B2B4(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x1CF, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        fn_8028FD98(lbl_803D28B0, 0x1D3, lbl_803D28B0 + 0xA, 0, -0x65);
        return 3;
    }
    return M2C_FIELD(arg0, s16 *, 0x38);
}

s32 fn_8028B330(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    void fn_8028FE80();
    extern const char lbl_803D28B0[];

    fn_8028FE80();
    if (arg0 == NULL) {
        return fn_8028FD98(lbl_803D28B0, 0x1E5, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) == 0) {
        return fn_8028FD98(lbl_803D28B0, 0x1E8, lbl_803D28B0 + 0x38, 0, -0x65);
    }
    return M2C_FIELD(arg0, s32 *, 0x28) + (M2C_FIELD(arg0, s32 *, 0x24) << 11);
}

s32 fn_8028B4C8(void *arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D28B0[];
    void *temp;

    if (arg0 == NULL) {
        fn_8028FD98(lbl_803D28B0, 0x24D, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x34) != 1) {
        fn_8028FD98(lbl_803D28B0, 0x252, lbl_803D28B0 + 0x8F, 0, -0x65);
        return 0;
    }
    temp = M2C_FIELD(M2C_FIELD(arg0, void **, 0x8), void **, 0x38);
    return M2C_FIELD(temp, s32 (**)(s32, void *), 0x3C)(*M2C_FIELD(arg0, s32 **, 0x1C), temp);
}

s32 fn_8028B55C(s32 arg0) {
    extern const u8 lbl_803D2AEC[];
    extern const void *lbl_80570100;
    const void *table = lbl_803D2AEC;

    lbl_80570100 = table;
    return M2C_FIELD(table, s32 (**)(s32), 0xC)(arg0);
}

void fn_8028B574(void) {
    void fn_8028FE80(void);
    extern const void *lbl_80570100;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x10)();
        lbl_80570100 = NULL;
    }
}

s32 fn_8028B5B4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x18)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0xA3, lbl_803D2958 + 0x1D, 0, -0xCB);
}

void fn_8028B660(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x1C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xB2, lbl_803D2958 + 0x2C, 0, -0xCB);
}

void fn_8028B6C8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x20)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0xC1, lbl_803D2958 + 0x3B, 0, -0xCB);
}

s32 fn_8028B730(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32), 0x28)(arg0, arg1);
    }
    fn_8028FD98(lbl_803D2958, 0xE0, lbl_803D2958 + 0x5F, 0, -0xCB);
    return 0;
}

#pragma dont_inline off

M2C_UNK fn_8028B7AC(void *arg0) {
    void fn_8028FE80(void);
    void fn_8028AE84(void *);

    fn_8028FE80();
    fn_8028AE84(arg0);
}

M2C_UNK fn_8028B7E0(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_8028B088(s32, s32, s32);

    fn_8028FE80();
    fn_8028B088(arg0, arg1, arg2);
}

M2C_UNK fn_8028B834(void *arg0) {
    void fn_8028FE80(void);
    M2C_UNK fn_8028B3C0();

    fn_8028FE80();
    fn_8028B3C0(arg0);
}

void fn_8028B868(void) {
    extern const void *lbl_80570100;

    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(void), 0x30)();
    }
}

M2C_UNK fn_8028B884(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B2B4(void *);

    fn_8028FE80();
    fn_8028B2B4(arg0);
}

M2C_UNK fn_8028B8B8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, 0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x13A, lbl_803D2958 + 0x78, 0, -0xCB);
}

M2C_UNK fn_8028B924(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x34)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x15A, lbl_803D2958 + 0x78, 0, -0xCB);
}

s32 fn_8028B99C(void) {
    void fn_8028FE80(void);

    fn_8028FE80();
    return 0x800;
}

void fn_8028B9C0(s32 arg0, s32 arg1) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32, s32), 0x38)(arg0, arg1);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x183, lbl_803D2958 + 0x9A, 0, -0xCB);
}

s32 fn_8028BA38(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    M2C_UNK fn_80292F18();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];
    s32 i;
    s32 ret;

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        ret = M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x3C)(arg0, arg1, arg2);
        if (ret != 0) {
            for (i = 0; i < 2; i++) {
                fn_80292F18();
            }
        }
        return ret;
    }
    return fn_8028FD98(lbl_803D2958, 0x199, lbl_803D2958 + 0xAC, 0, -0xCB);
}

M2C_UNK fn_8028BAE4(s32 arg0, s32 arg1, s32 arg2) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32, s32, s32), 0x50)(arg0, arg1, arg2);
    }
    return fn_8028FD98(lbl_803D2958, 0x1C7, lbl_803D2958 + 0xD4, 0, -0xCB);
}

s32 fn_8028BB6C(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        return M2C_FIELD(lbl_80570100, s32 (**)(s32), 0x48)(arg0);
    }
    fn_8028FD98(lbl_803D2958, 0x1D6, lbl_803D2958 + 0xE3, 0, -0xCB);
    return 0;
}

void fn_8028BBD8(s32 arg0) {
    void fn_8028FE80(void);
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const void *lbl_80570100;
    extern const char lbl_803D2958[];

    fn_8028FE80();
    if (lbl_80570100 != NULL) {
        M2C_FIELD(lbl_80570100, void (**)(s32), 0x4C)(arg0);
        return;
    }
    fn_8028FD98(lbl_803D2958, 0x1E6, lbl_803D2958 + 0xF4, 0, -0xCB);
}

M2C_UNK fn_8028BC40(void *arg0) {
    void fn_8028FE80(void);
    s32 fn_8028B4C8(void *);

    fn_8028FE80();
    fn_8028B4C8(arg0);
}

void fn_8028C410(s32 arg0) {
    M2C_UNK fn_8028B55C(s32);
    extern const char lbl_803D2A98[];
    extern const void *lbl_80570118;
    extern const void *lbl_8057011C;
    extern s32 lbl_8057010C;

    lbl_80570118 = lbl_803D2A98;
    lbl_8057011C = lbl_803D2A98;
    lbl_8057010C = 0;
    fn_8028B55C(arg0);
}

u8 *fn_8028D954(void) {
    extern void *lbl_80570108;
    u8 *p;

    p = M2C_FIELD(lbl_80570108, u8 **, 0x2C);
    if (p == NULL) {
        return NULL;
    }
    return p + 0x16;
}

void fn_8028E498(void) {
    M2C_UNK memset(void *, M2C_UNK, M2C_UNK);
    extern s32 lbl_8048AA10[];
    extern void *lbl_80570108;

    memset(lbl_8048AA10, 0, 0x10);
    lbl_8048AA10[2] = M2C_FIELD(lbl_80570108, s32 *, 0x14);
}

s64 fn_8028E6AC(s32 arg0, s32 arg1) {
    s32 fn_8028E734(s32, s32, u32 **);
    u32 *p;
    s32 ret;
    s64 val;

    p = NULL;
    ret = fn_8028E734(arg0, arg1, &p);
    if (ret != 0) {
        return ret;
    }
    val = p[1];
    val <<= 32;
    val += p[0];
    if (val < 0) {
        val = 0x7FFFFFFFFFFFFFFFLL;
    }
    return val;
}

void fn_8028F994(s32 arg0, s32 arg1) {
    extern void *lbl_80570108;
    if ((void *) lbl_80570108 != NULL) {
        M2C_FIELD(lbl_80570108, s32 *, 0x40) = arg0;
        M2C_FIELD(lbl_80570108, s32 *, 0x44) = arg1;
    }
}

void fn_8028FD70(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x14) + 1);
}

void fn_8028FD84(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x1C);
    M2C_FIELD(temp_r4, s16 *, 0x14) = (s16) (M2C_FIELD(temp_r4, s16 *, 0x14) - 1);
}

void fn_8028FE80(void) {
    extern s32 lbl_8057010C;
    lbl_8057010C = 0;
}

void fn_8028FE8C(u8 *arg0) {
    u32 strlen(s8 *);
    s32 n;
    s32 i;
    u8 c;

    if (arg0 != NULL) {
        n = strlen((s8 *) arg0) + 1;
        for (i = 0; i < n; i++) {
            c = *arg0;
            if ((u8) (c - 0x61) <= 0x19U) {
                *arg0 = c - 0x20;
            }
            arg0++;
        }
    }
}

void fn_80290094(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg3 = arg1;
    *arg2 = arg0;
}

void fn_802900A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_80292B24(s32, s32, M2C_UNK, s32, s32, M2C_UNK);
    fn_80292B24(arg1, arg2 << 0xB, 0x800, arg3, arg0 + 0x24, 8);
}

s32 fn_80290738(s32 arg0, s32 arg1, s32 *arg2) {
    extern void *lbl_80570108;

    switch (arg1) {
    case 0:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 0x400) == 0x400) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 1:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 1) == 1) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    case 2:
        if ((M2C_FIELD(lbl_80570108, u32 *, 0x18) & 2) == 2) {
            *arg2 = 1;
        } else {
            *arg2 = 0;
        }
        break;
    default:
        return -100;
    }
    return 0;
}

s32 fn_80290EFC(void) {
    return 0;
}

void fn_80290F04(void) {

}

s32 fn_80290F08(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32, s32, s32), 0x18);
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xA2, lbl_803D2DD8 + 0xB, 0, -0xCB);
}

s32 fn_80290F44(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x1C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xB1, lbl_803D2DD8 + 0x13, 0, -0xCB);
}

s32 fn_80290F80(s32 arg0, s32 arg1, s32 arg2) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32, s32, s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32, s32, s32), 0x20);
        if (cb != NULL) {
            return cb(arg0, arg1, arg2);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xBF, lbl_803D2DD8 + 0x1B, 0, -0xCB);
}

void fn_80290FBC(s32 arg0) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, void (**)(s32), 0x28);
        if (cb != NULL) {
            cb(arg0);
        }
    }
}

void fn_80290FE0(void) {
    extern s32 lbl_80570120;
    void (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, void (**)(s32), 0);
        if (cb != NULL) {
            cb(lbl_80570120);
        }
    }
}

s32 fn_80291004(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x2C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    fn_8028FD98(lbl_803D2DD8, 0xE7, lbl_803D2DD8 + 0x24, 0, -0xCB);
    return 3;
}

s32 fn_80291064(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x30);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0xF6, lbl_803D2DD8 + 0x2F, 0, -0xCB);
}

s32 fn_802910A0(s32 arg0) {
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x38);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
}

s64 fn_802910DC(s32 arg0) {
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern s32 lbl_80570120;
    extern const char lbl_803D2DD8[];
    s32 (*cb)(s32);
    s32 ret;
    s64 pos;

    if (lbl_80570120 != 0 && (cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x38)) != NULL) {
        ret = cb(arg0);
    } else {
        ret = fn_8028FD98(lbl_803D2DD8, 0x104, lbl_803D2DD8 + 0x3C, 0, -0xCB);
    }
    pos = ret;
    if (pos >= 0) {
        return pos;
    }
    return fn_8028FD98(lbl_803D2DD8, 0x123, lbl_803D2DD8 + 0x48, 0, -0xCB);
}

s32 fn_80291B9C(s32 arg0) {
    extern s32 lbl_80570120;
    s32 (*cb)(s32);

    if (lbl_80570120 != 0) {
        cb = M2C_FIELD(lbl_80570120, s32 (**)(s32), 0x6C);
        if (cb != NULL) {
            return cb(arg0);
        }
    }
    return 1;
}

void fn_80291BC4(void) {
    M2C_UNK fn_80292F18();
    fn_80292F18();
}

s32 fn_80291BC8(void) {
    s32 fn_80292EF0();
    s32 fn_8028FD98(const char *, s32, const char *, s32, s32);
    extern const char lbl_803D2DD8[];

    if (fn_80292EF0() != 1) {
        return fn_8028FD98(lbl_803D2DD8, 0x1BC, lbl_803D2DD8 + 0x88, 0, -0xCA);
    }
    return 0;
}

void fn_80291C14(void) {
    M2C_UNK fn_80292F14();
    fn_80292F14();
}

void fn_80291C18(void) {
    M2C_UNK fn_80292EE8();
    fn_80292EE8();
}

void fn_80291C1C(void) {
    M2C_UNK fn_80292EEC();
    fn_80292EEC();
}

void fn_80291C20(s32 arg0) {
    extern s32 lbl_80570120;
    lbl_80570120 = arg0;
}

void *fn_80291C28(void) {
    extern u8 lbl_803D2D98[720];

    return &lbl_803D2D98;
}

void fn_802923D8(void *arg0, u8 *dst) {
    u8 *a = M2C_FIELD(arg0, u8 **, 0);
    u8 *b = M2C_FIELD(arg0, u8 **, 4);
    s32 n = 8;

    while (n > 0) {
        if (a == NULL || b == NULL) {
            *dst++ = 0;
            n--;
        } else {
            n -= 2;
            *dst++ = *a++;
            *dst++ = *b++;
        }
    }
}

void fn_802929BC(void) {
    extern u8 lbl_803D2E70[];
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    extern u8 *lbl_80570130;

    lbl_80570130 = lbl_803D2E70;
    lbl_8057012C += 1;
    if (lbl_8057012C == 1) {
        lbl_80570128 += 1;
    }
}

void fn_802929EC(void) {
    extern s32 lbl_80570128;
    extern s32 lbl_8057012C;
    s32 temp_r0;

    temp_r0 = lbl_8057012C - 1;
    lbl_8057012C = temp_r0;
    if (temp_r0 == 0) {
        lbl_80570128 -= 1;
    }
}

s32 fn_80292B24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 fn_80292680(s32, s32, s32, s32, s32, s32);

    if (arg0 == 0 || arg1 < 0 || arg2 < 0 || arg3 < 0 || arg4 == 0 || arg5 < 0) {
        return -100;
    }
    return fn_80292680(arg0, arg1, arg2, arg3, arg4, arg5);
}

void fn_80292B64(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 7) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 6) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 1));
}

void fn_80292BC8(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 3) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 1) ^ M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292C2C(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 7) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 6) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 7) = (u8) M2C_FIELD(arg0, u8 *, 4);
}

void fn_80292C90(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292CF4(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 0) + M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 2) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 6) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 5);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 2));
}

void fn_80292D58(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 7) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 4);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292DBC(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s8 *, 0) = (s8) (M2C_FIELD(arg0, u8 *, 3) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, u8 *, 1) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 2) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 5) = (s8) (M2C_FIELD(arg0, u8 *, 5) ^ M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 3));
}

void fn_80292E20(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 4) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 1) + M2C_FIELD(arg1, u8 *, 2));
    M2C_FIELD(arg2, u8 *, 4) = (u8) M2C_FIELD(arg0, u8 *, 0);
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg2, s8 *, 6) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 6) ^ M2C_FIELD(arg1, u8 *, 0));
}

void fn_80292E84(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, u8 *, 0) = (u8) M2C_FIELD(arg0, u8 *, 3);
    M2C_FIELD(arg2, s8 *, 1) = (s8) (M2C_FIELD(arg0, u8 *, 0) ^ M2C_FIELD(arg1, u8 *, 1));
    M2C_FIELD(arg2, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 6);
    M2C_FIELD(arg2, s8 *, 3) = (s8) (M2C_FIELD(arg0, u8 *, 4) + M2C_FIELD(arg1, u8 *, 0));
    M2C_FIELD(arg2, s8 *, 4) = (s8) (M2C_FIELD(arg0, u8 *, 2) ^ M2C_FIELD(arg1, u8 *, 3));
    M2C_FIELD(arg2, u8 *, 5) = (u8) M2C_FIELD(arg0, u8 *, 7);
    M2C_FIELD(arg2, u8 *, 6) = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg2, s8 *, 7) = (s8) (M2C_FIELD(arg0, u8 *, 5) + M2C_FIELD(arg1, u8 *, 2));
}

M2C_UNK fn_80292EE8(void) {
    M2C_UNK fn_80244D08();

    return fn_80244D08();
}

M2C_UNK fn_80292EEC(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

s32 fn_80292EF0(void) {
    M2C_UNK fn_80244D08();
    fn_80244D08();
    return 1;
}

M2C_UNK fn_80292F14(void) {
    M2C_UNK fn_80244D70();

    return fn_80244D70();
}

#pragma dont_inline on
void fn_80292FDC(void) {

}

void fn_80292FE0(s32 arg0, s32 arg1, ...) {
    va_list ap;

    __builtin_va_info(&ap);
}

s32 fn_80293048(void *arg0) {
    s32 OSDisableInterrupts(void);
    M2C_UNK OSRestoreInterrupts(s32);
    s32 level;
    s32 count;
    u16 n;
    s32 ret;

    level = OSDisableInterrupts();
    count = M2C_FIELD(arg0, u16 *, 0xC) - M2C_FIELD(arg0, u16 *, 0x10);
    if (count < 0) {
        count += M2C_FIELD(arg0, u16 *, 6);
    }
    n = count;
    if (M2C_FIELD(arg0, u16 *, 0xE) != 0) {
        n++;
    }
    ret = M2C_FIELD(arg0, s32 *, 0x14) + n;
    OSRestoreInterrupts(level);
    return ret;
}

#pragma dont_inline off

void fn_80293250(void) {
    extern void *lbl_8057013C;
    if ((void *) lbl_8057013C != NULL) {
        M2C_FIELD(lbl_8057013C, s8 *, 0x22) = 0;
    }
}

