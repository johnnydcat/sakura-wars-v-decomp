/* Functions from 0x80221E24 to 0x80224880, split off text_80216158.c around the SDK's original files; the declarations are that file's. */
#include "common.h"
typedef struct PowData21610 { f64 bp[2], dp_h[2], dp_l[2]; } PowData21610;
extern const f64 lbl_80574A68,lbl_80574A70,lbl_80574A78,lbl_80574A80,lbl_80574A88;
#pragma push
#pragma sdata_threshold 0
extern f32 lbl_8056F5A4;
#pragma pop
extern f64 lbl_8040B780[8];
f64 fn_80223FFC(f64,f64);
f64 fn_8022458C(f64,f64);
#include "stdarg.h"
typedef u16 wchar_t;
extern u8 *lbl_8040B7C0[];
extern const f64 lbl_80574AB8;
extern const f64 lbl_80574AE0;
extern const char lbl_803C9778[];
extern const f64 lbl_803CA3C8[2];
s32 fn_80218968(f64);
s32 fn_80218980(f64);
f64 fn_80224240(f64, s32 *);
f64 fn_802242C8(f64, s32);
void fn_802166B8(void *, s32);
extern u8 lbl_8040B970[72];
static inline s32 MslCtypeUpper(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return c;
    return M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u8 **, 0xC)[c];
}
static inline s32 MslIsDigit(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 0x8;
}
static inline s32 MslIsSpace(s32 c) {
    s32 outside=1;
    if((u32)c<=255)outside=0;
    if(outside)return 0;
    return M2C_FIELD(M2C_FIELD(lbl_8040B970,u8**,0x38),u16**,8)[c]&0x100;
}
static inline s32 MslIsUpper(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 0x200;
}
static inline s32 MslIsXDigit(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 0x400;
}
static inline s32 MslIsAlpha(s32 c) {
    s32 outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) return 0;
    return M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 1;
}
static inline s32 MslWIsUpper(u16 c) {
    s32 flag;
    if ((u32)c >= 0x100)
        flag = 0;
    else
        flag = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 0x14)[c] & 0x200;
    return flag;
}
struct decimal;
void fn_80216344(struct decimal *, const struct decimal *, const struct decimal *);
u64 fn_80215FCC(f64);
#pragma function_align 4
static const f64 atanhi[4] = {4.63647609000806093515e-01, 7.85398163397448278999e-01, 9.82793723247329054082e-01, 1.57079632679489655800e+00};
static const f64 atanlo[4] = {2.26987774529616870924e-17, 3.06161699786838301793e-17, 1.39033110312309984516e-17, 6.12323399573676603587e-17};
static const f64 aT[11] = {3.33333333333329318027e-01, -1.99999999998764832476e-01, 1.42857142725034663711e-01, -1.11111104054623557880e-01, 9.09088713343650656196e-02, -7.69187620504482999495e-02, 6.66107313738753120669e-02, -5.83357013379057348645e-02, 4.97687799461593236017e-02, -3.65315727442169155270e-02, 1.62858201153657823623e-02};
#pragma push
#pragma sdata_threshold 0
#pragma sbss_threshold 0
static u32 s_savedInfo[9];
static u8 s_saved28[8];
static u8 s_saved30[0x40];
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
M2C_UNK fn_8021864C(void *arg0, void *arg1, s32 arg2);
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

s32 fn_8021C474(s32 dst, s32 src, s32 n);

s32 fn_8021C4B8(void *dst, void *src);

s32 fn_8021C4E4(s32 dst, s32 src, s32 n);

s32 fn_8021C530(u8 *arg0, u8 *arg1);

s32 fn_8021C64C(void *str1, s8 *str2, s32 n);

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

f64 fn_80220964(f64 x, s32 arg0);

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
const f64 lbl_803CA3D8[6] = { 1.0, 1.5, 0.0, 5.84962487220764160156e-01, 0.0, 1.35003920212974897128e-08 };
f64 __ieee754_pow(f64 x,f64 y);
#pragma pop

