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
/* T_CipherValue_Init_arg0: first parameter of CipherValue_InitKey, CipherValue_SetInt, CipherValue_SetFloat, CipherValue_GetInt, CipherValue_GetFloat, CipherValue_Copy ... */
#define T_CipherValue_Init_arg0_MEMBERS \
    s32 f0; \
    u16 f4; \
    u16 f6;
typedef struct T_CipherValue_Init_arg0 { T_CipherValue_Init_arg0_MEMBERS } T_CipherValue_Init_arg0;
/* T_CipherValue_SetRaw_arg0: first parameter of CipherValue_SetRaw */
#define T_CipherValue_SetRaw_arg0_MEMBERS \
    s32 f0; \
    s16 f4;
typedef struct T_CipherValue_SetRaw_arg0 { T_CipherValue_SetRaw_arg0_MEMBERS } T_CipherValue_SetRaw_arg0;
/* T_CipherStore_Setup_arg0: first parameter of CipherStore_Setup, CipherStore_Release, CipherStore_FindId2, CipherStore_FindId (merged: same object) */
#define T_CipherStore_Setup_arg0_MEMBERS \
    s32 *f0; \
    s32 f4; \
    s32 f8;
typedef struct T_CipherStore_Setup_arg0 { T_CipherStore_Setup_arg0_MEMBERS } T_CipherStore_Setup_arg0;
/* pointee structs (pointer analysis, s58) */
typedef struct T_CipherStore_Save_arg2 T_CipherStore_Save_arg2;
typedef struct T_CipherStore_Load_arg1 T_CipherStore_Load_arg1;
typedef struct T_CipherStore_Verify_p T_CipherStore_Verify_p;
#define T_CipherStore_Save_arg2_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    s16 fC; \
    s16 fE; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    T_CipherValue_Init_arg0 f20[1]; /* f14 values follow the header */
struct T_CipherStore_Save_arg2 { T_CipherStore_Save_arg2_MEMBERS };
#define T_CipherStore_Load_arg1_MEMBERS \
    u32 f0; \
    u8 p4[0xC]; \
    s32 f10; \
    s32 f14; \
    s32 f18; \
    s32 f1C; \
    T_CipherValue_Init_arg0 f20[1]; /* f14 values follow the header */
struct T_CipherStore_Load_arg1 { T_CipherStore_Load_arg1_MEMBERS };
#define T_CipherStore_Verify_p_MEMBERS \
    s32 f0; /* id */ \
    s32 f4; \
    s32 f8; \
    T_CipherValue_Init_arg0 *fC; /* f4 values */
struct T_CipherStore_Verify_p { T_CipherStore_Verify_p_MEMBERS };

M2C_UNK GnkErrorf(char *, ...);

M2C_UNK IzHeap_Free(s32, s32, s32);

M2C_UNK GnkDeleteArray(s32);

