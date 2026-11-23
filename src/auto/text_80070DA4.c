/* Functions from 0x80070DA4 to 0x80071708, a part of text_80070DA4.c cut where an original source file begins (its data is first in its sections). */
#include "common.h"
#include "cls/Obj803EAB08.h"
/* structs of this unit (struct conversion, hgen) */
/* pointee structs (pointer analysis, s58) */
typedef struct T_fn_8007100C_str T_fn_8007100C_str;
typedef struct T_fn_8007160C_hdr T_fn_8007160C_hdr;
typedef struct T_80070DA4_2 T_80070DA4_2;
#define T_fn_8007100C_str_MEMBERS \
    u8 p0[0x8]; \
    s32 f8;
struct T_fn_8007100C_str { T_fn_8007100C_str_MEMBERS };
#define T_fn_8007160C_hdr_MEMBERS \
    s32 f0; \
    s32 f4; \
    s32 f8; \
    s32 fC;
struct T_fn_8007160C_hdr { T_fn_8007160C_hdr_MEMBERS };
#define T_80070DA4_2_MEMBERS \
    u8 p0[0x4]; \
    s32 f4;
struct T_80070DA4_2 { T_80070DA4_2_MEMBERS };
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

void *fn_80070DA4(Obj803E7F80 *arg0, M2C_UNK arg1) {
    M2C_UNK fn_80093C3C(void *, M2C_UNK, s32);
    void fn_80070E64(Obj803E7F80 *);

    fn_80093C3C(arg0, arg1, 0x114);
    arg0->f10 = lbl_803E7F80;
    fn_80070E64(arg0);
    arg0->f0 = 0x474F4C4D;
    return arg0;
}

void *fn_80070DF8(Obj803E7F80 *arg0, s32 arg1) {
    M2C_UNK fn_80093D04(void *, s32);
    M2C_UNK fn_80017884(void *);
    void fn_80070E88();

    if (arg0 != NULL) {
        arg0->f10 = lbl_803E7F80;
        fn_80070E88(arg0, lbl_803E7F80);
        fn_80093D04(arg0, 0);
        if (arg1 > 0) {
            fn_80017884(arg0);
        }
    }
    return arg0;
}

void fn_80070E64(Obj803E7F80 *arg0) {
    arg0->f94 = 0;
    arg0->f98 = 0;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    arg0->fA4 = 0;
    arg0->fA8 = 0;
    arg0->fAC = 0;
}

void fn_80070E88(Obj803E7F80 *arg0) {
    M2C_UNK __destroy_new_array(s32, void *);
    M2C_UNK fn_80007584();
    s32 temp_r0;

    temp_r0 = arg0->fA4;
    if (temp_r0 != 0) {
        __destroy_new_array(temp_r0, fn_80007584);
        arg0->fA4 = 0;
    }
}

void fn_80070ED4(Obj803E7F80 *arg0, s32 arg1, u32 arg2) {
    M2C_UNK fn_8001788C(void *, char *, ...);
    M2C_UNK fn_800179FC(void *, char *, ...);
    void fn_80070E88(Obj803E7F80 *);
    s32 n;

    n = arg2 >> 4;
    arg0->f98 = n;
    if (arg1 == 0 || n <= 1) {
        fn_80070E88(arg0);
        fn_80070E64(arg0);
        fn_800179FC(arg0, "MARS:Mes Log:Init Fail");
        return;
    }
    arg0->f94 = arg1;
    arg0->f9C = 0;
    arg0->fA0 = 0;
    fn_8001788C(arg0, "MARS:MesLog Initialized", arg2);
    fn_8001788C(arg0, "MARS:MesLog Max = %d", arg0->f98);
}

