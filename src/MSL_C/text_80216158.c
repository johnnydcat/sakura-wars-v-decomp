/* Functions from 0x80216158 to 0x80224880, split off text_802160E4.src.c; the declarations above the first of them are the ones that file had before it. */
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

u64 __div2u(u64, u64);
u64 __mod2u(u64, u64);
#pragma push
#pragma dont_inline on
void fn_80216268(u8 *d, u64 x) {
    u8 *p;
    u8 *q;
    u8 t;

    d[0] = 0;
    d[4] = 0;
    while (x != 0) {
        d[5 + d[4]++] = x % 10;
        x /= 10;
    }
    p = d + 5;
    q = d + 5 + d[4];
    while (p < --q) {
        t = *p;
        *p++ = *q;
        *q = t;
    }
    *(s16 *)(d + 2) = d[4] - 1;
}

#pragma push
#pragma dont_inline off
void fn_80216344(decimal *out,const decimal *a,const decimal *b) {
u32 carry=0; u8 buffer[72]; s32 k=a->sig.length+b->sig.length-1;
u8 *p=buffer+k+1; u8 *end=p; u8 *q;
s32 j,i,n; u8 *pa,*pb; s32 len;
out->sign=0;
for(;k>0;k--) {
j=b->sig.length-1; i=k-j-1;
if(i<0) {i=0;j=k-1;}
pa=(u8*)(a->sig.text+i);pb=(u8*)(b->sig.text+j);
n=j+1;
if(n>a->sig.length-i)n=a->sig.length-i;
for(;n>0;--n,++pa,--pb) carry+=*pa * *pb;
*--p=carry%10; carry/=10;
}
out->exp=a->exp+b->exp;
if(carry) {*--p=carry;out->exp++;}
for(len=0;len<36 && p<end;len++,p++) out->sig.text[len]=*p;
out->sig.length=len;
if(p<end && *p>=5) {
if(*p==5) {
for(q=p+1;q<end;q++) if(*q) goto round_up;
if(!(p[-1]&1)) return;
}
round_up:
{pb=out->sig.text;pa=pb+out->sig.length-1;
for(;;) {
if(*pa<9) {++*pa;break;}
if(pa==pb) {*pa=1;out->exp++;break;}
*pa--=0;
}}}}
#pragma pop

#pragma pop

void fn_802165CC(decimal *d, const char *s, s16 exp) {
    int i;
    d->exp = exp;
    d->sign = 0;
    for (i = 0; i < 36 && *s; ) {
        d->sig.text[i++] = *s++ - '0';
    }
    d->sig.length = i;
    if (*s == 0)
        return;
    if (*s < 5)
        return;
    if (*s > 5)
        goto round;
    {
        const char *p = s + 1;
        while (*p) {
            if (*p != '0')
                goto round;
            p++;
        }
        if ((d->sig.text[i - 1] & 1) == 0)
            return;
    }
round:
    {
        u8 *p;
        u8 *b = d->sig.text;
        p = b + d->sig.length - 1;
        while (1) {
            if (*p < 9) {
                (*p)++;
                return;
            }
            if (p == b) {
                *p = 1;
                d->exp++;
                return;
            }
            *p-- = 0;
        }
    }
}

void fn_802166B8(void *arg0, s32 arg1) {
 decimal temp,copy;
 decimal *d=(decimal*)arg0;
 switch(arg1) {
 case -64: fn_802165CC(d,lbl_803C9778+0,-20);break;
 case -53: fn_802165CC(d,lbl_803C9778+46,-16);break;
 case -32: fn_802165CC(d,lbl_803C9778+85,-10);break;
 case -16: fn_802165CC(d,lbl_803C9778+109,-5);break;
 case -8: fn_802165CC(d,lbl_803C9778+122,-3);break;
 case -7: fn_802165CC(d,lbl_803C9778+129,-3);break;
 case -6: fn_802165CC(d,lbl_803C9778+135,-2);break;
 case -5: fn_802165CC(d,lbl_803C9778+141,-2);break;
 case -4: fn_802165CC(d,lbl_803C9778+146,-2);break;
 case -3: fn_802165CC(d,lbl_803C9778+150,-1);break;
 case -2: fn_802165CC(d,lbl_803C9778+154,-1);break;
 case -1: fn_802165CC(d,lbl_803C9778+157,-1);break;
 case 0: fn_802165CC(d,lbl_803C9778+159,0);break;
 case 1: fn_802165CC(d,lbl_803C9778+161,0);break;
 case 2: fn_802165CC(d,lbl_803C9778+163,0);break;
 case 3: fn_802165CC(d,lbl_803C9778+165,0);break;
 case 4: fn_802165CC(d,lbl_803C9778+167,1);break;
 case 5: fn_802165CC(d,lbl_803C9778+170,1);break;
 case 6: fn_802165CC(d,lbl_803C9778+173,1);break;
 case 7: fn_802165CC(d,lbl_803C9778+176,2);break;
 case 8: fn_802165CC(d,lbl_803C9778+180,2);break;
 default:
 fn_802166B8(&temp,arg1/2);
 fn_80216344(d,&temp,&temp);
 if(arg1&1) {
 copy=*d;
 if(arg1>0) fn_802165CC(&temp,lbl_803C9778+161,0);
 else fn_802165CC(&temp,lbl_803C9778+157,-1);
 fn_80216344(d,&copy,&temp);
 }
 }
}

