/* Functions from 0x800A8DE0 to 0x800AA028, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
struct Pool_lbl_803B8E98 {
    char s0[38];
    char s26[28];
    char s42[41];
    char s6B[32];
    char s8B[53];
};
/* structs of this unit (struct conversion, hgen) */
/* view structs (m2: per-function views of raw-offset accesses) */
typedef struct Vfn_800A9B78_0 { u8 p0[0x4]; s32 f4; } Vfn_800A9B78_0;
typedef struct Vfn_800A9910_0 { u8 p0[0x4]; u16 f4; } Vfn_800A9910_0;
/* S800A8E30: first parameter of fn_800A8E78, fn_800A8F28, fn_800A8F64, fn_800A8FE0, fn_800A904C, fn_800A90C8 ... */
#define S800A8E30_MEMBERS \
    s32 f0; \
    u16 f4; \
    u16 f6;
typedef struct S800A8E30 { S800A8E30_MEMBERS } S800A8E30;
/* S800A8FA8: first parameter of fn_800A8FA8 */
#define S800A8FA8_MEMBERS \
    s32 f0; \
    s16 f4;
typedef struct S800A8FA8 { S800A8FA8_MEMBERS } S800A8FA8;
/* S800A9274: first parameter of fn_800A9274, fn_800A9750, fn_800A99EC, fn_800A9994 (merged: same object) */
#define S800A9274_MEMBERS \
    s32 *f0; \
    s32 f4; \
    s32 f8;
typedef struct S800A9274 { S800A9274_MEMBERS } S800A9274;
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_800A9BEC_arg2 T_fn_800A9BEC_arg2;
typedef struct T_fn_800A9D0C_arg1 T_fn_800A9D0C_arg1;
typedef struct T_fn_800A9D0C_entry T_fn_800A9D0C_entry;
typedef struct T_fn_800A9E84_p T_fn_800A9E84_p;
#define T_fn_800A9BEC_arg2_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
struct T_fn_800A9BEC_arg2 { T_fn_800A9BEC_arg2_MEMBERS };
#define T_fn_800A9D0C_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C;
struct T_fn_800A9D0C_arg1 { T_fn_800A9D0C_arg1_MEMBERS };
#define T_fn_800A9D0C_entry_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_800A9D0C_entry { T_fn_800A9D0C_entry_MEMBERS };
#define T_fn_800A9E84_p_MEMBERS \
    u8 p0[0x4]; \
    s32 f4; \
    s32 f8; \
    u8 *fC;
struct T_fn_800A9E84_p { T_fn_800A9E84_p_MEMBERS };

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