void fn_80070F78(Obj803E7F80 *arg0, void *arg1) {
    M2C_UNK fn_8037EDD0(void *, void *, s32);

    if (((u8 *)arg0->f94) != NULL) {
        fn_8037EDD0(((u8 *)arg0->f94) + arg0->fA0 * 0x10, arg1, 0x10);
        if (++arg0->fA0 == arg0->f98) {
            arg0->fA0 = 0;
        }
        if (arg0->fA0 == arg0->f9C) {
            if (++arg0->f9C == arg0->f98) {
                arg0->f9C = 0;
            }
        }
    }
}

/* Obj803E7F80Ex: Obj803E7F80 as this unit uses it (the header struct plus the members this unit accesses) */
#define Obj803E7F80Ex_MEMBERS \
    s32 f0; \
    u32 f4; \
    s32 f8; \
    void *fC; \
    void *f10; \
    s32 f14; \
    u32 f18; \
    s32 f1C; \
    f32 f20; \
    void *f24; \
    s32 f28; \
    u8 p2C[0x8]; \
    s32 f34; \
    s32 f38; \
    s32 f3C; \
    s32 f40; \
    s32 f44; \
    u32 f48; \
    u32 f4C; \
    u32 f50; \
    u32 f54; \
    s32 f58; \
    s32 f5C; \
    u8 *f60; \
    u8 *f64; \
    void *f68; \
    void *f6C; \
    s32 f70; \
    s32 f74; \
    s32 f78; \
    void *f7C; \
    s32 f80; \
    u16 f84; \
    u8 p86[0xA]; \
    u8 f90; \
    u8 p91[0x3]; \
    s32 f94; \
    s32 f98; \
    s32 f9C; \
    s32 fA0; \
    void **fA4; \
    s32 fA8; \
    s32 fAC;
typedef struct Obj803E7F80Ex { Obj803E7F80Ex_MEMBERS } Obj803E7F80Ex;
s32 fn_8007100C(Obj803E7F80 *arg0, void *arg1) {
    s32 fn_8000D7B8(s32);
    void **__construct_new_array(s32, void *, void *, s32, s32);
    M2C_UNK __destroy_new_array(s32, void *);
    M2C_UNK fn_80007584();
    void fn_800711B0(s32 *);
    M2C_UNK fn_8037D0E8(void *, s32);
    s32 fn_803ACD98(void *, const char *, s32, M2C_UNK);
    u32 strlen(const char *);
    s32 count;
    s32 n;
    void **p;
    void **arr;
    T_fn_8007100C_str *str;
    s32 offset;
    void **dst;
    s32 len;
    s32 i;

    count = arg0->fA8;
    if (count == arg0->fAC) {
        n = arg0->fAC + 10;
        arr = __construct_new_array(fn_8000D7B8(n * 4 + 0x10), fn_800711B0, fn_80007584, 4, n);
        dst = arr;
        for (i = 0, offset = 0; i < arg0->fA8; offset += 4, dst++, i++) {
            str = *dst;
            p = ((void **)arg0->fA4);
            if (str != NULL && --str->f8 == 0) fn_8037D0E8(str, 0);
            str = M2C_FIELD(p, void **, offset);
            if (str != NULL) str->f8++;
            *dst = str;
        }
        if (arg0->fA4 != 0) {
            __destroy_new_array(arg0->fA4, fn_80007584);
            arg0->fA4 = 0;
        }
        arg0->fA4 = (s32)arr;
        arg0->fAC += 10;
    }
    p = &((Obj803E7F80Ex *)arg0)->fA4[arg0->fA8];
    str = *p;
    if (str != NULL && --str->f8 == 0) fn_8037D0E8(str, 0);
    if (arg1 != NULL && *(s8 *)arg1 != 0) {
        len = strlen(arg1);
        if (arg1 == NULL || len <= 0) str = NULL;
        else str = (void *)fn_803ACD98(p, arg1, len, 0);
        *p = str;
    } else {
        *p = NULL;
    }
    arg0->fA8++;
    return count;
}

void fn_800711B0(s32 *arg0) {
    *arg0 = 0;
}