#pragma fp_contract off
s32 fn_80221E24(f64 x,f64 *y){
extern const f64 lbl_80574D88,lbl_80574D90,lbl_80574D98,lbl_80574DA0,lbl_80574DA8,lbl_80574DB0,lbl_80574DB8,lbl_80574DC0,lbl_80574DC8,lbl_80574DD0;
extern const s32 lbl_803CA510[],lbl_803CA408[];
s32 fn_802222B8(f64*,f64*,s32,s32,s32,const s32*);
f64 z,tx[3],t,r,w,fn;
s32 hx,ix,n,j,i,e0,nx;
hx=*(s32*)&x;ix=hx&0x7fffffff;
if(ix<=0x3fe921fb){y[0]=x;y[1]=lbl_80574D88;return 0;}
if(ix<0x4002d97c){
if(hx>0){
z=x-lbl_80574D90;
if(ix!=0x3ff921fb){y[0]=z-lbl_80574D98;y[1]=(z-y[0])-lbl_80574D98;}
else{z-=lbl_80574DA0;y[0]=z-lbl_80574DA8;y[1]=(z-y[0])-lbl_80574DA8;}
return 1;
}else{
z=lbl_80574D90+x;
if(ix!=0x3ff921fb){y[0]=lbl_80574D98+z;y[1]=lbl_80574D98+(z-y[0]);}
else{z+=lbl_80574DA0;y[0]=lbl_80574DA8+z;y[1]=lbl_80574DA8+(z-y[0]);}
return -1;
}}
if(ix<=0x413921fb){
t=__fabs(x);n=(s32)(lbl_80574DB8*t+lbl_80574DB0);fn=(f64)n;
r=t-lbl_80574D90*fn;w=lbl_80574D98*fn;
if(n<32 && ix!=*(const s32*)((u32)lbl_803CA510+((u32)(n-1)*4)))y[0]=r-w;
else{
j=ix>>20;y[0]=r-w;i=j-((*(u32*)&y[0]>>20)&0x7ff);
if(i>16){
t=r;w=lbl_80574DA0*fn;r=t-w;w=lbl_80574DA8*fn-((t-r)-w);y[0]=r-w;
i=j-((*(u32*)&y[0]>>20)&0x7ff);
if(i>49){t=r;w=lbl_80574DC0*fn;r=t-w;w=lbl_80574DC8*fn-((t-r)-w);y[0]=r-w;}
}}
y[1]=(r-y[0])-w;
if(hx<0){y[0]=-y[0];y[1]=-y[1];return -n;}return n;
}
if(ix>=0x7ff00000){y[0]=y[1]=x-x;return 0;}
e0=(ix>>20)-1046;
((s32*)&z)[1]=((s32*)&x)[1];((s32*)&z)[0]=ix-(e0<<20);
for(i=0;i<2;i++){tx[i]=(f64)(s32)z;z=(z-tx[i])*lbl_80574DD0;}
tx[2]=z;nx=3;while(tx[nx-1]==lbl_80574D88)nx--;
n=fn_802222B8(tx,y,e0,nx,2,lbl_803CA408);
if(hx<0){y[0]=-y[0];y[1]=-y[1];return -n;}return n;
}
#pragma fp_contract reset

#pragma fp_contract reset

#pragma fp_contract off
f64 fn_802221A8(f64 x, f64 y) {
extern f64 lbl_80574DE0, lbl_80574DE8, lbl_80574DF0, lbl_80574DF8, lbl_80574E00, lbl_80574E08, lbl_80574E10, lbl_80574E18, lbl_80574E20;
f64 z,r,qx,a,hz;
s32 ix;
ix=*(s32*)&x & 0x7FFFFFFF;
if(ix<0x3E400000) { if((s32)x==0) return lbl_80574DE0; }
z=x*x;
r=z*(lbl_80574DE8+z*(lbl_80574DF0+z*(lbl_80574DF8+z*(lbl_80574E00+z*(lbl_80574E08+lbl_80574E10*z)))));
if(ix<0x3FD33333) return lbl_80574DE0-(lbl_80574E18*z-(z*r-x*y));
if(ix>0x3FE90000) qx=lbl_80574E20;
else { ((s32*)&qx)[0]=ix-0x00200000; ((s32*)&qx)[1]=0; }
hz=lbl_80574E18*z-qx;
a=lbl_80574DE0-qx;
return a-(hz-(z*r-x*y));
}