s32 fn_802169D4(u8 *x, u8 *y) {
    s32 i, n;

    if (x[5] == 0) {
        return y[5] == 0;
    }
    if (y[5] == 0) {
        return x[5] == 0;
    }
    if (*(s16 *)(x + 2) == *(s16 *)(y + 2)) {
        n = x[4];
        if (n > y[4]) {
            n = y[4];
        }
        for (i = 0; i < n; i++) {
            if (x[5 + i] != y[5 + i]) {
                return 0;
            }
        }
        if (n == x[4]) {
            x = y;
        }
        for (; i < x[4]; i++) {
            if (x[5 + i] != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

s32 fn_80216AB8(u8 *x, u8 *y) {
    s32 i, n;

    if (x[5] == 0) {
        return y[5] != 0;
    }
    if (y[5] == 0) {
        return 0;
    }
    if (*(s16 *)(x + 2) == *(s16 *)(y + 2)) {
        n = x[4];
        if (n > y[4]) {
            n = y[4];
        }
        for (i = 0; i < n; i++) {
            if (x[5 + i] < y[5 + i]) {
                return 1;
            }
            if (y[5 + i] < x[5 + i]) {
                return 0;
            }
        }
        if (n == x[4]) {
            for (; i < *(u8 *)(y + 4); i++) {
                if (*(y + 5 + i) != 0) {
                    return 1;
                }
            }
        }
        return 0;
    }
    return *(s16 *)(x + 2) < *(s16 *)(y + 2);
}

#pragma push
#pragma global_optimizer on
void fn_80216BB8(decimal *out, const decimal *a, const decimal *b) {
 s32 n,delta,count,round;
 u8 *start,*p,*end,*scan;
 u8 removed;
 const u8 *bstart,*q,*qend,*tail;
 u8 *borrow;
 
 *out=*a;
 if(b->sig.text[0]==0)return;
 n=out->sig.length;
 if(n<b->sig.length)n=b->sig.length;
 delta=out->exp-b->exp;
 n+=delta;
 if(n>36)n=36;
 while(out->sig.length<n)out->sig.text[out->sig.length++]=0;
 start=out->sig.text;
 p=start+n;
 count=b->sig.length+delta;
 if(count<n)p=start+count;
 bstart=b->sig.text;
 q=bstart+(p-start-delta);
 tail=q;
 while(p>start&&q>bstart){
 --p;--q;
 if(*p<*q){
 borrow=p-1;
 while(*borrow==0)--borrow;
 while(borrow!=p){--*borrow; ++borrow;*borrow+=10;}
 }
 *p-=*q;
 }
 count=tail-bstart;
 if(count<b->sig.length){
 round=0;
 if(*tail<5)round=1;
 else if(*tail==5){
 qend=b->sig.text+b->sig.length;
 for(q=tail+1;q<qend;q++)if(*q)goto normalize;
 p=start+count+delta;
 if(*--p&1)round=1;
 }
 if(round){
 if(*p<1){
 borrow=p-1;
 while(*borrow==0)--borrow;
 while(borrow!=p){--*borrow;++borrow;*borrow+=10;}
 }
 --*p;
 }
 }
 normalize:
 scan=start;
 while(*scan==0)scan++;
 if(scan>start){
 removed=scan-start;
 out->exp-=removed;
 end=start+out->sig.length;
 while(scan<end)*start++=*scan++;
 out->sig.length-=removed;
 }
 start=out->sig.text;
 p=start+out->sig.length;
 while(p>start){if(*--p!=0)break;}
 out->sig.length=p-start+1;
}
#pragma opt_lifetimes off
void fn_80217094(decimal *dst, f64 x) {
    decimal a;
    decimal b;
    s32 exponent;
    s8 sign;
    s32 n;
    f64 frac;
    sign = fn_80218968(x) != 0;
    if (x == 0.0) {
        dst->sign = sign; dst->exp = 0; dst->sig.length = 1; dst->sig.text[0] = 0;
        return;
    }
    if (fn_80218980(x) <= 2) {
        dst->sign = sign; dst->exp = 0; dst->sig.length = 1;
        dst->sig.text[0] = fn_80218980(x) == 1 ? 'N' : 'I';
        return;
    }
    if (sign) x = -x;
    frac = fn_80224240(x, &exponent);
    n = 53 - __count_trailing_zero(frac);
    fn_802166B8(&b, exponent - n);
    fn_80216268((u8 *)&a, fn_80215FCC(fn_802242C8(frac, n)));
    fn_80216344(dst, &a, &b);
    dst->sign = sign;
}
#pragma opt_lifetimes reset
void fn_802171F8(const decform *f, f64 x, decimal *d) {
 s16 digits = f->digits;
 int i;
 fn_80217094(d, x);
 if (d->sig.text[0] > 9) return;
 if (digits > 36) digits = 36;
 __rounddec(d, digits);
 while (d->sig.length < digits) d->sig.text[d->sig.length++] = 0;
 d->exp -= (s16)(d->sig.length - 1);
 for (i = 0; i < d->sig.length; i++) d->sig.text[i] += '0';
}

#pragma cplusplus reset
f64 fn_8021739C(const decimal *src) {
decimal d,limit,current,adjacent,delta1,delta2;
union {f64 d;u64 u;u32 w[2];} nan,value,candidate;
f64 x,scaled,sum,tmp;
u8 *p,*end;
s32 exponent,i,n,up;
u32 chunk;
if(src->sig.length==0)return fn_80223FFC(lbl_80574A68,src->sign==0?lbl_80574A70:lbl_80574A78);
switch(src->sig.text[0]){
case '0': return fn_80223FFC(lbl_80574A68,src->sign==0?lbl_80574A70:lbl_80574A78);
case 'I': return fn_80223FFC(lbl_8056F5A4,src->sign==0?lbl_80574A70:lbl_80574A78);
case 'N':
nan.u=0x7ff0000000000000ULL;
if(src->sign){nan.u=0x8000000000000000ULL;nan.w[0]|=0x7ff00000;}
nan.w[0]|=0x80000;
return nan.d;
}
d=*src;
p=d.sig.text;
end=p+d.sig.length;
for(;p<end;p++)*p-='0';
d.exp+=(s16)(d.sig.length-1);
exponent=d.exp;
fn_802165CC(&limit,lbl_803C9778+0xb8,308);
if(fn_80216AB8((u8*)&limit,(u8*)&d))return fn_80223FFC(lbl_8056F5A4,src->sign==0?lbl_80574A70:lbl_80574A78);
x=d.sig.text[0];
for(p=d.sig.text+1;p<end;){
chunk=0;n=(end-p)%8;if(n==0)n=8;
for(i=0;i<n;i++)chunk=chunk*10+*p++;
scaled=x*lbl_8040B780[n-1];
sum=scaled+chunk;
if(chunk!=0&&scaled==sum)break;
x=sum;exponent-=n;
}
if(exponent<0)x/=fn_8022458C(lbl_80574A80,-exponent);
else x*=fn_8022458C(lbl_80574A80,exponent);
x=fn_802242C8(x,exponent);
value.d=x;
if(fn_80218980(x)==2){x=lbl_80574A88;value.d=x;}
up=0;
fn_80217094(&current,x);
if(!fn_802169D4((u8*)&current,(u8*)&d)){
if(fn_80216AB8((u8*)&current,(u8*)&d))up=1;
candidate.d=x;
for(;;){
if(up){candidate.u++;if(fn_80218980(candidate.d)==2)break;}
else candidate.u--;
fn_80217094(&adjacent,candidate.d);
if(up&&!fn_80216AB8((u8*)&adjacent,(u8*)&d))goto compare;
if(!up&&!fn_80216AB8((u8*)&d,(u8*)&adjacent)){
tmp=x;x=candidate.d;
delta1=current;current=adjacent;adjacent=delta1;
value.d=x;candidate.d=tmp;
goto compare;
}
current=adjacent;x=candidate.d;value.d=x;
}
goto finish;
compare:
fn_80216BB8(&delta1,&d,&current);
fn_80216BB8(&delta2,&adjacent,&d);
if(fn_802169D4((u8*)&delta1,(u8*)&delta2)){
if(value.w[1]&1)x=candidate.d;
}else if(!fn_80216AB8((u8*)&delta1,(u8*)&delta2))x=candidate.d;
}
finish:
if(d.sign)x=-x;
return x;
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

#pragma use_lmw_stmw on
#pragma dont_inline on
#pragma push
#pragma opt_lifetimes off
u32 __fwrite(const u8 *data, u32 arg1, u32 arg2, MslFile *file) {
    s32 fwide(void *, s32);
    M2C_UNK memcpy();
    void *__memrchr(const void *, s32, u32);
    void __prep_buffer(MslFile *);
    s32 __flush_buffer(MslFile *, u32 *);
    void __stdio_atexit(void);
    s32 _fseek(MslFile *, u32, s32);
    s32 always_buffer;
    u32 total;
    u32 written;
    
    u32 nmemb = arg2;
    MslFile *f = file;
    u32 size = arg1;
    u32 bytes;

    const u8 *line;
    u8 *saved_buffer;

    s32 ioresult;

    if (fwide(f, 0) == 0) {
        fwide(f, -1);
    }
    total = size * nmemb;
    if (total == 0 || f->error != 0 || f->file_kind == 0) {
        return 0;
    }
    if (f->file_kind == 2) {
        __stdio_atexit();
    }
    always_buffer = 1;
    ioresult = 0;
    if (!f->binary_io || f->buffer_mode == 2) {
        ioresult = 1;
    }
    if (ioresult == 0) {
        if (f->buffer_mode != 1) {
            always_buffer = 0;
        }
    }
    if (f->io_state == 0 && (f->io_mode & 2)) {
        if (f->io_mode & 4) {
            if (_fseek(f, 0, 2) != 0) {
                return 0;
            }
        }
        f->io_state = 1;
        __prep_buffer(f);
    }
    if (f->io_state != 1) {
        f->error = 1;
        f->buffer_len = 0;
        return 0;
    }
    written = 0;
    if (total != 0) {
        if (f->buffer_ptr != f->buffer || always_buffer) {
            f->buffer_len = f->buffer_size - (f->buffer_ptr - f->buffer);
            do {
                bytes = f->buffer_len;
                line = 0;
                if (bytes > total) {
                    bytes = total;
                }
                if (f->buffer_mode == 1 && bytes != 0) {
                    line = __memrchr(data, '\n', bytes);
                    if (line != 0) {
                        bytes = line + 1 - data;
                    }
                }
                if (bytes != 0) {
                    memcpy(f->buffer_ptr, data, bytes);
                    data += bytes;
                    total -= bytes;
                    f->buffer_ptr += bytes;
                    f->buffer_len -= bytes;
                }
                if (f->buffer_len == 0 || line != 0 || f->buffer_mode == 0) {
                    if (__flush_buffer(f, 0) != 0) {
                        f->error = 1;
                        f->buffer_len = 0;
                        total = 0;
                        break;
                    }
                }
                written += bytes;
            } while (total != 0 && always_buffer);
        }
    }
    if (total != 0 && !always_buffer) {
        saved_buffer = f->buffer;
        always_buffer = f->buffer_size;
        f->buffer = (u8 *)data;
        f->buffer_size = total;
        f->buffer_ptr = (u8 *)(data + total);
        if (__flush_buffer(f, &bytes) != 0) {
            f->error = 1;
            f->buffer_len = 0;
        } else {
            written += bytes;
        }
        f->buffer = saved_buffer;
        f->buffer_size = always_buffer;
        __prep_buffer(f);
        f->buffer_len = 0;
    }
    if (f->buffer_mode != 2) {
        f->buffer_len = 0;
    }
    return written / size;
}
#pragma pop
#pragma dont_inline reset
#pragma use_lmw_stmw reset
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

#pragma dont_inline on
s32 fn_80217F8C(MslFile *file) {
 s32 fn_802161FC(void);
 s32 fn_80218168(MslFile *);
 s32 pos;
 if(file==NULL) return fn_802161FC();
 if(file->error || file->file_kind==0) return -1;
 if(file->io_mode==1) return 0;
 if(file->io_state>=3) file->io_state=2;
 if(file->io_state==2) file->buffer_len=0;
 if(file->io_state!=1) {file->io_state=0;return 0;}
 if(file->file_kind!=1) pos=0;
 else pos=fn_80218168(file);
 if(__flush_buffer(file,NULL)!=0) {
 file->error=1;
 file->buffer_len=0;
 return -1;
 }
 file->position=pos;
 file->io_state=0;
 file->buffer_len=0;
 return 0;
}
#pragma dont_inline reset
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

s32 fn_80218168(MslFile *file) {
    return fn_802180C0(file);
}

#pragma push
#pragma dont_inline on
s32 _fseek(MslFile *file,u32 offset,s32 whence) {
 extern s32 lbl_80570068;
 u32 start;
 if(file->file_kind!=1 || file->error){lbl_80570068=40;return -1;}
 if(file->io_state==1 && __flush_buffer(file,0)!=0){file->error=1;file->buffer_len=0;lbl_80570068=40;return -1;}
 if(whence==1){whence=0;offset+=fn_802180C0(file);}
 if(whence!=2 && file->io_mode!=3 && (u32)(file->io_state-2)<=1){
 if(offset>=(u32)file->position || offset<(start=(u32)file->buffer_pos))file->io_state=0;
 else {file->buffer_ptr=file->buffer+(offset-start);file->buffer_len=file->position-offset;file->io_state=2;}
 }else file->io_state=0;
 if(file->io_state==0){
 s32 (*seek)(u32,u32*,s32,void*)=M2C_FIELD(file,s32 (**)(u32,u32*,s32,void*),0x38);
 if(seek && seek(file->handle,&offset,whence,file->ref_con)!=0){file->error=1;file->buffer_len=0;lbl_80570068=40;return -1;}
 file->eof=0;file->position=offset;file->buffer_len=0;
 }
 return 0;
}
#pragma pop
#pragma dont_inline on
s32 fn_80218330(u16 *arg0, u8 *arg1, s32 arg2) {
    extern u8 lbl_8040B970[72];

    return M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), s32 (**)(u16 *, u8 *, s32), 0x20)(arg0, arg1, arg2);
}
#pragma dont_inline reset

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

void fn_80218698(void* dst, const void* src, unsigned long n);
void fn_80218754(void* dst, const void* src, unsigned long n);
void fn_802187FC(void* dst, const void* src, unsigned long n);
void fn_802188BC(void* dst, const void* src, unsigned long n);
void* memmove(void* dst, const void* src, unsigned long n)
{
    const unsigned char* p;
    unsigned char* q;
    int rev = ((unsigned long)src < (unsigned long)dst);

    if (n >= 32) {
        if (((unsigned long)dst ^ (unsigned long)src) & 3) {
            if (!rev)
                fn_802187FC(dst, src, n);
            else
                fn_802188BC(dst, src, n);
        } else {
            if (!rev)
                fn_80218698(dst, src, n);
            else
                fn_80218754(dst, src, n);
        }
        return dst;
    }

    if (!rev) {
        for (p = (const unsigned char*)src - 1, q = (unsigned char*)dst - 1, n++; --n;)
            *++q = *++p;
    } else {
        for (p = (const unsigned char*)src + n, q = (unsigned char*)dst + n, n++; --n;)
            *--q = *--p;
    }
    return dst;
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

#pragma opt_common_subs off
void fn_80218698(void *dst, const void *src, u32 n) {
    u32 i;
    const u8 *cps;
    const u32 *lps;
    const u8 *s2;

    cps = (const u8 *) src - 1;
    i = -(u32) dst & 3;
    dst = (u8 *) dst - 1;
    if (i != 0) {
        n -= i;
        do {
            *++((u8 *) dst) = *++cps;
        } while (--i != 0);
    }
    lps = (const u32 *) (cps - 3);
    dst = (u8 *) dst - 3;
    i = n >> 5;
    if (i != 0) {
        do {
            ((u32 *) dst)[1] = lps[1];
            ((u32 *) dst)[2] = lps[2];
            ((u32 *) dst)[3] = lps[3];
            ((u32 *) dst)[4] = lps[4];
            ((u32 *) dst)[5] = lps[5];
            ((u32 *) dst)[6] = lps[6];
            ((u32 *) dst)[7] = lps[7];
            *(u32 *) (dst = (u32 *) dst + 8) = *(lps += 8);
        } while (--i != 0);
    }
    i = (n & 31) >> 2;
    if (i != 0) {
        do {
            *++((u32 *) dst) = *++lps;
        } while (--i != 0);
    }
    n &= 3;
    s2 = (const u8 *) lps + 3;
    dst = (u8 *) dst + 3;
    if (n != 0) {
        do {
            *++((u8 *) dst) = *++s2;
        } while (--n != 0);
    }
}
#pragma opt_common_subs reset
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

void fn_802188BC(void *dst, const void *src, u32 n) {
    const u8 *cps;
    u32 count;
    u32 v1;
    u32 v2;
    u32 src_offset;
    u32 left_shift;
    u32 right_shift;
    u8 *cpd;
    u32 i;

    cps = (const u8 *) src + n;
    cpd = (u8 *) dst + n;
    i = (u32) cpd & 3;
    if (i != 0) {
        n -= i;
        do {
            *--cpd = *--cps;
        } while (--i != 0);
    }
    src_offset = (u32) cps & 3;
    left_shift = src_offset << 3;
    right_shift = 32 - left_shift;
    count = n >> 3;
    cps += 4 - src_offset;
    v1 = *(const u32 *) (cps -= 4);
    do {
        v2 = ((const u32 *) cps)[-1];
        ((u32 *) cpd)[-1] = (v2 << left_shift) | (v1 >> right_shift);
        v1 = *(const u32 *) (cps -= 8);
        *(u32 *) (cpd -= 8) = (v1 << left_shift) | (v2 >> right_shift);
    } while (--count != 0);
    if (n & 4) {
        v2 = *(const u32 *) (cps -= 4);
        *(u32 *) (cpd -= 4) = (v2 << left_shift) | (v1 >> right_shift);
    }
    n &= 3;
    if (n != 0) {
        const u8 *p = cps + src_offset;
        do {
            *--cpd = *--p;
        } while (--n != 0);
    }
}

void __stdio_atexit(void) {
    void __close_all(void);
    extern void (*__stdio_exit)(void);

    __stdio_exit = __close_all;
}

const char *parse_format_80218A0C(const char *format_string, va_list *arg, print_format *format) {
    void *__va_arg(va_list, s32);
    print_format f;
    const char *s = format_string;
    s32 c;
    s32 flag_found;

    f.justification_options = 1;
    f.sign_options = 0;
    f.precision_specified = 0;
    f.alternate_form = 0;
    f.argument_options = 0;
    f.field_width = 0;
    f.precision = 0;

    if ((c = *++s) == '%') {
        f.conversion_char = c;
        *format = f;
        return s + 1;
    }

    for (;;) {
        flag_found = 1;
        switch (c) {
        case '-':
            f.justification_options = 0;
            break;
        case '+':
            f.sign_options = 1;
            break;
        case ' ':
            if (f.sign_options != 1) f.sign_options = 2;
            break;
        case '#':
            f.alternate_form = 1;
            break;
        case '0':
            if (f.justification_options != 0) f.justification_options = 2;
            break;
        default:
            flag_found = 0;
            break;
        }
        if (flag_found) c = *++s;
        else break;
    }

    if (c == '*') {
        if ((f.field_width = *(s32 *)__va_arg(*arg, 1)) < 0) {
            f.justification_options = 0;
            f.field_width = -f.field_width;
        }
        c = *++s;
    } else {
        while (MslIsDigit(c)) {
            f.field_width = (f.field_width * 10) + (c - '0');
            c = *++s;
        }
    }

    if (f.field_width > 509) {
        f.conversion_char = 0xFF;
        *format = f;
        return s + 1;
    }

    if (c == '.') {
        f.precision_specified = 1;
        if ((c = *++s) == '*') {
            if ((f.precision = *(s32 *)__va_arg(*arg, 1)) < 0) f.precision_specified = 0;
            c = *++s;
        } else {
            while (MslIsDigit(c)) {
                f.precision = (f.precision * 10) + (c - '0');
                c = *++s;
            }
        }
    }

    flag_found = 1;
    switch (c) {
    case 'h':
        f.argument_options = 2;
        if (s[1] == 'h') {
            f.argument_options = 1;
            c = *++s;
        }
        break;
    case 'l':
        f.argument_options = 3;
        if (s[1] == 'l') {
            f.argument_options = 4;
            c = *++s;
        }
        break;
    case 'L':
        f.argument_options = 9;
        break;
    case 'j':
        f.argument_options = 6;
        break;
    case 't':
        f.argument_options = 8;
        break;
    case 'z':
        f.argument_options = 7;
        break;
    default:
        flag_found = 0;
        break;
    }
    if (flag_found) c = *++s;

    f.conversion_char = c;

    switch (c) {
    case 'd':
    case 'i':
    case 'u':
    case 'o':
    case 'x':
    case 'X':
        if (f.argument_options == 9) {
            f.conversion_char = 0xFF;
            break;
        }
        if (!f.precision_specified) f.precision = 1;
        else if (f.justification_options == 2) f.justification_options = 1;
        break;
    case 'f':
    case 'F':
        if (f.argument_options == 2 || f.argument_options == 6 || f.argument_options == 7 ||
            f.argument_options == 8 || f.argument_options == 4) {
            f.conversion_char = 0xFF;
            break;
        }
        if (!f.precision_specified) f.precision = 6;
        break;
    case 'a':
    case 'A':
        if (!f.precision_specified) f.precision = 13;
        if (f.argument_options == 2 || f.argument_options == 6 || f.argument_options == 7 ||
            f.argument_options == 8 || f.argument_options == 1 || f.argument_options == 4) {
            f.conversion_char = 0xFF;
        }
        break;
    case 'g':
    case 'G':
        if (!f.precision) f.precision = 1;
    case 'e':
    case 'E':
        if (f.argument_options == 2 || f.argument_options == 6 || f.argument_options == 7 ||
            f.argument_options == 8 || f.argument_options == 1 || f.argument_options == 4) {
            f.conversion_char = 0xFF;
            break;
        }
        if (!f.precision_specified) f.precision = 6;
        break;
    case 'p':
        f.conversion_char = 'x';
        f.alternate_form = 1;
        f.argument_options = 3;
        f.precision = 8;
        break;
    case 'c':
        if (f.argument_options == 3) f.argument_options = 5;
        else if (f.precision_specified || f.argument_options != 0) f.conversion_char = 0xFF;
        break;
    case 's':
        if (f.argument_options == 3) f.argument_options = 5;
        else if (f.argument_options != 0) f.conversion_char = 0xFF;
        break;
    case 'n':
        if (f.argument_options == 9) f.conversion_char = 0xFF;
        break;
    default:
        f.conversion_char = 0xFF;
        break;
    }

    *format = f;
    return s + 1;
}

#pragma opt_propagation off
char *long2str(s32 num, char *buff, print_format *format) {
    u32 unsigned_num, base;
    char *p;
    s32 n, digits;
    s32 minus = 0;

    p = buff;
    *--p = 0;
    digits = 0;

    if (!num && !format->precision && !(format->alternate_form && format->conversion_char == 'o'))
        return p;

    switch (format->conversion_char) {
    case 'd':
    case 'i':
        base = 10;
        if (num < 0) {
            s32 mask = 0x80000000;
            s32 sign = num >> 31;
            if ((num | (sign ^ mask)) != 0)
                num = -num;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        format->sign_options = 0;
        break;
    case 'u':
        base = 10;
        format->sign_options = 0;
        break;
    case 'x':
    case 'X':
        base = 16;
        format->sign_options = 0;
        break;
    }

    unsigned_num = num;
    do {
        n = unsigned_num % base;
        unsigned_num /= base;
        if (n < 10)
            n += '0';
        else {
            n -= 10;
            if (format->conversion_char == 'x')
                n += 'a';
            else
                n += 'A';
        }
        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && format->alternate_form && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (format->justification_options == 2) {
        format->precision = format->field_width;
        if (minus || format->sign_options != 0)
            --format->precision;
        if (base == 16 && format->alternate_form)
            format->precision -= 2;
    }

    if (buff - p + format->precision > 509)
        return 0;

    while (digits < format->precision) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && format->alternate_form) {
        *--p = format->conversion_char;
        *--p = '0';
    }

    if (minus)
        *--p = '-';
    else if (format->sign_options == 1)
        *--p = '+';
    else if (format->sign_options == 2)
        *--p = ' ';

    return p;
}

#pragma use_lmw_stmw on
char *longlong2str(s64 value, char *buff, print_format *format) {
    s64 num = value;
    u64 base;
    char *p;
    s32 n, digits;
    s32 minus = 0;

    p = buff;
    *--p = 0;
    digits = 0;

    if (!num && !format->precision && !(format->alternate_form && format->conversion_char == 'o'))
        return p;

    switch (format->conversion_char) {
    case 'd':
    case 'i':
        base = 10;
        if (num < 0) {
            if (num != (s64)0x8000000000000000ULL)
                num = -num;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        format->sign_options = 0;
        break;
    case 'u':
        base = 10;
        format->sign_options = 0;
        break;
    case 'x':
    case 'X':
        base = 16;
        format->sign_options = 0;
        break;
    }

    do {
        n = (u64)num % base;
        num = (u64)num / base;
        if (n < 10)
            n += '0';
        else {
            n -= 10;
            if (format->conversion_char == 'x')
                n += 'a';
            else
                n += 'A';
        }
        *--p = n;
        ++digits;
    } while (num != 0);

    if (base == 8 && format->alternate_form && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (format->justification_options == 2) {
        format->precision = format->field_width;
        if (minus || format->sign_options != 0)
            --format->precision;
        if (base == 16 && format->alternate_form)
            format->precision -= 2;
    }

    if (buff - p + format->precision > 509)
        return 0;

    while (digits < format->precision) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && format->alternate_form) {
        *--p = format->conversion_char;
        *--p = '0';
    }

    if (minus)
        *--p = '-';
    else if (format->sign_options == 1)
        *--p = '+';
    else if (format->sign_options == 2)
        *--p = ' ';

    return p;
}

#pragma push
#pragma dont_inline on
char *double2hex(char *buff, print_format formatArg, f64 value) {
 extern const char doubleHexStrings[37];
 M2C_UNK strcpy(void*,void*);
 f64 fabs(f64);
 print_format *format = &formatArg;
 decimal d;
 print_format temp, expFormat;
 decform form;
 u8 point; f64 absolute;
 char *p;
 u32 exponent,digit;
 s32 n,shift;
 u8 nibble; u8 *byte,*bytes; s32 bit;
 point=*lbl_8040B7C0[0];
 if(format->precision>509)return 0;
 form.style=0;form.digits=32;fn_802171F8(&form,value,&d);
 switch(d.sig.text[0]) {
 case '0':d.exp=0;break;
 case 'I':
 if(d.sign) {p=buff-5;if(format->conversion_char=='A')strcpy(p,(void*)(doubleHexStrings+0));else strcpy(p,(void*)(doubleHexStrings+5));}
 else {p=buff-4;if(format->conversion_char=='A')strcpy(p,(void*)(doubleHexStrings+10));else strcpy(p,(void*)(doubleHexStrings+14));}
 return p;
 case 'N':
 if(d.sign) {p=buff-5;if(format->conversion_char=='A')strcpy(p,(void*)(doubleHexStrings+18));else strcpy(p,(void*)(doubleHexStrings+23));}
 else {p=buff-4;if(format->conversion_char=='A')strcpy(p,(void*)(doubleHexStrings+28));else strcpy(p,(void*)(doubleHexStrings+32));}
 return p;
 }
 exponent=(((u32)((u8*)&value)[0]<<25)|((u32)((u8*)&value)[1]<<17))>>21;
 temp.justification_options=1;temp.sign_options=1;temp.precision_specified=0;temp.alternate_form=0;temp.argument_options=0;temp.conversion_char='d';temp.field_width=0;temp.precision=1;
 expFormat=temp;
 p=long2str(exponent?exponent-1023:0,buff,&expFormat);
 if(format->conversion_char=='a')*--p='p';else *--p='P';
 bytes=(u8*)&value;
 bit=format->precision*4+11;
 for(n=format->precision;n>=1;n--) {
 if(bit<64) {
 byte=bytes+(bit>>3);shift=7-(bit&7);
 nibble=(s32)*byte>>shift;
 if((bit&~7)!=((bit-4)&~7))nibble|=(u8)((s32)(byte[-1]<<8)>>shift);
 digit=nibble&15;
 if(digit<10)digit+='0';
 else if(format->conversion_char=='a')digit+=87;
 else digit+=55;
 } else digit='0';
 *--p=digit;bit-=4;
 }
 if(format->precision || format->alternate_form)*--p=point;
 absolute=__fabs(value);
 if(0.0!=absolute)*--p='1';else *--p='0';
 if(format->conversion_char=='a')*--p='x';else *--p='X';
 *--p='0';
 if(d.sign)*--p='-';
 else if(format->sign_options==1)*--p='+';
 else if(format->sign_options==2)*--p=' ';
 return p;
}
#pragma pop

#pragma use_lmw_stmw reset

#pragma opt_propagation reset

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

#pragma push
#pragma readonly_strings on
#pragma sdata_threshold 0
char *float2str(f64 value, char *buff, print_format format) {
    static const char strs[37] = "-INF\0-inf\0INF\0inf\0-NAN\0-nan\0NAN\0nan\0";
    M2C_UNK strcpy(void *, void *);
    decimal dec;
    decform form;
    char *p;
    char *s;
    s32 n;
    s32 digits;
    u8 *q;
    s32 sign;
    s32 int_digits;
    s32 frac_digits;
    u8 radix_marker;

    radix_marker = *lbl_8040B7C0[0];
    if (format.precision > 509) {
        return 0;
    }
    form.style = 0;
    form.digits = 0x20;
    fn_802171F8(&form, value, &dec);
    {
        u8 *t = dec.sig.text + dec.sig.length;
        while (dec.sig.length > 1 && (s32)*--t == '0') {
            dec.sig.length--;
            dec.exp++;
        }
    }
    switch (dec.sig.text[0]) {
    case '0':
        dec.exp = 0;
        break;
    case 'I':
        if (value < lbl_80574AB8) {
            s = buff - 5;
            if (MslIsUpper(format.conversion_char)) strcpy(s, (void *)(strs + 0));
            else strcpy(s, (void *)(strs + 5));
        } else {
            s = buff - 4;
            if (MslIsUpper(format.conversion_char)) strcpy(s, (void *)(strs + 10));
            else strcpy(s, (void *)(strs + 14));
        }
        return s;
    case 'N':
        if (dec.sign) {
            s = buff - 5;
            if (MslIsUpper(format.conversion_char)) strcpy(s, (void *)(strs + 18));
            else strcpy(s, (void *)(strs + 23));
        } else {
            s = buff - 4;
            if (MslIsUpper(format.conversion_char)) strcpy(s, (void *)(strs + 28));
            else strcpy(s, (void *)(strs + 32));
        }
        return s;
    }

    dec.exp += (s16)(dec.sig.length - 1);
    p = buff;
    *--p = 0;

    switch (format.conversion_char) {
    case 'g':
    case 'G':
        if (dec.sig.length > format.precision) {
            fn_80219880((u8 *)&dec, format.precision);
        }
        if (dec.exp < -4 || dec.exp >= format.precision) {
            if (format.alternate_form) {
                format.precision--;
            } else {
                format.precision = dec.sig.length - 1;
            }
            if (format.conversion_char == 'g') {
                format.conversion_char = 'e';
            } else {
                format.conversion_char = 'E';
            }
            goto e_format;
        }
        if (format.alternate_form) {
            format.precision -= dec.exp + 1;
        } else if ((format.precision = dec.sig.length - (dec.exp + 1)) < 0) {
            format.precision = 0;
        }
        goto f_format;

    case 'e':
    case 'E':
    e_format:
        if (dec.sig.length > format.precision + 1) {
            fn_80219880((u8 *)&dec, format.precision + 1);
        }
        n = dec.exp;
        sign = '+';
        if (n < 0) {
            n = -n;
            sign = '-';
        }
        for (digits = 0; n || digits < 2; digits++) {
            *--p = n % 10 + '0';
            n /= 10;
        }
        *--p = sign;
        *--p = format.conversion_char;
        if (buff - p + format.precision > 509) {
            return 0;
        }
        if (dec.sig.length < format.precision + 1) {
            for (n = format.precision + 1 - dec.sig.length + 1; --n;) {
                *--p = '0';
            }
        }
        for (q = dec.sig.text + dec.sig.length, n = dec.sig.length; --n;) {
            *--p = *--q;
        }
        if (format.precision || format.alternate_form) {
            *--p = radix_marker;
        }
        *--p = dec.sig.text[0];
        if (dec.sign) {
            *--p = '-';
        } else if (format.sign_options == 1) {
            *--p = '+';
        } else if (format.sign_options == 2) {
            *--p = ' ';
        }
        break;

    case 'f':
    case 'F':
    f_format:
        if ((frac_digits = -dec.exp + dec.sig.length - 1) < 0) {
            frac_digits = 0;
        }
        if (frac_digits > format.precision) {
            fn_80219880((u8 *)&dec, dec.sig.length - (frac_digits - format.precision));
            if ((frac_digits = -dec.exp + dec.sig.length - 1) < 0) {
                frac_digits = 0;
            }
        }
        if ((int_digits = dec.exp + 1) < 0) {
            int_digits = 0;
        }
        if (int_digits + frac_digits > 509) {
            return 0;
        }
        digits = 0;
        q = dec.sig.text + dec.sig.length;
        for (; digits < format.precision - frac_digits; digits++) {
            *--p = '0';
        }
        for (digits = 0; digits < frac_digits && digits < dec.sig.length; digits++) {
            *--p = *--q;
        }
        for (; digits < frac_digits; digits++) {
            *--p = '0';
        }
        if (format.precision || format.alternate_form) {
            *--p = radix_marker;
        }
        if (int_digits) {
            for (digits = 0; digits < int_digits - dec.sig.length; digits++) {
                *--p = '0';
            }
            for (; digits < int_digits; digits++) {
                *--p = *--q;
            }
        } else {
            *--p = '0';
        }
        if (dec.sign) {
            *--p = '-';
        } else if (format.sign_options == 1) {
            *--p = '+';
        } else if (format.sign_options == 2) {
            *--p = ' ';
        }
        break;
    }
    return p;
}

extern const char doubleHexStrings[37];
#pragma push
#pragma readonly_strings on
#pragma sdata_threshold 0
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 __pformatter_8021A144(void *output_fn, void *output_arg, const char *format, va_list arg, s32 check) {
    char *char_ptr;
    s32 length;
    s32 total;
    s32 num_chars;
    char *format_ptr;
    char *percent;
    print_format format_spec;
    s32 value;
    s64 llvalue;
    char buffer[0x200];
    char pad = ' ';
    void *__va_arg(va_list, s32);
    const char *parse_format_80218A0C(const char *, va_list *, print_format *);
    char *strchr(const char *, int);
    u32 strlen(s8 *);
    void *memchr(const void *, s32, u32);
    u32 wcstombs(u8 *, u16 *, u32);
    void __msl_runtime_constraint_violation_s();
    char *long2str(s32, char *, print_format *);
    char *longlong2str(s64, char *, print_format *);
    char *float2str(f64, char *, print_format);

    format_ptr = (char *) format;
    total = 0;
    while (*format_ptr != 0) {
        percent = strchr(format_ptr, '%');
        if (percent == 0) {
            length = strlen((s8 *) format_ptr);
            total += length;
            if (length != 0 && ((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, format_ptr, length) == 0) {
                return -1;
            }
            break;
        }
        length = percent - format_ptr;
        total += length;
        if (length != 0 && ((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, format_ptr, length) == 0) {
            return -1;
        }
        format_ptr = (char *) parse_format_80218A0C(percent, (va_list *) arg, &format_spec);
        switch (format_spec.conversion_char) {
        case 'd':
        case 'i':
            if (format_spec.argument_options == 3) {
                value = *(long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 4) {
                llvalue = *(s64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 6) {
                llvalue = *(s64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 7) {
                value = *(unsigned long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 8) {
                value = *(long *) __va_arg(arg, 1);
            } else {
                value = *(int *) __va_arg(arg, 1);
            }
            if (format_spec.argument_options == 2) {
                value = (s16) value;
            }
            if (format_spec.argument_options == 1) {
                value = (s8) value;
            }
            if (format_spec.argument_options == 4 || format_spec.argument_options == 6) {
                print_format temp;
                temp = format_spec;
                if ((char_ptr = longlong2str(llvalue, &buffer[0x200], &temp)) == 0) goto fail;
            } else {
                print_format temp;
                temp = format_spec;
                if ((char_ptr = long2str(value, &buffer[0x200], &temp)) == 0) goto fail;
            }
            length = &buffer[0x1FF] - char_ptr;
            break;
        case 'u':
        case 'o':
        case 'x':
        case 'X':
            if (format_spec.argument_options == 3) {
                value = *(unsigned long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 4) {
                llvalue = *(u64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 6) {
                llvalue = *(u64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 7) {
                value = *(unsigned long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 8) {
                value = *(int *) __va_arg(arg, 1);
            } else {
                value = *(unsigned int *) __va_arg(arg, 1);
            }
            if (format_spec.argument_options == 2) {
                value = (u16) value;
            }
            if (format_spec.argument_options == 1) {
                value = (u8) value;
            }
            if (format_spec.argument_options == 4 || format_spec.argument_options == 6) {
                print_format temp;
                temp = format_spec;
                if ((char_ptr = longlong2str(llvalue, &buffer[0x200], &temp)) == 0) goto fail;
            } else {
                print_format temp;
                temp = format_spec;
                if ((char_ptr = long2str(value, &buffer[0x200], &temp)) == 0) goto fail;
            }
            length = &buffer[0x1FF] - char_ptr;
            break;
        case 'f':
        case 'F':
        case 'e':
        case 'E':
        case 'g':
        case 'G': {
            f64 dvalue;
            if (format_spec.argument_options == 9) {
                dvalue = *(long double *) __va_arg(arg, 3);
            } else {
                dvalue = *(f64 *) __va_arg(arg, 3);
            }
            {
                print_format temp;
                temp = format_spec;
                if ((char_ptr = float2str(dvalue, &buffer[0x200], temp)) == 0) goto fail;
            }
            length = &buffer[0x1FF] - char_ptr;
            break;
        }
        case 'a':
        case 'A': {
            f64 dvalue;
            if (format_spec.argument_options == 9) {
                dvalue = *(long double *) __va_arg(arg, 3);
            } else {
                dvalue = *(f64 *) __va_arg(arg, 3);
            }
            if ((char_ptr = double2hex(&buffer[0x200], format_spec, dvalue)) == 0) goto fail;
            length = &buffer[0x1FF] - char_ptr;
            break;
        }
        case 's': {
            u16 *wstr;
            if (format_spec.argument_options == 5) {
                wstr = *(u16 **) __va_arg(arg, 1);
                if (check && wstr == 0) {
                    __msl_runtime_constraint_violation_s(0, 0, -1);
                    return -1;
                }
                if (wstr == 0) {
                    wstr = (u16 *) L"";
                }
                if ((s32) wcstombs((u8 *) buffer, wstr, 0x200) < 0) goto fail;
                char_ptr = buffer;
            } else {
                char_ptr = *(char **) __va_arg(arg, 1);
            }
            if (check && char_ptr == 0) {
                __msl_runtime_constraint_violation_s(0, 0, -1);
                return -1;
            }
            if (char_ptr == 0) {
                char_ptr = (char *)(doubleHexStrings + 0x24);
            }
            if (format_spec.alternate_form) {
                length = *(u8 *) char_ptr;
                char_ptr++;
                if (format_spec.precision_specified && length > format_spec.precision) {
                    length = format_spec.precision;
                }
            } else if (format_spec.precision_specified) {
                char *found;
                length = format_spec.precision;
                found = (char *) memchr(char_ptr, 0, length);
                if (found != 0) {
                    length = found - char_ptr;
                }
            } else {
                length = strlen((s8 *) char_ptr);
            }
            break;
        }
        case 'n': {
            s32 *ptr;
            ptr = *(s32 **) __va_arg(arg, 1);
            if (check) {
                __msl_runtime_constraint_violation_s(0, 0, -1);
                return -1;
            }
            switch (format_spec.argument_options) {
            case 0:
                *ptr = total;
                break;
            case 2:
                *(s16 *) ptr = (s16) total;
                break;
            case 3:
                *ptr = total;
                break;
            case 6:
                *(s64 *) ptr = total;
                break;
            case 7:
                *ptr = total;
                break;
            case 8:
                *ptr = total;
                break;
            case 4:
                *(s64 *) ptr = total;
                break;
            default:
                break;
            }
            continue;
        }
        case 'c': {
            char_ptr = buffer;
            *char_ptr = (char) *(s32 *) __va_arg(arg, 1);
            length = 1;
            break;
        }
        case '%': {
            char_ptr = buffer;
            *char_ptr = '%';
            length = 1;
            break;
        }
        default:
        fail:
            length = strlen((s8 *) percent);
            total += length;
            if (length != 0 && ((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, percent, length) == 0) {
                return -1;
            }
            return total;
        }

        num_chars = length;
        if (format_spec.justification_options != 0) {
            if (format_spec.justification_options == 2) {
                pad = '0';
            } else {
                pad = ' ';
            }
            if ((*char_ptr == '+' || *char_ptr == '-' || *char_ptr == ' ') && pad == '0') {
                if (((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, char_ptr, 1) == 0) {
                    return -1;
                }
                char_ptr++;
                length--;
            }
            if (format_spec.justification_options == 2 &&
                (format_spec.conversion_char == 'a' || format_spec.conversion_char == 'A')) {
                if (length < 2) {
                    return -1;
                }
                if (((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, char_ptr, 2) == 0) {
                    return -1;
                }
                length -= 2;
                char_ptr += 2;
            }
            while (num_chars < format_spec.field_width) {
                if (((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, &pad, 1) == 0) {
                    return -1;
                }
                num_chars++;
            }
        }
        if (length != 0 && ((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, char_ptr, length) == 0) {
            return -1;
        }
        if (format_spec.justification_options == 0) {
            while (num_chars < format_spec.field_width) {
                char left_pad = ' ';
                if (((s32 (*)(void *, const char *, u32)) output_fn)(output_arg, &left_pad, 1) == 0) {
                    return -1;
                }
                num_chars++;
            }
        }
        total += num_chars;
    }
    return total;
}
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma pop

#pragma pop
void *__FileWrite(void *file, const void *buf, u32 size) {
    u32 __fwrite();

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

s32 fn_8021AAB4(const char *format, ...) {
    s32 fwide(void *, s32);
    s32 __pformatter_8021A144(void *, void *, const char *, va_list, s32);
    extern MslFile __files[4];
    va_list args;

    if (fwide(&__files[1], -1) >= 0) {
        return -1;
    }
    __builtin_va_info(&args);
    return __pformatter_8021A144(__FileWrite, &__files[1], format, args, 0);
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

s32 fn_8021AD08(char *s, u32 n, const char *format, ...) {
    va_list args;

    __builtin_va_info(&args);
    return vsnprintf(s, n, format, args);
}

#pragma use_lmw_stmw on
s32 sprintf(char *s, const char *format, ...) {
    va_list args;

    __builtin_va_info(&args);
    return vsnprintf(s, 0xFFFFFFFF, format, args);
}

#pragma push
#pragma opt_pointer_aliasing off
char *fn_8021AED0(const char *s, scan_format *format) {
    s32 c;
    s32 flag_found;
    s32 invert;
    s32 i;
    u8 *p;
    scan_format f = lbl_803C9D88;

    if ((c = *++s) == '%') {
        f.conversion_char = c;
        *format = f;
        return (char *)s + 1;
    }

    if (c == '*') {
        f.suppress = 1;
        c = *++s;
    }

    if (MslIsDigit(c)) {
        f.field_width = 0;
        do {
            f.field_width = f.field_width * 10 + (c - '0');
            c = *++s;
        } while (MslIsDigit(c));
        if (f.field_width == 0) {
            f.conversion_char = 0xff;
            *format = f;
            return (char *)s + 1;
        }
        f.field_width_specified = 1;
    }

    flag_found = 1;
    switch (c) {
    case 'h':
        f.argument_options = 2;
        if (s[1] == 'h') {
            f.argument_options = 1;
            c = *++s;
        }
        break;
    case 'l':
        f.argument_options = 3;
        if (s[1] == 'l') {
            f.argument_options = 7;
            c = *++s;
        }
        break;
    case 'L':
        f.argument_options = 9;
        break;
    case 'j':
        f.argument_options = 4;
        break;
    case 'z':
        f.argument_options = 5;
        break;
    case 't':
        f.argument_options = 6;
        break;
    default:
        flag_found = 0;
        break;
    }
    if (flag_found) c = *++s;

    f.conversion_char = c;

    switch (c) {
    case 'd':
    case 'i':
    case 'n':
    case 'o':
    case 'u':
    case 'x':
    case 'X':
        if (f.argument_options == 9) {
            f.conversion_char = 0xff;
            break;
        }
        break;
    case 'a':
    case 'A':
    case 'e':
    case 'E':
    case 'f':
    case 'F':
    case 'g':
    case 'G':
        if (f.argument_options == 4 || f.argument_options == 5 || f.argument_options == 6 ||
            f.argument_options == 7 || f.argument_options == 1 || f.argument_options == 2) {
            f.conversion_char = 0xff;
            break;
        }
        if (f.argument_options == 3) f.argument_options = 8;
        break;
    case 'p':
        f.argument_options = 3;
        f.conversion_char = 'x';
        break;
    case 'c':
        if (f.argument_options == 3) f.argument_options = 10;
        else if (f.argument_options) f.conversion_char = 0xff;
        break;
    case 's':
        if (f.argument_options == 3) f.argument_options = 10;
        else if (f.argument_options) f.conversion_char = 0xff;
        for (i = sizeof(f.set), p = f.set; i; --i) *p++ = 0xff;
        f.set[1] = 0xc1;
        f.set[4] = 0xfe;
        break;
    case '[':
        if (f.argument_options == 3) f.argument_options = 10;
        else if (f.argument_options) f.conversion_char = 0xff;
        c = *++s;
        invert = 0;
        if (c == '^') {
            invert = 1;
            c = *++s;
        }
        if (c == ']') {
            f.set[']' >> 3] |= 1 << (']' & 7);
            c = *++s;
        }
        while (c && c != ']') {
            s32 d;
            f.set[(u8)c >> 3] |= 1 << (c & 7);
            if (s[1] == '-' && (d = s[2]) != 0 && d != ']') {
                while (++c <= d) {
                    f.set[(u8)c >> 3] |= 1 << (c & 7);
                }
                c = *(s += 3);
            } else {
                c = *++s;
            }
        }
        if (!c) {
            f.conversion_char = 0xff;
            break;
        }
        if (invert) {
            for (i = sizeof(f.set), p = f.set; i; --i, ++p) *p = ~*p;
        }
        break;
    default:
        f.conversion_char = 0xff;
        break;
    }

    *format = f;
    return (char *)s + 1;
}
#pragma pop

#pragma push
#pragma auto_inline off
static inline void MslNegateScanUnsigned(scan_format *spec, u64 *number, s32 *value) {
if (spec->argument_options == 7) *number = -*number;
if (spec->argument_options != 7) *value = -*value;
}
#pragma push
#pragma auto_inline off
s32 fn_8021B564(void *reader,void *context,const char *formatArg,va_list args,s32 secure) {
void *__va_arg(va_list,s32);
char *fn_8021AED0();
u64 fn_8021DEBC(s32,s32,void*,void*,s32*,s32*,s32*);
M2C_UNK fn_8021DAA8(s32,s32,void*,s32*,s32*,s32*,s32*);
f64 fn_8021C728(s32,void*,void*,s32*,s32*);
extern f32 lbl_8056F5A0[];
s64 signed64=0;
u64 unsigned64;
void *original;
void *originalString;
scan_format spec;
s32 scanned,negative,overflow;
char c;
s32 (*read)(void*,s32,s32)=(s32(*)(void*,s32,s32))reader;
char formatChar;
s32 chars,assigned,converted;
s32 ch;
const char *format=formatArg;
s32 base,signedValue,value;
void *destination;
s32 enough;
u32 capacity;
s32 failed;
failed=0;chars=0;assigned=0;converted=0;
while((formatChar=*format)!=0){
if(MslIsSpace(formatChar)){
do{format++;}while(MslIsSpace(*format));
if(!failed){
while(MslIsSpace(c=read(context,0,0)))chars++;
read(context,c,1);
}
continue;
}
if(formatChar!='%' && !failed){
if((u8)formatChar!=(c=read(context,0,0))){read(context,c,1);if(!secure)goto done;failed=1;format++;continue;}
chars++;format++;continue;
}
format=fn_8021AED0((char*)format,&spec);
if(!spec.suppress && spec.conversion_char!='%')destination=*(void**)__va_arg(args,1);else destination=0;
if(spec.conversion_char!='n' && !failed && read(context,0,2)){if(!secure)goto done;failed=1;}
switch(spec.conversion_char){
case 'd':base=10;goto signed_conversion;
case 'i':base=0;
signed_conversion:
if(failed){signed64=0;signedValue=0;}
else{
if(spec.argument_options==7 || spec.argument_options==4)unsigned64=fn_8021DEBC(base,spec.field_width,reader,context,&scanned,&negative,&overflow);
else value=fn_8021DAA8(base,spec.field_width,reader,context,&scanned,&negative,&overflow);
if(!scanned){if(!secure)goto done;signed64=0;failed=1;signedValue=0;}
else{
chars+=scanned;
if(spec.argument_options==7 || spec.argument_options==4)signed64=negative?-unsigned64:unsigned64;
else signedValue=negative?-value:value;
}}
if(destination){
switch(spec.argument_options){
case 0:*(s32*)destination=signedValue;break;
case 1:*(s8*)destination=signedValue;break;
case 2:*(s16*)destination=signedValue;break;
case 3:*(s32*)destination=signedValue;break;
case 4:*(s64*)destination=signed64;break;
case 5:*(s32*)destination=signedValue;break;
case 6:*(s32*)destination=signedValue;break;
case 7:*(s64*)destination=signed64;break;
}
if(!failed)assigned++;
}
converted++;break;
case 'o':base=8;goto unsigned_conversion;
case 'u':base=10;goto unsigned_conversion;
case 'x':case 'X':base=16;
unsigned_conversion:
if(failed){unsigned64=0;value=0;}
else{
if(spec.argument_options==7 || spec.argument_options==4)unsigned64=fn_8021DEBC(base,spec.field_width,reader,context,&scanned,&negative,&overflow);
else value=fn_8021DAA8(base,spec.field_width,reader,context,&scanned,&negative,&overflow);
if(!scanned){if(!secure)goto done;unsigned64=0;failed=1;value=0;}
else{
chars+=scanned;
if(negative){if(spec.argument_options==7)unsigned64=-unsigned64;if(*(volatile u8*)&spec.argument_options!=7)value=-value;}
}}
if(destination){
switch(spec.argument_options){
case 0:*(u32*)destination=value;break;
case 1:*(u8*)destination=value;break;
case 2:*(u16*)destination=value;break;
case 3:*(u32*)destination=value;break;
case 4:*(u64*)destination=unsigned64;break;
case 5:*(u32*)destination=value;break;
case 6:*(u32*)destination=value;break;
case 7:*(u64*)destination=unsigned64;break;
}
if(!failed)assigned++;
}
converted++;break;
case 'a':case 'A':case 'e':case 'E':case 'f':case 'F':case 'g':case 'G':{
f64 number;
if(failed)number=lbl_8056F5A0[0];
else{
number=fn_8021C728(spec.field_width,reader,context,&scanned,&overflow);
if(!scanned){if(!secure)goto done;failed=1;number=lbl_8056F5A0[0];}else chars+=scanned;
}
if(destination){
switch(spec.argument_options){case 0:*(f32*)destination=number;break;case 8:*(f64*)destination=number;break;case 9:*(long double*)destination=number;break;}
if(!failed)assigned++;
}converted++;break;
}
case 'c':
if(!spec.field_width_specified)spec.field_width=1;
if(destination){
if(secure){enough=1;capacity=*(u32*)__va_arg(args,1);}
scanned=0;
if(failed){if(capacity)*(char*)destination=0;break;}
original=destination;
while(spec.field_width-- && (!secure || (enough=capacity>scanned)) && (ch=read(context,0,0))!=-1){
c=ch;
if(spec.argument_options==10){fn_80218330(destination,(u8*)&c,1);destination=(u16*)destination+1;}
else{*(char*)destination=c;destination=(char*)destination+1;}
scanned++;
}
c=ch;
if(!scanned || (secure&&!enough)){if(!secure)goto done;failed=1;if(capacity)*(char*)original=0;break;}
chars+=scanned;assigned++;
}else{
scanned=0;while(spec.field_width-- && (ch=read(context,0,0))!=-1){c=ch;scanned++;}
c=ch;if(!scanned)goto done;
}
converted++;break;
case '%':
if(failed)break;
while(MslIsSpace(c=read(context,0,0)))chars++;
if(c!='%'){read(context,c,1);if(!secure)goto done;failed=1;}else chars++;
break;
case 's':
if(!failed){c=read(context,0,0);while(MslIsSpace(c)){chars++;c=read(context,0,0);}read(context,c,1);}
case '[':
if(destination){
if(secure){enough=1;capacity=*(u32*)__va_arg(args,1)-1;}
scanned=0;
if(failed){if(capacity)*(char*)destination=0;break;}
originalString=destination;
while(spec.field_width-- && (!secure || (enough=capacity>=(u32)scanned)) && (ch=read(context,0,0))!=-1){
c=ch;
if(!(spec.set[(u8)c>>3] & (1<<(c&7))))break;
if(spec.argument_options==10){fn_80218330(destination,(u8*)&c,1);destination=(u16*)destination+1;}
else{*(char*)destination=c;destination=(char*)destination+1;}
scanned++;
}
c=ch;
if(!scanned || (secure&&!enough)){
read(context,c,1);
if(!secure)goto done;failed=1;if(capacity)*(char*)originalString=0;break;
}
chars+=scanned;
if(spec.argument_options==10)*(u16*)destination=0;else *(char*)destination=0;
assigned++;
}else{
scanned=0;
while(spec.field_width-- && (ch=read(context,0,0))!=-1){
c=ch;
if(!(spec.set[(u8)c>>3] & (1<<(c&7))))break;
scanned++;
}
c=ch;if(!scanned){read(context,c,1);break;}
chars+=scanned;
}
if(spec.field_width>=0)read(context,c,1);
converted++;break;
case 'n':
if(destination){switch(spec.argument_options){case 0:*(s32*)destination=chars;break;case 2:*(s16*)destination=chars;break;case 3:*(s32*)destination=chars;break;case 1:*(s8*)destination=chars;break;case 7:*(s64*)destination=chars;break;}}
break;
default:goto done;
}
}
done:
if(read(context,0,2) && !converted)return -1;
return assigned;
}
#pragma pop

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

s32 fn_8021B564(void *, void *, const char *, va_list, s32);
s32 fn_8021C284(s8 *str, const char *format, ...) {
    va_list args;
    struct { s8 *str; s32 eof; } info;
    s32 blank;
    __builtin_va_info(&args);
    info.str = str;
    if (str == 0 || *str == 0) goto fail;
    {
        u8 *table = M2C_FIELD(lbl_8040B970, u8 **, 0x38);
        while (*str) {
            s32 c = *str++;
            s32 outside = 1;
            s32 space;
            if ((u32)c <= 255) outside = 0;
            if (outside) space = 0;
            else space = M2C_FIELD(table, u16 **, 8)[c] & 0x100;
            if (!space) { blank = 0; goto done; }
        }
        blank = 1;
    }
done:
    if (blank) {
fail:
 return -1;
}
    info.eof = 0;
    return fn_8021B564(fn_8021C1FC, &info, format, args, 0);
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

s32 fn_8021C530(u8 *arg0, u8 *arg1) {
    register u8 *left = arg0;
    register u8 *right = arg1;
    u32 align, l1, r1, x;

    l1 = *left;
    r1 = *right;
    if (l1 - r1) {
        return l1 - r1;
    }
    if ((align = ((u32)left & 3)) != ((u32)right & 3)) {
        goto bytecopy;
    }
    if (align) {
        if (l1 == 0) {
            return 0;
        }
        for (align = 3 - align; align; align--) {
            l1 = *(++left);
            r1 = *(++right);
            if (l1 - r1) {
                return l1 - r1;
            }
            if (l1 == 0) {
                return 0;
            }
        }
        left++;
        right++;
    }
    l1 = *(u32 *)left;
    r1 = *(u32 *)right;
    x = l1 + 0xFEFEFEFF;
    x &= ~l1;
    if (x & 0x80808080) {
        goto adjust;
    }
    while (l1 == r1) {
        left += 4;
        right += 4;
        l1 = *(u32 *)left;
        r1 = *(u32 *)right;
        x = l1 + 0xFEFEFEFF;
        if (x & 0x80808080) {
            goto adjust;
        }
    }
adjust:
    l1 = *left;
    r1 = *right;
    if (l1 - r1) {
        return l1 - r1;
    }
bytecopy:
    if (l1 == 0) {
        return 0;
    }
    do {
        l1 = *(++left);
        r1 = *(++right);
        if (l1 - r1) {
            return l1 - r1;
        }
        if (l1 == 0) {
            return 0;
        }
    } while (1);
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

f64 fn_8021C728(s32 arg0, void *arg1, void *arg2, s32 *arg3, s32 *arg4) {
    s32 (*reader)(s32, s32, s32) = arg1;
    s32 c;
    *arg4 = 0;
    c = reader((s32)arg2, 0, 0);
    (void)arg0;
    (void)arg3;
    return (f64)c;
}

void fn_8021DA4C(s32 str) {
    f64 fn_8021C728(s32, void *, void *, s32 *, s32 *);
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

#pragma use_lmw_stmw on
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
M2C_UNK fn_8021DAA8(s32 base, s32 max_width, void *proc, s32 *ReadProcArg, s32 *chars_scanned, s32 *negative, s32 *overflow) {
    extern u8 lbl_8040B970[72];
    s32 scan_state = 1;
    s32 count = 0;
    s32 spaces = 0;
    u32 value = 0;
    u32 value_max = 0;
    s32 c;
    s32 outside;
    s32 flag;
    s32 upper;
#define ReadProc ((s32 (*)(void *, s32, s32))proc)

    *overflow = 0;
    *negative = 0;
    if (base < 0 || base == 1 || base > 36 || max_width < 1) {
        scan_state = 0x40;
    } else {
        count++;
        c = ReadProc(ReadProcArg, 0, 0);
    }
    if (base != 0) {
        value_max = 0xFFFFFFFF / base;
    }
    while (count <= max_width && c != -1 && !(scan_state & 0x60)) {
        switch (scan_state) {
        case 1:
            outside = 1;
            if ((u32)c <= 255) outside = 0;
            if (outside) flag = 0;
            else flag = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 0x100;
            if (flag) {
                c = ReadProc(ReadProcArg, 0, 0);
                spaces++;
                break;
            }
            if (c == '+') {
                count++;
                c = ReadProc(ReadProcArg, 0, 0);
            } else if (c == '-') {
                count++;
                c = ReadProc(ReadProcArg, 0, 0);
                *negative = 1;
            }
            scan_state = 2;
            break;
        case 2:
            if ((base == 0 || base == 16) && c == '0') {
                scan_state = 4;
                count++;
                c = ReadProc(ReadProcArg, 0, 0);
            } else {
                scan_state = 8;
            }
            break;
        case 4:
            if (c == 'X' || c == 'x') {
                base = 16;
                scan_state = 8;
                count++;
                c = ReadProc(ReadProcArg, 0, 0);
            } else {
                if (base == 0) base = 8;
                scan_state = 0x10;
            }
            break;
        case 8:
        case 0x10:
            if (base == 0) base = 10;
            if (value_max == 0) value_max = 0xFFFFFFFF / base;
            outside = 1;
            if ((u32)c <= 255) outside = 0;
            if (outside) flag = 0;
            else flag = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 0x8;
            if (flag) {
                if ((c -= '0') >= base) {
                    scan_state = (scan_state == 0x10) ? 0x20 : 0x40;
                    c += '0';
                    break;
                }
            } else {
                outside = 1;
                if ((u32)c <= 255) outside = 0;
                if (outside) flag = 0;
                else flag = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 1;
                if (!flag) goto invalid_digit;
                {
                    outside = 1;
                    if ((u32)c <= 255) outside = 0;
                    if (outside) upper = c;
                    else upper = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u8 **, 0xC)[c];
                }
                if (upper - '7' >= base) {
invalid_digit:
                    if (scan_state == 0x10) scan_state = 0x20;
                    else scan_state = 0x40;
                    break;
                }
                outside = 1;
                if ((u32)c <= 255) outside = 0;
                c = outside ? c : M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u8 **, 0xC)[c];
                c -= '7';
            }
            if (value > value_max) *overflow = 1;
            value *= base;
            if ((u32)c > 0xFFFFFFFF - value) *overflow = 1;
            value += c;
            scan_state = 0x10;
            count++;
            c = ReadProc(ReadProcArg, 0, 0);
            break;
        }
    }
    if (!(scan_state & 0x34)) {
        value = 0;
        *chars_scanned = 0;
    } else {
        *chars_scanned = count + spaces - 1;
    }
    ReadProc(ReadProcArg, c, 1);
#undef ReadProc
    return value;
}
#pragma opt_loop_invariants reset
#pragma use_lmw_stmw reset

#pragma push
#pragma use_lmw_stmw on
#pragma opt_loop_invariants off
u64 fn_8021DEBC(s32 base, s32 max_width, void *proc, void *ReadProcArg, s32 *chars_scanned, s32 *negative, s32 *overflow) {
 s32 scan_state = 1;
 extern u8 lbl_8040B970[72];
 s32 count = 0;
 register s32 spaces = 0;
 u64 value = 0;
 u64 value_max = 0;
 s32 c;
 s32 outside;
 s32 flag;
 s32 upper;
#define ReadProc ((s32 (*)(void *, s32, s32))proc)
 *overflow = 0;
 *negative = 0;
 if (base < 0 || base == 1 || base > 36 || max_width < 1) {
  scan_state = 0x40;
 } else {
  count++;
  c = ReadProc(ReadProcArg, 0, 0);
 }
 if (base != 0) {
  value_max = 0xFFFFFFFFFFFFFFFFULL / base;
 }
 while (count <= max_width && c != -1 && !(scan_state & 0x60)) {
  switch (scan_state) {
  case 1:
   outside = 1;
   if ((u32)c <= 255) outside = 0;
   if (outside) flag = 0;
   else flag = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 0x100;
   if (flag) {
    c = ReadProc(ReadProcArg, 0, 0);
    spaces += 1;
    break;
   }
   if (c == '+') {
    count++;
    c = ReadProc(ReadProcArg, 0, 0);
   } else if (c == '-') {
    count++;
    c = ReadProc(ReadProcArg, 0, 0);
    *negative = 1;
   }
   scan_state = 2;
   break;
  case 2:
   if ((base == 0 || base == 16) && c == '0') {
    scan_state = 4;
    count++;
    c = ReadProc(ReadProcArg, 0, 0);
   } else {
    scan_state = 8;
   }
   break;
  case 4:
   if (c == 'X' || c == 'x') {
    base = 16;
    scan_state = 8;
    count++;
    c = ReadProc(ReadProcArg, 0, 0);
   } else {
    if (!base) base = 8;
    scan_state = 0x10;
   }
   break;
  case 8:
  case 0x10:
   if (!base) base = 10;
   if (!value_max) value_max = 0xFFFFFFFFFFFFFFFFULL / base;
   outside = 1;
   if ((u32)c <= 255) outside = 0;
   if (outside) flag = 0;
   else flag = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 0x8;
   if (flag) {
    if ((c -= '0') >= base) {
     scan_state = (scan_state == 0x10) ? 0x20 : 0x40;
     c += '0';
     break;
    }
   } else {
    outside = 1;
    if ((u32)c <= 255) outside = 0;
    if (outside) flag = 0;
    else flag = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 8)[c] & 1;
    if (!flag) goto invalid_digit;
    {
     outside = 1;
     if ((u32)c <= 255) outside = 0;
     if (outside) upper = c;
     else upper = M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u8 **, 0xC)[c];
    }
    if (upper - '7' >= base) {
invalid_digit:
     if (scan_state == 0x10) scan_state = 0x20;
     else scan_state = 0x40;
     break;
    }
    outside = 1;
    if ((u32)c <= 255) outside = 0;
    c = outside ? c : M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u8 **, 0xC)[c];
    c -= '7';
   }
   if (value > value_max) *overflow = 1;
   value *= base;
   if (c > 0xFFFFFFFFFFFFFFFFULL - value) *overflow = 1;
   value += c;
   scan_state = 0x10;
   ++count;
   c = ReadProc(ReadProcArg, 0, 0);
   break;
  }
 }
 if (!(scan_state & 0x34)) {
  value = 0;
  *chars_scanned = 0;
 } else {
  *chars_scanned = count + spaces - 1;
 }
 ReadProc(ReadProcArg, c, 1);
#undef ReadProc
 return value;
}
#pragma pop

#pragma use_lmw_stmw reset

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

s32 fn_8021E40C(s32 str) {
    M2C_UNK fn_8021DAA8(s32, s32, void *, s32 *, s32 *, s32 *, s32 *);
    extern s32 lbl_80570068;
    s32 info[2];
    s32 overflow;
    s32 negative;
    s32 count;
    u32 value;

    info[0] = str;
    info[1] = 0;
    value = fn_8021DAA8(10, 0x7FFFFFFF, fn_8021C1FC, info, &count, &negative, &overflow);
    if (overflow || (!negative && value > 0x7FFFFFFF) || (negative && value > 0x80000000)) {
        lbl_80570068 = 0x22;
        return negative ? 0x80000000 : 0x7FFFFFFF;
    }
    if (negative) {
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

const u16 *fn_8021E500(const u16 *format_string, va_list *arg, wprint_format *format) {
    void *__va_arg(va_list, s32);
    wprint_format f;
    const u16 *s = format_string + 1;
    u16 c;
    s32 flag_found;

    f.justification_options = 1;
    f.sign_options = 0;
    f.precision_specified = 0;
    f.alternate_form = 0;
    f.argument_options = 0;
    f.field_width = 0;
    f.precision = 0;

    if ((c = *s) == '%') {
        f.conversion_char = c;
        *format = f;
        return s + 1;
    }

    for (;;) {
        flag_found = 1;
        switch (c) {
        case '-':
            f.justification_options = 0;
            break;
        case '+':
            f.sign_options = 1;
            break;
        case ' ':
            if (f.sign_options != 1) {
                f.sign_options = 2;
            }
            break;
        case '#':
            f.alternate_form = 1;
            break;
        case '0':
            if (f.justification_options != 0) {
                f.justification_options = 2;
            }
            break;
        default:
            flag_found = 0;
            break;
        }
        if (flag_found) {
            c = *++s;
        } else {
            break;
        }
    }

    if (c == '*') {
        if ((f.field_width = *(int *)__va_arg(*arg, 1)) < 0) {
            f.justification_options = 0;
            f.field_width = -f.field_width;
        }
        c = *++s;
    } else {
        while ((c >= 0x100 ? 0 : M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 0x14)[c] & 8)) {
            f.field_width = (f.field_width * 10) + (c - '0');
            c = *++s;
        }
    }

    if (f.field_width > 509) {
        f.conversion_char = 0xFFFF;
        *format = f;
        return s + 1;
    }

    if (c == '.') {
        f.precision_specified = 1;
        c = *++s;
        if (c == '*') {
            if ((f.precision = *(int *)__va_arg(*arg, 1)) < 0) {
                f.precision_specified = 0;
            }
            c = *++s;
        } else {
            while ((c >= 0x100 ? 0 : M2C_FIELD(M2C_FIELD(lbl_8040B970, u8 **, 0x38), u16 **, 0x14)[c] & 8)) {
                f.precision = (f.precision * 10) + (c - '0');
                c = *++s;
            }
        }
    }

    flag_found = 1;
    switch (c) {
    case 'h':
        f.argument_options = 2;
        if (s[1] == 'h') {
            f.argument_options = 1;
            c = *++s;
        }
        break;
    case 'l':
        f.argument_options = 3;
        if (s[1] == 'l') {
            f.argument_options = 4;
            c = *++s;
        }
        break;
    case 'L':
        f.argument_options = 9;
        break;
    case 'j':
        f.argument_options = 6;
        break;
    case 't':
        f.argument_options = 8;
        break;
    case 'z':
        f.argument_options = 7;
        break;
    default:
        flag_found = 0;
        break;
    }
    if (flag_found) {
        c = *++s;
    }

    f.conversion_char = c;

    switch (c) {
    case 'd':
    case 'i':
    case 'u':
    case 'o':
    case 'x':
    case 'X':
        if (f.argument_options == 9) {
            f.argument_options = 4;
        }
        if (!f.precision_specified) {
            f.precision = 1;
        } else if (f.justification_options == 2) {
            f.justification_options = 1;
        }
        break;
    case 'f':
    case 'F':
        if (f.argument_options == 6 || f.argument_options == 7 || f.argument_options == 8 ||
            f.argument_options == 2 || f.argument_options == 4) {
            f.conversion_char = 0xFFFF;
            break;
        }
        if (!f.precision_specified) {
            f.precision = 6;
        }
        break;
    case 'a':
    case 'A':
        if (!f.precision_specified) {
            f.precision = 13;
        }
        if (f.argument_options == 6 || f.argument_options == 7 || f.argument_options == 8 ||
            f.argument_options == 1 || f.argument_options == 2 || f.argument_options == 4) {
            f.conversion_char = 0xFFFF;
        }
        break;
    case 'g':
    case 'G':
        if (!f.precision) {
            f.precision = 1;
        }
    case 'e':
    case 'E':
        if (f.argument_options == 6 || f.argument_options == 7 || f.argument_options == 8 ||
            f.argument_options == 1 || f.argument_options == 2 || f.argument_options == 4) {
            f.conversion_char = 0xFFFF;
            break;
        }
        if (!f.precision_specified) {
            f.precision = 6;
        }
        break;
    case 'p':
        f.argument_options = 3;
        f.alternate_form = 1;
        f.conversion_char = 'x';
        f.precision = 8;
        break;
    case 'c':
        if (f.argument_options == 3) {
            f.argument_options = 5;
        } else if (f.precision_specified || f.argument_options != 0) {
            f.conversion_char = 0xFFFF;
        }
        break;
    case 's':
        if (f.argument_options == 3) {
            f.argument_options = 5;
        } else if (f.argument_options != 0) {
            f.conversion_char = 0xFFFF;
        }
        break;
    case 'n':
        if (f.argument_options == 9) {
            f.argument_options = 4;
        }
        break;
    default:
        f.conversion_char = 0xFFFF;
        break;
    }

    *format = f;
    return s + 1;
}

u16 *fn_8021EA90(s32 num, u16 *buff, wprint_format format) {
    u32 unsigned_num, base;
    u16 *p;
    s32 n, digits;
    s32 minus = 0;

    p = buff;
    *--p = 0;
    digits = 0;

    if (!num && !format.precision && !(format.alternate_form && format.conversion_char == 'o'))
        return p;

    switch (format.conversion_char) {
    case 'd':
    case 'i':
        base = 10;
        if (num < 0) {
            if (num != 0x80000000)
                num = -num;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        format.sign_options = 0;
        break;
    case 'u':
        base = 10;
        format.sign_options = 0;
        break;
    case 'x':
    case 'X':
        base = 16;
        format.sign_options = 0;
        break;
    }

    unsigned_num = num;
    do {
        n = unsigned_num % base;
        unsigned_num /= base;
        if (n < 10)
            n += '0';
        else {
            n -= 10;
            if (format.conversion_char == 'x')
                n += 'a';
            else
                n += 'A';
        }
        *--p = n;
        ++digits;
    } while (unsigned_num != 0);

    if (base == 8 && format.alternate_form && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (format.justification_options == 2) {
        format.precision = format.field_width;
        if (minus || format.sign_options != 0)
            --format.precision;
        if (base == 16 && format.alternate_form)
            format.precision -= 2;
    }

    if (buff - p + format.precision > 509)
        return 0;

    while (digits < format.precision) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && format.alternate_form) {
        *--p = format.conversion_char;
        *--p = '0';
    }

    if (minus)
        *--p = '-';
    else if (format.sign_options == 1)
        *--p = '+';
    else if (format.sign_options == 2)
        *--p = ' ';

    return p;
}

#pragma use_lmw_stmw on
u16 *fn_8021ECD4(s64 value, u16 *buff, wprint_format *format) {
    s64 num = value;
    u64 base;
    u16 *p;
    s32 n, digits;
    s32 minus = 0;

    p = buff;
    *--p = 0;
    digits = 0;

    if (!num && !format->precision && !(format->alternate_form && format->conversion_char == 'o'))
        return p;

    switch (format->conversion_char) {
    case 'd':
    case 'i':
        base = 10;
        if (num < 0) {
            if (num != (s64)0x8000000000000000ULL)
                num = -num;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        format->sign_options = 0;
        break;
    case 'u':
        base = 10;
        format->sign_options = 0;
        break;
    case 'x':
    case 'X':
        base = 16;
        format->sign_options = 0;
        break;
    }

    do {
        n = (u64)num % base;
        num = (u64)num / base;
        if (n < 10)
            n += '0';
        else {
            n -= 10;
            if (format->conversion_char == 'x')
                n += 'a';
            else
                n += 'A';
        }
        *--p = n;
        ++digits;
    } while (num != 0);

    if (base == 8 && format->alternate_form && *p != '0') {
        *--p = '0';
        ++digits;
    }

    if (format->justification_options == 2) {
        format->precision = format->field_width;
        if (minus || format->sign_options != 0)
            --format->precision;
        if (base == 16 && format->alternate_form)
            format->precision -= 2;
    }

    if (buff - p + format->precision > 509)
        return 0;

    while (digits < format->precision) {
        *--p = '0';
        ++digits;
    }

    if (base == 16 && format->alternate_form) {
        *--p = format->conversion_char;
        *--p = '0';
    }

    if (minus)
        *--p = '-';
    else if (format->sign_options == 1)
        *--p = '+';
    else if (format->sign_options == 2)
        *--p = ' ';

    return p;
}

u16 *fn_8021EF90(u16 *buff,wprint_format *format,f64 value) {
extern const u16 lbl_8040C088[];
u16 *fn_8022073C(u16 *,const u16 *);
decimal d;
wprint_format temp;
decform form;
u8 point; f64 absolute;
u16 *p;
u32 exponent;
s32 n,shift;
u32 digit; u8 nibble; u8 *byte,*bytes; s32 bit;
point=*lbl_8040B7C0[0];
if(format->precision>509)return 0;
form.style=0;form.digits=32;fn_802171F8(&form,value,&d);
switch(d.sig.text[0]) {
case '0':
d.exp=0;
if(d.sign) {p=buff-5;if(format->conversion_char=='A')fn_8022073C(p,lbl_8040C088);else fn_8022073C(p,lbl_8040C088+5);}
else {p=buff-4;if(format->conversion_char=='A')fn_8022073C(p,lbl_8040C088+10);else fn_8022073C(p,lbl_8040C088+14);}
return p;
case 'I':
if(d.sign) {p=buff-5;if(format->conversion_char=='A')fn_8022073C(p,lbl_8040C088+18);else fn_8022073C(p,lbl_8040C088+23);}
else {p=buff-4;if(format->conversion_char=='A')fn_8022073C(p,lbl_8040C088+28);else fn_8022073C(p,lbl_8040C088+32);}
return p;
case 'N':
if(d.sign) {p=buff-5;if(format->conversion_char=='A')fn_8022073C(p,lbl_8040C088+36);else fn_8022073C(p,lbl_8040C088+41);}
else {p=buff-4;if(format->conversion_char=='A')fn_8022073C(p,lbl_8040C088+46);else fn_8022073C(p,lbl_8040C088+50);}
return p;
}
exponent=(((u32)((u8*)&value)[0]<<25)|((u32)((u8*)&value)[1]<<17))>>21;
temp.justification_options=1;temp.sign_options=1;temp.precision_specified=0;temp.alternate_form=0;temp.argument_options=0;temp.conversion_char='d';temp.field_width=0;temp.precision=1;
p=fn_8021EA90(exponent?exponent-1023:0,buff,temp);
if(format->conversion_char=='a')*--p='p';else *--p='P';
bytes=(u8*)&value;
bit=format->precision*4+11;
for(n=format->precision;n>=1;n--) {
if(bit<64) {
byte=bytes+(bit>>3);shift=7-(bit&7);
nibble=(s32)*byte>>shift;
if((bit&~7)!=((bit-4)&~7))nibble|=(u8)((s32)(byte[-1]<<8)>>shift);
digit=nibble;
digit&=15;
if(digit<10)digit+='0';
else if(format->conversion_char=='a')digit+=87;
else digit+=55;
} else digit='0';
*--p=(u8)digit;bit-=4;
}
if(format->precision || format->alternate_form)*--p=point;
absolute=__fabs(value);
if(0.0!=absolute)*--p='1';else *--p='0';
if(format->conversion_char=='a')*--p='x';else *--p='X';
*--p='0';
if(d.sign)*--p='-';
else if(format->sign_options==1)*--p='+';
else if(format->sign_options==2)*--p=' ';
return p;
}

#pragma use_lmw_stmw reset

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

u16 *fn_8021F50C(u16 *buff, wprint_format *format, f64 value) {
    extern const u16 lbl_8040C088[];
    extern const f64 lbl_80574AE0;
    u16 *fn_8022073C(u16 *, const u16 *);
    u32 fn_802183B0(u16 *, s8 *, u32);
    u32 strlen(s8 *);
    struct { decimal number; union { char bytes[0x200]; u32 align; } buffer; } work;
    decform form;
    char *p;
    s32 n;
    s32 digits;
    u8 *q;
    s32 sign;
    s32 int_digits;
    s32 frac_digits;
    u8 point;

    point = *lbl_8040B7C0[0];
    if (format->precision > 0x1FD) {
        return 0;
    }
    form.style = 0;
    form.digits = 0x20;
    fn_802171F8(&form, value, &work.number);
    {
    u8 *t = work.number.sig.text + work.number.sig.length;
    while (work.number.sig.length > 1 && (s32)*--t == '0') {
        work.number.sig.length--;
        work.number.exp++;
    }
    }
    switch (work.number.sig.text[0]) {
    case '0':
        work.number.exp = 0;
        break;
    case 'I':
        if (value < lbl_80574AE0) {
            p = (char *)(buff - 5);
            if (MslWIsUpper(format->conversion_char)) fn_8022073C((u16 *)p, lbl_8040C088 + 18);
            else fn_8022073C((u16 *)p, lbl_8040C088 + 23);
        } else {
            p = (char *)(buff - 4);
            if (MslWIsUpper(format->conversion_char)) fn_8022073C((u16 *)p, lbl_8040C088 + 28);
            else fn_8022073C((u16 *)p, lbl_8040C088 + 32);
        }
        return (u16 *)p;
    case 'N':
        if (work.number.sign) {
            p = (char *)(buff - 5);
            if (MslWIsUpper(format->conversion_char)) fn_8022073C((u16 *)p, lbl_8040C088 + 36);
            else fn_8022073C((u16 *)p, lbl_8040C088 + 41);
        } else {
            p = (char *)(buff - 4);
            if (MslWIsUpper(format->conversion_char)) fn_8022073C((u16 *)p, lbl_8040C088 + 46);
            else fn_8022073C((u16 *)p, lbl_8040C088 + 50);
        }
        return (u16 *)p;
    }

    work.number.exp += (s16)(work.number.sig.length - 1);
    p = &work.buffer.bytes[0x1FF];
    *p = 0;

    switch (format->conversion_char) {
    case 'g':
    case 'G':
        if (work.number.sig.length > format->precision) {
            fn_8021F3E4((u8 *)&work.number, format->precision);
        }
        if (work.number.exp < -4 || work.number.exp >= format->precision) {
            if (format->alternate_form) {
                format->precision--;
            } else {
                format->precision = work.number.sig.length - 1;
            }
            if (format->conversion_char == 'g') {
                format->conversion_char = 'e';
            } else {
                format->conversion_char = 'E';
            }
            goto e_format;
        }
        if (format->alternate_form) {
            format->precision -= work.number.exp + 1;
        } else if ((format->precision = work.number.sig.length - (work.number.exp + 1)) < 0) {
            format->precision = 0;
        }
        goto f_format;

    case 'e':
    case 'E':
    e_format:
        if (work.number.sig.length > format->precision + 1) {
            fn_8021F3E4((u8 *)&work.number, format->precision + 1);
        }
        n = work.number.exp;
        sign = '+';
        if (n < 0) {
            n = -n;
            sign = '-';
        }
        for (digits = 0; n || digits < 2; digits++) {
            *--p = n % 10 + '0';
            n /= 10;
        }
        *--p = sign;
        *--p = format->conversion_char;
        n = work.buffer.bytes - p;
        n += format->precision;
        if (n > 0x1FD) {
            return 0;
        }
        if (work.number.sig.length < format->precision + 1) {
            for (n = format->precision + 1 - work.number.sig.length + 1; --n;) {
                *--p = '0';
            }
        }
        for (n = work.number.sig.length, q = work.number.sig.text + work.number.sig.length; --n;) {
            *--p = *--q;
        }
        if (format->precision || format->alternate_form) {
            *--p = point;
        }
        *--p = work.number.sig.text[0];
        if (work.number.sign) {
            *--p = '-';
        } else if (format->sign_options == 1) {
            *--p = '+';
        } else if (format->sign_options == 2) {
            *--p = ' ';
        }
        break;

    case 'f':
    case 'F':
    f_format:
        if ((frac_digits = -work.number.exp + work.number.sig.length - 1) < 0) {
            frac_digits = 0;
        }
        if (frac_digits > format->precision) {
            fn_8021F3E4((u8 *)&work.number, work.number.sig.length - (frac_digits - format->precision));
            if ((frac_digits = -work.number.exp + work.number.sig.length - 1) < 0) {
                frac_digits = 0;
            }
        }
        if ((int_digits = work.number.exp + 1) < 0) {
            int_digits = 0;
        }
        if (int_digits + frac_digits > 0x1FD) {
            return 0;
        }
        q = work.number.sig.text + work.number.sig.length;
        for (digits = 0; digits < format->precision - frac_digits; digits++) {
            *--p = '0';
        }
        for (digits = 0; digits < frac_digits && digits < work.number.sig.length; digits++) {
            *--p = *--q;
        }
        for (; digits < frac_digits; digits++) {
            *--p = '0';
        }
        if (format->precision || format->alternate_form) {
            *--p = point;
        }
        if (int_digits) {
            for (digits = 0; digits < int_digits - work.number.sig.length; digits++) {
                *--p = '0';
            }
            for (; digits < int_digits; digits++) {
                *--p = *--q;
            }
        } else {
            *--p = '0';
        }
        if (work.number.sign) {
            *--p = '-';
        } else if (format->sign_options == 1) {
            *--p = '+';
        } else if (format->sign_options == 2) {
            *--p = ' ';
        }
        break;
    }
    n = strlen((s8 *)p);
    {
        u16 *out = (u16 *)((u8 *)buff - n * 2 - 2);
        fn_802183B0(out, (s8 *)p, strlen((s8 *)p));
        return out;
    }
}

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
s32 fn_8021FC9C(void *output_fn, void *output_arg, void *format, void *arg, s32 check) {
    extern const u16 lbl_8040C088[];
    extern const char lbl_803CA3C0[];
    u16 pad = ' ';
    wprint_format format_spec;
    s32 value;
    s64 llvalue;
    u16 buffer[0x200];
    u16 *buffer_end = &buffer[0x1FF];
    u16 *u16_ptr;
    s32 length;
    s32 num_u16s;
    const u16 *wide_lits = lbl_8040C088;
    s32 total = 0;
    u16 *format_ptr = (u16 *) format;
    u16 *percent;
    void *__va_arg(va_list, s32);
    const u16 *fn_8021E500(const u16 *, va_list *, wprint_format *);
    u16 *fn_802207D0(u16 *, u32);
    s32 fn_80220720(const u16 *);
    void *memchr(const void *, s32, u32);
u32 strlen(s8 *);
    u32 wcstombs(u8 *, u16 *, u32);
    void __msl_runtime_constraint_violation_s();
    u16 *fn_8021EA90(s32, u16 *, wprint_format);
    u16 *fn_8021ECD4(s64, u16 *, wprint_format *);
    u16 *fn_8021F50C(u16 *, wprint_format *, f64);
    u16 *fn_8021EF90(u16 *, wprint_format *, f64);

    while (*format_ptr != 0) {
        percent = fn_802207D0(format_ptr, '%');
        if (percent == 0) {
            length = fn_80220720(format_ptr);
            total += length;
            if (length != 0 && ((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, format_ptr, length) == 0) {
                return -1;
            }
            break;
        }
        length = percent - format_ptr;
        total += length;
        if (length != 0 && ((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, format_ptr, length) == 0) {
            return -1;
        }
        format_ptr = (u16 *) fn_8021E500(percent, (va_list *) arg, &format_spec);
        switch (format_spec.conversion_char) {
        case 'd':
        case 'i':
            if (format_spec.argument_options == 3) {
                value = *(long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 4) {
                llvalue = *(s64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 6) {
                llvalue = *(s64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 7) {
                value = *(unsigned long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 8) {
                value = *(long *) __va_arg(arg, 1);
            } else {
                value = *(int *) __va_arg(arg, 1);
            }
            if (format_spec.argument_options == 2) {
                value = (s16) value;
            }
            if (format_spec.argument_options == 4 || format_spec.argument_options == 6) {
                wprint_format temp;
                temp = format_spec;
                if ((u16_ptr = fn_8021ECD4(llvalue, &buffer[0x200], &temp)) == 0) goto fail;
            } else {
                wprint_format temp;
                temp = format_spec;
                if ((u16_ptr = fn_8021EA90(value, &buffer[0x200], temp)) == 0) goto fail;
            }
            length = buffer_end - u16_ptr;
            break;
        case 'u':
        case 'o':
        case 'x':
        case 'X':
            if (format_spec.argument_options == 3) {
                value = *(unsigned long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 4) {
                llvalue = *(u64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 6) {
                llvalue = *(u64 *) __va_arg(arg, 2);
            } else if (format_spec.argument_options == 7) {
                value = *(unsigned long *) __va_arg(arg, 1);
            } else if (format_spec.argument_options == 8) {
                value = *(int *) __va_arg(arg, 1);
            } else {
                value = *(unsigned int *) __va_arg(arg, 1);
            }
            if (format_spec.argument_options == 2) {
                value = (u16) value;
            }
            if (format_spec.argument_options == 4 || format_spec.argument_options == 6) {
                wprint_format temp;
                temp = format_spec;
                if ((u16_ptr = fn_8021ECD4(llvalue, &buffer[0x200], &temp)) == 0) goto fail;
            } else {
                wprint_format temp;
                temp = format_spec;
                if ((u16_ptr = fn_8021EA90(value, &buffer[0x200], temp)) == 0) goto fail;
            }
            length = buffer_end - u16_ptr;
            break;
        case 'f':
        case 'F':
        case 'e':
        case 'E':
        case 'g':
        case 'G': {
            f64 dvalue;
            if (format_spec.argument_options == 9) {
                dvalue = *(long double *) __va_arg(arg, 3);
            } else {
                dvalue = *(f64 *) __va_arg(arg, 3);
            }
            { wprint_format temp=format_spec; if ((u16_ptr = fn_8021F50C(&buffer[0x200],&temp,dvalue)) == 0) goto fail; }
            length = buffer_end - u16_ptr;
            break;
        }
        case 'a':
        case 'A': {
            f64 dvalue;
            if (format_spec.argument_options == 9) {
                dvalue = *(long double *) __va_arg(arg, 3);
            } else {
                dvalue = *(f64 *) __va_arg(arg, 3);
            }
            { wprint_format temp=format_spec; if ((u16_ptr = fn_8021EF90(&buffer[0x200], &temp, dvalue)) == 0) goto fail; }
            length = buffer_end - u16_ptr;
            break;
        }
        case 's': {
if(format_spec.argument_options==5) {
u16_ptr=*(u16**)__va_arg(arg,1);
if(check && !u16_ptr){__msl_runtime_constraint_violation_s(0,0,-1);return -1;}
if(!u16_ptr)u16_ptr=(u16*)(wide_lits+0x36);
if(format_spec.alternate_form){length=(u8)*u16_ptr++;if(format_spec.precision_specified&&length>format_spec.precision)length=format_spec.precision;}
else if(format_spec.precision_specified){u16 *found;length=format_spec.precision;found=fn_8021E4D8(u16_ptr,0,length);if(found)length=found-u16_ptr;}
else length=fn_80220720(u16_ptr);
} else {
char *str=*(char**)__va_arg(arg,1);s32 len;
if(check&&!str){__msl_runtime_constraint_violation_s(0,0,-1);return -1;}
if(!str)str=(char*)lbl_803CA3C0;
if(format_spec.alternate_form){len=(u8)*u16_ptr;if(format_spec.precision_specified&&len>format_spec.precision)len=format_spec.precision;}
else if(format_spec.precision_specified){char *found;len=format_spec.precision;found=memchr(str,0,len);if(found)len=found-str;}
else len=strlen((s8*)str);
if((length=fn_802183B0(buffer,(s8*)str,len))<0)goto fail;u16_ptr=buffer;
}break;}
        case 'n': {
            s32 *ptr;
            if (check) {
                __msl_runtime_constraint_violation_s(0, 0, -1);
                return -1;
            }
            ptr = *(s32 **) __va_arg(arg, 1);
            switch (format_spec.argument_options) {
            case 0:
                *ptr = total;
                break;
            case 2:
                *(s16 *) ptr = (s16) total;
                break;
            case 3:
                *ptr = total;
                break;
            case 6:
                *(s64 *) ptr = total;
                break;
            case 7:
                *ptr = total;
                break;
            case 8:
                *ptr = total;
                break;
            case 4:
                *(s64 *) ptr = total;
                break;
            default:
                break;
            }
            continue;
        }
case 'c': {u16_ptr=buffer;if(format_spec.argument_options==5){buffer[0]=*(s32*)__va_arg(arg,1);length=1;}else{char c=*(s32*)__va_arg(arg,1);length=fn_80218330(buffer,(u8*)&c,1);}break;}
        case '%': {
            u16_ptr = buffer;
            *u16_ptr = '%';
            length = 1;
            break;
        }
        default:
        fail:
            length = fn_80220720(percent);
            total += length;
            if (length != 0 && ((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, percent, length) == 0) {
                return -1;
            }
            return total;
        }

        num_u16s = length;
        if (format_spec.justification_options != 0) {
            if (format_spec.justification_options == 2) {
                pad = '0';
            } else {
                pad = ' ';
            }
            if ((*u16_ptr == '+' || *u16_ptr == '-' || *u16_ptr == ' ') && pad == '0') {
                if (((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, u16_ptr, 1) == 0) {
                    return -1;
                }
                u16_ptr++;
                length--;
            }
            if (format_spec.justification_options == 2 &&
                (format_spec.conversion_char == 'a' || format_spec.conversion_char == 'A')) {
                if (length < 2) {
                    return -1;
                }
                if (((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, u16_ptr, 2) == 0) {
                    return -1;
                }
                length -= 2;
                u16_ptr += 2;
            }
            while (num_u16s < format_spec.field_width) {
                if (((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, &pad, 1) == 0) {
                    return -1;
                }
                num_u16s++;
            }
        }
        if (length != 0 && ((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, u16_ptr, length) == 0) {
            return -1;
        }
        if (format_spec.justification_options == 0) {
            while (num_u16s < format_spec.field_width) {
                u16 left_pad = ' ';
                if (((s32 (*)(void *, const u16 *, u32)) output_fn)(output_arg, &left_pad, 1) == 0) {
                    return -1;
                }
                num_u16s++;
            }
        }
        total += num_u16s;
    }
    return total;
}
#pragma global_optimizer reset
#pragma dont_inline reset
#pragma use_lmw_stmw reset
#pragma pop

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
    s32 InitializeUART(M2C_UNK);
    s32 WriteUARTN(s32, s32);
    extern s32 lbl_80570070;
    s32 var_r3;

    if (!(OSGetConsoleType() & 0x20000000)) {
        var_r3 = 0;
        if ((s32) lbl_80570070 == 0) {
            var_r3 = InitializeUART(0xE100);
            if (var_r3 == 0) {
                lbl_80570070 = 1;
            }
        }
        if (var_r3 != 0) {
            return 1;
        }
        if (WriteUARTN(arg1, *arg2) != 0) {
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

#pragma fp_contract off
f64 fn_802209A4(f64 x) {
f64 fn_802247DC(f64);
extern s32 lbl_80570068;extern f32 lbl_8056F5A0[];
extern const f64 lbl_80574AE8,lbl_80574AF0,lbl_80574AF8,lbl_80574B00,lbl_80574B08,lbl_80574B10,lbl_80574B18,lbl_80574B20,lbl_80574B28,lbl_80574B30,lbl_80574B38,lbl_80574B40,lbl_80574B48,lbl_80574B50,lbl_80574B58,lbl_80574B60,lbl_80574B68;
f64 z,p,q,r,s,w,c,df;
s32 hx,ix;
hx=*(s32*)&x;ix=hx&0x7fffffff;
if(ix>=0x3ff00000){
if(((ix-0x3ff00000)|((u32*)&x)[1])==0){if(hx>0)return lbl_80574AE8;return lbl_80574AF0;}
lbl_80570068=33;return lbl_8056F5A0[0];
}
if(ix<0x3fe00000){
if(ix<=0x3c600000)return lbl_80574AF8;
z=x*x;p=z*(lbl_80574B00+z*(lbl_80574B08+z*(lbl_80574B10+z*(lbl_80574B18+z*(lbl_80574B20+lbl_80574B28*z)))));q=lbl_80574B30+z*(lbl_80574B38+z*(lbl_80574B40+z*(lbl_80574B48+lbl_80574B50*z)));r=p/q;
return lbl_80574AF8-(x-(lbl_80574B58-x*r));
}
if(hx<0){
z=lbl_80574B60*(lbl_80574B30+x);
p=z*(lbl_80574B00+z*(lbl_80574B08+z*(lbl_80574B10+z*(lbl_80574B18+z*(lbl_80574B20+lbl_80574B28*z)))));q=lbl_80574B30+z*(lbl_80574B38+z*(lbl_80574B40+z*(lbl_80574B48+lbl_80574B50*z)));s=fn_802247DC(z);r=p/q;w=r*s-lbl_80574B58;
return lbl_80574AF0-lbl_80574B68*(s+w);
}
z=lbl_80574B60*(lbl_80574B30-x);s=fn_802247DC(z);df=s;((u32*)&df)[1]=0;
c=(z-df*df)/(s+df);
p=z*(lbl_80574B00+z*(lbl_80574B08+z*(lbl_80574B10+z*(lbl_80574B18+z*(lbl_80574B20+lbl_80574B28*z)))));q=lbl_80574B30+z*(lbl_80574B38+z*(lbl_80574B40+z*(lbl_80574B48+lbl_80574B50*z)));r=p/q;w=c+r*s;
return lbl_80574B68*(df+w);
}
#pragma fp_contract reset

f64 fn_80220C70(f64 y, f64 x) {
f64 fn_80223C80(f64);
extern const f64 lbl_80574B70,lbl_80574B78,lbl_80574B80,lbl_80574B88,lbl_80574B90,lbl_80574B98,lbl_80574BA0,lbl_80574BA8,lbl_80574BB0,lbl_80574BB8,lbl_80574BC0;
f64 z;
s32 hx,hy,ix,iy,k,m;
u32 lx,ly;
hx=*(s32 *)&x; lx=((u32 *)&x)[1]; ix=hx&0x7FFFFFFF;
hy=*(s32 *)&y; ly=((u32 *)&y)[1]; iy=hy&0x7FFFFFFF;
if((u32)(ix|((lx|-lx)>>31))>0x7FF00000 || (u32)(iy|((ly|-ly)>>31))>0x7FF00000) return x+y;
if(((hx-0x3FF00000)|lx)==0) return fn_80223C80(y);
m=((hy>>31)&1)|((hx>>30)&2);
if((iy|ly)==0) {
switch(m) { case 0: case 1: return y; case 2: return lbl_80574B70; case 3:return lbl_80574B78; }
}
if((ix|lx)==0) return hy<0 ? lbl_80574B80 : lbl_80574B88;
if(ix==0x7FF00000) {
if(iy==0x7FF00000) { switch(m) {case 0:return lbl_80574B90;case 1:return lbl_80574B98;case 2:return lbl_80574BA0;case 3:return lbl_80574BA8;} }
else {switch(m) {case 0:return lbl_80574BB0;case 1:return lbl_80574BB8;case 2:return lbl_80574B70;case 3:return lbl_80574B78;}}
}
if(iy==0x7FF00000) return hy<0 ? lbl_80574B80 : lbl_80574B88;
k=(iy-ix)>>20;
if(k>60) z=lbl_80574B88;
else if(hx<0 && k< -60) z=lbl_80574BB0;
else z=fn_80223C80(__fabs(y/x));
switch(m) {
case 0:return z;
case 1: *(u32 *)&z ^= 0x80000000; return z;
case 2:return lbl_80574B70-(z-lbl_80574BC0);
default:return (z-lbl_80574BC0)-lbl_80574B70;
}
}

f64 fn_80220EC8(f64 x,f64 y) {
 s32 tail;
 s32 shift;
 s32 n,hx,hy,hz,ix,iy,i;
 u32 sx,lx,ly,lz,lowBits;
 hy=*(s32*)&y;ly=((u32*)&y)[1];
 hx=*(s32*)&x;lx=((u32*)&x)[1];
 sx=hx&0x80000000;hx^=sx;hy&=0x7fffffff;
 if((hy|ly)==0 || hx>=0x7ff00000 || (u32)(hy|((ly|-ly)>>31))>0x7ff00000) return (x*y)/(x*y);
 if(hx<=hy) { if(hx<hy || lx<ly) return x; if(lx==ly) return lbl_803CA3C8[sx>>31]; }
 if(hx<0x100000) {
 if(hx==0) {ix=-1043;for(i=lx;i>0;i<<=1) ix--;}
 else {ix=-1022;for(i=hx<<11;i>0;i<<=1) ix--;}
 } else ix=(hx>>20)-1023;
 if(hy<0x100000) {
 if(hy==0) {iy=-1043;for(i=ly;i>0;i<<=1) iy--;}
 else {iy=-1022;for(i=hy<<11;i>0;i<<=1) iy--;}
 } else iy=(hy>>20)-1023;
 if(ix>=-1022) hx=(hx&0xfffff)|0x100000;
 else {n=-1022-ix;if(n<=31) {hx=(hx<<n)|(lx>>(32-n));lx<<=n;} else {hx=lx<<(n-32);lx=0;}}
 tail=hy;
 if(iy>=-1022) tail=(tail&0xfffff)|0x100000;
 else {n=-1022-iy;if(n<=31) {tail=(tail<<n)|(ly>>(32-n));ly<<=n;} else {tail=ly<<(n-32);ly=0;}}
 n=ix-iy;shift=n+2;hy=ly>>shift;
 while(n--) {
 hz=hx-tail;lz=lx-ly;
 if(hz==0 && (lowBits=lx>>shift, lowBits==(u32)hy)) return lbl_803CA3C8[sx>>31];
 if(lx<ly) hz--;
 if(hz<0) {hx=hx+hx+(lx>>31);lx=lx+lx;}
 else {
 if((hz|lz)==0) return lbl_803CA3C8[sx>>31];
 hx=hz+hz+(lz>>31);lx=lz+lz;
 }
 }
 hz=hx-tail;lz=lx-ly;
 if(hz==0 && (lowBits=lx>>shift, lowBits==(u32)hy)) return lbl_803CA3C8[sx>>31];
 if(lx<ly) hz--;
 if(hz>=0) {hx=hz;lx=lz;}
 if((hx|lx)==0) return lbl_803CA3C8[sx>>31];
 while(hx<0x100000) {hx=hx+hx+(lx>>31);lx=lx+lx;iy--;}
 if(iy>=-1022) {
 hx=(hx-0x100000)|((iy+1023)<<20);
 *(s32*)&x=hx|sx;
 ((u32*)&x)[1]=lx;
 } else {
 n=-1022-iy;
 if(n<=20) {lx=(lx>>n)|(hx<<(32-n));hx>>=n;}
 else if(n<=31) {lx=(hx<<(32-n))|(lx>>n);hx=sx;}
 else {lx=hx>>(n-32);hx=sx;}
 *(s32*)&x=hx|sx;((u32*)&x)[1]=lx;
 }
 return x;
}

#pragma push
#pragma fp_contract off
f64 fn_80221248(f64 x) {
extern s32 lbl_80570068;
extern f64 lbl_80570088;
extern const f64 lbl_80574BC8,lbl_80574BD0,lbl_80574BD8,lbl_80574BE0,lbl_80574BE8,lbl_80574BF0,lbl_80574BF8,lbl_80574C00,lbl_80574C08,lbl_80574C10,lbl_80574C18,lbl_80574C20,lbl_80574C28,lbl_80574C30,lbl_80574C38;
f64 hfsq,f,s,z,R,w,t1,t2,dk;
s32 k,hx,i,j;
u32 lx;
hx=*(s32*)&x;lx=((u32*)&x)[1];k=0;
if(hx<0x100000) {
if(((hx&0x7fffffff)|lx)==0)return lbl_80574BC8/lbl_80570088;
if(hx<0){lbl_80570068=33;return (x-x)/lbl_80570088;}
k-=54;x*=lbl_80574BD0;hx=*(s32*)&x;
}
if(hx>=0x7ff00000)return x+x;
k+=(hx>>20)-1023;
hx&=0xfffff;
i=(hx+0x95f64)&0x100000;
*(s32*)&x=hx|(i^0x3ff00000);
k+=i>>20;
f=x-lbl_80574BD8;
if((0xfffff&(2+hx))<3){
if(f==lbl_80570088){if(k==0)return lbl_80570088;dk=(f64)k;return lbl_80574BE0*dk+lbl_80574BE8*dk;}
R=(lbl_80574BF0-lbl_80574BF8*f)*(f*f);
if(k==0)return f-R;
dk=(f64)k;return lbl_80574BE0*dk-((R-lbl_80574BE8*dk)-f);
}
s=f/(lbl_80574C00+f);
dk=(f64)k;
z=s*s;i=hx-0x6147a;
w=z*z;j=0x6b851-hx;
t1=w*(lbl_80574C08+w*(lbl_80574C10+lbl_80574C18*w));
t2=z*(lbl_80574C20+w*(lbl_80574C28+w*(lbl_80574C30+lbl_80574C38*w)));
i|=j;R=t2+t1;
if(i>0){
hfsq=lbl_80574BF0*f;
hfsq=hfsq*f;
if(k==0)return f-(hfsq-s*(hfsq+R));
return lbl_80574BE0*dk-((hfsq-(s*(hfsq+R)+lbl_80574BE8*dk))-f);
}
if(k==0)return f-s*(f-R);
return lbl_80574BE0*dk-((s*(f-R)-lbl_80574BE8*dk)-f);
}
#pragma pop

#pragma fp_contract off
f64 fn_802214FC(f64 x) {
f64 fn_80221248(f64);
extern s32 lbl_80570068;
extern f64 lbl_80570090;
extern const f64 lbl_80574C48,lbl_80574C50,lbl_80574C58,lbl_80574C60,lbl_80574C68;
s32 k, hi; u32 low, i; f64 y, z;
hi=*(s32*)&x; low=((u32*)&x)[1]; k=0;
if(hi<0x100000){
if(((hi&0x7fffffff)|low)==0){lbl_80570068=33;return lbl_80574C48/lbl_80570090;}
if(hi<0){lbl_80570068=33;return (x-x)/lbl_80570090;}
k=-54; x*=lbl_80574C50; hi=*(s32*)&x;
}
if(hi>=0x7ff00000) return x+x;
k+=(hi>>20)-1023;
i=(u32)k>>31;
*(s32*)&x=(hi&0xfffff)|((1023-i)<<20);
y=(s32)(k+i);
z=lbl_80574C58*y+lbl_80574C60*fn_80221248(x);
return z+lbl_80574C68*y;
}

#pragma push
#pragma fp_contract off
#pragma dont_inline on
const f64 lbl_803CA3D8[6] = { 1.0, 1.5, 0.0, 5.84962487220764160156e-01, 0.0, 1.35003920212974897128e-08 };
f64 fn_80221610(f64 x,f64 y) {
extern const f64 lbl_803CA3D8[6];
extern const f64 lbl_80574C78,lbl_80574C80,lbl_80574C88,lbl_80574C90,lbl_80574C98,lbl_80574CA0,lbl_80574CA8,lbl_80574CB0,lbl_80574CB8,lbl_80574CC0,lbl_80574CC8,lbl_80574CD0,lbl_80574CD8,lbl_80574CE0,lbl_80574CE8,lbl_80574CF0,lbl_80574CF8,lbl_80574D00,lbl_80574D08,lbl_80574D10,lbl_80574D18,lbl_80574D20,lbl_80574D28,lbl_80574D30,lbl_80574D38,lbl_80574D40,lbl_80574D48,lbl_80574D50,lbl_80574D58,lbl_80574D60,lbl_80574D68,lbl_80574D70,lbl_80574D78;
extern f32 lbl_8056F5A0[];extern s32 lbl_80570068;
f64 fn_802247DC(f64);f64 fn_80220964(f64,s32);
const PowData21610 *table=(const PowData21610*)lbl_803CA3D8;
extern const f64 lbl_80574D80;
f64 ratioSum,dn,ss,z,ax,z_h,z_l,p_h,p_l,y1,t1,t2,r,s,t,u,v,w,s_h,s_l,t_h,t_l;
s32 i,j,k,yisint,n,hx,hy,ix,iy;u32 lx,ly;
hx=*(s32*)&x;lx=((u32*)&x)[1];hy=*(s32*)&y;ly=((u32*)&y)[1];
ix=hx&0x7FFFFFFF;iy=hy&0x7FFFFFFF;
if((iy|ly)==0)return lbl_80574C78;
if(ix>0x7FF00000 || (ix==0x7FF00000&&lx!=0) || iy>0x7FF00000 || (iy==0x7FF00000&&ly!=0))return x+y;
yisint=0;
if(hx<0){
if(iy>=0x43400000)yisint=2;
else if(iy>=0x3FF00000){
k=(iy>>20)-0x3FF;
if(k>20){j=ly>>(52-k);if((u32)(j<<(52-k))==ly)yisint=2-(j&1);}
else if(ly==0){j=iy>>(20-k);if((j<<(20-k))==iy)yisint=2-(j&1);}
}}
if(ly==0){
if(iy==0x7FF00000){
if(((ix-0x3FF00000)|lx)==0)return y-y;
else if(ix>=0x3FF00000)return hy>=0?y:lbl_80574C80;
else return hy<0?-y:lbl_80574C80;
}
if(iy==0x3FF00000){if(hy<0)return lbl_80574C78/x;else return x;}
if(hy==0x40000000)return x*x;
if(hy==0x3FE00000&&hx>=0)return fn_802247DC(x);
}
ax=__fabs(x);
if(lx==0){
if(ix==0x7FF00000||ix==0||ix==0x3FF00000){
z=ax;
if(hy<0)z=lbl_80574C78/z;
if(hx<0){if(((ix-0x3FF00000)|yisint)==0)z=(z-z)/(z-z);else if(yisint==1)z=-z;}
return z;
}}
n=(hx>>31)+1;
if((n|yisint)==0){lbl_80570068=33;return lbl_8056F5A0[0];}
if(iy>0x41E00000){
if(iy>0x43F00000){if(ix<0x3FF00000)return hy<0?lbl_80574C88:lbl_80574C80;else return hy>0?lbl_80574C88:lbl_80574C80;}
if(ix<0x3FEFFFFF)return hy<0?lbl_80574C88:lbl_80574C80;
if(ix>0x3FF00000)return hy>0?lbl_80574C88:lbl_80574C80;
t=x-lbl_80574C78;
w=(t*t)*(lbl_80574C90-t*(lbl_80574C98-lbl_80574CA0*t));
u=lbl_80574CA8*t;v=lbl_80574CB0*t-lbl_80574CB8*w;
t1=u+v;((u32*)&t1)[1]=0;t2=v-(t1-u);
}else{
n=0;
if(ix<0x100000){ax*=lbl_80574CC0;n-=53;ix=*(s32*)&ax;}
n+=(ix>>20)-0x3FF;j=ix&0xFFFFF;ix=j|0x3FF00000;
if(j<=0x3988E)k=0;
else if(j<0xBB67A)k=1;
else{k=0;n++;ix-=0x100000;}
*(s32*)&ax=ix;
((u32*)&dn)[1]=(u32)n^0x80000000;((u32*)&dn)[0]=0x43300000;
u=ax-table->bp[k];v=lbl_80574C78/(ax+table->bp[k]);
ss=u*v;s_h=ss;((u32*)&s_h)[1]=0;
t_h=lbl_80574C80;*(s32*)&t_h=((ix>>1)|0x20000000)+0x80000+(k<<18);
t_l=ax-(t_h-table->bp[k]);
s_l=v*((u-s_h*t_h)-s_h*t_l);
s=ss*ss;
r=s*s*(lbl_80574CC8+s*(lbl_80574CD0+s*(lbl_80574CD8+s*(lbl_80574CE0+s*(lbl_80574CE8+lbl_80574CF0*s)))));
r+=s_l*(s_h+ss);
s=s_h*s_h;
t_h=lbl_80574CF8+s;t_h=t_h+r;((u32*)&t_h)[1]=0;
t_l=r-((t_h-lbl_80574CF8)-s);
u=s_h*t_h;v=s_l*t_h+t_l*ss;
p_h=u+v;((u32*)&p_h)[1]=0;p_l=v-(p_h-u);
z_h=lbl_80574D00*p_h;
z_l=lbl_80574D08*p_h+lbl_80574D10*p_l+table->dp_l[k];
t=(f64)n;
t1=((z_h+z_l)+table->dp_h[k])+t;((u32*)&t1)[1]=0;
t2=z_l-(((t1-t)-table->dp_h[k])-z_h);
}
s=lbl_80574C78;
if((((hx>>31)+1)|(yisint-1))==0)s=lbl_80574D18;
y1=y;((u32*)&y1)[1]=0;
p_l=(y-y1)*t1+y*t2;p_h=y1*t1;
z=p_l+p_h;
j=*(s32*)&z;i=((s32*)&z)[1];
if(j>=0x40900000){
if(((j-0x40900000)|i)!=0)return lbl_80574D20*(lbl_80574D20*s);
else if(lbl_80574D28+p_l>z-p_h)return lbl_80574D20*(lbl_80574D20*s);
}else if((j&0x7FFFFFFF)>=0x4090CC00){
if(((j+0x3F6F3400)|i)!=0)return lbl_80574D30*(lbl_80574D30*s);
else if(p_l<=z-p_h)return lbl_80574D30*(lbl_80574D30*s);
}
i=j&0x7FFFFFFF;k=(i>>20)-0x3FF;n=0;
if(i>0x3FE00000){
n=j+(0x100000>>(k+1));k=((n&0x7FFFFFFF)>>20)-0x3FF;
t=lbl_80574C80;*(s32*)&t=n&~(0xFFFFF>>k);
n=((n&0xFFFFF)|0x100000)>>(20-k);if(j<0)n=-n;p_h-=t;
}
t=p_l+p_h;((u32*)&t)[1]=0;
u=lbl_80574D38*t;v=(p_l-(t-p_h))*lbl_80574D40+lbl_80574D48*t;
z=u+v;w=v-(z-u);
t=z*z;
t1=z-t*(lbl_80574D50+t*(lbl_80574D58+t*(lbl_80574D60+t*(lbl_80574D68+lbl_80574D70*t))));
r=(z*t1)/(t1-lbl_80574D78)-(w+z*w);
z=lbl_80574C78-(r-z);
j=*(s32*)&z;j+=n<<20;
if((j>>20)<=0)z=fn_80220964(z,n);else *(s32*)&z+=n<<20;
return s*z;
}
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
    f64 fn_80221610(f64, f64);
    return fn_80221610(x, y);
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