char *fn_800711BC(Obj803E7F80 *arg0, s32 arg1) {
    extern char *lbl_8056FC10;
    char *entry;

    if (arg1 < 0 || arg1 >= arg0->fA8) {
        return 0;
    }
    entry = ((char **)arg0->fA4)[arg1];
    if (entry != NULL) {
        return entry + 0xC;
    }
    return lbl_8056FC10;
}

s32 fn_800711FC(Obj803E7F80 *arg0) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = arg0->f9C;
    temp_r5 = arg0->fA0;
    if (temp_r5 >= temp_r4) {
        return temp_r5 - temp_r4;
    }
    return temp_r5 + (arg0->f98 - temp_r4);
}

u8 *fn_80071224(Obj803E7F80 *arg0, s32 arg1) {
    
    M2C_UNK fn_800179FC(void *, char *, ...);
    s32 index;
    s32 size;

    if (arg0->f94 == 0) {
        return 0;
    }
    if (arg1 < 0 || arg1 >= fn_800711FC(arg0)) {
        fn_800179FC(arg0, lbl_803E7F58);
        return 0;
    }
    index = arg0->f9C + arg1;
    size = arg0->f98;
    if (index >= size) {
        index -= size;
    }
    return ((u8 *)arg0->f94) + index * 0x10;
}

void fn_800712C0(Obj803E7F80 *arg0) {
    M2C_UNK __destroy_new_array(s32, void *);
    M2C_UNK fn_80007584();
    s32 zero = 0;

    arg0->fA0 = zero;
    arg0->f9C = zero;
    if (arg0->fA4 != 0) {
        __destroy_new_array(arg0->fA4, fn_80007584);
        arg0->fA4 = zero;
    }
    arg0->fAC = 0;
    arg0->fA8 = 0;
}

s32 fn_80071328(Obj803E7F80Ex *arg0, u32 *arg1) {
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
    hdr[0] = fn_800711FC(((Obj803E7F80 *)arg0));
    ent = (u8 *)hdr + 0x10;
    off = 0x10;
    hdr[1] = arg0->fA8;
    hdr[2] = off;
    for (i = 0; i < hdr[0]; i++) {
        fn_8037EDD0(ent + i * 0x10, fn_80071224(((Obj803E7F80 *)arg0), i), 0x10);
    }
    n = hdr[0] * 0x10;
    off += n;
    hdr[3] = off;
    off += hdr[1] * 4;
    for (j = 0; j < hdr[1]; j++) {
        ((s32 *)(ent + n))[j] = off;
        len = arg0->fA4[j] != NULL ? ((T_80070DA4_2 *)arg0->fA4[j])->f4 : 0;
        src = ((u8 * *)arg0->fA4)[j];
        src = src != NULL ? src + 0xC : (u8 *)lbl_8056FC10;
        fn_8037EDD0((u8 *)hdr + off, src, len + 1);
        off += (((u8 **)arg0->fA4)[j] != NULL ? ((T_80070DA4_2 *)((u8 **)arg0->fA4)[j])->f4 : 0) + 1;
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
    s32 fn_8007100C(Obj803E7F80 *, void *);
    u32 v;
    T_fn_8007160C_hdr *hdr;
    s32 i;
    u8 *p;

    if (arg1 == NULL || *arg1 != 0x4D4C4F47) {
        fn_800179FC(arg0, lbl_803E7F68);
        return 0;
    }
    v = arg1[2];
    hdr = (T_fn_8007160C_hdr *)((u8 *)arg1 + (((v >> 24) & 0xFF) | ((v >> 8) & 0xFF00) | ((v << 24) | ((v << 8) & 0xFF0000))));
    fn_800712C0(arg0);
    p = ((u8 *)hdr) + hdr->f8;
    for (i = 0; i < hdr->f0; i++) {
        fn_80070F78(arg0, p);
        p += 0x10;
    }
    p = ((u8 *)hdr) + hdr->fC;
    for (i = 0; i < hdr->f4; i++) {
        fn_8007100C(arg0, ((u8 *)hdr) + *(s32 *)p);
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
