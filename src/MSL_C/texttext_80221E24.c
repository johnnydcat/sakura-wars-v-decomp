/* Functions from 0x80221E24 to 0x802221A8, a part of texttext_80221E24.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
typedef struct PowData21610 { f64 bp[2], dp_h[2], dp_l[2]; } PowData21610;

#pragma push
#pragma sdata_threshold 0
extern f32 lbl_8056F5A4;
#pragma pop
extern f64 lbl_8040B780[8];
f64 fn_80223FFC(f64,f64);
f64 pow(f64,f64);
#include "stdarg.h"
typedef u16 wchar_t;
extern u8 *lbl_8040B7C0[];


extern const char lbl_803C9778[];
extern const f64 lbl_803CA3C8[2];
s32 fn_80218968(f64);
s32 fn_80218980(f64);
f64 fn_80224240(f64, s32 *);
f64 fn_802242C8(f64, s32);
void fn_802166B8(void *, s32);
extern u8 _current_locale[72];
static inline s32 MslCtypeUpper(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return c;
    return M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u8 **, 0xC)[c];
}
static inline s32 MslIsDigit(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u16 **, 8)[c] & 0x8;
}
static inline s32 MslIsSpace(s32 c) {
    s32 outside=1;
    if((u32)c<=255)outside=0;
    if(outside)return 0;
    return M2C_FIELD(M2C_FIELD(_current_locale,u8**,0x38),u16**,8)[c]&0x100;
}
static inline s32 MslIsUpper(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u16 **, 8)[c] & 0x200;
}
static inline s32 MslIsXDigit(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u16 **, 8)[c] & 0x400;
}
static inline s32 MslIsAlpha(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u16 **, 8)[c] & 1;
}
static inline s32 MslWIsUpper(u16 c) {
    s32 flag;
    if ((u32)c >= 0x100)
        flag = 0;
    else
        flag = M2C_FIELD(M2C_FIELD(_current_locale, u8 **, 0x38), u16 **, 0x14)[c] & 0x200;
    return flag;
}
struct decimal;
void fn_80216344(struct decimal *, const struct decimal *, const struct decimal *);
u64 fn_80215FCC(f64);
#pragma function_align 4
#pragma push
#pragma sdata_threshold 0
#pragma sbss_threshold 0
#pragma pop
void fn_80292FDC(void);
typedef struct wprint_format {
    u8 justification_options;
    u8 sign_options;
    u8 precision_specified;
    u8 alternate_form;
    u8 argument_options;
    u16 conversion_char;
    s32 field_width;
    s32 precision;
} wprint_format;
typedef struct print_format {
    u8 justification_options;
    u8 sign_options;
    u8 precision_specified;
    u8 alternate_form;
    u8 argument_options;
    u8 conversion_char;
    u8 unk6, unk7;
    s32 field_width;
    s32 precision;
} print_format;
typedef struct scan_format {
    u8 suppress;
    u8 field_width_specified;
    u8 argument_options;
    u8 conversion_char;
    s32 field_width;
    u8 set[32];
} scan_format;
extern const scan_format lbl_803C9D88;
static inline s32 countTrailingBits(u32 value) {
    return 32 - __cntlzw((value - 1) & ~value);
}
static inline s32 __count_trailing_zero(f64 x) {
    union { f64 d; u32 w[2]; } bits;
    u32 high;
    u32 low;
    bits.d = x;
    high = bits.w[0] | 0x100000;
    low = bits.w[1];
    {
        s32 t = countTrailingBits(low);
        if (low == 0) return countTrailingBits(high) + 32;
        return t;
    }
}
typedef struct decimal {
    char sign;
    char unk1;
    s16 exp;
    struct {
        u8 length;
        u8 text[36];
    } sig;
} decimal;
#pragma push
#pragma dont_inline off
static inline void CopyDecimal(decimal *dst, decimal value) { *dst = value; }
static inline decimal ReadDecimal(const decimal *src) { return *src; }
#pragma pop
typedef struct decform {
    char style;
    char unk1;
    s16 digits;
} decform;
static inline int __must_round(const decimal *d, int digits) {
    u8 const *e;
    u8 const *i = d->sig.text + digits;
    if (*i > 5) return 1;
    if (*i < 5) return -1;
    {
        e = d->sig.text + d->sig.length;
        for (i++; i < e; i++) {
            if (*i != 0) return 1;
        }
    }
    if (d->sig.text[digits - 1] & 1) return 1;
    return -1;
}
static inline void __dorounddecup(decimal *d, int digits) {
    u8 *i;
    u8 *b = d->sig.text;
    i = b + digits - 1;
    while (1) {
        if (*i < 9) { (*i)++; break; }
        if (i == b) { *i = 1; d->exp++; break; }
        *i-- = 0;
    }
}
static inline void __rounddec(decimal *d, int digits) {
    if (digits > 0 && digits < d->sig.length) {
        int unkBool = __must_round(d, digits);
        d->sig.length = digits;
        if (unkBool >= 0) __dorounddecup(d, digits);
    }
}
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

u64 __div2u(u64, u64);
u64 __mod2u(u64, u64);
#pragma push
#pragma dont_inline on
void fn_80216268(u8 *d, u64 x);

#pragma push
#pragma dont_inline off
void fn_80216344(decimal *out,const decimal *a,const decimal *b);
#pragma pop

#pragma pop

void fn_802165CC(decimal *d, const char *s, s16 exp);

void fn_802166B8(void *arg0, s32 arg1);

s32 fn_802169D4(u8 *x, u8 *y);

s32 fn_80216AB8(u8 *x, u8 *y);

#pragma push
#pragma global_optimizer on
void fn_80216BB8(decimal *out, const decimal *a, const decimal *b);
#pragma opt_lifetimes off
void fn_80217094(decimal *dst, f64 x);
#pragma opt_lifetimes reset
void fn_802171F8(const decform *f, f64 x, decimal *d);

#pragma cplusplus reset
f64 fn_8021739C(const decimal *src);
void __prep_buffer(MslFile *file);

s32 __flush_buffer(MslFile *file, u32 *bytes_flushed);

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma push
#pragma opt_lifetimes off
u32 __fwrite(const u8 *data, u32 arg1, u32 arg2, MslFile *file);
#pragma pop
#pragma dont_inline reset
#pragma use_lmw_stmw reset
s32 fn_80217ED0(MslFile *file);

#pragma dont_inline on
s32 fn_80217F8C(MslFile *file);
#pragma dont_inline reset
s32 fn_802180C0(MslFile *file);

s32 fn_80218168(MslFile *file);

#pragma push
#pragma dont_inline on
s32 _fseek(MslFile *file,u32 offset,s32 whence);
#pragma pop
#pragma dont_inline on
s32 fn_80218330(u16 *arg0, u8 *arg1, s32 arg2);
#pragma dont_inline reset

s32 fn_80218348(s16 *arg0, u8 *arg1, s32 arg2);

s32 fn_80218394(s8 *arg0, s8 arg1);

#pragma use_lmw_stmw on
u32 fn_802183B0(u16 *dst, s8 *src, u32 n);

#pragma use_lmw_stmw on
u32 wcstombs(u8 *dst, u16 *src, u32 n);

void fn_80218698(void* dst, const void* src, unsigned long n);
void fn_80218754(void* dst, const void* src, unsigned long n);
void fn_802187FC(void* dst, const void* src, unsigned long n);
void fn_802188BC(void* dst, const void* src, unsigned long n);
void* memmove(void* dst, const void* src, unsigned long n);

void * memchr(const void *ptr, s32 ch, u32 count);

void * __memrchr(const void *ptr, s32 ch, u32 count);

#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset

#pragma push
#pragma auto_inline off
M2C_UNK memcmp(void *arg0, void *arg1, s32 arg2);
#pragma pop

#pragma opt_common_subs off
void fn_80218698(void *dst, const void *src, u32 n);
#pragma opt_common_subs reset
void fn_80218754(void *dst, const void *src, u32 n);

void fn_802187FC(void *dst, const void *src, u32 n);

static inline void copy_longs_rev_unaligned_u8(void *dst, const u8 *src, u32 n) {
    u8 *d;
    s32 right_shift;
    s32 left_shift;
    s32 src_offset;
    u32 v2;
    u32 v1;
    u32 count;
    u32 i;

    d = (u8 *) dst + n;
    src += n;
    i = (u32) d & 3;
    if (i != 0) {
        n -= i;
        do {
            *--d = *--src;
        } while (--i != 0);
    }
    left_shift = ((u32) src & 3) << 3;
    src_offset = (u32) src & 3;
    right_shift = 32 - left_shift;
    count = n >> 3;
    src += 4 - src_offset;
    v1 = *(const u32 *) (src -= 4);
    do {
        v2 = ((const u32 *) src)[-1];
        ((u32 *) d)[-1] = (v2 << left_shift) | (v1 >> right_shift);
        v1 = *(const u32 *) (src -= 8);
        *(u32 *) (d -= 8) = (v1 << left_shift) | (v2 >> right_shift);
    } while (--count != 0);
    if (n & 4) {
        v2 = *(const u32 *) (src -= 4);
        *(u32 *) (d -= 4) = (v2 << left_shift) | (v1 >> right_shift);
    }
    n &= 3;
    if (n != 0) {
        const u8 *p = src + src_offset;
        do {
            *--d = *--p;
        } while (--n != 0);
    }
}

void fn_802188BC(void *dst, const void *src, u32 n);

void __stdio_atexit(void);

const char * parse_format_80218A0C(const char *format_string, va_list *arg, print_format *format);

#pragma opt_propagation off
char * long2str(s32 num, char *buff, print_format *format);

#pragma use_lmw_stmw on
char * longlong2str(s64 value, char *buff, print_format *format);

#pragma push
#pragma dont_inline on
char * double2hex(char *buff, print_format formatArg, f64 value);
#pragma pop

#pragma use_lmw_stmw reset

#pragma opt_propagation reset

s32 fn_80218968(f64 x);

s32 fn_80218980(f64 x);

void fn_80219880(u8 *dec, s32 new_length);

#pragma push
#pragma readonly_strings on
#pragma sdata_threshold 0
char * float2str(f64 value, char *buff, print_format format);

extern const char doubleHexStrings[37];
#pragma push
#pragma readonly_strings on
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 __pformatter_8021A144(void *output_fn, void *output_arg, const char *format, va_list arg, s32 check);
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma pop
void * __FileWrite(void *file, const void *buf, u32 size);

s32 __StringWrite(void *ctrl, const void *buf, u32 size);

s32 fn_8021AAB4(const char *format, ...);

s32 vprintf(const char *format, va_list args);

s32 vsnprintf(char *s, u32 n, const char *format, va_list arg);

#pragma push
#pragma auto_inline off
s32 fn_8021AC84(char *s, const char *format, va_list arg);

s32 fn_8021AD08(char *s, u32 n, const char *format, ...);

#pragma use_lmw_stmw on
s32 sprintf(char *s, const char *format, ...);

#pragma push
#pragma opt_pointer_aliasing off
char * fn_8021AED0(const char *s, scan_format *format);
#pragma pop

#pragma push
#pragma auto_inline off
static inline void MslNegateScanUnsigned(scan_format *spec, u64 *number, s32 *value) {
if (spec->argument_options == 7) *number = -*number;
if (spec->argument_options != 7) *value = -*value;
}
#pragma push
#pragma auto_inline off
s32 fn_8021B564(void *reader,void *context,const char *formatArg,va_list args,s32 secure);
#pragma pop

#pragma pop

s32 fn_8021C1FC(void *arg0, s32 arg1, s32 arg2);

s32 fn_8021B564(void *, void *, const char *, va_list, s32);
s32 fn_8021C284(s8 *str, const char *format, ...);

#pragma push
#pragma auto_inline off
M2C_UNK strcpy(void *dst, void *src);

s32 strncpy(s32 dst, s32 src, s32 n);

s32 fn_8021C4B8(void *dst, void *src);

s32 fn_8021C4E4(s32 dst, s32 src, s32 n);

s32 fn_8021C530(u8 *arg0, u8 *arg1);

s32 strncmp(void *str1, s8 *str2, s32 n);

char * strchr(const char *str, int chr);

#pragma pop

u8 * fn_8021C6BC(u8 *str, u8 *pat);

f64 fn_8021C728(s32 arg0, void *arg1, void *arg2, s32 *arg3, s32 *arg4);

void fn_8021DA4C(s32 str);

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
M2C_UNK fn_8021DAA8(s32 base, s32 max_width, void *proc, s32 *ReadProcArg, s32 *chars_scanned, s32 *negative, s32 *overflow);
#define ReadProc ((s32 (*)(void *, s32, s32))proc)
#undef ReadProc
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
u64 fn_8021DEBC(s32 base, s32 max_width, void *proc, void *ReadProcArg, s32 *chars_scanned, s32 *negative, s32 *overflow);
#define ReadProc ((s32 (*)(void *, s32, s32))proc)
#undef ReadProc
#pragma pop

#pragma use_lmw_stmw reset

s32 fn_8021E364(s32 str, s32 *end, s32 base);

s32 fn_8021E40C(s32 str);

M2C_UNK fn_8021E4D0(M2C_UNK arg0, M2C_UNK arg1, u32 arg2);

u16 * fn_8021E4D8(u16 *str, u32 c, s32 n);

const u16 * fn_8021E500(const u16 *format_string, va_list *arg, wprint_format *format);

u16 * fn_8021EA90(s32 num, u16 *buff, wprint_format format);

#pragma use_lmw_stmw on
u16 * fn_8021ECD4(s64 value, u16 *buff, wprint_format *format);

u16 * fn_8021EF90(u16 *buff,wprint_format *format,f64 value);

#pragma use_lmw_stmw reset

void fn_8021F3E4(u8 *dec, s32 new_length);

u16 * fn_8021F50C(u16 *buff, wprint_format *format, f64 value);

#pragma push
#pragma readonly_strings on
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
#pragma dont_inline on
u16 *fn_8021E4D8(u16*,u32,s32);
u32 fn_802183B0(u16*,s8*,u32);
s32 fn_80218330(u16*,u8*,s32);
extern const char lbl_803CA3C0[];
#pragma global_optimizer on
s32 fn_8021FC9C(void *output_fn, void *output_arg, void *format, void *arg, s32 check);
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma pop

void fn_80220628(void *arg0, s32 arg1, u32 arg2);

s32 fn_80220694(u16 *str, u32 max, void *fmt, void *args);

s32 fn_80220720(const u16 *str);

u16 * fn_8022073C(u16 *dst, const u16 *src);

u16 * fn_80220758(u16 *dst, const u16 *src, u32 n);

s32 fn_8022079C(const u16 *s1, const u16 *s2);

u16 * fn_802207D0(u16 *str, u32 c);

s32 fwide(void *file, s32 mode);

s32 fn_80220874(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);

s32 fn_80220944(void);

void __msl_runtime_constraint_violation_s(void);

f64 scalbn(f64 x, s32 arg0);

#pragma fp_contract off
f64 fn_802209A4(f64 x);
#pragma fp_contract reset

f64 fn_80220C70(f64 y, f64 x);

f64 fn_80220EC8(f64 x,f64 y);

#pragma push
#pragma fp_contract off
f64 fn_80221248(f64 x);
#pragma pop

#pragma fp_contract off
f64 fn_802214FC(f64 x);

#pragma push
#pragma fp_contract off
#pragma dont_inline on
f64 __ieee754_pow(f64 x,f64 y);
#pragma pop

#pragma fp_contract off
s32 fn_80221E24(f64 x,f64 *y){

/* two_over_pi, npio2_hw */
extern const s32 lbl_803CA408[66];
extern const s32 lbl_803CA510[32];
s32 fn_802222B8(f64*,f64*,s32,s32,s32,const s32*);
f64 z,tx[3],t,r,w,fn;
s32 hx,ix,n,j,i,e0,nx;
hx=*(s32*)&x;ix=hx&0x7fffffff;
if(ix<=0x3fe921fb){y[0]=x;y[1]=0.0;return 0;}
if(ix<0x4002d97c){
if(hx>0){
z=x-1.5707963267341256;
if(ix!=0x3ff921fb){y[0]=z-6.077100506506192e-11;y[1]=(z-y[0])-6.077100506506192e-11;}
else{z-=6.077100506303966e-11;y[0]=z-2.0222662487959506e-21;y[1]=(z-y[0])-2.0222662487959506e-21;}
return 1;
}else{
z=1.5707963267341256+x;
if(ix!=0x3ff921fb){y[0]=6.077100506506192e-11+z;y[1]=6.077100506506192e-11+(z-y[0]);}
else{z+=6.077100506303966e-11;y[0]=2.0222662487959506e-21+z;y[1]=2.0222662487959506e-21+(z-y[0]);}
return -1;
}}
if(ix<=0x413921fb){
t=__fabs(x);n=(s32)(0.6366197723675814*t+0.5);fn=(f64)n;
r=t-1.5707963267341256*fn;w=6.077100506506192e-11*fn;
if(n<32 && ix!=*(const s32*)((u32)lbl_803CA510+((u32)(n-1)*4)))y[0]=r-w;
else{
j=ix>>20;y[0]=r-w;i=j-((*(u32*)&y[0]>>20)&0x7ff);
if(i>16){
t=r;w=6.077100506303966e-11*fn;r=t-w;w=2.0222662487959506e-21*fn-((t-r)-w);y[0]=r-w;
i=j-((*(u32*)&y[0]>>20)&0x7ff);
if(i>49){t=r;w=2.0222662487111665e-21*fn;r=t-w;w=8.4784276603689e-32*fn-((t-r)-w);y[0]=r-w;}
}}
y[1]=(r-y[0])-w;
if(hx<0){y[0]=-y[0];y[1]=-y[1];return -n;}return n;
}
if(ix>=0x7ff00000){y[0]=y[1]=x-x;return 0;}
e0=(ix>>20)-1046;
((s32*)&z)[1]=((s32*)&x)[1];((s32*)&z)[0]=ix-(e0<<20);
for(i=0;i<2;i++){tx[i]=(f64)(s32)z;z=(z-tx[i])*16777216.0;}
tx[2]=z;nx=3;while(tx[nx-1]==0.0)nx--;
n=fn_802222B8(tx,y,e0,nx,2,lbl_803CA408);
if(hx<0){y[0]=-y[0];y[1]=-y[1];return -n;}return n;
}
#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract off
f64 fn_802221A8(f64 x, f64 y);