#pragma use_lmw_stmw on
long fn_802222B8(double *x, double *y, long e0, long nx, long prec, const long *ipio2) {
    extern const s32 lbl_803CA590[];
    extern const f64 lbl_803CA5A0[];
    extern const f64 lbl_80574E28, lbl_80574E30, lbl_80574E38, lbl_80574E40, lbl_80574E48, lbl_80574E50, lbl_80574E58;
    f64 fn_802240F0(f64);
    s32 jz, jx, jv, jp, jk, carry, n, iq[20], i, j, k, m, q0, ih;
    f64 z, fw, f[20], fq[20], q[20];

    jk = lbl_803CA590[prec];
    jp = jk;
    jx = nx - 1;
    jv = (e0 - 3) / 24;
    if (jv < 0) jv = 0;
    q0 = e0 - 24 * (jv + 1);
    j = jv - jx;
    m = jx + jk;
    for (i = 0; i <= m; i++, j++) f[i] = (j < 0) ? lbl_80574E28 : (f64)ipio2[j];
    for (i = 0; i <= jk; i++) {
        for (j = 0, fw = lbl_80574E28; j <= jx; j++) fw += x[j] * f[jx + i - j];
        q[i] = fw;
    }
    jz = jk;
recompute:
    for (i = 0, j = jz, z = q[jz]; j > 0; i++, j--) {
        fw = (f64)((s32)(lbl_80574E30 * z));
        iq[i] = (s32)(z - lbl_80574E38 * fw);
        z = q[j - 1] + fw;
    }
    z = fn_80220964(z, q0);
    z -= lbl_80574E40 * fn_802240F0(lbl_80574E48 * z);
    n = (s32)z;
    z -= (f64)n;
    ih = 0;
    if (q0 > 0) {
        i = (iq[jz - 1] >> (24 - q0));
        n += i;
        iq[jz - 1] -= i << (24 - q0);
        ih = iq[jz - 1] >> (23 - q0);
    } else if (q0 == 0) {
        ih = iq[jz - 1] >> 23;
    } else if (z >= lbl_80574E50) {
        ih = 2;
    }
    if (ih > 0) {
        n += 1;
        carry = 0;
        for (i = 0; i < jz; i++) {
            j = iq[i];
            if (carry == 0) {
                if (j != 0) {
                    carry = 1;
                    iq[i] = 0x1000000 - j;
                }
            } else {
                iq[i] = 0xffffff - j;
            }
        }
        if (q0 > 0) {
            switch (q0) {
            case 1: iq[jz - 1] &= 0x7fffff; break;
            case 2: iq[jz - 1] &= 0x3fffff; break;
            }
        }
        if (ih == 2) {
            z = lbl_80574E58 - z;
            if (carry != 0) z -= fn_80220964(lbl_80574E58, q0);
        }
    }
    if (lbl_80574E28 == z) {
        j = 0;
        for (i = jz - 1; i >= jk; i--) j |= iq[i];
        if (j == 0) {
            for (k = 1; iq[jk - k] == 0; k++);
            for (i = jz + 1; i <= jz + k; i++) {
                f[jx + i] = (f64)ipio2[jv + i];
                for (j = 0, fw = lbl_80574E28; j <= jx; j++) fw += x[j] * f[jx + i - j];
                q[i] = fw;
            }
            jz += k;
            goto recompute;
        }
    }
    if (lbl_80574E28 == z) {
        jz -= 1;
        q0 -= 24;
        while (iq[jz] == 0) {
            jz--;
            q0 -= 24;
        }
    } else {
        z = fn_80220964(z, -q0);
        if (z >= lbl_80574E38) {
            fw = (f64)((s32)(lbl_80574E30 * z));
            iq[jz] = (s32)(z - lbl_80574E38 * fw);
            jz += 1;
            q0 += 24;
            iq[jz] = (s32)fw;
        } else {
            iq[jz] = (s32)z;
        }
    }
    fw = fn_80220964(lbl_80574E58, q0);
    for (i = jz; i >= 0; i--) {
        q[i] = fw * (f64)iq[i];
        fw *= lbl_80574E30;
    }
    for (i = jz; i >= 0; i--) {
        for (fw = lbl_80574E28, k = 0; k <= jp && k <= jz - i; k++) fw += lbl_803CA5A0[k] * q[i + k];
        fq[jz - i] = fw;
    }
    switch (prec) {
    case 0:
        fw = lbl_80574E28;
        for (i = jz; i >= 0; i--) fw += fq[i];
        y[0] = (ih == 0) ? fw : -fw;
        break;
    case 1:
    case 2:
        fw = lbl_80574E28;
        for (i = jz; i >= 0; i--) fw += fq[i];
        y[0] = (ih == 0) ? fw : -fw;
        fw = fq[0] - fw;
        for (i = 1; i <= jz; i++) fw += fq[i];
        y[1] = (ih == 0) ? fw : -fw;
        break;
    case 3:
        for (i = jz; i > 0; i--) {
            fw = fq[i - 1] + fq[i];
            fq[i] += fq[i - 1] - fw;
            fq[i - 1] = fw;
        }
        for (i = jz; i > 1; i--) {
            fw = fq[i - 1] + fq[i];
            fq[i] += fq[i - 1] - fw;
            fq[i - 1] = fw;
        }
        for (fw = lbl_80574E28, i = jz; i >= 2; i--) fw += fq[i];
        if (ih == 0) {
            y[0] = fq[0];
            y[1] = fq[1];
            y[2] = fw;
        } else {
            y[0] = -fq[0];
            y[1] = -fq[1];
            y[2] = -fw;
        }
    }
    return n & 7;
}
#pragma use_lmw_stmw reset