typedef struct Triple {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Triple;

extern Triple SysOption_State1_pmf;

M2C_UNK IzMemCopy(s32,s32,s32);

s32 Cipher_SwapSeed(s32 arg0) {
    extern s32 gCipherSeed;
    s32 temp_r3;

    temp_r3 = gCipherSeed;
    gCipherSeed = arg0;
    return temp_r3;
}

f32 Cipher_Rand(f32 arg0) {
    extern s32 gCipherSeed;
    
    u32 temp;

    temp = gCipherSeed * 0x25 + 0x5F5E;
    gCipherSeed = temp;
    return ((f32) temp * arg0) / 4.2949673e+09f;
}

void CipherValue_Init(void *arg0) {
    
    void CipherValue_InitKey(T_CipherValue_Init_arg0 *, u16);
    f32 IzFRand(f32);

    CipherValue_InitKey(arg0, (u16) (s32) IzFRand(65536.0f));
}

void CipherValue_InitKey(T_CipherValue_Init_arg0 *arg0, u16 arg1);
void CipherValue_InitKey(T_CipherValue_Init_arg0 *arg0, u16 arg1) {
    s32 Cipher_Encode();
#ifdef TARGET_PC
    u32 __cvt_fp2unsigned(f64);
#else
    u32 __cvt_fp2unsigned(f32);
#endif
    f32 IzFRand(f32);
    extern s32 gCipherKey;

    f32 temp_f31;

    temp_f31 = 4.2949673e+09f;
    while (gCipherKey == 0) {
        gCipherKey = __cvt_fp2unsigned(temp_f31 * IzFRand(1.0f)) & 0xFFFF0000;
        gCipherKey |= __cvt_fp2unsigned(temp_f31 * IzFRand(1.0f)) >> 16;
    }
    arg0->f6 = arg1;
    arg0->f0 = Cipher_Encode(arg0, 0);
    arg0->f4 = 0xE6CD;
}

void CipherValue_SetInt(T_CipherValue_Init_arg0 *arg0, s32 arg1) {
    s32 Cipher_Encode();

    arg0->f0 = Cipher_Encode(arg0, arg1);
    arg0->f4 = 0xE6CD;
}

void CipherValue_SetFloat(T_CipherValue_Init_arg0 *arg0, f32 farg0) {
    s32 Cipher_Encode();
    union {
        f32 f;
        s32 i;
    } u;

    u.f = farg0;
    arg0->f0 = Cipher_Encode(arg0, u.i);
    arg0->f4 = 0xEFE8;
}

#ifdef TARGET_PC
void CipherValue_SetRaw(T_CipherValue_SetRaw_arg0 *arg0, s32 arg1) {
    s32 Cipher_Encode();
    arg0->f0 = Cipher_Encode(arg0, arg1); /* PC: r3 = arg0, r4 = the caller's raw value, passed through */
#else
void CipherValue_SetRaw(T_CipherValue_SetRaw_arg0 *arg0) {
    s32 Cipher_Encode();
    arg0->f0 = Cipher_Encode();
#endif
    arg0->f4 = 0x59EF;
}

s32 CipherValue_GetInt(T_CipherValue_Init_arg0 *arg0) {
    s32 Cipher_Decode();
    union {
        f32 f;
        s32 i;
    } u;

    u.i = Cipher_Decode(arg0, arg0->f0);
    switch (arg0->f4) {
    case 0xEFE8:
        return (s32) u.f;
    case 0xE6CD:
        return u.i;
    default:
        return 0;
    }
}

f32 CipherValue_GetFloat(T_CipherValue_Init_arg0 *arg0) {
    s32 Cipher_Decode();
    union {
        f32 f;
        s32 i;
    } u;

    u.i = Cipher_Decode(arg0, arg0->f0);
    switch (arg0->f4) {
    case 0xEFE8:
        return u.f;
    case 0xE6CD:
        return (f32) u.i;
    default:
        return 0.0f;
    }
}

s32 *CipherValue_Copy(s32 *arg0, s32 *arg1) {
    T_CipherValue_Init_arg0 *self = (T_CipherValue_Init_arg0 *)arg1;
    s32 Cipher_Encode();
    s32 Cipher_Decode();

    if (arg0 != arg1) {
        {
        T_CipherValue_Init_arg0 *vS800A8E30 = (T_CipherValue_Init_arg0 *)arg0;
        vS800A8E30->f4 = self->f4;
        }
        *arg0 = Cipher_Encode(arg0, Cipher_Decode(arg1, *arg1));
    }
    return arg0;
}

s32 Cipher_Encode(const void *arg0, s32 arg1);
s32 Cipher_Encode(const void *arg0, s32 arg1) {
    T_CipherValue_Init_arg0 *self = (T_CipherValue_Init_arg0 *)arg0;
#ifdef TARGET_PC
    u32 __cvt_fp2unsigned(f64);
#else
    u32 __cvt_fp2unsigned(f32);
#endif
    extern s32 gCipherKey;
    
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = self->f6;
    temp_r30 = Cipher_SwapSeed(gCipherKey + (temp_r3 | (temp_r3 << 16)));
    temp_r31 = __cvt_fp2unsigned(Cipher_Rand(4.2949673e+09f)) & 0xFFFF0000;
    temp_r31 |= __cvt_fp2unsigned(Cipher_Rand(4.2949673e+09f)) >> 16;
    Cipher_SwapSeed(temp_r30);
    return arg1 + temp_r31;
}

s32 Cipher_Decode(const void *arg0, s32 arg1);
s32 Cipher_Decode(const void *arg0, s32 arg1) {
    T_CipherValue_Init_arg0 *self = (T_CipherValue_Init_arg0 *)arg0;
#ifdef TARGET_PC
    u32 __cvt_fp2unsigned(f64);
#else
    u32 __cvt_fp2unsigned(f32);
#endif
    extern s32 gCipherKey;
    
    u32 temp_r3;
    s32 temp_r31;
    s32 temp_r30;

    temp_r3 = self->f6;
    temp_r30 = Cipher_SwapSeed(gCipherKey + (temp_r3 | (temp_r3 << 16)));
    temp_r31 = __cvt_fp2unsigned(Cipher_Rand(4.2949673e+09f)) & 0xFFFF0000;
    temp_r31 |= __cvt_fp2unsigned(Cipher_Rand(4.2949673e+09f)) >> 16;
    Cipher_SwapSeed(temp_r30);
    return arg1 - temp_r31;
}

void CipherValue_Rekey(s32 *arg0, s32 arg1) {
    s32 Cipher_Encode();
    s32 Cipher_Decode();
    extern s32 gCipherKey;
    s32 temp_r31;
    s32 temp_r3;

    temp_r31 = gCipherKey;
    gCipherKey = arg1;
    temp_r3 = Cipher_Decode(arg0, *arg0);
    gCipherKey = temp_r31;
    *arg0 = Cipher_Encode(arg0, temp_r3);
}

M2C_UNK CipherStore_Setup(T_CipherStore_Setup_arg0 *arg0, s32 * __restrict arg1, s32 arg2, s32 arg3) {
    void CipherStore_Release(T_CipherStore_Setup_arg0 *);
    s32 GnkNewArray(s32);
    M2C_UNK GnkDeleteArray(s32);
    s32 __construct_new_array(s32, s32, s32, s32, s32);
    f32 IzFRand(f32);
    s32 CipherStore_GetChecksum(void *, s32);
    M2C_UNK CipherValue_ArrayCtor();
    s32 tmp = 0;
    s32 total = 0;
    s32 off = 0;
    s32 i;

    CipherStore_Release(arg0);
    for (i = 0; i < arg2; i++) {
        total += arg1[i * 2 + 1];
    }
    if (arg3 > 0) {
        tmp = GnkNewArray((s32)IzFRand((f32)arg3));
    }
    arg0->f8 = __construct_new_array(GnkNewArray(total * 8 + 0x10), (s32)CipherValue_ArrayCtor, 0, 8, total);
    arg0->f0 = (s32 *)(GnkNewArray(arg2 * 16));
    arg0->f4 = arg2;
    for (i = 0; i < arg2; i++) {
        arg0->f0[i * 4] = arg1[i * 2];
        arg0->f0[i * 4 + 1] = arg1[i * 2 + 1];
        arg0->f0[i * 4 + 3] = arg0->f8 + off * 8;
        off += arg0->f0[i * 4 + 1];
    }
    for (i = 0; i < arg2; i++) {
        arg0->f0[i * 4 + 2] = CipherStore_GetChecksum(arg0, arg0->f0[i * 4]);
    }
    if (tmp != 0) {
        GnkDeleteArray(tmp);
    }
    return 1;
}

s32 CipherValue_ArrayCtor(s32 arg0);
s32 CipherValue_ArrayCtor(s32 arg0) {
#ifdef TARGET_PC
    void CipherValue_Init(void *arg0);
#else
    void CipherValue_Init();
#endif
#ifdef TARGET_PC
    CipherValue_Init((void *) arg0);
#else
    CipherValue_Init();
#endif
    return arg0;
}

void CipherStore_Release(T_CipherStore_Setup_arg0 *arg0);
void CipherStore_Release(T_CipherStore_Setup_arg0 *arg0) {
    M2C_UNK GnkDeleteArray(s32);
    s32 temp;

    temp = ((s32)arg0->f0);
    if (temp != 0) {
        GnkDeleteArray(temp);
        arg0->f0 = 0;
    }
    temp = arg0->f8;
    if (temp != 0) {
        if ((u32) temp != 0) {
            GnkDeleteArray(temp - 0x10);
        }
        arg0->f8 = 0;
    }
    arg0->f4 = 0;
}

void *CipherStore_Get(T_CipherStore_Setup_arg0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkErrorf(char *, ...);
    void *CipherStore_FindId2(T_CipherStore_Setup_arg0 *, s32);
    void CipherValue_Init(void *);
    void CipherValue_SetInt(T_CipherValue_Init_arg0 *, s32);
    extern struct Pool_lbl_803B8E98 CipherErrorStrings;
    T_CipherStore_Verify_p *entry;
    u8 sp8[8];

    entry = CipherStore_FindId2(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= entry->f4) {
        GnkErrorf(CipherErrorStrings.s0, arg1, arg2);
        CipherValue_Init(sp8);
        CipherValue_SetInt((T_CipherValue_Init_arg0 *)sp8, 0);
        return sp8;
    }
    return &entry->fC[arg2];
}

void CipherStore_Set(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK GnkErrorf(char *, ...);
    void *CipherStore_FindId(T_CipherStore_Setup_arg0 *, s32);
    s32 *CipherValue_Copy(s32 *, s32 *);
    extern struct Pool_lbl_803B8E98 CipherErrorStrings;
    T_CipherStore_Verify_p *entry;
    s32 *item;

    entry = CipherStore_FindId(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= entry->f4) {
        GnkErrorf(CipherErrorStrings.s0, arg1, arg2);
        return;
    }
    item = (s32 *)&entry->fC[arg2];
    entry->f8 -= *item;
    CipherValue_Copy(item, (s32 *) arg3);
    entry->f8 += *item;
}

u16 CipherStore_GetType(T_CipherStore_Setup_arg0 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK GnkErrorf(char *, ...);
    void *CipherStore_FindId2(T_CipherStore_Setup_arg0 *, s32);
    extern struct Pool_lbl_803B8E98 CipherErrorStrings;
    T_CipherStore_Verify_p *entry;

    entry = CipherStore_FindId2(arg0, arg1);
    if (entry == NULL || arg2 < 0 || arg2 >= entry->f4) {
        GnkErrorf(CipherErrorStrings.s0, arg1, arg2);
        return 0x7516;
    }
    return entry->fC[arg2].f4;
}

void * CipherStore_FindId(T_CipherStore_Setup_arg0 *arg0, s32 arg1);
void *CipherStore_FindId(T_CipherStore_Setup_arg0 *arg0, s32 arg1) {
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

void * CipherStore_FindId2(T_CipherStore_Setup_arg0 *arg0, s32 arg1);
void *CipherStore_FindId2(T_CipherStore_Setup_arg0 *arg0, s32 arg1) {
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

#ifdef TARGET_PC
s32 CipherStore_GetCount(T_CipherStore_Setup_arg0 *arg0, s32 arg1) {
#else
s32 CipherStore_GetCount(void) {
#endif
#ifdef TARGET_PC
    void *CipherStore_FindId2(T_CipherStore_Setup_arg0 *arg0, s32 arg1);
#else
    void *CipherStore_FindId2();
#endif
    T_CipherStore_Verify_p *temp_r3;

#ifdef TARGET_PC
    temp_r3 = PC_CAST(T_CipherStore_Verify_p *) CipherStore_FindId2(arg0, arg1);
#else
    temp_r3 = CipherStore_FindId2();
#endif
    if (temp_r3 != NULL) {
        return temp_r3->f4;
    }
    return 0;
}

typedef struct SumItem { s32 value; u16 tag; u16 flags; } SumItem;
typedef struct SumEntry { s32 id; s32 count; s32 total; SumItem *items; } SumEntry;
static inline s32 SumItemValue(SumItem *item) { return item->value; }
s32 CipherStore_GetChecksum(void *arg0, s32 arg1);
s32 CipherStore_GetChecksum(void *arg0, s32 arg1) {
    SumEntry *entry;
    s32 i;
    s32 sum;
    entry = CipherStore_FindId(arg0, arg1);
    sum = 0;
    for (i = 0; i < entry->count; i++) { sum += SumItemValue(&entry->items[i]); }
    return sum;
}

s32 CipherStore_GetSaveSize(void **arg0, s32 arg1) {
    M2C_UNK GnkErrorf(char *, ...);
    void *CipherStore_FindId2(T_CipherStore_Setup_arg0 *, s32);
    extern struct Pool_lbl_803B8E98 CipherErrorStrings;

    if (CipherStore_FindId2((T_CipherStore_Setup_arg0 *)arg0, arg1) == NULL) {
        GnkErrorf(CipherErrorStrings.s26, arg1);
        return -1;
    }
    {
    Vfn_800A9B78_0 *vVfn_800A9B78_0 = (Vfn_800A9B78_0 *)(*arg0);
    return (vVfn_800A9B78_0->f4 * 8 + 0x2F) & ~0xF;
    }
}

s32 CipherStore_Save(void **arg0, s32 arg1, T_CipherStore_Save_arg2 *arg2, s32 arg3) {
    M2C_UNK GnkErrorf(char *, ...);
    void *CipherStore_FindId2(T_CipherStore_Setup_arg0 *, s32);
    M2C_UNK IzMemCopy(s32, s32, s32);
    M2C_UNK IzMemSet(s32, u8, s32);
    extern struct Pool_lbl_803B8E98 CipherErrorStrings;
    extern s32 gCipherKey;
    s32 size;
    T_CipherStore_Verify_p *entry;
    u32 len;

    size = CipherStore_GetSaveSize(arg0, arg1);
    if (size < 0 || arg3 < size) {
        GnkErrorf(CipherErrorStrings.s42);
        return -1;
    }
    entry = CipherStore_FindId2((T_CipherStore_Setup_arg0 *)arg0, arg1);
    if (entry == NULL) {
        GnkErrorf(CipherErrorStrings.s26, arg1);
        return -1;
    }
    IzMemSet((s32)arg2, 0, size);
    len = size - 0x10;
    arg2->f0 = SWV_FOURCC(0x47434152);
    arg2->f8 = SWV_FOURCC(0x10000000);
    arg2->f4 = SWV_SWAP32(len, ((len >> 24) | ((len >> 8) & 0xFF00)) | ((len << 24) | ((len << 8) & 0xFF0000)));
    arg2->fC = 0;
    arg2->fE = 0;
    arg2->f10 = arg1;
    arg2->f14 = entry->f4;
    arg2->f18 = gCipherKey;
    arg2->f1C = entry->f8;
    IzMemCopy((s32)arg2->f20, ((s32)entry->fC), entry->f4 * 8);
    return size;
}

s32 CipherStore_Load(void *arg0, T_CipherStore_Load_arg1 *arg1) {
M2C_UNK GnkErrorf(char *,...);
M2C_UNK IzMemCopy(s32,s32,s32);
extern struct Pool_lbl_803B8E98 CipherErrorStrings;
s32 i;
s32 j;
T_CipherStore_Verify_p *entry;
if(!arg1 || arg1->f0!=SWV_FOURCC(0x47434152)) {
GnkErrorf(CipherErrorStrings.s6B); return 0;
}
entry=CipherStore_FindId(arg0,arg1->f10);
if(!entry || entry->f4!=arg1->f14) {
GnkErrorf(CipherErrorStrings.s26,arg1->f10); return 0;
}
IzMemCopy((s32)entry->fC,(s32)arg1->f20,entry->f4*8);
if(arg1->f1C!=0 && (u32)arg1->f1C!=(u32)CipherStore_GetChecksum(arg0,entry->f0)) {
GnkErrorf(CipherErrorStrings.s8B);
for(i=0;i<entry->f4;i++)
CipherValue_SetInt(&entry->fC[i],0);
entry->f8=CipherStore_GetChecksum(arg0,entry->f0); return 0;
}
for(j=0;j<arg1->f14;j++)
CipherValue_Rekey((s32 *)&entry->fC[j],arg1->f18);
entry->f8=CipherStore_GetChecksum(arg0,entry->f0); return 1;
}

s32 CipherStore_Verify(T_CipherStore_Setup_arg0 *arg0, u32 *arg1) {
void *CipherStore_FindId2(T_CipherStore_Setup_arg0 *,s32);
M2C_UNK GnkErrorf(char*,...);
extern struct Pool_lbl_803B8E98 CipherErrorStrings;
T_CipherStore_Verify_p *p;
s32 i;
u32 *entries;
u32 sum;
if(!arg1 || arg1[0]!=SWV_FOURCC(0x47434152)) { GnkErrorf(CipherErrorStrings.s6B); return 0; }
p=CipherStore_FindId2(arg0,arg1[4]);
if(!p || p->f4!=(s32)arg1[5]) { GnkErrorf(CipherErrorStrings.s26,arg1[4]); return 0; }
entries=arg1+8;
sum=0;
for(i=0;i<(s32)arg1[5];i++) sum+=entries[i*2];
if(arg1[7] && arg1[7]!=sum) { GnkErrorf(CipherErrorStrings.s8B); return 0; }
return 1;
}

void *GnkNew(s32);

u8 DivCg_vtbl[];

M2C_UNK GnuGtpa_Init(void *arg0, void *arg1);

u8 GnuMovie_vtbl[];

/* .rodata 803B8E98-803B8F58 */
__declspec(section ".rodata") struct Pool_lbl_803B8E98 CipherErrorStrings = {
    "[ERR][Cipher] id %d, index %d invalid",
    "[ERR][Cipher] id %d invalid",
    "[ERR][Cipher] save fail. not enough work",
    "[ERR][Cipher] save data invalid",
    "[ERR][Cipher] save data changed by illigal access\0\0\0"
};

s32 gCipherSeed = 0;
s32 gCipherKey = 0;