#pragma use_lmw_stmw on
long fn_802222B8(double *x, double *y, long e0, long nx, long prec, const long *ipio2);
#pragma use_lmw_stmw reset

#pragma fp_contract reset

#pragma push
#pragma fp_contract off
f64 fn_80223970(f64 x, f64 y, s32 iy);

f64 fn_80223A30(f64 x, f64 y, s32 iy);

f64 fn_80223C80(f64 x);

f64 fn_80223EB0(f64 x);

#pragma pop

f64 fn_80223FFC(f64 x, f64 y);

#pragma push
#pragma dont_inline on
f64 fn_80224028(f64 x);

f64 fn_802240F0(f64 x);

#pragma pop
f64 fn_80224240(f64 x, s32 *eptr);

#pragma push
#pragma dont_inline on
f64 fn_802242C8(f64 x,s32 n);
#pragma pop

#pragma push
#pragma dont_inline on
f64 fn_80224434(f64 x);
#pragma pop
f64 fn_80224500(f64 x);

void fn_80224578(void);

void fn_8022457C(void);

void fn_80224580(void);

void fn_80224584(void);

void fn_80224588(void);

f64 pow(f64 x, f64 y);

#pragma fp_contract off
#pragma global_optimizer reset
f64 fn_80224590(f64 x);
#pragma fp_contract reset
void fn_802247D8(void);