#pragma fp_contract reset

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

f64 fn_80223A30(f64 x, f64 y, s32 iy) {
extern const f64 lbl_803CA5E0[13];
extern const f64 lbl_80574EA0, lbl_80574EA8, lbl_80574EB0, lbl_80574EB8, lbl_80574EC0, lbl_80574EC8;
f64 z, r, v, w, s, a, t;
s32 ix, hx;
hx = *(s32 *)&x;
ix = hx & 0x7fffffff;
if (ix < 0x3e300000) {
if ((s32)x == 0) {
if ((((u32 *)&x)[1] | ix | (iy + 1)) == 0) return lbl_80574EA0 / __fabs(x);
else return (iy == 1) ? x : lbl_80574EA8 / x;
}
}
if (ix >= 0x3FE59428) {
if (hx < 0) { x = -x; y = -y; }
z = lbl_80574EB0 - x;
w = lbl_80574EB8 - y;
x = z + w; y = lbl_80574EC0;
}
z = x * x;
w = z * z;
r = lbl_803CA5E0[1] + w * (lbl_803CA5E0[3] + w * (lbl_803CA5E0[5] + w * (lbl_803CA5E0[7] + w * (lbl_803CA5E0[9] + w * lbl_803CA5E0[11]))));
v = z * (lbl_803CA5E0[2] + w * (lbl_803CA5E0[4] + w * (lbl_803CA5E0[6] + w * (lbl_803CA5E0[8] + w * (lbl_803CA5E0[10] + w * lbl_803CA5E0[12])))));
s = z * x;
r = y + z * (s * (r + v) + y);
r += lbl_803CA5E0[0] * s;
w = x + r;
if (ix >= 0x3FE59428) {
v = (f64)iy;
return (f64)(1 - ((hx >> 30) & 2)) * (v - lbl_80574EC8 * (x - (w * w / (w + v) - r)));
}
if (iy == 1) return w;
else {
z = w;
((u32 *)&z)[1] = 0;
v = r - (z - x);
t = a = lbl_80574EA8 / w;
((u32 *)&t)[1] = 0;
s = lbl_80574EA0 + t * z;
return t + a * (s + t * v);
}
}

