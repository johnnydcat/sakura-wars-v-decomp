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

extern char *lbl_8056FC10;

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

void fn_80070E64(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    M2C_FIELD(arg0, s32 *, 0xA8) = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
}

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

/* .data 0x803E7F10-0x803E7FC0 */
char lbl_803E7F58[10] = "Error Num";
char lbl_803E7F68[24] = "MessageLog Binary Error";
void *lbl_803E7F80[16] = {
    0, 0, &fn_80070DF8, &fn_80093E54,
    &fn_803ABC64, &fn_803ABC68, &fn_803ABC6C, &fn_803ABC70,
    &fn_803ABC74, &fn_803ABC78, &fn_803ABC7C, &fn_803ABC80,
    &fn_803ABC88, &fn_800074F8, &fn_8006B61C, &fn_80093DC0
};