M2C_UNK fn_8000D82C(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

M2C_UNK fn_8037EDD0(s32,s32,s32);

s32 fn_800A8DE0(s32 arg0) {
    extern s32 lbl_8056FE48;
    s32 temp_r3;

    temp_r3 = lbl_8056FE48;
    lbl_8056FE48 = arg0;
    return temp_r3;
}

f32 fn_800A8DF0(f32 arg0) {
    extern s32 lbl_8056FE48;
    
    u32 temp;

    temp = lbl_8056FE48 * 0x25 + 0x5F5E;
    lbl_8056FE48 = temp;
    return ((f32) temp * arg0) / 4.2949673e+09f;
}

void fn_800A8E30(void *arg0) {
    
    void fn_800A8E78(S800A8E30 *, u16);
    f32 fn_8039E128(f32);

    fn_800A8E78(arg0, (u16) (s32) fn_8039E128(65536.0f));
}

void fn_800A8E78(S800A8E30 *arg0, u16 arg1);
void fn_800A8E78(S800A8E30 *arg0, u16 arg1) {
    s32 fn_800A9120();
    u32 __cvt_fp2unsigned(f32);
    f32 fn_8039E128(f32);
    extern s32 lbl_8056FE4C;

    f32 temp_f31;

    temp_f31 = 4.2949673e+09f;
    while (lbl_8056FE4C == 0) {
        lbl_8056FE4C = __cvt_fp2unsigned(temp_f31 * fn_8039E128(1.0f)) & 0xFFFF0000;
        lbl_8056FE4C |= __cvt_fp2unsigned(temp_f31 * fn_8039E128(1.0f)) >> 16;
    }
    arg0->f6 = arg1;
    arg0->f0 = fn_800A9120(arg0, 0);
    arg0->f4 = 0xE6CD;
}

void fn_800A8F28(S800A8E30 *arg0, s32 arg1) {
    s32 fn_800A9120();

    arg0->f0 = fn_800A9120(arg0, arg1);
    arg0->f4 = 0xE6CD;
}

void fn_800A8F64(S800A8E30 *arg0, f32 farg0) {
    s32 fn_800A9120();
    union {
        f32 f;
        s32 i;
    } u;

    u.f = farg0;
    arg0->f0 = fn_800A9120(arg0, u.i);
    arg0->f4 = 0xEFE8;
}

void fn_800A8FA8(S800A8FA8 *arg0) {
    s32 fn_800A9120();
    arg0->f0 = fn_800A9120();
    arg0->f4 = 0x59EF;
}

s32 fn_800A8FE0(S800A8E30 *arg0) {
    s32 fn_800A91A0();
    union {
        f32 f;
        s32 i;
    } u;

    u.i = fn_800A91A0(arg0, arg0->f0);
    switch (arg0->f4) {
    case 0xEFE8:
        return (s32) u.f;
    case 0xE6CD:
        return u.i;
    default:
        return 0;
    }
}

f32 fn_800A904C(S800A8E30 *arg0) {
    s32 fn_800A91A0();
    union {
        f32 f;
        s32 i;
    } u;

    u.i = fn_800A91A0(arg0, arg0->f0);
    switch (arg0->f4) {
    case 0xEFE8:
        return u.f;
    case 0xE6CD:
        return (f32) u.i;
    default:
        return 0.0f;
    }
}

s32 *fn_800A90C8(s32 *arg0, s32 *arg1) {
    S800A8E30 *self = (S800A8E30 *)arg1;
    s32 fn_800A9120();
    s32 fn_800A91A0();

    if (arg0 != arg1) {
        {
        S800A8E30 *vS800A8E30 = (S800A8E30 *)arg0;
        vS800A8E30->f4 = self->f4;
        }
        *arg0 = fn_800A9120(arg0, fn_800A91A0(arg1, *arg1));
    }
    return arg0;
}

s32 fn_800A9120(const void *arg0, s32 arg1);
s32 fn_800A9120(const void *arg0, s32 arg1) {
    S800A8E30 *self = (S800A8E30 *)arg0;
    u32 __cvt_fp2unsigned(f32);
    extern s32 lbl_8056FE4C;
    
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = self->f6;
    temp_r30 = fn_800A8DE0(lbl_8056FE4C + (temp_r3 | (temp_r3 << 16)));
    temp_r31 = __cvt_fp2unsigned(fn_800A8DF0(4.2949673e+09f)) & 0xFFFF0000;
    temp_r31 |= __cvt_fp2unsigned(fn_800A8DF0(4.2949673e+09f)) >> 16;
    fn_800A8DE0(temp_r30);
    return arg1 + temp_r31;
}

s32 fn_800A91A0(const void *arg0, s32 arg1);
s32 fn_800A91A0(const void *arg0, s32 arg1) {
    S800A8E30 *self = (S800A8E30 *)arg0;
    u32 __cvt_fp2unsigned(f32);
    extern s32 lbl_8056FE4C;
    
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = self->f6;
    temp_r30 = fn_800A8DE0(lbl_8056FE4C + (temp_r3 | (temp_r3 << 16)));
    temp_r31 = __cvt_fp2unsigned(fn_800A8DF0(4.2949673e+09f)) & 0xFFFF0000;
    temp_r31 |= __cvt_fp2unsigned(fn_800A8DF0(4.2949673e+09f)) >> 16;
    fn_800A8DE0(temp_r30);
    return arg1 - temp_r31;
}

void fn_800A9220(s32 *arg0, s32 arg1) {
    s32 fn_800A9120();
    s32 fn_800A91A0();
    extern s32 lbl_8056FE4C;
    s32 temp_r31;
    s32 temp_r3;

    temp_r31 = lbl_8056FE4C;
    lbl_8056FE4C = arg1;
    temp_r3 = fn_800A91A0(arg0, *arg0);
    lbl_8056FE4C = temp_r31;
    *arg0 = fn_800A9120(arg0, temp_r3);
}

M2C_UNK fn_800A9274(S800A9274 *arg0, s32 * __restrict arg1, s32 arg2, s32 arg3) {
    void fn_800A9750(S800A9274 *);
    s32 fn_8000D7B8(s32);
    M2C_UNK fn_8000D82C(s32);
    s32 __construct_new_array(s32, s32, s32, s32, s32);
    f32 fn_8039E128(f32);
    s32 fn_800A9A78(void *, s32);
    M2C_UNK fn_800A9720();
    s32 tmp = 0;
    s32 total = 0;
    s32 off = 0;
    s32 i;

    fn_800A9750(arg0);
    for (i = 0; i < arg2; i++) {
        total += arg1[i * 2 + 1];
    }
    if (arg3 > 0) {
        tmp = fn_8000D7B8((s32)fn_8039E128((f32)arg3));
    }
    arg0->f8 = __construct_new_array(fn_8000D7B8(total * 8 + 0x10), (s32)fn_800A9720, 0, 8, total);
    arg0->f0 = (s32 *)(fn_8000D7B8(arg2 * 16));
    arg0->f4 = arg2;
    for (i = 0; i < arg2; i++) {
        arg0->f0[i * 4] = arg1[i * 2];
        arg0->f0[i * 4 + 1] = arg1[i * 2 + 1];
        arg0->f0[i * 4 + 3] = arg0->f8 + off * 8;
        off += arg0->f0[i * 4 + 1];
    }
    for (i = 0; i < arg2; i++) {
        arg0->f0[i * 4 + 2] = fn_800A9A78(arg0, arg0->f0[i * 4]);
    }
    if (tmp != 0) {
        fn_8000D82C(tmp);
    }
    return 1;
}

s32 fn_800A9720(s32 arg0);
s32 fn_800A9720(s32 arg0) {
    void fn_800A8E30();
    fn_800A8E30();
    return arg0;
}

void fn_800A9750(S800A9274 *arg0);
void fn_800A9750(S800A9274 *arg0) {
    M2C_UNK fn_8000D82C(s32);
    s32 temp;

    temp = ((s32)arg0->f0);
    if (temp != 0) {
        fn_8000D82C(temp);
        arg0->f0 = 0;
    }
    temp = arg0->f8;
    if (temp != 0) {
        if ((u32) temp != 0) {
            fn_8000D82C(temp - 0x10);
        }
        arg0->f8 = 0;
    }
    arg0->f4 = 0;
}

void *fn_800A97BC(S800A9274 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(S800A9274 *, s32);
    void fn_800A8E30(void *);
    void fn_800A8F28(S800A8E30 *, s32);
    extern struct Pool_lbl_803B8E98 lbl_803B8E98;
    T_fn_800A9E84_p *entry;
    u8 sp8[8];

    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= entry->f4) {
        fn_8000ED4C(lbl_803B8E98.s0, arg1, arg2);
        fn_800A8E30(sp8);
        fn_800A8F28((S800A8E30 *)sp8, 0);
        return sp8;
    }
    return entry->fC + arg2 * 8;
}