f64 fn_80223C80(f64 x) {
extern const f64 lbl_80574ED8, lbl_80574EE0, lbl_80574EE8, lbl_80574EF0, lbl_80574EF8;
f64 w, s1, s2, z;
s32 ix, hx, id;
hx = *(s32 *)&x;
ix = hx & 0x7fffffff;
if (ix >= 0x44100000) {
if (ix > 0x7ff00000 || (ix == 0x7ff00000 && ((u32 *)&x)[1] != 0)) return x + x;
if (hx > 0) return atanhi[3] + atanlo[3];
else return -atanhi[3] - atanlo[3];
}
if (ix < 0x3fdc0000) {
if (ix < 0x3e200000) {
if (lbl_80574ED8 + x > lbl_80574EE0) return x;
}
id = -1;
} else {
x = __fabs(x);
if (ix < 0x3ff30000) {
if (ix < 0x3fe60000) {
id = 0; x = (lbl_80574EE8 * x - lbl_80574EE0) / (lbl_80574EE8 + x);
} else {
id = 1; x = (x - lbl_80574EE0) / (lbl_80574EE0 + x);
}
} else {
if (ix < 0x40038000) {
id = 2; x = (x - lbl_80574EF0) / (lbl_80574EE0 + lbl_80574EF0 * x);
} else {
id = 3; x = lbl_80574EF8 / x;
}
}
}
z = x * x;
w = z * z;
s1 = z * (aT[0] + w * (aT[2] + w * (aT[4] + w * (aT[6] + w * (aT[8] + w * aT[10])))));
s2 = w * (aT[1] + w * (aT[3] + w * (aT[5] + w * (aT[7] + w * aT[9]))));
if (id < 0) return x - x * (s1 + s2);
else {
z = atanhi[id] - ((x * (s1 + s2) - atanlo[id]) - x);
return (hx < 0) ? -z : z;
}
}

f64 fn_80223EB0(f64 x) {
extern const f64 lbl_80574F00,lbl_80574F08;
s32 hi; u32 lo; s32 j; u32 mask,tmp;
hi=*(s32*)&x;lo=((u32*)&x)[1];
j=((hi>>20)&0x7ff)-1023;
if(j<20){
if(j<0){
if(lbl_80574F00+x>lbl_80574F08){
if(hi<0){hi=0x80000000;lo=0;}
else if((hi|lo)!=0){hi=0x3ff00000;lo=0;}
}
}else{
mask=0xfffff>>j;
if(((hi&mask)|lo)==0)return x;
if(lbl_80574F00+x>lbl_80574F08){
if(hi>0)hi+=0x100000>>j;
hi&=~mask;lo=0;
}
}
}else if(j>51){
if(j==1024)return x+x;
else return x;
}else{
mask=0xffffffffU>>(j-20);
if((lo&mask)==0)return x;
if(lbl_80574F00+x>lbl_80574F08){
if(hi>0){
if(j==20)hi++;
else{
tmp=lo+(1U<<(52-j));
if(tmp<lo)hi++;
lo=tmp;
}
}
lo&=~mask;
}
}
*(s32*)&x=hi;((u32*)&x)[1]=lo;
return x;
}

#pragma pop

f64 fn_80223FFC(f64 x, f64 y) {
    *(s32 *)&x = (*(s32 *)&x & 0x7FFFFFFF) | (*(s32 *)&y & 0x80000000);
    return x;
}

#pragma push
#pragma dont_inline on
f64 fn_80224028(f64 x) {
    extern const f64 lbl_80574F10;
    f64 fn_802221A8(f64, f64);
    f64 fn_80223970(f64, f64, s32);
    s32 fn_80221E24(f64, f64 *);
    f64 y[2];
    f64 z = lbl_80574F10;
    s32 n, ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return fn_802221A8(x, z);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = fn_80221E24(x, y);
        switch (n & 3) {
        case 0:
            return fn_802221A8(y[0], y[1]);
        case 1:
            return -fn_80223970(y[0], y[1], 1);
        case 2:
            return -fn_802221A8(y[0], y[1]);
        default:
            return fn_80223970(y[0], y[1], 1);
        }
    }
}

