/* Functions from 0x80070DA4 to 0x800746D4, found by decomp-toolkit. */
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

void *fn_80071708(Obj80071708 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    M2C_UNK fn_800B9868(void *, s32, s32);
    M2C_UNK fn_800BBE38(void *);
    void fn_80071880(void *);
    M2C_UNK fn_800BC1CC(void *, void *);
    M2C_UNK fn_8009518C(void *, void *);
    extern M2C_UNK lbl_803E82F8[34];
    extern M2C_UNK lbl_803E7FC0[35];

    fn_80093C3C(arg0, arg1, 0x112);
    arg0->vtbl = lbl_803E82F8;
    arg0->unk94 = 0;
    fn_800B9868(arg0->unk98, 1, 1);
    fn_800BBE38(arg0->unk138);
    arg0->unk364 = 0;
    fn_80071880(arg0);
    fn_800BC1CC(arg0->unk138, arg0->unk98);
    fn_8009518C(arg0, lbl_803E7FC0);
    *(s32 *) arg0 = 0x47534D4D;
    return arg0;
}

void *fn_800717A4(u8 *arg0, s32 arg1) {
    void fn_80071974(void *);
    M2C_UNK fn_800BBE84(void *, s32);
    M2C_UNK fn_800B9988(void *, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    extern M2C_UNK lbl_803E82F8[34];
    s32 temp_r0;
    void *temp_r3;

    if (arg0 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x10) = lbl_803E82F8;
        fn_80071974(arg0);
        if ((arg0 + 0x364 != NULL) && (M2C_FIELD(arg0, void **, 0x364) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x364);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_800BBE84(arg0 + 0x138, -1);
        fn_800B9988(arg0 + 0x98, -1);
        if ((arg0 + 0x94 != NULL) && (M2C_FIELD(arg0, void **, 0x94) != NULL)) {
            temp_r3 = M2C_FIELD(arg0, void **, 0x94);
            temp_r0 = M2C_FIELD(temp_r3, s32 *, 8) - 1;
            M2C_FIELD(temp_r3, s32 *, 8) = temp_r0;
            if (temp_r0 == 0) {
                fn_8037D0E8(temp_r3, 0);
            }
        }
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80071880(void *arg0) {
    void fn_80071B18();
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    extern const char lbl_8056EFC0;
    const char *s = &lbl_8056EFC0;
    Obj80071708 *self = arg0;
    void *obj;
    s32 count;
    s32 len;
    s32 ret;
    s32 zero;

    obj = (void *) self->unk94;
    if (obj != NULL) {
        count = M2C_FIELD(obj, s32 *, 8) - 1;
        M2C_FIELD(obj, s32 *, 8) = count;
        if (count == 0) {
            fn_8037D0E8(obj, 0);
        }
    }
    if (s != NULL && *s != 0) {
        len = strlen(s);
        if (s == NULL || len <= 0) {
            ret = 0;
        } else {
            ret = fn_803ACD98(&self->unk94, s, len, 0);
        }
        self->unk94 = ret;
    } else {
        self->unk94 = 0;
    }
    zero = 0;
    M2C_FIELD(self, s32 *, 0x24C) = zero;
    M2C_FIELD(self, s32 *, 0x250) = zero;
    M2C_FIELD(self, s32 *, 0x354) = zero;
    M2C_FIELD(self, s32 *, 0x35C) = zero;
    M2C_FIELD(self, s32 *, 0x360) = zero;
    M2C_FIELD(self, s32 *, 0x368) = zero;
    M2C_FIELD(self, s32 *, 0x36C) = zero;
    M2C_FIELD(self, s32 *, 0x370) = zero;
    M2C_FIELD(self, s32 *, 0x37C) = zero;
    M2C_FIELD(self, s32 *, 0x384) = -1;
    M2C_FIELD(self, s32 *, 0x38C) = zero;
    M2C_FIELD(self, s32 *, 0x388) = zero;
    fn_80071B18(self);
}

#pragma dont_inline on
void fn_80071974(void *arg0) {
    void fn_80071C24(void *);
    void *fn_800719DC(void *, s32);
    M2C_UNK fn_802157A0(s32, void *);
    M2C_UNK fn_80010E90(s32, s32);
    s32 temp;

    fn_80071C24(arg0);
    temp = M2C_FIELD(arg0, s32 *, 0x368);
    if (temp != 0) {
        fn_802157A0(temp, fn_800719DC);
        M2C_FIELD(arg0, s32 *, 0x368) = 0;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x37C);
    if (temp != 0) {
        fn_80010E90(temp, 0);
        M2C_FIELD(arg0, s32 *, 0x37C) = 0;
    }
}
#pragma dont_inline off

#pragma dont_inline off
void *fn_800719DC(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D810(void *);
    M2C_UNK fn_8037D0E8(void *, s32);
    void *obj;

    if (arg0 != NULL) {
        if (arg0 != NULL) {
            obj = M2C_FIELD(arg0, void **, 0);
            if (obj != NULL) {
                if (--M2C_FIELD(obj, s32 *, 8) == 0) {
                    fn_8037D0E8(obj, 0);
                }
            }
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_80071A54(void *arg0) {
    M2C_UNK fn_8037D0E8(void *, s32);
    
    s32 zero;
    u8 *list;
    s32 off;
    s32 i;
    void *ref;
    f32 fz;

    if (M2C_FIELD(arg0, void **, 0x368) != NULL) {
        fz = 0.0f;
        zero = 0;
        for (i = 0, off = 0; i < (M2C_FIELD(arg0, s32 *, 0x36C) + 2) * M2C_FIELD(arg0, s32 *, 0x370); i++) {
            list = M2C_FIELD(arg0, u8 **, 0x368);
            ref = *(void **) (list + off);
            if (ref != NULL) {
                if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                    fn_8037D0E8(ref, 0);
                }
            }
            *(s32 *) (list + off) = zero;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x368) + off, f32 *, 4) = fz;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x368) + off, s32 *, 8) = zero;
            off += 0xC;
        }
    }
}

void fn_80071B18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x254) = 0;
    M2C_FIELD(arg0, s32 *, 0x258) = 0;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    M2C_FIELD(arg0, s32 *, 0x260) = 0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0;
    M2C_FIELD(arg0, s32 *, 0x268) = 0;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0;
    M2C_FIELD(arg0, s32 *, 0x270) = 0;
    M2C_FIELD(arg0, s32 *, 0x274) = 0;
    M2C_FIELD(arg0, s32 *, 0x278) = 0;
    M2C_FIELD(arg0, s32 *, 0x27C) = 0;
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
    M2C_FIELD(arg0, s32 *, 0x288) = 0;
    M2C_FIELD(arg0, s32 *, 0x28C) = 0;
    M2C_FIELD(arg0, s32 *, 0x290) = 0;
    M2C_FIELD(arg0, s32 *, 0x294) = 0;
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2A8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2AC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2B8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2BC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2DC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x300) = 0;
    M2C_FIELD(arg0, s32 *, 0x304) = 0;
    M2C_FIELD(arg0, s32 *, 0x308) = 0;
    M2C_FIELD(arg0, s32 *, 0x30C) = 0;
    M2C_FIELD(arg0, s32 *, 0x310) = 0;
    M2C_FIELD(arg0, s32 *, 0x314) = 0;
    M2C_FIELD(arg0, s32 *, 0x318) = 0;
    M2C_FIELD(arg0, s32 *, 0x31C) = 0;
    M2C_FIELD(arg0, s32 *, 0x320) = 0;
    M2C_FIELD(arg0, s32 *, 0x324) = 0;
    M2C_FIELD(arg0, s32 *, 0x328) = 0;
    M2C_FIELD(arg0, s32 *, 0x32C) = 0;
    M2C_FIELD(arg0, s32 *, 0x330) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = 0;
    M2C_FIELD(arg0, s32 *, 0x338) = 0;
    M2C_FIELD(arg0, s32 *, 0x33C) = 0;
    M2C_FIELD(arg0, s32 *, 0x340) = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s32 *, 0x348) = 0;
    M2C_FIELD(arg0, s32 *, 0x34C) = 0;
    M2C_FIELD(arg0, s32 *, 0x350) = 0;
    M2C_FIELD(arg0, s32 *, 0x354) = 0;
}

