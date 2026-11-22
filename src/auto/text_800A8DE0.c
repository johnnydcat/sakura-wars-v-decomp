/* Functions from 0x800A8DE0 to 0x800AA028, a part of text_800A2FC0.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
/* structs of this unit (struct conversion, hgen) */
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
/* S800A9274: first parameter of fn_800A9274, fn_800A9750 */
#define S800A9274_MEMBERS \
    s32 *f0; \
    s32 f4; \
    s32 f8;
typedef struct S800A9274 { S800A9274_MEMBERS } S800A9274;
/* S800A97BC: first parameter of fn_800A99EC */
#define S800A97BC_MEMBERS \
    s32 *f0; \
    s32 f4;
typedef struct S800A97BC { S800A97BC_MEMBERS } S800A97BC;
/* S800A9850: first parameter of fn_800A9994 */
#define S800A9850_MEMBERS \
    s32 *f0; \
    s32 f4;
typedef struct S800A9850 { S800A9850_MEMBERS } S800A9850;
#pragma cplusplus on
class MenuCFB4C;
typedef void (MenuCFB4C::*MenuActionCFB4C)();
#pragma cplusplus reset

#pragma cplusplus on

struct StateOwnerDD498;
typedef void (StateOwnerDD498::*StateFnDD498)();
#pragma cplusplus reset

#pragma cplusplus on
struct VNodeB6D98 { u8 pad[0x10]; virtual void v00(); virtual void v01(); virtual void v02(s32,s32); virtual s32 v03(s32); virtual void v04(); virtual s32 v05(); virtual void v06(); };
extern "C" { static inline void NodeCallB6D98_v01(void *p) { ((VNodeB6D98 *)p)->v01(); } }
extern "C" { static inline void NodeCallB6D98_v02(void *p, s32 a) { ((VNodeB6D98 *)p)->v02(a,0); } }
extern "C" { static inline s32 NodeCallB6D98_v03(void *p) { return ((VNodeB6D98 *)p)->v03(0); } }
extern "C" { static inline void NodeCallB6D98_v04(void *p) { ((VNodeB6D98 *)p)->v04(); } }
extern "C" { static inline void NodeCallB6D98_v02Args(void *p, s32 a, s32 b) { ((VNodeB6D98 *)p)->v02(a,b); } }
extern "C" { static inline s32 NodeCallB6D98_v03Arg(void *p, s32 a) { return ((VNodeB6D98 *)p)->v03(a); } }
#pragma cplusplus reset

M2C_UNK fn_8000ED4C(char *, ...);

M2C_UNK fn_8037D388(s32, s32, s32);

#pragma cplusplus on

extern "C" M2C_UNK fn_8000D810(void *);

extern "C" M2C_UNK fn_8000D82C(s32);
extern "C" void *fn_8001787C(s32);

struct VMotion {
    u8 pad[4];
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03(s32 arg1, s32 arg2);
    virtual void v04();
    virtual void v05();
    virtual void v06(s32 arg1);
};

extern "C" { static inline voidMotionCall06(void *p, s32 a) { ((VMotion *)p)->v06(a); } }
struct VSwitch {
    u8 pad[4];
    virtual void v00();
    virtual void v01(s32 arg);
    virtual void v02(s32 arg);
    virtual void v03();
    virtual void v04(s32 arg);
    virtual void v05(s32 arg);
};

extern "C" s32 fn_8000B214(s32, s32);

#pragma cplusplus reset

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple lbl_803ECFAC;

#pragma cplusplus on
extern "C" {

extern const char lbl_803B9B58[];
extern Triple lbl_803C9750;
void *fn_8000D760(s32);
void *fn_8001480C(void *,s32);
void *fn_8037A0D0(void *,const char *,s32,s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *,s32,s32,s32);
s32 fn_8037A468(void *);
s32 fn_8037D2CC(s32,s32,s32);
M2C_UNK fn_8037D388(s32,s32,s32);
M2C_UNK fn_8000D810(void *);
M2C_UNK fn_800B071C(void *,void *);
void *fn_8001787C(s32);
void *fn_8000A7C0(void *,void *,s32,const char *,const char *,s32);
void fn_8000B440(void *,s32);
s32 fn_8000B214(s32,s32);
}
#pragma cplusplus reset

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
    M2C_FIELD(arg0, s16 *, 6) = arg1;
    arg0->f0 = fn_800A9120(arg0, 0);
    arg0->f4 = 0xE6CD;
}