f64 fn_802240F0(f64 x) {
 extern const f64 lbl_80574F18,lbl_80574F20;
 s32 mask,high,low,exponent;
 u32 lowMask,sum;
 high=((s32 *)&x)[0];
 low=((u32 *)&x)[1];
 exponent=((high>>20)&0x7FF)-0x3FF;
 if(exponent<20) {
 if(exponent<0) {
 if(lbl_80574F18+x>lbl_80574F20) {
 if(high>=0) {low=0;high=0;}
 else if(((high&0x7FFFFFFF)|low)!=0) {high=0xBFF00000;low=0;}
 }
 } else {
 mask=0xFFFFF>>exponent;
 if((low|(high&mask))==0) return x;
 if(lbl_80574F18+x>lbl_80574F20) {
 if(high<0) high+=0x100000>>exponent;
 high&=~mask;low=0;
 }
 }
 } else if(exponent>=52) {
 if(exponent==0x400) return x+x;
 return x;
 } else {
 lowMask=0xFFFFFFFFU>>(exponent-20);
 if((low&lowMask)==0) return x;
 if(lbl_80574F18+x>lbl_80574F20) {
 if(high<0) {
 if(exponent==20) high++;
 else {sum=low+(1U<<(52-exponent));if(sum<(u32)low) high++;low=sum;}
 }
 low&=~lowMask;
 }
 }
 ((s32 *)&x)[0]=high;
 ((u32 *)&x)[1]=low;
 return x;
}

#pragma pop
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

#pragma push
#pragma dont_inline on
f64 fn_802242C8(f64 x,s32 n){
s32 fn_80218980(f64);
f64 fn_80223FFC(f64,f64);
extern const f64 lbl_80574F30,lbl_80574F38,lbl_80574F40,lbl_80574F48,lbl_80574F50;
s32 k,hi;u32 lo;
if(fn_80218980(x)<=2 || lbl_80574F30==x)return x;
hi=*(s32*)&x;lo=((u32*)&x)[1];
k=(hi>>20)&0x7ff;
if(k==0){
if((lo|(hi&0x7fffffff))==0)return x;
x*=lbl_80574F38;
hi=*(s32*)&x;k=((hi>>20)&0x7ff)-54;
if(n< -50000)return lbl_80574F40*x;
}
if(k==0x7ff)return x+x;
k+=n;
if(k>0x7fe)return lbl_80574F48*fn_80223FFC(lbl_80574F48,x);
if(k>0){*(s32*)&x=(hi&0x800fffff)|(k<<20);return x;}
if(k<= -54){
if(n>50000)return lbl_80574F48*fn_80223FFC(lbl_80574F48,x);
return lbl_80574F40*fn_80223FFC(lbl_80574F40,x);
}
k+=54;
*(s32*)&x=(hi&0x800fffff)|(k<<20);
return lbl_80574F50*x;
}
#pragma pop

#pragma push
#pragma dont_inline on
f64 fn_80224434(f64 x) {
    extern const f64 lbl_80574F58;
    f64 fn_802221A8(f64, f64);
    f64 fn_80223970(f64, f64, s32);
    s32 fn_80221E24(f64, f64 *);
    f64 y[2];
    f64 z = lbl_80574F58;
    s32 n, ix;

    ix = *(s32 *)&x & 0x7FFFFFFF;
    if (ix <= 0x3FE921FB) {
        return fn_80223970(x, z, 0);
    } else if (ix >= 0x7FF00000) {
        return x - x;
    } else {
        n = fn_80221E24(x, y);
        switch (n & 3) {
        case 0:
            return fn_80223970(y[0], y[1], 1);
        case 1:
            return fn_802221A8(y[0], y[1]);
        case 2:
            return -fn_80223970(y[0], y[1], 1);
        default:
            return -fn_802221A8(y[0], y[1]);
        }
    }
}
#pragma pop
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
    f64 fn_802209A4();
    fn_802209A4();
}