void fn_80071C24(void *arg0) {
    void *fn_800A6B60(void);
    void fn_800A3CDC(void *, s32);
    u8 *p;
    void *ctx;
    s32 i;

    ctx = fn_800A6B60();
    if (ctx != NULL) {
        p = arg0;
        for (i = 0; i < 0x10; i++) {
            if (M2C_FIELD(p, s32 *, 0x254) != 0) {
                fn_800A3CDC(ctx, M2C_FIELD(p, s32 *, 0x254));
            }
            p += 0x10;
        }
        fn_80071B18(arg0);
    }
}

void fn_80071CA8(void) {

}

void fn_80071CAC(s32 arg0) {
    M2C_UNK fn_800B6C20(s32);
    fn_800B6C20(arg0 + 0x138);
}

s32 fn_80071CB4(void *arg0, char *arg1, void **arg2, s32 arg3) {
    u32 strlen(const char *);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    void *fn_80073700(void *, s32);
    void *fn_80073750(void *, s32);
    void fn_80073830(void *);
    s32 fn_800737CC(void *, s32);
    void fn_800737B8(void *, f32, f32);
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 fn_800735C0(void *, void *);
    M2C_UNK fn_803AD064(void *, void *);
    s32 fn_80090750(void *, s32);
    f32 fn_800909CC(void *);
    s32 fn_8009094C(void *);
    void fn_80215630(void *, void *, void *, s32, s32);
    M2C_UNK fn_80215728(void *, void *, s32, s32);
    void *fn_800A6B60(void);
    s32 fn_800A3B68(void *, s32, const char *, s32, s32);
    s32 fn_800A3CB4(void *, s32);
    void *fn_800A6164(void *);
    void fn_800A55E8(void *, u32, s32, void *);
    void fn_800735AC(void *);
    void fn_80007508();
    extern M2C_UNK lbl_803E7FC0[35];
    extern char *lbl_8056FC10;
    
    extern const char lbl_8056EFC4, lbl_8056EFCC, lbl_8056EFD0, lbl_8056EFD4;
    extern const char lbl_8056EFD8, lbl_8056EFDC, lbl_8056EFE0, lbl_8056EFE4, lbl_8056EFE8;
    u8 table[0x280];
    Iter80073 it;
    u8 list[0x14];
    u8 attr[0x14];
    u8 item[0x14];
    void *name;
    char *text;
    char *base;
    char *s0;
    char *s1;
    char *s2;
    u8 *p;
    s32 col;
    s32 row;
    s32 first;
    s32 done;
    s32 count;
    s32 handle;
    char *cstr;
    void *menu;
    Obj80071708 *self;
    s32 len, i;
    void *cell, *str;
    u8 *cellData;
    s32 cellWidth;
    char *msg, *pos;
    u8 *entry;
    f32 k2, k1, fz, fw, fh;

    self = (Obj80071708 *)arg0;
    base = (char *)lbl_803E7FC0;
    fn_80071A54(arg0);
    fn_80071C24(arg0);
    fn_80071B18(arg0);
    ReleaseString738BC((void *)self->unk94);
    if (arg1 != NULL && *arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98(&self->unk94, arg1, len, 0);
        self->unk94 = (s32)str;
    } else {
        self->unk94 = 0;
    }
    InitIter738BC(&it);
    fn_803AD05C(&it, &self->unk94);
    col = 0;
    row = 0;
    fn_80073700(list, (M2C_FIELD(arg0, s32 *, 0x36C) + 2) * M2C_FIELD(arg0, s32 *, 0x370));
    fz = 0.0f;
    text = (char *)it.unkC;
    k1 = 2.0f;
    first = 1;
    k2 = 1.0f;
    done = 0;
    while (!done) {
    s0 = (char *)&lbl_8056EFE0;
    s1 = (char *)&lbl_8056EFE4;
    s2 = (char *)&lbl_8056EFE8;
        switch (it.unk10) {
        case 2:
            cell = CellAt74134(arg0, col, row);
            M2C_FIELD(cell, f32 *, 4) = fz;
            cell = CellAt74134(arg0, col, row);
            M2C_FIELD(cell, u32 *, 8) |= 0x4000;
            done = 1;
            break;
        case 1:
            if (col > M2C_FIELD(arg0, s32 *, 0x36C) || (col == M2C_FIELD(arg0, s32 *, 0x36C) && fn_800735C0(arg0, it.unkC) == 0)) {
                fn_800179FC(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            cell = CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = M2C_FIELD(cell, void **, 0);
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                M2C_FIELD(cell, void **, 0) = str;
            }
            if (first) {
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, f32 *, 4) = fz;
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, u32 *, 8) |= 0x2000;
            } else {
                cell = CellAt74134(arg0, col, row);
                fn_800737CC(list, (s32)cell);
            }
            col++;
            fn_803AD110(&it, 1);
            break;
        case 0:
            if (*text == 0x3C) {
                fn_803AD000((Iter80073 *)attr);
                M2C_FIELD(attr, void **, 0) = lbl_80439F78;
                fn_803AD064(attr, &it);
                if (fn_80090750(&it, (s32)&lbl_8056EFC4) != 0) {
                    fw = k1 * fn_800909CC(&it);
                    if (fn_80090750(&it, (s32)&lbl_8056EFCC) == 0) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    fh = k1 * fn_800909CC(&it) + k2;
                    if (fn_80090750(&it, (s32)&lbl_8056EFD0) == 0) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x268;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    if (arg3 != 0) {
                        fn_80073830(list);
                        fn_800737B8(list, fw, fh);
                        first = 0;
                    }
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFD4) != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x354) >= 0x10) {
                        fn_800179FC(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    name = NULL;
                    fn_80215630(table, (void *)fn_800735AC, (void *)fn_80007508, 0x14, 0x20);
                    fn_803AD000((Iter80073 *)item);
                    M2C_FIELD(item, void **, 0) = lbl_80439F78;
                    fn_803AD064(item, &it);
                    while (M2C_FIELD(item, s8 *, 0xC) != 0x28) {
                        if (M2C_FIELD(item, s32 *, 0x10) == 2) {
                            fn_800179FC(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            fn_803AD01C((Iter80073 *)item, 0);
                            fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                            ReleaseString738BC(name);
                            fn_803AD01C((Iter80073 *)attr, 0);
                            fn_80073750(list, -1);
                            fn_803AD01C(&it, 0);
                            return 0;
                        }
                        fn_803AD110((Iter80073 *)item, 1);
                    }
                    str = *M2C_FIELD(item, void ***, 4);
                    pos = (str != NULL ? (char *)str + 0xC : lbl_8056FC10) + M2C_FIELD(item, s32 *, 8);
                    str = *M2C_FIELD(&it, void ***, 4);
                    cstr = (str != NULL ? (char *)str + 0xC : lbl_8056FC10) + M2C_FIELD(&it, s32 *, 8);
                    ReleaseString738BC(name);
                    if (cstr == NULL || (len = pos - cstr) <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(&name, cstr, len, 0);
                    name = str;
                    fn_803AD110((Iter80073 *)item, 1);
                    fn_803AD064(&it, item);
                    entry = table;
                    count = 0;
                    do {
                        if (*text == 0x29) {
                            fn_803AD110(&it, 1);
                            break;
                        }
                        if (*text == 0x2C) {
                            fn_803AD110(&it, 1);
                        } else if (count > 0) {
                            fn_800179FC(arg0, base + 0x258);
                            msg = base + 0x2B4;
                            ReleaseString738BC(*arg2);
                            if (msg != NULL && *msg != 0) {
                                len = strlen(msg);
                                if (msg == NULL || len <= 0) str = NULL;
                                else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                                *arg2 = str;
                            } else {
                                *arg2 = NULL;
                            }
                            fn_803AD01C((Iter80073 *)item, 0);
                            fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                            ReleaseString738BC(name);
                            fn_803AD01C((Iter80073 *)attr, 0);
                            fn_80073750(list, -1);
                            fn_803AD01C(&it, 0);
                            return 0;
                        }
                        M2C_FIELD(entry, s32 *, 0) = fn_8009094C(&it);
                        M2C_FIELD(entry, void **, 0x10) = NULL;
                        ReleaseString738BC(M2C_FIELD(entry, void **, 4));
                        count++;
                        M2C_FIELD(entry, void **, 4) = NULL;
                        entry += 0x14;
                    } while (count < 0x20);
                    if (*text != 0x3E) {
                        fn_800179FC(arg0, base + 0x258);
                        msg = base + 0x2B4;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)item, 0);
                        fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                        ReleaseString738BC(name);
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    fn_803AD110(&it, 1);
                    pos = name != NULL ? (char *)name + 0xC : lbl_8056FC10;
                    handle = fn_800A3B68(fn_800A6B60(), M2C_FIELD(arg0, s32 *, 0x24C), pos, 1, M2C_FIELD(arg0, s32 *, 0x250));
                    menu = (void *)fn_800A3CB4(fn_800A6B60(), handle);
                    if (menu == NULL) {
                        fn_800179FC(arg0, base + 0x2CC);
                        msg = base + 0x2E0;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)item, 0);
                        fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                        ReleaseString738BC(name);
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    p = table;
                    i = 0;
                    while (i < count) {
                        fn_800A55E8(fn_800A6164(menu), 5, i, p);
                        p += 0x14;
                        i++;
                    }
                    M2C_FIELD(fn_800A6164(menu), s32 *, 0x660) = count;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x254) = handle;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x258) = col;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x25C) = row;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x260) = 1;
                    M2C_FIELD(arg0, s32 *, 0x354) = M2C_FIELD(arg0, s32 *, 0x354) + 1;
                    fn_803AD01C((Iter80073 *)item, 0);
                    fn_80215728(table, (void *)fn_80007508, 0x14, 0x20);
                    ReleaseString738BC(name);
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFD8) != 0) {
                    if (M2C_FIELD(arg0, s32 *, 0x354) >= 0x10) {
                        fn_800179FC(arg0, base + 0x280);
                        msg = base + 0x294;
                        ReleaseString738BC(*arg2);
                        if (msg != NULL && *msg != 0) {
                            len = strlen(msg);
                            if (msg == NULL || len <= 0) str = NULL;
                            else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                            *arg2 = str;
                        } else {
                            *arg2 = NULL;
                        }
                        fn_803AD01C((Iter80073 *)attr, 0);
                        fn_80073750(list, -1);
                        fn_803AD01C(&it, 0);
                        return 0;
                    }
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, void **, 0x254) = NULL;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x258) = col;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x25C) = row;
                    M2C_FIELD((u8 *)arg0 + M2C_FIELD(arg0, s32 *, 0x354) * 16, s32 *, 0x260) = 4;
                    M2C_FIELD(arg0, s32 *, 0x354) = M2C_FIELD(arg0, s32 *, 0x354) + 1;
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                if (fn_80090750(&it, (s32)&lbl_8056EFDC) != 0) {
                    cell = CellAt74134(arg0, col, row);
                    M2C_FIELD(cell, u32 *, 8) |= 0x1000;
                    fn_803AD01C((Iter80073 *)attr, 0);
                    break;
                }
                fn_803AD01C((Iter80073 *)attr, 0);
            }
            if (*text == 0x40) {
                cell = CellAt74134(arg0, col, row);
                if (s0 != NULL && *s0 != 0) {
                    len = strlen(s0);
                    str = M2C_FIELD(cell, void **, 0);
                    if (s0 != NULL) {
                        str = AppendCell74134(cell, str, s0, len);
                    }
                    M2C_FIELD(cell, void **, 0) = str;
                }
                fn_803AD110(&it, 1);
                if (*text == 0x40 || *text == 0x2F || *text == 0x6E || *text == 0x4E || *text == 0x78 || *text == 0x58) {
                    cellData=M2C_FIELD(arg0,u8**,0x368);
                    if(!cellData || col>(cellWidth=M2C_FIELD(arg0,s32*,0x36C)+2) || row>M2C_FIELD(arg0,s32*,0x370))cell=0;
                    else cell=cellData+(col+row*cellWidth)*12;
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = M2C_FIELD(cell, void **, 0);
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        M2C_FIELD(cell, void **, 0) = str;
                    }
                    fn_803AD110(&it, 1);
                    break;
                }
                while (it.unk10 == 0 && *text != 0x3A) {
                    cell = CellAt74134(arg0, col, row);
                    if (*text != 0) {
                        len = strlen((char *)it.unkC);
                        str = M2C_FIELD(cell, void **, 0);
                        if (text != NULL) {
                            str = AppendCell74134(cell, str, text, len);
                        }
                        M2C_FIELD(cell, void **, 0) = str;
                    }
                    fn_803AD110(&it, 1);
                }
                cell = CellAt74134(arg0, col, row);
                if (s1 != NULL && *s1 != 0) {
                    len = strlen(s1);
                    str = M2C_FIELD(cell, void **, 0);
                    if (s1 != NULL) {
                        str = AppendCell74134(cell, str, s1, len);
                    }
                    M2C_FIELD(cell, void **, 0) = str;
                }
                fn_803AD110(&it, 1);
                break;
            }
            if (fn_80090750(&it, (s32)&lbl_8056EFE8) != 0) {
                if (row + 1 >= M2C_FIELD(arg0, s32 *, 0x370)) {
                    msg = base + 0x23C;
                    ReleaseString738BC(*arg2);
                    if (msg != NULL && *msg != 0) {
                        len = strlen(msg);
                        if (msg == NULL || len <= 0) str = NULL;
                        else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                        *arg2 = str;
                    } else {
                        *arg2 = NULL;
                    }
                    fn_80073750(list, -1);
                    fn_803AD01C(&it, 0);
                    return 0;
                }
                cellData=M2C_FIELD(arg0,u8**,0x368);
                if(!cellData || col>(cellWidth=M2C_FIELD(arg0,s32*,0x36C)+2) || row>M2C_FIELD(arg0,s32*,0x370))cell=0;
                else cell=cellData+(col+row*cellWidth)*12;
                if (s2 != NULL && *s2 != 0) {
                    len = strlen(s2);
                    str = M2C_FIELD(cell, void **, 0);
                    if (s2 != NULL) {
                        str = AppendCell74134(cell, str, s2, len);
                    }
                    M2C_FIELD(cell, void **, 0) = str;
                }
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, f32 *, 4) = fz;
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, u32 *, 8) |= 0x8000;
                col = 0;
                row++;
                break;
            }
            if (col > M2C_FIELD(arg0, s32 *, 0x36C) || (col == M2C_FIELD(arg0, s32 *, 0x36C) && fn_800735C0(arg0, it.unkC) == 0)) {
                fn_800179FC(arg0, base + 0x228);
                msg = base + 0x23C;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            if (M2C_FIELD(arg0, u32 *, 4) & 0x8000) {
                msg = base + 0x2F4;
                ReleaseString738BC(*arg2);
                if (msg != NULL && *msg != 0) {
                    len = strlen(msg);
                    if (msg == NULL || len <= 0) str = NULL;
                    else str = (void *)fn_803ACD98(arg2, msg, len, 0);
                    *arg2 = str;
                } else {
                    *arg2 = NULL;
                }
                fn_80073750(list, -1);
                fn_803AD01C(&it, 0);
                return 0;
            }
            cell = CellAt74134(arg0, col, row);
            if (*text != 0) {
                len = strlen((char *)it.unkC);
                str = M2C_FIELD(cell, void **, 0);
                if (text != NULL) {
                    str = AppendCell74134(cell, str, text, len);
                }
                M2C_FIELD(cell, void **, 0) = str;
            }
            if (first) {
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, f32 *, 4) = fz;
                cell = CellAt74134(arg0, col, row);
                M2C_FIELD(cell, u32 *, 8) |= 0x2000;
            } else {
                cell = CellAt74134(arg0, col, row);
                fn_800737CC(list, (s32)cell);
            }
            col++;
            fn_803AD110(&it, 1);
            break;
        }
    }
    fn_80073830(list);
    fn_80073750(list, -1);
    fn_803AD01C(&it, 0);
    return 1;
}