void fn_800A9850(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A9994(S800A9274 *, s32);
    s32 *fn_800A90C8(s32 *, s32 *);
    extern struct Pool_lbl_803B8E98 lbl_803B8E98;
    T_fn_800A9D0C_entry *entry;
    s32 *item;

    entry = fn_800A9994(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= entry->f4) {
        fn_8000ED4C(lbl_803B8E98.s0, arg1, arg2);
        return;
    }
    item = (s32 *) (((u8 *)entry->fC) + arg2 * 8);
    entry->f8 -= *item;
    fn_800A90C8(item, (s32 *) arg3);
    entry->f8 += *item;
}

u16 fn_800A9910(S800A9274 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(S800A9274 *, s32);
    extern struct Pool_lbl_803B8E98 lbl_803B8E98;
    T_fn_800A9E84_p *entry;

    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= entry->f4) {
        fn_8000ED4C(lbl_803B8E98.s0, arg1, arg2);
        return 0x7516;
    }
    {
    Vfn_800A9910_0 *vVfn_800A9910_0 = (Vfn_800A9910_0 *)(entry->fC + arg2 * 8);
    return vVfn_800A9910_0->f4;
    }
}

void * fn_800A9994(S800A9274 *arg0, s32 arg1);
void *fn_800A9994(S800A9274 *arg0, s32 arg1) {
    s32 *base;
    s32 n;
    s32 i;

    base = arg0->f0;
    if (base == NULL) {
        return NULL;
    }
    n = arg0->f4;
    for (i = 0; i < n; i++) {
        if (base[i * 4] == arg1) {
            return &base[i * 4];
        }
    }
    return NULL;
}