void fn_8022457C(void) {
    f64 fn_80220C70();
    fn_80220C70();
}

void fn_80224580(void) {
    f64 fn_80220EC8();
    fn_80220EC8();
}

void fn_80224584(void) {
    f64 fn_80221248();
    fn_80221248();
}

void fn_80224588(void) {
    f64 fn_802214FC();
    fn_802214FC();
}

f64 fn_8022458C(f64 x, f64 y) {
    f64 __ieee754_pow(f64, f64);
    return __ieee754_pow(x, y);
}

#pragma fp_contract off
#pragma global_optimizer reset
f64 fn_80224590(f64 x) {
 extern s32 lbl_80570068;
 extern f32 lbl_8056F5A0[];
 f64 z;
 s32 hi,m,t,i;
 u32 r,t1,s1,lo,q1;
 s32 s0,q;
 hi=*(s32*)&x;lo=((u32*)&x)[1];
 if((hi&0x7FF00000)==0x7FF00000){lbl_80570068=33;return x*x+x;}
 if(hi<=0){
 if((lo|(hi&0x7FFFFFFF))==0)return x;
 if(hi<0){lbl_80570068=33;return lbl_8056F5A0[0];}
 }
 m=hi>>20;
 if(m==0){
 while(hi==0){hi|=lo>>11;lo<<=21;m-=21;}
 for(i=0;(hi&0x100000)==0;i++)hi<<=1;
 m-=i-1;hi|=lo>>(32-i);lo<<=i;
 }
 hi=(hi&0xFFFFF)|0x100000;
 if((m-1023)&1){hi+=hi+(lo>>31);lo+=lo;}
 hi+=hi+(lo>>31);lo+=lo;
 s1=0;s0=0;q1=0;q=0;
 r=0x200000;
 while(r!=0){
 t=s0+r;
 if(t<=hi){s0=t+r;hi-=t;q+=r;}
 hi+=hi+(lo>>31);lo+=lo;r>>=1;
 }
 r=0x80000000;
 while(r!=0){
 t1=s1+r;t=s0;
 if(t<hi || (t==hi && t1<=lo)){
 s1=t1+r;
 if((t1&0x80000000)==0x80000000 && !(s1&0x80000000))s0++;
 hi-=t;if(lo<t1)hi--;lo-=t1;q1+=r;
 }
 hi+=hi+(lo>>31);lo+=lo;r>>=1;
 }
 if((hi|lo)!=0){
 z=1.0-1.0e-300;
 if(z>=1.0){
 z=1.0+1.0e-300;
 if(q1==0xFFFFFFFF){q1=0;q++;}
 else if(z>1.0){if(q1==0xFFFFFFFE)q++;q1+=2;}
 else q1+=q1&1;
 }
 }
 hi=(q>>1)+0x3FE00000;
 lo=q1>>1;
 if((q&1)==1)lo|=0x80000000;
 hi+=((m-1023)>>1)<<20;
 *(s32*)&z=hi;((u32*)&z)[1]=lo;
 return z;
}
#pragma fp_contract reset
void fn_802247D8(void) {

}

f64 fn_802247DC(f64 x) {
    f64 fn_80224590(f64);
    return fn_80224590(x);
}

s32 fn_802247E0(s8 *arg0, s8 *arg1) {
    u8 *table = M2C_FIELD(lbl_8040B970, u8 **, 0x38);
    for (;;) {
        s8 a;
        s8 b;
        a = ctypeLower2(*arg0++, table);
        b = ctypeLower2(*arg1++, table);
        if (a < b) return -1;
        if (a > b) return 1;
        if (a == 0) return 0;
    }
}
const char doubleHexStrings[37]="-INF\0-inf\0INF\0inf\0-NAN\0-nan\0NAN\0nan\0";