void fn_800735AC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}

s32 fn_800735C0(void *arg0, void *arg1) {
    Iter80073 it;

    if (arg1 == NULL) {
        return 0;
    }
    fn_803AD000(&it);
    it.vtable = lbl_80439F78;
    fn_803AD05C(&it, (u8 *)arg0 + 0x364);
    while (it.unk10 != 2) {
        if (fn_8021C530(it.unkC, arg1) == 0) {
            fn_803AD01C(&it, 0);
            return 1;
        }
        fn_803AD110(&it, 1);
    }
    fn_803AD01C(&it, 0);
    return 0;
}

#pragma use_lmw_stmw on
#pragma dont_inline on
s32 fn_80073678(void *arg0) {
    void *fn_800A6B60(void);
    s32 fn_800A3CB4(void *, s32);
    u8 *entry;
    s32 count;
    s32 i;

    entry = (u8 *)arg0 + 0x254;
    count = 0;
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x358); i++) {
        if (M2C_FIELD(entry, u32 *, 0xC) == 2) {
            if (fn_800A3CB4(fn_800A6B60(), M2C_FIELD(entry, s32 *, 0)) != 0) {
                count++;
            } else {
                M2C_FIELD(entry, u32 *, 0xC) = 3;
                M2C_FIELD(entry, s32 *, 0) = 0;
            }
        }
        entry += 0x10;
    }
    return count;
}