void * fn_800A99EC(S800A9274 *arg0, s32 arg1);
void *fn_800A99EC(S800A9274 *arg0, s32 arg1) {
    s32 *base;
    s32 n;
    s32 i;

    base = arg0->f0;
    if (base == NULL) {
        return NULL;
    }
    n = arg0->f4;
    for (i = 0; i < n; i++) {
        if (base[i * 4] == arg1) {
            return &base[i * 4];
        }
    }
    return NULL;
}

s32 fn_800A9A44(void) {
    void *fn_800A99EC();
    T_fn_800A9E84_p *temp_r3;

    temp_r3 = fn_800A99EC();
    if (temp_r3 != NULL) {
        return temp_r3->f4;
    }
    return 0;
}

typedef struct SumItem { s32 value; u16 tag; u16 flags; } SumItem;
typedef struct SumEntry { s32 id; s32 count; s32 total; SumItem *items; } SumEntry;
static inline s32 SumItemValue(SumItem *item) { return item->value; }
s32 fn_800A9A78(void *arg0, s32 arg1);
s32 fn_800A9A78(void *arg0, s32 arg1) {
    SumEntry *entry;
    s32 i;
    s32 sum;
    entry = fn_800A9994(arg0, arg1);
    sum = 0;
    for (i = 0; i < entry->count; i++) { sum += SumItemValue(&entry->items[i]); }
    return sum;
}

s32 fn_800A9B78(void **arg0, s32 arg1) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(S800A9274 *, s32);
    extern struct Pool_lbl_803B8E98 lbl_803B8E98;

    if (fn_800A99EC((S800A9274 *)arg0, arg1) == NULL) {
        fn_8000ED4C(lbl_803B8E98.s26, arg1);
        return -1;
    }
    {
    Vfn_800A9B78_0 *vVfn_800A9B78_0 = (Vfn_800A9B78_0 *)(*arg0);
    return (vVfn_800A9B78_0->f4 * 8 + 0x2F) & ~0xF;
    }
}

