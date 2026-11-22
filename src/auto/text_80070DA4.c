/* Functions from 0x80070DA4 to 0x80071708, a part of text_80070DA4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
extern void fn_800074F8();
extern void fn_8006B61C();
extern void fn_80093DC0();
extern void fn_80093E54();
extern void fn_803ABC64();
extern void fn_803ABC68();
extern void fn_803ABC6C();
extern void fn_803ABC70();
extern void fn_803ABC74();
extern void fn_803ABC78();
extern void fn_803ABC7C();
extern void fn_803ABC80();
extern void fn_803ABC88();
extern char lbl_803E7F58[10];
extern char lbl_803E7F68[24];
extern void *lbl_803E7F80[16];

typedef struct MlogIndex { s32 value; } MlogIndex;
typedef struct MlogSlot { u8 *value; } MlogSlot;

extern char *lbl_8056EFB0;
extern char *lbl_8056EFBC;
extern const char lbl_8056EFC0;
extern char *lbl_803E81D0[];



extern u8 lbl_8043B210[];

void fn_800A6B68(void *,s32,s32);
s32 fn_800914AC(void);
f32 fn_80091774(void);
void fn_800BB240(void *,char *);
void fn_800738BC(void *,void *);
#pragma push
#pragma dont_inline off
static inline void ClearFlags74134(void *p,u32 mask) { M2C_FIELD(p,u32*,4)&=~mask; }
void fn_8009429C(void *,s32 *);
static inline void Finish74134(void *p) {
    s32 zero;
    M2C_FIELD(p,s32*,0x38C)=0;
    M2C_FIELD(p,u32*,4)&=~0x6000;
    M2C_FIELD(p,s32*,0x388)=0;
    zero=0;
    fn_8009429C(p,&zero);
}
static inline void *AppendCell74134(void *cell, void *v, const char *s, s32 len) {
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    s32 fn_803ACF1C(void *, void *, const char *, s32);
    if (len <= 0) {
        return v;
    }
    if (v == NULL) {
        return (void *)fn_803ACD98(cell, s, len, 0);
    }
    return (void *)fn_803ACF1C(cell, v, s, len);
}
static inline void *CellAt74134(void *p, s32 col, s32 row) {
    u8 *data=M2C_FIELD(p,u8**,0x368);
    s32 width;
    void *result;
    if(!data || col>(width=M2C_FIELD(p,s32*,0x36C)+2) || row>M2C_FIELD(p,s32*,0x370))result=0;
    else result=data+(col+row*width)*12;
    return result;
}
static inline void *GetCell74134(void *p) {
    u8 *data=M2C_FIELD(p,u8**,0x368);
    s32 row=M2C_FIELD(p,s32*,0x360);
    s32 col=M2C_FIELD(p,s32*,0x35C);
    s32 width;
    void *result;
    if(!data || col>(width=M2C_FIELD(p,s32*,0x36C)+2) || row>M2C_FIELD(p,s32*,0x370))result=0;
    else result=data+(col+row*width)*12;
    return result;
}
#pragma pop

typedef struct Obj80071708 {
    u8 pad0[0x10];
    void *vtbl;
    u8 pad14[0x80];
    s32 unk94;
    u8 unk98[0xA0];
    u8 unk138[0x22C];
    s32 unk364;
} Obj80071708;

typedef struct Variant738BC {
    union { s32 i; f32 f; } value;
    void *obj;
    u32 unk8, unkC;
    s32 type;
} Variant738BC;

typedef struct Iter80073 {
    void *vtable;
    u8 unk4[8];
    u8 unkC[4];
    s32 unk10;
    u8 pad[4];
} Iter80073;

void fn_803AD000(Iter80073 *);
void fn_803AD01C(Iter80073 *, s32);
void fn_803AD05C(Iter80073 *, void *);
void fn_803AD110(Iter80073 *, s32);
s32 fn_8021C530(void *, void *);
extern u8 lbl_80439F78[];
#pragma push
#pragma dont_inline off
static inline void InitIter738BC(Iter80073 *it) { fn_803AD000(it); it->vtable=lbl_80439F78; }
static inline s32 StringEqual738BC(void *a,void *b) { return fn_8021C530(a,b)==0; }
extern char *lbl_8056FC10;
static inline char *StringText738BC(void *s) { return s ? (char*)s+0xC : lbl_8056FC10; }
static inline void ReleaseString738BC(void *p) {
    M2C_UNK fn_8037D0E8(void*,s32);
    if(p && --M2C_FIELD(p,s32*,8)==0)fn_8037D0E8(p,0);
}
#pragma pop

void *fn_80070DA4(void *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80070E64(void *);
    

    fn_80093C3C(arg0, arg1, 0x114);
    M2C_FIELD(arg0, void **, 0x10) = lbl_803E7F80;
    fn_80070E64(arg0);
    M2C_FIELD(arg0, s32 *, 0) = 0x474F4C4D;
    return arg0;
}

void *fn_80070DF8(void *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80070E88();
    

    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = lbl_803E7F80;
        fn_80070E88(arg0, lbl_803E7F80);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

#pragma dont_inline on
void fn_80070E64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

#pragma dont_inline on
void fn_80070E88(void *arg0) {
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80007584();
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA4);
    if (temp_r0 != 0) {
        fn_802157A0(temp_r0, fn_80007584);
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    }
}
#pragma dont_inline off

void fn_80070ED4(void *arg0, s32 arg1, u32 arg2) {
    M2C_UNK fn_8001788C(void *, char *, ...);
    M2C_UNK fn_800179FC(void *, char *, ...);
    void fn_80070E88(void *);
    s32 n;

    n = arg2 >> 4;
    M2C_FIELD(arg0, s32 *, 0x98) = n;
    if (arg1 == 0 || n <= 1) {
        fn_80070E88(arg0);
        fn_80070E64(arg0);
        fn_800179FC(arg0, "MARS:Mes Log:Init Fail");
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x94) = arg1;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    fn_8001788C(arg0, "MARS:MesLog Initialized", arg2);
    fn_8001788C(arg0, "MARS:MesLog Max = %d", M2C_FIELD(arg0, s32 *, 0x98));
}

#pragma dont_inline off

void fn_80070F78(void *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);

    if (M2C_FIELD(arg0, u8 **, 0x94) != NULL) {
        fn_8037EDD0(M2C_FIELD(arg0, u8 **, 0x94) + M2C_FIELD(arg0, s32 *, 0xA0) * 0x10, arg1, 0x10);
        if (++M2C_FIELD(arg0, s32 *, 0xA0) == M2C_FIELD(arg0, s32 *, 0x98)) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0xA0) == M2C_FIELD(arg0, s32 *, 0x9C)) {
            if (++M2C_FIELD(arg0, s32 *, 0x9C) == M2C_FIELD(arg0, s32 *, 0x98)) {
                M2C_FIELD(arg0, s32 *, 0x9C) = 0;
            }
        }
    }
}

#pragma use_lmw_stmw on
s32 fn_8007100C(void *arg0, void *arg1) {
    s32 fn_8000D7B8(s32);
    void **fn_80215470(s32, void *, void *, s32, s32);
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80007584();
    void fn_800711B0(s32 *);
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    s32 count;
    s32 n;
    void **p;
    void **arr;
    void *str;
    s32 offset;
    void **dst;
    s32 len;
    s32 i;

    count = M2C_FIELD(arg0, s32 *, 0xA8);
    if (count == M2C_FIELD(arg0, s32 *, 0xAC)) {
        n = M2C_FIELD(arg0, s32 *, 0xAC) + 10;
        arr = fn_80215470(fn_8000D7B8(n * 4 + 0x10), fn_800711B0, fn_80007584, 4, n);
        dst = arr;
        for (i = 0, offset = 0; i < M2C_FIELD(arg0, s32 *, 0xA8); offset += 4, dst++, i++) {
            str = *dst;
            p = M2C_FIELD(arg0, void ***, 0xA4);
            if (str != NULL && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
            str = M2C_FIELD(p, void **, offset);
            if (str != NULL) M2C_FIELD(str, s32 *, 8)++;
            *dst = str;
        }
        if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
            fn_802157A0(M2C_FIELD(arg0, s32 *, 0xA4), fn_80007584);
            M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        }
        M2C_FIELD(arg0, void ***, 0xA4) = arr;
        M2C_FIELD(arg0, s32 *, 0xAC) += 10;
    }
    p = &M2C_FIELD(arg0, void ***, 0xA4)[M2C_FIELD(arg0, s32 *, 0xA8)];
    str = *p;
    if (str != NULL && --M2C_FIELD(str, s32 *, 8) == 0) fn_8037D0E8(str, 0);
    if (arg1 != NULL && *(s8 *)arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98(p, arg1, len, 0);
        *p = str;
    } else {
        *p = NULL;
    }
    M2C_FIELD(arg0, s32 *, 0xA8)++;
    return count;
}
#pragma use_lmw_stmw reset

void fn_800711B0(s32 *arg0) {
    *arg0 = 0;
}

char *fn_800711BC(void *arg0, s32 arg1) {
    extern char *lbl_8056FC10;
    char *entry;

    if (arg1 < 0 || arg1 >= M2C_FIELD(arg0, s32 *, 0xA8)) {
        return 0;
    }
    entry = M2C_FIELD(arg0, char ***, 0xA4)[arg1];
    if (entry != NULL) {
        return entry + 0xC;
    }
    return lbl_8056FC10;
}

#pragma dont_inline on
s32 fn_800711FC(void *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x9C);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r5 >= temp_r4) {
        return temp_r5 - temp_r4;
    }
    return temp_r5 + (M2C_FIELD(arg0, s32 *, 0x98) - temp_r4);
}
#pragma dont_inline off

u8 *fn_80071224(void *arg0, s32 arg1) {
    
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 index;
    s32 size;

    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        return 0;
    }
    if (arg1 < 0 || arg1 >= fn_800711FC(arg0)) {
        fn_800179FC(arg0, lbl_803E7F58);
        return 0;
    }
    index = M2C_FIELD(arg0, s32 *, 0x9C) + arg1;
    size = M2C_FIELD(arg0, s32 *, 0x98);
    if (index >= size) {
        index -= size;
    }
    return M2C_FIELD(arg0, u8 **, 0x94) + index * 0x10;
}

void fn_800712C0(void *arg0) {
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80007584();
    s32 zero = 0;

    M2C_FIELD(arg0, s32 *, 0xA0) = zero;
    M2C_FIELD(arg0, s32 *, 0x9C) = zero;
    if (M2C_FIELD(arg0, s32 *, 0xA4) != 0) {
        fn_802157A0(M2C_FIELD(arg0, s32 *, 0xA4), fn_80007584);
        M2C_FIELD(arg0, s32 *, 0xA4) = zero;
    }
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
}

#pragma push
#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_80071328(void *arg0, u32 *arg1) {
    extern char *lbl_8056FC10;
    M2C_UNK fn_8037EDD0(void *, void *, s32);
    s32 i;
    u8 *ent;
    u32 v;
    s32 end;
    s32 n;
    s32 len;
    u8 *src;
    {
    s32 j;
    s32 off;
    s32 *hdr;

    arg1[0] = 0x4D4C4F47;
    arg1[2] = 0x10000000;
    ((u16 *)arg1)[7] = 0;
    ((u16 *)arg1)[6] = 0;
    v = arg1[2];
    hdr = (s32 *)((u8 *)arg1 + (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000))));
    hdr[0] = fn_800711FC(arg0);
    ent = (u8 *)hdr + 0x10;
    off = 0x10;
    hdr[1] = M2C_FIELD(arg0, s32 *, 0xA8);
    hdr[2] = off;
    for (i = 0; i < hdr[0]; i++) {
        fn_8037EDD0(ent + i * 0x10, fn_80071224(arg0, i), 0x10);
    }
    n = hdr[0] * 0x10;
    off += n;
    hdr[3] = off;
    off += hdr[1] * 4;
    for (j = 0; j < hdr[1]; j++) {
        ((s32 *)(ent + n))[j] = off;
        len = M2C_FIELD(arg0, u8 ***, 0xA4)[j] != NULL ? M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xA4)[j], s32 *, 4) : 0;
        src = ((u8 * volatile *)M2C_FIELD(arg0, u8 ***, 0xA4))[j];
        src = src != NULL ? src + 0xC : (u8 *)lbl_8056FC10;
        fn_8037EDD0((u8 *)hdr + off, src, len + 1);
        off += (M2C_FIELD(arg0, u8 ***, 0xA4)[j] != NULL ? M2C_FIELD(M2C_FIELD(arg0, u8 ***, 0xA4)[j], s32 *, 4) : 0) + 1;
    }
    end = (off + 15) & ~15;
    for (i = off; i < end; i++) {
        ((u8 *)hdr)[i] = 0;
    }
    v = end;
    arg1[1] = ((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000));
    v = arg1[1];
    {
        u32 w = arg1[2];
        return (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000))) +
               (((w >> 24) & 0xFF) | ((w >> 8) & 0xFF00) | ((w << 24) | ((w << 8) & 0xFF0000)));
    }
    }
}
#pragma pop

#pragma push
#pragma dont_inline on
s32 fn_8007160C(void *arg0, u32 *arg1) {
    
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 fn_8007100C(void *, void *);
    u32 v;
    u8 *hdr;
    s32 i;
    u8 *p;

    if (arg1 == NULL || *arg1 != 0x4D4C4F47) {
        fn_800179FC(arg0, lbl_803E7F68);
        return 0;
    }
    v = arg1[2];
    hdr = (u8 *)arg1 + (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000)));
    fn_800712C0(arg0);
    p = hdr + M2C_FIELD(hdr, s32 *, 8);
    for (i = 0; i < M2C_FIELD(hdr, s32 *, 0); i++) {
        fn_80070F78(arg0, p);
        p += 0x10;
    }
    p = hdr + M2C_FIELD(hdr, s32 *, 0xC);
    for (i = 0; i < M2C_FIELD(hdr, s32 *, 4); i++) {
        fn_8007100C(arg0, hdr + *(s32 *)p);
        p += 4;
    }
    return 1;
}
#pragma pop

void * fn_80071708(Obj80071708 *arg0, M2C_UNK arg1);

void * fn_800717A4(u8 *arg0, s32 arg1);

void fn_80071880(void *arg0);

#pragma dont_inline on
void fn_80071974(void *arg0);
#pragma dont_inline off

#pragma dont_inline off
void * fn_800719DC(void *arg0, s32 arg1);

void fn_80071A54(void *arg0);

void fn_80071B18(void *arg0);

void fn_80071C24(void *arg0);

void fn_80071CA8(void);

void fn_80071CAC(s32 arg0);

s32 fn_80071CB4(void *arg0, char *arg1, void **arg2, s32 arg3);

void fn_800735AC(void *arg0);

s32 fn_800735C0(void *arg0, void *arg1);

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_80073678(void *arg0);

void * fn_80073700(void *arg0, s32 arg1);

#pragma use_lmw_stmw reset

void * fn_80073750(void *arg0, s32 arg1);

void fn_800737B8(void *arg0, f32 farg0, f32 farg1);

s32 fn_800737CC(void *arg0, s32 arg1);

void fn_80073830(void *arg0);

#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma dont_inline off
#pragma global_optimizer off
#pragma scheduling 750
void fn_800738BC(void *arg0,void * __restrict arg1);
#pragma scheduling reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

void fn_80073DD0(void *arg0);

void fn_80073DFC(void *arg0);

#pragma global_optimizer off
void fn_80073FFC(s32 *);
void *fn_800719DC(void *,s32);
void fn_80073E44(void *arg0);
#pragma global_optimizer reset

void fn_80073FFC(s32 *arg0);

void fn_80074008(void *arg0);

#pragma dont_inline off
#pragma fp_contract off
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma use_lmw_stmw off
void fn_80074134(void *arg0);
void fn_80074690(void *arg0);

/* .data 0x803E7F10-0x803E7FC0 */
#pragma push
#pragma cplusplus off
char lbl_803E7F58[10] = "Error Num";
char lbl_803E7F68[24] = "MessageLog Binary Error";
void *lbl_803E7F80[16] = {
    0, 0, &fn_80070DF8, &fn_80093E54,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0
};
#pragma pop