void fn_800A8F28(void *arg0, s32 arg1) {
    s32 fn_800A9120();

    ((S800A8E30 *)arg0)->f0 = fn_800A9120(arg0, arg1);
    ((S800A8E30 *)arg0)->f4 = 0xE6CD;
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
    s32 fn_800A9120();
    s32 fn_800A91A0();

    if (arg0 != arg1) {
        ((S800A8E30 *)arg0)->f4 = M2C_FIELD(arg1, u16 *, 4);
        *arg0 = fn_800A9120(arg0, fn_800A91A0(arg1, *arg1));
    }
    return arg0;
}

s32 fn_800A9120(const void *arg0, s32 arg1);
s32 fn_800A9120(const void *arg0, s32 arg1) {
    u32 __cvt_fp2unsigned(f32);
    extern s32 lbl_8056FE4C;
    
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = ((S800A8E30 *)arg0)->f6;
    temp_r30 = fn_800A8DE0(lbl_8056FE4C + (temp_r3 | (temp_r3 << 16)));
    temp_r31 = __cvt_fp2unsigned(fn_800A8DF0(4.2949673e+09f)) & 0xFFFF0000;
    temp_r31 |= __cvt_fp2unsigned(fn_800A8DF0(4.2949673e+09f)) >> 16;
    fn_800A8DE0(temp_r30);
    return arg1 + temp_r31;
}

s32 fn_800A91A0(const void *arg0, s32 arg1);
s32 fn_800A91A0(const void *arg0, s32 arg1) {
    u32 __cvt_fp2unsigned(f32);
    extern s32 lbl_8056FE4C;
    
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = ((S800A8E30 *)arg0)->f6;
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
    s32 fn_80215470(s32, s32, s32, s32, s32);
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
    arg0->f8 = fn_80215470(fn_8000D7B8(total * 8 + 0x10), (s32)fn_800A9720, 0, 8, total);
    M2C_FIELD(arg0, s32 *, 0) = fn_8000D7B8(arg2 * 16);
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

    temp = M2C_FIELD(arg0, s32 *, 0);
    if (temp != 0) {
        fn_8000D82C(temp);
        M2C_FIELD(arg0, s32 *, 0) = 0;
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

void *fn_800A97BC(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(void *, s32);
    void fn_800A8E30(void *);
    void fn_800A8F28(void *, s32);
    extern char lbl_803B8E98[];
    void *entry;
    u8 sp8[8];

    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= M2C_FIELD(entry, s32 *, 4)) {
        fn_8000ED4C(lbl_803B8E98, arg1, arg2);
        fn_800A8E30(sp8);
        fn_800A8F28(sp8, 0);
        return sp8;
    }
    return M2C_FIELD(entry, u8 **, 0xC) + arg2 * 8;
}

void fn_800A9850(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A9994(S800A9850 *, s32);
    s32 *fn_800A90C8(s32 *, s32 *);
    extern char lbl_803B8E98[];
    void *entry;
    s32 *item;

    entry = fn_800A9994(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= M2C_FIELD(entry, s32 *, 4)) {
        fn_8000ED4C(lbl_803B8E98, arg1, arg2);
        return;
    }
    item = (s32 *) (M2C_FIELD(entry, u8 **, 0xC) + arg2 * 8);
    M2C_FIELD(entry, s32 *, 8) -= *item;
    fn_800A90C8(item, (s32 *) arg3);
    M2C_FIELD(entry, s32 *, 8) += *item;
}

u16 fn_800A9910(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(void *, s32);
    extern char lbl_803B8E98[];
    void *entry;

    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= M2C_FIELD(entry, s32 *, 4)) {
        fn_8000ED4C(lbl_803B8E98, arg1, arg2);
        return 0x7516;
    }
    return M2C_FIELD(M2C_FIELD(entry, u8 **, 0xC) + arg2 * 8, u16 *, 4);
}