s32 fn_800A9BEC(void **arg0, s32 arg1, T_fn_800A9BEC_arg2 *arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(S800A9274 *, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    extern struct Pool_lbl_803B8E98 lbl_803B8E98;
    extern s32 lbl_8056FE4C;
    s32 size;
    T_fn_800A9E84_p *entry;
    u32 len;

    size = fn_800A9B78(arg0, arg1);
    if (size < 0 || arg3 < size) {
        fn_8000ED4C(lbl_803B8E98.s42);
        return -1;
    }
    entry = fn_800A99EC((S800A9274 *)arg0, arg1);
    if (entry == NULL) {
        fn_8000ED4C(lbl_803B8E98.s26, arg1);
        return -1;
    }
    fn_8037EEDC((s32)arg2, 0, size);
    len = size - 0x10;
    arg2->f0 = 0x47434152;
    arg2->f8 = 0x10000000;
    arg2->f4 = ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000));
    arg2->fC = 0;
    arg2->fE = 0;
    arg2->f10 = arg1;
    arg2->f14 = entry->f4;
    arg2->f18 = lbl_8056FE4C;
    arg2->f1C = entry->f8;
    fn_8037EDD0((s32)arg2 + 0x20, ((s32)entry->fC), entry->f4 * 8);
    return size;
}

s32 fn_800A9D0C(void *arg0, T_fn_800A9D0C_arg1 *arg1) {
M2C_UNK fn_8000ED4C(char *,...);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern struct Pool_lbl_803B8E98 lbl_803B8E98;
s32 offset, i;
s32 j, offset2;
T_fn_800A9D0C_entry *entry;
if(!arg1 || arg1->f0!=0x47434152) {
fn_8000ED4C(lbl_803B8E98.s6B); return 0;
}
entry=fn_800A9994(arg0,arg1->f10);
if(!entry || entry->f4!=arg1->f14) {
fn_8000ED4C(lbl_803B8E98.s26,arg1->f10); return 0;
}
fn_8037EDD0(entry->fC,(s32)arg1+0x20,entry->f4*8);
if(arg1->f1C!=0 && (u32)arg1->f1C!=(u32)fn_800A9A78(arg0,entry->f0)) {
fn_8000ED4C(lbl_803B8E98.s8B);
for(i=0,offset=0;i<entry->f4;offset+=8,i++)
fn_800A8F28((S800A8E30 *)(entry->fC+offset),0);
entry->f8=fn_800A9A78(arg0,entry->f0); return 0;
}
for(j=0,offset2=0;j<arg1->f14;offset2+=8,j++)
fn_800A9220((s32 *)(entry->fC+offset2),arg1->f18);
entry->f8=fn_800A9A78(arg0,entry->f0); return 1;
}

s32 fn_800A9E84(S800A9274 *arg0, u32 *arg1) {
void *fn_800A99EC(S800A9274 *,s32);
M2C_UNK fn_8000ED4C(char*,...);
extern struct Pool_lbl_803B8E98 lbl_803B8E98;
T_fn_800A9E84_p *p;
s32 i;
u32 *entries;
u32 sum;
if(!arg1 || arg1[0]!=0x47434152) { fn_8000ED4C(lbl_803B8E98.s6B); return 0; }
p=fn_800A99EC(arg0,arg1[4]);
if(!p || p->f4!=(s32)arg1[5]) { fn_8000ED4C(lbl_803B8E98.s26,arg1[4]); return 0; }
entries=arg1+8;
sum=0;
for(i=0;i<(s32)arg1[5];i++) sum+=entries[i*2];
if(arg1[7] && arg1[7]!=sum) { fn_8000ED4C(lbl_803B8E98.s8B); return 0; }
return 1;
}

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

/* .rodata 803B8E98-803B8F58 */
__declspec(section ".rodata") struct Pool_lbl_803B8E98 lbl_803B8E98 = {
    "[ERR][Cipher] id %d, index %d invalid",
    "[ERR][Cipher] id %d invalid",
    "[ERR][Cipher] save fail. not enough work",
    "[ERR][Cipher] save data invalid",
    "[ERR][Cipher] save data changed by illigal access\0\0\0"
};

s32 lbl_8056FE48 = 0;
s32 lbl_8056FE4C = 0;