void *fn_80073700(void *arg0, s32 arg1) {
    s32 fn_8000D7B8(s32);
    

    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0) = 0.0f;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = fn_8000D7B8(arg1 * 4);
    return arg0;
}

#pragma use_lmw_stmw reset

void *fn_80073750(void *arg0, s32 arg1) {
    M2C_UNK fn_8000D82C(s32);
    M2C_UNK fn_8000D810(void *);

    if (arg0 != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
            fn_8000D82C(M2C_FIELD(arg0, s32 *, 0x10));
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
        }
        if (arg1 > 0) {
            fn_8000D810(arg0);
        }
    }
    return arg0;
}

void fn_800737B8(void *arg0, f32 farg0, f32 farg1) {
    M2C_FIELD(arg0, f32 *, 0) = farg0;
    M2C_FIELD(arg0, f32 *, 4) = farg1;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

s32 fn_800737CC(void *arg0, s32 arg1) {
    void fn_8000ED4C(void *, ...);
    extern u8 lbl_803E82D0[20];

    if (M2C_FIELD(arg0, s32 *, 8) + 1 >= M2C_FIELD(arg0, s32 *, 0xC)) {
        fn_8000ED4C(lbl_803E82D0);
        return 0;
    }
    M2C_FIELD(arg0, s32 **, 0x10)[M2C_FIELD(arg0, s32 *, 8)] = arg1;
    M2C_FIELD(arg0, s32 *, 8) += 1;
    return 1;
}

void fn_80073830(void *arg0) {
    f32 step;
    s32 i;

    if (M2C_FIELD(arg0, s32 *, 8) > 0) {
        step = (M2C_FIELD(arg0, f32 *, 4) - M2C_FIELD(arg0, f32 *, 0)) / (f32) M2C_FIELD(arg0, s32 *, 8);
        for (i = 0; i < M2C_FIELD(arg0, s32 *, 8); i++) {
            M2C_FIELD(M2C_FIELD(arg0, void ***, 0x10)[i], f32 *, 4) = step * (f32) i + M2C_FIELD(arg0, f32 *, 0);
        }
    }
}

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
void fn_800738BC(void *arg0,void * __restrict arg1) {
M2C_UNK fn_8037D0E8(void*,s32);
s32 fn_803ACD98(void*,const char*,s32,M2C_UNK);
u32 strlen(const char*);
f32 fn_8039E128(f32);
extern char *lbl_8056FC10;
Iter80073 it;
Variant738BC variant;
void *str;
s32 chosen,disabled,made,value;
char *first,*second,*name;
char **table;
s32 i,lenFirst,lenSecond,lenName;
void *obj,*created,*input,*empty,*text;
s32 current;
u32 equal;
str=0;
fn_803AD000(&it);
it.vtable=lbl_80439F78;
input=*(void**)arg1;
chosen=0;
empty=(void*)&lbl_8056EFC0;
if(input)text=(char*)input+0xC;else text=lbl_8056FC10;
equal=fn_8021C530(text,empty)==0;
if(equal){fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;}
first=lbl_8056EFB0;
ReleaseString738BC(str);
if(first && *(s8*)first) {
lenFirst=strlen(first);
if(!first || lenFirst<=0)created=0;
else created=(void*)fn_803ACD98(&str,first,lenFirst,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2) {
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){M2C_FIELD(arg0,u32*,4)|=0x800;break;}
fn_803AD110(&it,1);
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){M2C_FIELD(arg0,u32*,4)&=~0x800;break;}
fn_803AD110(&it,1);
}
made=0;
disabled=(M2C_FIELD(arg0,u32*,4)>>11)&1;
if(disabled) {
fn_800A6B68(&variant,2,31);
made=1;
if(variant.type==0)value=variant.value.i;
else if(variant.type==1)value=(s32)variant.value.f;
else value=0;
disabled=value==0;
}
if(made && (s32)&variant.obj!=0) {
obj=variant.obj;
if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
}
if(disabled){
M2C_FIELD(arg0,s32*,0x38C)=0;
M2C_FIELD(arg0,s32*,0x388)=0;
fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;
}
second=lbl_8056EFBC;
ReleaseString738BC(str);
if(second && *(s8*)second) {
lenSecond=strlen(second);
if(!second || lenSecond<=0)created=0;
else created=(void*)fn_803ACD98(&str,second,lenSecond,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2) {
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){current=M2C_FIELD(arg0,s32*,0x388);chosen=current;goto selected;}
fn_803AD110(&it,1);
}
table=lbl_803E81D0;
for(i=0;(u32)i<6;i++,table++){
name=*table;
ReleaseString738BC(str);
if(name && *(s8*)name) {
lenName=strlen(name);
if(!name || lenName<=0)created=0;
else created=(void*)fn_803ACD98(&str,name,lenName,0);
str=created;
}else str=0;
fn_803AD05C(&it,&str);
while(it.unk10!=2){
equal=fn_8021C530(*(void**)arg1 ? (char*)*(void**)arg1+0xC : lbl_8056FC10,it.unkC)==0;
if(equal){
current=M2C_FIELD(arg0,s32*,0x388);
if(i!=current)chosen=i;
goto selected;
}
fn_803AD110(&it,1);
}
}
chosen=(s32)fn_8039E128(5.0f);
current=M2C_FIELD(arg0,s32*,0x388);
if(chosen>=current)chosen++;
selected:
if(current!=chosen &&
(chosen!=0 || M2C_FIELD(arg0,s32*,0x38C)==current))
M2C_FIELD(arg0,s32*,0x388)=chosen;
fn_803AD01C(&it,0);
ReleaseString738BC(str);
return;
}
#pragma scheduling reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset
#pragma global_optimizer reset