void * fn_800A9994(S800A9850 *arg0, s32 arg1);
void *fn_800A9994(S800A9850 *arg0, s32 arg1) {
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

void * fn_800A99EC(void *arg0, s32 arg1);
void *fn_800A99EC(void *arg0, s32 arg1) {
    s32 *base;
    s32 n;
    s32 i;

    base = ((S800A97BC *)arg0)->f0;
    if (base == NULL) {
        return NULL;
    }
    n = ((S800A97BC *)arg0)->f4;
    for (i = 0; i < n; i++) {
        if (base[i * 4] == arg1) {
            return &base[i * 4];
        }
    }
    return NULL;
}

s32 fn_800A9A44(void) {
    void *fn_800A99EC();
    void *temp_r3;

    temp_r3 = fn_800A99EC();
    if (temp_r3 != NULL) {
        return M2C_FIELD(temp_r3, s32 *, 4);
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
    void *fn_800A99EC(void *, s32);
    extern char lbl_803B8E98[];

    if (fn_800A99EC(arg0, arg1) == NULL) {
        fn_8000ED4C(lbl_803B8E98 + 0x26, arg1);
        return -1;
    }
    return (M2C_FIELD(*arg0, s32 *, 4) * 8 + 0x2F) & ~0xF;
}

s32 fn_800A9BEC(void **arg0, s32 arg1, void *arg2, s32 arg3) {
    M2C_UNK fn_8000ED4C(char *, ...);
    void *fn_800A99EC(void *, s32);
    M2C_UNK fn_8037EDD0(s32, s32, s32);
    M2C_UNK fn_8037EEDC(s32, u8, s32);
    extern char lbl_803B8E98[];
    extern s32 lbl_8056FE4C;
    s32 size;
    void *entry;
    u32 len;

    size = fn_800A9B78(arg0, arg1);
    if (size < 0 || arg3 < size) {
        fn_8000ED4C(lbl_803B8E98 + 0x42);
        return -1;
    }
    entry = fn_800A99EC(arg0, arg1);
    if (entry == NULL) {
        fn_8000ED4C(lbl_803B8E98 + 0x26, arg1);
        return -1;
    }
    fn_8037EEDC((s32)arg2, 0, size);
    len = size - 0x10;
    M2C_FIELD(arg2, s32 *, 0) = 0x47434152;
    M2C_FIELD(arg2, s32 *, 8) = 0x10000000;
    M2C_FIELD(arg2, u32 *, 4) = ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000));
    M2C_FIELD(arg2, s16 *, 0xC) = 0;
    M2C_FIELD(arg2, s16 *, 0xE) = 0;
    M2C_FIELD(arg2, s32 *, 0x10) = arg1;
    M2C_FIELD(arg2, s32 *, 0x14) = M2C_FIELD(entry, s32 *, 4);
    M2C_FIELD(arg2, s32 *, 0x18) = lbl_8056FE4C;
    M2C_FIELD(arg2, s32 *, 0x1C) = M2C_FIELD(entry, s32 *, 8);
    fn_8037EDD0((s32)arg2 + 0x20, M2C_FIELD(entry, s32 *, 0xC), M2C_FIELD(entry, s32 *, 4) * 8);
    return size;
}