f64 fn_802247DC(f64 x);

s32 fn_802247E0(s8 *arg0, s8 *arg1);

/* defined after the code so the compiler does not fold the table values into literals */
const s32 lbl_803CA408[66] = {0xA2F983, 0x6E4E44, 0x1529FC, 0x2757D1, 0xF534DD, 0xC0DB62, 0x95993C, 0x439041, 0xFE5163, 0xABDEBB, 0xC561B7, 0x246E3A, 0x424DD2, 0xE00649, 0x2EEA09, 0xD1921C, 0xFE1DEB, 0x1CB129, 0xA73EE8, 0x8235F5, 0x2EBB44, 0x84E99C, 0x7026B4, 0x5F7E41, 0x3991D6, 0x398353, 0x39F49C, 0x845F8B, 0xBDF928, 0x3B1FF8, 0x97FFDE, 0x05980F, 0xEF2F11, 0x8B5A0A, 0x6D1F6D, 0x367ECF, 0x27CB09, 0xB74F46, 0x3F669E, 0x5FEA2D, 0x7527BA, 0xC7EBE5, 0xF17B3D, 0x0739F7, 0x8A5292, 0xEA6BFB, 0x5FB11F, 0x8D5D08, 0x560330, 0x46FC7B, 0x6BABF0, 0xCFBC20, 0x9AF436, 0x1DA9E3, 0x91615E, 0xE61B08, 0x659985, 0x5F14A0, 0x68408D, 0xFFD880, 0x4D7327, 0x310606, 0x1556CA, 0x73A8C9, 0x60E27B, 0xC08C6B};
const s32 lbl_803CA510[32] = {0x3FF921FB, 0x400921FB, 0x4012D97C, 0x401921FB, 0x401F6A7A, 0x4022D97C, 0x4025FDBB, 0x402921FB, 0x402C463A, 0x402F6A7A, 0x4031475C, 0x4032D97C, 0x40346B9C, 0x4035FDBB, 0x40378FDB, 0x403921FB, 0x403AB41B, 0x403C463A, 0x403DD85A, 0x403F6A7A, 0x40407E4C, 0x4041475C, 0x4042106C, 0x4042D97C, 0x4043A28C, 0x40446B9C, 0x404534AC, 0x4045FDBB, 0x4046C6CB, 0x40478FDB, 0x404858EB, 0x404921FB};