void fn_80073DD0(void *arg0) {
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

void fn_80073DFC(void *arg0) {
    void fn_80071974();
    void fn_80071880(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_80071974();
    fn_80071880(arg0);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

#pragma global_optimizer off
void fn_80073FFC(s32 *);
void *fn_800719DC(void *,s32);
void fn_80073E44(void *arg0) {
 void fn_80071974(void *);
 void fn_80071880(void *);
 M2C_UNK fn_8037D0E8(void *,s32);
 u32 strlen(const char *);
 s32 fn_803ACD98(void *,const char *,s32,M2C_UNK);
 void *fn_80010E2C(s32,s32);
 M2C_UNK fn_8037EDD0(void *,void *,s32);
 s32 fn_8000D7B8(s32);
 void **fn_80215470(s32,void *,void *,s32,s32);
 void fn_8009429C(void *,s32 *);
 s32 zero;
 s8 *name;
 void *data;
 s32 count,size,len,width,height;
 void *old;
 u32 a,b;
 fn_80071974(arg0);
 fn_80071880(arg0);
 width=M2C_FIELD(arg0,s32*,0x38);
 name=M2C_FIELD(arg0,s8**,0x40);
 M2C_FIELD(arg0,s32*,0x36C)=width*3;
 M2C_FIELD(arg0,s32*,0x370)=M2C_FIELD(arg0,s32*,0x3C);
 if(name) {
 old=M2C_FIELD(arg0,void**,0x364);
 if(old && --M2C_FIELD(old,s32*,8)==0) fn_8037D0E8(old,0);
 if(name && *name) {
 len=strlen((char*)name);
 if(!name || len<=0) old=0;
 else old=(void*)fn_803ACD98((u8*)arg0+0x364,(char*)name,len,0);
 M2C_FIELD(arg0,void**,0x364)=old;
 } else M2C_FIELD(arg0,void**,0x364)=0;
 }
 if(M2C_FIELD(arg0,s32*,0x44)==0) M2C_FIELD(arg0,u32*,4)|=0x8000;
 else M2C_FIELD(arg0,u32*,4)&=~0x8000;
 data=M2C_FIELD(arg0,void**,0x48);
 b=M2C_FIELD(data,u32*,8);
 a=M2C_FIELD(data,u32*,4);
 size=(((a>>24)|((a>>8)&0xFF00))|((a<<24)|((a<<8)&0xFF0000)))+
 (((b>>24)|((b>>8)&0xFF00))|((b<<24)|((b<<8)&0xFF0000)));
 M2C_FIELD(arg0,void**,0x37C)=fn_80010E2C(size,0);
 fn_8037EDD0(M2C_FIELD(arg0,void**,0x37C),data,size);
 height=M2C_FIELD(arg0,s32*,0x370);
 width=M2C_FIELD(arg0,s32*,0x36C);
 if(width*height>0) {
 count=(width+2)*height;
 M2C_FIELD(arg0,void**,0x368)=fn_80215470(fn_8000D7B8(count*12+16),fn_80073FFC,fn_800719DC,12,count);
 }
 zero=0;
 fn_8009429C(arg0,&zero);
}
#pragma global_optimizer reset

void fn_80073FFC(s32 *arg0) {
    *arg0 = 0;
}

void fn_80074008(void *arg0) {
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 fn_80071CB4(void *, char *, void **, s32);
    void fn_8009429C(void *, s32 *);
    void fn_800BC29C(void *, s32, s32);
    M2C_UNK fn_8037D0E8(void *, s32);
    extern char lbl_803E82E8[];
    extern char *lbl_8056FC10;
    s32 count;
    void *obj;
    char *text;
    s32 spC;
    s32 sp8;

    M2C_FIELD(arg0, s32 *, 0x24C) = M2C_FIELD(arg0, s32 *, 0x40);
    M2C_FIELD(arg0, s32 *, 0x250) = M2C_FIELD(arg0, s32 *, 0x44);
    if (M2C_FIELD(arg0, s32 *, 0x34) >= 5) {
        count = M2C_FIELD(arg0, s32 *, 0x48);
    } else {
        count = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x368) == 0) {
        fn_800179FC(arg0, lbl_803E82E8);
        spC = -1;
        fn_8009429C(arg0, &spC);
        return;
    }
    obj = NULL;
    if (fn_80071CB4(arg0, M2C_FIELD(arg0, char **, 0x38), &obj, count) == 0) {
        if (obj != NULL) {
            text = (char *) obj + 0xC;
        } else {
            text = lbl_8056FC10;
        }
        fn_80071CB4(arg0, text, &obj, count);
    }
    fn_800BC29C((u8 *) arg0 + 0x98, M2C_FIELD(arg0, s32 *, 0x37C), M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s32 *, 0x384) = M2C_FIELD(arg0, s32 *, 0xD8);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
    {
        void *ref = obj;
        if (ref != NULL) {
            if (--M2C_FIELD(ref, s32 *, 8) == 0) {
                fn_8037D0E8(ref, 0);
            }
        }
    }
}

#pragma dont_inline off
#pragma fp_contract off
#pragma global_optimizer on
#pragma opt_strength_reduction off
#pragma opt_common_subs on
#pragma use_lmw_stmw off
void fn_80074134(void *arg0) {
    M2C_UNK fn_800B9C4C(void *);
    void *fn_800A6B60(void);
    s32 fn_800A3CB4(void *,s32);
    M2C_UNK fn_8037D0E8(void *,s32);
    void fn_8009429C(void *,s32 *);
    extern char *lbl_8056FC10;
    s32 value[5];
    s32 zero;
    s32 done;
    u32 flags;
    void *entry;
    void *obj;
    s32 v;
    s32 active;
    s32 skip;
    void *cell;
    v=M2C_FIELD(arg0,s32*,0x58);
    if(v==0)goto state0;
    if(v==1)goto state1;
    if(v==2)goto state2;
    return;
    state0:
        M2C_FIELD(arg0,u32*,4)=(M2C_FIELD(arg0,u32*,4)&~0x5000)|0x2000;
        M2C_FIELD(arg0,f32*,0x374)=0.0f;
        M2C_FIELD(arg0,f32*,0x378)=0.0f;
        M2C_FIELD(arg0,s32*,0x35C)=0;
        M2C_FIELD(arg0,s32*,0x360)=0;
        M2C_FIELD(arg0,s32*,0x358)=0;
        fn_800B9C4C((u8*)arg0+0x98);
        M2C_FIELD(arg0,s32*,0x58)++;
    state1:
        if(!(M2C_FIELD(arg0,u32*,4)&0x1000)){
            active=0;
            skip=fn_800914AC()!=0;
            if(skip) {
                fn_800A6B68(value,2,4);active=1;
                if(value[4]==0)v=value[0];
                else if(value[4]==1)v=(s32)*(f32*)value;
                else v=0;
                skip=(u32)__cntlzw(v)>>5;
            }
            if(active && &value[1]!=0){
                obj=(void*)value[1];
                if(obj && --M2C_FIELD(obj,s32*,8)==0)fn_8037D0E8(obj,0);
            }
            if(skip) {
                M2C_FIELD(arg0,u32*,4)|=0x1000;
                if(M2C_FIELD(arg0,f32*,0x374)>0.0f) {
                    s32 col;
                    s32 row;
                    u8 *data;
                    s32 width;
                    data=M2C_FIELD(arg0,u8**,0x368);
                    row=M2C_FIELD(arg0,s32*,0x360);
                    col=M2C_FIELD(arg0,s32*,0x35C);
                    if(!data || col>(width=M2C_FIELD(arg0,s32*,0x36C)+2) || row>M2C_FIELD(arg0,s32*,0x370))cell=0;
                    else cell=data+(col+row*width)*12;
                    M2C_FIELD(cell,f32*,4)=M2C_FIELD(arg0,f32*,0x374)+fn_80091774();
                }
            }
        }
        done=0;
        for(;;){
            flags=M2C_FIELD(GetCell74134(arg0),u32*,8);
            if(!(M2C_FIELD(arg0,u32*,4)&0x4000)) {
                if(M2C_FIELD(arg0,f32*,0x374)<M2C_FIELD(GetCell74134(arg0),f32*,4))break;
            }
            while(M2C_FIELD(arg0,s32*,0x358)<M2C_FIELD(arg0,s32*,0x354)) {
                entry=(u8*)arg0+M2C_FIELD(arg0,s32*,0x358)*16;
                if(M2C_FIELD(entry,s32*,0x258)!=M2C_FIELD(arg0,s32*,0x35C) ||
                   M2C_FIELD(entry,s32*,0x25C)!=M2C_FIELD(arg0,s32*,0x360))break;
                if(M2C_FIELD(entry,u32*,0x260)==1){
                    obj=(void*)fn_800A3CB4(fn_800A6B60(),M2C_FIELD(entry,s32*,0x254));
                    if(!obj){M2C_FIELD(entry,u32*,0x260)=3;M2C_FIELD(entry,s32*,0x254)=0;}
                    else {M2C_FIELD(obj,u32*,4)|=0x1000;M2C_FIELD(entry,u32*,0x260)=2;}
                    M2C_FIELD(arg0,s32*,0x358)++;
                } else if(M2C_FIELD(entry,u32*,0x260)==4){
                    if(fn_80073678(arg0)>0)return;
                    M2C_FIELD(arg0,s32*,0x358)++;
                }
            }
            if(flags&0x1000)M2C_FIELD(arg0,s32*,0xD8)=M2C_FIELD(arg0,s32*,0x384);
            obj=M2C_FIELD(GetCell74134(arg0),void**,0);
            fn_800BB240((u8*)arg0+0x98,obj?(char*)obj+12:lbl_8056FC10);
            fn_800738BC(arg0,GetCell74134(arg0));
            if(flags&0x8000){M2C_FIELD(arg0,s32*,0x35C)=0;M2C_FIELD(arg0,s32*,0x360)++;}
            else if(flags&0x4000){done=1;break;}
            else M2C_FIELD(arg0,s32*,0x35C)++;
            if((M2C_FIELD(GetCell74134(arg0),u32*,8)&0x2000)||(M2C_FIELD(arg0,u32*,4)&0x1000)){
                M2C_FIELD(arg0,f32*,0x378)+=fn_80091774();
                M2C_FIELD(GetCell74134(arg0),f32*,4)=M2C_FIELD(arg0,f32*,0x378);
            }
        }
        M2C_FIELD(arg0,f32*,0x374)+=(f32)M2C_FIELD(lbl_8043B210,u32*,0)*M2C_FIELD(lbl_8043B210,f32*,0x44);
        if(!done)return;
    state2:
        M2C_FIELD(arg0,s32*,0x58)=2;
        if(fn_80073678(arg0)>0)return;
        flags=M2C_FIELD(arg0,u32*,4);
        M2C_FIELD(arg0,u32*,4)=flags&~0x6000;
        M2C_FIELD(arg0,s32*,0x38C)=0;
        M2C_FIELD(arg0,s32*,0x388)=0;
        zero=0;
        fn_8009429C(arg0,&zero);
}
void fn_80074690(void *arg0) {
    M2C_UNK fn_800B9C4C(void *);
    void fn_8009429C(void *, s32 *);
    s32 sp8;

    fn_800B9C4C((u8 *) arg0 + 0x98);
    sp8 = 0;
    fn_8009429C(arg0, &sp8);
}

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