s32 fn_800A9D0C(void *arg0, void *arg1) {
M2C_UNK fn_8000ED4C(char *,...);
M2C_UNK fn_8037EDD0(s32,s32,s32);
extern char lbl_803B8E98[];
s32 offset, i;
s32 j, offset2;
void *entry;
if(!arg1 || M2C_FIELD(arg1,u32 *,0)!=0x47434152) {
fn_8000ED4C(lbl_803B8E98+0x6B); return 0;
}
entry=fn_800A9994(arg0,M2C_FIELD(arg1,s32 *,0x10));
if(!entry || M2C_FIELD(entry,s32 *,4)!=M2C_FIELD(arg1,s32 *,0x14)) {
fn_8000ED4C(lbl_803B8E98+0x26,M2C_FIELD(arg1,s32 *,0x10)); return 0;
}
fn_8037EDD0(M2C_FIELD(entry,s32 *,0xC),(s32)arg1+0x20,M2C_FIELD(entry,s32 *,4)*8);
if(M2C_FIELD(arg1,s32 *,0x1C)!=0 && (u32)M2C_FIELD(arg1,s32 *,0x1C)!=(u32)fn_800A9A78(arg0,M2C_FIELD(entry,s32 *,0))) {
fn_8000ED4C(lbl_803B8E98+0x8B);
for(i=0,offset=0;i<M2C_FIELD(entry,s32 *,4);offset+=8,i++)
fn_800A8F28((void *)(M2C_FIELD(entry,s32 *,0xC)+offset),0);
M2C_FIELD(entry,s32 *,8)=fn_800A9A78(arg0,M2C_FIELD(entry,s32 *,0)); return 0;
}
for(j=0,offset2=0;j<M2C_FIELD(arg1,s32 *,0x14);offset2+=8,j++)
fn_800A9220((s32 *)(M2C_FIELD(entry,s32 *,0xC)+offset2),M2C_FIELD(arg1,s32 *,0x18));
M2C_FIELD(entry,s32 *,8)=fn_800A9A78(arg0,M2C_FIELD(entry,s32 *,0)); return 1;
}

s32 fn_800A9E84(void *arg0, u32 *arg1) {
void *fn_800A99EC(void*,s32);
M2C_UNK fn_8000ED4C(char*,...);
extern char lbl_803B8E98[];
void *p;
s32 i;
u32 *entries;
u32 sum;
if(!arg1 || arg1[0]!=0x47434152) { fn_8000ED4C(lbl_803B8E98+0x6b); return 0; }
p=fn_800A99EC(arg0,arg1[4]);
if(!p || M2C_FIELD(p,s32*,4)!=(s32)arg1[5]) { fn_8000ED4C(lbl_803B8E98+0x26,arg1[4]); return 0; }
entries=arg1+8;
sum=0;
for(i=0;i<(s32)arg1[5];i++) sum+=entries[i*2];
if(arg1[7] && arg1[7]!=sum) { fn_8000ED4C(lbl_803B8E98+0x8b); return 0; }
return 1;
}

void *fn_8000D760(s32);

u8 lbl_803EC1D8[];

M2C_UNK fn_800B071C(void *arg0, void *arg1);

u8 lbl_803EC7C0[];

#pragma cplusplus on

extern u8 lbl_803B9758[];

extern "C" u8 lbl_803B9758[];

extern const char lbl_803B9A80[];

extern "C" const char lbl_803B9A80[];

extern "C" const f32 lbl_80571F98;
extern "C" const f32 lbl_80571F9C;

extern "C" const f32 lbl_80571FA4;

extern "C" void *fn_8000A7C0(void *, void *, s32, const char *, const char *, s32);
extern "C" const char lbl_803B9C90[];
extern "C" Triple lbl_803ECB9C;

void *fn_8037A0D0(void *, const char *, s32, s32);
s32 fn_8037A394(void *);
void fn_8037A3D8(void *);
void fn_8037A3FC(void *, s32, s32, s32);
s32 fn_8037A468(void *);

extern "C" void fn_8000B440(void *, s32);
extern "C" const char lbl_803B9F90[];
extern "C" Triple lbl_803ECFAC;

extern "C" void *fn_8001480C(void*,s32);

extern "C" u8 lbl_803ED120[];

/* .rodata 803B8E98-803B8F58 */
__declspec(section ".rodata") char lbl_803B8E98[0xC0] = "[ERR][Cipher] id %d, index %d invalid\0[ERR][Cipher] id %d invalid\0[ERR][Cipher] save fail. not enough work\0[ERR][Cipher] save data invalid\0[ERR][Cipher] save data changed by illigal access";

s32 lbl_8056FE48 = 0;
s32 lbl_8056FE4C = 0;
